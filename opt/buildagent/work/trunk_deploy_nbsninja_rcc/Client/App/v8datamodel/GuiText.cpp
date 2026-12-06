// Address: 0x19c3290 | Name: _ZN3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE7setTextENSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEE
void __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setText(
        RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *a1,
        std::string *a2)
{
  const RBX::ServiceProvider *v3; // rax
  const RBX::ServiceProvider *v4; // rbx
  __int64 v5; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance> *v7; // rax
  RBX::UserInputService *px; // r15
  boost::shared_ptr<RBX::Instance>::element_type *v9; // rsi
  boost::shared_ptr<RBX::Instance> FocusedMainWindowTextBox; // rax
  _BYTE v11[16]; // [rsp+8h] [rbp-50h] BYREF
  void *ptr; // [rsp+18h] [rbp-40h]
  RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *v13; // [rsp+20h] [rbp-38h]
  volatile signed __int32 *v14; // [rsp+28h] [rbp-30h]

  RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setTextInternal(a1, a2, 0);
  if ( a1 )
  {
    v3 = (const RBX::ServiceProvider *)*((_QWORD *)a1 + 11);
    if ( v3 )
    {
      do
      {
        v4 = v3;
        v3 = (const RBX::ServiceProvider *)*((_QWORD *)v3 + 11);
      }
      while ( v3 );
    }
    else
    {
      v4 = a1;
    }
    v5 = *((_QWORD *)v4 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v7 = RBX::ServiceProvider::refByClass<RBX::UserInputService>(v4);
      px = (RBX::UserInputService *)v7->px;
      if ( v7->px )
      {
        v9 = v7->px;
        FocusedMainWindowTextBox = RBX::UserInputService::getFocusedMainWindowTextBox((RBX::UserInputService *)v7->px);
        if ( v14 )
        {
          if ( !_InterlockedSub(v14 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Instance>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v14 + 16LL))(
              v14,
              v9,
              FocusedMainWindowTextBox.pn.pi_);
            if ( !_InterlockedSub(v14 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
          }
        }
        if ( v13 == a1 )
        {
          std::string::basic_string(v11, a2);
          rbx::signal<void ()(std::string)>::operator()((rbx::signals::slot_base **)px + 45, (__int64)v11);
          if ( (v11[0] & 1) != 0 )
            operator delete(ptr);
        }
      }
    }
  }
}


// Address: 0x19c33c0 | Name: _ZN3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE15setTextInternalERNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEEb
void __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setTextInternal(
        RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this,
        std::string *value,
        bool fromLocalInput)
{
  unsigned __int64 v6; // rdi
  char v7; // si
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rax
  unsigned __int8 v10; // cl
  size_t v11; // rdx
  char *v12; // rsi
  __int64 v13; // rcx
  int v14; // edx
  void *v15; // rcx
  size_t v16; // r8
  const void *v17; // r9
  RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *v18; // rbp
  __int64 v19; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned __int8 v21; // al
  unsigned __int64 v22; // rax
  void *v23; // rdi
  __int128 v24; // [rsp+0h] [rbp-98h] BYREF
  void *v25; // [rsp+10h] [rbp-88h]
  _BYTE v26[16]; // [rsp+20h] [rbp-78h] BYREF
  void *v27; // [rsp+30h] [rbp-68h]
  _BYTE v28[16]; // [rsp+38h] [rbp-60h] BYREF
  void *v29; // [rsp+48h] [rbp-50h]
  _BYTE v30[16]; // [rsp+50h] [rbp-48h] BYREF
  void *ptr; // [rsp+60h] [rbp-38h]

  RBX::LocalizationService::countPossiblyScriptTranslatedStringAssignment((RBX::Instance *)this, value);
  v6 = (unsigned __int64)*(unsigned __int8 *)value >> 1;
  v7 = *(_BYTE *)value & 1;
  v8 = *((_QWORD *)value + 1);
  v9 = v8;
  if ( !v7 )
    v9 = (unsigned __int64)*(unsigned __int8 *)value >> 1;
  if ( v9 > dword_2866040 )
  {
    std::string::basic_string(&v24, value, 0, dword_2866040, value);
    if ( (*(_BYTE *)value & 1) != 0 )
    {
      **((_BYTE **)value + 2) = 0;
      *((_QWORD *)value + 1) = 0;
    }
    else
    {
      *(_WORD *)value = 0;
    }
    std::string::reserve(value, 0);
    *(_OWORD *)value = v24;
    *((_QWORD *)value + 2) = v25;
    v8 = *((_QWORD *)value + 1);
    v7 = *(_BYTE *)value & 1;
    v6 = (unsigned __int64)*(unsigned __int8 *)value >> 1;
  }
  v10 = *((_BYTE *)this + 1368);
  v11 = (unsigned __int64)v10 >> 1;
  if ( (v10 & 1) != 0 )
    v11 = *((_QWORD *)this + 172);
  if ( !v7 )
    v8 = v6;
  if ( v11 != v8 )
    goto LABEL_24;
  if ( v7 )
    v12 = (char *)*((_QWORD *)value + 2);
  else
    v12 = (char *)value + 1;
  if ( (v10 & 1) == 0 )
  {
    if ( !v11 )
      return;
    v13 = 0;
    while ( *((_BYTE *)this + v13 + 1369) == v12[v13] )
    {
      if ( (unsigned __int64)*((unsigned __int8 *)this + 1368) >> 1 == ++v13 )
        return;
    }
LABEL_24:
    if ( fromLocalInput )
    {
      RBX::Tattletale::whitelistAnyBlacklistedWords(value);
      std::string::basic_string(v30, value);
      RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setLocalizedText(
        this,
        v30);
      if ( (v30[0] & 1) != 0 )
      {
        operator delete(ptr);
        if ( !*((_QWORD *)this + 11) )
          goto LABEL_37;
        goto LABEL_30;
      }
    }
    else
    {
      *((_BYTE *)this + 1360) = !RBX::Tattletale::scanText(value, (const RBX::Instance *)this, 0);
    }
    if ( !*((_QWORD *)this + 11) )
      goto LABEL_37;
LABEL_30:
    v18 = this;
    while ( 1 )
    {
      v18 = (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *)*((_QWORD *)v18 + 11);
      if ( !v18 )
        break;
      v19 = *((_QWORD *)v18 + 3);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v19 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        v21 = 1;
        goto LABEL_35;
      }
    }
    v21 = 0;
LABEL_35:
    v15 = (void *)*((unsigned __int8 *)this + 1468);
    v14 = v21;
    if ( (_DWORD)v15 != v21 )
    {
      *((_BYTE *)this + 1468) = v21;
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A88238);
    }
LABEL_37:
    std::string::operator=((soap *)((char *)this + 1368), (int)value, v14, v15, v16, v17);
    if ( (*(unsigned __int8 (__fastcall **)(RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *))(*(_QWORD *)this + 648LL))(this) )
    {
      v22 = *(unsigned __int8 *)value;
      if ( (v22 & 1) != 0 )
      {
        if ( *((_QWORD *)value + 1) )
        {
LABEL_40:
          v24 = 0;
          v25 = 0;
          RBX::LocalizationService::localizeTextForInstance(
            (RBX::Instance *)this,
            (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *)((char *)this + 1368),
            (std::string *)&v24);
          std::string::basic_string(v26, &v24);
          RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setLocalizedText(
            this,
            v26);
          if ( (v26[0] & 1) != 0 )
            operator delete(v27);
          if ( (v24 & 1) == 0 )
            goto LABEL_48;
          v23 = v25;
          goto LABEL_47;
        }
      }
      else if ( v22 >> 1 )
      {
        goto LABEL_40;
      }
    }
    std::string::basic_string(v28, (char *)this + 1368);
    RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setLocalizedText(this, v28);
    if ( (v28[0] & 1) == 0 )
    {
LABEL_48:
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A87BB8);
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A880D8);
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A88130);
      return;
    }
    v23 = v29;
LABEL_47:
    operator delete(v23);
    goto LABEL_48;
  }
  if ( v11 && memcmp(*((const void **)this + 173), v12, v11) )
    goto LABEL_24;
}


// Address: 0x19c3710 | Name: _ZN3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE16setTextFromInputENSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEE
void __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setTextFromInput(
        RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *a1,
        std::string *a2)
{
  RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setTextInternal(a1, a2, 1);
}


// Address: 0x19c3730 | Name: _ZNK3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE13getRenderTextEv
const std::string *__fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getRenderText(
        const RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this)
{
  return (const RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *)((char *)this + 1392);
}


// Address: 0x19c3750 | Name: _ZN3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE11setFontSizeENS_11TextService8FontSizeE
void __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setFontSize(
        RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this,
        RBX::TextService::FontSize value)
{
  float v2; // xmm1_4
  int v3; // eax
  float v4; // xmm0_4

  if ( *((_DWORD *)this + 355) != value )
  {
    *((_DWORD *)this + 355) = value;
    v3 = 0;
    if ( (unsigned int)value <= RBX::TextService::FontSize::SIZE_96 )
      v3 = *(_DWORD *)&asc_5325B0[4 * value];
    *((_DWORD *)this + 356) = v3;
    v4 = RBX::GuiBase2d::getTotalGroupScale((const RBX::GuiBase2d *)this) * (float)v3;
    RBX::TextLayout::setFontSize(
      (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *)((char *)this + 1496),
      v2);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A87C68);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A87C10);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A880D8);
    if ( (*(unsigned __int8 (__fastcall **)(RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *, float))(*(_QWORD *)this + 496LL))(
           this,
           v4) )
    {
      RBX::GuiBase2d::parentLayoutSizingChanged((RBX::GuiBase2d *)this);
    }
  }
}


// Address: 0x19c3810 | Name: _ZN3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE16setFontSizeValueEf
void __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setFontSizeValue(
        RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this,
        float a2,
        float fValue)
{
  float v3; // xmm1_4
  int v4; // eax
  int v5; // ecx
  float v6; // xmm0_4

  v3 = fmaxf(1.0, (float)(int)a2);
  v4 = (int)fminf(100.0, v3);
  if ( *((_DWORD *)this + 356) != v4 )
  {
    v5 = 0;
    if ( v4 >= 9 )
    {
      v5 = 1;
      if ( v4 != 9 )
      {
        v5 = 2;
        if ( v4 >= 11 )
        {
          v5 = 3;
          if ( v4 != 11 )
          {
            v5 = 4;
            if ( v4 >= 13 )
            {
              v5 = 5;
              if ( v4 >= 15 )
              {
                v5 = 6;
                if ( v4 >= 19 )
                {
                  v5 = 7;
                  if ( v4 >= 25 )
                  {
                    v5 = 10;
                    if ( v4 >= 29 )
                    {
                      v5 = 11;
                      if ( v4 >= 33 )
                      {
                        v5 = 8;
                        if ( v4 >= 37 )
                        {
                          v5 = 9;
                          if ( v4 >= 49 )
                            v5 = 14 - (v4 < 61);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    *((_DWORD *)this + 355) = v5;
    *((_DWORD *)this + 356) = v4;
    v6 = RBX::GuiBase2d::getTotalGroupScale((const RBX::GuiBase2d *)this) * (float)v4;
    RBX::TextLayout::setFontSize(
      (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *)((char *)this + 1496),
      v3);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A87C68);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A87C10);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A880D8);
    if ( (*(unsigned __int8 (__fastcall **)(RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *, float))(*(_QWORD *)this + 496LL))(
           this,
           v6) )
    {
      RBX::GuiBase2d::parentLayoutSizingChanged((RBX::GuiBase2d *)this);
    }
  }
}


// Address: 0x19c3970 | Name: _ZN3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE7setFontENS_4Text4FontE
void __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setFont(
        RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this,
        RBX::Text::Font value)
{
  if ( *((_DWORD *)this + 372) != value )
  {
    *((_DWORD *)this + 372) = value;
    RBX::TextLayout::setFont(
      (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *)((char *)this + 1496),
      value);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A87CD0);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A880D8);
    if ( (*(unsigned __int8 (__fastcall **)(RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *))(*(_QWORD *)this + 496LL))(this) )
      RBX::GuiBase2d::parentLayoutSizingChanged((RBX::GuiBase2d *)this);
  }
}


// Address: 0x19c39f0 | Name: _ZN3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE12setTextColorENS_10BrickColorE
void __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setTextColor(
        RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this,
        RBX::BrickColor value,
        __m128 a3)
{
  RBX::BrickColor v3; // [rsp+0h] [rbp-18h] BYREF
  G3D::Color3 v4; // 0:kr00_12.12

  v3.number = value.number;
  v4 = RBX::BrickColor::color3(&v3);
  a3.m128_i32[0] = LODWORD(v4.r);
  a3.m128_i32[1] = LODWORD(v4.g);
  if ( *((float *)this + 357) != v4.r
    || *((float *)this + 358) != _mm_shuffle_ps(a3, a3, 229).m128_f32[0]
    || *((float *)this + 359) != v4.b )
  {
    *((_DWORD *)this + 357) = LODWORD(v4.r);
    *((_DWORD *)this + 358) = _mm_shuffle_ps(a3, a3, 77).m128_u32[0];
    *((_DWORD *)this + 359) = LODWORD(v4.b);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A87D38);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A87D90);
  }
}


// Address: 0x19c3a80 | Name: _ZN3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE13setTextColor3EN3G3D6Color3E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setTextColor3(
        RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this,
        RBX::Color3 value)
{
  if ( *((float *)this + 357) != value.r
    || *((float *)this + 358) != _mm_shuffle_ps(*(__m128 *)&value.r, *(__m128 *)&value.r, 229).m128_f32[0]
    || *((float *)this + 359) != value.b )
  {
    *((_DWORD *)this + 357) = LODWORD(value.r);
    *((_DWORD *)this + 358) = _mm_shuffle_ps(*(__m128 *)&value.r, *(__m128 *)&value.r, 77).m128_u32[0];
    *((_DWORD *)this + 359) = LODWORD(value.b);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A87D38);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A87D90);
  }
}


// Address: 0x19c3b40 | Name: _ZN3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE19setTextTransparencyEf
void __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setTextTransparency(
        RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this,
        float a2,
        float value)
{
  if ( *((float *)this + 360) != a2 )
  {
    *((float *)this + 360) = a2;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A87DE8);
  }
}


// Address: 0x19c3b80 | Name: _ZN3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE25setTextStrokeTransparencyEf
void __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setTextStrokeTransparency(
        RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this,
        float a2,
        float value)
{
  if ( *((float *)this + 364) != a2 )
  {
    *((float *)this + 364) = a2;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A881E0);
  }
}


// Address: 0x19c3c40 | Name: _ZN3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE11setTextWrapEb
void __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setTextWrap(
        RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this,
        bool value)
{
  bool TextFits; // r14

  if ( *((_BYTE *)this + 1460) != value )
  {
    TextFits = RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getTextFits(this);
    *((_BYTE *)this + 1460) = value;
    RBX::TextLayout::setTextWrapped(
      (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *)((char *)this + 1496),
      value);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A87E40);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A880D8);
    if ( (TextFits
        ^ RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getTextFits(this)) == 1 )
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A88130);
    if ( *((_BYTE *)this + 1461) )
    {
      if ( !value )
        RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setTextScale(this, 0);
    }
  }
}


// Address: 0x19c3cd0 | Name: _ZNK3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE11getTextFitsEv
bool __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getTextFits(
        const RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this)
{
  __int128 v1; // xmm0
  bool v2; // r14
  bool v3; // al
  const RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *v4; // rax
  const RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *v5; // rbx
  __int64 v6; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::TextService *v8; // rax
  RBX::TextService *v9; // rbx
  RBX::Typesetter *Typesetter; // rax
  RBX::Rect2D Rect2D; // kr00_16
  bool textFits; // [rsp+Fh] [rbp-39h] BYREF
  __int128 v14; // [rsp+10h] [rbp-38h]

  v2 = 0;
  v3 = RBX::Players::frontendProcessing((const RBX::Instance *)this, 0);
  if ( this && v3 )
  {
    v4 = (const RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *)*((_QWORD *)this + 11);
    if ( v4 )
    {
      do
      {
        v5 = v4;
        v4 = (const RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *)*((_QWORD *)v4 + 11);
      }
      while ( v4 );
    }
    else
    {
      v5 = this;
    }
    v6 = *((_QWORD *)v5 + 3);
    v2 = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v8 = RBX::ServiceProvider::create<RBX::TextService>(v5);
      if ( v8
        && (v9 = v8,
            (*(void (__fastcall **)(const RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *, const char *))(*(_QWORD *)this + 464LL))(
              this,
              "TextFits"),
            (Typesetter = RBX::TextService::getTypesetter(v9, (RBX::Text::Font)*((_DWORD *)this + 372))) != 0)
        && (textFits = 0,
            *(RBX::Vector2 *)&v1 = RBX::Typesetter::measure(
                                     Typesetter,
                                     (const RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *)((char *)this + 1496),
                                     &textFits),
            textFits) )
      {
        v14 = v1;
        Rect2D = RBX::GuiBase2d::getRect2D((const RBX::GuiBase2d *)this);
        return (float)(Rect2D.max.x - Rect2D.min.x) >= *(float *)&v14;
      }
      else
      {
        return 0;
      }
    }
  }
  return v2;
}


// Address: 0x19c3de0 | Name: _ZN3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE12setTextScaleEb
void __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setTextScale(
        RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this,
        bool value)
{
  if ( *((_BYTE *)this + 1461) != value )
  {
    *((_BYTE *)this + 1461) = value;
    RBX::TextLayout::setTextScaled(
      (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *)((char *)this + 1496),
      value);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A87EF0);
    if ( value )
      RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setTextWrap(this, 1);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A880D8);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A88130);
  }
}


// Address: 0x19c3e80 | Name: _ZN3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE13setLineHeightEf
void __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setLineHeight(
        RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this,
        float a2,
        float value)
{
  float v3; // xmm0_4
  float v4; // xmm1_4

  v3 = fminf(3.0, fmaxf(1.0, a2));
  v4 = *((float *)this + 366);
  if ( v4 != v3 )
  {
    *((float *)this + 366) = v3;
    RBX::TextLayout::setLineHeight(
      (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *)((char *)this + 1496),
      v4);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A87F48);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A880D8);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A88130);
  }
}


// Address: 0x19c3f00 | Name: _ZN3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE15setConfidentialEb
void __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setConfidential(
        RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this,
        bool value)
{
  if ( *((_BYTE *)this + 1468) != value )
  {
    *((_BYTE *)this + 1468) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A88238);
  }
}


// Address: 0x19c3f30 | Name: _ZN3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE13setXAlignmentENS_11TextService10XAlignmentE
void __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setXAlignment(
        RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this,
        RBX::TextService::XAlignment value)
{
  char v2; // al
  int v3; // ecx
  RBX::Reflection::EnumPropDescriptor<RBX::TextLabel,RBX::TextService::XAlignment> *v4; // rsi
  bool TextFits; // r14
  RBX::Text::XAlign v6; // eax

  v2 = (*(__int64 (__fastcall **)(RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *))(*(_QWORD *)this + 496LL))(this);
  v3 = *((_DWORD *)this + 369);
  if ( v2 )
  {
    if ( v3 == value )
      return;
    *((_DWORD *)this + 369) = value;
    v4 = &stru_2A87FA0;
    goto LABEL_7;
  }
  if ( v3 != value )
  {
    TextFits = RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getTextFits(this);
    *((_DWORD *)this + 369) = value;
    v6 = RBX::TextService::ToTextXAlign(value);
    RBX::TextLayout::setXAlign(
      (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *)((char *)this + 1496),
      v6);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A87FA0);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A880D8);
    if ( (TextFits
        ^ RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getTextFits(this)) == 1 )
    {
      v4 = (RBX::Reflection::EnumPropDescriptor<RBX::TextLabel,RBX::TextService::XAlignment> *)&stru_2A88130;
LABEL_7:
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, v4);
    }
  }
}


// Address: 0x19c4000 | Name: _ZN3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE13setYAlignmentENS_11TextService10YAlignmentE
void __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setYAlignment(
        RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this,
        RBX::TextService::YAlignment value)
{
  char v2; // al
  int v3; // ecx
  RBX::Reflection::EnumPropDescriptor<RBX::TextLabel,RBX::TextService::YAlignment> *v4; // rsi
  bool TextFits; // r14
  RBX::Text::YAlign v6; // eax

  v2 = (*(__int64 (__fastcall **)(RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *))(*(_QWORD *)this + 496LL))(this);
  v3 = *((_DWORD *)this + 370);
  if ( v2 )
  {
    if ( v3 == value )
      return;
    *((_DWORD *)this + 370) = value;
    v4 = &stru_2A88008;
    goto LABEL_7;
  }
  if ( v3 != value )
  {
    TextFits = RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getTextFits(this);
    *((_DWORD *)this + 370) = value;
    v6 = RBX::TextService::ToTextYAlign(value);
    RBX::TextLayout::setYAlign(
      (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *)((char *)this + 1496),
      v6);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A88008);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A880D8);
    if ( (TextFits
        ^ RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getTextFits(this)) == 1 )
    {
      v4 = (RBX::Reflection::EnumPropDescriptor<RBX::TextLabel,RBX::TextService::YAlignment> *)&stru_2A88130;
LABEL_7:
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, v4);
    }
  }
}


// Address: 0x19c40d0 | Name: _ZN3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE15setTextTruncateENS_11TextService12TextTruncateE
void __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setTextTruncate(
        RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this,
        RBX::TextService::TextTruncate value)
{
  bool TextFits; // r14
  RBX::TextLayout *v4; // rdi
  bool v5; // si

  if ( *((_DWORD *)this + 371) != value )
  {
    TextFits = RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getTextFits(this);
    *((_DWORD *)this + 371) = value;
    if ( value == RBX::TextService::TextTruncate::TRUNCATE_AT_END )
    {
      v4 = (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *)((char *)this + 1496);
      v5 = 1;
    }
    else
    {
      if ( value )
        goto LABEL_7;
      v4 = (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *)((char *)this + 1496);
      v5 = 0;
    }
    RBX::TextLayout::setTextTruncate(v4, v5);
LABEL_7:
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A88070);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A880D8);
    if ( (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getTextFits(this)
        ^ TextFits) == 1 )
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A88130);
  }
}


// Address: 0x19c4160 | Name: _ZN3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE16setDiscreteLinesEb
void __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setDiscreteLines(
        RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this,
        bool value)
{
  RBX::TextLayout::setUseDiscreteLines(
    (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *)((char *)this + 1496),
    value);
}


// Address: 0x19c4180 | Name: _ZN3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE8fillLineEfPb
RBX::Vector2 __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::fillLine(
        RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this,
        double a2,
        float width,
        bool *stringEnds)
{
  RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *v4; // rax
  RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *v5; // rbx
  __int64 v6; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::TextService *v8; // rax
  RBX::Typesetter *Typesetter; // rax

  if ( (*(unsigned __int8 (__fastcall **)(RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *, double, float))(*(_QWORD *)this + 496LL))(
         this,
         a2,
         width) )
  {
    v4 = (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *)*((_QWORD *)this + 11);
    if ( v4 )
    {
      do
      {
        v5 = v4;
        v4 = (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *)*((_QWORD *)v4 + 11);
      }
      while ( v4 );
    }
    else
    {
      v5 = this;
    }
    v6 = *((_QWORD *)v5 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( v5 )
    {
      if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        v8 = RBX::ServiceProvider::create<RBX::TextService>(v5);
        if ( v8 )
        {
          Typesetter = RBX::TextService::getTypesetter(v8, (RBX::Text::Font)*((_DWORD *)this + 372));
          if ( Typesetter )
            return RBX::Typesetter::fillLine(
                     Typesetter,
                     (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *)((char *)this + 1496),
                     stringEnds,
                     *(float *)&a2);
        }
      }
    }
  }
  *stringEnds = 1;
  return 0;
}


// Address: 0x19c4250 | Name: _ZN3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE11resolveLineEN3G3D7Vector2Eif
RBX::Vector2 __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::resolveLine(
        RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this,
        RBX::Vector2 finalLineSize,
        int32_t inlineAlignment,
        float xoffset)
{
  if ( (*(unsigned __int8 (__fastcall **)(RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *))(*(_QWORD *)this + 496LL))(this) )
    return RBX::TextLayout::resolveLine(
             (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *)((char *)this + 1496),
             finalLineSize,
             inlineAlignment,
             xoffset);
  else
    return 0;
}


// Address: 0x19c42a0 | Name: _ZN3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE17resetInlineLayoutEv
void __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::resetInlineLayout(
        RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this)
{
  if ( (*(unsigned __int8 (__fastcall **)(RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *))(*(_QWORD *)this + 496LL))(this) )
    RBX::TextLayout::LayoutInlineHelper::resetInlineLayout(*((RBX::TextLayout::LayoutInlineHelper **)this + 230));
}


// Address: 0x19c42c0 | Name: _ZN3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE11mouseIsOverERKN3G3D7Vector2E
bool __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::mouseIsOver(
        RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this,
        const RBX::Vector2 *mousePosition)
{
  bool IsOver; // bp
  char v3; // al
  RBX::Vector2 v4; // rax
  float v5; // xmm1_4
  __m128 v6; // xmm0
  float v7; // xmm0_4
  float y; // xmm1_4
  __m128 v9; // xmm1
  float v10; // xmm2_4
  float v11; // xmm3_4
  float v12; // xmm5_4
  float v13; // xmm6_4
  __m128 v14; // xmm1
  float v15; // xmm1_4
  __int64 v16; // rax
  unsigned __int64 *v17; // rbp
  unsigned __int64 *v18; // rbx
  float x; // xmm0_4
  float v20; // xmm0_4
  G3D::Vector2 v22; // [rsp+0h] [rbp-58h] BYREF
  G3D::Vector2int16 v23; // [rsp+Ch] [rbp-4Ch] BYREF
  __m128 v24; // [rsp+10h] [rbp-48h]
  __m128 v25; // [rsp+20h] [rbp-38h]

  IsOver = RBX::GuiObject::mouseIsOver((RBX::GuiObject *)this, mousePosition);
  v3 = (*(__int64 (__fastcall **)(RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *))(*(_QWORD *)this + 496LL))(this);
  if ( IsOver && v3 )
  {
    v4 = *mousePosition;
    v22 = v4;
    v5 = *((float *)this + 56);
    v6 = (__m128)_mm_cvtsi32_si128(LODWORD(v4.x));
    if ( v5 == 0.0 )
    {
      v7 = v6.m128_f32[0] - *((float *)this + 52);
      y = mousePosition->y;
    }
    else
    {
      if ( v5 == -0.0 )
      {
        v9 = (__m128)(unsigned __int64)v4;
      }
      else
      {
        LODWORD(v10) = _mm_shuffle_ps((__m128)0x80000000, (__m128)0x80000000, 0).m128_u32[0] ^ *((_DWORD *)this + 57);
        v11 = *((float *)this + 60);
        v12 = *((float *)this + 59);
        v6.m128_f32[0] = v6.m128_f32[0] - v12;
        v13 = mousePosition->y - v11;
        v14 = (__m128)*((unsigned int *)this + 58);
        v14.m128_f32[0] = (float)((float)(v14.m128_f32[0] * v6.m128_f32[0]) - (float)(v13 * v10)) + v12;
        v6.m128_f32[0] = (float)((float)(v6.m128_f32[0] * v10) + (float)(*((float *)this + 58) * v13)) + v11;
        v9 = _mm_unpacklo_ps(v14, v6);
      }
      v7 = v9.m128_f32[0] - *((float *)this + 52);
      LODWORD(y) = _mm_shuffle_ps(v9, v9, 229).m128_u32[0];
    }
    v15 = y - *((float *)this + 53);
    v22.x = v7;
    v22.y = v15;
    v16 = *((_QWORD *)this + 230);
    v17 = *(unsigned __int64 **)(v16 + 64);
    v18 = *(unsigned __int64 **)(v16 + 72);
    if ( v17 == v18 )
    {
      return 0;
    }
    else
    {
      while ( 1 )
      {
        v25 = (__m128)*v17;
        v24 = (__m128)v17[1];
        G3D::Vector2int16::Vector2int16(&v23, &v22);
        x = (float)v23.x;
        if ( x >= v25.m128_f32[0] && v24.m128_f32[0] >= x )
        {
          v20 = (float)(*(int *)&v23 >> 16);
          if ( v20 >= _mm_shuffle_ps(v25, v25, 229).m128_f32[0] && _mm_shuffle_ps(v24, v24, 229).m128_f32[0] >= v20 )
            break;
        }
        v17 += 2;
        if ( v17 == v18 )
          return 0;
      }
      return 1;
    }
  }
  return IsOver;
}


// Address: 0x19c4510 | Name: _ZN3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE21setTextAvailableSpaceERKN3G3D7Vector2E
void __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setTextAvailableSpace(
        RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this,
        const RBX::Vector2 *value)
{
  RBX::TextLayout::setAvailableSpace(
    (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *)((char *)this + 1496),
    *value);
}


// Address: 0x19c4520 | Name: _ZN3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE14getPosInStringEN3G3D7Vector2E
int __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getPosInString(
        const RBX::Instance *this,
        RBX::Vector2 cursorPos)
{
  bool v2; // al
  RBX::Instance *parent; // rax
  const RBX::Instance *v4; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::TextService *v7; // rax
  RBX::Typesetter *Typesetter; // rax

  v2 = RBX::Players::frontendProcessing(this, 0);
  if ( !this || !v2 )
    return -1;
  parent = this->parent;
  if ( parent )
  {
    do
    {
      v4 = parent;
      parent = parent->parent;
    }
    while ( parent );
  }
  else
  {
    v4 = this;
  }
  descriptor = v4->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
    && (v7 = RBX::ServiceProvider::create<RBX::TextService>((const RBX::ServiceProvider *)v4)) != 0
    && (Typesetter = RBX::TextService::getTypesetter(v7, (RBX::Text::Font)*((_DWORD *)this + 372))) != 0 )
  {
    return RBX::Typesetter::getCursorPositionInText(Typesetter, (RBX::TextLayout *)((char *)this + 1496), cursorPos);
  }
  else
  {
    return -1;
  }
}


// Address: 0x19c45f0 | Name: _ZNK3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE13getTextBoundsEv
RBX::Vector2 __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getTextBounds(
        const RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this)
{
  bool v1; // al
  const RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *v2; // rax
  const RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *v3; // rbx
  __int64 v4; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::TextService *v6; // rax
  RBX::TextService *v7; // rbx
  RBX::Typesetter *Typesetter; // rax

  v1 = RBX::Players::frontendProcessing((const RBX::Instance *)this, 0);
  if ( !this || !v1 )
    return 0;
  v2 = (const RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *)*((_QWORD *)this + 11);
  if ( v2 )
  {
    do
    {
      v3 = v2;
      v2 = (const RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *)*((_QWORD *)v2 + 11);
    }
    while ( v2 );
  }
  else
  {
    v3 = this;
  }
  v4 = *((_QWORD *)v3 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
    && (v6 = RBX::ServiceProvider::create<RBX::TextService>(v3)) != 0
    && (v7 = v6,
        (*(void (__fastcall **)(const RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *, const char *))(*(_QWORD *)this + 464LL))(
          this,
          "TextBounds"),
        (Typesetter = RBX::TextService::getTypesetter(v7, (RBX::Text::Font)*((_DWORD *)this + 372))) != 0) )
  {
    return RBX::Typesetter::measure(
             Typesetter,
             (const RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *)((char *)this + 1496),
             0);
  }
  else
  {
    return 0;
  }
}


// Address: 0x19c46d0 | Name: _ZN3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE21setTransparencyLegacyEf
void __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setTransparencyLegacy(
        RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this,
        float a2,
        float value)
{
  float v3; // xmm1_4

  v3 = *((float *)this + 360);
  if ( v3 != a2 )
  {
    *((float *)this + 360) = a2;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A87DE8);
  }
  RBX::GuiObject::setBackgroundTransparency((RBX::GuiObject *)this, a2, v3);
}


// Address: 0x19c4720 | Name: _ZNK3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE21getPersistentDataCostEv
int __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getPersistentDataCost(
        const RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this)
{
  int PersistentDataCost; // eax
  unsigned __int64 v2; // rcx
  unsigned __int64 v3; // rcx
  int v4; // ecx
  int v5; // edx

  PersistentDataCost = RBX::Instance::getPersistentDataCost((const RBX::Instance *)this);
  v2 = *((unsigned __int8 *)this + 1368);
  if ( (v2 & 1) != 0 )
    v3 = *((_QWORD *)this + 172);
  else
    v3 = v2 >> 1;
  v4 = (int)v3 / 100;
  v5 = 1;
  if ( v4 > 0 )
    v5 = v4;
  return PersistentDataCost + v5 + 6;
}


// Address: 0x19c4780 | Name: _ZN3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE15retranslateTextEv
void __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::retranslateText(
        RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this)
{
  size_t v2; // rdx
  unsigned __int64 v3; // rsi
  char *v4; // rsi
  bool v5; // zf
  char *v6; // rdi
  void *v7; // rdi
  __int64 v8; // rcx
  __int128 s1; // [rsp+0h] [rbp-58h] BYREF
  void *v10; // [rsp+10h] [rbp-48h]
  _BYTE v11[16]; // [rsp+18h] [rbp-40h] BYREF
  void *ptr; // [rsp+28h] [rbp-30h]
  _BYTE v13[16]; // [rsp+30h] [rbp-28h] BYREF
  void *v14; // [rsp+40h] [rbp-18h]

  if ( !(*(unsigned __int8 (__fastcall **)(RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *))(*(_QWORD *)this + 648LL))(this) )
  {
    std::string::basic_string(v13, (char *)this + 1368);
    RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setLocalizedText(this, v13);
    if ( (v13[0] & 1) == 0 )
      return;
    v7 = v14;
    goto LABEL_27;
  }
  s1 = 0;
  v10 = 0;
  RBX::LocalizationService::localizeTextForInstance(
    (RBX::Instance *)this,
    (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *)((char *)this + 1368),
    (std::string *)&s1);
  v2 = (unsigned __int64)(unsigned __int8)s1 >> 1;
  if ( (s1 & 1) != 0 )
    v2 = *((_QWORD *)&s1 + 1);
  v3 = *((unsigned __int8 *)this + 1392);
  if ( (v3 & 1) != 0 )
  {
    if ( v2 != *((_QWORD *)this + 175) )
      goto LABEL_23;
  }
  else if ( v2 != v3 >> 1 )
  {
    goto LABEL_23;
  }
  if ( (v3 & 1) != 0 )
  {
    v4 = (char *)*((_QWORD *)this + 176);
    v5 = (s1 & 1) == 0;
    if ( (s1 & 1) == 0 )
      goto LABEL_8;
LABEL_17:
    v6 = (char *)v10;
    if ( !v5 )
      goto LABEL_9;
LABEL_18:
    if ( !v2 )
      return;
    v8 = 0;
    while ( *((_BYTE *)&s1 + v8 + 1) == v4[v8] )
    {
      if ( (unsigned __int64)(unsigned __int8)s1 >> 1 == ++v8 )
        return;
    }
    goto LABEL_23;
  }
  v4 = (char *)this + 1393;
  v5 = (s1 & 1) == 0;
  if ( (s1 & 1) != 0 )
    goto LABEL_17;
LABEL_8:
  v6 = (char *)&s1 + 1;
  if ( v5 )
    goto LABEL_18;
LABEL_9:
  if ( !v2 || !memcmp(v6, v4, v2) )
  {
LABEL_26:
    v7 = v10;
LABEL_27:
    operator delete(v7);
    return;
  }
LABEL_23:
  std::string::basic_string(v11, &s1);
  RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setLocalizedText(this, v11);
  if ( (v11[0] & 1) != 0 )
    operator delete(ptr);
  RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A880D8);
  RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A88130);
  if ( (s1 & 1) != 0 )
    goto LABEL_26;
}


// Address: 0x19c4940 | Name: _ZN3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE16setLocalizedTextENSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEE
void __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setLocalizedText(
        RBX::GuiBase2d *a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        size_t a5,
        const void *a6)
{
  unsigned __int64 descriptor_low; // rcx
  void *v9; // rax
  size_t px; // rdx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rdi
  _BYTE *v13; // rsi
  const std::string *v14; // rsi

  descriptor_low = LOBYTE(a1[3].descriptor);
  v9 = (void *)(descriptor_low >> 1);
  px = descriptor_low >> 1;
  if ( (descriptor_low & 1) != 0 )
    px = (size_t)a1[3].xmlId.px;
  v11 = *a2;
  if ( (v11 & 1) != 0 )
    v12 = *((_QWORD *)a2 + 1);
  else
    v12 = v11 >> 1;
  if ( px != v12 )
    goto LABEL_18;
  if ( (v11 & 1) != 0 )
    v13 = (_BYTE *)*((_QWORD *)a2 + 2);
  else
    v13 = a2 + 1;
  if ( (descriptor_low & 1) == 0 )
  {
    if ( !px )
      return;
    descriptor_low = 0;
    while ( 1 )
    {
      LODWORD(px) = *((unsigned __int8 *)&a1[3].descriptor + descriptor_low + 1);
      if ( (_BYTE)px != v13[descriptor_low] )
        break;
      if ( v9 == (void *)++descriptor_low )
        return;
    }
    goto LABEL_18;
  }
  if ( px && memcmp(a1[3].registry.px, v13, px) )
  {
LABEL_18:
    std::string::operator=((soap *)&a1[3].descriptor, (int)a2, px, (void *)descriptor_low, a5, a6);
    v14 = (const std::string *)(*((__int64 (__fastcall **)(RBX::GuiBase2d *))a1->_vptr$EventSource + 80))(a1);
    RBX::TextLayout::setSourceUtf8((RBX::TextLayout *)&a1[3].RBX::IAdornable, v14);
    if ( (*((unsigned __int8 (__fastcall **)(RBX::GuiBase2d *))a1->_vptr$EventSource + 62))(a1) )
      RBX::GuiBase2d::parentLayoutSizingChanged(a1);
  }
}


// Address: 0x19c4a40 | Name: _ZN3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE20getLocalizationStateEv
RBX::LocalizationInstanceState *__fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getLocalizationState(
        RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this)
{
  return (RBX::LocalizationInstanceState *)((char *)this + 1416);
}


// Address: 0x19c4a50 | Name: _ZN3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE12onChildAddedEPNS_8InstanceE
void __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::onChildAdded(
        RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this,
        RBX::Instance *child)
{
  float v2; // xmm1_4
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  rbx::signal<void (const RBX::Reflection::PropertyDescriptor *)> *v7; // rsi
  rbx::signals::slot_base *p; // rdi
  rbx::signals::connection other; // [rsp+8h] [rbp-30h] BYREF
  $8FD99E23E9762919AF980CE316335003 function; // [rsp+10h] [rbp-28h] BYREF

  if ( !*((_QWORD *)this + 168) )
  {
    if ( child
      && (descriptor = child->descriptor,
          DescriptorPtr = Class_getDescriptorPtr(0),
          *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)) )
    {
      *((_QWORD *)this + 168) = child;
      RBX::TextLayout::setMinSize(
        (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *)((char *)this + 1496),
        v2);
      RBX::TextLayout::setMaxSize(
        (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *)((char *)this + 1496),
        v2);
      v7 = (rbx::signal<void (const RBX::Reflection::PropertyDescriptor *)> *)(*((_QWORD *)this + 168) + 112LL);
      function.this = this;
      rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::connect<RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::onChildAdded(RBX::Instance *)::{lambda(RBX::Reflection::PropertyDescriptor const*)#1}>(
        v7,
        (const const struct __cppobj {RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this;} *)&function);
      if ( rbx::signals::connection::operator!=((const rbx::signals::connection *)this + 169, &other) )
      {
        rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 169);
        rbx::signals::connection::operator=((rbx::signals::connection *)this + 169, &other);
      }
      p = other.weak_slot.p_;
      if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
        operator delete(p);
    }
    else
    {
      *((_QWORD *)this + 168) = 0;
    }
  }
  RBX::GuiBase2d::onChildAdded((RBX::GuiBase2d *)this, child);
}


// Address: 0x19c4c40 | Name: _ZN3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE14onChildRemovedEPNS_8InstanceE
void __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::onChildRemoved(
        RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this,
        RBX::Instance *child)
{
  float v2; // xmm1_4
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( child )
  {
    descriptor = child->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
      && *((RBX::Instance **)this + 168) == child )
    {
      *((_QWORD *)this + 168) = 0;
      RBX::TextLayout::setMinSize(
        (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *)((char *)this + 1496),
        v2);
      RBX::TextLayout::setMaxSize(
        (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *)((char *)this + 1496),
        v2);
      rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 169);
    }
  }
  RBX::GuiBase2d::onChildRemoved((RBX::GuiBase2d *)this, child);
}


// Address: 0x19c4cd0 | Name: _ZN3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE17onPropertyChangedERKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::onPropertyChanged(
        RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this,
        const RBX::Reflection::PropertyDescriptor *p)
{
  __m128 v2; // xmm0
  __m128 v3; // xmm1
  RBX::Rect2D Rect2D; // kr00_16
  RBX::Vector2 v5; // xmm0_8

  if ( p == &stru_2A40010 )
  {
    Rect2D = RBX::GuiBase2d::getRect2D((const RBX::GuiBase2d *)this);
    *(G3D::Vector2 *)v3.m128_f32 = Rect2D.max;
    *(G3D::Vector2 *)v2.m128_f32 = Rect2D.min;
    v5 = (RBX::Vector2)_mm_sub_ps(v3, v2).m128_u64[0];
    RBX::TextLayout::setAvailableSpace(
      (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *)((char *)this + 1496),
      v5);
  }
  RBX::GuiObject::onPropertyChanged((RBX::GuiObject *)this, p);
}


// Address: 0x19c4d70 | Name: _ZN3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE9getLocaleEv
RBX::LocalizationService *__fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getLocale(
        RBX::LocalizationService *this,
        const RBX::ServiceProvider *a2)
{
  const RBX::ServiceProvider *v2; // r12
  const RBX::ServiceProvider *v3; // rax
  const RBX::ServiceProvider *v4; // rbx
  __int64 v5; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // r15
  __int64 v8; // rbx
  RBX::Reflection::ClassDescriptor *v9; // rax

  if ( !a2 )
    goto LABEL_11;
  v2 = a2;
  v3 = (const RBX::ServiceProvider *)*((_QWORD *)a2 + 11);
  if ( v3 )
  {
    do
    {
      v4 = v3;
      v3 = (const RBX::ServiceProvider *)*((_QWORD *)v3 + 11);
    }
    while ( v3 );
  }
  else
  {
    v4 = a2;
  }
  v5 = *((_QWORD *)v4 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
    && (px = RBX::ServiceProvider::refByClass<RBX::LocalizationService>(v4)->px) != 0 )
  {
    while ( 1 )
    {
      v2 = (const RBX::ServiceProvider *)*((_QWORD *)v2 + 11);
      if ( !v2 )
        break;
      v8 = *((_QWORD *)v2 + 3);
      v9 = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)v9 + 363) <= *((unsigned __int16 *)v9
                                                                                              + 364) )
      {
        RBX::LocalizationService::getRobloxLocaleId(this, (__int64)px);
        return this;
      }
    }
    RBX::LocalizationService::getGameLocaleId(this, (__int64)px);
  }
  else
  {
LABEL_11:
    *(_OWORD *)this = 0;
    *((_QWORD *)this + 2) = 0;
  }
  return this;
}


// Address: 0x19c4e50 | Name: _ZN3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE17onAncestorChangedERKNS_15AncestorChangedE
void __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::onAncestorChanged(
        RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this,
        const RBX::AncestorChanged *e)
{
  RBX::GuiObject::onAncestorChanged((RBX::GuiObject *)this, e);
  if ( *((_BYTE *)this + 1360) )
    *((_BYTE *)this + 1360) = !RBX::Tattletale::scanText(
                                 (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *)((char *)this + 1368),
                                 (const RBX::Instance *)this,
                                 0);
  (*(void (__fastcall **)(RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *))(*(_QWORD *)this + 448LL))(this);
}


// Address: 0x19c4f30 | Name: _ZNK3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE22getConstrainedFontSizeEv
int __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getConstrainedFontSize(
        const RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this)
{
  int result; // eax
  __int64 v2; // rcx
  int v3; // edx
  int v4; // ecx

  result = *((_DWORD *)this + 356);
  v2 = *((_QWORD *)this + 168);
  if ( v2 )
  {
    v3 = *(_DWORD *)(v2 + 136);
    if ( v3 > result )
      v3 = *((_DWORD *)this + 356);
    v4 = *(_DWORD *)(v2 + 132);
    if ( v4 >= result )
      return v4;
    return v3;
  }
  return result;
}


// Address: 0x19c4f60 | Name: _ZNK3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE22getConstrainedFontSizeEi
int __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getConstrainedFontSize(
        const RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this,
        int fontSizeInt)
{
  __int64 v2; // rax
  int v3; // ecx
  int v4; // eax

  v2 = *((_QWORD *)this + 168);
  if ( v2 )
  {
    v3 = *(_DWORD *)(v2 + 136);
    if ( v3 > fontSizeInt )
      v3 = fontSizeInt;
    v4 = *(_DWORD *)(v2 + 132);
    if ( v4 >= fontSizeInt )
      return v4;
    return v3;
  }
  return fontSizeInt;
}


// Address: 0x19c4f90 | Name: _ZN3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE21render2dTextImpl_baseEPNS_5AdornERKN3G3D6Rect2DERKNSt3__112basic_stringIcNSC_11char_traitsIcEENSC_9allocatorIcEEEENS_4Text4FontEfRKNS8_6Color4ESP_bbNS_11TextService10XAlignmentENSQ_10YAlignmentEfb
RBX::Vector2 __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::render2dTextImpl_base(
        RBX::GuiBase2d *this,
        RBX::Adorn *adorn,
        const RBX::Rect2D *rectIn,
        const std::string *textName,
        RBX::Text::Font _font,
        __m128 renderFontSize,
        RBX::Color4 *renderTextColor,
        float groupScale,
        const RBX::Color4 *renderTextStrokeColor,
        bool renderTextWrap,
        bool renderTextScale,
        RBX::TextService::XAlignment _xalign,
        RBX::TextService::YAlignment _yalign,
        bool isPassword)
{
  __m128 v15; // xmm1
  RBX::Rect2D Rect2D; // kr10_16
  float v20; // xmm1_4
  RBX::GuiBase2d *AncestorClipping; // r13
  bool v22; // al
  RBX::Vector2 v23; // xmm0_8
  char v24; // al
  RBX::Text::XAlign v25; // eax
  RBX::Text::YAlign v26; // eax
  __m128 v27; // xmm1
  __m128 v28; // xmm0
  RBX::Rect2D v29; // xmm0
  RBX::Rect2D v30; // kr20_16
  __m128 x_low; // xmm5
  __m128 v32; // xmm2
  __m128 y_low; // xmm4
  float v34; // xmm7_4
  float v35; // xmm6_4
  __m128 v36; // xmm3
  float v37; // xmm9_4
  float v38; // xmm8_4
  __m128 v39; // xmm2
  __m128 v40; // xmm0
  __m128 v41; // xmm2
  __m128 v42; // xmm5
  RBX::Rect2D v43; // kr30_16
  __int32 v45; // [rsp+28h] [rbp-B0h]
  RBX::Rect2D v46; // [rsp+30h] [rbp-A8h] BYREF
  void *ptr; // [rsp+40h] [rbp-98h]
  RBX::Adorn *v48; // [rsp+48h] [rbp-90h]
  __m128 rect; // [rsp+50h] [rbp-88h]
  RBX::Rect2D min; // [rsp+60h] [rbp-78h]
  RBX::Color4 *v51; // [rsp+70h] [rbp-68h]
  RBX::Rect2D v53; // 0:kr00_16.16

  v51 = renderTextColor;
  v15.m128_i32[0] = renderFontSize.m128_i32[0];
  v48 = adorn;
  if ( renderTextScale
    && (v45 = renderFontSize.m128_i32[0],
        v15 = (__m128)renderFontSize.m128_u32[0],
        RBX::Adorn::useFontSmoothScalling(v48)) )
  {
    Rect2D = RBX::GuiBase2d::getRect2D(this);
    *(G3D::Vector2 *)v15.m128_f32 = Rect2D.max;
    *(G3D::Vector2 *)renderFontSize.m128_f32 = Rect2D.min;
    min = (RBX::Rect2D)renderFontSize;
    rect = v15;
    v15.m128_i32[0] = v45;
  }
  else
  {
    min = (RBX::Rect2D)(unsigned __int64)rectIn->min;
    rect = (__m128)(unsigned __int64)rectIn->max;
  }
  v20 = v15.m128_f32[0] * groupScale;
  if ( *((float *)this + 368) != groupScale )
  {
    *((float *)this + 368) = groupScale;
    RBX::TextLayout::setFontSize((RBX::TextLayout *)((char *)this + 1496), v20);
  }
  AncestorClipping = RBX::GuiBase2d::firstAncestorClipping(this);
  if ( *((_BYTE *)this + 1360) )
    *((_BYTE *)this + 1360) = !RBX::Tattletale::scanText((const std::string *)(this + 3), this, 1);
  v22 = RBX::Adorn::useFontSmoothScalling(v48);
  RBX::TextLayout::setSmoothScale((RBX::TextLayout *)((char *)this + 1496), v22);
  RBX::TextLayout::setSourceUtf8((RBX::TextLayout *)((char *)this + 1496), textName);
  RBX::TextLayout::setTextScaled((RBX::TextLayout *)((char *)this + 1496), renderTextScale);
  RBX::TextLayout::setTextWrapped((RBX::TextLayout *)((char *)this + 1496), renderTextWrap);
  RBX::TextLayout::setFont((RBX::TextLayout *)((char *)this + 1496), _font);
  RBX::TextLayout::setFontSize((RBX::TextLayout *)((char *)this + 1496), v20);
  v23 = (RBX::Vector2)_mm_sub_ps(rect, (__m128)min).m128_u64[0];
  RBX::TextLayout::setAvailableSpace((RBX::TextLayout *)((char *)this + 1496), v23);
  v24 = (*((__int64 (__fastcall **)(RBX::GuiBase2d *))this->_vptr$EventSource + 82))(this);
  RBX::TextLayout::setIgnoreWhitespace((RBX::TextLayout *)((char *)this + 1496), v24 != 1);
  v25 = RBX::TextService::ToTextXAlign(_xalign);
  RBX::TextLayout::setXAlign((RBX::TextLayout *)((char *)this + 1496), v25);
  v26 = RBX::TextService::ToTextYAlign(_yalign);
  RBX::TextLayout::setYAlign((RBX::TextLayout *)((char *)this + 1496), v26);
  RBX::TextLayout::setMinSize((RBX::TextLayout *)((char *)this + 1496), v20);
  RBX::TextLayout::setMaxSize((RBX::TextLayout *)((char *)this + 1496), v20);
  RBX::TextLayout::setIsPassword((RBX::TextLayout *)((char *)this + 1496), isPassword);
  RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getLocale(
    (RBX::LocalizationService *)&v46,
    (const RBX::ServiceProvider *)this);
  RBX::TextLayout::setLocaleId((RBX::TextLayout *)((char *)this + 1496), (const std::string *)&v46);
  if ( (LOBYTE(v46.min.x) & 1) != 0 )
    operator delete(ptr);
  RBX::TextLayout::setColor((RBX::TextLayout *)((char *)this + 1496), *v51);
  RBX::TextLayout::setOutline((RBX::TextLayout *)((char *)this + 1496), *renderTextStrokeColor);
  v27 = rect;
  v53.min = min.min;
  v53.max = (G3D::Vector2)rect.m128_u64[0];
  RBX::TextLayout::setRect((RBX::TextLayout *)((char *)this + 1496), v53);
  RBX::TextLayout::setRotation((RBX::TextLayout *)((char *)this + 1496), this->absoluteRotation);
  v28.m128_u64[1] = 0xBF800000BF800000LL;
  v46 = (RBX::Rect2D)xmmword_3E7230;
  if ( AncestorClipping )
  {
    *(double *)v28.m128_u64 = (*((double (__fastcall **)(RBX::GuiBase2d *))AncestorClipping->_vptr$EventSource + 50))(AncestorClipping);
    v29 = (RBX::Rect2D)_mm_movelh_ps(v28, v27);
    v46 = v29;
    if ( *((_BYTE *)this + 1249) )
    {
      v30 = RBX::GuiBase2d::getRect2D(this);
      *(G3D::Vector2 *)v27.m128_f32 = v30.max;
      v29.min = v30.min;
      x_low = (__m128)LODWORD(v46.min.x);
      v32 = 0;
      if ( v30.max.x <= v46.min.x
        || (y_low = (__m128)LODWORD(v46.min.y), v34 = _mm_shuffle_ps(v27, v27, 229).m128_f32[0], v34 <= v46.min.y)
        || v46.max.x <= v30.min.x )
      {
        v36 = 0;
      }
      else
      {
        v35 = _mm_shuffle_ps((__m128)v29, (__m128)v29, 229).m128_f32[0];
        v36 = 0;
        if ( v46.max.y > v35 )
        {
          x_low.m128_f32[0] = fmaxf(v46.min.x, v30.min.x);
          y_low.m128_f32[0] = fmaxf(v46.min.y, v35);
          v37 = fminf(v46.max.x, v30.max.x);
          v38 = fminf(v46.max.y, v34);
          v39 = x_low;
          v39.m128_f32[0] = fminf(x_low.m128_f32[0], v37);
          v40 = y_low;
          v40.m128_f32[0] = fminf(y_low.m128_f32[0], v38);
          v41 = _mm_unpacklo_ps(v39, v40);
          v32 = _mm_shuffle_ps(v41, v41, 212);
          x_low.m128_f32[0] = fmaxf(x_low.m128_f32[0], v37);
          y_low.m128_f32[0] = fmaxf(y_low.m128_f32[0], v38);
          v42 = _mm_unpacklo_ps(x_low, y_low);
          v36 = _mm_shuffle_ps(v42, v42, 212);
        }
      }
      v46 = (RBX::Rect2D)_mm_shuffle_ps(v32, v36, 136);
    }
  }
  else if ( *((_BYTE *)this + 1249) )
  {
    v43 = RBX::GuiBase2d::getRect2D(this);
    *(G3D::Vector2 *)v27.m128_f32 = v43.max;
    *(G3D::Vector2 *)v28.m128_f32 = v43.min;
    v46 = (RBX::Rect2D)_mm_movelh_ps(v28, v27);
  }
  RBX::TextLayout::setClipRect((RBX::TextLayout *)((char *)this + 1496), &v46);
  return RBX::Adorn::drawFont2D(v48, (RBX::TextLayout *)((char *)this + 1496));
}


// Address: 0x19c5380 | Name: _ZN3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE16render2dTextImplEPNS_5AdornERKN3G3D6Color4ERKNSt3__112basic_stringIcNSC_11char_traitsIcEENSC_9allocatorIcEEEENS_4Text4FontEfSB_SB_bbNS_11TextService10XAlignmentENSN_10YAlignmentEfb
RBX::Vector2 __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::render2dTextImpl(
        RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this,
        RBX::Adorn *adorn,
        const RBX::Color4 *_backgroundColor,
        const std::string *textName,
        RBX::Text::Font _font,
        float _fontSize,
        RBX::Color4 *renderTextColor,
        __m128 groupScale,
        const RBX::Color4 *renderTextStrokeColor,
        bool renderTextWrap,
        bool renderTextScale,
        RBX::TextService::XAlignment _xalign,
        RBX::TextService::YAlignment _yalign,
        bool isPassword)
{
  RBX::Adorn *v18; // r14
  __m128 v19; // xmm0
  RBX::Rect2D Rect2D; // kr00_16
  volatile signed __int32 *v21; // r13
  signed __int32 v22; // eax
  signed __int32 v23; // ett
  __int64 v24; // rax
  __int64 v25; // rbp
  float x; // xmm1_4
  float v27; // xmm1_4
  float v28; // xmm0_4
  float v29; // xmm3_4
  float v30; // xmm5_4
  RBX::Rect2D value; // [rsp+0h] [rbp-B8h] BYREF
  float v32; // [rsp+18h] [rbp-A0h]
  float v33; // [rsp+1Ch] [rbp-9Ch]
  float v34; // [rsp+20h] [rbp-98h]
  RBX::Text::Font v35; // [rsp+24h] [rbp-94h]
  unsigned int renderFontSize; // [rsp+28h] [rbp-90h]
  float v37; // [rsp+2Ch] [rbp-8Ch]
  RBX::UDim v38; // [rsp+30h] [rbp-88h] BYREF
  RBX::UDim v39; // [rsp+38h] [rbp-80h] BYREF
  RBX::UDim v40; // [rsp+40h] [rbp-78h] BYREF
  RBX::UDim v41; // [rsp+48h] [rbp-70h] BYREF
  __m128 max; // [rsp+50h] [rbp-68h]
  __m128 v43; // [rsp+60h] [rbp-58h]

  v37 = groupScale.m128_f32[0];
  renderFontSize = LODWORD(_fontSize);
  v18 = adorn;
  v19 = 0;
  value = 0;
  if ( (*(unsigned __int8 (__fastcall **)(RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *))(*(_QWORD *)this + 496LL))(this) )
  {
    RBX::GuiObject::render2dRects(
      (RBX::GuiObject *)this,
      adorn,
      _backgroundColor,
      (const std::vector<G3D::Rect2D> *)(*((_QWORD *)this + 230) + 64LL));
    if ( !stru_2A68BD0.value )
      goto LABEL_6;
LABEL_5:
    v19 = 0;
    groupScale = 0;
    if ( renderTextColor->a <= 0.0 )
      return *(RBX::Vector2 *)v19.m128_f32;
    goto LABEL_6;
  }
  RBX::GuiObject::render2dImpl((RBX::GuiObject *)this, adorn, _backgroundColor, &value);
  if ( stru_2A68BD0.value )
    goto LABEL_5;
LABEL_6:
  LOBYTE(adorn) = renderTextScale;
  v35 = _font;
  if ( renderTextScale )
  {
    Rect2D = RBX::GuiBase2d::getRect2D((const RBX::GuiBase2d *)this);
    *(G3D::Vector2 *)groupScale.m128_f32 = Rect2D.max;
    *(G3D::Vector2 *)v19.m128_f32 = Rect2D.min;
    LOBYTE(adorn) = renderTextScale;
    value = (RBX::Rect2D)_mm_movelh_ps(v19, groupScale);
    if ( stru_2A68BB8.value )
    {
      v21 = (volatile signed __int32 *)*((_QWORD *)this + 45);
      if ( v21 )
      {
        v22 = *((_DWORD *)v21 + 2);
        while ( v22 )
        {
          v23 = v22;
          v22 = _InterlockedCompareExchange(v21 + 2, v22 + 1, v22);
          if ( v23 == v22 )
          {
            v24 = *((_QWORD *)this + 44);
            if ( v24 )
            {
              v25 = *((_QWORD *)this + 44);
              x = value.min.x;
              v41 = *(RBX::UDim *)(v24 + 132);
              v43 = (__m128)value;
              v34 = RBX::UDim::transform(&v41, value.max.x - value.min.x, value.min.x);
              v40 = *(RBX::UDim *)(v25 + 148);
              v33 = RBX::UDim::transform(&v40, value.max.y - value.min.y, x);
              v39 = *(RBX::UDim *)(v25 + 140);
              v27 = value.min.x;
              max = (__m128)(unsigned __int64)value.max;
              v32 = RBX::UDim::transform(&v39, value.max.x - value.min.x, value.min.x);
              v38 = *(RBX::UDim *)(v25 + 156);
              v28 = RBX::UDim::transform(&v38, value.max.y - value.min.y, v27);
              v29 = _mm_shuffle_ps(v43, v43, 229).m128_f32[0] + v33;
              v30 = _mm_shuffle_ps(max, max, 229).m128_f32[0] - v28;
              value.min.x = fminf(v34 + v43.m128_f32[0], max.m128_f32[0] - v32);
              value.min.y = fminf(v29, v30);
              value.max.x = fmaxf(v34 + v43.m128_f32[0], max.m128_f32[0] - v32);
              value.max.y = fmaxf(v29, v30);
              LOBYTE(adorn) = renderTextScale;
            }
            if ( !_InterlockedSub(v21 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, RBX::Adorn *))(*(_QWORD *)v21 + 16LL))(v21, adorn);
              LOBYTE(adorn) = renderTextScale;
              if ( !_InterlockedSub(v21 + 3, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *, RBX::Adorn *))(*(_QWORD *)v21 + 24LL))(v21, adorn);
                LOBYTE(adorn) = renderTextScale;
              }
            }
            break;
          }
        }
      }
    }
  }
  else
  {
    value = *(RBX::Rect2D *)((char *)this + 1848);
  }
  *(RBX::Vector2 *)v19.m128_f32 = RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::render2dTextImpl_base(
                                    (RBX::GuiBase2d *)this,
                                    v18,
                                    &value,
                                    textName,
                                    v35,
                                    (__m128)renderFontSize,
                                    renderTextColor,
                                    v37,
                                    renderTextStrokeColor,
                                    renderTextWrap,
                                    (bool)adorn,
                                    _xalign,
                                    _yalign,
                                    isPassword);
  return *(RBX::Vector2 *)v19.m128_f32;
}


// Address: 0x19c56b0 | Name: _ZN3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE7setTextENSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEE
void __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setText(
        RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *a1,
        std::string *a2)
{
  const RBX::ServiceProvider *v3; // rax
  const RBX::ServiceProvider *v4; // rbx
  __int64 v5; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance> *v7; // rax
  RBX::UserInputService *px; // r15
  boost::shared_ptr<RBX::Instance>::element_type *v9; // rsi
  boost::shared_ptr<RBX::Instance> FocusedMainWindowTextBox; // rax
  _BYTE v11[16]; // [rsp+8h] [rbp-50h] BYREF
  void *ptr; // [rsp+18h] [rbp-40h]
  RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *v13; // [rsp+20h] [rbp-38h]
  volatile signed __int32 *v14; // [rsp+28h] [rbp-30h]

  RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setTextInternal(
    a1,
    a2,
    0);
  if ( a1 )
  {
    v3 = (const RBX::ServiceProvider *)*((_QWORD *)a1 + 11);
    if ( v3 )
    {
      do
      {
        v4 = v3;
        v3 = (const RBX::ServiceProvider *)*((_QWORD *)v3 + 11);
      }
      while ( v3 );
    }
    else
    {
      v4 = a1;
    }
    v5 = *((_QWORD *)v4 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v7 = RBX::ServiceProvider::refByClass<RBX::UserInputService>(v4);
      px = (RBX::UserInputService *)v7->px;
      if ( v7->px )
      {
        v9 = v7->px;
        FocusedMainWindowTextBox = RBX::UserInputService::getFocusedMainWindowTextBox((RBX::UserInputService *)v7->px);
        if ( v14 )
        {
          if ( !_InterlockedSub(v14 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Instance>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v14 + 16LL))(
              v14,
              v9,
              FocusedMainWindowTextBox.pn.pi_);
            if ( !_InterlockedSub(v14 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
          }
        }
        if ( v13 == a1 )
        {
          std::string::basic_string(v11, a2);
          rbx::signal<void ()(std::string)>::operator()((rbx::signals::slot_base **)px + 45, (__int64)v11);
          if ( (v11[0] & 1) != 0 )
            operator delete(ptr);
        }
      }
    }
  }
}


// Address: 0x19c57e0 | Name: _ZN3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE15setTextInternalERNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEEb
void __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setTextInternal(
        RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this,
        std::string *value,
        bool fromLocalInput)
{
  unsigned __int64 v6; // rdi
  char v7; // si
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rax
  unsigned __int8 v10; // cl
  size_t v11; // rdx
  char *v12; // rsi
  __int64 v13; // rcx
  int v14; // edx
  void *v15; // rcx
  size_t v16; // r8
  const void *v17; // r9
  RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *v18; // rbp
  __int64 v19; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned __int8 v21; // al
  unsigned __int64 v22; // rax
  void *v23; // rdi
  __int128 v24; // [rsp+0h] [rbp-98h] BYREF
  void *v25; // [rsp+10h] [rbp-88h]
  _BYTE v26[16]; // [rsp+20h] [rbp-78h] BYREF
  void *v27; // [rsp+30h] [rbp-68h]
  _BYTE v28[16]; // [rsp+38h] [rbp-60h] BYREF
  void *v29; // [rsp+48h] [rbp-50h]
  _BYTE v30[16]; // [rsp+50h] [rbp-48h] BYREF
  void *ptr; // [rsp+60h] [rbp-38h]

  RBX::LocalizationService::countPossiblyScriptTranslatedStringAssignment((RBX::Instance *)this, value);
  v6 = (unsigned __int64)*(unsigned __int8 *)value >> 1;
  v7 = *(_BYTE *)value & 1;
  v8 = *((_QWORD *)value + 1);
  v9 = v8;
  if ( !v7 )
    v9 = (unsigned __int64)*(unsigned __int8 *)value >> 1;
  if ( v9 > dword_2866040 )
  {
    std::string::basic_string(&v24, value, 0, dword_2866040, value);
    if ( (*(_BYTE *)value & 1) != 0 )
    {
      **((_BYTE **)value + 2) = 0;
      *((_QWORD *)value + 1) = 0;
    }
    else
    {
      *(_WORD *)value = 0;
    }
    std::string::reserve(value, 0);
    *(_OWORD *)value = v24;
    *((_QWORD *)value + 2) = v25;
    v8 = *((_QWORD *)value + 1);
    v7 = *(_BYTE *)value & 1;
    v6 = (unsigned __int64)*(unsigned __int8 *)value >> 1;
  }
  v10 = *((_BYTE *)this + 1968);
  v11 = (unsigned __int64)v10 >> 1;
  if ( (v10 & 1) != 0 )
    v11 = *((_QWORD *)this + 247);
  if ( !v7 )
    v8 = v6;
  if ( v11 != v8 )
    goto LABEL_24;
  if ( v7 )
    v12 = (char *)*((_QWORD *)value + 2);
  else
    v12 = (char *)value + 1;
  if ( (v10 & 1) == 0 )
  {
    if ( !v11 )
      return;
    v13 = 0;
    while ( *((_BYTE *)this + v13 + 1969) == v12[v13] )
    {
      if ( (unsigned __int64)*((unsigned __int8 *)this + 1968) >> 1 == ++v13 )
        return;
    }
LABEL_24:
    if ( fromLocalInput )
    {
      RBX::Tattletale::whitelistAnyBlacklistedWords(value);
      std::string::basic_string(v30, value);
      RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setLocalizedText(
        this,
        v30);
      if ( (v30[0] & 1) != 0 )
      {
        operator delete(ptr);
        if ( !*((_QWORD *)this + 11) )
          goto LABEL_37;
        goto LABEL_30;
      }
    }
    else
    {
      *((_BYTE *)this + 1960) = !RBX::Tattletale::scanText(value, (const RBX::Instance *)this, 0);
    }
    if ( !*((_QWORD *)this + 11) )
      goto LABEL_37;
LABEL_30:
    v18 = this;
    while ( 1 )
    {
      v18 = (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *)*((_QWORD *)v18 + 11);
      if ( !v18 )
        break;
      v19 = *((_QWORD *)v18 + 3);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v19 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        v21 = 1;
        goto LABEL_35;
      }
    }
    v21 = 0;
LABEL_35:
    v15 = (void *)*((unsigned __int8 *)this + 2068);
    v14 = v21;
    if ( (_DWORD)v15 != v21 )
    {
      *((_BYTE *)this + 2068) = v21;
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A87710);
    }
LABEL_37:
    std::string::operator=((soap *)((char *)this + 1968), (int)value, v14, v15, v16, v17);
    if ( (*(unsigned __int8 (__fastcall **)(RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *))(*(_QWORD *)this + 648LL))(this) )
    {
      v22 = *(unsigned __int8 *)value;
      if ( (v22 & 1) != 0 )
      {
        if ( *((_QWORD *)value + 1) )
        {
LABEL_40:
          v24 = 0;
          v25 = 0;
          RBX::LocalizationService::localizeTextForInstance(
            (RBX::Instance *)this,
            (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *)((char *)this + 1968),
            (std::string *)&v24);
          std::string::basic_string(v26, &v24);
          RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setLocalizedText(
            this,
            v26);
          if ( (v26[0] & 1) != 0 )
            operator delete(v27);
          if ( (v24 & 1) == 0 )
            goto LABEL_48;
          v23 = v25;
          goto LABEL_47;
        }
      }
      else if ( v22 >> 1 )
      {
        goto LABEL_40;
      }
    }
    std::string::basic_string(v28, (char *)this + 1968);
    RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setLocalizedText(
      this,
      v28);
    if ( (v28[0] & 1) == 0 )
    {
LABEL_48:
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A87090);
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A875B0);
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A87608);
      return;
    }
    v23 = v29;
LABEL_47:
    operator delete(v23);
    goto LABEL_48;
  }
  if ( v11 && memcmp(*((const void **)this + 248), v12, v11) )
    goto LABEL_24;
}


// Address: 0x19c5b30 | Name: _ZN3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE16setTextFromInputENSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEE
void __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setTextFromInput(
        RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *a1,
        std::string *a2)
{
  RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setTextInternal(
    a1,
    a2,
    1);
}


// Address: 0x19c5b50 | Name: _ZNK3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE13getRenderTextEv
const std::string *__fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getRenderText(
        const RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this)
{
  return (const RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *)((char *)this + 1992);
}


// Address: 0x19c5b70 | Name: _ZN3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE11setFontSizeENS_11TextService8FontSizeE
void __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setFontSize(
        RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this,
        RBX::TextService::FontSize value)
{
  float v2; // xmm1_4
  int v3; // eax
  float v4; // xmm0_4

  if ( *((_DWORD *)this + 505) != value )
  {
    *((_DWORD *)this + 505) = value;
    v3 = 0;
    if ( (unsigned int)value <= RBX::TextService::FontSize::SIZE_96 )
      v3 = *(_DWORD *)&asc_5325B0[4 * value];
    *((_DWORD *)this + 506) = v3;
    v4 = RBX::GuiBase2d::getTotalGroupScale((const RBX::GuiBase2d *)this) * (float)v3;
    RBX::TextLayout::setFontSize(
      (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *)((char *)this + 2096),
      v2);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A87140);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A870E8);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A875B0);
    if ( (*(unsigned __int8 (__fastcall **)(RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *, float))(*(_QWORD *)this + 496LL))(
           this,
           v4) )
    {
      RBX::GuiBase2d::parentLayoutSizingChanged((RBX::GuiBase2d *)this);
    }
  }
}


// Address: 0x19c5c30 | Name: _ZN3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE16setFontSizeValueEf
void __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setFontSizeValue(
        RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this,
        float a2,
        float fValue)
{
  float v3; // xmm1_4
  int v4; // eax
  int v5; // ecx
  float v6; // xmm0_4

  v3 = fmaxf(1.0, (float)(int)a2);
  v4 = (int)fminf(100.0, v3);
  if ( *((_DWORD *)this + 506) != v4 )
  {
    v5 = 0;
    if ( v4 >= 9 )
    {
      v5 = 1;
      if ( v4 != 9 )
      {
        v5 = 2;
        if ( v4 >= 11 )
        {
          v5 = 3;
          if ( v4 != 11 )
          {
            v5 = 4;
            if ( v4 >= 13 )
            {
              v5 = 5;
              if ( v4 >= 15 )
              {
                v5 = 6;
                if ( v4 >= 19 )
                {
                  v5 = 7;
                  if ( v4 >= 25 )
                  {
                    v5 = 10;
                    if ( v4 >= 29 )
                    {
                      v5 = 11;
                      if ( v4 >= 33 )
                      {
                        v5 = 8;
                        if ( v4 >= 37 )
                        {
                          v5 = 9;
                          if ( v4 >= 49 )
                            v5 = 14 - (v4 < 61);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    *((_DWORD *)this + 505) = v5;
    *((_DWORD *)this + 506) = v4;
    v6 = RBX::GuiBase2d::getTotalGroupScale((const RBX::GuiBase2d *)this) * (float)v4;
    RBX::TextLayout::setFontSize(
      (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *)((char *)this + 2096),
      v3);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A87140);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A870E8);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A875B0);
    if ( (*(unsigned __int8 (__fastcall **)(RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *, float))(*(_QWORD *)this + 496LL))(
           this,
           v6) )
    {
      RBX::GuiBase2d::parentLayoutSizingChanged((RBX::GuiBase2d *)this);
    }
  }
}


// Address: 0x19c5d90 | Name: _ZN3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE7setFontENS_4Text4FontE
void __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setFont(
        RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this,
        RBX::Text::Font value)
{
  if ( *((_DWORD *)this + 522) != value )
  {
    *((_DWORD *)this + 522) = value;
    RBX::TextLayout::setFont(
      (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *)((char *)this + 2096),
      value);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A871A8);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A875B0);
    if ( (*(unsigned __int8 (__fastcall **)(RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *))(*(_QWORD *)this + 496LL))(this) )
      RBX::GuiBase2d::parentLayoutSizingChanged((RBX::GuiBase2d *)this);
  }
}


// Address: 0x19c5e10 | Name: _ZN3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE12setTextColorENS_10BrickColorE
void __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setTextColor(
        RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this,
        RBX::BrickColor value,
        __m128 a3)
{
  RBX::BrickColor v3; // [rsp+0h] [rbp-18h] BYREF
  G3D::Color3 v4; // 0:kr00_12.12

  v3.number = value.number;
  v4 = RBX::BrickColor::color3(&v3);
  a3.m128_i32[0] = LODWORD(v4.r);
  a3.m128_i32[1] = LODWORD(v4.g);
  if ( *((float *)this + 507) != v4.r
    || *((float *)this + 508) != _mm_shuffle_ps(a3, a3, 229).m128_f32[0]
    || *((float *)this + 509) != v4.b )
  {
    *((_DWORD *)this + 507) = LODWORD(v4.r);
    *((_DWORD *)this + 508) = _mm_shuffle_ps(a3, a3, 77).m128_u32[0];
    *((_DWORD *)this + 509) = LODWORD(v4.b);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A87210);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A87268);
  }
}


// Address: 0x19c5ea0 | Name: _ZN3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE13setTextColor3EN3G3D6Color3E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setTextColor3(
        RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this,
        RBX::Color3 value)
{
  if ( *((float *)this + 507) != value.r
    || *((float *)this + 508) != _mm_shuffle_ps(*(__m128 *)&value.r, *(__m128 *)&value.r, 229).m128_f32[0]
    || *((float *)this + 509) != value.b )
  {
    *((_DWORD *)this + 507) = LODWORD(value.r);
    *((_DWORD *)this + 508) = _mm_shuffle_ps(*(__m128 *)&value.r, *(__m128 *)&value.r, 77).m128_u32[0];
    *((_DWORD *)this + 509) = LODWORD(value.b);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A87210);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A87268);
  }
}


// Address: 0x19c5f60 | Name: _ZN3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE19setTextTransparencyEf
void __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setTextTransparency(
        RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this,
        float a2,
        float value)
{
  if ( *((float *)this + 510) != a2 )
  {
    *((float *)this + 510) = a2;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A872C0);
  }
}


// Address: 0x19c5fa0 | Name: _ZN3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE25setTextStrokeTransparencyEf
void __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setTextStrokeTransparency(
        RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this,
        float a2,
        float value)
{
  if ( *((float *)this + 514) != a2 )
  {
    *((float *)this + 514) = a2;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A876B8);
  }
}


// Address: 0x19c6060 | Name: _ZN3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE11setTextWrapEb
void __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setTextWrap(
        RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this,
        bool value)
{
  bool TextFits; // r14

  if ( *((_BYTE *)this + 2060) != value )
  {
    TextFits = RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getTextFits(this);
    *((_BYTE *)this + 2060) = value;
    RBX::TextLayout::setTextWrapped(
      (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *)((char *)this + 2096),
      value);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A87318);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A875B0);
    if ( (TextFits
        ^ RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getTextFits(this)) == 1 )
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A87608);
    if ( *((_BYTE *)this + 2061) )
    {
      if ( !value )
        RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setTextScale(
          this,
          0);
    }
  }
}


// Address: 0x19c60f0 | Name: _ZNK3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE11getTextFitsEv
bool __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getTextFits(
        const RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this)
{
  __int128 v1; // xmm0
  bool v2; // r14
  bool v3; // al
  const RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *v4; // rax
  const RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *v5; // rbx
  __int64 v6; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::TextService *v8; // rax
  RBX::TextService *v9; // rbx
  RBX::Typesetter *Typesetter; // rax
  RBX::Rect2D Rect2D; // kr00_16
  bool textFits; // [rsp+Fh] [rbp-39h] BYREF
  __int128 v14; // [rsp+10h] [rbp-38h]

  v2 = 0;
  v3 = RBX::Players::frontendProcessing((const RBX::Instance *)this, 0);
  if ( this && v3 )
  {
    v4 = (const RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *)*((_QWORD *)this + 11);
    if ( v4 )
    {
      do
      {
        v5 = v4;
        v4 = (const RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *)*((_QWORD *)v4 + 11);
      }
      while ( v4 );
    }
    else
    {
      v5 = this;
    }
    v6 = *((_QWORD *)v5 + 3);
    v2 = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v8 = RBX::ServiceProvider::create<RBX::TextService>(v5);
      if ( v8
        && (v9 = v8,
            (*(void (__fastcall **)(const RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *, const char *))(*(_QWORD *)this + 464LL))(
              this,
              "TextFits"),
            (Typesetter = RBX::TextService::getTypesetter(v9, (RBX::Text::Font)*((_DWORD *)this + 522))) != 0)
        && (textFits = 0,
            *(RBX::Vector2 *)&v1 = RBX::Typesetter::measure(
                                     Typesetter,
                                     (const RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *)((char *)this + 2096),
                                     &textFits),
            textFits) )
      {
        v14 = v1;
        Rect2D = RBX::GuiBase2d::getRect2D((const RBX::GuiBase2d *)this);
        return (float)(Rect2D.max.x - Rect2D.min.x) >= *(float *)&v14;
      }
      else
      {
        return 0;
      }
    }
  }
  return v2;
}


// Address: 0x19c6200 | Name: _ZN3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE12setTextScaleEb
void __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setTextScale(
        RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this,
        bool value)
{
  if ( *((_BYTE *)this + 2061) != value )
  {
    *((_BYTE *)this + 2061) = value;
    RBX::TextLayout::setTextScaled(
      (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *)((char *)this + 2096),
      value);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A873C8);
    if ( value )
      RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setTextWrap(
        this,
        1);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A875B0);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A87608);
  }
}


// Address: 0x19c62a0 | Name: _ZN3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE13setLineHeightEf
void __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setLineHeight(
        RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this,
        float a2,
        float value)
{
  float v3; // xmm0_4
  float v4; // xmm1_4

  v3 = fminf(3.0, fmaxf(1.0, a2));
  v4 = *((float *)this + 516);
  if ( v4 != v3 )
  {
    *((float *)this + 516) = v3;
    RBX::TextLayout::setLineHeight(
      (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *)((char *)this + 2096),
      v4);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A87420);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A875B0);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A87608);
  }
}


// Address: 0x19c6320 | Name: _ZN3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE15setConfidentialEb
void __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setConfidential(
        RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this,
        bool value)
{
  if ( *((_BYTE *)this + 2068) != value )
  {
    *((_BYTE *)this + 2068) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A87710);
  }
}


// Address: 0x19c6350 | Name: _ZN3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE13setXAlignmentENS_11TextService10XAlignmentE
void __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setXAlignment(
        RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this,
        RBX::TextService::XAlignment value)
{
  char v2; // al
  int v3; // ecx
  RBX::Reflection::EnumPropDescriptor<RBX::GuiTextButton,RBX::TextService::XAlignment> *v4; // rsi
  bool TextFits; // r14
  RBX::Text::XAlign v6; // eax

  v2 = (*(__int64 (__fastcall **)(RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *))(*(_QWORD *)this + 496LL))(this);
  v3 = *((_DWORD *)this + 519);
  if ( v2 )
  {
    if ( v3 == value )
      return;
    *((_DWORD *)this + 519) = value;
    v4 = &stru_2A87478;
    goto LABEL_7;
  }
  if ( v3 != value )
  {
    TextFits = RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getTextFits(this);
    *((_DWORD *)this + 519) = value;
    v6 = RBX::TextService::ToTextXAlign(value);
    RBX::TextLayout::setXAlign(
      (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *)((char *)this + 2096),
      v6);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A87478);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A875B0);
    if ( (TextFits
        ^ RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getTextFits(this)) == 1 )
    {
      v4 = (RBX::Reflection::EnumPropDescriptor<RBX::GuiTextButton,RBX::TextService::XAlignment> *)&stru_2A87608;
LABEL_7:
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, v4);
    }
  }
}


// Address: 0x19c6420 | Name: _ZN3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE13setYAlignmentENS_11TextService10YAlignmentE
void __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setYAlignment(
        RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this,
        RBX::TextService::YAlignment value)
{
  char v2; // al
  int v3; // ecx
  RBX::Reflection::EnumPropDescriptor<RBX::GuiTextButton,RBX::TextService::YAlignment> *v4; // rsi
  bool TextFits; // r14
  RBX::Text::YAlign v6; // eax

  v2 = (*(__int64 (__fastcall **)(RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *))(*(_QWORD *)this + 496LL))(this);
  v3 = *((_DWORD *)this + 520);
  if ( v2 )
  {
    if ( v3 == value )
      return;
    *((_DWORD *)this + 520) = value;
    v4 = &stru_2A874E0;
    goto LABEL_7;
  }
  if ( v3 != value )
  {
    TextFits = RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getTextFits(this);
    *((_DWORD *)this + 520) = value;
    v6 = RBX::TextService::ToTextYAlign(value);
    RBX::TextLayout::setYAlign(
      (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *)((char *)this + 2096),
      v6);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A874E0);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A875B0);
    if ( (TextFits
        ^ RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getTextFits(this)) == 1 )
    {
      v4 = (RBX::Reflection::EnumPropDescriptor<RBX::GuiTextButton,RBX::TextService::YAlignment> *)&stru_2A87608;
LABEL_7:
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, v4);
    }
  }
}


// Address: 0x19c64f0 | Name: _ZN3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE15setTextTruncateENS_11TextService12TextTruncateE
void __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setTextTruncate(
        RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this,
        RBX::TextService::TextTruncate value)
{
  bool TextFits; // r14
  RBX::TextLayout *v4; // rdi
  bool v5; // si

  if ( *((_DWORD *)this + 521) != value )
  {
    TextFits = RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getTextFits(this);
    *((_DWORD *)this + 521) = value;
    if ( value == RBX::TextService::TextTruncate::TRUNCATE_AT_END )
    {
      v4 = (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *)((char *)this + 2096);
      v5 = 1;
    }
    else
    {
      if ( value )
        goto LABEL_7;
      v4 = (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *)((char *)this + 2096);
      v5 = 0;
    }
    RBX::TextLayout::setTextTruncate(v4, v5);
LABEL_7:
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A87548);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A875B0);
    if ( (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getTextFits(this)
        ^ TextFits) == 1 )
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A87608);
  }
}


// Address: 0x19c6580 | Name: _ZN3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE16setDiscreteLinesEb
void __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setDiscreteLines(
        RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this,
        bool value)
{
  RBX::TextLayout::setUseDiscreteLines(
    (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *)((char *)this + 2096),
    value);
}


// Address: 0x19c65a0 | Name: _ZN3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE8fillLineEfPb
RBX::Vector2 __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::fillLine(
        RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this,
        double a2,
        float width,
        bool *stringEnds)
{
  RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *v4; // rax
  RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *v5; // rbx
  __int64 v6; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::TextService *v8; // rax
  RBX::Typesetter *Typesetter; // rax

  if ( (*(unsigned __int8 (__fastcall **)(RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *, double, float))(*(_QWORD *)this + 496LL))(
         this,
         a2,
         width) )
  {
    v4 = (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *)*((_QWORD *)this + 11);
    if ( v4 )
    {
      do
      {
        v5 = v4;
        v4 = (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *)*((_QWORD *)v4 + 11);
      }
      while ( v4 );
    }
    else
    {
      v5 = this;
    }
    v6 = *((_QWORD *)v5 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( v5 )
    {
      if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        v8 = RBX::ServiceProvider::create<RBX::TextService>(v5);
        if ( v8 )
        {
          Typesetter = RBX::TextService::getTypesetter(v8, (RBX::Text::Font)*((_DWORD *)this + 522));
          if ( Typesetter )
            return RBX::Typesetter::fillLine(
                     Typesetter,
                     (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *)((char *)this + 2096),
                     stringEnds,
                     *(float *)&a2);
        }
      }
    }
  }
  *stringEnds = 1;
  return 0;
}


// Address: 0x19c6670 | Name: _ZN3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE11resolveLineEN3G3D7Vector2Eif
RBX::Vector2 __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::resolveLine(
        RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this,
        RBX::Vector2 finalLineSize,
        int32_t inlineAlignment,
        float xoffset)
{
  if ( (*(unsigned __int8 (__fastcall **)(RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *))(*(_QWORD *)this + 496LL))(this) )
    return RBX::TextLayout::resolveLine(
             (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *)((char *)this + 2096),
             finalLineSize,
             inlineAlignment,
             xoffset);
  else
    return 0;
}


// Address: 0x19c66c0 | Name: _ZN3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE17resetInlineLayoutEv
void __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::resetInlineLayout(
        RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this)
{
  if ( (*(unsigned __int8 (__fastcall **)(RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *))(*(_QWORD *)this + 496LL))(this) )
    RBX::TextLayout::LayoutInlineHelper::resetInlineLayout(*((RBX::TextLayout::LayoutInlineHelper **)this + 305));
}


// Address: 0x19c66e0 | Name: _ZN3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE11mouseIsOverERKN3G3D7Vector2E
bool __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::mouseIsOver(
        RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this,
        const RBX::Vector2 *mousePosition)
{
  bool IsOver; // bp
  char v3; // al
  RBX::Vector2 v4; // rax
  float v5; // xmm1_4
  __m128 v6; // xmm0
  float v7; // xmm0_4
  float y; // xmm1_4
  __m128 v9; // xmm1
  float v10; // xmm2_4
  float v11; // xmm3_4
  float v12; // xmm5_4
  float v13; // xmm6_4
  __m128 v14; // xmm1
  float v15; // xmm1_4
  __int64 v16; // rax
  unsigned __int64 *v17; // rbp
  unsigned __int64 *v18; // rbx
  float x; // xmm0_4
  float v20; // xmm0_4
  G3D::Vector2 v22; // [rsp+0h] [rbp-58h] BYREF
  G3D::Vector2int16 v23; // [rsp+Ch] [rbp-4Ch] BYREF
  __m128 v24; // [rsp+10h] [rbp-48h]
  __m128 v25; // [rsp+20h] [rbp-38h]

  IsOver = RBX::GuiObject::mouseIsOver((RBX::GuiObject *)this, mousePosition);
  v3 = (*(__int64 (__fastcall **)(RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *))(*(_QWORD *)this + 496LL))(this);
  if ( IsOver && v3 )
  {
    v4 = *mousePosition;
    v22 = v4;
    v5 = *((float *)this + 56);
    v6 = (__m128)_mm_cvtsi32_si128(LODWORD(v4.x));
    if ( v5 == 0.0 )
    {
      v7 = v6.m128_f32[0] - *((float *)this + 52);
      y = mousePosition->y;
    }
    else
    {
      if ( v5 == -0.0 )
      {
        v9 = (__m128)(unsigned __int64)v4;
      }
      else
      {
        LODWORD(v10) = _mm_shuffle_ps((__m128)0x80000000, (__m128)0x80000000, 0).m128_u32[0] ^ *((_DWORD *)this + 57);
        v11 = *((float *)this + 60);
        v12 = *((float *)this + 59);
        v6.m128_f32[0] = v6.m128_f32[0] - v12;
        v13 = mousePosition->y - v11;
        v14 = (__m128)*((unsigned int *)this + 58);
        v14.m128_f32[0] = (float)((float)(v14.m128_f32[0] * v6.m128_f32[0]) - (float)(v13 * v10)) + v12;
        v6.m128_f32[0] = (float)((float)(v6.m128_f32[0] * v10) + (float)(*((float *)this + 58) * v13)) + v11;
        v9 = _mm_unpacklo_ps(v14, v6);
      }
      v7 = v9.m128_f32[0] - *((float *)this + 52);
      LODWORD(y) = _mm_shuffle_ps(v9, v9, 229).m128_u32[0];
    }
    v15 = y - *((float *)this + 53);
    v22.x = v7;
    v22.y = v15;
    v16 = *((_QWORD *)this + 305);
    v17 = *(unsigned __int64 **)(v16 + 64);
    v18 = *(unsigned __int64 **)(v16 + 72);
    if ( v17 == v18 )
    {
      return 0;
    }
    else
    {
      while ( 1 )
      {
        v25 = (__m128)*v17;
        v24 = (__m128)v17[1];
        G3D::Vector2int16::Vector2int16(&v23, &v22);
        x = (float)v23.x;
        if ( x >= v25.m128_f32[0] && v24.m128_f32[0] >= x )
        {
          v20 = (float)(*(int *)&v23 >> 16);
          if ( v20 >= _mm_shuffle_ps(v25, v25, 229).m128_f32[0] && _mm_shuffle_ps(v24, v24, 229).m128_f32[0] >= v20 )
            break;
        }
        v17 += 2;
        if ( v17 == v18 )
          return 0;
      }
      return 1;
    }
  }
  return IsOver;
}


// Address: 0x19c6930 | Name: _ZN3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE21setTextAvailableSpaceERKN3G3D7Vector2E
void __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setTextAvailableSpace(
        RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this,
        const RBX::Vector2 *value)
{
  RBX::TextLayout::setAvailableSpace(
    (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *)((char *)this + 2096),
    *value);
}


// Address: 0x19c6940 | Name: _ZN3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE14getPosInStringEN3G3D7Vector2E
int __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getPosInString(
        const RBX::Instance *this,
        RBX::Vector2 cursorPos)
{
  bool v2; // al
  RBX::Instance *parent; // rax
  const RBX::Instance *v4; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::TextService *v7; // rax
  RBX::Typesetter *Typesetter; // rax

  v2 = RBX::Players::frontendProcessing(this, 0);
  if ( !this || !v2 )
    return -1;
  parent = this->parent;
  if ( parent )
  {
    do
    {
      v4 = parent;
      parent = parent->parent;
    }
    while ( parent );
  }
  else
  {
    v4 = this;
  }
  descriptor = v4->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
    && (v7 = RBX::ServiceProvider::create<RBX::TextService>((const RBX::ServiceProvider *)v4)) != 0
    && (Typesetter = RBX::TextService::getTypesetter(v7, (RBX::Text::Font)*((_DWORD *)this + 522))) != 0 )
  {
    return RBX::Typesetter::getCursorPositionInText(Typesetter, (RBX::TextLayout *)((char *)this + 2096), cursorPos);
  }
  else
  {
    return -1;
  }
}


// Address: 0x19c6a10 | Name: _ZNK3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE13getTextBoundsEv
RBX::Vector2 __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getTextBounds(
        const RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this)
{
  bool v1; // al
  const RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *v2; // rax
  const RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *v3; // rbx
  __int64 v4; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::TextService *v6; // rax
  RBX::TextService *v7; // rbx
  RBX::Typesetter *Typesetter; // rax

  v1 = RBX::Players::frontendProcessing((const RBX::Instance *)this, 0);
  if ( !this || !v1 )
    return 0;
  v2 = (const RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *)*((_QWORD *)this + 11);
  if ( v2 )
  {
    do
    {
      v3 = v2;
      v2 = (const RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *)*((_QWORD *)v2 + 11);
    }
    while ( v2 );
  }
  else
  {
    v3 = this;
  }
  v4 = *((_QWORD *)v3 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
    && (v6 = RBX::ServiceProvider::create<RBX::TextService>(v3)) != 0
    && (v7 = v6,
        (*(void (__fastcall **)(const RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *, const char *))(*(_QWORD *)this + 464LL))(
          this,
          "TextBounds"),
        (Typesetter = RBX::TextService::getTypesetter(v7, (RBX::Text::Font)*((_DWORD *)this + 522))) != 0) )
  {
    return RBX::Typesetter::measure(
             Typesetter,
             (const RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *)((char *)this + 2096),
             0);
  }
  else
  {
    return 0;
  }
}


// Address: 0x19c6af0 | Name: _ZN3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE21setTransparencyLegacyEf
void __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setTransparencyLegacy(
        RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this,
        float a2,
        float value)
{
  float v3; // xmm1_4

  v3 = *((float *)this + 510);
  if ( v3 != a2 )
  {
    *((float *)this + 510) = a2;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A872C0);
  }
  RBX::GuiObject::setBackgroundTransparency((RBX::GuiObject *)this, a2, v3);
}


// Address: 0x19c6b40 | Name: _ZNK3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE21getPersistentDataCostEv
int __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getPersistentDataCost(
        const RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this)
{
  int PersistentDataCost; // eax
  unsigned __int64 v2; // rcx
  unsigned __int64 v3; // rcx
  int v4; // ecx
  int v5; // edx

  PersistentDataCost = RBX::Instance::getPersistentDataCost((const RBX::Instance *)this);
  v2 = *((unsigned __int8 *)this + 1968);
  if ( (v2 & 1) != 0 )
    v3 = *((_QWORD *)this + 247);
  else
    v3 = v2 >> 1;
  v4 = (int)v3 / 100;
  v5 = 1;
  if ( v4 > 0 )
    v5 = v4;
  return PersistentDataCost + v5 + 6;
}


// Address: 0x19c6ba0 | Name: _ZN3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE15retranslateTextEv
void __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::retranslateText(
        RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this)
{
  size_t v2; // rdx
  unsigned __int64 v3; // rsi
  char *v4; // rsi
  bool v5; // zf
  char *v6; // rdi
  void *v7; // rdi
  __int64 v8; // rcx
  __int128 s1; // [rsp+0h] [rbp-58h] BYREF
  void *v10; // [rsp+10h] [rbp-48h]
  _BYTE v11[16]; // [rsp+18h] [rbp-40h] BYREF
  void *ptr; // [rsp+28h] [rbp-30h]
  _BYTE v13[16]; // [rsp+30h] [rbp-28h] BYREF
  void *v14; // [rsp+40h] [rbp-18h]

  if ( !(*(unsigned __int8 (__fastcall **)(RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *))(*(_QWORD *)this + 648LL))(this) )
  {
    std::string::basic_string(v13, (char *)this + 1968);
    RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setLocalizedText(
      this,
      v13);
    if ( (v13[0] & 1) == 0 )
      return;
    v7 = v14;
    goto LABEL_27;
  }
  s1 = 0;
  v10 = 0;
  RBX::LocalizationService::localizeTextForInstance(
    (RBX::Instance *)this,
    (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *)((char *)this + 1968),
    (std::string *)&s1);
  v2 = (unsigned __int64)(unsigned __int8)s1 >> 1;
  if ( (s1 & 1) != 0 )
    v2 = *((_QWORD *)&s1 + 1);
  v3 = *((unsigned __int8 *)this + 1992);
  if ( (v3 & 1) != 0 )
  {
    if ( v2 != *((_QWORD *)this + 250) )
      goto LABEL_23;
  }
  else if ( v2 != v3 >> 1 )
  {
    goto LABEL_23;
  }
  if ( (v3 & 1) != 0 )
  {
    v4 = (char *)*((_QWORD *)this + 251);
    v5 = (s1 & 1) == 0;
    if ( (s1 & 1) == 0 )
      goto LABEL_8;
LABEL_17:
    v6 = (char *)v10;
    if ( !v5 )
      goto LABEL_9;
LABEL_18:
    if ( !v2 )
      return;
    v8 = 0;
    while ( *((_BYTE *)&s1 + v8 + 1) == v4[v8] )
    {
      if ( (unsigned __int64)(unsigned __int8)s1 >> 1 == ++v8 )
        return;
    }
    goto LABEL_23;
  }
  v4 = (char *)this + 1993;
  v5 = (s1 & 1) == 0;
  if ( (s1 & 1) != 0 )
    goto LABEL_17;
LABEL_8:
  v6 = (char *)&s1 + 1;
  if ( v5 )
    goto LABEL_18;
LABEL_9:
  if ( !v2 || !memcmp(v6, v4, v2) )
  {
LABEL_26:
    v7 = v10;
LABEL_27:
    operator delete(v7);
    return;
  }
LABEL_23:
  std::string::basic_string(v11, &s1);
  RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setLocalizedText(
    this,
    v11);
  if ( (v11[0] & 1) != 0 )
    operator delete(ptr);
  RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A875B0);
  RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A87608);
  if ( (s1 & 1) != 0 )
    goto LABEL_26;
}


// Address: 0x19c6d60 | Name: _ZN3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE16setLocalizedTextENSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEE
void __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setLocalizedText(
        RBX::GuiBase2d *a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        size_t a5,
        const void *a6)
{
  unsigned __int64 localize; // rcx
  void *v9; // rax
  size_t vtable; // rdx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rdi
  _BYTE *v13; // rsi
  const std::string *v14; // rsi

  localize = a1[4].localize;
  v9 = (void *)(localize >> 1);
  vtable = localize >> 1;
  if ( (localize & 1) != 0 )
    vtable = (size_t)a1[4].studioSelectionCallbackGuiBase2d.vtable;
  v11 = *a2;
  if ( (v11 & 1) != 0 )
    v12 = *((_QWORD *)a2 + 1);
  else
    v12 = v11 >> 1;
  if ( vtable != v12 )
    goto LABEL_18;
  if ( (v11 & 1) != 0 )
    v13 = (_BYTE *)*((_QWORD *)a2 + 2);
  else
    v13 = a2 + 1;
  if ( (localize & 1) == 0 )
  {
    if ( !vtable )
      return;
    localize = 0;
    while ( 1 )
    {
      LODWORD(vtable) = *((unsigned __int8 *)&a1[4].localize + localize + 1);
      if ( (_BYTE)vtable != v13[localize] )
        break;
      if ( v9 == (void *)++localize )
        return;
    }
    goto LABEL_18;
  }
  if ( vtable && memcmp(a1[4].studioSelectionCallbackGuiBase2d.functor.obj_ptr, v13, vtable) )
  {
LABEL_18:
    std::string::operator=((soap *)&a1[4].localize, (int)a2, vtable, (void *)localize, a5, a6);
    v14 = (const std::string *)(*((__int64 (__fastcall **)(RBX::GuiBase2d *))a1->_vptr$EventSource + 80))(a1);
    RBX::TextLayout::setSourceUtf8((RBX::TextLayout *)&a1[4].layoutConstraint, v14);
    if ( (*((unsigned __int8 (__fastcall **)(RBX::GuiBase2d *))a1->_vptr$EventSource + 62))(a1) )
      RBX::GuiBase2d::parentLayoutSizingChanged(a1);
  }
}


// Address: 0x19c6e60 | Name: _ZN3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE20getLocalizationStateEv
RBX::LocalizationInstanceState *__fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getLocalizationState(
        RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this)
{
  return (RBX::LocalizationInstanceState *)((char *)this + 2016);
}


// Address: 0x19c6e70 | Name: _ZN3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE12onChildAddedEPNS_8InstanceE
void __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::onChildAdded(
        RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this,
        RBX::Instance *child)
{
  float v2; // xmm1_4
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  rbx::signal<void (const RBX::Reflection::PropertyDescriptor *)> *v7; // rsi
  rbx::signals::slot_base *p; // rdi
  rbx::signals::connection other; // [rsp+8h] [rbp-30h] BYREF
  $356BA71ED553E449C767EDF76B33DD04 function; // [rsp+10h] [rbp-28h] BYREF

  if ( !*((_QWORD *)this + 243) )
  {
    if ( child
      && (descriptor = child->descriptor,
          DescriptorPtr = Class_getDescriptorPtr(0),
          *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)) )
    {
      *((_QWORD *)this + 243) = child;
      RBX::TextLayout::setMinSize(
        (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *)((char *)this + 2096),
        v2);
      RBX::TextLayout::setMaxSize(
        (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *)((char *)this + 2096),
        v2);
      v7 = (rbx::signal<void (const RBX::Reflection::PropertyDescriptor *)> *)(*((_QWORD *)this + 243) + 112LL);
      function.this = this;
      rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::connect<RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::onChildAdded(RBX::Instance *)::{lambda(RBX::Reflection::PropertyDescriptor const*)#1}>(
        v7,
        (const const struct __cppobj {RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this;} *)&function);
      if ( rbx::signals::connection::operator!=((const rbx::signals::connection *)this + 244, &other) )
      {
        rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 244);
        rbx::signals::connection::operator=((rbx::signals::connection *)this + 244, &other);
      }
      p = other.weak_slot.p_;
      if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
        operator delete(p);
    }
    else
    {
      *((_QWORD *)this + 243) = 0;
    }
  }
  RBX::GuiBase2d::onChildAdded((RBX::GuiBase2d *)this, child);
}


// Address: 0x19c7060 | Name: _ZN3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE14onChildRemovedEPNS_8InstanceE
void __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::onChildRemoved(
        RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this,
        RBX::Instance *child)
{
  float v2; // xmm1_4
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( child )
  {
    descriptor = child->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
      && *((RBX::Instance **)this + 243) == child )
    {
      *((_QWORD *)this + 243) = 0;
      RBX::TextLayout::setMinSize(
        (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *)((char *)this + 2096),
        v2);
      RBX::TextLayout::setMaxSize(
        (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *)((char *)this + 2096),
        v2);
      rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 244);
    }
  }
  RBX::GuiBase2d::onChildRemoved((RBX::GuiBase2d *)this, child);
}


// Address: 0x19c70f0 | Name: _ZN3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE17onPropertyChangedERKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::onPropertyChanged(
        RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this,
        const RBX::Reflection::PropertyDescriptor *p)
{
  __m128 v2; // xmm0
  __m128 v3; // xmm1
  RBX::Rect2D Rect2D; // kr00_16
  RBX::Vector2 v5; // xmm0_8

  if ( p == &stru_2A40010 )
  {
    Rect2D = RBX::GuiBase2d::getRect2D((const RBX::GuiBase2d *)this);
    *(G3D::Vector2 *)v3.m128_f32 = Rect2D.max;
    *(G3D::Vector2 *)v2.m128_f32 = Rect2D.min;
    v5 = (RBX::Vector2)_mm_sub_ps(v3, v2).m128_u64[0];
    RBX::TextLayout::setAvailableSpace(
      (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *)((char *)this + 2096),
      v5);
  }
  RBX::GuiButton::onPropertyChanged((RBX::GuiButton *)this, p);
}


// Address: 0x19c7190 | Name: _ZN3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE9getLocaleEv
RBX::LocalizationService *__fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getLocale(
        RBX::LocalizationService *this,
        const RBX::ServiceProvider *a2)
{
  const RBX::ServiceProvider *v2; // r12
  const RBX::ServiceProvider *v3; // rax
  const RBX::ServiceProvider *v4; // rbx
  __int64 v5; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // r15
  __int64 v8; // rbx
  RBX::Reflection::ClassDescriptor *v9; // rax

  if ( !a2 )
    goto LABEL_11;
  v2 = a2;
  v3 = (const RBX::ServiceProvider *)*((_QWORD *)a2 + 11);
  if ( v3 )
  {
    do
    {
      v4 = v3;
      v3 = (const RBX::ServiceProvider *)*((_QWORD *)v3 + 11);
    }
    while ( v3 );
  }
  else
  {
    v4 = a2;
  }
  v5 = *((_QWORD *)v4 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
    && (px = RBX::ServiceProvider::refByClass<RBX::LocalizationService>(v4)->px) != 0 )
  {
    while ( 1 )
    {
      v2 = (const RBX::ServiceProvider *)*((_QWORD *)v2 + 11);
      if ( !v2 )
        break;
      v8 = *((_QWORD *)v2 + 3);
      v9 = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)v9 + 363) <= *((unsigned __int16 *)v9
                                                                                              + 364) )
      {
        RBX::LocalizationService::getRobloxLocaleId(this, (__int64)px);
        return this;
      }
    }
    RBX::LocalizationService::getGameLocaleId(this, (__int64)px);
  }
  else
  {
LABEL_11:
    *(_OWORD *)this = 0;
    *((_QWORD *)this + 2) = 0;
  }
  return this;
}


// Address: 0x19c7270 | Name: _ZN3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE17onAncestorChangedERKNS_15AncestorChangedE
void __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::onAncestorChanged(
        RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this,
        const RBX::AncestorChanged *e)
{
  RBX::GuiObject::onAncestorChanged((RBX::GuiObject *)this, e);
  if ( *((_BYTE *)this + 1960) )
    *((_BYTE *)this + 1960) = !RBX::Tattletale::scanText(
                                 (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *)((char *)this + 1968),
                                 (const RBX::Instance *)this,
                                 0);
  (*(void (__fastcall **)(RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *))(*(_QWORD *)this + 448LL))(this);
}


// Address: 0x19c7350 | Name: _ZNK3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE22getConstrainedFontSizeEv
int __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getConstrainedFontSize(
        const RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this)
{
  int result; // eax
  __int64 v2; // rcx
  int v3; // edx
  int v4; // ecx

  result = *((_DWORD *)this + 506);
  v2 = *((_QWORD *)this + 243);
  if ( v2 )
  {
    v3 = *(_DWORD *)(v2 + 136);
    if ( v3 > result )
      v3 = *((_DWORD *)this + 506);
    v4 = *(_DWORD *)(v2 + 132);
    if ( v4 >= result )
      return v4;
    return v3;
  }
  return result;
}


// Address: 0x19c7380 | Name: _ZNK3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE22getConstrainedFontSizeEi
int __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getConstrainedFontSize(
        const RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this,
        int fontSizeInt)
{
  __int64 v2; // rax
  int v3; // ecx
  int v4; // eax

  v2 = *((_QWORD *)this + 243);
  if ( v2 )
  {
    v3 = *(_DWORD *)(v2 + 136);
    if ( v3 > fontSizeInt )
      v3 = fontSizeInt;
    v4 = *(_DWORD *)(v2 + 132);
    if ( v4 >= fontSizeInt )
      return v4;
    return v3;
  }
  return fontSizeInt;
}


// Address: 0x19c73b0 | Name: _ZN3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE21render2dTextImpl_baseEPNS_5AdornERKN3G3D6Rect2DERKNSt3__112basic_stringIcNSC_11char_traitsIcEENSC_9allocatorIcEEEENS_4Text4FontEfRKNS8_6Color4ESP_bbNS_11TextService10XAlignmentENSQ_10YAlignmentEfb
RBX::Vector2 __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::render2dTextImpl_base(
        RBX::GuiBase2d *this,
        RBX::Adorn *adorn,
        const RBX::Rect2D *rectIn,
        const std::string *textName,
        RBX::Text::Font _font,
        __m128 renderFontSize,
        RBX::Color4 *renderTextColor,
        float groupScale,
        const RBX::Color4 *renderTextStrokeColor,
        bool renderTextWrap,
        bool renderTextScale,
        RBX::TextService::XAlignment _xalign,
        RBX::TextService::YAlignment _yalign,
        bool isPassword)
{
  __m128 v15; // xmm1
  RBX::Rect2D Rect2D; // kr10_16
  float v20; // xmm1_4
  RBX::GuiBase2d *AncestorClipping; // r13
  bool v22; // al
  RBX::Vector2 v23; // xmm0_8
  char v24; // al
  RBX::Text::XAlign v25; // eax
  RBX::Text::YAlign v26; // eax
  __m128 v27; // xmm1
  __m128 v28; // xmm0
  RBX::Rect2D v29; // xmm0
  RBX::Rect2D v30; // kr20_16
  __m128 x_low; // xmm5
  __m128 v32; // xmm2
  __m128 y_low; // xmm4
  float v34; // xmm7_4
  float v35; // xmm6_4
  __m128 v36; // xmm3
  float v37; // xmm9_4
  float v38; // xmm8_4
  __m128 v39; // xmm2
  __m128 v40; // xmm0
  __m128 v41; // xmm2
  __m128 v42; // xmm5
  RBX::Rect2D v43; // kr30_16
  __int32 v45; // [rsp+28h] [rbp-B0h]
  RBX::Rect2D v46; // [rsp+30h] [rbp-A8h] BYREF
  void *ptr; // [rsp+40h] [rbp-98h]
  RBX::Adorn *v48; // [rsp+48h] [rbp-90h]
  __m128 rect; // [rsp+50h] [rbp-88h]
  RBX::Rect2D min; // [rsp+60h] [rbp-78h]
  RBX::Color4 *v51; // [rsp+70h] [rbp-68h]
  RBX::Rect2D v53; // 0:kr00_16.16

  v51 = renderTextColor;
  v15.m128_i32[0] = renderFontSize.m128_i32[0];
  v48 = adorn;
  if ( renderTextScale
    && (v45 = renderFontSize.m128_i32[0],
        v15 = (__m128)renderFontSize.m128_u32[0],
        RBX::Adorn::useFontSmoothScalling(v48)) )
  {
    Rect2D = RBX::GuiBase2d::getRect2D(this);
    *(G3D::Vector2 *)v15.m128_f32 = Rect2D.max;
    *(G3D::Vector2 *)renderFontSize.m128_f32 = Rect2D.min;
    min = (RBX::Rect2D)renderFontSize;
    rect = v15;
    v15.m128_i32[0] = v45;
  }
  else
  {
    min = (RBX::Rect2D)(unsigned __int64)rectIn->min;
    rect = (__m128)(unsigned __int64)rectIn->max;
  }
  v20 = v15.m128_f32[0] * groupScale;
  if ( *((float *)this + 518) != groupScale )
  {
    *((float *)this + 518) = groupScale;
    RBX::TextLayout::setFontSize((RBX::TextLayout *)((char *)this + 2096), v20);
  }
  AncestorClipping = RBX::GuiBase2d::firstAncestorClipping(this);
  if ( *((_BYTE *)this + 1960) )
    *((_BYTE *)this + 1960) = !RBX::Tattletale::scanText((const std::string *)((char *)this + 1968), this, 1);
  v22 = RBX::Adorn::useFontSmoothScalling(v48);
  RBX::TextLayout::setSmoothScale((RBX::TextLayout *)((char *)this + 2096), v22);
  RBX::TextLayout::setSourceUtf8((RBX::TextLayout *)((char *)this + 2096), textName);
  RBX::TextLayout::setTextScaled((RBX::TextLayout *)((char *)this + 2096), renderTextScale);
  RBX::TextLayout::setTextWrapped((RBX::TextLayout *)((char *)this + 2096), renderTextWrap);
  RBX::TextLayout::setFont((RBX::TextLayout *)((char *)this + 2096), _font);
  RBX::TextLayout::setFontSize((RBX::TextLayout *)((char *)this + 2096), v20);
  v23 = (RBX::Vector2)_mm_sub_ps(rect, (__m128)min).m128_u64[0];
  RBX::TextLayout::setAvailableSpace((RBX::TextLayout *)((char *)this + 2096), v23);
  v24 = (*((__int64 (__fastcall **)(RBX::GuiBase2d *))this->_vptr$EventSource + 82))(this);
  RBX::TextLayout::setIgnoreWhitespace((RBX::TextLayout *)((char *)this + 2096), v24 != 1);
  v25 = RBX::TextService::ToTextXAlign(_xalign);
  RBX::TextLayout::setXAlign((RBX::TextLayout *)((char *)this + 2096), v25);
  v26 = RBX::TextService::ToTextYAlign(_yalign);
  RBX::TextLayout::setYAlign((RBX::TextLayout *)((char *)this + 2096), v26);
  RBX::TextLayout::setMinSize((RBX::TextLayout *)((char *)this + 2096), v20);
  RBX::TextLayout::setMaxSize((RBX::TextLayout *)((char *)this + 2096), v20);
  RBX::TextLayout::setIsPassword((RBX::TextLayout *)((char *)this + 2096), isPassword);
  RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getLocale(
    (RBX::LocalizationService *)&v46,
    (const RBX::ServiceProvider *)this);
  RBX::TextLayout::setLocaleId((RBX::TextLayout *)((char *)this + 2096), (const std::string *)&v46);
  if ( (LOBYTE(v46.min.x) & 1) != 0 )
    operator delete(ptr);
  RBX::TextLayout::setColor((RBX::TextLayout *)((char *)this + 2096), *v51);
  RBX::TextLayout::setOutline((RBX::TextLayout *)((char *)this + 2096), *renderTextStrokeColor);
  v27 = rect;
  v53.min = min.min;
  v53.max = (G3D::Vector2)rect.m128_u64[0];
  RBX::TextLayout::setRect((RBX::TextLayout *)((char *)this + 2096), v53);
  RBX::TextLayout::setRotation((RBX::TextLayout *)((char *)this + 2096), this->absoluteRotation);
  v28.m128_u64[1] = 0xBF800000BF800000LL;
  v46 = (RBX::Rect2D)xmmword_3E7230;
  if ( AncestorClipping )
  {
    *(double *)v28.m128_u64 = (*((double (__fastcall **)(RBX::GuiBase2d *))AncestorClipping->_vptr$EventSource + 50))(AncestorClipping);
    v29 = (RBX::Rect2D)_mm_movelh_ps(v28, v27);
    v46 = v29;
    if ( *((_BYTE *)this + 1249) )
    {
      v30 = RBX::GuiBase2d::getRect2D(this);
      *(G3D::Vector2 *)v27.m128_f32 = v30.max;
      v29.min = v30.min;
      x_low = (__m128)LODWORD(v46.min.x);
      v32 = 0;
      if ( v30.max.x <= v46.min.x
        || (y_low = (__m128)LODWORD(v46.min.y), v34 = _mm_shuffle_ps(v27, v27, 229).m128_f32[0], v34 <= v46.min.y)
        || v46.max.x <= v30.min.x )
      {
        v36 = 0;
      }
      else
      {
        v35 = _mm_shuffle_ps((__m128)v29, (__m128)v29, 229).m128_f32[0];
        v36 = 0;
        if ( v46.max.y > v35 )
        {
          x_low.m128_f32[0] = fmaxf(v46.min.x, v30.min.x);
          y_low.m128_f32[0] = fmaxf(v46.min.y, v35);
          v37 = fminf(v46.max.x, v30.max.x);
          v38 = fminf(v46.max.y, v34);
          v39 = x_low;
          v39.m128_f32[0] = fminf(x_low.m128_f32[0], v37);
          v40 = y_low;
          v40.m128_f32[0] = fminf(y_low.m128_f32[0], v38);
          v41 = _mm_unpacklo_ps(v39, v40);
          v32 = _mm_shuffle_ps(v41, v41, 212);
          x_low.m128_f32[0] = fmaxf(x_low.m128_f32[0], v37);
          y_low.m128_f32[0] = fmaxf(y_low.m128_f32[0], v38);
          v42 = _mm_unpacklo_ps(x_low, y_low);
          v36 = _mm_shuffle_ps(v42, v42, 212);
        }
      }
      v46 = (RBX::Rect2D)_mm_shuffle_ps(v32, v36, 136);
    }
  }
  else if ( *((_BYTE *)this + 1249) )
  {
    v43 = RBX::GuiBase2d::getRect2D(this);
    *(G3D::Vector2 *)v27.m128_f32 = v43.max;
    *(G3D::Vector2 *)v28.m128_f32 = v43.min;
    v46 = (RBX::Rect2D)_mm_movelh_ps(v28, v27);
  }
  RBX::TextLayout::setClipRect((RBX::TextLayout *)((char *)this + 2096), &v46);
  return RBX::Adorn::drawFont2D(v48, (RBX::TextLayout *)((char *)this + 2096));
}


// Address: 0x19c77a0 | Name: _ZN3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE16render2dTextImplEPNS_5AdornERKN3G3D6Color4ERKNSt3__112basic_stringIcNSC_11char_traitsIcEENSC_9allocatorIcEEEENS_4Text4FontEfSB_SB_bbNS_11TextService10XAlignmentENSN_10YAlignmentEfb
RBX::Vector2 __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::render2dTextImpl(
        RBX::GuiObject *this,
        RBX::Adorn *adorn,
        const RBX::Color4 *_backgroundColor,
        const std::string *textName,
        RBX::Text::Font _font,
        float _fontSize,
        RBX::Color4 *renderTextColor,
        __m128 groupScale,
        const RBX::Color4 *renderTextStrokeColor,
        bool renderTextWrap,
        bool renderTextScale,
        RBX::TextService::XAlignment _xalign,
        RBX::TextService::YAlignment _yalign,
        bool isPassword)
{
  RBX::Adorn *v18; // r14
  __m128 v19; // xmm0
  RBX::Rect2D Rect2D; // kr00_16
  volatile signed __int32 *pi; // r13
  signed __int32 v22; // eax
  signed __int32 v23; // ett
  boost::weak_ptr<RBX::UIPadding>::element_type *px; // rax
  boost::weak_ptr<RBX::UIPadding>::element_type *v25; // rbp
  float x; // xmm1_4
  float v27; // xmm1_4
  float v28; // xmm0_4
  float v29; // xmm3_4
  float v30; // xmm5_4
  RBX::Rect2D value; // [rsp+0h] [rbp-B8h] BYREF
  float v32; // [rsp+18h] [rbp-A0h]
  float v33; // [rsp+1Ch] [rbp-9Ch]
  float v34; // [rsp+20h] [rbp-98h]
  RBX::Text::Font v35; // [rsp+24h] [rbp-94h]
  unsigned int renderFontSize; // [rsp+28h] [rbp-90h]
  float v37; // [rsp+2Ch] [rbp-8Ch]
  RBX::UDim paddingBottom; // [rsp+30h] [rbp-88h] BYREF
  RBX::UDim paddingRight; // [rsp+38h] [rbp-80h] BYREF
  RBX::UDim paddingTop; // [rsp+40h] [rbp-78h] BYREF
  RBX::UDim paddingLeft; // [rsp+48h] [rbp-70h] BYREF
  __m128 max; // [rsp+50h] [rbp-68h]
  __m128 v43; // [rsp+60h] [rbp-58h]

  v37 = groupScale.m128_f32[0];
  renderFontSize = LODWORD(_fontSize);
  v18 = adorn;
  v19 = 0;
  value = 0;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::GuiObject *))this->_vptr$EventSource + 62))(this) )
  {
    RBX::GuiObject::render2dRects(
      this,
      adorn,
      _backgroundColor,
      (const std::vector<G3D::Rect2D> *)(*((_QWORD *)this + 305) + 64LL));
    if ( !stru_2A68BD0.value )
      goto LABEL_6;
LABEL_5:
    v19 = 0;
    groupScale = 0;
    if ( renderTextColor->a <= 0.0 )
      return *(RBX::Vector2 *)v19.m128_f32;
    goto LABEL_6;
  }
  RBX::GuiObject::render2dImpl(this, adorn, _backgroundColor, &value);
  if ( stru_2A68BD0.value )
    goto LABEL_5;
LABEL_6:
  LOBYTE(adorn) = renderTextScale;
  v35 = _font;
  if ( renderTextScale )
  {
    Rect2D = RBX::GuiBase2d::getRect2D(this);
    *(G3D::Vector2 *)groupScale.m128_f32 = Rect2D.max;
    *(G3D::Vector2 *)v19.m128_f32 = Rect2D.min;
    LOBYTE(adorn) = renderTextScale;
    value = (RBX::Rect2D)_mm_movelh_ps(v19, groupScale);
    if ( stru_2A68BB8.value )
    {
      pi = (volatile signed __int32 *)this->uiPadding.pn.pi_;
      if ( pi )
      {
        v22 = *((_DWORD *)pi + 2);
        while ( v22 )
        {
          v23 = v22;
          v22 = _InterlockedCompareExchange(pi + 2, v22 + 1, v22);
          if ( v23 == v22 )
          {
            px = this->uiPadding.px;
            if ( px )
            {
              v25 = this->uiPadding.px;
              x = value.min.x;
              paddingLeft = px->paddingLeft;
              v43 = (__m128)value;
              v34 = RBX::UDim::transform(&paddingLeft, value.max.x - value.min.x, value.min.x);
              paddingTop = v25->paddingTop;
              v33 = RBX::UDim::transform(&paddingTop, value.max.y - value.min.y, x);
              paddingRight = v25->paddingRight;
              v27 = value.min.x;
              max = (__m128)(unsigned __int64)value.max;
              v32 = RBX::UDim::transform(&paddingRight, value.max.x - value.min.x, value.min.x);
              paddingBottom = v25->paddingBottom;
              v28 = RBX::UDim::transform(&paddingBottom, value.max.y - value.min.y, v27);
              v29 = _mm_shuffle_ps(v43, v43, 229).m128_f32[0] + v33;
              v30 = _mm_shuffle_ps(max, max, 229).m128_f32[0] - v28;
              value.min.x = fminf(v34 + v43.m128_f32[0], max.m128_f32[0] - v32);
              value.min.y = fminf(v29, v30);
              value.max.x = fmaxf(v34 + v43.m128_f32[0], max.m128_f32[0] - v32);
              value.max.y = fmaxf(v29, v30);
              LOBYTE(adorn) = renderTextScale;
            }
            if ( !_InterlockedSub(pi + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, RBX::Adorn *))(*(_QWORD *)pi + 16LL))(pi, adorn);
              LOBYTE(adorn) = renderTextScale;
              if ( !_InterlockedSub(pi + 3, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *, RBX::Adorn *))(*(_QWORD *)pi + 24LL))(pi, adorn);
                LOBYTE(adorn) = renderTextScale;
              }
            }
            break;
          }
        }
      }
    }
  }
  else
  {
    value = (RBX::Rect2D)*((_OWORD *)this + 153);
  }
  *(RBX::Vector2 *)v19.m128_f32 = RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::render2dTextImpl_base(
                                    this,
                                    v18,
                                    &value,
                                    textName,
                                    v35,
                                    (__m128)renderFontSize,
                                    renderTextColor,
                                    v37,
                                    renderTextStrokeColor,
                                    renderTextWrap,
                                    (bool)adorn,
                                    _xalign,
                                    _yalign,
                                    isPassword);
  return *(RBX::Vector2 *)v19.m128_f32;
}


// Address: 0x19c7ad0 | Name: _ZN3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE7setTextENSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEE
void __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setText(
        RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *a1,
        std::string *a2)
{
  const RBX::ServiceProvider *v3; // rax
  const RBX::ServiceProvider *v4; // rbx
  __int64 v5; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance> *v7; // rax
  RBX::UserInputService *px; // r15
  boost::shared_ptr<RBX::Instance>::element_type *v9; // rsi
  boost::shared_ptr<RBX::Instance> FocusedMainWindowTextBox; // rax
  _BYTE v11[16]; // [rsp+8h] [rbp-50h] BYREF
  void *ptr; // [rsp+18h] [rbp-40h]
  RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *v13; // [rsp+20h] [rbp-38h]
  volatile signed __int32 *v14; // [rsp+28h] [rbp-30h]

  RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setTextInternal(a1, a2, 0);
  if ( a1 )
  {
    v3 = (const RBX::ServiceProvider *)*((_QWORD *)a1 + 11);
    if ( v3 )
    {
      do
      {
        v4 = v3;
        v3 = (const RBX::ServiceProvider *)*((_QWORD *)v3 + 11);
      }
      while ( v3 );
    }
    else
    {
      v4 = a1;
    }
    v5 = *((_QWORD *)v4 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v7 = RBX::ServiceProvider::refByClass<RBX::UserInputService>(v4);
      px = (RBX::UserInputService *)v7->px;
      if ( v7->px )
      {
        v9 = v7->px;
        FocusedMainWindowTextBox = RBX::UserInputService::getFocusedMainWindowTextBox((RBX::UserInputService *)v7->px);
        if ( v14 )
        {
          if ( !_InterlockedSub(v14 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Instance>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v14 + 16LL))(
              v14,
              v9,
              FocusedMainWindowTextBox.pn.pi_);
            if ( !_InterlockedSub(v14 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
          }
        }
        if ( v13 == a1 )
        {
          std::string::basic_string(v11, a2);
          rbx::signal<void ()(std::string)>::operator()((rbx::signals::slot_base **)px + 45, (__int64)v11);
          if ( (v11[0] & 1) != 0 )
            operator delete(ptr);
        }
      }
    }
  }
}


// Address: 0x19c7c00 | Name: _ZN3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE15setTextInternalERNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEEb
void __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setTextInternal(
        RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this,
        std::string *value,
        bool fromLocalInput)
{
  unsigned __int64 v6; // rdi
  char v7; // si
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rax
  unsigned __int8 v10; // cl
  size_t v11; // rdx
  char *v12; // rsi
  __int64 v13; // rcx
  int v14; // edx
  void *v15; // rcx
  size_t v16; // r8
  const void *v17; // r9
  RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *v18; // rbp
  __int64 v19; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned __int8 v21; // al
  unsigned __int64 v22; // rax
  void *v23; // rdi
  __int128 v24; // [rsp+0h] [rbp-98h] BYREF
  void *v25; // [rsp+10h] [rbp-88h]
  _BYTE v26[16]; // [rsp+20h] [rbp-78h] BYREF
  void *v27; // [rsp+30h] [rbp-68h]
  _BYTE v28[16]; // [rsp+38h] [rbp-60h] BYREF
  void *v29; // [rsp+48h] [rbp-50h]
  _BYTE v30[16]; // [rsp+50h] [rbp-48h] BYREF
  void *ptr; // [rsp+60h] [rbp-38h]

  RBX::LocalizationService::countPossiblyScriptTranslatedStringAssignment((RBX::Instance *)this, value);
  v6 = (unsigned __int64)*(unsigned __int8 *)value >> 1;
  v7 = *(_BYTE *)value & 1;
  v8 = *((_QWORD *)value + 1);
  v9 = v8;
  if ( !v7 )
    v9 = (unsigned __int64)*(unsigned __int8 *)value >> 1;
  if ( v9 > dword_2866040 )
  {
    std::string::basic_string(&v24, value, 0, dword_2866040, value);
    if ( (*(_BYTE *)value & 1) != 0 )
    {
      **((_BYTE **)value + 2) = 0;
      *((_QWORD *)value + 1) = 0;
    }
    else
    {
      *(_WORD *)value = 0;
    }
    std::string::reserve(value, 0);
    *(_OWORD *)value = v24;
    *((_QWORD *)value + 2) = v25;
    v8 = *((_QWORD *)value + 1);
    v7 = *(_BYTE *)value & 1;
    v6 = (unsigned __int64)*(unsigned __int8 *)value >> 1;
  }
  v10 = *((_BYTE *)this + 1368);
  v11 = (unsigned __int64)v10 >> 1;
  if ( (v10 & 1) != 0 )
    v11 = *((_QWORD *)this + 172);
  if ( !v7 )
    v8 = v6;
  if ( v11 != v8 )
    goto LABEL_24;
  if ( v7 )
    v12 = (char *)*((_QWORD *)value + 2);
  else
    v12 = (char *)value + 1;
  if ( (v10 & 1) == 0 )
  {
    if ( !v11 )
      return;
    v13 = 0;
    while ( *((_BYTE *)this + v13 + 1369) == v12[v13] )
    {
      if ( (unsigned __int64)*((unsigned __int8 *)this + 1368) >> 1 == ++v13 )
        return;
    }
LABEL_24:
    if ( fromLocalInput )
    {
      RBX::Tattletale::whitelistAnyBlacklistedWords(value);
      std::string::basic_string(v30, value);
      RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setLocalizedText(this, v30);
      if ( (v30[0] & 1) != 0 )
      {
        operator delete(ptr);
        if ( !*((_QWORD *)this + 11) )
          goto LABEL_37;
        goto LABEL_30;
      }
    }
    else
    {
      *((_BYTE *)this + 1360) = !RBX::Tattletale::scanText(value, (const RBX::Instance *)this, 0);
    }
    if ( !*((_QWORD *)this + 11) )
      goto LABEL_37;
LABEL_30:
    v18 = this;
    while ( 1 )
    {
      v18 = (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *)*((_QWORD *)v18 + 11);
      if ( !v18 )
        break;
      v19 = *((_QWORD *)v18 + 3);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v19 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        v21 = 1;
        goto LABEL_35;
      }
    }
    v21 = 0;
LABEL_35:
    v15 = (void *)*((unsigned __int8 *)this + 1468);
    v14 = v21;
    if ( (_DWORD)v15 != v21 )
    {
      *((_BYTE *)this + 1468) = v21;
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A86580);
    }
LABEL_37:
    std::string::operator=((soap *)((char *)this + 1368), (int)value, v14, v15, v16, v17);
    if ( (*(unsigned __int8 (__fastcall **)(RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *))(*(_QWORD *)this + 648LL))(this) )
    {
      v22 = *(unsigned __int8 *)value;
      if ( (v22 & 1) != 0 )
      {
        if ( *((_QWORD *)value + 1) )
        {
LABEL_40:
          v24 = 0;
          v25 = 0;
          RBX::LocalizationService::localizeTextForInstance(
            (RBX::Instance *)this,
            (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *)((char *)this + 1368),
            (std::string *)&v24);
          std::string::basic_string(v26, &v24);
          RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setLocalizedText(
            this,
            v26);
          if ( (v26[0] & 1) != 0 )
            operator delete(v27);
          if ( (v24 & 1) == 0 )
            goto LABEL_48;
          v23 = v25;
          goto LABEL_47;
        }
      }
      else if ( v22 >> 1 )
      {
        goto LABEL_40;
      }
    }
    std::string::basic_string(v28, (char *)this + 1368);
    RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setLocalizedText(this, v28);
    if ( (v28[0] & 1) == 0 )
    {
LABEL_48:
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A85F00);
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A86420);
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A86478);
      return;
    }
    v23 = v29;
LABEL_47:
    operator delete(v23);
    goto LABEL_48;
  }
  if ( v11 && memcmp(*((const void **)this + 173), v12, v11) )
    goto LABEL_24;
}


// Address: 0x19c7f50 | Name: _ZN3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE16setTextFromInputENSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEE
void __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setTextFromInput(
        RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *a1,
        std::string *a2)
{
  RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setTextInternal(a1, a2, 1);
}


// Address: 0x19c7f70 | Name: _ZNK3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE13getRenderTextEv
const std::string *__fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getRenderText(
        const RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this)
{
  return (const RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *)((char *)this + 1392);
}


// Address: 0x19c7f90 | Name: _ZN3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE11setFontSizeENS_11TextService8FontSizeE
void __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setFontSize(
        RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this,
        RBX::TextService::FontSize value)
{
  float v2; // xmm1_4
  int v3; // eax
  float v4; // xmm0_4

  if ( *((_DWORD *)this + 355) != value )
  {
    *((_DWORD *)this + 355) = value;
    v3 = 0;
    if ( (unsigned int)value <= RBX::TextService::FontSize::SIZE_96 )
      v3 = *(_DWORD *)&asc_5325B0[4 * value];
    *((_DWORD *)this + 356) = v3;
    v4 = RBX::GuiBase2d::getTotalGroupScale((const RBX::GuiBase2d *)this) * (float)v3;
    RBX::TextLayout::setFontSize(
      (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *)((char *)this + 1496),
      v2);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A85FB0);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A85F58);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A86420);
    if ( (*(unsigned __int8 (__fastcall **)(RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *, float))(*(_QWORD *)this + 496LL))(
           this,
           v4) )
    {
      RBX::GuiBase2d::parentLayoutSizingChanged((RBX::GuiBase2d *)this);
    }
  }
}


// Address: 0x19c8050 | Name: _ZN3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE16setFontSizeValueEf
void __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setFontSizeValue(
        RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this,
        float a2,
        float fValue)
{
  float v3; // xmm1_4
  int v4; // eax
  int v5; // ecx
  float v6; // xmm0_4

  v3 = fmaxf(1.0, (float)(int)a2);
  v4 = (int)fminf(100.0, v3);
  if ( *((_DWORD *)this + 356) != v4 )
  {
    v5 = 0;
    if ( v4 >= 9 )
    {
      v5 = 1;
      if ( v4 != 9 )
      {
        v5 = 2;
        if ( v4 >= 11 )
        {
          v5 = 3;
          if ( v4 != 11 )
          {
            v5 = 4;
            if ( v4 >= 13 )
            {
              v5 = 5;
              if ( v4 >= 15 )
              {
                v5 = 6;
                if ( v4 >= 19 )
                {
                  v5 = 7;
                  if ( v4 >= 25 )
                  {
                    v5 = 10;
                    if ( v4 >= 29 )
                    {
                      v5 = 11;
                      if ( v4 >= 33 )
                      {
                        v5 = 8;
                        if ( v4 >= 37 )
                        {
                          v5 = 9;
                          if ( v4 >= 49 )
                            v5 = 14 - (v4 < 61);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    *((_DWORD *)this + 355) = v5;
    *((_DWORD *)this + 356) = v4;
    v6 = RBX::GuiBase2d::getTotalGroupScale((const RBX::GuiBase2d *)this) * (float)v4;
    RBX::TextLayout::setFontSize(
      (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *)((char *)this + 1496),
      v3);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A85FB0);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A85F58);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A86420);
    if ( (*(unsigned __int8 (__fastcall **)(RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *, float))(*(_QWORD *)this + 496LL))(
           this,
           v6) )
    {
      RBX::GuiBase2d::parentLayoutSizingChanged((RBX::GuiBase2d *)this);
    }
  }
}


// Address: 0x19c81b0 | Name: _ZN3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE7setFontENS_4Text4FontE
void __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setFont(
        RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this,
        RBX::Text::Font value)
{
  if ( *((_DWORD *)this + 372) != value )
  {
    *((_DWORD *)this + 372) = value;
    RBX::TextLayout::setFont(
      (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *)((char *)this + 1496),
      value);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A86018);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A86420);
    if ( (*(unsigned __int8 (__fastcall **)(RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *))(*(_QWORD *)this + 496LL))(this) )
      RBX::GuiBase2d::parentLayoutSizingChanged((RBX::GuiBase2d *)this);
  }
}


// Address: 0x19c8230 | Name: _ZN3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE12setTextColorENS_10BrickColorE
void __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setTextColor(
        RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this,
        RBX::BrickColor value,
        __m128 a3)
{
  RBX::BrickColor v3; // [rsp+0h] [rbp-18h] BYREF
  G3D::Color3 v4; // 0:kr00_12.12

  v3.number = value.number;
  v4 = RBX::BrickColor::color3(&v3);
  a3.m128_i32[0] = LODWORD(v4.r);
  a3.m128_i32[1] = LODWORD(v4.g);
  if ( *((float *)this + 357) != v4.r
    || *((float *)this + 358) != _mm_shuffle_ps(a3, a3, 229).m128_f32[0]
    || *((float *)this + 359) != v4.b )
  {
    *((_DWORD *)this + 357) = LODWORD(v4.r);
    *((_DWORD *)this + 358) = _mm_shuffle_ps(a3, a3, 77).m128_u32[0];
    *((_DWORD *)this + 359) = LODWORD(v4.b);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A86080);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A860D8);
  }
}


// Address: 0x19c82c0 | Name: _ZN3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE13setTextColor3EN3G3D6Color3E
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setTextColor3(
        RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this,
        RBX::Color3 value)
{
  if ( *((float *)this + 357) != value.r
    || *((float *)this + 358) != _mm_shuffle_ps(*(__m128 *)&value.r, *(__m128 *)&value.r, 229).m128_f32[0]
    || *((float *)this + 359) != value.b )
  {
    *((_DWORD *)this + 357) = LODWORD(value.r);
    *((_DWORD *)this + 358) = _mm_shuffle_ps(*(__m128 *)&value.r, *(__m128 *)&value.r, 77).m128_u32[0];
    *((_DWORD *)this + 359) = LODWORD(value.b);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A86080);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A860D8);
  }
}


// Address: 0x19c8380 | Name: _ZN3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE19setTextTransparencyEf
void __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setTextTransparency(
        RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this,
        float a2,
        float value)
{
  if ( *((float *)this + 360) != a2 )
  {
    *((float *)this + 360) = a2;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A86130);
  }
}


// Address: 0x19c83c0 | Name: _ZN3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE25setTextStrokeTransparencyEf
void __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setTextStrokeTransparency(
        RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this,
        float a2,
        float value)
{
  if ( *((float *)this + 364) != a2 )
  {
    *((float *)this + 364) = a2;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A86528);
  }
}


// Address: 0x19c8480 | Name: _ZN3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE11setTextWrapEb
void __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setTextWrap(
        RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this,
        bool value)
{
  bool TextFits; // r14

  if ( *((_BYTE *)this + 1460) != value )
  {
    TextFits = RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getTextFits(this);
    *((_BYTE *)this + 1460) = value;
    RBX::TextLayout::setTextWrapped(
      (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *)((char *)this + 1496),
      value);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A86188);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A86420);
    if ( (TextFits
        ^ RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getTextFits(this)) == 1 )
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A86478);
    if ( *((_BYTE *)this + 1461) )
    {
      if ( !value )
        RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setTextScale(this, 0);
    }
  }
}


// Address: 0x19c8510 | Name: _ZNK3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE11getTextFitsEv
bool __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getTextFits(
        const RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this)
{
  __int128 v1; // xmm0
  bool v2; // r14
  bool v3; // al
  const RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *v4; // rax
  const RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *v5; // rbx
  __int64 v6; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::TextService *v8; // rax
  RBX::TextService *v9; // rbx
  RBX::Typesetter *Typesetter; // rax
  RBX::Rect2D Rect2D; // kr00_16
  bool textFits; // [rsp+Fh] [rbp-39h] BYREF
  __int128 v14; // [rsp+10h] [rbp-38h]

  v2 = 0;
  v3 = RBX::Players::frontendProcessing((const RBX::Instance *)this, 0);
  if ( this && v3 )
  {
    v4 = (const RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *)*((_QWORD *)this + 11);
    if ( v4 )
    {
      do
      {
        v5 = v4;
        v4 = (const RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *)*((_QWORD *)v4 + 11);
      }
      while ( v4 );
    }
    else
    {
      v5 = this;
    }
    v6 = *((_QWORD *)v5 + 3);
    v2 = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v8 = RBX::ServiceProvider::create<RBX::TextService>(v5);
      if ( v8
        && (v9 = v8,
            (*(void (__fastcall **)(const RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *, const char *))(*(_QWORD *)this + 464LL))(
              this,
              "TextFits"),
            (Typesetter = RBX::TextService::getTypesetter(v9, (RBX::Text::Font)*((_DWORD *)this + 372))) != 0)
        && (textFits = 0,
            *(RBX::Vector2 *)&v1 = RBX::Typesetter::measure(
                                     Typesetter,
                                     (const RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *)((char *)this + 1496),
                                     &textFits),
            textFits) )
      {
        v14 = v1;
        Rect2D = RBX::GuiBase2d::getRect2D((const RBX::GuiBase2d *)this);
        return (float)(Rect2D.max.x - Rect2D.min.x) >= *(float *)&v14;
      }
      else
      {
        return 0;
      }
    }
  }
  return v2;
}


// Address: 0x19c8620 | Name: _ZN3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE12setTextScaleEb
void __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setTextScale(
        RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this,
        bool value)
{
  if ( *((_BYTE *)this + 1461) != value )
  {
    *((_BYTE *)this + 1461) = value;
    RBX::TextLayout::setTextScaled(
      (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *)((char *)this + 1496),
      value);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A86238);
    if ( value )
      RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setTextWrap(this, 1);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A86420);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A86478);
  }
}


// Address: 0x19c86c0 | Name: _ZN3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE13setLineHeightEf
void __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setLineHeight(
        RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this,
        float a2,
        float value)
{
  float v3; // xmm0_4
  float v4; // xmm1_4

  v3 = fminf(3.0, fmaxf(1.0, a2));
  v4 = *((float *)this + 366);
  if ( v4 != v3 )
  {
    *((float *)this + 366) = v3;
    RBX::TextLayout::setLineHeight(
      (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *)((char *)this + 1496),
      v4);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A86290);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A86420);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A86478);
  }
}


// Address: 0x19c8740 | Name: _ZN3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE15setConfidentialEb
void __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setConfidential(
        RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this,
        bool value)
{
  if ( *((_BYTE *)this + 1468) != value )
  {
    *((_BYTE *)this + 1468) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A86580);
  }
}


// Address: 0x19c8770 | Name: _ZN3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE13setXAlignmentENS_11TextService10XAlignmentE
void __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setXAlignment(
        RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this,
        RBX::TextService::XAlignment value)
{
  char v2; // al
  int v3; // ecx
  RBX::Reflection::EnumPropDescriptor<RBX::TextBox,RBX::TextService::XAlignment> *v4; // rsi
  bool TextFits; // r14
  RBX::Text::XAlign v6; // eax

  v2 = (*(__int64 (__fastcall **)(RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *))(*(_QWORD *)this + 496LL))(this);
  v3 = *((_DWORD *)this + 369);
  if ( v2 )
  {
    if ( v3 == value )
      return;
    *((_DWORD *)this + 369) = value;
    v4 = &stru_2A862E8;
    goto LABEL_7;
  }
  if ( v3 != value )
  {
    TextFits = RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getTextFits(this);
    *((_DWORD *)this + 369) = value;
    v6 = RBX::TextService::ToTextXAlign(value);
    RBX::TextLayout::setXAlign(
      (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *)((char *)this + 1496),
      v6);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A862E8);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A86420);
    if ( (TextFits
        ^ RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getTextFits(this)) == 1 )
    {
      v4 = (RBX::Reflection::EnumPropDescriptor<RBX::TextBox,RBX::TextService::XAlignment> *)&stru_2A86478;
LABEL_7:
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, v4);
    }
  }
}


// Address: 0x19c8840 | Name: _ZN3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE13setYAlignmentENS_11TextService10YAlignmentE
void __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setYAlignment(
        RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this,
        RBX::TextService::YAlignment value)
{
  char v2; // al
  int v3; // ecx
  RBX::Reflection::EnumPropDescriptor<RBX::TextBox,RBX::TextService::YAlignment> *v4; // rsi
  bool TextFits; // r14
  RBX::Text::YAlign v6; // eax

  v2 = (*(__int64 (__fastcall **)(RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *))(*(_QWORD *)this + 496LL))(this);
  v3 = *((_DWORD *)this + 370);
  if ( v2 )
  {
    if ( v3 == value )
      return;
    *((_DWORD *)this + 370) = value;
    v4 = &stru_2A86350;
    goto LABEL_7;
  }
  if ( v3 != value )
  {
    TextFits = RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getTextFits(this);
    *((_DWORD *)this + 370) = value;
    v6 = RBX::TextService::ToTextYAlign(value);
    RBX::TextLayout::setYAlign(
      (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *)((char *)this + 1496),
      v6);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A86350);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A86420);
    if ( (TextFits
        ^ RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getTextFits(this)) == 1 )
    {
      v4 = (RBX::Reflection::EnumPropDescriptor<RBX::TextBox,RBX::TextService::YAlignment> *)&stru_2A86478;
LABEL_7:
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, v4);
    }
  }
}


// Address: 0x19c8910 | Name: _ZN3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE15setTextTruncateENS_11TextService12TextTruncateE
void __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setTextTruncate(
        RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this,
        RBX::TextService::TextTruncate value)
{
  bool TextFits; // r14
  RBX::TextLayout *v4; // rdi
  bool v5; // si

  if ( *((_DWORD *)this + 371) != value )
  {
    TextFits = RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getTextFits(this);
    *((_DWORD *)this + 371) = value;
    if ( value == RBX::TextService::TextTruncate::TRUNCATE_AT_END )
    {
      v4 = (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *)((char *)this + 1496);
      v5 = 1;
    }
    else
    {
      if ( value )
        goto LABEL_7;
      v4 = (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *)((char *)this + 1496);
      v5 = 0;
    }
    RBX::TextLayout::setTextTruncate(v4, v5);
LABEL_7:
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A863B8);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A86420);
    if ( (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getTextFits(this)
        ^ TextFits) == 1 )
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A86478);
  }
}


// Address: 0x19c89a0 | Name: _ZN3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE16setDiscreteLinesEb
void __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setDiscreteLines(
        RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this,
        bool value)
{
  RBX::TextLayout::setUseDiscreteLines(
    (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *)((char *)this + 1496),
    value);
}


// Address: 0x19c89c0 | Name: _ZN3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE8fillLineEfPb
RBX::Vector2 __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::fillLine(
        RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this,
        double a2,
        float width,
        bool *stringEnds)
{
  RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *v4; // rax
  RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *v5; // rbx
  __int64 v6; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::TextService *v8; // rax
  RBX::Typesetter *Typesetter; // rax

  if ( (*(unsigned __int8 (__fastcall **)(RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *, double, float))(*(_QWORD *)this + 496LL))(
         this,
         a2,
         width) )
  {
    v4 = (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *)*((_QWORD *)this + 11);
    if ( v4 )
    {
      do
      {
        v5 = v4;
        v4 = (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *)*((_QWORD *)v4 + 11);
      }
      while ( v4 );
    }
    else
    {
      v5 = this;
    }
    v6 = *((_QWORD *)v5 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( v5 )
    {
      if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        v8 = RBX::ServiceProvider::create<RBX::TextService>(v5);
        if ( v8 )
        {
          Typesetter = RBX::TextService::getTypesetter(v8, (RBX::Text::Font)*((_DWORD *)this + 372));
          if ( Typesetter )
            return RBX::Typesetter::fillLine(
                     Typesetter,
                     (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *)((char *)this + 1496),
                     stringEnds,
                     *(float *)&a2);
        }
      }
    }
  }
  *stringEnds = 1;
  return 0;
}


// Address: 0x19c8a90 | Name: _ZN3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE11resolveLineEN3G3D7Vector2Eif
RBX::Vector2 __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::resolveLine(
        RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this,
        RBX::Vector2 finalLineSize,
        int32_t inlineAlignment,
        float xoffset)
{
  if ( (*(unsigned __int8 (__fastcall **)(RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *))(*(_QWORD *)this + 496LL))(this) )
    return RBX::TextLayout::resolveLine(
             (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *)((char *)this + 1496),
             finalLineSize,
             inlineAlignment,
             xoffset);
  else
    return 0;
}


// Address: 0x19c8ae0 | Name: _ZN3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE17resetInlineLayoutEv
void __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::resetInlineLayout(
        RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this)
{
  if ( (*(unsigned __int8 (__fastcall **)(RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *))(*(_QWORD *)this + 496LL))(this) )
    RBX::TextLayout::LayoutInlineHelper::resetInlineLayout(*((RBX::TextLayout::LayoutInlineHelper **)this + 230));
}


// Address: 0x19c8b00 | Name: _ZN3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE11mouseIsOverERKN3G3D7Vector2E
bool __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::mouseIsOver(
        RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this,
        const RBX::Vector2 *mousePosition)
{
  bool IsOver; // bp
  char v3; // al
  RBX::Vector2 v4; // rax
  float v5; // xmm1_4
  __m128 v6; // xmm0
  float v7; // xmm0_4
  float y; // xmm1_4
  __m128 v9; // xmm1
  float v10; // xmm2_4
  float v11; // xmm3_4
  float v12; // xmm5_4
  float v13; // xmm6_4
  __m128 v14; // xmm1
  float v15; // xmm1_4
  __int64 v16; // rax
  unsigned __int64 *v17; // rbp
  unsigned __int64 *v18; // rbx
  float x; // xmm0_4
  float v20; // xmm0_4
  G3D::Vector2 v22; // [rsp+0h] [rbp-58h] BYREF
  G3D::Vector2int16 v23; // [rsp+Ch] [rbp-4Ch] BYREF
  __m128 v24; // [rsp+10h] [rbp-48h]
  __m128 v25; // [rsp+20h] [rbp-38h]

  IsOver = RBX::GuiObject::mouseIsOver((RBX::GuiObject *)this, mousePosition);
  v3 = (*(__int64 (__fastcall **)(RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *))(*(_QWORD *)this + 496LL))(this);
  if ( IsOver && v3 )
  {
    v4 = *mousePosition;
    v22 = v4;
    v5 = *((float *)this + 56);
    v6 = (__m128)_mm_cvtsi32_si128(LODWORD(v4.x));
    if ( v5 == 0.0 )
    {
      v7 = v6.m128_f32[0] - *((float *)this + 52);
      y = mousePosition->y;
    }
    else
    {
      if ( v5 == -0.0 )
      {
        v9 = (__m128)(unsigned __int64)v4;
      }
      else
      {
        LODWORD(v10) = _mm_shuffle_ps((__m128)0x80000000, (__m128)0x80000000, 0).m128_u32[0] ^ *((_DWORD *)this + 57);
        v11 = *((float *)this + 60);
        v12 = *((float *)this + 59);
        v6.m128_f32[0] = v6.m128_f32[0] - v12;
        v13 = mousePosition->y - v11;
        v14 = (__m128)*((unsigned int *)this + 58);
        v14.m128_f32[0] = (float)((float)(v14.m128_f32[0] * v6.m128_f32[0]) - (float)(v13 * v10)) + v12;
        v6.m128_f32[0] = (float)((float)(v6.m128_f32[0] * v10) + (float)(*((float *)this + 58) * v13)) + v11;
        v9 = _mm_unpacklo_ps(v14, v6);
      }
      v7 = v9.m128_f32[0] - *((float *)this + 52);
      LODWORD(y) = _mm_shuffle_ps(v9, v9, 229).m128_u32[0];
    }
    v15 = y - *((float *)this + 53);
    v22.x = v7;
    v22.y = v15;
    v16 = *((_QWORD *)this + 230);
    v17 = *(unsigned __int64 **)(v16 + 64);
    v18 = *(unsigned __int64 **)(v16 + 72);
    if ( v17 == v18 )
    {
      return 0;
    }
    else
    {
      while ( 1 )
      {
        v25 = (__m128)*v17;
        v24 = (__m128)v17[1];
        G3D::Vector2int16::Vector2int16(&v23, &v22);
        x = (float)v23.x;
        if ( x >= v25.m128_f32[0] && v24.m128_f32[0] >= x )
        {
          v20 = (float)(*(int *)&v23 >> 16);
          if ( v20 >= _mm_shuffle_ps(v25, v25, 229).m128_f32[0] && _mm_shuffle_ps(v24, v24, 229).m128_f32[0] >= v20 )
            break;
        }
        v17 += 2;
        if ( v17 == v18 )
          return 0;
      }
      return 1;
    }
  }
  return IsOver;
}


// Address: 0x19c8d50 | Name: _ZN3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE21setTextAvailableSpaceERKN3G3D7Vector2E
void __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setTextAvailableSpace(
        RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this,
        const RBX::Vector2 *value)
{
  RBX::TextLayout::setAvailableSpace(
    (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *)((char *)this + 1496),
    *value);
}


// Address: 0x19c8d60 | Name: _ZN3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE14getPosInStringEN3G3D7Vector2E
int __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getPosInString(
        const RBX::Instance *this,
        RBX::Vector2 cursorPos)
{
  bool v2; // al
  RBX::Instance *parent; // rax
  const RBX::Instance *v4; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::TextService *v7; // rax
  RBX::Typesetter *Typesetter; // rax

  v2 = RBX::Players::frontendProcessing(this, 0);
  if ( !this || !v2 )
    return -1;
  parent = this->parent;
  if ( parent )
  {
    do
    {
      v4 = parent;
      parent = parent->parent;
    }
    while ( parent );
  }
  else
  {
    v4 = this;
  }
  descriptor = v4->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
    && (v7 = RBX::ServiceProvider::create<RBX::TextService>((const RBX::ServiceProvider *)v4)) != 0
    && (Typesetter = RBX::TextService::getTypesetter(v7, (RBX::Text::Font)*((_DWORD *)this + 372))) != 0 )
  {
    return RBX::Typesetter::getCursorPositionInText(Typesetter, (RBX::TextLayout *)((char *)this + 1496), cursorPos);
  }
  else
  {
    return -1;
  }
}


// Address: 0x19c8e30 | Name: _ZNK3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE13getTextBoundsEv
RBX::Vector2 __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getTextBounds(
        const RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this)
{
  bool v1; // al
  const RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *v2; // rax
  const RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *v3; // rbx
  __int64 v4; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::TextService *v6; // rax
  RBX::TextService *v7; // rbx
  RBX::Typesetter *Typesetter; // rax

  v1 = RBX::Players::frontendProcessing((const RBX::Instance *)this, 0);
  if ( !this || !v1 )
    return 0;
  v2 = (const RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *)*((_QWORD *)this + 11);
  if ( v2 )
  {
    do
    {
      v3 = v2;
      v2 = (const RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *)*((_QWORD *)v2 + 11);
    }
    while ( v2 );
  }
  else
  {
    v3 = this;
  }
  v4 = *((_QWORD *)v3 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
    && (v6 = RBX::ServiceProvider::create<RBX::TextService>(v3)) != 0
    && (v7 = v6,
        (*(void (__fastcall **)(const RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *, const char *))(*(_QWORD *)this + 464LL))(
          this,
          "TextBounds"),
        (Typesetter = RBX::TextService::getTypesetter(v7, (RBX::Text::Font)*((_DWORD *)this + 372))) != 0) )
  {
    return RBX::Typesetter::measure(
             Typesetter,
             (const RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *)((char *)this + 1496),
             0);
  }
  else
  {
    return 0;
  }
}


// Address: 0x19c8f10 | Name: _ZN3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE21setTransparencyLegacyEf
void __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setTransparencyLegacy(
        RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this,
        float a2,
        float value)
{
  float v3; // xmm1_4

  v3 = *((float *)this + 360);
  if ( v3 != a2 )
  {
    *((float *)this + 360) = a2;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A86130);
  }
  RBX::GuiObject::setBackgroundTransparency((RBX::GuiObject *)this, a2, v3);
}


// Address: 0x19c8f60 | Name: _ZNK3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE21getPersistentDataCostEv
int __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getPersistentDataCost(
        const RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this)
{
  int PersistentDataCost; // eax
  unsigned __int64 v2; // rcx
  unsigned __int64 v3; // rcx
  int v4; // ecx
  int v5; // edx

  PersistentDataCost = RBX::Instance::getPersistentDataCost((const RBX::Instance *)this);
  v2 = *((unsigned __int8 *)this + 1368);
  if ( (v2 & 1) != 0 )
    v3 = *((_QWORD *)this + 172);
  else
    v3 = v2 >> 1;
  v4 = (int)v3 / 100;
  v5 = 1;
  if ( v4 > 0 )
    v5 = v4;
  return PersistentDataCost + v5 + 6;
}


// Address: 0x19c8fc0 | Name: _ZN3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE15retranslateTextEv
void __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::retranslateText(
        RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this)
{
  size_t v2; // rdx
  unsigned __int64 v3; // rsi
  char *v4; // rsi
  bool v5; // zf
  char *v6; // rdi
  void *v7; // rdi
  __int64 v8; // rcx
  __int128 s1; // [rsp+0h] [rbp-58h] BYREF
  void *v10; // [rsp+10h] [rbp-48h]
  _BYTE v11[16]; // [rsp+18h] [rbp-40h] BYREF
  void *ptr; // [rsp+28h] [rbp-30h]
  _BYTE v13[16]; // [rsp+30h] [rbp-28h] BYREF
  void *v14; // [rsp+40h] [rbp-18h]

  if ( !(*(unsigned __int8 (__fastcall **)(RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *))(*(_QWORD *)this + 648LL))(this) )
  {
    std::string::basic_string(v13, (char *)this + 1368);
    RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setLocalizedText(this, v13);
    if ( (v13[0] & 1) == 0 )
      return;
    v7 = v14;
    goto LABEL_27;
  }
  s1 = 0;
  v10 = 0;
  RBX::LocalizationService::localizeTextForInstance(
    (RBX::Instance *)this,
    (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *)((char *)this + 1368),
    (std::string *)&s1);
  v2 = (unsigned __int64)(unsigned __int8)s1 >> 1;
  if ( (s1 & 1) != 0 )
    v2 = *((_QWORD *)&s1 + 1);
  v3 = *((unsigned __int8 *)this + 1392);
  if ( (v3 & 1) != 0 )
  {
    if ( v2 != *((_QWORD *)this + 175) )
      goto LABEL_23;
  }
  else if ( v2 != v3 >> 1 )
  {
    goto LABEL_23;
  }
  if ( (v3 & 1) != 0 )
  {
    v4 = (char *)*((_QWORD *)this + 176);
    v5 = (s1 & 1) == 0;
    if ( (s1 & 1) == 0 )
      goto LABEL_8;
LABEL_17:
    v6 = (char *)v10;
    if ( !v5 )
      goto LABEL_9;
LABEL_18:
    if ( !v2 )
      return;
    v8 = 0;
    while ( *((_BYTE *)&s1 + v8 + 1) == v4[v8] )
    {
      if ( (unsigned __int64)(unsigned __int8)s1 >> 1 == ++v8 )
        return;
    }
    goto LABEL_23;
  }
  v4 = (char *)this + 1393;
  v5 = (s1 & 1) == 0;
  if ( (s1 & 1) != 0 )
    goto LABEL_17;
LABEL_8:
  v6 = (char *)&s1 + 1;
  if ( v5 )
    goto LABEL_18;
LABEL_9:
  if ( !v2 || !memcmp(v6, v4, v2) )
  {
LABEL_26:
    v7 = v10;
LABEL_27:
    operator delete(v7);
    return;
  }
LABEL_23:
  std::string::basic_string(v11, &s1);
  RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setLocalizedText(this, v11);
  if ( (v11[0] & 1) != 0 )
    operator delete(ptr);
  RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A86420);
  RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A86478);
  if ( (s1 & 1) != 0 )
    goto LABEL_26;
}


// Address: 0x19c9180 | Name: _ZN3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE16setLocalizedTextENSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEE
void __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setLocalizedText(
        RBX::GuiBase2d *a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        size_t a5,
        const void *a6)
{
  unsigned __int64 descriptor_low; // rcx
  void *v9; // rax
  size_t px; // rdx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rdi
  _BYTE *v13; // rsi
  const std::string *v14; // rsi

  descriptor_low = LOBYTE(a1[3].descriptor);
  v9 = (void *)(descriptor_low >> 1);
  px = descriptor_low >> 1;
  if ( (descriptor_low & 1) != 0 )
    px = (size_t)a1[3].xmlId.px;
  v11 = *a2;
  if ( (v11 & 1) != 0 )
    v12 = *((_QWORD *)a2 + 1);
  else
    v12 = v11 >> 1;
  if ( px != v12 )
    goto LABEL_18;
  if ( (v11 & 1) != 0 )
    v13 = (_BYTE *)*((_QWORD *)a2 + 2);
  else
    v13 = a2 + 1;
  if ( (descriptor_low & 1) == 0 )
  {
    if ( !px )
      return;
    descriptor_low = 0;
    while ( 1 )
    {
      LODWORD(px) = *((unsigned __int8 *)&a1[3].descriptor + descriptor_low + 1);
      if ( (_BYTE)px != v13[descriptor_low] )
        break;
      if ( v9 == (void *)++descriptor_low )
        return;
    }
    goto LABEL_18;
  }
  if ( px && memcmp(a1[3].registry.px, v13, px) )
  {
LABEL_18:
    std::string::operator=((soap *)&a1[3].descriptor, (int)a2, px, (void *)descriptor_low, a5, a6);
    v14 = (const std::string *)(*((__int64 (__fastcall **)(RBX::GuiBase2d *))a1->_vptr$EventSource + 80))(a1);
    RBX::TextLayout::setSourceUtf8((RBX::TextLayout *)&a1[3].RBX::IAdornable, v14);
    if ( (*((unsigned __int8 (__fastcall **)(RBX::GuiBase2d *))a1->_vptr$EventSource + 62))(a1) )
      RBX::GuiBase2d::parentLayoutSizingChanged(a1);
  }
}


// Address: 0x19c9280 | Name: _ZN3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE20getLocalizationStateEv
RBX::LocalizationInstanceState *__fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getLocalizationState(
        RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this)
{
  return (RBX::LocalizationInstanceState *)((char *)this + 1416);
}


// Address: 0x19c9290 | Name: _ZN3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE12onChildAddedEPNS_8InstanceE
void __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::onChildAdded(
        RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this,
        RBX::Instance *child)
{
  float v2; // xmm1_4
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  rbx::signal<void (const RBX::Reflection::PropertyDescriptor *)> *v7; // rsi
  rbx::signals::slot_base *p; // rdi
  rbx::signals::connection other; // [rsp+8h] [rbp-30h] BYREF
  $6E02BDD62228FFD955D49B906D9BBF1E function; // [rsp+10h] [rbp-28h] BYREF

  if ( !*((_QWORD *)this + 168) )
  {
    if ( child
      && (descriptor = child->descriptor,
          DescriptorPtr = Class_getDescriptorPtr(0),
          *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)) )
    {
      *((_QWORD *)this + 168) = child;
      RBX::TextLayout::setMinSize(
        (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *)((char *)this + 1496),
        v2);
      RBX::TextLayout::setMaxSize(
        (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *)((char *)this + 1496),
        v2);
      v7 = (rbx::signal<void (const RBX::Reflection::PropertyDescriptor *)> *)(*((_QWORD *)this + 168) + 112LL);
      function.this = this;
      rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::connect<RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::onChildAdded(RBX::Instance *)::{lambda(RBX::Reflection::PropertyDescriptor const*)#1}>(
        v7,
        (const const struct __cppobj {RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this;} *)&function);
      if ( rbx::signals::connection::operator!=((const rbx::signals::connection *)this + 169, &other) )
      {
        rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 169);
        rbx::signals::connection::operator=((rbx::signals::connection *)this + 169, &other);
      }
      p = other.weak_slot.p_;
      if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
        operator delete(p);
    }
    else
    {
      *((_QWORD *)this + 168) = 0;
    }
  }
  RBX::GuiBase2d::onChildAdded((RBX::GuiBase2d *)this, child);
}


// Address: 0x19c9480 | Name: _ZN3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE14onChildRemovedEPNS_8InstanceE
void __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::onChildRemoved(
        RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this,
        RBX::Instance *child)
{
  float v2; // xmm1_4
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( child )
  {
    descriptor = child->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
      && *((RBX::Instance **)this + 168) == child )
    {
      *((_QWORD *)this + 168) = 0;
      RBX::TextLayout::setMinSize(
        (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *)((char *)this + 1496),
        v2);
      RBX::TextLayout::setMaxSize(
        (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *)((char *)this + 1496),
        v2);
      rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 169);
    }
  }
  RBX::GuiBase2d::onChildRemoved((RBX::GuiBase2d *)this, child);
}


// Address: 0x19c9510 | Name: _ZN3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE17onPropertyChangedERKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::onPropertyChanged(
        RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this,
        const RBX::Reflection::PropertyDescriptor *p)
{
  __m128 v2; // xmm0
  __m128 v3; // xmm1
  RBX::Rect2D Rect2D; // kr00_16
  RBX::Vector2 v5; // xmm0_8

  if ( p == &stru_2A40010 )
  {
    Rect2D = RBX::GuiBase2d::getRect2D((const RBX::GuiBase2d *)this);
    *(G3D::Vector2 *)v3.m128_f32 = Rect2D.max;
    *(G3D::Vector2 *)v2.m128_f32 = Rect2D.min;
    v5 = (RBX::Vector2)_mm_sub_ps(v3, v2).m128_u64[0];
    RBX::TextLayout::setAvailableSpace(
      (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *)((char *)this + 1496),
      v5);
  }
  RBX::GuiObject::onPropertyChanged((RBX::GuiObject *)this, p);
}


// Address: 0x19c95b0 | Name: _ZN3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE9getLocaleEv
RBX::LocalizationService *__fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getLocale(
        RBX::LocalizationService *this,
        const RBX::ServiceProvider *a2)
{
  const RBX::ServiceProvider *v2; // r12
  const RBX::ServiceProvider *v3; // rax
  const RBX::ServiceProvider *v4; // rbx
  __int64 v5; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // r15
  __int64 v8; // rbx
  RBX::Reflection::ClassDescriptor *v9; // rax

  if ( !a2 )
    goto LABEL_11;
  v2 = a2;
  v3 = (const RBX::ServiceProvider *)*((_QWORD *)a2 + 11);
  if ( v3 )
  {
    do
    {
      v4 = v3;
      v3 = (const RBX::ServiceProvider *)*((_QWORD *)v3 + 11);
    }
    while ( v3 );
  }
  else
  {
    v4 = a2;
  }
  v5 = *((_QWORD *)v4 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
    && (px = RBX::ServiceProvider::refByClass<RBX::LocalizationService>(v4)->px) != 0 )
  {
    while ( 1 )
    {
      v2 = (const RBX::ServiceProvider *)*((_QWORD *)v2 + 11);
      if ( !v2 )
        break;
      v8 = *((_QWORD *)v2 + 3);
      v9 = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)v9 + 363) <= *((unsigned __int16 *)v9
                                                                                              + 364) )
      {
        RBX::LocalizationService::getRobloxLocaleId(this, (__int64)px);
        return this;
      }
    }
    RBX::LocalizationService::getGameLocaleId(this, (__int64)px);
  }
  else
  {
LABEL_11:
    *(_OWORD *)this = 0;
    *((_QWORD *)this + 2) = 0;
  }
  return this;
}


// Address: 0x19c9690 | Name: _ZN3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE17onAncestorChangedERKNS_15AncestorChangedE
void __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::onAncestorChanged(
        RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this,
        const RBX::AncestorChanged *e)
{
  RBX::GuiObject::onAncestorChanged((RBX::GuiObject *)this, e);
  if ( *((_BYTE *)this + 1360) )
    *((_BYTE *)this + 1360) = !RBX::Tattletale::scanText(
                                 (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *)((char *)this + 1368),
                                 (const RBX::Instance *)this,
                                 0);
  (*(void (__fastcall **)(RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *))(*(_QWORD *)this + 448LL))(this);
}


// Address: 0x19c9770 | Name: _ZNK3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE22getConstrainedFontSizeEv
int __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getConstrainedFontSize(
        const RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this)
{
  int result; // eax
  __int64 v2; // rcx
  int v3; // edx
  int v4; // ecx

  result = *((_DWORD *)this + 356);
  v2 = *((_QWORD *)this + 168);
  if ( v2 )
  {
    v3 = *(_DWORD *)(v2 + 136);
    if ( v3 > result )
      v3 = *((_DWORD *)this + 356);
    v4 = *(_DWORD *)(v2 + 132);
    if ( v4 >= result )
      return v4;
    return v3;
  }
  return result;
}


// Address: 0x19c97a0 | Name: _ZNK3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE22getConstrainedFontSizeEi
int __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getConstrainedFontSize(
        const RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this,
        int fontSizeInt)
{
  __int64 v2; // rax
  int v3; // ecx
  int v4; // eax

  v2 = *((_QWORD *)this + 168);
  if ( v2 )
  {
    v3 = *(_DWORD *)(v2 + 136);
    if ( v3 > fontSizeInt )
      v3 = fontSizeInt;
    v4 = *(_DWORD *)(v2 + 132);
    if ( v4 >= fontSizeInt )
      return v4;
    return v3;
  }
  return fontSizeInt;
}


// Address: 0x19c97d0 | Name: _ZN3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE21render2dTextImpl_baseEPNS_5AdornERKN3G3D6Rect2DERKNSt3__112basic_stringIcNSC_11char_traitsIcEENSC_9allocatorIcEEEENS_4Text4FontEfRKNS8_6Color4ESP_bbNS_11TextService10XAlignmentENSQ_10YAlignmentEfb
RBX::Vector2 __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::render2dTextImpl_base(
        RBX::GuiBase2d *this,
        RBX::Adorn *adorn,
        const RBX::Rect2D *rectIn,
        const std::string *textName,
        RBX::Text::Font _font,
        __m128 renderFontSize,
        RBX::Color4 *renderTextColor,
        float groupScale,
        const RBX::Color4 *renderTextStrokeColor,
        bool renderTextWrap,
        bool renderTextScale,
        RBX::TextService::XAlignment _xalign,
        RBX::TextService::YAlignment _yalign,
        bool isPassword)
{
  __m128 v15; // xmm1
  RBX::Rect2D Rect2D; // kr10_16
  float v20; // xmm1_4
  RBX::GuiBase2d *AncestorClipping; // r13
  bool v22; // al
  RBX::Vector2 v23; // xmm0_8
  char v24; // al
  RBX::Text::XAlign v25; // eax
  RBX::Text::YAlign v26; // eax
  __m128 v27; // xmm1
  __m128 v28; // xmm0
  RBX::Rect2D v29; // xmm0
  RBX::Rect2D v30; // kr20_16
  __m128 x_low; // xmm5
  __m128 v32; // xmm2
  __m128 y_low; // xmm4
  float v34; // xmm7_4
  float v35; // xmm6_4
  __m128 v36; // xmm3
  float v37; // xmm9_4
  float v38; // xmm8_4
  __m128 v39; // xmm2
  __m128 v40; // xmm0
  __m128 v41; // xmm2
  __m128 v42; // xmm5
  RBX::Rect2D v43; // kr30_16
  __int32 v45; // [rsp+28h] [rbp-B0h]
  RBX::Rect2D v46; // [rsp+30h] [rbp-A8h] BYREF
  void *ptr; // [rsp+40h] [rbp-98h]
  RBX::Adorn *v48; // [rsp+48h] [rbp-90h]
  __m128 rect; // [rsp+50h] [rbp-88h]
  RBX::Rect2D min; // [rsp+60h] [rbp-78h]
  RBX::Color4 *v51; // [rsp+70h] [rbp-68h]
  RBX::Rect2D v53; // 0:kr00_16.16

  v51 = renderTextColor;
  v15.m128_i32[0] = renderFontSize.m128_i32[0];
  v48 = adorn;
  if ( renderTextScale
    && (v45 = renderFontSize.m128_i32[0],
        v15 = (__m128)renderFontSize.m128_u32[0],
        RBX::Adorn::useFontSmoothScalling(v48)) )
  {
    Rect2D = RBX::GuiBase2d::getRect2D(this);
    *(G3D::Vector2 *)v15.m128_f32 = Rect2D.max;
    *(G3D::Vector2 *)renderFontSize.m128_f32 = Rect2D.min;
    min = (RBX::Rect2D)renderFontSize;
    rect = v15;
    v15.m128_i32[0] = v45;
  }
  else
  {
    min = (RBX::Rect2D)(unsigned __int64)rectIn->min;
    rect = (__m128)(unsigned __int64)rectIn->max;
  }
  v20 = v15.m128_f32[0] * groupScale;
  if ( *((float *)this + 368) != groupScale )
  {
    *((float *)this + 368) = groupScale;
    RBX::TextLayout::setFontSize((RBX::TextLayout *)((char *)this + 1496), v20);
  }
  AncestorClipping = RBX::GuiBase2d::firstAncestorClipping(this);
  if ( *((_BYTE *)this + 1360) )
    *((_BYTE *)this + 1360) = !RBX::Tattletale::scanText((const std::string *)(this + 3), this, 1);
  v22 = RBX::Adorn::useFontSmoothScalling(v48);
  RBX::TextLayout::setSmoothScale((RBX::TextLayout *)((char *)this + 1496), v22);
  RBX::TextLayout::setSourceUtf8((RBX::TextLayout *)((char *)this + 1496), textName);
  RBX::TextLayout::setTextScaled((RBX::TextLayout *)((char *)this + 1496), renderTextScale);
  RBX::TextLayout::setTextWrapped((RBX::TextLayout *)((char *)this + 1496), renderTextWrap);
  RBX::TextLayout::setFont((RBX::TextLayout *)((char *)this + 1496), _font);
  RBX::TextLayout::setFontSize((RBX::TextLayout *)((char *)this + 1496), v20);
  v23 = (RBX::Vector2)_mm_sub_ps(rect, (__m128)min).m128_u64[0];
  RBX::TextLayout::setAvailableSpace((RBX::TextLayout *)((char *)this + 1496), v23);
  v24 = (*((__int64 (__fastcall **)(RBX::GuiBase2d *))this->_vptr$EventSource + 82))(this);
  RBX::TextLayout::setIgnoreWhitespace((RBX::TextLayout *)((char *)this + 1496), v24 != 1);
  v25 = RBX::TextService::ToTextXAlign(_xalign);
  RBX::TextLayout::setXAlign((RBX::TextLayout *)((char *)this + 1496), v25);
  v26 = RBX::TextService::ToTextYAlign(_yalign);
  RBX::TextLayout::setYAlign((RBX::TextLayout *)((char *)this + 1496), v26);
  RBX::TextLayout::setMinSize((RBX::TextLayout *)((char *)this + 1496), v20);
  RBX::TextLayout::setMaxSize((RBX::TextLayout *)((char *)this + 1496), v20);
  RBX::TextLayout::setIsPassword((RBX::TextLayout *)((char *)this + 1496), isPassword);
  RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getLocale(
    (RBX::LocalizationService *)&v46,
    (const RBX::ServiceProvider *)this);
  RBX::TextLayout::setLocaleId((RBX::TextLayout *)((char *)this + 1496), (const std::string *)&v46);
  if ( (LOBYTE(v46.min.x) & 1) != 0 )
    operator delete(ptr);
  RBX::TextLayout::setColor((RBX::TextLayout *)((char *)this + 1496), *v51);
  RBX::TextLayout::setOutline((RBX::TextLayout *)((char *)this + 1496), *renderTextStrokeColor);
  v27 = rect;
  v53.min = min.min;
  v53.max = (G3D::Vector2)rect.m128_u64[0];
  RBX::TextLayout::setRect((RBX::TextLayout *)((char *)this + 1496), v53);
  RBX::TextLayout::setRotation((RBX::TextLayout *)((char *)this + 1496), this->absoluteRotation);
  v28.m128_u64[1] = 0xBF800000BF800000LL;
  v46 = (RBX::Rect2D)xmmword_3E7230;
  if ( AncestorClipping )
  {
    *(double *)v28.m128_u64 = (*((double (__fastcall **)(RBX::GuiBase2d *))AncestorClipping->_vptr$EventSource + 50))(AncestorClipping);
    v29 = (RBX::Rect2D)_mm_movelh_ps(v28, v27);
    v46 = v29;
    if ( *((_BYTE *)this + 1249) )
    {
      v30 = RBX::GuiBase2d::getRect2D(this);
      *(G3D::Vector2 *)v27.m128_f32 = v30.max;
      v29.min = v30.min;
      x_low = (__m128)LODWORD(v46.min.x);
      v32 = 0;
      if ( v30.max.x <= v46.min.x
        || (y_low = (__m128)LODWORD(v46.min.y), v34 = _mm_shuffle_ps(v27, v27, 229).m128_f32[0], v34 <= v46.min.y)
        || v46.max.x <= v30.min.x )
      {
        v36 = 0;
      }
      else
      {
        v35 = _mm_shuffle_ps((__m128)v29, (__m128)v29, 229).m128_f32[0];
        v36 = 0;
        if ( v46.max.y > v35 )
        {
          x_low.m128_f32[0] = fmaxf(v46.min.x, v30.min.x);
          y_low.m128_f32[0] = fmaxf(v46.min.y, v35);
          v37 = fminf(v46.max.x, v30.max.x);
          v38 = fminf(v46.max.y, v34);
          v39 = x_low;
          v39.m128_f32[0] = fminf(x_low.m128_f32[0], v37);
          v40 = y_low;
          v40.m128_f32[0] = fminf(y_low.m128_f32[0], v38);
          v41 = _mm_unpacklo_ps(v39, v40);
          v32 = _mm_shuffle_ps(v41, v41, 212);
          x_low.m128_f32[0] = fmaxf(x_low.m128_f32[0], v37);
          y_low.m128_f32[0] = fmaxf(y_low.m128_f32[0], v38);
          v42 = _mm_unpacklo_ps(x_low, y_low);
          v36 = _mm_shuffle_ps(v42, v42, 212);
        }
      }
      v46 = (RBX::Rect2D)_mm_shuffle_ps(v32, v36, 136);
    }
  }
  else if ( *((_BYTE *)this + 1249) )
  {
    v43 = RBX::GuiBase2d::getRect2D(this);
    *(G3D::Vector2 *)v27.m128_f32 = v43.max;
    *(G3D::Vector2 *)v28.m128_f32 = v43.min;
    v46 = (RBX::Rect2D)_mm_movelh_ps(v28, v27);
  }
  RBX::TextLayout::setClipRect((RBX::TextLayout *)((char *)this + 1496), &v46);
  return RBX::Adorn::drawFont2D(v48, (RBX::TextLayout *)((char *)this + 1496));
}


// Address: 0x19c9bc0 | Name: _ZN3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE16render2dTextImplEPNS_5AdornERKN3G3D6Color4ERKNSt3__112basic_stringIcNSC_11char_traitsIcEENSC_9allocatorIcEEEENS_4Text4FontEfSB_SB_bbNS_11TextService10XAlignmentENSN_10YAlignmentEfb
RBX::Vector2 __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::render2dTextImpl(
        RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this,
        RBX::Adorn *adorn,
        const RBX::Color4 *_backgroundColor,
        const std::string *textName,
        RBX::Text::Font _font,
        float _fontSize,
        RBX::Color4 *renderTextColor,
        __m128 groupScale,
        const RBX::Color4 *renderTextStrokeColor,
        bool renderTextWrap,
        bool renderTextScale,
        RBX::TextService::XAlignment _xalign,
        RBX::TextService::YAlignment _yalign,
        bool isPassword)
{
  RBX::Adorn *v18; // r14
  __m128 v19; // xmm0
  RBX::Rect2D Rect2D; // kr00_16
  volatile signed __int32 *v21; // r13
  signed __int32 v22; // eax
  signed __int32 v23; // ett
  __int64 v24; // rax
  __int64 v25; // rbp
  float x; // xmm1_4
  float v27; // xmm1_4
  float v28; // xmm0_4
  float v29; // xmm3_4
  float v30; // xmm5_4
  RBX::Rect2D value; // [rsp+0h] [rbp-B8h] BYREF
  float v32; // [rsp+18h] [rbp-A0h]
  float v33; // [rsp+1Ch] [rbp-9Ch]
  float v34; // [rsp+20h] [rbp-98h]
  RBX::Text::Font v35; // [rsp+24h] [rbp-94h]
  unsigned int renderFontSize; // [rsp+28h] [rbp-90h]
  float v37; // [rsp+2Ch] [rbp-8Ch]
  RBX::UDim v38; // [rsp+30h] [rbp-88h] BYREF
  RBX::UDim v39; // [rsp+38h] [rbp-80h] BYREF
  RBX::UDim v40; // [rsp+40h] [rbp-78h] BYREF
  RBX::UDim v41; // [rsp+48h] [rbp-70h] BYREF
  __m128 max; // [rsp+50h] [rbp-68h]
  __m128 v43; // [rsp+60h] [rbp-58h]

  v37 = groupScale.m128_f32[0];
  renderFontSize = LODWORD(_fontSize);
  v18 = adorn;
  v19 = 0;
  value = 0;
  if ( (*(unsigned __int8 (__fastcall **)(RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *))(*(_QWORD *)this + 496LL))(this) )
  {
    RBX::GuiObject::render2dRects(
      (RBX::GuiObject *)this,
      adorn,
      _backgroundColor,
      (const std::vector<G3D::Rect2D> *)(*((_QWORD *)this + 230) + 64LL));
    if ( !stru_2A68BD0.value )
      goto LABEL_6;
LABEL_5:
    v19 = 0;
    groupScale = 0;
    if ( renderTextColor->a <= 0.0 )
      return *(RBX::Vector2 *)v19.m128_f32;
    goto LABEL_6;
  }
  RBX::GuiObject::render2dImpl((RBX::GuiObject *)this, adorn, _backgroundColor, &value);
  if ( stru_2A68BD0.value )
    goto LABEL_5;
LABEL_6:
  LOBYTE(adorn) = renderTextScale;
  v35 = _font;
  if ( renderTextScale )
  {
    Rect2D = RBX::GuiBase2d::getRect2D((const RBX::GuiBase2d *)this);
    *(G3D::Vector2 *)groupScale.m128_f32 = Rect2D.max;
    *(G3D::Vector2 *)v19.m128_f32 = Rect2D.min;
    LOBYTE(adorn) = renderTextScale;
    value = (RBX::Rect2D)_mm_movelh_ps(v19, groupScale);
    if ( stru_2A68BB8.value )
    {
      v21 = (volatile signed __int32 *)*((_QWORD *)this + 45);
      if ( v21 )
      {
        v22 = *((_DWORD *)v21 + 2);
        while ( v22 )
        {
          v23 = v22;
          v22 = _InterlockedCompareExchange(v21 + 2, v22 + 1, v22);
          if ( v23 == v22 )
          {
            v24 = *((_QWORD *)this + 44);
            if ( v24 )
            {
              v25 = *((_QWORD *)this + 44);
              x = value.min.x;
              v41 = *(RBX::UDim *)(v24 + 132);
              v43 = (__m128)value;
              v34 = RBX::UDim::transform(&v41, value.max.x - value.min.x, value.min.x);
              v40 = *(RBX::UDim *)(v25 + 148);
              v33 = RBX::UDim::transform(&v40, value.max.y - value.min.y, x);
              v39 = *(RBX::UDim *)(v25 + 140);
              v27 = value.min.x;
              max = (__m128)(unsigned __int64)value.max;
              v32 = RBX::UDim::transform(&v39, value.max.x - value.min.x, value.min.x);
              v38 = *(RBX::UDim *)(v25 + 156);
              v28 = RBX::UDim::transform(&v38, value.max.y - value.min.y, v27);
              v29 = _mm_shuffle_ps(v43, v43, 229).m128_f32[0] + v33;
              v30 = _mm_shuffle_ps(max, max, 229).m128_f32[0] - v28;
              value.min.x = fminf(v34 + v43.m128_f32[0], max.m128_f32[0] - v32);
              value.min.y = fminf(v29, v30);
              value.max.x = fmaxf(v34 + v43.m128_f32[0], max.m128_f32[0] - v32);
              value.max.y = fmaxf(v29, v30);
              LOBYTE(adorn) = renderTextScale;
            }
            if ( !_InterlockedSub(v21 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, RBX::Adorn *))(*(_QWORD *)v21 + 16LL))(v21, adorn);
              LOBYTE(adorn) = renderTextScale;
              if ( !_InterlockedSub(v21 + 3, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *, RBX::Adorn *))(*(_QWORD *)v21 + 24LL))(v21, adorn);
                LOBYTE(adorn) = renderTextScale;
              }
            }
            break;
          }
        }
      }
    }
  }
  else
  {
    value = *(RBX::Rect2D *)((char *)this + 1848);
  }
  *(RBX::Vector2 *)v19.m128_f32 = RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::render2dTextImpl_base(
                                    (RBX::GuiBase2d *)this,
                                    v18,
                                    &value,
                                    textName,
                                    v35,
                                    (__m128)renderFontSize,
                                    renderTextColor,
                                    v37,
                                    renderTextStrokeColor,
                                    renderTextWrap,
                                    (bool)adorn,
                                    _xalign,
                                    _yalign,
                                    isPassword);
  return *(RBX::Vector2 *)v19.m128_f32;
}


// Address: 0x19ca270 | Name: _GLOBAL__sub_I_GuiText.cpp
void __cdecl GLOBAL__sub_I_GuiText_cpp()
{
  qword_2A68BA0 = (__int64)boost::system::generic_category();
  qword_2A68BA8 = (__int64)boost::system::generic_category();
  qword_2A68BB0 = (__int64)boost::system::system_category();
  stru_2A68BB8.value = 0;
  stru_2A68BB8.name = "TextScaledRespectUIPadding";
  dword_2A68BC8 = FLog::RegisterFlag("TextScaledRespectUIPadding", &stru_2A68BB8, FastVarType::FASTVARTYPE_STATIC);
  stru_2A68BD0.value = 0;
  stru_2A68BD0.name = "StopRenderTransparentGlyph";
  dword_2A68BE0 = FLog::RegisterFlag("StopRenderTransparentGlyph", &stru_2A68BD0, FastVarType::FASTVARTYPE_STATIC);
}


