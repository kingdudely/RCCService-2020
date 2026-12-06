// Address: 0x1eade40 | Name: _ZN3RBX10BlurEffect7setSizeEf
void __fastcall RBX::BlurEffect::setSize(RBX::BlurEffect *this, float a2, float val)
{
  if ( this->size != a2 )
  {
    this->size = a2;
    RBX::Instance::raisePropertyChanged(this, &RBX::BlurEffect::prop_Strength);
  }
}


// Address: 0x1eade70 | Name: _ZN3RBX10BlurEffectC2Ev
void __fastcall RBX::BlurEffect::BlurEffect(RBX::BlurEffect *this)
{
  RBX::PostEffect::PostEffect(this, "Blur");
  this->_vptr$EventSource = (int (**)(void))&off_29A1E18;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_29A1AE8;
  this->size = 24.0;
}


// Address: 0x1eaded0 | Name: _Z22Class_getDescriptorPtrPN3RBX10BlurEffectE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::BlurEffect *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2AB5B28;
  if ( !qword_2AB5B28 )
  {
    if ( !(_BYTE)byte_2AB5E70 )
    {
      if ( __cxa_guard_acquire(&byte_2AB5E70) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2AB5B30,
          DescriptorPtr,
          "BlurEffect",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2AB5E68._vptr$ICreator = (int (**)(void))&off_29A1C68;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2AB5B38, &stru_2AB5E68);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::BlurEffect,true>::~ClassRegistrar,
          &unk_2AB5B30,
          &dso_handle);
        __cxa_guard_release(&byte_2AB5E70);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2AB5B30;
    qword_2AB5B28 = (RBX::Reflection::ClassDescriptor *)&unk_2AB5B30;
  }
  return result;
}


// Address: 0x1eae030 | Name: _Z16Class_getNamePtrPN3RBX10BlurEffectE
const RBX::Name *__fastcall Class_getNamePtr(RBX::BlurEffect *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2AB5E78;
  if ( !qword_2AB5E78 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2AB5E78 = (RBX::BlurEffect *)result;
  }
  return result;
}


// Address: 0x1eae4c0 | Name: _GLOBAL__sub_I_BlurPostEffect.cpp
void __cdecl GLOBAL__sub_I_BlurPostEffect_cpp()
{
  RBX::BlurEffect *v0; // rdi
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v2; // rbx
  const RBX::Reflection::Type *v3; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-58h]
  RBX::Reflection::PropertyDescriptor::Attributes v5; // [rsp+30h] [rbp-28h] BYREF

  qword_2AB5AB8 = (__int64)boost::system::generic_category();
  qword_2AB5AC0 = (__int64)boost::system::generic_category();
  qword_2AB5AC8 = (__int64)boost::system::system_category();
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v2 = (char *)operator new(0x28u);
  *(_QWORD *)v2 = &off_29A1DB8;
  *(_OWORD *)(v2 + 8) = (unsigned __int64)RBX::BlurEffect::getSize;
  *(_OWORD *)(v2 + 24) = (unsigned __int64)RBX::BlurEffect::setSize;
  v5.isDeprecated = 0;
  v5.preferred = 0;
  v5.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v3 = RBX::Reflection::Type::getSingleton<float>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v5.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v5);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &RBX::BlurEffect::prop_Strength,
    DescriptorPtr,
    v3,
    "Size",
    "State",
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  RBX::BlurEffect::prop_Strength._vptr$Descriptor = (int (**)(void))&off_2882B48;
  RBX::BlurEffect::prop_Strength.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *)v2;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v2 + 24LL))(v2) )
    *((_BYTE *)&RBX::BlurEffect::prop_Strength.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropDescriptor<RBX::BlurEffect,float> *))RBX::BlurEffect::prop_Strength._vptr$Descriptor
        + 3))(&RBX::BlurEffect::prop_Strength) )
    *((_BYTE *)&RBX::BlurEffect::prop_Strength.security + 4) &= 0xF3u;
  RBX::BlurEffect::prop_Strength._vptr$Descriptor = (int (**)(void))&off_29A1CF8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &RBX::BlurEffect::prop_Strength,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::BlurEffect>)(&autoClassRegistrar_0);
}


