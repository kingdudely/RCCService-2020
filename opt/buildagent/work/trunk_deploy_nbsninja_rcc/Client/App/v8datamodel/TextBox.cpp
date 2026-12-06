// Address: 0x1b9c9a0 | Name: _ZN3RBX10Reflection8EnumDescINS_7TextBox13TextInputTypeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::TextBox::TextInputType>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::TextBox::TextInputType> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "TextInputType");
  *(_QWORD *)this = &off_2959538;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_2959570, 6);
}


// Address: 0x1b9c9f0 | Name: _ZN3RBX10Reflection7Variant7convertINS_7TextBox13TextInputTypeEEERT_v
RBX::TextBox::TextInputType *__fastcall RBX::Reflection::Variant::convert<RBX::TextBox::TextInputType>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::TextBox::TextInputType>(this);
}


// Address: 0x1b9ca00 | Name: _ZN3RBX10Reflection8EnumDescINS_7TextBox13ReturnKeyTypeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::TextBox::ReturnKeyType>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::TextBox::ReturnKeyType> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "ReturnKeyType");
  *(_QWORD *)this = &off_29599A8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_29595D0, 6);
}


// Address: 0x1b9ca50 | Name: _ZN3RBX10Reflection7Variant7convertINS_7TextBox13ReturnKeyTypeEEERT_v
RBX::TextBox::ReturnKeyType *__fastcall RBX::Reflection::Variant::convert<RBX::TextBox::ReturnKeyType>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::TextBox::ReturnKeyType>(this);
}


// Address: 0x1b9ca60 | Name: _ZN3RBX15StringConverterINS_7TextBox13TextInputTypeEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::TextBox::TextInputType>::convertToValue(
        const std::string *text,
        RBX::TextBox::TextInputType *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::TextBox::TextInputType>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x1b9caa0 | Name: _ZN3RBX15StringConverterINS_7TextBox13ReturnKeyTypeEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::TextBox::ReturnKeyType>::convertToValue(
        const std::string *text,
        RBX::TextBox::ReturnKeyType *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::TextBox::ReturnKeyType>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x1b9cae0 | Name: _ZN3RBX7TextBox12setMultiLineEb
void __fastcall RBX::TextBox::setMultiLine(RBX::TextBox *this, bool value)
{
  if ( value != *((_BYTE *)this + 2056) )
  {
    *((_BYTE *)this + 2056) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A85880);
  }
}


// Address: 0x1b9cb00 | Name: _ZN3RBX7TextBox19setClearTextOnFocusEb
void __fastcall RBX::TextBox::setClearTextOnFocus(RBX::TextBox *this, bool value)
{
  if ( value != *((_BYTE *)this + 1882) )
  {
    *((_BYTE *)this + 1882) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A858D8);
  }
}


// Address: 0x1b9cb20 | Name: _ZN3RBX7TextBox12captureFocusEv
void __fastcall RBX::TextBox::captureFocus(RBX::TextBox *this)
{
  unsigned __int64 v2; // rbx
  unsigned __int64 v3; // rbx
  int v4; // ebp
  int v5; // r15d
  volatile signed __int32 *v6; // rdi
  const std::string *v7; // rax
  RBX::TextBox *v8; // rbx
  __int64 v9; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int v11; // ebp
  int v12; // ebx
  volatile signed __int32 *v13; // rdi
  boost::shared_ptr<RBX::InputObject> v14; // [rsp+0h] [rbp-38h] BYREF

  v2 = *((unsigned __int8 *)this + 1888);
  if ( (v2 & 1) != 0 )
    v3 = *((_QWORD *)this + 237);
  else
    v3 = v2 >> 1;
  v4 = *((_DWORD *)this + 502);
  v5 = *((_DWORD *)this + 504);
  *((_DWORD *)this + 502) = v3;
  *((_DWORD *)this + 504) = -1;
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 250);
  *(_OWORD *)((char *)this + 1992) = 0;
  if ( v6 && !_InterlockedSub(v6 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
  if ( v4 != (_DWORD)v3 )
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A85CD0);
  if ( v5 != -1 )
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A85D28);
  if ( !stru_2A85838.value )
    RBX::SetTextBoxFocused(this, this);
  v7 = (const std::string *)(*(__int64 (__fastcall **)(RBX::TextBox *))(*(_QWORD *)this + 640LL))(this);
  RBX::TextLayout::setSourceUtf8((RBX::TextBox *)((char *)this + 1496), v7);
  if ( *((_BYTE *)this + 1881) )
  {
    *((_BYTE *)this + 1881) = 0;
    v8 = this;
    while ( 1 )
    {
      v8 = (RBX::TextBox *)*((_QWORD *)v8 + 11);
      if ( !v8 )
        break;
      v9 = *((_QWORD *)v8 + 3);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v9 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        RBX::GuiLayerCollector::markAppearanceDirty(v8);
        break;
      }
    }
  }
  if ( *((_BYTE *)this + 1882) )
  {
    std::string::assign((char *)this + 1888, &uri_string);
    v11 = *((_DWORD *)this + 502);
    v12 = *((_DWORD *)this + 504);
    *((_DWORD *)this + 502) = 0;
    *((_DWORD *)this + 504) = -1;
    v13 = (volatile signed __int32 *)*((_QWORD *)this + 250);
    *(_OWORD *)((char *)this + 1992) = 0;
    if ( v13 && !_InterlockedSub(v13 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    if ( v11 )
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A85CD0);
    if ( v12 != -1 )
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A85D28);
  }
  *((_BYTE *)this + 1880) = 1;
  v14 = 0;
  RBX::TextBox::gainFocus(this, &v14);
}


// Address: 0x1b9cd10 | Name: _ZN3RBX7TextBox15releaseFocusLuaEb
void __fastcall RBX::TextBox::releaseFocusLua(RBX::TextBox *this, bool submitted)
{
  boost::shared_ptr<RBX::InputObject> v2; // [rsp+0h] [rbp-18h] BYREF

  v2 = 0;
  RBX::TextBox::releaseFocus(this, submitted, &v2, 0);
}


// Address: 0x1b9cd40 | Name: j__ZN3RBX16TextboxIsFocusedEPKNS_7TextBoxE
// attributes: thunk
bool __fastcall RBX::TextboxIsFocused(RBX::TextBox *this)
{
  return _ZN3RBX16TextboxIsFocusedEPKNS_7TextBoxE(this);
}


// Address: 0x1b9cd50 | Name: _ZN3RBX7TextBox17resetKeyboardModeEv
void __fastcall RBX::TextBox::resetKeyboardMode(RBX::TextBox *this)
{
  boost::shared_ptr<RBX::TextBox> v1; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::Instance> v3; // [rsp+0h] [rbp-38h]
  boost::shared_ptr<RBX::Instance> args; // [rsp+10h] [rbp-28h] BYREF

  v1 = RBX::shared_from<RBX::TextBox>(this);
  args = v3;
  rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)this + 269,
    (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)v1.pn.pi_, &args));
  pi = args.pn.pi_;
  if ( args.pn.pi_ && !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1b9ce70 | Name: _ZN3RBX7TextBox18setPlaceholderTextENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::TextBox::setPlaceholderText(
        RBX::Instance *instance,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        size_t a5,
        const void *a6)
{
  unsigned __int64 descriptor_low; // rcx
  void *v9; // rax
  std::string *px; // rdx
  unsigned __int64 v11; // rsi
  std::string *v12; // rdi
  _BYTE *v13; // rsi
  const std::string *v14; // rax

  descriptor_low = LOBYTE(instance[16].descriptor);
  v9 = (void *)(descriptor_low >> 1);
  px = (std::string *)(descriptor_low >> 1);
  if ( (descriptor_low & 1) != 0 )
    px = instance[16].xmlId.px;
  v11 = *a2;
  if ( (v11 & 1) != 0 )
    v12 = (std::string *)*((_QWORD *)a2 + 1);
  else
    v12 = (std::string *)(v11 >> 1);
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
      LODWORD(px) = *((unsigned __int8 *)&instance[16].descriptor + descriptor_low + 1);
      if ( (_BYTE)px != v13[descriptor_low] )
        break;
      if ( v9 == (void *)++descriptor_low )
        return;
    }
    goto LABEL_18;
  }
  if ( px && memcmp(instance[16].registry.px, v13, (size_t)px) )
  {
LABEL_18:
    std::string::operator=((soap *)&instance[16].descriptor, (int)a2, (int)px, (void *)descriptor_low, a5, a6);
    RBX::Instance::raisePropertyChanged(instance, &stru_2A85B18);
    RBX::LocalizationService::localizeTextForInstance(
      instance,
      (const std::string *)&instance[16].descriptor,
      (std::string *)&instance[16].guid);
    v14 = (const std::string *)(*((__int64 (__fastcall **)(RBX::Instance *))instance->_vptr$EventSource + 80))(instance);
    RBX::TextLayout::setSourceUtf8((RBX::TextLayout *)&instance[11].parent, v14);
  }
}


// Address: 0x1b9cfd0 | Name: _ZN3RBX7TextBox21setManualFocusReleaseEb
void __fastcall RBX::TextBox::setManualFocusRelease(RBX::TextBox *this, bool val)
{
  if ( val != *((_BYTE *)this + 1969) )
  {
    *((_BYTE *)this + 1969) = val;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A85BC8);
  }
}


// Address: 0x1b9cff0 | Name: _ZN3RBX7TextBox18setShowNativeInputEb
void __fastcall RBX::TextBox::setShowNativeInput(RBX::TextBox *this, bool val)
{
  *((_BYTE *)this + 1970) = val;
  RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A85C20);
}


// Address: 0x1b9d010 | Name: _ZN3RBX7TextBox21setOverlayNativeInputEb
void __fastcall RBX::TextBox::setOverlayNativeInput(RBX::TextBox *this, bool val)
{
  *((_BYTE *)this + 1971) = val;
  RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A85C78);
}


// Address: 0x1b9d030 | Name: _ZNK3RBX7TextBox17getCursorPositionEv
int __fastcall RBX::TextBox::getCursorPosition(const RBX::TextBox *this)
{
  int v1; // ecx
  int result; // eax

  v1 = *((_DWORD *)this + 502);
  result = v1 + 1;
  if ( v1 == -1 )
    return -1;
  return result;
}


// Address: 0x1b9d040 | Name: _ZN3RBX7TextBox20setCursorPositionLuaEi
void __fastcall RBX::TextBox::setCursorPositionLua(RBX::TextBox *this, int value)
{
  unsigned __int64 v3; // rax
  const char *v4; // rdi
  size_t v5; // rax
  int first; // r14d
  bool v7; // cl
  bool v8; // al
  RBX::TextBox *v9; // rdi
  RBX::TextBox *v10; // rsi
  int v11; // ebp
  int v12; // eax
  volatile signed __int32 *v13; // rdi

  v3 = *((unsigned __int8 *)this + 1368);
  if ( (v3 & 1) != 0 )
  {
    v5 = *((_QWORD *)this + 172);
    v4 = (const char *)*((_QWORD *)this + 173);
    if ( value != -1 )
      goto LABEL_3;
LABEL_10:
    v8 = *((_DWORD *)this + 502) != -1;
    first = -1;
    v7 = 0;
    goto LABEL_11;
  }
  v4 = (char *)this + 1369;
  v5 = v3 >> 1;
  if ( value == -1 )
    goto LABEL_10;
LABEL_3:
  first = 0;
  if ( value >= 2 )
  {
    first = v5;
    if ( (int)v5 >= value )
      first = RBX::getSpanOfGraphemeAt(v4, v5, value - 1).first;
  }
  v7 = first != -1;
  v8 = *((_DWORD *)this + 502) != -1;
  if ( *((_DWORD *)this + 502) == -1 && first != -1 )
  {
    v9 = this;
    v10 = this;
    goto LABEL_14;
  }
LABEL_11:
  if ( v7 || !v8 )
    goto LABEL_15;
  v10 = 0;
  v9 = this;
LABEL_14:
  RBX::SetTextBoxFocused(v9, v10);
LABEL_15:
  v11 = *((_DWORD *)this + 502);
  v12 = *((_DWORD *)this + 504);
  *((_DWORD *)this + 502) = first;
  if ( first == -1 || v12 == -1 )
  {
    v13 = (volatile signed __int32 *)*((_QWORD *)this + 250);
    *(_OWORD *)((char *)this + 1992) = 0;
    if ( v13 )
    {
      if ( !_InterlockedSub(v13 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    }
  }
  if ( v11 != first )
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A85CD0);
}


// Address: 0x1b9d150 | Name: _ZNK3RBX7TextBox20getSelectionStartLuaEv
int __fastcall RBX::TextBox::getSelectionStartLua(const RBX::TextBox *this)
{
  int v1; // ecx
  int result; // eax

  v1 = *((_DWORD *)this + 504);
  result = v1 + 1;
  if ( v1 == -1 )
    return -1;
  return result;
}


// Address: 0x1b9d160 | Name: _ZN3RBX7TextBox20setSelectionStartLuaEi
void __fastcall RBX::TextBox::setSelectionStartLua(RBX::TextBox *this, int value)
{
  unsigned __int64 v3; // rax
  const char *v4; // rdi
  size_t v5; // rax
  int first; // r14d
  int v7; // eax
  int v8; // ebp
  volatile signed __int32 *v9; // rdi

  v3 = *((unsigned __int8 *)this + 1368);
  if ( (v3 & 1) != 0 )
  {
    v5 = *((_QWORD *)this + 172);
    v4 = (const char *)*((_QWORD *)this + 173);
    if ( value != -1 )
      goto LABEL_3;
LABEL_7:
    first = -1;
    goto LABEL_8;
  }
  v4 = (char *)this + 1369;
  v5 = v3 >> 1;
  if ( value == -1 )
    goto LABEL_7;
LABEL_3:
  first = 0;
  if ( value >= 2 )
  {
    first = v5;
    if ( (int)v5 >= value )
      first = RBX::getSpanOfGraphemeAt(v4, v5, value - 1).first;
  }
LABEL_8:
  v7 = *((_DWORD *)this + 502);
  v8 = *((_DWORD *)this + 504);
  *((_DWORD *)this + 504) = first;
  if ( first == -1 || v7 == -1 )
  {
    v9 = (volatile signed __int32 *)*((_QWORD *)this + 250);
    *(_OWORD *)((char *)this + 1992) = 0;
    if ( v9 )
    {
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  if ( v8 != first )
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A85D28);
}


// Address: 0x1b9d230 | Name: _ZN3RBX7TextBox15setTextEditableEb
void __fastcall RBX::TextBox::setTextEditable(RBX::TextBox *this, bool value)
{
  if ( *((_BYTE *)this + 1973) != value )
  {
    *((_BYTE *)this + 1973) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A85D80);
  }
}


// Address: 0x1b9d250 | Name: _ZN3RBX7TextBox16setTextInputTypeENS0_13TextInputTypeE
void __fastcall RBX::TextBox::setTextInputType(RBX::TextBox *this, RBX::TextBox::TextInputType value)
{
  if ( *((_DWORD *)this + 515) != value )
  {
    *((_DWORD *)this + 515) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A85DD8);
  }
}


// Address: 0x1b9d270 | Name: _ZN3RBX7TextBox16setReturnKeyTypeENS0_13ReturnKeyTypeE
void __fastcall RBX::TextBox::setReturnKeyType(RBX::TextBox *this, RBX::TextBox::ReturnKeyType value)
{
  if ( *((_DWORD *)this + 516) != value )
  {
    *((_DWORD *)this + 516) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A85E40);
  }
}


// Address: 0x1b9d290 | Name: _ZN3RBX16TextboxIsFocusedEPKNS_7TextBoxE
bool __fastcall RBX::TextboxIsFocused(const RBX::TextBox *textbox)
{
  const RBX::TextBox *v2; // rax
  const RBX::TextBox *v3; // rbx
  __int64 v4; // r12
  bool v5; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  RBX::TextBox *v8; // rdi
  boost::shared_ptr<RBX::Instance>::element_type *v9; // rsi
  boost::shared_ptr<RBX::Instance> FocusedTextBox; // rax
  const RBX::TextBox *v11; // r15
  volatile signed __int32 *v12; // rbx
  __int64 v13; // rbx
  RBX::Reflection::ClassDescriptor *v14; // rax
  _BYTE v16[16]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  const RBX::TextBox *v18; // [rsp+18h] [rbp-30h] BYREF
  RBX::TextBox *v19; // [rsp+20h] [rbp-28h]

  if ( !textbox )
    return 0;
  v2 = (const RBX::TextBox *)*((_QWORD *)textbox + 11);
  if ( v2 )
  {
    do
    {
      v3 = v2;
      v2 = (const RBX::TextBox *)*((_QWORD *)v2 + 11);
    }
    while ( v2 );
  }
  else
  {
    v3 = textbox;
  }
  v4 = *((_QWORD *)v3 + 3);
  v5 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    return v5;
  px = RBX::ServiceProvider::refByClass<RBX::UserInputService>(v3)->px;
  if ( !px )
    return 0;
  RBX::GuiBase2d::getParentWindowId((RBX::GuiBase2d *)v16, (__int64)textbox);
  v8 = (RBX::TextBox *)&v18;
  v9 = px;
  FocusedTextBox = RBX::UserInputService::getFocusedTextBox((RBX::UserInputService *)px, (const std::string *)v16);
  v11 = v18;
  v12 = (volatile signed __int32 *)v19;
  if ( v19 )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)v19 + 2, 1u) )
    {
      v8 = (RBX::TextBox *)v12;
      (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Instance>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v12 + 16LL))(
        v12,
        v9,
        FocusedTextBox.pn.pi_);
      if ( !_InterlockedSub(v12 + 3, 1u) )
      {
        v8 = (RBX::TextBox *)v12;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
      }
    }
  }
  if ( v11 )
  {
    v13 = *((_QWORD *)v11 + 3);
    v14 = Class_getDescriptorPtr(v8);
    if ( *(unsigned __int16 *)(v13 + 726) - (unsigned int)*((unsigned __int16 *)v14 + 363) > *((unsigned __int16 *)v14
                                                                                             + 364) )
      v11 = 0;
    v5 = v11 == textbox;
    if ( (v16[0] & 1) != 0 )
      goto LABEL_20;
  }
  else
  {
    v5 = 0;
    if ( (v16[0] & 1) != 0 )
LABEL_20:
      operator delete(ptr);
  }
  return v5;
}


// Address: 0x1b9d3f0 | Name: _ZN3RBX17SetTextBoxFocusedEPNS_7TextBoxES1_
void __fastcall RBX::SetTextBoxFocused(RBX::TextBox *ctx, RBX::TextBox *textbox)
{
  RBX::TextBox *v2; // rax
  RBX::TextBox *v3; // rbx
  __int64 v4; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  boost::shared_ptr<RBX::TextBox> v7; // rdx
  volatile signed __int32 *v8; // rbx
  __int64 v9; // [rsp+0h] [rbp-48h] BYREF
  volatile signed __int32 *v10; // [rsp+8h] [rbp-40h]
  _BYTE v11[16]; // [rsp+10h] [rbp-38h] BYREF
  void *ptr; // [rsp+20h] [rbp-28h]

  if ( ctx )
  {
    v2 = (RBX::TextBox *)*((_QWORD *)ctx + 11);
    if ( v2 )
    {
      do
      {
        v3 = v2;
        v2 = (RBX::TextBox *)*((_QWORD *)v2 + 11);
      }
      while ( v2 );
    }
    else
    {
      v3 = ctx;
    }
    v4 = *((_QWORD *)v3 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::UserInputService>(v3)->px;
      if ( px )
      {
        RBX::GuiBase2d::getParentWindowId((RBX::GuiBase2d *)v11, (__int64)ctx);
        RBX::shared_from<RBX::TextBox>(textbox);
        v7.px = &v9;
        RBX::UserInputService::setFocusedTextBox((RBX::UserInputService *)px, (const std::string *)v11, v7);
        v8 = v10;
        if ( v10 )
        {
          if ( !_InterlockedSub(v10 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
            if ( !_InterlockedSub(v8 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
          }
        }
        if ( (v11[0] & 1) != 0 )
          operator delete(ptr);
      }
    }
  }
}


// Address: 0x1b9d540 | Name: _ZN3RBX7TextBoxC2Ev
void __fastcall RBX::TextBox::TextBox(RBX::TextBox *this)
{
  __m128 v1; // xmm0
  RBX::BrickColor v2; // [rsp+8h] [rbp-60h] BYREF
  __int128 v3; // [rsp+10h] [rbp-58h] BYREF
  void *ptr; // [rsp+20h] [rbp-48h]
  RBX::Color3 textColor; // [rsp+30h] [rbp-38h] BYREF
  G3D::Color3 v6; // 0:kr00_12.12

  v1 = 0;
  *((_QWORD *)&v3 + 1) = 0;
  ptr = 0;
  LOBYTE(v3) = 14;
  strcpy((char *)&v3 + 1, "TextBox");
  v2.number = RBX::BrickColor::Number::brick_26;
  v6 = RBX::BrickColor::color3(&v2);
  v1.m128_i32[0] = LODWORD(v6.r);
  v1.m128_i32[1] = LODWORD(v6.g);
  _mm_storel_ps((double *)&textColor.r, v1);
  textColor.b = v6.b;
  RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::GuiTextMixin<char const*,bool>(
    this,
    (const std::string *)&v3,
    &textColor,
    "TextBox",
    1);
  if ( (v3 & 1) != 0 )
    operator delete(ptr);
  RBX::HeartbeatInstance::HeartbeatInstance((RBX::HeartbeatInstance *)((char *)this + 1864));
  *(_QWORD *)this = off_2959640;
  *((_QWORD *)this + 16) = &off_29598F8;
  *((_QWORD *)this + 233) = &off_2959948;
  *((_WORD *)this + 940) = 0;
  *((_BYTE *)this + 1882) = 1;
  *((_OWORD *)this + 119) = 0;
  *((_OWORD *)this + 120) = 0;
  *((_OWORD *)this + 118) = 0;
  *((_BYTE *)this + 1912) = 14;
  *((_BYTE *)this + 1919) = 120;
  *(_WORD *)((char *)this + 1917) = 28482;
  *(_DWORD *)((char *)this + 1913) = 1954047316;
  *((_BYTE *)this + 1920) = 0;
  *((_OWORD *)this + 122) = 0;
  *((_OWORD *)this + 121) = 0;
  *((_DWORD *)this + 492) = 65537;
  *((_WORD *)this + 986) = 256;
  *((_BYTE *)this + 1974) = 0;
  *(_OWORD *)((char *)this + 1992) = 0;
  *(_OWORD *)((char *)this + 1976) = 0;
  *((_DWORD *)this + 502) = 0;
  *((_DWORD *)this + 503) = -1;
  *((_DWORD *)this + 504) = -1;
  *((_DWORD *)this + 512) = 0;
  *((_BYTE *)this + 2056) = 0;
  *((_DWORD *)this + 515) = 0;
  *((_DWORD *)this + 516) = 0;
  *(_OWORD *)((char *)this + 2072) = 0;
  *((_QWORD *)this + 261) = 0;
  *((_BYTE *)this + 2073) = 0;
  *((_OWORD *)this + 131) = 0;
  *((_QWORD *)this + 264) = 0;
  *((_BYTE *)this + 2097) = 0;
  *(G3D::Color3 *)((char *)this + 2120) = *G3D::Color3::gray();
  *(_OWORD *)((char *)this + 2168) = 0;
  *(_OWORD *)((char *)this + 2152) = 0;
  *(_OWORD *)((char *)this + 2136) = 0;
  *((_BYTE *)this + 1338) = 1;
  RBX::TextLayout::setIgnoreWhitespace((RBX::TextBox *)((char *)this + 1496), 0);
}


// Address: 0x1b9d8e0 | Name: _ZN3RBX7TextBox26retranslatePlaceholderTextEv
void __fastcall RBX::TextBox::retranslatePlaceholderText(RBX::TextBox *this)
{
  const std::string *v1; // rax

  RBX::LocalizationService::localizeTextForInstance(
    (RBX::Instance *)this,
    (RBX::TextBox *)((char *)this + 2072),
    (RBX::TextBox *)((char *)this + 2096));
  v1 = (const std::string *)(*(__int64 (__fastcall **)(RBX::TextBox *))(*(_QWORD *)this + 640LL))(this);
  RBX::TextLayout::setSourceUtf8((RBX::TextBox *)((char *)this + 1496), v1);
}


// Address: 0x1b9d920 | Name: _ZN3RBX7TextBox14setCursorRangeEii
void __fastcall RBX::TextBox::setCursorRange(RBX::TextBox *this, int newCursorPos, int newSelectionStart)
{
  int v5; // r12d
  int v6; // r15d
  volatile signed __int32 *v7; // rdi

  v5 = *((_DWORD *)this + 502);
  v6 = *((_DWORD *)this + 504);
  *((_DWORD *)this + 502) = newCursorPos;
  *((_DWORD *)this + 504) = newSelectionStart;
  if ( newCursorPos == -1 || newSelectionStart == -1 )
  {
    v7 = (volatile signed __int32 *)*((_QWORD *)this + 250);
    *(_OWORD *)((char *)this + 1992) = 0;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  if ( v5 != newCursorPos )
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A85CD0);
  if ( v6 != newSelectionStart )
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A85D28);
}


// Address: 0x1b9d9c0 | Name: _ZN3RBX7TextBox17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::TextBox::onServiceProvider(
        RBX::TextBox *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  int v4; // edx
  void *v5; // rcx
  size_t v6; // r8
  const void *v7; // r9
  RBX::UserInputService *v8; // rax
  rbx::signals::signal_base *v9; // rbx
  unsigned int v10; // r15d
  void *v11; // rbp
  rbx::signals::connection *v12; // r14
  void *v13; // rdi
  void *ptr[2]; // [rsp+0h] [rbp-38h] BYREF

  if ( oldProvider )
  {
    std::string::assign((char *)this + 1888, &uri_string);
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 267);
    if ( !newProvider )
    {
      *(_OWORD *)ptr = 0;
      RBX::TextBox::releaseFocus(this, 0, (const boost::shared_ptr<RBX::InputObject> *)ptr, 0);
    }
  }
  RBX::GuiObject::onServiceProvider((RBX::GuiObject *)this, oldProvider, newProvider);
  if ( stru_2AAB438.value )
  {
    if ( !newProvider )
      return;
  }
  else
  {
    RBX::HeartbeatInstance::onServiceProviderHeartbeatInstance(
      (RBX::HeartbeatInstance *)((char *)this + 1864),
      oldProvider,
      newProvider);
    if ( !newProvider )
      return;
  }
  std::string::operator=((soap *)((char *)this + 1888), (_DWORD)this + 1368, v4, v5, v6, v7);
  v8 = RBX::ServiceProvider::create<RBX::UserInputService>(newProvider);
  if ( v8 )
  {
    v9 = (rbx::signals::signal_base *)v8;
    v10 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
    v11 = operator new(0x30u);
    v9 += 46;
    *(_QWORD *)v11 = 0x100000000LL;
    *((_QWORD *)v11 + 1) = rbx::signals::slot_with_functor<RBX::TextBox::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_0,char const*,bool,boost::shared_ptr<RBX::InputObject> const&>::do_call;
    *((_QWORD *)v11 + 2) = rbx::signals::slot_with_functor<RBX::TextBox::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_0,char const*,bool,boost::shared_ptr<RBX::InputObject> const&>::do_dtor;
    *((_QWORD *)v11 + 3) = 0;
    *((_QWORD *)v11 + 4) = v9;
    *((_QWORD *)v11 + 5) = this;
    rbx::signals::signal_base::insert(v9, (rbx::signals::slot_base *)v11);
    ptr[0] = v11;
    _InterlockedAdd((volatile signed __int32 *)v11 + 1, 1u);
    RBX::Memory::setCurrentCategory(v10);
    v12 = (rbx::signals::connection *)((char *)this + 2136);
    if ( rbx::signals::connection::operator!=(
           (const rbx::signals::connection *)this + 267,
           (const rbx::signals::connection *)ptr) )
    {
      rbx::signals::connection::disconnect(v12);
      rbx::signals::connection::operator=(v12, (const rbx::signals::connection *)ptr);
    }
    v13 = ptr[0];
    if ( ptr[0] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)ptr[0] + 1, 1u) )
        operator delete(v13);
    }
  }
}


// Address: 0x1b9db90 | Name: _ZN3RBX7TextBox12releaseFocusEbRKN5boost10shared_ptrINS_11InputObjectEEEPNS_8InstanceE
void __fastcall RBX::TextBox::releaseFocus(
        RBX::TextBox *this,
        bool enterPressed,
        const boost::shared_ptr<RBX::InputObject> *inputThatCausedFocusLoss,
        RBX::Instance *contextLocalCharacter)
{
  RBX::Instance *LocalCharacter; // rax
  RBX::Humanoid *v8; // rax
  RBX::Humanoid *v9; // rbp
  char v10; // al
  char v11; // cl
  int v12; // eax
  int v13; // ebp
  int v14; // r12d
  volatile signed __int32 *v15; // rdi
  volatile signed __int32 *v16; // rdi
  const std::string *v17; // rax
  RBX::TextBox *v18; // rbp
  __int64 v19; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::DataModel *v21; // rax
  _BYTE v22[16]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  if ( RBX::TextboxIsFocused(this) )
  {
    if ( !contextLocalCharacter )
      contextLocalCharacter = (RBX::Instance *)this;
    LocalCharacter = (RBX::Instance *)RBX::Players::findLocalCharacter(contextLocalCharacter);
    v8 = RBX::Humanoid::modelIsCharacter(LocalCharacter);
    if ( v8 )
    {
      v9 = v8;
      v10 = RBX::globalRand();
      v11 = 1;
      v12 = v10 & 0x7F;
      if ( v12 )
        v11 = v12;
      *((_BYTE *)v9 + 704) = -v11;
    }
    std::string::basic_string(v22, (char *)this + 1888);
    RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setTextFromInput(
      this,
      (std::string *)v22);
    if ( (v22[0] & 1) != 0 )
      operator delete(ptr);
    v13 = *((_DWORD *)this + 502);
    v14 = *((_DWORD *)this + 504);
    *((_DWORD *)this + 502) = -1;
    *((_DWORD *)this + 504) = -1;
    v15 = (volatile signed __int32 *)*((_QWORD *)this + 250);
    *(_OWORD *)((char *)this + 1992) = 0;
    if ( v15 && !_InterlockedSub(v15 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
    if ( v13 != -1 )
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A85CD0);
    if ( v14 != -1 )
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A85D28);
    v16 = (volatile signed __int32 *)*((_QWORD *)this + 250);
    *(_OWORD *)((char *)this + 1992) = 0;
    if ( v16 && !_InterlockedSub(v16 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
    RBX::SetTextBoxFocused(this, 0);
    v17 = (const std::string *)(*(__int64 (__fastcall **)(RBX::TextBox *))(*(_QWORD *)this + 640LL))(this);
    RBX::TextLayout::setSourceUtf8((RBX::TextBox *)((char *)this + 1496), v17);
    if ( *((_BYTE *)this + 1881) )
    {
      *((_BYTE *)this + 1881) = 0;
      v18 = this;
      while ( 1 )
      {
        v18 = (RBX::TextBox *)*((_QWORD *)v18 + 11);
        if ( !v18 )
          break;
        v19 = *((_QWORD *)v18 + 3);
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v19 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        {
          RBX::GuiLayerCollector::markAppearanceDirty(v18);
          break;
        }
      }
    }
    *((_DWORD *)this + 512) = 0;
    v21 = RBX::DataModel::get((RBX::Instance *)this);
    if ( v21 )
      *((_BYTE *)v21 + 1472) = 0;
    RBX::TextBox::setFocusLost(this, enterPressed, inputThatCausedFocusLoss);
  }
}


// Address: 0x1b9dd90 | Name: _ZN3RBX7TextBox17onAncestorChangedERKNS_15AncestorChangedE
void __fastcall RBX::TextBox::onAncestorChanged(RBX::TextBox *this, const RBX::AncestorChanged *event)
{
  const std::string *v2; // rax
  boost::shared_ptr<RBX::InputObject> v3[2]; // [rsp+0h] [rbp-28h] BYREF

  if ( stru_2A857F0.value )
  {
    v3[0] = 0;
    RBX::TextBox::releaseFocus(this, 0, v3, event->oldParent);
    RBX::GuiObject::onAncestorChanged((RBX::GuiObject *)this, event);
  }
  else
  {
    RBX::GuiObject::onAncestorChanged((RBX::GuiObject *)this, event);
    v3[0] = 0;
    RBX::TextBox::releaseFocus(this, 0, v3, event->oldParent);
  }
  RBX::LocalizationService::localizeTextForInstance(
    (RBX::Instance *)this,
    (RBX::TextBox *)((char *)this + 2072),
    (RBX::TextBox *)((char *)this + 2096));
  v2 = (const std::string *)(*(__int64 (__fastcall **)(RBX::TextBox *))(*(_QWORD *)this + 640LL))(this);
  RBX::TextLayout::setSourceUtf8((RBX::TextBox *)((char *)this + 1496), v2);
}


// Address: 0x1b9de40 | Name: _ZN3RBX7TextBox7processERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::GuiResponse *__fastcall RBX::TextBox::process(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::TextBox *this,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  RBX::TextBox *v4; // rax
  RBX::TextBox *v5; // rbx
  boost::shared_ptr<RBX::Instance>::element_type *px; // r13
  __int64 v7; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::TextBox *v9; // rax
  boost::weak_ptr<RBX::Instance> target; // xmm0
  RBX::GuiResponse v12; // [rsp+8h] [rbp-50h] BYREF

  if ( this )
  {
    v4 = (RBX::TextBox *)*((_QWORD *)this + 11);
    if ( v4 )
    {
      do
      {
        v5 = v4;
        v4 = (RBX::TextBox *)*((_QWORD *)v4 + 11);
      }
      while ( v4 );
    }
    else
    {
      v5 = this;
    }
    v7 = *((_QWORD *)v5 + 3);
    px = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v7 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      px = RBX::ServiceProvider::refByClass<RBX::Workspace>(v5)->px;
  }
  else
  {
    px = 0;
  }
  v9 = this;
  do
  {
    v9 = (RBX::TextBox *)*((_QWORD *)v9 + 11);
    if ( v9 == (RBX::TextBox *)px )
    {
      *(_QWORD *)&retstr->response = 0;
      retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
      target = 0;
      goto LABEL_17;
    }
  }
  while ( v9 );
  RBX::GuiObject::process(&v12, (RBX::GuiObject *)this, event);
  if ( *((_DWORD *)event->px + 32) == 9 && *((_DWORD *)event->px + 34) == 2 )
    RBX::TextBox::releaseFocus(this, 0, event, 0);
  retstr->mouseWasOver = v12.mouseWasOver;
  *(_QWORD *)&retstr->response = *(_QWORD *)&v12.response;
  target = v12.target;
LABEL_17:
  retstr->target = target;
  return retstr;
}


// Address: 0x1b9df80 | Name: _ZNK3RBX7TextBox21shouldAcceptUserInputEv
bool __fastcall RBX::TextBox::shouldAcceptUserInput(const RBX::TextBox *this)
{
  const RBX::TextBox *v1; // rbx
  const RBX::TextBox *v2; // rax
  const RBX::TextBox *v3; // r14
  boost::shared_ptr<RBX::Instance>::element_type *px; // r15
  __int64 v5; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v1 = this;
  if ( this )
  {
    v2 = (const RBX::TextBox *)*((_QWORD *)this + 11);
    if ( v2 )
    {
      do
      {
        v3 = v2;
        v2 = (const RBX::TextBox *)*((_QWORD *)v2 + 11);
      }
      while ( v2 );
    }
    else
    {
      v3 = this;
    }
    v5 = *((_QWORD *)v3 + 3);
    px = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      px = RBX::ServiceProvider::refByClass<RBX::Workspace>(v3)->px;
  }
  else
  {
    px = 0;
  }
  while ( 1 )
  {
    v1 = (const RBX::TextBox *)*((_QWORD *)v1 + 11);
    if ( v1 == (const RBX::TextBox *)px )
      break;
    if ( !v1 )
      return 1;
  }
  return 0;
}


// Address: 0x1b9e020 | Name: _ZN3RBX7TextBox20preProcessMouseEventERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::GuiResponse *__fastcall RBX::TextBox::preProcessMouseEvent(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::TextBox *this,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  __m128 v3; // xmm0
  __m128 v4; // xmm1
  RBX::Rect2D Rect2D; // kr00_16
  __m128 v8; // xmm7
  __m128 v9; // xmm6
  __m128 v10; // xmm2
  float v11; // xmm3_4
  float v12; // xmm8_4
  float v13; // xmm9_4
  __m128 v14; // xmm5
  float v15; // xmm4_4
  float v16; // xmm8_4
  __m128 v17; // xmm6
  bool v18; // bl
  float v19; // xmm1_4
  _DWORD *px; // rax
  RBX::Vector2 v21; // xmm0_8
  unsigned __int64 v22; // rax
  int v23; // ecx
  volatile signed __int32 *v24; // rbx
  signed __int32 v25; // eax
  signed __int32 v26; // ett
  __int64 v27; // rbp
  RBX::Vector2 v28; // xmm0_8
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // r12
  RBX::Rect2D v31; // kr10_16
  unsigned __int64 v32; // r12
  unsigned __int64 v33; // r12
  RBX::Rect2D v34; // kr20_16
  unsigned __int64 v35; // r12
  int v36; // ebp
  int v37; // ebx
  volatile signed __int32 *v38; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v40; // rdi
  boost::weak_ptr<RBX::Instance> target; // xmm0
  int v42; // ecx
  int v43; // ebx
  int v44; // ebp
  volatile signed __int32 *v45; // rdi
  bool IsFocused; // al
  volatile signed __int32 *v48; // rbx
  signed __int32 v49; // eax
  signed __int32 v50; // ett
  __int64 v51; // rbp
  volatile signed __int32 *v52; // rdi
  int v53; // ebx
  volatile signed __int32 *v54; // rdi
  RBX::Vector2 cursorPos[2]; // [rsp+0h] [rbp-78h]
  float cursorPosa; // [rsp+0h] [rbp-78h]
  float cursorPosb; // [rsp+0h] [rbp-78h]
  int cursorPosc; // [rsp+0h] [rbp-78h]
  __m128 v59; // [rsp+10h] [rbp-68h]
  __m128 v60; // [rsp+10h] [rbp-68h]
  RBX::GuiResponse v61; // [rsp+28h] [rbp-50h] BYREF

  *(double *)v3.m128_u64 = (*(double (__fastcall **)(RBX::TextBox *))(*(_QWORD *)this + 400LL))(this);
  *(__m128 *)&cursorPos[0].x = v3;
  v59 = v4;
  Rect2D = RBX::GuiBase2d::getRect2D((const RBX::GuiBase2d *)this);
  *(G3D::Vector2 *)v4.m128_f32 = Rect2D.max;
  *(G3D::Vector2 *)v3.m128_f32 = Rect2D.min;
  v8 = *(__m128 *)&cursorPos[0].x;
  v9 = 0;
  if ( Rect2D.max.x <= cursorPos[0].x
    || (v10 = _mm_shuffle_ps(*(__m128 *)&cursorPos[0].x, *(__m128 *)&cursorPos[0].x, 229),
        v11 = _mm_shuffle_ps(v4, v4, 229).m128_f32[0],
        v11 <= v10.m128_f32[0])
    || v59.m128_f32[0] <= Rect2D.min.x )
  {
    v14 = 0;
  }
  else
  {
    v12 = _mm_shuffle_ps(v59, v59, 229).m128_f32[0];
    v13 = _mm_shuffle_ps(v3, v3, 229).m128_f32[0];
    v14 = 0;
    if ( v12 > v13 )
    {
      v8.m128_f32[0] = fmaxf(cursorPos[0].x, Rect2D.min.x);
      v10.m128_f32[0] = fmaxf(v10.m128_f32[0], v13);
      v15 = fminf(v59.m128_f32[0], Rect2D.max.x);
      v16 = fminf(v12, v11);
      v17 = v8;
      v17.m128_f32[0] = fminf(v8.m128_f32[0], v15);
      v3 = v10;
      v3.m128_f32[0] = fminf(v10.m128_f32[0], v16);
      v9 = _mm_unpacklo_ps(v17, v3);
      v8.m128_f32[0] = fmaxf(v8.m128_f32[0], v15);
      v10.m128_f32[0] = fmaxf(v10.m128_f32[0], v16);
      v14 = _mm_unpacklo_ps(v8, v10);
    }
  }
  v60 = v14;
  *(G3D::Vector2 *)v3.m128_f32 = RBX::InputObject::get2DPosition((const RBX::InputObject *)event->px);
  if ( v3.m128_f32[0] >= v9.m128_f32[0] )
  {
    v19 = _mm_shuffle_ps(v3, v3, 229).m128_f32[0];
    v18 = 0;
    if ( v19 >= _mm_shuffle_ps(v9, v9, 229).m128_f32[0] && v60.m128_f32[0] >= v3.m128_f32[0] )
      v18 = _mm_shuffle_ps(v60, v60, 229).m128_f32[0] >= v19;
  }
  else
  {
    v18 = 0;
  }
  if ( *((_DWORD *)event->px + 34)
    || *((_DWORD *)event->px + 32)
    || !*((_BYTE *)this + 1968)
    || !v18
    || stru_2A85868.value && RBX::TextboxIsFocused(this) )
  {
    if ( stru_2A85868.value
      && !*((_DWORD *)event->px + 34)
      && !*((_DWORD *)event->px + 32)
      && v18
      && RBX::TextboxIsFocused(this) )
    {
      v21 = RBX::InputObject::get2DPosition((const RBX::InputObject *)event->px);
      cursorPosa = v21.x;
      v22 = *((unsigned __int8 *)this + 1368);
      if ( (v22 & 1) != 0 )
      {
        if ( !*((_QWORD *)this + 172) )
          goto LABEL_55;
      }
      else if ( !(v22 >> 1) )
      {
        goto LABEL_55;
      }
      LODWORD(v30) = RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getPosInString(
                       (const RBX::Instance *)this,
                       v21);
      if ( (v30 & 0x80000000) == 0LL )
      {
LABEL_64:
        v36 = *((_DWORD *)this + 502);
        v37 = *((_DWORD *)this + 504);
        *((_DWORD *)this + 502) = v30;
        *((_DWORD *)this + 504) = -1;
        v38 = (volatile signed __int32 *)*((_QWORD *)this + 250);
        *(_OWORD *)((char *)this + 1992) = 0;
        if ( v38 && !_InterlockedSub(v38 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 24LL))(v38);
        if ( v36 != (_DWORD)v30 )
          RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A85CD0);
        if ( v37 != -1 )
          RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A85D28);
        if ( *((_DWORD *)this + 502) != -1 )
        {
          *((_QWORD *)this + 249) = event->px;
          pi = event->pn.pi_;
          v40 = (volatile signed __int32 *)*((_QWORD *)this + 250);
          if ( pi != (boost::detail::sp_counted_base *)v40 )
          {
            if ( pi )
            {
              _InterlockedAdd(&pi->weak_count_, 1u);
              v40 = (volatile signed __int32 *)*((_QWORD *)this + 250);
            }
            if ( v40 && !_InterlockedSub(v40 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 24LL))(v40);
            *((_QWORD *)this + 250) = pi;
          }
        }
        goto LABEL_79;
      }
LABEL_55:
      v31 = RBX::GuiBase2d::getRect2D((const RBX::GuiBase2d *)this);
      LODWORD(v30) = 0;
      if ( (float)((float)(v31.max.x + v31.min.x) * 0.5) <= cursorPosa )
      {
        v32 = *((unsigned __int8 *)this + 1888);
        if ( (v32 & 1) != 0 )
          v30 = *((_QWORD *)this + 237);
        else
          v30 = v32 >> 1;
      }
      goto LABEL_64;
    }
    px = event->px;
    if ( !*((_DWORD *)event->px + 34) && px[32] == 0 && !v18 )
    {
      if ( RBX::TextboxIsFocused(this) )
      {
        if ( !*((_BYTE *)this + 1969) )
          RBX::TextBox::releaseFocus(this, 0, event, 0);
        goto LABEL_37;
      }
      px = event->px;
    }
    if ( px[32] == 3 )
    {
      if ( RBX::TextboxIsFocused(this) )
      {
LABEL_37:
        *(_QWORD *)&retstr->response = 0;
LABEL_80:
        retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
        target = 0;
        goto LABEL_96;
      }
      px = event->px;
    }
    v23 = px[32];
    if ( v23 | px[34] ^ 2 && v23 != 4 )
      goto LABEL_93;
    if ( !*((_BYTE *)this + 1968) )
      goto LABEL_93;
    v24 = (volatile signed __int32 *)*((_QWORD *)this + 250);
    if ( !v24 )
      goto LABEL_93;
    v25 = *((_DWORD *)v24 + 2);
    do
    {
      if ( !v25 )
        goto LABEL_93;
      v26 = v25;
      v25 = _InterlockedCompareExchange(v24 + 2, v25 + 1, v25);
    }
    while ( v26 != v25 );
    v27 = *((_QWORD *)this + 249);
    if ( !_InterlockedSub(v24 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
      if ( !_InterlockedSub(v24 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
    }
    if ( !v27 )
      goto LABEL_93;
    v28 = RBX::InputObject::get2DPosition((const RBX::InputObject *)event->px);
    cursorPosb = v28.x;
    v29 = *((unsigned __int8 *)this + 1368);
    if ( (v29 & 1) != 0 )
    {
      if ( !*((_QWORD *)this + 172) )
        goto LABEL_60;
    }
    else if ( !(v29 >> 1) )
    {
      goto LABEL_60;
    }
    LODWORD(v33) = RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getPosInString(
                     (const RBX::Instance *)this,
                     v28);
    if ( (v33 & 0x80000000) == 0LL )
    {
LABEL_82:
      v42 = *((_DWORD *)this + 502);
      v43 = *((_DWORD *)this + 504);
      v44 = v43;
      if ( v43 == -1 )
        v44 = *((_DWORD *)this + 502);
      *((_DWORD *)this + 502) = v33;
      *((_DWORD *)this + 504) = v44;
      if ( (_DWORD)v33 == -1 || v44 == -1 )
      {
        v45 = (volatile signed __int32 *)*((_QWORD *)this + 250);
        *(_OWORD *)((char *)this + 1992) = 0;
        if ( v45 )
        {
          if ( !_InterlockedSub(v45 + 3, 1u) )
          {
            cursorPosc = v42;
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v45 + 24LL))(v45);
            v42 = cursorPosc;
          }
        }
      }
      if ( v42 != (_DWORD)v33 )
        RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A85CD0);
      if ( v43 != v44 )
        RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A85D28);
      goto LABEL_93;
    }
LABEL_60:
    v34 = RBX::GuiBase2d::getRect2D((const RBX::GuiBase2d *)this);
    LODWORD(v33) = 0;
    if ( (float)((float)(v34.max.x + v34.min.x) * 0.5) <= cursorPosb )
    {
      v35 = *((unsigned __int8 *)this + 1888);
      if ( (v35 & 1) != 0 )
        v33 = *((_QWORD *)this + 237);
      else
        v33 = v35 >> 1;
    }
    goto LABEL_82;
  }
  if ( RBX::TextBox::gainFocus(this, event) && stru_2A85838.value )
  {
LABEL_79:
    *(_QWORD *)&retstr->response = 1;
    goto LABEL_80;
  }
LABEL_93:
  if ( *((_DWORD *)event->px + 34) == 2 && !*((_DWORD *)event->px + 32) )
  {
    v48 = (volatile signed __int32 *)*((_QWORD *)this + 250);
    if ( v48 )
    {
      v49 = *((_DWORD *)v48 + 2);
      while ( v49 )
      {
        v50 = v49;
        v49 = _InterlockedCompareExchange(v48 + 2, v49 + 1, v49);
        if ( v50 == v49 )
        {
          v51 = *((_QWORD *)this + 249);
          if ( !_InterlockedSub(v48 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 16LL))(v48);
            if ( !_InterlockedSub(v48 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 24LL))(v48);
          }
          if ( v51 )
          {
            v52 = (volatile signed __int32 *)*((_QWORD *)this + 250);
            *(_OWORD *)((char *)this + 1992) = 0;
            if ( v52 && !_InterlockedSub(v52 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v52 + 24LL))(v52);
            v53 = *((_DWORD *)this + 504);
            if ( v53 == *((_DWORD *)this + 502) )
            {
              *((_DWORD *)this + 504) = -1;
              v54 = (volatile signed __int32 *)*((_QWORD *)this + 250);
              *(_OWORD *)((char *)this + 1992) = 0;
              if ( v54 && !_InterlockedSub(v54 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v54 + 24LL))(v54);
              if ( v53 != -1 )
                RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A85D28);
            }
          }
          break;
        }
      }
    }
  }
  IsFocused = RBX::TextboxIsFocused(this);
  RBX::GuiObject::processMouseEventInternal(&v61, (RBX::GuiObject *)this, event, IsFocused);
  retstr->mouseWasOver = v61.mouseWasOver;
  *(_QWORD *)&retstr->response = *(_QWORD *)&v61.response;
  target = v61.target;
LABEL_96:
  retstr->target = target;
  return retstr;
}


// Address: 0x1b9e680 | Name: _ZN3RBX7TextBox9gainFocusERKN5boost10shared_ptrINS_11InputObjectEEE
bool __fastcall RBX::TextBox::gainFocus(RBX::TextBox *this, const boost::shared_ptr<RBX::InputObject> *event)
{
  __int128 v2; // xmm0
  RBX::TextBox *v5; // rax
  RBX::TextBox *v6; // rbx
  __int64 v7; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::UserInputService *v9; // rax
  RBX::UserInputService *v10; // rbx
  RBX::TextBox *v11; // rbp
  __int64 v12; // rbx
  RBX::Reflection::ClassDescriptor *v13; // rax
  volatile signed __int32 *v14; // rbx
  int v15; // ebx
  bool v16; // r14
  const std::string *v17; // rsi
  unsigned __int64 v18; // rbx
  unsigned __int64 v19; // rbx
  const RBX::InputObject *px; // rdi
  int v21; // eax
  unsigned __int64 v22; // rbx
  int v23; // ebp
  int v24; // r14d
  volatile signed __int32 *v25; // rdi
  RBX::TextBox *v26; // rbx
  __int64 v27; // rbp
  RBX::Reflection::ClassDescriptor *v28; // rax
  RBX::TextBox *v29; // rbx
  RBX::Instance *LocalCharacter; // rax
  RBX::Humanoid *v31; // rax
  RBX::Humanoid *v32; // rbp
  char v33; // al
  char v34; // cl
  int v35; // eax
  RBX::DataModel *v36; // rax
  RBX::DataModel *v37; // r14
  boost::shared_ptr<RBX::TextBox> v38; // rax
  boost::detail::sp_counted_base *v39; // rbp
  volatile signed __int32 *v40; // rbp
  RBX::TextBox *i; // rax
  __int64 v42; // rbp
  RBX::Reflection::ClassDescriptor *v43; // rax
  RBX::UserInputService *v44; // rax
  rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *v45; // rbx
  boost::shared_ptr<RBX::TextBox> v46; // rax
  boost::detail::sp_counted_base *v47; // rbx
  volatile signed __int32 *v48; // rbx
  unsigned __int64 v50; // rax
  unsigned __int64 v51; // rbx
  RBX::Rect2D Rect2D; // kr00_16
  unsigned __int64 v53; // rbx
  int v54; // ebp
  int v55; // r12d
  volatile signed __int32 *v56; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v58; // rdi
  boost::shared_ptr<RBX::Instance> v59; // [rsp+0h] [rbp-A8h] BYREF
  void *v60; // [rsp+10h] [rbp-98h]
  RBX::Vector2 cursorPos[2]; // [rsp+20h] [rbp-88h]
  boost::shared_ptr<RBX::Instance> args; // [rsp+30h] [rbp-78h] BYREF
  boost::shared_ptr<RBX::Instance> newTargetInstance; // [rsp+40h] [rbp-68h] BYREF
  RBX::TextBox *v64; // [rsp+58h] [rbp-50h] BYREF
  volatile signed __int32 *v65; // [rsp+60h] [rbp-48h]
  _BYTE v66[16]; // [rsp+68h] [rbp-40h] BYREF
  void *ptr; // [rsp+78h] [rbp-30h]

  if ( this && stru_2A857D8.value )
  {
    v5 = (RBX::TextBox *)*((_QWORD *)this + 11);
    if ( v5 )
    {
      do
      {
        v6 = v5;
        v5 = (RBX::TextBox *)*((_QWORD *)v5 + 11);
      }
      while ( v5 );
    }
    else
    {
      v6 = this;
    }
    v7 = *((_QWORD *)v6 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v7 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v9 = RBX::ServiceProvider::create<RBX::UserInputService>(v6);
      if ( v9 )
      {
        v10 = v9;
        RBX::GuiBase2d::getParentWindowId((RBX::GuiBase2d *)&v59, (__int64)this);
        RBX::UserInputService::getFocusedTextBox(v10, (const std::string *)&v59);
        v11 = v64;
        if ( v64 )
        {
          v12 = *((_QWORD *)v64 + 3);
          v13 = Class_getDescriptorPtr((RBX::TextBox *)&v64);
          if ( *(unsigned __int16 *)(v12 + 726) - (unsigned int)*((unsigned __int16 *)v13 + 363) > *((unsigned __int16 *)v13 + 364) )
            v11 = 0;
        }
        else
        {
          v11 = 0;
        }
        v14 = v65;
        if ( v65 )
        {
          if ( !_InterlockedSub(v65 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
            if ( !_InterlockedSub(v14 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
          }
        }
        if ( v11 && v11 != this && (v15 = 1, *((_BYTE *)v11 + 1969)) )
        {
          if ( ((__int64)v59.px & 1) == 0 )
            goto LABEL_22;
        }
        else
        {
          v15 = 0;
          if ( ((__int64)v59.px & 1) == 0 )
          {
LABEL_22:
            if ( !v15 )
              goto LABEL_23;
            return 0;
          }
        }
        operator delete(v60);
        if ( !v15 )
          goto LABEL_23;
        return 0;
      }
    }
  }
LABEL_23:
  if ( stru_2A85838.value && RBX::TextboxIsFocused(this) )
    return 0;
  RBX::SetTextBoxFocused(this, this);
  v17 = (const std::string *)(*(__int64 (__fastcall **)(RBX::TextBox *))(*(_QWORD *)this + 640LL))(this);
  RBX::TextLayout::setSourceUtf8((RBX::TextBox *)((char *)this + 1496), v17);
  if ( !*((_BYTE *)this + 1882) )
  {
    px = (const RBX::InputObject *)event->px;
    if ( !event->px || (v21 = *((_DWORD *)px + 32), v21 | *((_DWORD *)px + 34)) && v21 != 7 )
    {
      v22 = *((unsigned __int8 *)this + 1888);
      if ( (v22 & 1) != 0 )
        v19 = *((_QWORD *)this + 237);
      else
        v19 = v22 >> 1;
      v23 = *((_DWORD *)this + 502);
      v24 = *((_DWORD *)this + 504);
      *((_DWORD *)this + 502) = v19;
      *((_DWORD *)this + 504) = -1;
      v25 = (volatile signed __int32 *)*((_QWORD *)this + 250);
      *(_OWORD *)((char *)this + 1992) = 0;
      if ( !v25 || _InterlockedSub(v25 + 3, 1u) )
        goto LABEL_47;
      goto LABEL_46;
    }
    *(G3D::Vector2 *)&v2 = RBX::InputObject::get2DPosition(px);
    *(_OWORD *)&cursorPos[0].x = v2;
    v50 = *((unsigned __int8 *)this + 1368);
    if ( (v50 & 1) != 0 )
    {
      if ( !*((_QWORD *)this + 172) )
        goto LABEL_90;
    }
    else if ( !(v50 >> 1) )
    {
      goto LABEL_90;
    }
    LODWORD(v51) = RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getPosInString(
                     (const RBX::Instance *)this,
                     cursorPos[0]);
    if ( (v51 & 0x80000000) == 0LL )
    {
LABEL_94:
      v54 = *((_DWORD *)this + 502);
      v55 = *((_DWORD *)this + 504);
      *((_DWORD *)this + 502) = v51;
      *((_DWORD *)this + 504) = -1;
      v56 = (volatile signed __int32 *)*((_QWORD *)this + 250);
      *(_OWORD *)((char *)this + 1992) = 0;
      if ( v56 && !_InterlockedSub(v56 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v56 + 24LL))(v56);
      if ( v54 != (_DWORD)v51 )
        RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A85CD0);
      if ( v55 != -1 )
        RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A85D28);
      if ( *((_DWORD *)this + 502) != -1 )
      {
        *((_QWORD *)this + 249) = event->px;
        pi = event->pn.pi_;
        v58 = (volatile signed __int32 *)*((_QWORD *)this + 250);
        if ( pi != (boost::detail::sp_counted_base *)v58 )
        {
          if ( pi )
          {
            _InterlockedAdd(&pi->weak_count_, 1u);
            v58 = (volatile signed __int32 *)*((_QWORD *)this + 250);
          }
          if ( v58 && !_InterlockedSub(v58 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v58 + 24LL))(v58);
          *((_QWORD *)this + 250) = pi;
        }
      }
      goto LABEL_51;
    }
LABEL_90:
    Rect2D = RBX::GuiBase2d::getRect2D((const RBX::GuiBase2d *)this);
    LODWORD(v51) = 0;
    if ( (float)((float)(Rect2D.max.x + Rect2D.min.x) * 0.5) <= cursorPos[0].x )
    {
      v53 = *((unsigned __int8 *)this + 1888);
      if ( (v53 & 1) != 0 )
        v51 = *((_QWORD *)this + 237);
      else
        v51 = v53 >> 1;
    }
    goto LABEL_94;
  }
  std::string::assign((char *)this + 1888, &uri_string);
  std::string::basic_string(v66, (char *)this + 1888);
  RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setTextFromInput(
    this,
    (std::string *)v66);
  if ( (v66[0] & 1) != 0 )
    operator delete(ptr);
  v18 = *((unsigned __int8 *)this + 1888);
  if ( (v18 & 1) != 0 )
    v19 = *((_QWORD *)this + 237);
  else
    v19 = v18 >> 1;
  v23 = *((_DWORD *)this + 502);
  v24 = *((_DWORD *)this + 504);
  *((_DWORD *)this + 502) = v19;
  *((_DWORD *)this + 504) = -1;
  v25 = (volatile signed __int32 *)*((_QWORD *)this + 250);
  *(_OWORD *)((char *)this + 1992) = 0;
  if ( !v25 || _InterlockedSub(v25 + 3, 1u) )
    goto LABEL_47;
LABEL_46:
  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
LABEL_47:
  if ( v23 != (_DWORD)v19 )
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A85CD0);
  if ( v24 != -1 )
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A85D28);
LABEL_51:
  cursorPos[0] = *(RBX::Vector2 *)&RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  if ( *((_BYTE *)this + 1881) != 1 )
  {
    *((_BYTE *)this + 1881) = 1;
    v26 = this;
    while ( 1 )
    {
      v26 = (RBX::TextBox *)*((_QWORD *)v26 + 11);
      if ( !v26 )
        break;
      v27 = *((_QWORD *)v26 + 3);
      v28 = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v27 + 726) - (unsigned int)*((unsigned __int16 *)v28 + 363) <= *((unsigned __int16 *)v28
                                                                                                + 364) )
      {
        RBX::GuiLayerCollector::markAppearanceDirty(v26);
        break;
      }
    }
  }
  v29 = this;
  *((RBX::Vector2 *)this + 245) = cursorPos[0];
  *((_DWORD *)this + 512) = 0;
  LocalCharacter = (RBX::Instance *)RBX::Players::findLocalCharacter((RBX::Instance *)this);
  v31 = RBX::Humanoid::modelIsCharacter(LocalCharacter);
  if ( v31 )
  {
    v32 = v31;
    v33 = RBX::globalRand();
    v34 = 1;
    v35 = v33 & 0x7F;
    if ( v35 )
      v34 = v35;
    *((_BYTE *)v32 + 704) = v34;
  }
  v36 = RBX::DataModel::get((RBX::Instance *)this);
  if ( v36 )
  {
    v37 = v36;
    v38 = RBX::shared_from<RBX::TextBox>(this);
    newTargetInstance = v59;
    v59 = 0;
    RBX::DataModel::setGuiTargetInstance(
      v37,
      (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)v38.pn.pi_, &newTargetInstance));
    v39 = newTargetInstance.pn.pi_;
    if ( newTargetInstance.pn.pi_ )
    {
      if ( !_InterlockedSub(&newTargetInstance.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v39->_vptr$sp_counted_base + 2))(v39);
        if ( !_InterlockedSub(&v39->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v39->_vptr$sp_counted_base + 3))(v39);
      }
    }
    v40 = (volatile signed __int32 *)v59.pn.pi_;
    if ( v59.pn.pi_ )
    {
      if ( !_InterlockedSub(&v59.pn.pi_->use_count_, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 16LL))(v40);
        if ( !_InterlockedSub(v40 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 24LL))(v40);
      }
    }
    *((_BYTE *)v37 + 1472) = 1;
  }
  rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 271);
  for ( i = (RBX::TextBox *)*((_QWORD *)this + 11); i; i = (RBX::TextBox *)*((_QWORD *)i + 11) )
    v29 = i;
  v42 = *((_QWORD *)v29 + 3);
  v43 = Class_getDescriptorPtr(0);
  v16 = 1;
  if ( v29 )
  {
    if ( *(unsigned __int16 *)(v42 + 726) - (unsigned int)*((unsigned __int16 *)v43 + 363) <= *((unsigned __int16 *)v43
                                                                                              + 364) )
    {
      v44 = RBX::ServiceProvider::create<RBX::UserInputService>(v29);
      if ( v44 )
      {
        v45 = (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)v44;
        if ( RBX::GuiBase2d::isInMainWindow((const RBX::GuiBase2d *)this) )
        {
          v46 = RBX::shared_from<RBX::TextBox>(this);
          args = v59;
          v59 = 0;
          rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
            v45 + 43,
            (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)v46.pn.pi_, &args));
          v47 = args.pn.pi_;
          if ( args.pn.pi_ )
          {
            if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v47->_vptr$sp_counted_base + 2))(v47);
              if ( !_InterlockedSub(&v47->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v47->_vptr$sp_counted_base + 3))(v47);
            }
          }
          v48 = (volatile signed __int32 *)v59.pn.pi_;
          if ( v59.pn.pi_ )
          {
            if ( !_InterlockedSub(&v59.pn.pi_->use_count_, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 16LL))(v48);
              if ( !_InterlockedSub(v48 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 24LL))(v48);
            }
          }
        }
      }
    }
  }
  return v16;
}


// Address: 0x1b9eee0 | Name: _ZN3RBX7TextBox12getCursorPosEN3G3D7Vector2E
int __fastcall RBX::TextBox::getCursorPos(const RBX::GuiBase2d *this, RBX::Vector2 mousePos)
{
  unsigned __int64 v2; // rax
  __int64 v3; // rax
  RBX::Rect2D Rect2D; // kr00_16
  unsigned __int64 v5; // rax
  float cursorPos; // [rsp+0h] [rbp-18h]

  cursorPos = mousePos.x;
  v2 = *((unsigned __int8 *)this + 1368);
  if ( (v2 & 1) != 0 )
  {
    if ( !*((_QWORD *)this + 172) )
      goto LABEL_6;
LABEL_5:
    LODWORD(v3) = RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getPosInString(
                    this,
                    mousePos);
    if ( (int)v3 >= 0 )
      return v3;
    goto LABEL_6;
  }
  if ( v2 >> 1 )
    goto LABEL_5;
LABEL_6:
  Rect2D = RBX::GuiBase2d::getRect2D(this);
  LODWORD(v3) = 0;
  if ( (float)((float)(Rect2D.max.x + Rect2D.min.x) * 0.5) <= cursorPos )
  {
    v5 = *((unsigned __int8 *)this + 1888);
    if ( (v5 & 1) != 0 )
      return *((_QWORD *)this + 237);
    else
      return v5 >> 1;
  }
  return v3;
}


// Address: 0x1b9ef60 | Name: _ZN3RBX7TextBox10preProcessERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::GuiResponse *__fastcall RBX::TextBox::preProcess(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::TextBox *this,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  RBX::TextBox *v4; // rax
  RBX::TextBox *v5; // rbx
  boost::shared_ptr<RBX::Instance>::element_type *px; // r13
  __int64 v7; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::TextBox *v9; // rax
  const RBX::InputObject *v10; // rax
  unsigned int v11; // ecx
  _BYTE v13[16]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  G3D::Vector3 RawPosition; // 0:kr00_12.12

  if ( this )
  {
    v4 = (RBX::TextBox *)*((_QWORD *)this + 11);
    if ( v4 )
    {
      do
      {
        v5 = v4;
        v4 = (RBX::TextBox *)*((_QWORD *)v4 + 11);
      }
      while ( v4 );
    }
    else
    {
      v5 = this;
    }
    v7 = *((_QWORD *)v5 + 3);
    px = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v7 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      px = RBX::ServiceProvider::refByClass<RBX::Workspace>(v5)->px;
  }
  else
  {
    px = 0;
  }
  v9 = this;
  do
  {
    v9 = (RBX::TextBox *)*((_QWORD *)v9 + 11);
    if ( v9 == (RBX::TextBox *)px )
      goto LABEL_22;
  }
  while ( v9 );
  v10 = (const RBX::InputObject *)event->px;
  v11 = *((_DWORD *)event->px + 32);
  if ( v11 == 9 )
  {
    if ( *((_DWORD *)v10 + 34) != 2 )
    {
LABEL_20:
      if ( RBX::InputObject::isGamepadEvent(v10) )
      {
        (*(void (__fastcall **)(RBX::GuiResponse *, RBX::TextBox *, const boost::shared_ptr<RBX::InputObject> *))(*(_QWORD *)this + 632LL))(
          retstr,
          this,
          event);
        return retstr;
      }
      goto LABEL_22;
    }
    RBX::TextBox::releaseFocus(this, 0, event, 0);
    v10 = (const RBX::InputObject *)event->px;
    v11 = *((_DWORD *)event->px + 32);
  }
  if ( v11 <= 4 )
  {
    if ( RBX::InputObject::isPublicEvent(v10) )
    {
      (*(void (__fastcall **)(RBX::GuiResponse *, RBX::TextBox *, const boost::shared_ptr<RBX::InputObject> *))(*(_QWORD *)this + 616LL))(
        retstr,
        this,
        event);
      return retstr;
    }
LABEL_22:
    *(_QWORD *)&retstr->response = 0;
LABEL_23:
    retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
    retstr->target = 0;
    return retstr;
  }
  switch ( v11 )
  {
    case 7u:
      (*(void (__fastcall **)(RBX::GuiResponse *, RBX::TextBox *, const boost::shared_ptr<RBX::InputObject> *))(*(_QWORD *)this + 592LL))(
        retstr,
        this,
        event);
      break;
    case 8u:
      (*(void (__fastcall **)(RBX::GuiResponse *, RBX::TextBox *, const boost::shared_ptr<RBX::InputObject> *))(*(_QWORD *)this + 624LL))(
        retstr,
        this,
        event);
      break;
    case 0x14u:
      RBX::TextBox::processTextInputEvent(retstr, this, event);
      break;
    case 0x15u:
      std::string::basic_string(v13, (char *)v10 + 200);
      RawPosition = RBX::InputObject::getRawPosition((const RBX::InputObject *)event->px);
      RBX::TextBox::updateInputMethod(
        this,
        v13,
        (unsigned int)(int)RawPosition.x,
        *(double *)&RawPosition.x,
        RawPosition.z);
      if ( (v13[0] & 1) != 0 )
        operator delete(ptr);
      *(_QWORD *)&retstr->response = 1;
      goto LABEL_23;
    default:
      goto LABEL_20;
  }
  return retstr;
}


// Address: 0x1b9f160 | Name: _ZN3RBX7TextBox21processTextInputEventERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::GuiResponse *__fastcall RBX::TextBox::processTextInputEvent(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::TextBox *this,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  bool IsFocused; // r15
  char v6[8]; // [rsp+0h] [rbp-38h] BYREF
  int v7; // [rsp+8h] [rbp-30h]
  void *ptr; // [rsp+10h] [rbp-28h]
  char v9; // [rsp+18h] [rbp-20h]
  int v10; // [rsp+20h] [rbp-18h]
  __int64 v11; // [rsp+28h] [rbp-10h]

  IsFocused = RBX::TextboxIsFocused(this);
  std::string::basic_string(v6, (char *)event->px + 200);
  RBX::TextBox::textInput(this, v6[0], v7, ptr, v9, v10, v11);
  if ( (v6[0] & 1) != 0 )
    operator delete(ptr);
  if ( IsFocused )
  {
    *(_QWORD *)&retstr->response = 1;
    retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
    RBX::weak_from<RBX::Instance>(&retstr->target.px, (RBX::Instance *)this);
  }
  else
  {
    *(_QWORD *)&retstr->response = 0;
    retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
    retstr->target = 0;
  }
  return retstr;
}


// Address: 0x1b9f220 | Name: _ZN3RBX7TextBox17updateInputMethodENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEi
void __fastcall RBX::TextBox::updateInputMethod(__int64 a1, int a2, int a3, void *a4, size_t a5, const void *a6)
{
  __int64 v7; // r12
  int v8; // edx
  void *v9; // rcx
  size_t v10; // r8
  const void *v11; // r9
  __int64 v12; // rsi
  unsigned __int64 v13; // rcx
  __int64 v14; // r14
  unsigned __int64 v15; // rcx
  const std::string *v16; // rax
  RBX::GuiLayerCollector *v17; // rbx
  __int64 v18; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v20; // rbx
  RBX::Reflection::ClassDescriptor *v21; // rax
  RBX::Time v22; // [rsp+0h] [rbp-28h]

  v7 = a1;
  std::string::operator=((soap *)(a1 + 1936), a2, a3, a4, a5, a6);
  *(_DWORD *)(a1 + 2012) = a3;
  std::string::operator=((soap *)(v7 + 1912), v7 + 1368, v8, v9, v10, v11);
  v12 = *(int *)(a1 + 2008);
  if ( v12 != -1 )
  {
    v13 = *(unsigned __int8 *)(a1 + 1936);
    if ( (v13 & 1) != 0 )
    {
      v14 = *(_QWORD *)(a1 + 1952);
      v15 = *(_QWORD *)(a1 + 1944);
    }
    else
    {
      v14 = a1 + 1937;
      v15 = v13 >> 1;
    }
    std::string::insert(a1 + 1912, v12, v14, v15);
  }
  v16 = (const std::string *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 640LL))(a1);
  RBX::TextLayout::setSourceUtf8((RBX::TextLayout *)(a1 + 1496), v16);
  v22.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  if ( *(_BYTE *)(a1 + 1881) != 1 )
  {
    *(_BYTE *)(a1 + 1881) = 1;
    v17 = (RBX::GuiLayerCollector *)a1;
    while ( 1 )
    {
      v17 = (RBX::GuiLayerCollector *)*((_QWORD *)v17 + 11);
      if ( !v17 )
        break;
      v18 = *((_QWORD *)v17 + 3);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v18 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        RBX::GuiLayerCollector::markAppearanceDirty(v17);
        break;
      }
    }
  }
  *(RBX::Time *)(a1 + 1960) = v22;
  while ( 1 )
  {
    v7 = *(_QWORD *)(v7 + 88);
    if ( !v7 )
      break;
    v20 = *(_QWORD *)(v7 + 24);
    v21 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v20 + 726) - (unsigned int)*((unsigned __int16 *)v21 + 363) <= *((unsigned __int16 *)v21
                                                                                              + 364) )
    {
      RBX::GuiLayerCollector::markAppearanceDirty((RBX::GuiLayerCollector *)v7);
      return;
    }
  }
}


// Address: 0x1b9f380 | Name: _ZNK3RBX7TextBox24isPropertyHiddenInStudioEPKNS_10Reflection18PropertyDescriptorE
bool __fastcall RBX::TextBox::isPropertyHiddenInStudio(
        const RBX::TextBox *this,
        const RBX::Reflection::PropertyDescriptor *p)
{
  return 0;
}


// Address: 0x1b9f390 | Name: _ZN3RBX7TextBox17processMouseEventERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::GuiResponse *__fastcall RBX::TextBox::processMouseEvent(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::TextBox *this,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  __m128 v3; // xmm0
  __m128 v4; // xmm1
  RBX::Rect2D Rect2D; // kr00_16
  __m128 v8; // xmm7
  __m128 v9; // xmm6
  __m128 v10; // xmm2
  float v11; // xmm3_4
  float v12; // xmm8_4
  float v13; // xmm9_4
  __m128 v14; // xmm5
  float v15; // xmm4_4
  float v16; // xmm8_4
  __m128 v17; // xmm6
  bool v18; // bp
  float v19; // xmm1_4
  _DWORD *px; // rax
  boost::detail::sp_counted_base *pi; // rax
  boost::detail::sp_counted_base *v23; // rdi
  RBX::GuiResponse v24; // [rsp+0h] [rbp-68h] BYREF
  __m128 v25; // [rsp+20h] [rbp-48h]
  __m128 v26; // [rsp+30h] [rbp-38h]

  *(double *)v3.m128_u64 = (*(double (__fastcall **)(RBX::TextBox *))(*(_QWORD *)this + 400LL))(this);
  v26 = v3;
  v25 = v4;
  Rect2D = RBX::GuiBase2d::getRect2D((const RBX::GuiBase2d *)this);
  *(G3D::Vector2 *)v4.m128_f32 = Rect2D.max;
  *(G3D::Vector2 *)v3.m128_f32 = Rect2D.min;
  v8 = v26;
  v9 = 0;
  if ( Rect2D.max.x <= v26.m128_f32[0]
    || (v10 = _mm_shuffle_ps(v26, v26, 229), v11 = _mm_shuffle_ps(v4, v4, 229).m128_f32[0], v11 <= v10.m128_f32[0])
    || v25.m128_f32[0] <= Rect2D.min.x )
  {
    v14 = 0;
  }
  else
  {
    v12 = _mm_shuffle_ps(v25, v25, 229).m128_f32[0];
    v13 = _mm_shuffle_ps(v3, v3, 229).m128_f32[0];
    v14 = 0;
    if ( v12 > v13 )
    {
      v8.m128_f32[0] = fmaxf(v26.m128_f32[0], Rect2D.min.x);
      v10.m128_f32[0] = fmaxf(v10.m128_f32[0], v13);
      v15 = fminf(v25.m128_f32[0], Rect2D.max.x);
      v16 = fminf(v12, v11);
      v17 = v8;
      v17.m128_f32[0] = fminf(v8.m128_f32[0], v15);
      v3 = v10;
      v3.m128_f32[0] = fminf(v10.m128_f32[0], v16);
      v9 = _mm_unpacklo_ps(v17, v3);
      v8.m128_f32[0] = fmaxf(v8.m128_f32[0], v15);
      v10.m128_f32[0] = fmaxf(v10.m128_f32[0], v16);
      v14 = _mm_unpacklo_ps(v8, v10);
    }
  }
  v25 = v14;
  v26 = v9;
  if ( !RBX::InputObject::isPublicEvent((RBX::InputObject *)event->px) )
    goto LABEL_17;
  *(G3D::Vector2 *)v3.m128_f32 = RBX::InputObject::get2DPosition((const RBX::InputObject *)event->px);
  if ( v3.m128_f32[0] >= v26.m128_f32[0] )
  {
    v19 = _mm_shuffle_ps(v3, v3, 229).m128_f32[0];
    v18 = 0;
    if ( v19 >= _mm_shuffle_ps(v26, v26, 229).m128_f32[0] && v25.m128_f32[0] >= v3.m128_f32[0] )
      v18 = _mm_shuffle_ps(v25, v25, 229).m128_f32[0] >= v19;
  }
  else
  {
    v18 = 0;
  }
  px = event->px;
  if ( !*((_DWORD *)event->px + 34) && !px[32] )
  {
    if ( *((_BYTE *)this + 1968) && v18 )
    {
      RBX::TextBox::gainFocus(this, event);
      goto LABEL_22;
    }
    if ( !v18 )
    {
      if ( RBX::TextboxIsFocused(this) )
      {
        if ( !*((_BYTE *)this + 1969) || !stru_2A857D8.value )
          RBX::TextBox::releaseFocus(this, 0, event, 0);
        goto LABEL_17;
      }
      px = event->px;
    }
  }
  if ( !v18 && px[32] == 3 && RBX::TextboxIsFocused(this) )
  {
LABEL_17:
    *(_QWORD *)&retstr->response = 0;
    retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
    retstr->target = 0;
    return retstr;
  }
LABEL_22:
  RBX::GuiObject::processMouseEvent(&v24, (RBX::GuiObject *)this, event);
  if ( !*((_BYTE *)this + 1969) || !stru_2A85820.value )
  {
    if ( RBX::TextboxIsFocused(this) )
      goto LABEL_25;
LABEL_27:
    retstr->mouseWasOver = v24.mouseWasOver;
    *(_QWORD *)&retstr->response = *(_QWORD *)&v24.response;
    retstr->target.px = v24.target.px;
    pi = v24.target.pn.pi_;
    retstr->target.pn.pi_ = v24.target.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->weak_count_, 1u);
    goto LABEL_29;
  }
  if ( !v18 )
    goto LABEL_27;
LABEL_25:
  *(_QWORD *)&retstr->response = 1;
  retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
  RBX::weak_from<RBX::Instance>(&retstr->target.px, (RBX::Instance *)this);
LABEL_29:
  v23 = v24.target.pn.pi_;
  if ( v24.target.pn.pi_ && !_InterlockedSub(&v24.target.pn.pi_->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
  return retstr;
}


// Address: 0x1b9f650 | Name: _ZN3RBX7TextBox17processTouchEventERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::GuiResponse *__fastcall RBX::TextBox::processTouchEvent(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::TextBox *this,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  __m128 v3; // xmm0
  const RBX::InputObject *px; // rdi
  _DWORD *v7; // rax
  _DWORD *v8; // rcx
  volatile signed __int32 *v9; // rbx
  int v10; // edx
  RBX::TextBox *v11; // rbx
  __int64 v12; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  bool v14; // bp
  volatile signed __int32 *v15; // rbx
  boost::detail::sp_counted_base *v17; // rcx
  volatile signed __int32 *v18; // rbx
  boost::detail::sp_counted_base *pi; // rcx
  double v20[6]; // [rsp+8h] [rbp-30h] BYREF

  px = (const RBX::InputObject *)event->px;
  if ( *((_DWORD *)event->px + 32) == 7 )
  {
    *((_BYTE *)this + 1968) = 1;
    *(G3D::Vector2 *)v3.m128_f32 = RBX::InputObject::get2DPosition(px);
    _mm_storel_ps(v20, v3);
    if ( (*(unsigned __int8 (__fastcall **)(RBX::TextBox *, double *))(*(_QWORD *)this + 536LL))(this, v20) )
    {
      if ( *((_BYTE *)this + 1337) )
      {
        v7 = event->px;
        v8 = (_DWORD *)*((_QWORD *)this + 247);
        if ( event->px == v8 && v7[34] == 2 )
        {
          v9 = (volatile signed __int32 *)*((_QWORD *)this + 248);
          *(_OWORD *)((char *)this + 1976) = 0;
          if ( v9 )
          {
            if ( !_InterlockedSub(v9 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
              if ( !_InterlockedSub(v9 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
            }
          }
          RBX::TextBox::gainFocus(this, event);
          goto LABEL_19;
        }
        v10 = v7[34];
        if ( stru_2A85850.value )
        {
          if ( !v10 && (!v8 || v8[34] == 2) )
          {
            pi = event->pn.pi_;
            if ( pi )
              _InterlockedAdd(&pi->use_count_, 1u);
            *((_QWORD *)this + 247) = v7;
            v18 = (volatile signed __int32 *)*((_QWORD *)this + 248);
            *((_QWORD *)this + 248) = pi;
            if ( v18 )
            {
              if ( !_InterlockedSub(v18 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
                if ( !_InterlockedSub(v18 + 3, 1u) )
LABEL_39:
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
              }
            }
          }
        }
        else if ( !v8 && !v10 )
        {
          v17 = event->pn.pi_;
          if ( v17 )
            _InterlockedAdd(&v17->use_count_, 1u);
          *((_QWORD *)this + 247) = v7;
          v18 = (volatile signed __int32 *)*((_QWORD *)this + 248);
          *((_QWORD *)this + 248) = v17;
          if ( v18 )
          {
            if ( !_InterlockedSub(v18 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
              if ( !_InterlockedSub(v18 + 3, 1u) )
                goto LABEL_39;
            }
          }
        }
LABEL_19:
        v11 = this;
        while ( 1 )
        {
          v11 = (RBX::TextBox *)*((_QWORD *)v11 + 11);
          if ( !v11 )
            break;
          v12 = *((_QWORD *)v11 + 3);
          DescriptorPtr = Class_getDescriptorPtr(0);
          if ( *(unsigned __int16 *)(v12 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
          {
            v14 = RBX::ScrollingFrame::processInputFromDescendant(v11, event);
            *((_BYTE *)this + 1968) = !RBX::TouchScrollable::isTouchScrollingOrInertialScrolling((const RBX::TouchScrollable *)((char *)v11 + 1368));
            if ( !v14 )
              break;
            *(_QWORD *)&retstr->response = 1;
            goto LABEL_12;
          }
        }
      }
    }
    else if ( RBX::TextboxIsFocused(this) && !*((_DWORD *)event->px + 34) && !*((_BYTE *)this + 1969) )
    {
      RBX::TextBox::releaseFocus(this, 0, event, 0);
LABEL_30:
      RBX::GuiObject::processTouchEvent(retstr, (RBX::GuiObject *)this, event);
      return retstr;
    }
    if ( event->px == (boost::shared_ptr<RBX::InputObject>::element_type *)*((_QWORD *)this + 247)
      && *((_DWORD *)event->px + 34) == 2 )
    {
      v15 = (volatile signed __int32 *)*((_QWORD *)this + 248);
      *(_OWORD *)((char *)this + 1976) = 0;
      if ( v15 )
      {
        if ( !_InterlockedSub(v15 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
          if ( !_InterlockedSub(v15 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
        }
      }
    }
    goto LABEL_30;
  }
  *(_QWORD *)&retstr->response = 0;
LABEL_12:
  retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
  retstr->target = 0;
  return retstr;
}


// Address: 0x1b9f970 | Name: _ZN3RBX7TextBox16selectionToggledERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::TextBox::selectionToggled(RBX::TextBox *this, const boost::shared_ptr<RBX::InputObject> *event)
{
  if ( RBX::TextboxIsFocused(this) )
    RBX::TextBox::releaseFocus(this, 0, event, 0);
  else
    RBX::TextBox::captureFocus(this);
}


// Address: 0x1b9f9b0 | Name: _ZNK3RBX7TextBox13getRenderTextEv
const std::string *__fastcall RBX::TextBox::getRenderText(const RBX::TextBox *this)
{
  unsigned __int64 v1; // rax
  const std::string *v2; // rbx

  if ( !(_BYTE)byte_2A86670 && __cxa_guard_acquire(&byte_2A86670) )
  {
    xmmword_2A86658 = 0;
    qword_2A86668 = 0;
    __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A86658, &dso_handle);
    __cxa_guard_release(&byte_2A86670);
  }
  v1 = *((unsigned __int8 *)this + 1912);
  if ( (v1 & 1) == 0 )
  {
    if ( v1 >> 1 )
      goto LABEL_4;
    return (const RBX::TextBox *)((char *)this + 2096);
  }
  if ( !*((_QWORD *)this + 240) )
    return (const RBX::TextBox *)((char *)this + 2096);
LABEL_4:
  v2 = (const std::string *)&xmmword_2A86658;
  if ( !*((_BYTE *)this + 1972) )
    return (const RBX::TextBox *)((char *)this + 1912);
  return v2;
}


// Address: 0x1b9fa60 | Name: _ZNK3RBX7TextBox19getRenderTextColor4Ev
RBX::Color4 __fastcall RBX::TextBox::getRenderTextColor4(const RBX::TextBox *this)
{
  __m128 v1; // xmm2
  float v2; // xmm3_4
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rax
  RBX::Color4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = (__m128)0x3F800000u;
  v2 = fmaxf(0.0, 1.0 - *((float *)this + 360));
  *(_QWORD *)&result.r = *(_QWORD *)((char *)this + 1428);
  v4 = *((unsigned __int8 *)this + 1912);
  if ( (v4 & 1) != 0 )
    v5 = *((_QWORD *)this + 240);
  else
    v5 = v4 >> 1;
  v1.m128_f32[0] = fminf(1.0, v2);
  if ( v5 )
  {
    *(_QWORD *)&result.b = _mm_unpacklo_ps((__m128)*((unsigned int *)this + 359), v1).m128_u64[0];
  }
  else
  {
    *(_QWORD *)&result.r = *((_QWORD *)this + 265);
    *(_QWORD *)&result.b = _mm_unpacklo_ps((__m128)*((unsigned int *)this + 532), v1).m128_u64[0];
  }
  return result;
}


// Address: 0x1b9fad0 | Name: _ZN3RBX7TextBox19processGamepadEventERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::GuiResponse *__fastcall RBX::TextBox::processGamepadEvent(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::TextBox *this,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  if ( *((_DWORD *)event->px + 56) == 1002
    && !*((_DWORD *)event->px + 34)
    && RBX::GuiObject::isSelectedObject((RBX::GuiObject *)this) )
  {
    if ( RBX::TextboxIsFocused(this) )
      RBX::TextBox::releaseFocus(this, 0, event, 0);
    else
      RBX::TextBox::captureFocus(this);
    *(_QWORD *)&retstr->response = 1;
    retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
    retstr->target = 0;
  }
  else
  {
    RBX::GuiObject::processGamepadEvent(retstr, (RBX::GuiObject *)this, event);
  }
  return retstr;
}


// Address: 0x1b9fb60 | Name: _ZN3RBX7TextBox11resetCursorEv
void __fastcall RBX::TextBox::resetCursor(RBX::TextBox *this)
{
  RBX::TextBox *v1; // rbx
  __int64 v2; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Time v4; // [rsp+8h] [rbp-20h]

  v4.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  if ( *((_BYTE *)this + 1881) != 1 )
  {
    *((_BYTE *)this + 1881) = 1;
    v1 = this;
    while ( 1 )
    {
      v1 = (RBX::TextBox *)*((_QWORD *)v1 + 11);
      if ( !v1 )
        break;
      v2 = *((_QWORD *)v1 + 3);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v2 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        RBX::GuiLayerCollector::markAppearanceDirty(v1);
        break;
      }
    }
  }
  *((RBX::Time *)this + 245) = v4;
}


// Address: 0x1b9fbf0 | Name: _ZN3RBX7TextBox16setShowingCursorEb
void __fastcall RBX::TextBox::setShowingCursor(RBX::TextBox *this, bool shouldShow)
{
  RBX::TextBox *v2; // rbx
  __int64 v3; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( *((_BYTE *)this + 1881) != shouldShow )
  {
    v2 = this;
    *((_BYTE *)this + 1881) = shouldShow;
    while ( 1 )
    {
      v2 = (RBX::TextBox *)*((_QWORD *)v2 + 11);
      if ( !v2 )
        break;
      v3 = *((_QWORD *)v2 + 3);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        RBX::GuiLayerCollector::markAppearanceDirty(v2);
        return;
      }
    }
  }
}


// Address: 0x1b9fc60 | Name: _ZN3RBX7TextBox17onPropertyChangedERKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::TextBox::onPropertyChanged(
        RBX::TextBox *this,
        const RBX::Reflection::PropertyDescriptor *descriptor)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rcx
  char *v12; // rdx
  unsigned __int64 v13; // rcx
  const std::string *v14; // rax
  const char *v15; // rdi
  const char *v16; // rsi
  int v17; // edx
  void *v18; // rcx
  size_t v19; // r8
  const void *v20; // r9
  unsigned int v21; // ebp
  signed int v22; // ebp
  int v23; // r15d
  int v24; // r12d
  int v25; // r13d
  int v26; // eax
  volatile signed __int32 *v27; // rdi

  if ( descriptor == &stru_2A85F00 )
  {
    std::string::operator=((soap *)((char *)this + 1912), (_DWORD)this + 1368, v2, v3, v4, v5);
    v8 = *((int *)this + 502);
    if ( v8 != -1 )
    {
      v9 = *((unsigned __int8 *)this + 1912);
      if ( (v9 & 1) != 0 )
        v10 = *((_QWORD *)this + 240);
      else
        v10 = v9 >> 1;
      if ( v10 > v8 )
        v10 = *((int *)this + 502);
      v11 = *((unsigned __int8 *)this + 1936);
      if ( (v11 & 1) != 0 )
      {
        v12 = (char *)*((_QWORD *)this + 244);
        v13 = *((_QWORD *)this + 243);
      }
      else
      {
        v12 = (char *)this + 1937;
        v13 = v11 >> 1;
      }
      std::string::insert((char *)this + 1912, v10, v12, v13);
    }
    v14 = (const std::string *)(*(__int64 (__fastcall **)(RBX::TextBox *))(*(_QWORD *)this + 640LL))(this);
    RBX::TextLayout::setSourceUtf8((RBX::TextBox *)((char *)this + 1496), v14);
    if ( (*((_BYTE *)this + 1368) & 1) != 0 )
      v15 = (const char *)*((_QWORD *)this + 173);
    else
      v15 = (char *)this + 1369;
    if ( (*((_BYTE *)this + 1888) & 1) != 0 )
      v16 = (const char *)*((_QWORD *)this + 238);
    else
      v16 = (char *)this + 1889;
    if ( strcmp(v15, v16) )
    {
      std::string::operator=((soap *)((char *)this + 1888), (_DWORD)this + 1368, v17, v18, v19, v20);
      v21 = *((unsigned __int8 *)this + 1888);
      if ( (v21 & 1) != 0 )
        v22 = *((_DWORD *)this + 474);
      else
        v22 = v21 >> 1;
      v23 = *((_DWORD *)this + 502);
      v24 = v23;
      if ( v23 > v22 )
        v24 = v22;
      v25 = *((_DWORD *)this + 504);
      v26 = v25;
      if ( v25 > v22 )
        v26 = v22;
      *((_DWORD *)this + 502) = v24;
      *((_DWORD *)this + 504) = v26;
      if ( v24 == -1 || v26 == -1 )
      {
        v27 = (volatile signed __int32 *)*((_QWORD *)this + 250);
        *(_OWORD *)((char *)this + 1992) = 0;
        if ( v27 )
        {
          if ( !_InterlockedSub(v27 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
        }
      }
      if ( v23 != v24 )
        RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A85CD0);
      if ( v25 > v22 )
        RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A85D28);
    }
  }
  RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::onPropertyChanged(
    this,
    descriptor);
}


// Address: 0x1b9fe20 | Name: _ZN3RBX7TextBox20externalReleaseFocusEPKcbRKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::TextBox::externalReleaseFocus(
        RBX::TextBox *this,
        const char *externalReleaseText,
        bool enterPressed,
        const boost::shared_ptr<RBX::InputObject> *inputThatCausedFocusLoss)
{
  size_t v6; // rax
  size_t v7; // rbp
  const boost::shared_ptr<RBX::InputObject> *v8; // rbx
  char *v9; // r13
  size_t v10; // r14
  _WORD *v11; // rbp
  const boost::shared_ptr<RBX::InputObject> *v12; // r14
  RBX::Instance *LocalCharacter; // rax
  RBX::Humanoid *v14; // rax
  RBX::Humanoid *v15; // rbp
  char v16; // al
  char v17; // cl
  int v18; // eax
  const std::string *v19; // rax
  RBX::TextBox *v20; // rbp
  __int64 v21; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  struct _Unwind_Exception *v23; // rax
  struct _Unwind_Exception *v24; // rbx
  bool v25; // [rsp+Ch] [rbp-6Ch]
  __int128 dest; // [rsp+10h] [rbp-68h] BYREF
  char *v27; // [rsp+20h] [rbp-58h]
  _BYTE v28[16]; // [rsp+30h] [rbp-48h] BYREF
  void *ptr; // [rsp+40h] [rbp-38h]

  if ( !RBX::TextboxIsFocused(this) )
    return;
  dest = 0;
  v27 = 0;
  v6 = strlen(externalReleaseText);
  if ( v6 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    v24 = v23;
    if ( (v28[0] & 1) != 0 )
      operator delete(ptr);
    _Unwind_Resume(v24);
  }
  v7 = v6;
  v25 = enterPressed;
  v8 = inputThatCausedFocusLoss;
  if ( v6 >= 0x17 )
  {
    v10 = (v6 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v9 = (char *)operator new(v10);
    v27 = v9;
    *(_QWORD *)&dest = v10 | 1;
    *((_QWORD *)&dest + 1) = v7;
  }
  else
  {
    LOBYTE(dest) = 2 * v6;
    v9 = (char *)&dest + 1;
    if ( !v6 )
      goto LABEL_8;
  }
  memcpy(v9, externalReleaseText, v7);
LABEL_8:
  v9[v7] = 0;
  v11 = (_WORD *)((char *)this + 1888);
  if ( (*((_BYTE *)this + 1888) & 1) != 0 )
  {
    **((_BYTE **)this + 238) = 0;
    *((_QWORD *)this + 237) = 0;
  }
  else
  {
    *v11 = 0;
  }
  std::string::reserve((char *)this + 1888, 0);
  *((_QWORD *)this + 238) = v27;
  *(_OWORD *)v11 = dest;
  std::string::basic_string(v28, (char *)this + 1888);
  RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setTextFromInput(
    this,
    (std::string *)v28);
  v12 = v8;
  if ( (v28[0] & 1) != 0 )
    operator delete(ptr);
  LocalCharacter = (RBX::Instance *)RBX::Players::findLocalCharacter((RBX::Instance *)this);
  v14 = RBX::Humanoid::modelIsCharacter(LocalCharacter);
  if ( v14 )
  {
    v15 = v14;
    v16 = RBX::globalRand();
    v17 = 1;
    v18 = v16 & 0x7F;
    if ( v18 )
      v17 = v18;
    *((_BYTE *)v15 + 704) = -v17;
  }
  RBX::SetTextBoxFocused(this, 0);
  v19 = (const std::string *)(*(__int64 (__fastcall **)(RBX::TextBox *))(*(_QWORD *)this + 640LL))(this);
  RBX::TextLayout::setSourceUtf8((RBX::TextBox *)((char *)this + 1496), v19);
  if ( *((_BYTE *)this + 1881) )
  {
    *((_BYTE *)this + 1881) = 0;
    v20 = this;
    while ( 1 )
    {
      v20 = (RBX::TextBox *)*((_QWORD *)v20 + 11);
      if ( !v20 )
        break;
      v21 = *((_QWORD *)v20 + 3);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v21 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        RBX::GuiLayerCollector::markAppearanceDirty(v20);
        break;
      }
    }
  }
  *((_DWORD *)this + 512) = 0;
  RBX::TextBox::setFocusLost(this, v25, v12);
}


// Address: 0x1ba0040 | Name: _ZN3RBX7TextBox12setFocusLostEbRKN5boost10shared_ptrINS_11InputObjectEEE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::TextBox::setFocusLost(
        RBX::TextBox *this,
        bool enterPressed,
        const boost::shared_ptr<RBX::InputObject> *inputThatCausedFocusLoss)
{
  const std::string *v5; // rax
  void *v6; // rcx
  size_t v7; // r8
  const void *v8; // r9
  RBX::TextBox *v9; // rax
  RBX::TextBox *v10; // rbp
  __int64 v11; // r13
  RBX::UserInputService *v12; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v14; // rcx OVERLAPPED
  rbx::signal<void (bool,boost::shared_ptr<RBX::Instance>)> *v15; // rdi
  boost::detail::sp_counted_base *pi; // rax
  boost::shared_ptr<RBX::Instance> *p_args; // rdx
  boost::detail::sp_counted_base *v18; // rbp
  boost::shared_ptr<RBX::TextBox> v19; // rax
  boost::detail::sp_counted_base *v20; // rbx
  boost::shared_ptr<RBX::Instance> v21; // [rsp+0h] [rbp-88h]
  boost::shared_ptr<RBX::Instance> args; // [rsp+10h] [rbp-78h] BYREF
  __int128 v23; // [rsp+20h] [rbp-68h] BYREF
  void *ptr; // [rsp+30h] [rbp-58h]
  boost::shared_ptr<RBX::Instance> v25; // [rsp+40h] [rbp-48h] BYREF

  *((_BYTE *)this + 1972) = 0;
  v5 = (const std::string *)(*(__int64 (__fastcall **)(RBX::TextBox *))(*(_QWORD *)this + 640LL))(this);
  RBX::TextLayout::setSourceUtf8((RBX::TextBox *)((char *)this + 1496), v5);
  v23 = 0;
  ptr = 0;
  RBX::TextBox::updateInputMethod((__int64)this, (int)&v23, -1, v6, v7, v8);
  if ( (v23 & 1) != 0 )
    operator delete(ptr);
  v9 = (RBX::TextBox *)*((_QWORD *)this + 11);
  if ( v9 )
  {
    do
    {
      v10 = v9;
      v9 = (RBX::TextBox *)*((_QWORD *)v9 + 11);
    }
    while ( v9 );
  }
  else
  {
    v10 = this;
  }
  v11 = *((_QWORD *)v10 + 3);
  v12 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( v10 )
  {
    v14 = *(unsigned __int16 *)(v11 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363);
    if ( (unsigned int)v14 <= *((unsigned __int16 *)DescriptorPtr + 364) )
      v12 = RBX::ServiceProvider::create<RBX::UserInputService>(v10);
  }
  v15 = (rbx::signal<void (bool,boost::shared_ptr<RBX::Instance>)> *)((char *)this + 2144);
  args.px = (boost::shared_ptr<RBX::Instance>::element_type *)inputThatCausedFocusLoss->px;
  pi = inputThatCausedFocusLoss->pn.pi_;
  args.pn.pi_ = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  p_args = &args;
  rbx::signal<void ()(bool,boost::shared_ptr<RBX::Instance>)>::operator()(
    v15,
    enterPressed,
    *(boost::shared_ptr<RBX::Instance> *)(&v14 - 1));
  v18 = args.pn.pi_;
  if ( args.pn.pi_ )
  {
    if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 2))(v18);
      if ( !_InterlockedSub(&v18->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 3))(v18);
    }
  }
  if ( v12 )
  {
    if ( RBX::GuiBase2d::isInMainWindow((const RBX::GuiBase2d *)this) )
    {
      v19 = RBX::shared_from<RBX::TextBox>(this);
      v25 = v21;
      rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
        (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)v12 + 44,
        (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)v19.pn.pi_, &v25));
      v20 = v25.pn.pi_;
      if ( v25.pn.pi_ )
      {
        if ( !_InterlockedSub(&v25.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 2))(v20);
          if ( !_InterlockedSub(&v20->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 3))(v20);
        }
      }
    }
  }
}


// Address: 0x1ba0300 | Name: _ZN3RBX7TextBox26setIsRenderingNativeUITextEb
void __fastcall RBX::TextBox::setIsRenderingNativeUIText(RBX::TextBox *this, bool val)
{
  const std::string *v2; // rax

  *((_BYTE *)this + 1972) = val;
  v2 = (const std::string *)(*(__int64 (**)(void))(*(_QWORD *)this + 640LL))();
  RBX::TextLayout::setSourceUtf8((RBX::TextBox *)((char *)this + 1496), v2);
}


// Address: 0x1ba0330 | Name: _ZN3RBX7TextBox24updateCursorWhileFocusedEv
void __fastcall RBX::TextBox::updateCursorWhileFocused(RBX::TextBox *this)
{
  RBX::TextBox *v1; // rbx
  __int64 v2; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Time v4; // [rsp+8h] [rbp-20h]

  if ( !*((_BYTE *)this + 1972) && *((_DWORD *)this + 512) != 2 )
  {
    v4.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    if ( v4.sec - *((double *)this + 245) > 0.300000011920929 )
    {
      *((_BYTE *)this + 1881) ^= 1u;
      v1 = this;
      while ( 1 )
      {
        v1 = (RBX::TextBox *)*((_QWORD *)v1 + 11);
        if ( !v1 )
          break;
        v2 = *((_QWORD *)v1 + 3);
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v2 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        {
          RBX::GuiLayerCollector::markAppearanceDirty(v1);
          break;
        }
      }
      *((double *)this + 245) = v4.sec;
    }
  }
}


// Address: 0x1ba03e0 | Name: _ZN3RBX7TextBox11onHeartbeatERKNS_9HeartbeatE
void __fastcall RBX::TextBox::onHeartbeat(RBX::TextBox *this, const RBX::Heartbeat *event)
{
  int v2; // eax
  double v3; // xmm0_8

  if ( !stru_2AAB438.value && RBX::TextboxIsFocused(this) )
  {
    v2 = *((_DWORD *)this + 512);
    if ( v2 == 2 )
    {
      if ( !RBX::KeyboardService::IsUsingNewKeyboardEvents() && event->wallTime > *((double *)this + 255) + 0.05 )
      {
        do
        {
          RBX::TextBox::doKey((RBX::Instance *)this);
          v3 = *((double *)this + 255) + 0.05;
          *((double *)this + 255) = v3;
        }
        while ( event->wallTime > v3 + 0.05 );
      }
    }
    else if ( v2 == 1
           && event->wallTime > *((double *)this + 255) + 0.5
           && !RBX::KeyboardService::IsUsingNewKeyboardEvents() )
    {
      RBX::TextBox::doKey((RBX::Instance *)this);
      *((_DWORD *)this + 512) = 2;
      *((_QWORD *)this + 255) = *(_QWORD *)&event->wallTime;
    }
  }
}


// Address: 0x1ba0590 | Name: _ZN3RBX7TextBox5doKeyENS0_14RepeatKeyState7KeyTypeEc
void __fastcall RBX::TextBox::doKey(RBX::TextBox *this, RBX::TextBox::RepeatKeyState::KeyType keyType, char key)
{
  RBX::TextBox::doKey((RBX::Instance *)this);
}


// Address: 0x1ba05f0 | Name: _ZThn1864_N3RBX7TextBox11onHeartbeatERKNS_9HeartbeatE
void __fastcall `non-virtual thunk to'RBX::TextBox::onHeartbeat(RBX::TextBox *this, const RBX::Heartbeat *event)
{
  RBX::TextBox::onHeartbeat((RBX::TextBox *)((char *)this - 1864), event);
}


// Address: 0x1ba0600 | Name: _ZNK3RBX7TextBox14textIsSelectedEv
bool __fastcall RBX::TextBox::textIsSelected(const RBX::TextBox *this)
{
  return *((_DWORD *)this + 502) != -1 && *((_DWORD *)this + 504) != -1;
}


// Address: 0x1ba0620 | Name: _ZN3RBX7TextBox14eraseSelectionEv
bool __fastcall RBX::TextBox::eraseSelection(RBX::TextBox *this)
{
  int v1; // eax
  int v3; // ecx
  int v4; // r15d
  int v5; // esi
  int v6; // edx
  void *v7; // rcx
  size_t v8; // r8
  const void *v9; // r9
  int v10; // r12d
  int v11; // r14d
  volatile signed __int32 *v12; // rdi
  bool v13; // bp

  v1 = *((_DWORD *)this + 502);
  if ( v1 == -1 )
    return 0;
  v3 = *((_DWORD *)this + 504);
  if ( v3 == -1 )
    return 0;
  v4 = *((_DWORD *)this + 2 * (v3 < v1) + 502);
  v5 = std::string::erase((char *)this + 1888, v4, *((int *)this + 2 * (v1 < v3) + 502) - (__int64)v4);
  std::string::operator=((soap *)((char *)this + 1888), v5, v6, v7, v8, v9);
  v10 = *((_DWORD *)this + 502);
  v11 = *((_DWORD *)this + 504);
  *((_DWORD *)this + 502) = v4;
  *((_DWORD *)this + 504) = -1;
  v12 = (volatile signed __int32 *)*((_QWORD *)this + 250);
  *(_OWORD *)((char *)this + 1992) = 0;
  if ( v12 && !_InterlockedSub(v12 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
  if ( v10 != v4 )
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A85CD0);
  v13 = 1;
  if ( v11 != -1 )
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A85D28);
  return v13;
}


// Address: 0x1ba0710 | Name: _ZN3RBX7TextBox5doKeyENS0_14RepeatKeyState7KeyTypeENSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void __fastcall RBX::TextBox::doKey(RBX::Instance *this, int a2, unsigned __int8 *a3)
{
  soap *v5; // r14
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rbp
  char v8; // al
  __int64 v9; // rsi
  __int64 v10; // r8
  unsigned __int64 v11; // rcx
  char *v12; // rcx
  unsigned __int64 v13; // rcx
  size_t i; // rsi
  unsigned __int64 v15; // rcx
  char *v16; // rcx
  unsigned __int64 v17; // rcx
  std::pair<unsigned long,unsigned long> v18; // rax
  int v19; // ebx
  int v20; // ebp
  int v21; // r12d
  volatile signed __int32 *v22; // rdi
  RBX::Instance *v23; // rax
  RBX::Instance *v24; // rbx
  __int64 v25; // rax
  char v26; // cl
  __int64 v27; // rsi
  unsigned __int8 *v28; // rdi
  unsigned __int64 v29; // rdi
  bool v30; // cc
  int LineStartIndex; // eax
  size_t v32; // rsi
  char *v33; // rcx
  int v34; // eax
  int v35; // ecx
  char *v36; // rsi
  char *v37; // rdx
  __int64 v38; // rdx
  RBX::Instance *parent; // rax
  RBX::Instance *v40; // rbx
  unsigned __int64 v41; // rax
  int v42; // eax
  int v43; // ecx
  char *v44; // rsi
  char *v45; // rdx
  __int64 v46; // rdx
  RBX::Instance *v47; // rax
  RBX::Instance *v48; // rbx
  unsigned __int64 v49; // rbx
  int v50; // eax
  int v51; // ebp
  volatile signed __int32 *v52; // rdi
  unsigned __int64 v53; // rax
  unsigned __int64 v54; // rax
  __int64 v55; // rbx
  int v56; // eax
  int v57; // ebp
  volatile signed __int32 *v58; // rdi
  unsigned __int64 v59; // rbx
  unsigned __int64 v60; // rbx
  size_t LineEndIndex; // rsi
  std::pair<unsigned long,unsigned long> v62; // rax
  int v63; // ebx
  int v64; // ebp
  int v65; // r12d
  volatile signed __int32 *v66; // rdi
  unsigned __int64 v67; // rax
  int v68; // ebp
  int v69; // r12d
  char v70; // cl
  std::pair<unsigned long,unsigned long> v71; // rax
  int v72; // ebx
  int v73; // ebp
  int v74; // r12d
  volatile signed __int32 *v75; // rdi
  int v76; // ebx
  volatile signed __int32 *v77; // rdi
  __int64 v78; // rsi
  unsigned __int8 *v79; // rdi
  unsigned __int64 v80; // rdi
  int v81; // edi
  size_t v82; // rsi
  std::pair<unsigned long,unsigned long> v83; // rax
  int v84; // ebx
  int v85; // ebp
  int v86; // r12d
  volatile signed __int32 *v87; // rdi
  int v88; // ebx
  volatile signed __int32 *v89; // rdi
  int v90; // ebx
  volatile signed __int32 *v91; // rdi
  int v92; // ebx
  volatile signed __int32 *v93; // rdi
  volatile signed __int32 *v94; // rdi
  std::pair<unsigned long,unsigned long> v95; // rax
  int v96; // ebx
  int v97; // ebp
  int v98; // r12d
  volatile signed __int32 *v99; // rdi
  __int64 v100; // rsi
  std::pair<unsigned long,unsigned long> v101; // rax
  int v102; // ebx
  int v103; // ebp
  int v104; // r12d
  volatile signed __int32 *v105; // rdi
  int v106; // ecx
  __int64 v107; // rsi
  unsigned __int64 v108; // rcx
  unsigned __int8 *v109; // rdx
  unsigned __int64 v110; // rcx
  unsigned __int64 v111; // rbp
  unsigned __int64 v112; // rbp
  int v113; // ebx
  volatile signed __int32 *v114; // rdi
  size_t v115; // rsi
  const RBX::Reflection::ClassDescriptor *v116; // rbp
  RBX::Reflection::ClassDescriptor *v117; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  const RBX::Reflection::ClassDescriptor *v119; // rbp
  RBX::Reflection::ClassDescriptor *v120; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v121; // rdi
  unsigned __int64 v122; // rax
  unsigned __int64 v123; // rax
  __int64 v124; // rcx
  const RBX::Reflection::ClassDescriptor *v125; // rbp
  RBX::Reflection::ClassDescriptor *v126; // rax
  std::pair<unsigned long,unsigned long> v127; // rax
  int v128; // ebx
  int v129; // ebp
  int v130; // r12d
  volatile signed __int32 *v131; // rdi
  __int64 v132; // rsi
  std::pair<unsigned long,unsigned long> SpanOfGraphemeAt; // rax
  int first; // ebx
  int v135; // ebp
  int v136; // r12d
  volatile signed __int32 *v137; // rdi
  int v138; // esi
  __int64 v139; // rdx
  __int64 v140; // rbx
  __int64 v141; // r8
  char *v142; // rsi
  unsigned __int64 v143; // rsi
  __int64 v144; // rsi
  __int64 v145; // rbp
  unsigned __int8 *v146; // rdi
  unsigned __int64 v147; // rdi
  __int64 v148; // rdi
  unsigned __int64 v149; // rcx
  __int64 v150; // rsi
  unsigned __int64 v151; // rdx
  char *v152; // rdx
  int v153; // ebp
  int v154; // ebx
  volatile signed __int32 *v155; // rdi
  unsigned __int64 v156; // rbx
  int v157; // ebp
  volatile signed __int32 *v158; // rdi
  int v159; // edx
  RBX::Time v160; // rcx
  RBX::Time v161; // r8
  RBX::Time v162; // r9
  RBX::Instance *v163; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  size_t v166; // rdx
  unsigned __int64 v167; // rsi
  const void *v168; // rsi
  bool v169; // zf
  _BYTE *v170; // rdi
  __int64 v171; // rcx
  int v172; // esi
  int v173; // edx
  void *v174; // rcx
  size_t v175; // r8
  const void *v176; // r9
  int v177; // eax
  int v178; // ebx
  int v179; // r12d
  volatile signed __int32 *v180; // rdi
  __int128 v181; // [rsp+0h] [rbp-98h] BYREF
  void *ptr; // [rsp+10h] [rbp-88h]
  unsigned __int8 v183; // [rsp+20h] [rbp-78h] BYREF
  _BYTE s1[7]; // [rsp+21h] [rbp-77h] BYREF
  size_t n; // [rsp+28h] [rbp-70h]
  void *v186; // [rsp+30h] [rbp-68h]
  double sec; // [rsp+38h] [rbp-60h]
  _BYTE v188[16]; // [rsp+40h] [rbp-58h] BYREF
  void *v189; // [rsp+50h] [rbp-48h]
  __int128 v190; // [rsp+58h] [rbp-40h] BYREF
  void *v191; // [rsp+68h] [rbp-30h]

  v5 = (soap *)((char *)this + 1888);
  std::string::basic_string(&v183, (char *)this + 1888);
  switch ( a2 )
  {
    case 0:
      if ( !*((_BYTE *)this + 1973) )
      {
        v88 = *((_DWORD *)this + 504);
        *((_DWORD *)this + 504) = -1;
        v89 = (volatile signed __int32 *)*((_QWORD *)this + 250);
        *(_OWORD *)((char *)this + 1992) = 0;
        if ( v89 && !_InterlockedSub(v89 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v89 + 24LL))(v89);
        if ( v88 != -1 )
          goto LABEL_335;
        goto LABEL_297;
      }
      if ( RBX::TextBox::eraseSelection((RBX::TextBox *)this) )
        goto LABEL_297;
      v6 = *a3;
      if ( (v6 & 1) != 0 )
      {
        if ( !*((_QWORD *)a3 + 1) )
          goto LABEL_212;
      }
      else if ( !(v6 >> 1) )
      {
        goto LABEL_212;
      }
      if ( (v6 & 1) == 0 )
      {
        if ( !a3[1] )
          goto LABEL_212;
LABEL_210:
        v122 = LOBYTE(v5->_vptr$soap);
        if ( (v122 & 1) != 0 )
        {
          if ( !*((_QWORD *)this + 237) )
            goto LABEL_212;
        }
        else if ( !(v122 >> 1) )
        {
          goto LABEL_212;
        }
        if ( (v122 & 1) != 0 )
          v132 = *((_QWORD *)this + 237);
        else
          LODWORD(v132) = (unsigned __int8)v122 >> 1;
        v138 = v132 - 1;
        v139 = *((int *)this + 502);
        if ( (int)v139 <= v138 )
          v138 = *((_DWORD *)this + 502);
        if ( v138 < 0 )
          goto LABEL_261;
        v140 = v138;
        v141 = 0x100000600LL;
        do
        {
          v142 = (char *)this + 1889;
          if ( (v122 & 1) != 0 )
            v142 = (char *)*((_QWORD *)this + 238);
          v143 = (unsigned __int8)v142[v140];
          if ( v143 > 0x20 )
            break;
          if ( !_bittest64(&v141, v143) )
            break;
          v30 = v140-- <= 0;
        }
        while ( !v30 );
        if ( (int)v140 < 0 )
        {
LABEL_261:
          std::string::basic_string(&v181, v5, v139, -1, v5);
          if ( ((__int64)v5->_vptr$soap & 1) != 0 )
          {
            **((_BYTE **)this + 238) = 0;
            *((_QWORD *)this + 237) = 0;
          }
          else
          {
            LOWORD(v5->_vptr$soap) = 0;
          }
          std::string::reserve(v5, 0);
          *(_QWORD *)&v5->imode = ptr;
          *(_OWORD *)&v5->_vptr$soap = v181;
          v153 = *((_DWORD *)this + 502);
          v154 = *((_DWORD *)this + 504);
          v155 = (volatile signed __int32 *)*((_QWORD *)this + 250);
          *((_DWORD *)this + 502) = 0;
          *((_DWORD *)this + 504) = -1;
          *(_OWORD *)((char *)this + 1992) = 0;
          if ( v155 && !_InterlockedSub(v155 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v155 + 24LL))(v155);
          if ( v153 )
            RBX::Instance::raisePropertyChanged(this, &stru_2A85CD0);
          if ( v154 != -1 )
            RBX::Instance::raisePropertyChanged(this, &stru_2A85D28);
        }
        else
        {
          v144 = (__int64)(int)v140 << 32;
          v145 = 0;
          while ( 1 )
          {
            v146 = (unsigned __int8 *)&v5->_vptr$soap + 1;
            if ( (v122 & 1) != 0 )
              v146 = (unsigned __int8 *)*((_QWORD *)this + 238);
            v147 = v146[(int)v140 + v145];
            if ( v147 <= 0x20 )
            {
              if ( _bittest64(&v141, v147) )
                break;
            }
            v144 -= 0x100000000LL;
            v148 = (int)v140 + v145-- - 1;
            if ( v148 + 1 <= 0 )
              goto LABEL_261;
          }
          if ( (_DWORD)v139 - (_DWORD)v140 != (_DWORD)v145 )
          {
            v172 = std::string::erase(v5, v144 >> 32, (int)v139 - (int)v140 - (int)v145);
            std::string::operator=(v5, v172, v173, v174, v175, v176);
            v177 = v140;
            v178 = v140 - *((_DWORD *)this + 502);
            v179 = *((_DWORD *)this + 504);
            *((_DWORD *)this + 502) = v145 + v177;
            *((_DWORD *)this + 504) = -1;
            v180 = (volatile signed __int32 *)*((_QWORD *)this + 250);
            *(_OWORD *)((char *)this + 1992) = 0;
            if ( v180 && !_InterlockedSub(v180 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v180 + 24LL))(v180);
            if ( (_DWORD)v145 + v178 )
              RBX::Instance::raisePropertyChanged(this, &stru_2A85CD0);
            if ( v179 != -1 )
              goto LABEL_335;
          }
        }
        goto LABEL_297;
      }
      if ( **((_BYTE **)a3 + 2) )
        goto LABEL_210;
LABEL_212:
      v123 = LOBYTE(v5->_vptr$soap);
      if ( (v123 & 1) != 0 )
      {
        if ( !*((_QWORD *)this + 237) )
          goto LABEL_297;
      }
      else if ( !(v123 >> 1) )
      {
        goto LABEL_297;
      }
      v124 = *((int *)this + 502);
      if ( v124 <= 0 )
        goto LABEL_297;
      if ( (v123 & 1) != 0 )
      {
        if ( *((_QWORD *)this + 237) < (unsigned __int64)v124 )
          goto LABEL_297;
      }
      else if ( (unsigned __int8)v123 >> 1 < (unsigned __int64)v124 )
      {
        goto LABEL_297;
      }
      SpanOfGraphemeAt = RBX::getSpanOfGraphemeAt((const std::string *)v5, (int)v124 - 1);
      first = SpanOfGraphemeAt.first;
      std::string::erase(v5, SpanOfGraphemeAt.first, SpanOfGraphemeAt.second);
      v135 = *((_DWORD *)this + 502);
      v136 = *((_DWORD *)this + 504);
      *((_DWORD *)this + 502) = first;
      *((_DWORD *)this + 504) = -1;
      v137 = (volatile signed __int32 *)*((_QWORD *)this + 250);
      *(_OWORD *)((char *)this + 1992) = 0;
      if ( v137 && !_InterlockedSub(v137 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v137 + 24LL))(v137);
      if ( v135 != first )
        RBX::Instance::raisePropertyChanged(this, &stru_2A85CD0);
      if ( v136 != -1 )
        goto LABEL_335;
LABEL_297:
      sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
      if ( *((_BYTE *)this + 1881) != 1 )
      {
        *((_BYTE *)this + 1881) = 1;
        v163 = this;
        while ( 1 )
        {
          v163 = v163->parent;
          if ( !v163 )
            break;
          descriptor = v163->descriptor;
          DescriptorPtr = Class_getDescriptorPtr(0);
          v159 = *((unsigned __int16 *)DescriptorPtr + 363);
          *(RBX::Time *)&v160.sec = (RBX::Time)((unsigned int)*((unsigned __int16 *)descriptor + 363) - v159);
          if ( LODWORD(v160.sec) <= *((unsigned __int16 *)DescriptorPtr + 364) )
          {
            RBX::GuiLayerCollector::markAppearanceDirty((RBX::GuiLayerCollector *)v163);
            break;
          }
        }
      }
      *((double *)this + 245) = sec;
      if ( !*((_BYTE *)this + 1973) )
      {
        std::string::operator=(v5, (int)&v183, v159, (void *)v160.sec, (size_t)v161.sec, (const void *)v162.sec);
        goto LABEL_325;
      }
      v166 = (unsigned __int64)v183 >> 1;
      if ( (v183 & 1) != 0 )
        v166 = n;
      v167 = *((unsigned __int8 *)this + 1888);
      if ( (v167 & 1) != 0 )
      {
        if ( v166 != *((_QWORD *)this + 237) )
          goto LABEL_323;
      }
      else if ( v166 != v167 >> 1 )
      {
        goto LABEL_323;
      }
      if ( (v167 & 1) != 0 )
      {
        v168 = (const void *)*((_QWORD *)this + 238);
        v169 = (v183 & 1) == 0;
        if ( (v183 & 1) == 0 )
          goto LABEL_309;
      }
      else
      {
        v168 = (char *)&v5->_vptr$soap + 1;
        v169 = (v183 & 1) == 0;
        if ( (v183 & 1) == 0 )
        {
LABEL_309:
          v170 = s1;
          if ( !v169 )
          {
LABEL_310:
            if ( !v166 || !memcmp(v170, v168, v166) )
              goto LABEL_325;
            goto LABEL_323;
          }
          goto LABEL_318;
        }
      }
      v170 = v186;
      if ( !v169 )
        goto LABEL_310;
LABEL_318:
      if ( !v166 )
        goto LABEL_325;
      v171 = 0;
      while ( s1[v171] == *((_BYTE *)v168 + v171) )
      {
        if ( (unsigned __int64)v183 >> 1 == ++v171 )
          goto LABEL_325;
      }
LABEL_323:
      std::string::basic_string(v188, v5);
      RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setTextFromInput(
        (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *)this,
        (std::string *)v188);
      if ( (v188[0] & 1) != 0 )
        operator delete(v189);
LABEL_325:
      if ( (v183 & 1) != 0 )
        operator delete(v186);
      return;
    case 1:
      if ( *((_BYTE *)this + 1973) )
      {
        if ( RBX::TextBox::eraseSelection((RBX::TextBox *)this) )
          goto LABEL_297;
        v41 = LOBYTE(v5->_vptr$soap);
        if ( (v41 & 1) != 0 )
        {
          if ( !*((_QWORD *)this + 237) )
            goto LABEL_297;
        }
        else if ( !(v41 >> 1) )
        {
          goto LABEL_297;
        }
        v115 = *((int *)this + 502);
        if ( (v115 & 0x8000000000000000LL) != 0LL )
          goto LABEL_297;
        if ( (v41 & 1) != 0 )
        {
          if ( *((_QWORD *)this + 237) <= v115 )
            goto LABEL_297;
        }
        else if ( (unsigned __int8)v41 >> 1 <= v115 )
        {
          goto LABEL_297;
        }
        v127 = RBX::getSpanOfGraphemeAt((const std::string *)v5, v115);
        v128 = v127.first;
        std::string::erase(v5, v127.first, v127.second);
        v129 = *((_DWORD *)this + 502);
        v130 = *((_DWORD *)this + 504);
        *((_DWORD *)this + 502) = v128;
        *((_DWORD *)this + 504) = -1;
        v131 = (volatile signed __int32 *)*((_QWORD *)this + 250);
        *(_OWORD *)((char *)this + 1992) = 0;
        if ( v131 && !_InterlockedSub(v131 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v131 + 24LL))(v131);
        if ( v129 != v128 )
          RBX::Instance::raisePropertyChanged(this, &stru_2A85CD0);
        if ( v130 != -1 )
          goto LABEL_335;
      }
      else
      {
        v90 = *((_DWORD *)this + 504);
        *((_DWORD *)this + 504) = -1;
        v91 = (volatile signed __int32 *)*((_QWORD *)this + 250);
        *(_OWORD *)((char *)this + 1992) = 0;
        if ( v91 && !_InterlockedSub(v91 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v91 + 24LL))(v91);
        if ( v90 != -1 )
          goto LABEL_335;
      }
      goto LABEL_297;
    case 2:
      v34 = *((_DWORD *)this + 502);
      if ( v34 != -1 )
      {
        v35 = *((_DWORD *)this + 504);
        if ( v35 != -1 )
        {
          v36 = (char *)this + 2008;
          v37 = (char *)this + 2008;
          if ( v35 < v34 )
            v37 = (char *)this + 2016;
          v38 = *(int *)v37;
          if ( v34 < v35 )
            v36 = (char *)this + 2016;
          std::string::basic_string(&v181, v5, v38, *(int *)v36 - v38, v5);
          parent = this->parent;
          if ( parent )
          {
            do
            {
              v40 = parent;
              parent = parent->parent;
            }
            while ( parent );
          }
          else
          {
            v40 = this;
          }
          v116 = v40->descriptor;
          v117 = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)v116 + 363) - (unsigned int)*((unsigned __int16 *)v117 + 363) <= *((unsigned __int16 *)v117 + 364) )
          {
            px = RBX::ServiceProvider::refByClass<RBX::KeyboardService>((const RBX::ServiceProvider *)v40)->px;
            if ( px )
              RBX::KeyboardService::setPasteText((RBX::KeyboardService *)px, (const std::string *)&v181);
          }
          if ( *((_BYTE *)this + 1973) )
            RBX::TextBox::eraseSelection((RBX::TextBox *)this);
          goto LABEL_295;
        }
      }
      goto LABEL_297;
    case 3:
      v42 = *((_DWORD *)this + 502);
      if ( v42 != -1 )
      {
        v43 = *((_DWORD *)this + 504);
        if ( v43 != -1 )
        {
          v44 = (char *)this + 2008;
          v45 = (char *)this + 2008;
          if ( v43 < v42 )
            v45 = (char *)this + 2016;
          v46 = *(int *)v45;
          if ( v42 < v43 )
            v44 = (char *)this + 2016;
          std::string::basic_string(&v181, v5, v46, *(int *)v44 - v46, v5);
          v47 = this->parent;
          if ( v47 )
          {
            do
            {
              v48 = v47;
              v47 = v47->parent;
            }
            while ( v47 );
          }
          else
          {
            v48 = this;
          }
          v119 = v48->descriptor;
          v120 = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)v119 + 363) - (unsigned int)*((unsigned __int16 *)v120 + 363) <= *((unsigned __int16 *)v120 + 364) )
          {
            v121 = RBX::ServiceProvider::refByClass<RBX::KeyboardService>((const RBX::ServiceProvider *)v48)->px;
            if ( v121 )
              RBX::KeyboardService::setPasteText((RBX::KeyboardService *)v121, (const std::string *)&v181);
          }
          goto LABEL_295;
        }
      }
      goto LABEL_297;
    case 4:
      if ( !*((_BYTE *)this + 1973) )
      {
        v76 = *((_DWORD *)this + 504);
        *((_DWORD *)this + 504) = -1;
        v77 = (volatile signed __int32 *)*((_QWORD *)this + 250);
        *(_OWORD *)((char *)this + 1992) = 0;
        if ( v77 && !_InterlockedSub(v77 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v77 + 24LL))(v77);
        if ( v76 != -1 )
          goto LABEL_335;
        goto LABEL_297;
      }
      if ( *((_DWORD *)this + 512) )
        goto LABEL_297;
      v181 = 0;
      ptr = 0;
      v23 = this->parent;
      if ( v23 )
      {
        do
        {
          v24 = v23;
          v23 = v23->parent;
        }
        while ( v23 );
      }
      else
      {
        v24 = this;
      }
      v125 = v24->descriptor;
      v126 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v125 + 363) - (unsigned int)*((unsigned __int16 *)v126 + 363) <= *((unsigned __int16 *)v126
                                                                                                  + 364)
        && RBX::ServiceProvider::refByClass<RBX::UserInputService>((const RBX::ServiceProvider *)v24)->px )
      {
        RBX::UserInputService::getPasteText((RBX::UserInputService *)&v190);
        if ( (v181 & 1) != 0 )
        {
          *(_BYTE *)ptr = 0;
          *((_QWORD *)&v181 + 1) = 0;
        }
        else
        {
          LOWORD(v181) = 0;
        }
        std::string::reserve(&v181, 0);
        ptr = v191;
        v181 = v190;
      }
      RBX::TextBox::eraseSelection((RBX::TextBox *)this);
      if ( (v181 & 1) != 0 )
      {
        v149 = *((_QWORD *)&v181 + 1);
        if ( !*((_QWORD *)&v181 + 1) )
          goto LABEL_295;
      }
      else
      {
        v149 = (unsigned __int64)(unsigned __int8)v181 >> 1;
        if ( !v149 )
          goto LABEL_295;
      }
      v150 = *((int *)this + 502);
      if ( v150 < 0 )
        goto LABEL_295;
      v151 = LOBYTE(v5->_vptr$soap);
      if ( (v151 & 1) != 0 )
      {
        if ( *((_QWORD *)this + 237) < (unsigned __int64)v150 )
          goto LABEL_295;
      }
      else if ( v151 >> 1 < v150 )
      {
LABEL_295:
        if ( (v181 & 1) != 0 )
          operator delete(ptr);
        goto LABEL_297;
      }
      if ( (v181 & 1) != 0 )
        v152 = (char *)ptr;
      else
        v152 = (char *)&v181 + 1;
      std::string::insert(v5, v150, v152, v149);
      if ( (v181 & 1) != 0 )
        LODWORD(v156) = DWORD2(v181);
      else
        v156 = (unsigned __int64)(unsigned __int8)v181 >> 1;
      v157 = *((_DWORD *)this + 504);
      *((_DWORD *)this + 502) += v156;
      *((_DWORD *)this + 504) = -1;
      v158 = (volatile signed __int32 *)*((_QWORD *)this + 250);
      *(_OWORD *)((char *)this + 1992) = 0;
      if ( v158 && !_InterlockedSub(v158 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v158 + 24LL))(v158);
      if ( (_DWORD)v156 )
        RBX::Instance::raisePropertyChanged(this, &stru_2A85CD0);
      if ( v157 != -1 )
        RBX::Instance::raisePropertyChanged(this, &stru_2A85D28);
      goto LABEL_295;
    case 5:
      if ( *((_BYTE *)this + 1973) )
      {
        if ( *((int *)this + 502) >= 0 )
        {
          RBX::TextBox::eraseSelection((RBX::TextBox *)this);
          v53 = LOBYTE(v5->_vptr$soap);
          if ( (v53 & 1) != 0 )
            v54 = *((_QWORD *)this + 237);
          else
            v54 = v53 >> 1;
          v106 = *((_DWORD *)this + 502);
          if ( v106 > (int)v54 )
            v106 = v54;
          v107 = v106;
          v108 = *a3;
          if ( (v108 & 1) != 0 )
          {
            v109 = (unsigned __int8 *)*((_QWORD *)a3 + 2);
            v110 = *((_QWORD *)a3 + 1);
          }
          else
          {
            v109 = a3 + 1;
            v110 = v108 >> 1;
          }
          std::string::insert(v5, v107, v109, v110);
          v111 = *a3;
          if ( (v111 & 1) != 0 )
            v112 = *((_QWORD *)a3 + 1);
          else
            v112 = v111 >> 1;
          v113 = *((_DWORD *)this + 504);
          *((_DWORD *)this + 502) += v112;
          *((_DWORD *)this + 504) = -1;
          v114 = (volatile signed __int32 *)*((_QWORD *)this + 250);
          *(_OWORD *)((char *)this + 1992) = 0;
          if ( v114 && !_InterlockedSub(v114 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v114 + 24LL))(v114);
          if ( (_DWORD)v112 )
            RBX::Instance::raisePropertyChanged(this, &stru_2A85CD0);
          if ( v113 != -1 )
            goto LABEL_335;
        }
      }
      else
      {
        v92 = *((_DWORD *)this + 504);
        *((_DWORD *)this + 504) = -1;
        v93 = (volatile signed __int32 *)*((_QWORD *)this + 250);
        *(_OWORD *)((char *)this + 1992) = 0;
        if ( v93 && !_InterlockedSub(v93 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v93 + 24LL))(v93);
        if ( v92 != -1 )
          goto LABEL_335;
      }
      goto LABEL_297;
    case 6:
      v55 = *((int *)this + 502);
      if ( v55 != -1 )
      {
        v56 = *((_DWORD *)this + 504);
        if ( v56 != -1 )
        {
          v57 = *((_DWORD *)this + 2 * (v56 < (int)v55) + 502);
          *((_DWORD *)this + 502) = v57;
          *((_DWORD *)this + 504) = -1;
          v58 = (volatile signed __int32 *)*((_QWORD *)this + 250);
          *(_OWORD *)((char *)this + 1992) = 0;
          if ( v58 && !_InterlockedSub(v58 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v58 + 24LL))(v58);
          if ( (_DWORD)v55 != v57 )
            RBX::Instance::raisePropertyChanged(this, &stru_2A85CD0);
          goto LABEL_335;
        }
        if ( (int)v55 > 0 )
        {
          v100 = v55 - 1;
          v101 = RBX::getSpanOfGraphemeAt((const std::string *)v5, v55 - 1);
          v102 = v101.first;
          v103 = *((_DWORD *)this + 502);
          v104 = *((_DWORD *)this + 504);
          *((_DWORD *)this + 502) = v101.first;
          *((_DWORD *)this + 504) = -1;
          v105 = (volatile signed __int32 *)*((_QWORD *)this + 250);
          *(_OWORD *)((char *)this + 1992) = 0;
          if ( v105 && !_InterlockedSub(v105 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *, __int64, unsigned __int64))(*(_QWORD *)v105 + 24LL))(
              v105,
              v100,
              v101.second);
          if ( v103 != v102 )
            RBX::Instance::raisePropertyChanged(this, &stru_2A85CD0);
          if ( v104 != -1 )
            goto LABEL_335;
        }
      }
      goto LABEL_297;
    case 7:
      v49 = *((int *)this + 502);
      if ( v49 != -1 )
      {
        v50 = *((_DWORD *)this + 504);
        if ( v50 != -1 )
        {
          v51 = *((_DWORD *)this + 2 * ((int)v49 < v50) + 502);
          *((_DWORD *)this + 502) = v51;
          *((_DWORD *)this + 504) = -1;
          v52 = (volatile signed __int32 *)*((_QWORD *)this + 250);
          *(_OWORD *)((char *)this + 1992) = 0;
          if ( v52 && !_InterlockedSub(v52 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v52 + 24LL))(v52);
          if ( (_DWORD)v49 != v51 )
            RBX::Instance::raisePropertyChanged(this, &stru_2A85CD0);
          goto LABEL_335;
        }
      }
      v67 = LOBYTE(v5->_vptr$soap);
      if ( (v67 & 1) != 0 )
      {
        if ( *((_QWORD *)this + 237) <= v49 )
          goto LABEL_297;
      }
      else if ( v67 >> 1 <= v49 )
      {
        goto LABEL_297;
      }
      v95 = RBX::getSpanOfGraphemeAt((const std::string *)v5, *((int *)this + 502));
      v96 = LODWORD(v95.first) + LODWORD(v95.second);
      v97 = *((_DWORD *)this + 502);
      v98 = *((_DWORD *)this + 504);
      *((_DWORD *)this + 502) = LODWORD(v95.first) + LODWORD(v95.second);
      *((_DWORD *)this + 504) = -1;
      v99 = (volatile signed __int32 *)*((_QWORD *)this + 250);
      *(_OWORD *)((char *)this + 1992) = 0;
      if ( v99 && !_InterlockedSub(v99 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v99 + 24LL))(v99);
      if ( v97 != v96 )
        RBX::Instance::raisePropertyChanged(this, &stru_2A85CD0);
      if ( v98 != -1 )
        goto LABEL_335;
      goto LABEL_297;
    case 8:
      v59 = LOBYTE(v5->_vptr$soap);
      if ( (v59 & 1) != 0 )
        v60 = *((_QWORD *)this + 237);
      else
        v60 = v59 >> 1;
      v68 = *((_DWORD *)this + 502);
      v69 = *((_DWORD *)this + 504);
      *((_DWORD *)this + 502) = v60;
      *((_DWORD *)this + 504) = 0;
      if ( (_DWORD)v60 == -1 )
      {
        v94 = (volatile signed __int32 *)*((_QWORD *)this + 250);
        *(_OWORD *)((char *)this + 1992) = 0;
        if ( v94 )
        {
          if ( !_InterlockedSub(v94 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v94 + 24LL))(v94);
        }
      }
      if ( v68 != (_DWORD)v60 )
        RBX::Instance::raisePropertyChanged(this, &stru_2A85CD0);
      if ( v69 )
        goto LABEL_335;
      goto LABEL_297;
    case 9:
      LineStartIndex = RBX::TextLayout::getLineStartIndex(
                         (const RBX::TextLayout *)((char *)this + 1496),
                         *((_DWORD *)this + 502));
      v32 = LineStartIndex;
      if ( ((__int64)v5->_vptr$soap & 1) != 0 )
        v33 = (char *)*((_QWORD *)this + 238);
      else
        v33 = (char *)this + 1889;
      v70 = v33[LineStartIndex];
      if ( v70 == 32 || v70 == 9 )
        v32 = LineStartIndex + 1;
      v71 = RBX::getSpanOfGraphemeAt((const std::string *)v5, v32);
      v72 = v71.first;
      v73 = *((_DWORD *)this + 502);
      v74 = *((_DWORD *)this + 504);
      *((_DWORD *)this + 502) = v71.first;
      *((_DWORD *)this + 504) = -1;
      v75 = (volatile signed __int32 *)*((_QWORD *)this + 250);
      *(_OWORD *)((char *)this + 1992) = 0;
      if ( v75 && !_InterlockedSub(v75 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *, size_t, unsigned __int64))(*(_QWORD *)v75 + 24LL))(
          v75,
          v32,
          v71.second);
      if ( v73 != v72 )
        RBX::Instance::raisePropertyChanged(this, &stru_2A85CD0);
      if ( v74 != -1 )
        goto LABEL_335;
      goto LABEL_297;
    case 10:
      LineEndIndex = RBX::TextLayout::getLineEndIndex(
                       (const RBX::TextLayout *)((char *)this + 1496),
                       *((_DWORD *)this + 502));
      v62 = RBX::getSpanOfGraphemeAt((const std::string *)v5, LineEndIndex);
      v63 = v62.first;
      v64 = *((_DWORD *)this + 502);
      v65 = *((_DWORD *)this + 504);
      *((_DWORD *)this + 502) = v62.first;
      *((_DWORD *)this + 504) = -1;
      v66 = (volatile signed __int32 *)*((_QWORD *)this + 250);
      *(_OWORD *)((char *)this + 1992) = 0;
      if ( v66 && !_InterlockedSub(v66 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *, size_t, unsigned __int64))(*(_QWORD *)v66 + 24LL))(
          v66,
          LineEndIndex,
          v62.second);
      if ( v64 != v63 )
        RBX::Instance::raisePropertyChanged(this, &stru_2A85CD0);
      if ( v65 != -1 )
        goto LABEL_335;
      goto LABEL_297;
    case 11:
      v7 = *((int *)this + 502);
      v8 = *((_BYTE *)this + 1888);
      v9 = v7 << 32;
      v10 = 0x100000600LL;
      while ( 1 )
      {
        v11 = (unsigned __int64)*((unsigned __int8 *)this + 1888) >> 1;
        if ( (v8 & 1) != 0 )
          v11 = *((_QWORD *)this + 237);
        if ( v11 <= v7 )
          break;
        v12 = (char *)this + 1889;
        if ( (v8 & 1) != 0 )
          v12 = (char *)*((_QWORD *)this + 238);
        v13 = (unsigned __int8)v12[v7];
        if ( v13 <= 0x20 )
        {
          if ( _bittest64(&v10, v13) )
            break;
        }
        ++v7;
        v9 += 0x100000000LL;
      }
      for ( i = v9 >> 32; ; ++i )
      {
        v15 = (unsigned __int64)*((unsigned __int8 *)this + 1888) >> 1;
        if ( (v8 & 1) != 0 )
          v15 = *((_QWORD *)this + 237);
        if ( v15 <= i )
          break;
        v16 = (char *)this + 1889;
        if ( (v8 & 1) != 0 )
          v16 = (char *)*((_QWORD *)this + 238);
        v17 = (unsigned __int8)v16[i];
        if ( v17 > 0x20 || !_bittest64(&v10, v17) )
          break;
      }
      v18 = RBX::getSpanOfGraphemeAt((const std::string *)v5, i);
      v19 = v18.first;
      v20 = *((_DWORD *)this + 502);
      v21 = *((_DWORD *)this + 504);
      *((_DWORD *)this + 502) = v18.first;
      *((_DWORD *)this + 504) = -1;
      v22 = (volatile signed __int32 *)*((_QWORD *)this + 250);
      *(_OWORD *)((char *)this + 1992) = 0;
      if ( v22 && !_InterlockedSub(v22 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *, size_t, unsigned __int64))(*(_QWORD *)v22 + 24LL))(
          v22,
          i,
          v18.second);
      if ( v20 != v19 )
        RBX::Instance::raisePropertyChanged(this, &stru_2A85CD0);
      if ( v21 != -1 )
        goto LABEL_335;
      goto LABEL_297;
    case 12:
      v25 = *((int *)this + 502);
      if ( v25 <= 0 )
      {
        LODWORD(v25) = v25 - 1;
      }
      else
      {
        v26 = *((_BYTE *)this + 1888);
        --v25;
        v27 = 0x100000600LL;
        do
        {
          v28 = (unsigned __int8 *)&v5->_vptr$soap + 1;
          if ( (v26 & 1) != 0 )
            v28 = (unsigned __int8 *)*((_QWORD *)this + 238);
          v29 = v28[v25];
          if ( v29 > 0x20 )
            break;
          if ( !_bittest64(&v27, v29) )
            break;
          v30 = v25-- <= 0;
        }
        while ( !v30 );
      }
      if ( (int)v25 >= 0 )
      {
        v25 = (int)v25;
        v78 = 0x100000600LL;
        while ( 1 )
        {
          v79 = (unsigned __int8 *)&v5->_vptr$soap + 1;
          if ( (*((_BYTE *)this + 1888) & 1) != 0 )
            v79 = (unsigned __int8 *)*((_QWORD *)this + 238);
          v80 = v79[v25];
          if ( v80 <= 0x20 )
          {
            if ( _bittest64(&v78, v80) )
              break;
          }
          v81 = v25 - 1;
          v30 = v25-- <= 0;
          if ( v30 )
          {
            LODWORD(v25) = v81;
            break;
          }
        }
      }
      v82 = (int)v25 + 1;
      v83 = RBX::getSpanOfGraphemeAt((const std::string *)v5, v82);
      v84 = v83.first;
      v85 = *((_DWORD *)this + 502);
      v86 = *((_DWORD *)this + 504);
      *((_DWORD *)this + 502) = v83.first;
      *((_DWORD *)this + 504) = -1;
      v87 = (volatile signed __int32 *)*((_QWORD *)this + 250);
      *(_OWORD *)((char *)this + 1992) = 0;
      if ( v87 && !_InterlockedSub(v87 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *, size_t, unsigned __int64))(*(_QWORD *)v87 + 24LL))(
          v87,
          v82,
          v83.second);
      if ( v85 != v84 )
        RBX::Instance::raisePropertyChanged(this, &stru_2A85CD0);
      if ( v86 != -1 )
LABEL_335:
        RBX::Instance::raisePropertyChanged(this, &stru_2A85D28);
      goto LABEL_297;
    default:
      goto LABEL_297;
  }
}


// Address: 0x1ba1b50 | Name: _ZN3RBX7TextBox5keyUpENS0_14RepeatKeyState7KeyTypeENS_7KeyCodeEc
void __fastcall RBX::TextBox::keyUp(
        RBX::TextBox *this,
        RBX::TextBox::RepeatKeyState::KeyType keyType,
        RBX::KeyCode keyCode,
        char key)
{
  int v5; // eax

  v5 = *((_DWORD *)this + 512);
  if ( (v5 == 1 || v5 == 2 && !RBX::KeyboardService::IsUsingNewKeyboardEvents())
    && *((_DWORD *)this + 506) == keyType
    && *((_DWORD *)this + 507) == keyCode )
  {
    *((_DWORD *)this + 512) = 0;
  }
}


// Address: 0x1ba1ba0 | Name: _ZN3RBX7TextBox9textInputENS0_14RepeatKeyState7KeyTypeENSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void __fastcall RBX::TextBox::textInput(RBX::Instance *textbox, int a2, __int64 a3)
{
  void *v4; // rdi
  unsigned __int8 v5[16]; // [rsp+8h] [rbp-50h] BYREF
  void *ptr; // [rsp+18h] [rbp-40h]
  unsigned __int8 v7[16]; // [rsp+20h] [rbp-38h] BYREF
  void *v8; // [rsp+30h] [rbp-28h]

  if ( stru_2A857A8.value )
  {
    if ( !LODWORD(textbox[16]._vptr$EventSource)
      && RBX::KeyboardService::IsUsingNewKeyboardEvents()
      && RBX::TextboxIsFocused((const RBX::TextBox *)textbox) )
    {
      std::string::basic_string(v7, a3);
      RBX::TextBox::doKey(textbox, a2, v7);
      if ( (v7[0] & 1) != 0 )
      {
        v4 = v8;
LABEL_11:
        operator delete(v4);
      }
    }
  }
  else if ( RBX::KeyboardService::IsUsingNewKeyboardEvents() && RBX::TextboxIsFocused((const RBX::TextBox *)textbox) )
  {
    std::string::basic_string(v5, a3);
    RBX::TextBox::doKey(textbox, a2, v5);
    if ( (v5[0] & 1) != 0 )
    {
      v4 = ptr;
      goto LABEL_11;
    }
  }
}


// Address: 0x1ba1c90 | Name: _ZN3RBX7TextBox7keyDownENS0_14RepeatKeyState7KeyTypeENS_7KeyCodeEc
void __fastcall RBX::TextBox::keyDown(
        RBX::TextBox *this,
        RBX::TextBox::RepeatKeyState::KeyType keyType,
        RBX::KeyCode keyCode,
        char key)
{
  RBX::TextBox *v6; // rax
  RBX::TextBox *v7; // rbp
  __int64 v8; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  __int128 v11; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  if ( *((_DWORD *)this + 512) <= 1u )
  {
    v11 = 0;
    ptr = 0;
    LOBYTE(v11) = 2;
    *(_WORD *)((char *)&v11 + 1) = (unsigned __int8)key;
    RBX::TextBox::doKey((RBX::Instance *)this, keyType, (unsigned __int8 *)&v11);
    if ( (v11 & 1) != 0 )
      operator delete(ptr);
    *((_DWORD *)this + 507) = keyCode;
    *((_DWORD *)this + 506) = keyType;
    *((_BYTE *)this + 2032) = key;
    if ( keyType != RBX::TextBox::RepeatKeyState::KeyType::TYPE_PASTE )
      *((_DWORD *)this + 512) = 1;
    v6 = (RBX::TextBox *)*((_QWORD *)this + 11);
    if ( v6 )
    {
      do
      {
        v7 = v6;
        v6 = (RBX::TextBox *)*((_QWORD *)v6 + 11);
      }
      while ( v6 );
    }
    else
    {
      v7 = this;
    }
    v8 = *((_QWORD *)v7 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( v7
      && *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::RunService>(v7)->px;
      if ( px )
        *((_QWORD *)this + 255) = px[1].name.h.h;
    }
  }
}


// Address: 0x1ba1db0 | Name: _ZN3RBX7TextBox15processKeyEventERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::GuiResponse *__fastcall RBX::TextBox::processKeyEvent(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::TextBox *this,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  bool IsFocused; // r15
  const RBX::InputObject *px; // rdi
  int v8; // eax
  int v9; // eax
  int v10; // r13d
  int v11; // eax
  bool v12; // al
  const RBX::InputObject *v13; // rdi
  int v14; // eax
  bool v15; // al
  const RBX::InputObject *v16; // rdi
  int v17; // eax
  bool v18; // al
  const RBX::InputObject *v19; // rdi
  int v20; // eax
  int v21; // eax
  _DWORD *v22; // r13
  RBX::KeyCode *v23; // r13
  int v24; // eax
  RBX::KeyCode *v25; // rdi
  bool isLeftArrowKey; // al
  RBX::KeyCode *v27; // rdi
  bool isRightArrowKey; // al
  RBX::KeyCode *v29; // rdi
  bool v30; // al
  RBX::KeyCode *v31; // rdi
  bool isBackspaceKey; // al
  RBX::KeyCode *v33; // r13
  char isKeyPressedWithCtrlEvent; // al
  _DWORD *v35; // r13
  _DWORD *v36; // r13
  bool isPasteCommand; // al
  RBX::KeyCode v38; // edx
  int v39; // eax
  size_t v40; // rdx
  unsigned __int64 v41; // rsi
  char *v42; // rsi
  bool v43; // zf
  _BYTE *v44; // rdi
  __int64 v45; // rcx
  boost::detail::sp_counted_base *pi; // rax
  boost::detail::sp_counted_base *v47; // rdi
  __int128 v49; // [rsp+0h] [rbp-A8h] BYREF
  void *ptr; // [rsp+10h] [rbp-98h]
  RBX::KeyCode keyCode; // [rsp+24h] [rbp-84h]
  unsigned __int8 v52; // [rsp+28h] [rbp-80h] BYREF
  _BYTE s1[7]; // [rsp+29h] [rbp-7Fh] BYREF
  size_t n; // [rsp+30h] [rbp-78h]
  void *v55; // [rsp+38h] [rbp-70h]
  _BYTE v56[16]; // [rsp+40h] [rbp-68h] BYREF
  void *v57; // [rsp+50h] [rbp-58h]
  RBX::GuiResponse v58; // [rsp+58h] [rbp-50h] BYREF

  if ( *((_BYTE *)this + 1880) )
  {
    RBX::TextBox::gainFocus(this, event);
    *((_BYTE *)this + 1880) = 0;
  }
  std::string::basic_string(&v52, (char *)this + 1888);
  IsFocused = RBX::TextboxIsFocused(this);
  RBX::GuiObject::processKeyEvent(&v58, (RBX::GuiObject *)this, event);
  if ( RBX::TextboxIsFocused(this) )
  {
    px = (const RBX::InputObject *)event->px;
    if ( *((_DWORD *)event->px + 32) != 8 )
      goto LABEL_97;
    v8 = *((_DWORD *)px + 34);
    if ( v8 != 2 )
    {
      if ( v8 != 4 )
      {
        if ( RBX::InputObject::isEscapeKey(px) )
          goto LABEL_8;
        if ( !RBX::InputObject::isCarriageReturnKey((const RBX::InputObject *)event->px) )
        {
          if ( RBX::InputObject::isHomeKey((const RBX::InputObject *)event->px) )
          {
            v49 = 0;
            ptr = 0;
            LOWORD(v49) = 26626;
            BYTE2(v49) = 0;
            RBX::TextBox::doKey((RBX::Instance *)this, 9, (unsigned __int8 *)&v49);
          }
          else if ( RBX::InputObject::isEndKey((const RBX::InputObject *)event->px) )
          {
            v49 = 0;
            ptr = 0;
            LOWORD(v49) = 25858;
            BYTE2(v49) = 0;
            RBX::TextBox::doKey((RBX::Instance *)this, 10, (unsigned __int8 *)&v49);
          }
          else
          {
            v22 = event->px;
            if ( RBX::InputObject::isKeyPressedWithCtrlEvent((const RBX::InputObject *)event->px) )
            {
              v43 = v22[56] == 276;
              v23 = (RBX::KeyCode *)event->px;
              if ( v43 )
              {
                RBX::TextBox::keyDown(this, RBX::TextBox::RepeatKeyState::KeyType::TYPE_JUMPTO_PREVWORD, v23[56], 108);
                goto LABEL_97;
              }
            }
            else
            {
              v23 = (RBX::KeyCode *)event->px;
            }
            if ( RBX::InputObject::isKeyPressedWithCtrlEvent((const RBX::InputObject *)v23) )
            {
              v25 = (RBX::KeyCode *)event->px;
              if ( *((_DWORD *)v23 + 56) == 275 )
              {
                RBX::TextBox::keyDown(this, RBX::TextBox::RepeatKeyState::KeyType::TYPE_JUMPTO_NEXTWORD, v25[56], 114);
                goto LABEL_97;
              }
            }
            else
            {
              v25 = (RBX::KeyCode *)event->px;
            }
            isLeftArrowKey = RBX::InputObject::isLeftArrowKey((const RBX::InputObject *)v25);
            v27 = (RBX::KeyCode *)event->px;
            if ( isLeftArrowKey )
            {
              RBX::TextBox::keyDown(this, RBX::TextBox::RepeatKeyState::KeyType::TYPE_LEFTARROW, v27[56], 108);
              goto LABEL_97;
            }
            isRightArrowKey = RBX::InputObject::isRightArrowKey((const RBX::InputObject *)v27);
            v29 = (RBX::KeyCode *)event->px;
            if ( isRightArrowKey )
            {
              RBX::TextBox::keyDown(this, RBX::TextBox::RepeatKeyState::KeyType::TYPE_RIGHTARROW, v29[56], 114);
              goto LABEL_97;
            }
            if ( RBX::InputObject::isClearKey((const RBX::InputObject *)v29) )
            {
              std::string::assign((char *)this + 1888, &uri_string);
              goto LABEL_97;
            }
            v30 = RBX::InputObject::isDeleteKey((const RBX::InputObject *)event->px);
            v31 = (RBX::KeyCode *)event->px;
            if ( v30 )
            {
              RBX::TextBox::keyDown(this, RBX::TextBox::RepeatKeyState::KeyType::TYPE_DELETE, v31[56], 0);
              goto LABEL_97;
            }
            isBackspaceKey = RBX::InputObject::isBackspaceKey((const RBX::InputObject *)v31);
            v33 = (RBX::KeyCode *)event->px;
            if ( isBackspaceKey )
            {
              keyCode = *((_DWORD *)v33 + 56);
              isKeyPressedWithCtrlEvent = RBX::InputObject::isKeyPressedWithCtrlEvent((const RBX::InputObject *)v33);
              RBX::TextBox::keyDown(
                this,
                RBX::TextBox::RepeatKeyState::KeyType::TYPE_BACKSPACE,
                keyCode,
                isKeyPressedWithCtrlEvent);
              goto LABEL_97;
            }
            if ( RBX::InputObject::isKeyPressedWithCtrlEvent((const RBX::InputObject *)event->px)
              && *((_DWORD *)v33 + 56) == 120 )
            {
              v49 = 0;
              ptr = 0;
              LOWORD(v49) = 30722;
              BYTE2(v49) = 0;
              RBX::TextBox::doKey((RBX::Instance *)this, 2, (unsigned __int8 *)&v49);
            }
            else
            {
              v35 = event->px;
              if ( RBX::InputObject::isKeyPressedWithCtrlEvent((const RBX::InputObject *)event->px) && v35[56] == 99 )
              {
                v49 = 0;
                ptr = 0;
                LOWORD(v49) = 25346;
                BYTE2(v49) = 0;
                RBX::TextBox::doKey((RBX::Instance *)this, 3, (unsigned __int8 *)&v49);
              }
              else
              {
                v36 = event->px;
                if ( !RBX::InputObject::isKeyPressedWithCtrlEvent((const RBX::InputObject *)event->px) || v36[56] != 97 )
                {
                  if ( !stru_2AAB438.value
                    && RBX::InputObject::DEPRECATED_isTextCharacterKey((const RBX::InputObject *)event->px) )
                  {
                    isPasteCommand = RBX::TextBox::isPasteCommand(this, event);
                    v38 = *((_DWORD *)event->px + 56);
                    if ( isPasteCommand )
                      RBX::TextBox::keyDown(this, RBX::TextBox::RepeatKeyState::KeyType::TYPE_PASTE, v38, 118);
                    else
                      RBX::TextBox::keyDown(
                        this,
                        RBX::TextBox::RepeatKeyState::KeyType::TYPE_CHARACTER,
                        v38,
                        *((_BYTE *)event->px + 240));
                  }
                  goto LABEL_97;
                }
                v49 = 0;
                ptr = 0;
                LOWORD(v49) = 24834;
                BYTE2(v49) = 0;
                RBX::TextBox::doKey((RBX::Instance *)this, 8, (unsigned __int8 *)&v49);
              }
            }
          }
          if ( (v49 & 1) != 0 )
            operator delete(ptr);
          goto LABEL_97;
        }
        if ( RBX::GuiObject::isSelectedObject((RBX::GuiObject *)this) )
        {
LABEL_8:
          RBX::TextBox::releaseFocus(this, 0, event, 0);
        }
        else if ( *((_BYTE *)this + 2056) )
        {
          RBX::TextBox::keyDown(
            this,
            RBX::TextBox::RepeatKeyState::KeyType::TYPE_CHARACTER,
            *((RBX::KeyCode *)event->px + 56),
            10);
        }
        else
        {
          RBX::TextBox::releaseFocus(this, 1, event, 0);
        }
      }
LABEL_97:
      if ( (unsigned int)(*((_DWORD *)event->px + 56) - 303) <= 1 )
      {
        v39 = *((_DWORD *)this + 512);
        if ( v39 == 1 || v39 == 2 && !RBX::KeyboardService::IsUsingNewKeyboardEvents() )
          *((_DWORD *)this + 512) = 0;
      }
      goto LABEL_102;
    }
    if ( RBX::InputObject::isCarriageReturnKey(px) )
    {
      if ( !*((_BYTE *)this + 2056) )
        goto LABEL_97;
      v10 = *((_DWORD *)event->px + 56);
      v11 = *((_DWORD *)this + 512);
      if ( v11 == 1 )
        goto LABEL_21;
      if ( v11 != 2 )
        goto LABEL_97;
LABEL_20:
      if ( RBX::KeyboardService::IsUsingNewKeyboardEvents() )
        goto LABEL_97;
LABEL_21:
      if ( *((_DWORD *)this + 506) != 5 )
        goto LABEL_97;
      goto LABEL_57;
    }
    v12 = RBX::InputObject::isDeleteKey((const RBX::InputObject *)event->px);
    v13 = (const RBX::InputObject *)event->px;
    if ( v12 )
    {
      v10 = *((_DWORD *)v13 + 56);
      v14 = *((_DWORD *)this + 512);
      if ( v14 != 1 && (v14 != 2 || RBX::KeyboardService::IsUsingNewKeyboardEvents()) || *((_DWORD *)this + 506) != 1 )
        goto LABEL_97;
    }
    else
    {
      v15 = RBX::InputObject::isBackspaceKey(v13);
      v16 = (const RBX::InputObject *)event->px;
      if ( v15 )
      {
        v10 = *((_DWORD *)v16 + 56);
        v17 = *((_DWORD *)this + 512);
        if ( v17 != 1 && (v17 != 2 || RBX::KeyboardService::IsUsingNewKeyboardEvents()) || *((_DWORD *)this + 506) )
          goto LABEL_97;
      }
      else
      {
        v18 = RBX::InputObject::isLeftArrowKey(v16);
        v19 = (const RBX::InputObject *)event->px;
        if ( v18 )
        {
          v10 = *((_DWORD *)v19 + 56);
          v20 = *((_DWORD *)this + 512);
          if ( v20 != 1 && (v20 != 2 || RBX::KeyboardService::IsUsingNewKeyboardEvents())
            || *((_DWORD *)this + 506) != 6 )
          {
            goto LABEL_97;
          }
        }
        else
        {
          if ( !RBX::InputObject::isRightArrowKey(v19) )
          {
            if ( stru_2AAB438.value
              || !RBX::InputObject::DEPRECATED_isTextCharacterKey((const RBX::InputObject *)event->px) )
            {
              goto LABEL_97;
            }
            v10 = *((_DWORD *)event->px + 56);
            v24 = *((_DWORD *)this + 512);
            if ( v24 == 1 )
              goto LABEL_21;
            if ( v24 != 2 )
              goto LABEL_97;
            goto LABEL_20;
          }
          v10 = *((_DWORD *)event->px + 56);
          v21 = *((_DWORD *)this + 512);
          if ( v21 != 1 && (v21 != 2 || RBX::KeyboardService::IsUsingNewKeyboardEvents())
            || *((_DWORD *)this + 506) != 7 )
          {
            goto LABEL_97;
          }
        }
      }
    }
LABEL_57:
    if ( *((_DWORD *)this + 507) == v10 )
      *((_DWORD *)this + 512) = 0;
    goto LABEL_97;
  }
  if ( !RBX::TextboxIsFocused(this) && *((_DWORD *)event->px + 32) == 8 )
  {
    v9 = *((_DWORD *)event->px + 34);
    if ( v9 != 2
      && v9 != 4
      && RBX::GuiObject::isSelectedObject((RBX::GuiObject *)this)
      && *((_DWORD *)event->px + 56) == 13 )
    {
      RBX::TextBox::captureFocus(this);
    }
  }
LABEL_102:
  v40 = (unsigned __int64)v52 >> 1;
  if ( (v52 & 1) != 0 )
    v40 = n;
  v41 = *((unsigned __int8 *)this + 1888);
  if ( (v41 & 1) != 0 )
  {
    if ( v40 == *((_QWORD *)this + 237) )
      goto LABEL_106;
  }
  else if ( v40 == v41 >> 1 )
  {
LABEL_106:
    if ( (v41 & 1) != 0 )
    {
      v42 = (char *)*((_QWORD *)this + 238);
      v43 = (v52 & 1) == 0;
      if ( (v52 & 1) == 0 )
        goto LABEL_108;
    }
    else
    {
      v42 = (char *)this + 1889;
      v43 = (v52 & 1) == 0;
      if ( (v52 & 1) == 0 )
      {
LABEL_108:
        v44 = s1;
        if ( !v43 )
        {
LABEL_109:
          if ( !v40 || !memcmp(v44, v42, v40) )
            goto LABEL_123;
          goto LABEL_121;
        }
        goto LABEL_116;
      }
    }
    v44 = v55;
    if ( !v43 )
      goto LABEL_109;
LABEL_116:
    if ( !v40 )
      goto LABEL_123;
    v45 = 0;
    while ( s1[v45] == v42[v45] )
    {
      if ( (unsigned __int64)v52 >> 1 == ++v45 )
        goto LABEL_123;
    }
  }
LABEL_121:
  std::string::basic_string(v56, (char *)this + 1888);
  RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setTextFromInput(
    this,
    (std::string *)v56);
  if ( (v56[0] & 1) != 0 )
    operator delete(v57);
LABEL_123:
  if ( IsFocused )
  {
    *(_QWORD *)&retstr->response = 1;
    retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
    RBX::weak_from<RBX::Instance>(&retstr->target.px, (RBX::Instance *)this);
  }
  else
  {
    retstr->mouseWasOver = v58.mouseWasOver;
    *(_QWORD *)&retstr->response = *(_QWORD *)&v58.response;
    retstr->target.px = v58.target.px;
    pi = v58.target.pn.pi_;
    retstr->target.pn.pi_ = v58.target.pn.pi_;
    if ( !pi )
      goto LABEL_130;
    _InterlockedAdd(&pi->weak_count_, 1u);
  }
  v47 = v58.target.pn.pi_;
  if ( v58.target.pn.pi_ && !_InterlockedSub(&v58.target.pn.pi_->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v47->_vptr$sp_counted_base + 3))(v47);
LABEL_130:
  if ( (v52 & 1) != 0 )
    operator delete(v55);
  return retstr;
}


// Address: 0x1ba2650 | Name: _ZN3RBX7TextBox14isPasteCommandERKN5boost10shared_ptrINS_11InputObjectEEE
bool __fastcall RBX::TextBox::isPasteCommand(RBX::TextBox *this, const boost::shared_ptr<RBX::InputObject> *event)
{
  RBX::TextBox *v2; // rbx
  RBX::TextBox *i; // rax
  __int64 v4; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  _DWORD *v6; // rbx
  char v7; // bp
  bool result; // al
  void *ptr; // [rsp+8h] [rbp-30h] BYREF
  _DWORD *v10; // [rsp+10h] [rbp-28h]

  if ( this && *((_DWORD *)event->px + 56) == 118 )
  {
    v2 = this;
    for ( i = (RBX::TextBox *)*((_QWORD *)this + 11); i; i = (RBX::TextBox *)*((_QWORD *)i + 11) )
      v2 = i;
    v4 = *((_QWORD *)v2 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      if ( RBX::ServiceProvider::refByClass<RBX::UserInputService>(v2)->px )
      {
        RBX::UserInputService::getCommandModCodes((RBX::UserInputService *)&ptr);
        v6 = ptr;
        if ( ptr == v10 )
        {
          v7 = 1;
          if ( ptr )
          {
LABEL_15:
            v10 = v6;
            operator delete(v6);
          }
        }
        else
        {
          while ( (RBX::InputObject::getModCodes((const RBX::InputObject *)event->px) & *v6) == 0 )
          {
            if ( ++v6 == v10 )
            {
              v7 = 1;
              goto LABEL_14;
            }
          }
          v7 = 0;
LABEL_14:
          v6 = ptr;
          if ( ptr )
            goto LABEL_15;
        }
        result = 1;
        if ( !v7 )
          return result;
      }
    }
  }
  return 0;
}


// Address: 0x1ba2760 | Name: _ZN3RBX7TextBox8render2dEPNS_5AdornE
void __fastcall RBX::TextBox::render2d(RBX::TextBox *this, RBX::Adorn *adorn)
{
  __m128 v2; // xmm0
  __m128 v3; // xmm1
  int v5; // ebp
  int v6; // ebp
  RBX::TextLayout *v7; // rdi
  int v8; // esi
  int v9; // eax
  int v10; // ecx
  RBX::TextLayout *v11; // rbp
  int v12; // esi
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rax
  bool v15; // r13
  RBX::Color4 RenderBackgroundColor4; // kr00_16
  __m128 v17; // xmm0
  __m128 v18; // xmm0
  __m128 v19; // xmm1
  char v20; // bp
  char v21; // r14
  RBX::TextService::XAlignment v22; // r12d
  RBX::TextService::YAlignment v23; // r15d
  float _fontSize; // [rsp+0h] [rbp-78h]
  RBX::Text::Font _font; // [rsp+4h] [rbp-74h]
  std::string *textName; // [rsp+8h] [rbp-70h]
  RBX::Color4 renderTextStrokeColor; // [rsp+18h] [rbp-60h] BYREF
  RBX::Color4 renderTextColor; // [rsp+28h] [rbp-50h] BYREF
  RBX::Color4 _backgroundColor; // [rsp+38h] [rbp-40h] BYREF

  v5 = 0;
  if ( *((_DWORD *)this + 503) != -1 )
    v5 = *((_DWORD *)this + 503);
  v6 = *((_DWORD *)this + 502) + v5;
  if ( RBX::TextboxIsFocused(this) && !*((_BYTE *)this + 1972) )
  {
    v7 = (RBX::TextBox *)((char *)this + 1496);
    v8 = *((_BYTE *)this + 1881) == 0 ? -1 : v6;
  }
  else
  {
    v7 = (RBX::TextBox *)((char *)this + 1496);
    v8 = -1;
  }
  RBX::TextLayout::setCursorIndex(v7, v8);
  v9 = *((_DWORD *)this + 502);
  if ( v9 == -1 )
  {
    v11 = (RBX::TextBox *)((char *)this + 1496);
    goto LABEL_13;
  }
  v10 = *((_DWORD *)this + 504);
  v11 = (RBX::TextBox *)((char *)this + 1496);
  if ( v10 == -1 )
  {
LABEL_13:
    RBX::TextLayout::setSelectionStartIndex(v11, -1);
    v12 = -1;
    goto LABEL_14;
  }
  RBX::TextLayout::setSelectionStartIndex(
    (RBX::TextBox *)((char *)this + 1496),
    *((_DWORD *)this + 2 * (v10 < v9) + 502));
  v12 = *((_DWORD *)this + 502);
  if ( v12 < *((_DWORD *)this + 504) )
    v12 = *((_DWORD *)this + 504);
LABEL_14:
  RBX::TextLayout::setSelectionEndIndex(v11, v12);
  if ( *((_DWORD *)this + 515) == 5 )
  {
    v13 = *((unsigned __int8 *)this + 1368);
    if ( (v13 & 1) != 0 )
      v14 = *((_QWORD *)this + 172);
    else
      v14 = v13 >> 1;
    v15 = v14 != 0;
  }
  else
  {
    v15 = 0;
  }
  RenderBackgroundColor4 = RBX::GuiObject::getRenderBackgroundColor4((const RBX::GuiObject *)this);
  v3.m128_u64[0] = *(_QWORD *)&RenderBackgroundColor4.b;
  v2.m128_u64[0] = *(_QWORD *)&RenderBackgroundColor4.r;
  _backgroundColor = (RBX::Color4)_mm_movelh_ps(v2, v3);
  textName = (std::string *)(*(__int64 (__fastcall **)(RBX::TextBox *))(*(_QWORD *)this + 640LL))(this);
  _font = *((_DWORD *)this + 372);
  v17 = 0;
  _fontSize = (float)*((int *)this + 356);
  *(double *)v17.m128_u64 = (*(double (__fastcall **)(RBX::TextBox *))(*(_QWORD *)this + 664LL))(this);
  renderTextColor = (RBX::Color4)_mm_movelh_ps(v17, v3);
  v18 = (__m128)0x3F800000u;
  v18.m128_f32[0] = fminf(1.0, fmaxf(0.0, 1.0 - *((float *)this + 364)));
  v19 = _mm_unpacklo_ps((__m128)*((unsigned int *)this + 363), v18);
  *(_QWORD *)&renderTextStrokeColor.r = *(_QWORD *)((char *)this + 1444);
  _mm_storel_ps((double *)&renderTextStrokeColor.b, v19);
  v20 = *((_BYTE *)this + 1460);
  v21 = *((_BYTE *)this + 1461);
  v22 = *((_DWORD *)this + 369);
  v23 = *((_DWORD *)this + 370);
  v18.m128_f32[0] = RBX::GuiBase2d::getTotalGroupScale((const RBX::GuiBase2d *)this);
  *(RBX::Vector2 *)v18.m128_f32 = RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::render2dTextImpl(
                                    this,
                                    adorn,
                                    &_backgroundColor,
                                    textName,
                                    _font,
                                    _fontSize,
                                    &renderTextColor,
                                    v18,
                                    &renderTextStrokeColor,
                                    v20,
                                    v21,
                                    v22,
                                    v23,
                                    v15);
  (*(void (__fastcall **)(RBX::TextBox *, RBX::Adorn *, double))(*(_QWORD *)this + 560LL))(
    this,
    adorn,
    *(double *)v18.m128_u64);
}


// Address: 0x1ba2970 | Name: _ZThn128_N3RBX7TextBox8render2dEPNS_5AdornE
void __fastcall `non-virtual thunk to'RBX::TextBox::render2d(RBX::TextBox *this, RBX::Adorn *adorn)
{
  RBX::TextBox::render2d((RBX::TextBox *)((char *)this - 128), adorn);
}


// Address: 0x1ba2980 | Name: _ZN3RBX7TextBox24setTextAndCursorPositionENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEi
void __fastcall RBX::TextBox::setTextAndCursorPosition(
        RBX::Instance *this,
        __int64 a2,
        int a3,
        void *a4,
        size_t a5,
        const void *a6)
{
  int v6; // r15d
  RBX::Instance *parent; // rax
  RBX::Instance *v9; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbp
  __int64 v13; // rcx
  char v14; // r13
  unsigned __int64 v15; // r8
  boost::detail::sp_counted_base *pi; // rbp
  int v17; // ebp
  int v18; // r14d
  volatile signed __int32 *v19; // rdi
  _BYTE v20[16]; // [rsp+10h] [rbp-58h] BYREF
  void *ptr; // [rsp+20h] [rbp-48h]
  boost::shared_ptr<RBX::TextBox> textBox; // [rsp+28h] [rbp-40h] BYREF

  v6 = a3;
  if ( stru_2A85790.value && this && *((_BYTE *)this + 1974) )
  {
    parent = this->parent;
    if ( parent )
    {
      do
      {
        v9 = parent;
        parent = parent->parent;
      }
      while ( parent );
    }
    else
    {
      v9 = this;
    }
    descriptor = v9->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    a3 = *((unsigned __int16 *)DescriptorPtr + 363);
    a4 = (void *)((unsigned int)*((unsigned __int16 *)descriptor + 363) - a3);
    if ( (unsigned int)a4 <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::TextService>((const RBX::ServiceProvider *)v9)->px;
      if ( px )
      {
        v13 = (*(_BYTE *)a2 & 1) != 0 ? *(_QWORD *)(a2 + 16) : a2 + 1;
        v14 = *(_BYTE *)(v13 + *((int *)this + 502));
        RBX::shared_from<RBX::TextBox>((RBX::TextBox *)this);
        RBX::TextService::processHinteractableRequest(
          (RBX::TextService *)px,
          (const std::string *)((char *)this + 1888),
          v14,
          (boost::shared_ptr<RBX::TextBox>)__PAIR128__(v15, &textBox));
        pi = textBox.pn.pi_;
        if ( textBox.pn.pi_ )
        {
          if ( !_InterlockedSub(&textBox.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
        }
      }
    }
  }
  std::string::operator=((soap *)((char *)this + 1888), a2, a3, a4, a5, a6);
  std::string::basic_string(v20, (char *)this + 1888);
  RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setTextFromInput(
    (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *)this,
    (std::string *)v20);
  if ( (v20[0] & 1) != 0 )
    operator delete(ptr);
  v17 = *((_DWORD *)this + 502);
  v18 = *((_DWORD *)this + 504);
  *((_DWORD *)this + 502) = v6;
  *((_DWORD *)this + 504) = -1;
  v19 = (volatile signed __int32 *)*((_QWORD *)this + 250);
  *(_OWORD *)((char *)this + 1992) = 0;
  if ( v19 && !_InterlockedSub(v19 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
  if ( v17 != v6 )
    RBX::Instance::raisePropertyChanged(this, &stru_2A85CD0);
  if ( v18 != -1 )
    RBX::Instance::raisePropertyChanged(this, &stru_2A85D28);
}


// Address: 0x1ba2bc0 | Name: _Z22Class_getDescriptorPtrPN3RBX7TextBoxE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::TextBox *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A86678;
  if ( !qword_2A86678 )
  {
    if ( !(_BYTE)byte_2A869C0 )
    {
      if ( __cxa_guard_acquire(&byte_2A869C0) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A86680,
          DescriptorPtr,
          "TextBox",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A869B8._vptr$ICreator = (int (**)(void))&off_295A108;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A86688, &stru_2A869B8);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::TextBox,true>::~ClassRegistrar,
          &unk_2A86680,
          &dso_handle);
        __cxa_guard_release(&byte_2A869C0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A86680;
    qword_2A86678 = (RBX::Reflection::ClassDescriptor *)&unk_2A86680;
  }
  return result;
}


// Address: 0x1ba2d20 | Name: _Z16Class_getNamePtrPN3RBX7TextBoxE
const RBX::Name *__fastcall Class_getNamePtr(RBX::TextBox *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A869C8;
  if ( !qword_2A869C8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A869C8 = result;
  }
  return result;
}


// Address: 0x1ba2d50 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_7TextBox13TextInputTypeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::TextBox::TextInputType>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TextBox::TextInputType>::singleton();
}


// Address: 0x1ba2d60 | Name: j__ZN3RBX10Reflection8EnumDescINS_7TextBox13TextInputTypeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::TextBox::TextInputType>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_7TextBox13TextInputTypeEE9singletonEv();
}


// Address: 0x1ba2d70 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_7TextBox13ReturnKeyTypeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::TextBox::ReturnKeyType>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TextBox::ReturnKeyType>::singleton();
}


// Address: 0x1ba2d80 | Name: j__ZN3RBX10Reflection8EnumDescINS_7TextBox13ReturnKeyTypeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::TextBox::ReturnKeyType>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_7TextBox13ReturnKeyTypeEE9singletonEv();
}


// Address: 0x1baa5c0 | Name: _GLOBAL__sub_I_TextBox.cpp
void __cdecl GLOBAL__sub_I_TextBox_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor *v1; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // r14
  char *v4; // rbx
  const RBX::Reflection::Type *v5; // rax
  RBX::Reflection::ClassDescriptor *v6; // r14
  char *v7; // rbx
  const RBX::Reflection::Type *v8; // rax
  RBX::Reflection::ClassDescriptor *v9; // r14
  char *v10; // rbx
  const RBX::Reflection::Type *v11; // rax
  RBX::Reflection::ClassDescriptor *v12; // r14
  char *v13; // rbx
  const RBX::Reflection::Type *v14; // rax
  RBX::Reflection::ClassDescriptor *v15; // r14
  char *v16; // rbx
  const RBX::Reflection::Type *v17; // rax
  RBX::Reflection::ClassDescriptor *v18; // r14
  char *v19; // rbx
  const RBX::Reflection::Type *v20; // rax
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-98h]
  RBX::Reflection::Descriptor::Attributes flagsb; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsc; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsd; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagse; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsf; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsg; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsh; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsi; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsj; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsk; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsl; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsm; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsn; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagso; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsp; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsq; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsr; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagss; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagst; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsu; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsv; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsw; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsx; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsy; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsz; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsba; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbb; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbc; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbd; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbe; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbf; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+28h] [rbp-70h] BYREF
  _OWORD v55[5]; // [rsp+40h] [rbp-58h]
  RBX::Reflection::Descriptor::Attributes v56; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v57; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v58; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v59; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v60; // 0:r8.1,8:r9.8

  qword_2A85778 = (__int64)boost::system::generic_category();
  qword_2A85780 = (__int64)boost::system::generic_category();
  qword_2A85788 = (__int64)boost::system::system_category();
  stru_2A85790.value = 0;
  stru_2A85790.name = "ShowHinteractableFilterResults2";
  dword_2A857A0 = FLog::RegisterFlag("ShowHinteractableFilterResults2", &stru_2A85790, FastVarType::FASTVARTYPE_STATIC);
  stru_2A857A8.value = 0;
  stru_2A857A8.name = "NoSpaceAfterReturnInTextBox";
  dword_2A857B8 = FLog::RegisterFlag("NoSpaceAfterReturnInTextBox", &stru_2A857A8, FastVarType::FASTVARTYPE_STATIC);
  stru_2A857C0.value = 0;
  stru_2A857C0.name = "EnableTextBoxPasswordDev";
  dword_2A857D0 = FLog::RegisterFlag("EnableTextBoxPasswordDev", &stru_2A857C0, FastVarType::FASTVARTYPE_STATIC);
  stru_2A857D8.value = 0;
  stru_2A857D8.name = "MultipleBoxesManualFocusRelease2";
  dword_2A857E8 = FLog::RegisterFlag("MultipleBoxesManualFocusRelease2", &stru_2A857D8, FastVarType::FASTVARTYPE_STATIC);
  stru_2A857F0.value = 0;
  stru_2A857F0.name = "UnfocusTextBoxBeforeAncestorEvent";
  dword_2A85800 = FLog::RegisterFlag(
                    "UnfocusTextBoxBeforeAncestorEvent",
                    &stru_2A857F0,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A85808.value = 0;
  stru_2A85808.name = "EnableReturnKeyPressedEvent";
  dword_2A85818 = FLog::RegisterFlag("EnableReturnKeyPressedEvent", &stru_2A85808, FastVarType::FASTVARTYPE_STATIC);
  stru_2A85820.value = 0;
  stru_2A85820.name = "ManualFocusReleaseDisablesSinking";
  dword_2A85830 = FLog::RegisterFlag(
                    "ManualFocusReleaseDisablesSinking",
                    &stru_2A85820,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A85838.value = 0;
  stru_2A85838.name = "OnlyFireFocusedOnce";
  dword_2A85848 = FLog::RegisterFlag("OnlyFireFocusedOnce", &stru_2A85838, FastVarType::FASTVARTYPE_STATIC);
  stru_2A85850.value = 0;
  stru_2A85850.name = "SwipeNeverResetsTouchFocusEventFix";
  dword_2A85860 = FLog::RegisterFlag(
                    "SwipeNeverResetsTouchFocusEventFix",
                    &stru_2A85850,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A85868.value = 0;
  stru_2A85868.name = "HandleMouseDownWhenFocused";
  dword_2A85878 = FLog::RegisterFlag("HandleMouseDownWhenFocused", &stru_2A85868, FastVarType::FASTVARTYPE_STATIC);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flags.flags = *(_QWORD *)&attributes.isDeprecated;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::TextBox::setMultiLine;
  RBX::Reflection::PropDescriptor<RBX::TextBox,bool>::PropDescriptor<bool (RBX::TextBox::*)(void)const,void (RBX::TextBox::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::TextBox,bool> *)&stru_2A85880,
    "MultiLine",
    &stru_458781.gap0,
    RBX::TextBox::getMultiLine,
    0,
    RBX::Security::Permissions::None,
    flags,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A85880,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v55[0] = (unsigned __int64)RBX::TextBox::setClearTextOnFocus;
  *(_QWORD *)&flagsa.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::TextBox::setClearTextOnFocus;
  RBX::Reflection::PropDescriptor<RBX::TextBox,bool>::PropDescriptor<bool (RBX::TextBox::*)(void)const,void (RBX::TextBox::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::TextBox,bool> *)&stru_2A858D8,
    "ClearTextOnFocus",
    &stru_458781.gap0,
    RBX::TextBox::getClearTextOnFocus,
    0,
    RBX::Security::Permissions::None,
    flagsa,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A858D8,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::TextBox *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v56.isDeprecated = 0;
  v56.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A85930,
    DescriptorPtr,
    "CaptureFocus",
    RBX::Security::Permissions::None,
    v56);
  qword_2A85930[0] = &off_295A2B8;
  xmmword_2A85998 = (unsigned __int64)RBX::TextBox::captureFocus;
  qword_2A85970 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A85930, &dso_handle);
  attributes.isDeprecated = 0;
  flagsb.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&flagsb.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::TextBox,void ()(bool),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::TextBox,void (bool),1> *)&unk_2A859A8,
    RBX::TextBox::releaseFocusLua,
    0,
    "ReleaseFocus",
    (const char *)&stru_47452F.__base_.__value_,
    RBX::Security::Permissions::None,
    flagsb,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::TextBox,void ()(bool),1>::~BoundFuncDesc,
    &unk_2A859A8,
    &dso_handle);
  v1 = Class_getDescriptorPtr((RBX::TextBox *)RBX::Reflection::BoundFuncDesc<RBX::TextBox,void ()(bool),1>::~BoundFuncDesc);
  v57.isDeprecated = 0;
  v57.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A85A28,
    v1,
    "IsFocused",
    RBX::Security::Permissions::None,
    v57);
  qword_2A85A28[0] = &off_295A308;
  xmmword_2A85A90 = (unsigned __int64)RBX::TextboxIsFocused;
  qword_2A85A68 = (__int64)RBX::Reflection::Type::getSingleton<bool>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A85A28, &dso_handle);
  v2 = Class_getDescriptorPtr((RBX::TextBox *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v58.isDeprecated = 0;
  v58.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A85AA0,
    v2,
    "ResetKeyboardMode",
    RBX::Security::Permissions::RobloxScript,
    v58);
  qword_2A85AA0[0] = &off_295A2B8;
  xmmword_2A85B08 = (unsigned __int64)RBX::TextBox::resetKeyboardMode;
  qword_2A85AE0 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A85AA0, &dso_handle);
  attributes.isDeprecated = 0;
  RBX::Reflection::EventDesc<RBX::TextBox,void ()(bool,boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(bool,boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(bool,boost::shared_ptr<RBX::Instance>)> RBX::TextBox::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::TextBox,void (bool,boost::shared_ptr<RBX::Instance>),rbx::signal<void (bool,boost::shared_ptr<RBX::Instance>)>,rbx::signal<void (bool,boost::shared_ptr<RBX::Instance>)> RBX::TextBox::*> *)&unk_2865DA8,
    (rbx::signal<void (bool,boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[131].bitLength,
    "FocusLost",
    "enterPressed",
    "inputThatCausedFocusLoss",
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2865DA8, &dso_handle);
  v59.isDeprecated = 0;
  v59.preferred = 0;
  RBX::Reflection::EventDesc<RBX::TextBox,void ()(void),rbx::signal<void ()(void)>,rbx::signal<void ()(void)> RBX::TextBox::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::TextBox,void (),rbx::signal<void ()>,rbx::signal<void ()> RBX::TextBox::*> *)&unk_2865E10,
    (rbx::signal<void ()> *)&inputbuff.encodingTable[133],
    "Focused",
    RBX::Security::Permissions::None,
    v59);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2865E10, &dso_handle);
  v60.isDeprecated = 0;
  v60.preferred = 0;
  RBX::Reflection::EventDesc<RBX::TextBox,void ()(void),rbx::signal<void ()(void)>,rbx::signal<void ()(void)> RBX::TextBox::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::TextBox,void (),rbx::signal<void ()>,rbx::signal<void ()> RBX::TextBox::*> *)&unk_2865E78,
    (rbx::signal<void ()> *)&inputbuff.encodingTable[133].bitLength,
    "ReturnPressedFromOnScreenKeyboard",
    RBX::Security::Permissions::None,
    v60);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2865E78, &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::TextBox *)RBX::Reflection::EventDescriptor::~EventDescriptor);
  v4 = (char *)operator new(0x28u);
  *(_QWORD *)v4 = &off_295A538;
  *(_OWORD *)(v4 + 8) = (unsigned __int64)RBX::TextBox::getPlaceholderText;
  *(_OWORD *)(v4 + 24) = (unsigned __int64)RBX::TextBox::setPlaceholderText;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v5 = RBX::Reflection::Type::getSingleton<std::string>();
  *(_QWORD *)&flagsc.flags = *(_QWORD *)&attributes.flags;
  flagsc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A85B18,
    v3,
    v5,
    "PlaceholderText",
    "Text",
    RBX::Security::Permissions::None,
    flagsc,
    RBX::Security::Permissions::None,
    0);
  stru_2A85B18._vptr$Descriptor = (int (**)(void))&off_287FD58;
  qword_2A85B68 = (__int64)v4;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v4 + 24LL))(v4) )
    *((_BYTE *)&stru_2A85B18.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A85B18._vptr$Descriptor + 3))(&stru_2A85B18) )
    *((_BYTE *)&stru_2A85B18.security + 4) &= 0xF3u;
  stru_2A85B18._vptr$Descriptor = (int (**)(void))&off_295A478;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2A85B18,
    &dso_handle);
  v6 = Class_getDescriptorPtr((RBX::TextBox *)RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor);
  v7 = (char *)operator new(0x28u);
  *(_QWORD *)v7 = &off_295A658;
  *(_OWORD *)(v7 + 8) = (unsigned __int64)RBX::TextBox::getPlaceholderColor3;
  *(_OWORD *)(v7 + 24) = (unsigned __int64)RBX::TextBox::setPlaceholderColor3;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v8 = RBX::Reflection::Type::getSingleton<G3D::Color3>();
  *(_QWORD *)&flagsd.flags = *(_QWORD *)&attributes.flags;
  flagsd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A85B70,
    v6,
    v8,
    "PlaceholderColor3",
    "Text",
    RBX::Security::Permissions::None,
    flagsd,
    RBX::Security::Permissions::None,
    0);
  stru_2A85B70._vptr$Descriptor = (int (**)(void))&off_2897E88;
  qword_2A85BC0 = (__int64)v7;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v7 + 24LL))(v7) )
    *((_BYTE *)&stru_2A85B70.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A85B70._vptr$Descriptor + 3))(&stru_2A85B70) )
    *((_BYTE *)&stru_2A85B70.security + 4) &= 0xF3u;
  stru_2A85B70._vptr$Descriptor = (int (**)(void))&off_295A598;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor,
    &stru_2A85B70,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v55[0] = (unsigned __int64)RBX::TextBox::setManualFocusRelease;
  *(_QWORD *)&flagse.flags = *(_QWORD *)&attributes.isDeprecated;
  flagse.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::TextBox::setManualFocusRelease;
  RBX::Reflection::PropDescriptor<RBX::TextBox,bool>::PropDescriptor<bool (RBX::TextBox::*)(void)const,void (RBX::TextBox::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::TextBox,bool> *)&stru_2A85BC8,
    "ManualFocusRelease",
    &stru_458781.gap0,
    RBX::TextBox::getManualFocusRelease,
    0,
    RBX::Security::Permissions::RobloxScript,
    flagse,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A85BC8,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v55[0] = (unsigned __int64)RBX::TextBox::setShowNativeInput;
  *(_QWORD *)&flagsf.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::TextBox::setShowNativeInput;
  RBX::Reflection::PropDescriptor<RBX::TextBox,bool>::PropDescriptor<bool (RBX::TextBox::*)(void)const,void (RBX::TextBox::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::TextBox,bool> *)&stru_2A85C20,
    "ShowNativeInput",
    &stru_458781.gap0,
    RBX::TextBox::getShowNativeInput,
    0,
    RBX::Security::Permissions::None,
    flagsf,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A85C20,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v55[0] = (unsigned __int64)RBX::TextBox::setOverlayNativeInput;
  *(_QWORD *)&flagsg.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::TextBox::setOverlayNativeInput;
  RBX::Reflection::PropDescriptor<RBX::TextBox,bool>::PropDescriptor<bool (RBX::TextBox::*)(void)const,void (RBX::TextBox::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::TextBox,bool> *)&stru_2A85C78,
    "OverlayNativeInput",
    &stru_458781.gap0,
    RBX::TextBox::getOverlayNativeInput,
    0,
    RBX::Security::Permissions::RobloxScript,
    flagsg,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A85C78,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::SCRIPTING;
  v55[0] = (unsigned __int64)RBX::TextBox::setCursorPositionLua;
  *(_QWORD *)&flagsh.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsh.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::TextBox::setCursorPositionLua;
  RBX::Reflection::PropDescriptor<RBX::TextBox,int>::PropDescriptor<int (RBX::TextBox::*)(void)const,void (RBX::TextBox::*)(int)>(
    (RBX::Reflection::PropDescriptor<RBX::TextBox,int> *)&stru_2A85CD0,
    "CursorPosition",
    &stru_458781.gap0,
    RBX::TextBox::getCursorPosition,
    0,
    RBX::Security::Permissions::None,
    flagsh,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A85CD0,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::SCRIPTING;
  v55[0] = (unsigned __int64)RBX::TextBox::setSelectionStartLua;
  *(_QWORD *)&flagsi.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsi.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::TextBox::setSelectionStartLua;
  RBX::Reflection::PropDescriptor<RBX::TextBox,int>::PropDescriptor<int (RBX::TextBox::*)(void)const,void (RBX::TextBox::*)(int)>(
    (RBX::Reflection::PropDescriptor<RBX::TextBox,int> *)&stru_2A85D28,
    "SelectionStart",
    &stru_458781.gap0,
    RBX::TextBox::getSelectionStartLua,
    0,
    RBX::Security::Permissions::None,
    flagsi,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A85D28,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v55[0] = (unsigned __int64)RBX::TextBox::setTextEditable;
  *(_QWORD *)&flagsj.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsj.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::TextBox::setTextEditable;
  RBX::Reflection::PropDescriptor<RBX::TextBox,bool>::PropDescriptor<bool (RBX::TextBox::*)(void)const,void (RBX::TextBox::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::TextBox,bool> *)&stru_2A85D80,
    "TextEditable",
    &stru_458781.gap0,
    RBX::TextBox::getTextEditable,
    0,
    RBX::Security::Permissions::None,
    flagsj,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A85D80,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v55[0] = (unsigned __int64)RBX::TextBox::setTextInputType;
  *(_QWORD *)&flagsk.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsk.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::TextBox::setTextInputType;
  RBX::Reflection::EnumPropDescriptor<RBX::TextBox,RBX::TextBox::TextInputType>::EnumPropDescriptor<RBX::TextBox::TextInputType (RBX::TextBox::*)(void)const,void (RBX::TextBox::*)(RBX::TextBox::TextInputType)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::TextBox,RBX::TextBox::TextInputType> *)&stru_2A85DD8,
    "TextInputType",
    &stru_458781.gap0,
    RBX::TextBox::getTextInputType,
    0,
    RBX::Security::Permissions::RobloxScript,
    flagsk,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::TextBox,RBX::TextBox::TextInputType>::~EnumPropDescriptor,
    &stru_2A85DD8,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v55[0] = (unsigned __int64)RBX::TextBox::setReturnKeyType;
  *(_QWORD *)&flagsl.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsl.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::TextBox::setReturnKeyType;
  RBX::Reflection::EnumPropDescriptor<RBX::TextBox,RBX::TextBox::ReturnKeyType>::EnumPropDescriptor<RBX::TextBox::ReturnKeyType (RBX::TextBox::*)(void)const,void (RBX::TextBox::*)(RBX::TextBox::ReturnKeyType)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::TextBox,RBX::TextBox::ReturnKeyType> *)&stru_2A85E40,
    "ReturnKeyType",
    &stru_458781.gap0,
    RBX::TextBox::getReturnKeyType,
    0,
    RBX::Security::Permissions::RobloxScript,
    flagsl,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::TextBox,RBX::TextBox::ReturnKeyType>::~EnumPropDescriptor,
    &stru_2A85E40,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v55[0] = (unsigned __int64)RBX::TextBox::setEnableRealtimeFilteringHints;
  *(_QWORD *)&flagsm.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsm.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::TextBox::setEnableRealtimeFilteringHints;
  RBX::Reflection::PropDescriptor<RBX::TextBox,bool>::PropDescriptor<bool (RBX::TextBox::*)(void)const,void (RBX::TextBox::*)(bool)>(
    &stru_2A85EA8,
    "EnableRealtimeFilteringHints",
    "Text",
    RBX::TextBox::getEnableRealtimeFilteringHints,
    0,
    RBX::Security::Permissions::RobloxScript,
    flagsm,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A85EA8,
    &dso_handle);
  v9 = Class_getDescriptorPtr((RBX::TextBox *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v10 = (char *)operator new(0x28u);
  *(_QWORD *)v10 = &off_295A8B8;
  *(_OWORD *)(v10 + 8) = (unsigned __int64)RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getText;
  *(__m128i *)(v10 + 24) = _mm_loadl_epi64((const __m128i *)&off_29D2668);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v11 = RBX::Reflection::Type::getSingleton<std::string>();
  *(_QWORD *)&flagsn.flags = *(_QWORD *)&attributes.flags;
  flagsn.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A85F00,
    v9,
    v11,
    "Text",
    "Text",
    RBX::Security::Permissions::None,
    flagsn,
    RBX::Security::Permissions::None,
    0);
  stru_2A85F00._vptr$Descriptor = (int (**)(void))&off_287FD58;
  qword_2A85F50 = (__int64)v10;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v10 + 24LL))(v10) )
    *((_BYTE *)&stru_2A85F00.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A85F00._vptr$Descriptor + 3))(&stru_2A85F00) )
    *((_BYTE *)&stru_2A85F00.security + 4) &= 0xF3u;
  stru_2A85F00._vptr$Descriptor = (int (**)(void))&off_295A478;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2A85F00,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v55[0] = (unsigned __int64)RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setFontSizeValue;
  *(_QWORD *)&flagso.flags = *(_QWORD *)&attributes.isDeprecated;
  flagso.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setFontSizeValue;
  RBX::Reflection::PropDescriptor<RBX::TextBox,float>::PropDescriptor<float (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::*)(void)const,void (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::*)(float)>(
    &stru_2A85F58,
    "TextSize",
    "Text",
    RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getFontSizeValue,
    0,
    RBX::Security::Permissions::None,
    flagso,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A85F58,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &attributes,
    &stru_2A85F58,
    RBX::Reflection::PropertyDescriptor::Functionality::UI);
  v55[0] = (unsigned __int64)RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setFontSize;
  *(_QWORD *)&flagsp.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsp.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setFontSize;
  RBX::Reflection::EnumPropDescriptor<RBX::TextBox,RBX::TextService::FontSize>::EnumPropDescriptor<RBX::TextService::FontSize (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::*)(void)const,void (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::*)(RBX::TextService::FontSize)>(
    &stru_2A85FB0,
    "FontSize",
    "Text",
    RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getFontSize,
    0,
    RBX::Security::Permissions::None,
    flagsp,
    (__int64)attributes.preferred,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::TextBox,RBX::TextService::FontSize>::~EnumPropDescriptor,
    &stru_2A85FB0,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v55[0] = (unsigned __int64)RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setFont;
  *(_QWORD *)&flagsq.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsq.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setFont;
  RBX::Reflection::EnumPropDescriptor<RBX::TextBox,RBX::Text::Font>::EnumPropDescriptor<RBX::Text::Font (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::*)(void)const,void (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::*)(RBX::Text::Font)>(
    &stru_2A86018,
    "Font",
    "Text",
    RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getFont,
    0,
    RBX::Security::Permissions::None,
    flagsq,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::TextBox,RBX::Text::Font>::~EnumPropDescriptor,
    &stru_2A86018,
    &dso_handle);
  v12 = Class_getDescriptorPtr((RBX::TextBox *)RBX::Reflection::EnumPropDescriptor<RBX::TextBox,RBX::Text::Font>::~EnumPropDescriptor);
  v13 = (char *)operator new(0x28u);
  *(_QWORD *)v13 = &off_295AC98;
  *(_OWORD *)(v13 + 8) = (unsigned __int64)RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getTextColor;
  *(__m128i *)(v13 + 24) = _mm_loadl_epi64((const __m128i *)off_29D2688);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::LEGACY_SCRIPTING;
  v14 = RBX::Reflection::Type::getSingleton<RBX::BrickColor>();
  *(_QWORD *)&flagsr.flags = *(_QWORD *)&attributes.flags;
  flagsr.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A86080,
    v12,
    v14,
    "TextColor",
    "Text",
    RBX::Security::Permissions::None,
    flagsr,
    RBX::Security::Permissions::None,
    0);
  stru_2A86080._vptr$Descriptor = (int (**)(void))&off_28B0308;
  qword_2A860D0 = (__int64)v13;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v13 + 24LL))(v13) )
    *((_BYTE *)&stru_2A86080.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A86080._vptr$Descriptor + 3))(&stru_2A86080) )
    *((_BYTE *)&stru_2A86080.security + 4) &= 0xF3u;
  stru_2A86080._vptr$Descriptor = (int (**)(void))&off_295ABD8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::~TypedPropertyDescriptor,
    &stru_2A86080,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v55[0] = (unsigned __int64)RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setTextColor3;
  *(_QWORD *)&flagss.flags = *(_QWORD *)&attributes.isDeprecated;
  flagss.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setTextColor3;
  RBX::Reflection::PropDescriptor<RBX::TextBox,G3D::Color3>::PropDescriptor<G3D::Color3 (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::*)(void)const,void (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::*)(G3D::Color3)>(
    &stru_2A860D8,
    "TextColor3",
    "Text",
    RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getTextColor3,
    0,
    RBX::Security::Permissions::None,
    flagss,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor,
    &stru_2A860D8,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v55[0] = (unsigned __int64)RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setTextTransparency;
  *(_QWORD *)&flagst.flags = *(_QWORD *)&attributes.isDeprecated;
  flagst.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setTextTransparency;
  RBX::Reflection::PropDescriptor<RBX::TextBox,float>::PropDescriptor<float (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::*)(void)const,void (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::*)(float)>(
    &stru_2A86130,
    "TextTransparency",
    "Text",
    RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getTextTransparency,
    0,
    RBX::Security::Permissions::None,
    flagst,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A86130,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v55[1] = (unsigned __int64)RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setTextWrap;
  v55[0] = (unsigned __int64)RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setTextWrap;
  *(_QWORD *)&flagsu.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsu.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setTextWrap;
  RBX::Reflection::PropDescriptor<RBX::TextBox,bool>::PropDescriptor<bool (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::*)(void)const,void (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::*)(bool)>(
    &stru_2A86188,
    "TextWrapped",
    "Text",
    RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getTextWrap,
    0,
    RBX::Security::Permissions::None,
    flagsu,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A86188,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &attributes,
    &stru_2A86188,
    RBX::Reflection::PropertyDescriptor::Functionality::UI);
  v55[0] = v55[1];
  *(_QWORD *)&flagsv.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsv.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v55[1];
  RBX::Reflection::PropDescriptor<RBX::TextBox,bool>::PropDescriptor<bool (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::*)(void)const,void (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::*)(bool)>(
    &stru_2A861E0,
    "TextWrap",
    "Text",
    RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getTextWrap,
    0,
    RBX::Security::Permissions::None,
    flagsv,
    (__int64)attributes.preferred,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A861E0,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v55[0] = (unsigned __int64)RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setTextScale;
  *(_QWORD *)&flagsw.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsw.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setTextScale;
  RBX::Reflection::PropDescriptor<RBX::TextBox,bool>::PropDescriptor<bool (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::*)(void)const,void (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::*)(bool)>(
    &stru_2A86238,
    "TextScaled",
    "Text",
    RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getTextScale,
    0,
    RBX::Security::Permissions::None,
    flagsw,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A86238,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v55[0] = (unsigned __int64)RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setLineHeight;
  *(_QWORD *)&flagsx.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsx.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setLineHeight;
  RBX::Reflection::PropDescriptor<RBX::TextBox,float>::PropDescriptor<float (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::*)(void)const,void (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::*)(float)>(
    &stru_2A86290,
    "LineHeight",
    "Text",
    RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getLineHeight,
    0,
    RBX::Security::Permissions::None,
    flagsx,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A86290,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v55[0] = (unsigned __int64)RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setXAlignment;
  *(_QWORD *)&flagsy.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsy.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setXAlignment;
  RBX::Reflection::EnumPropDescriptor<RBX::TextBox,RBX::TextService::XAlignment>::EnumPropDescriptor<RBX::TextService::XAlignment (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::*)(void)const,void (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::*)(RBX::TextService::XAlignment)>(
    &stru_2A862E8,
    "TextXAlignment",
    "Text",
    RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getXAlignment,
    0,
    RBX::Security::Permissions::None,
    flagsy,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::TextBox,RBX::TextService::XAlignment>::~EnumPropDescriptor,
    &stru_2A862E8,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v55[0] = (unsigned __int64)RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setYAlignment;
  *(_QWORD *)&flagsz.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsz.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setYAlignment;
  RBX::Reflection::EnumPropDescriptor<RBX::TextBox,RBX::TextService::YAlignment>::EnumPropDescriptor<RBX::TextService::YAlignment (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::*)(void)const,void (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::*)(RBX::TextService::YAlignment)>(
    &stru_2A86350,
    "TextYAlignment",
    "Text",
    RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getYAlignment,
    0,
    RBX::Security::Permissions::None,
    flagsz,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::TextBox,RBX::TextService::YAlignment>::~EnumPropDescriptor,
    &stru_2A86350,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v55[0] = (unsigned __int64)RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setTextTruncate;
  *(_QWORD *)&flagsba.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsba.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setTextTruncate;
  RBX::Reflection::EnumPropDescriptor<RBX::TextBox,RBX::TextService::TextTruncate>::EnumPropDescriptor<RBX::TextService::TextTruncate (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::*)(void)const,void (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::*)(RBX::TextService::TextTruncate)>(
    &stru_2A863B8,
    "TextTruncate",
    "Text",
    RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getTextTruncate,
    0,
    RBX::Security::Permissions::None,
    flagsba,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::TextBox,RBX::TextService::TextTruncate>::~EnumPropDescriptor,
    &stru_2A863B8,
    &dso_handle);
  v15 = Class_getDescriptorPtr((RBX::TextBox *)RBX::Reflection::EnumPropDescriptor<RBX::TextBox,RBX::TextService::TextTruncate>::~EnumPropDescriptor);
  v16 = (char *)operator new(0x18u);
  *(_QWORD *)v16 = &off_295B0E8;
  *(__m128i *)(v16 + 8) = _mm_loadl_epi64((const __m128i *)&off_29D26D0);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v17 = RBX::Reflection::Type::getSingleton<G3D::Vector2>();
  *(_QWORD *)&flagsbb.flags = *(_QWORD *)&attributes.flags;
  flagsbb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A86420,
    v15,
    v17,
    "TextBounds",
    "Text",
    RBX::Security::Permissions::None,
    flagsbb,
    RBX::Security::Permissions::None,
    0);
  stru_2A86420._vptr$Descriptor = (int (**)(void))&off_28B9A68;
  qword_2A86470 = (__int64)v16;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v16 + 24LL))(v16) )
    *((_BYTE *)&stru_2A86420.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A86420._vptr$Descriptor + 3))(&stru_2A86420) )
    *((_BYTE *)&stru_2A86420.security + 4) &= 0xF3u;
  stru_2A86420._vptr$Descriptor = (int (**)(void))&off_295B028;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::~TypedPropertyDescriptor,
    &stru_2A86420,
    &dso_handle);
  v18 = Class_getDescriptorPtr((RBX::TextBox *)RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::~TypedPropertyDescriptor);
  v19 = (char *)operator new(0x18u);
  *(_QWORD *)v19 = &off_295B148;
  *(__m128i *)(v19 + 8) = _mm_loadl_epi64((const __m128i *)&off_29D26D8);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v20 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&flagsbc.flags = *(_QWORD *)&attributes.flags;
  flagsbc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A86478,
    v18,
    v20,
    "TextFits",
    "Text",
    RBX::Security::Permissions::None,
    flagsbc,
    RBX::Security::Permissions::None,
    0);
  stru_2A86478._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  qword_2A864C8 = (__int64)v19;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v19 + 24LL))(v19) )
    *((_BYTE *)&stru_2A86478.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A86478._vptr$Descriptor + 3))(&stru_2A86478) )
    *((_BYTE *)&stru_2A86478.security + 4) &= 0xF3u;
  stru_2A86478._vptr$Descriptor = (int (**)(void))&off_295A198;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A86478,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v55[0] = (unsigned __int64)RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setTextStrokeColor3;
  *(_QWORD *)&flagsbd.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsbd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setTextStrokeColor3;
  RBX::Reflection::PropDescriptor<RBX::TextBox,G3D::Color3>::PropDescriptor<G3D::Color3 (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::*)(void)const,void (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::*)(G3D::Color3)>(
    &stru_2A864D0,
    "TextStrokeColor3",
    "Text",
    RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getTextStrokeColor3,
    0,
    RBX::Security::Permissions::None,
    flagsbd,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor,
    &stru_2A864D0,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v55[0] = (unsigned __int64)RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setTextStrokeTransparency;
  *(_QWORD *)&flagsbe.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsbe.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setTextStrokeTransparency;
  RBX::Reflection::PropDescriptor<RBX::TextBox,float>::PropDescriptor<float (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::*)(void)const,void (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::*)(float)>(
    &stru_2A86528,
    "TextStrokeTransparency",
    "Text",
    RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getTextStrokeTransparency,
    0,
    RBX::Security::Permissions::None,
    flagsbe,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A86528,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::ALWAYS_CLONE;
  v55[0] = (unsigned __int64)RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setConfidential;
  *(_QWORD *)&flagsbf.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsbf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setConfidential;
  RBX::Reflection::PropDescriptor<RBX::TextBox,bool>::PropDescriptor<bool (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::*)(void)const,void (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::*)(bool)>(
    &stru_2A86580,
    "Confidential",
    &stru_458781.gap0,
    RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::getConfidential,
    0,
    RBX::Security::Permissions::RobloxEngine,
    flagsbf,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A86580,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::TextBox,void ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::TextBox,void (std::string),1> *)&unk_2A865D8,
    (RBX::Reflection::BoundFuncDesc<RBX::TextBox,void (std::string),1>::FunctionPtr)RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setTextFromInput,
    0,
    "SetTextFromInput",
    (RBX::Security::Permissions)"text",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::TextBox,void ()(std::string),1>::~BoundFuncDesc,
    &unk_2A865D8,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  dword_2A869D4 = 0;
  RBX::Reflection::EnumDesc<RBX::TextBox::TextInputType>::singleton();
  dword_2A869D8 = 0;
  RBX::Reflection::EnumDesc<RBX::TextBox::TextInputType>::singleton();
  dword_2A869DC = 0;
  RBX::Reflection::EnumDesc<RBX::TextBox::ReturnKeyType>::singleton();
  dword_2A869E0 = 0;
  RBX::Reflection::EnumDesc<RBX::TextBox::ReturnKeyType>::singleton();
}


