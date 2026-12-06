// Address: 0x1ce6ed0 | Name: _ZN3RBX10Reflection8EnumDescINS_23UIAspectRatioConstraint10AspectTypeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::AspectType>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::AspectType> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "AspectType");
  *(_QWORD *)this = &off_298FA98;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_298FAD0, 2);
}


// Address: 0x1ce6f20 | Name: _ZN3RBX10Reflection7Variant7convertINS_23UIAspectRatioConstraint10AspectTypeEEERT_v
RBX::UIAspectRatioConstraint::AspectType *__fastcall RBX::Reflection::Variant::convert<RBX::UIAspectRatioConstraint::AspectType>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::UIAspectRatioConstraint::AspectType>(this);
}


// Address: 0x1ce6f30 | Name: _ZN3RBX10Reflection8EnumDescINS_23UIAspectRatioConstraint12DominantAxisEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::DominantAxis>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::DominantAxis> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "DominantAxis");
  *(_QWORD *)this = &off_298FC98;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_298FAF0, 2);
}


// Address: 0x1ce6f80 | Name: _ZN3RBX10Reflection7Variant7convertINS_23UIAspectRatioConstraint12DominantAxisEEERT_v
RBX::UIAspectRatioConstraint::DominantAxis *__fastcall RBX::Reflection::Variant::convert<RBX::UIAspectRatioConstraint::DominantAxis>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::UIAspectRatioConstraint::DominantAxis>(this);
}


// Address: 0x1ce6f90 | Name: _ZN3RBX15StringConverterINS_23UIAspectRatioConstraint10AspectTypeEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::UIAspectRatioConstraint::AspectType>::convertToValue(
        const std::string *text,
        RBX::UIAspectRatioConstraint::AspectType *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::AspectType>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x1ce6fd0 | Name: _ZN3RBX15StringConverterINS_23UIAspectRatioConstraint12DominantAxisEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::UIAspectRatioConstraint::DominantAxis>::convertToValue(
        const std::string *text,
        RBX::UIAspectRatioConstraint::DominantAxis *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::DominantAxis>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x1ce7010 | Name: _ZN3RBX23UIAspectRatioConstraint14setAspectRatioEf
void __fastcall RBX::UIAspectRatioConstraint::setAspectRatio(
        RBX::UIAspectRatioConstraint *this,
        float a2,
        const float value)
{
  RBX *exception; // r14
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // rdx
  const char *v5; // rdx

  if ( a2 <= 0.0 )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    h = this->name.h.h;
    if ( (*(_BYTE *)h & 1) != 0 )
      v5 = (const char *)*((_QWORD *)h + 2);
    else
      v5 = (char *)h + 1;
    RBX::runtime_error(exception, "%s.AspectRatio set to a non-positive value. Value must be a positive.", v5);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( this->aspectRatio != a2 )
  {
    this->aspectRatio = a2;
    RBX::UIConstraint::setDirty(this);
    RBX::Instance::raisePropertyChanged(this, &stru_2AA51F8);
  }
}


// Address: 0x1ce70c0 | Name: _ZN3RBX23UIAspectRatioConstraint13setAspectTypeENS0_10AspectTypeE
void __fastcall RBX::UIAspectRatioConstraint::setAspectType(
        RBX::UIAspectRatioConstraint *this,
        const RBX::UIAspectRatioConstraint::AspectType value)
{
  if ( this->aspectType != value )
  {
    this->aspectType = value;
    RBX::UIConstraint::setDirty(this);
    RBX::Instance::raisePropertyChanged(this, &stru_2AA5250);
  }
}


// Address: 0x1ce70f0 | Name: _ZN3RBX23UIAspectRatioConstraint15setDominantAxisENS0_12DominantAxisE
void __fastcall RBX::UIAspectRatioConstraint::setDominantAxis(
        RBX::UIAspectRatioConstraint *this,
        const RBX::UIAspectRatioConstraint::DominantAxis value)
{
  if ( this->dominantAxis != value )
  {
    this->dominantAxis = value;
    RBX::UIConstraint::setDirty(this);
    RBX::Instance::raisePropertyChanged(this, &stru_2AA52B8);
  }
}


// Address: 0x1ce7120 | Name: _ZN3RBX23UIAspectRatioConstraintC2Ev
void __fastcall RBX::UIAspectRatioConstraint::UIAspectRatioConstraint(RBX::UIAspectRatioConstraint *this)
{
  __int128 v1; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  RBX::UIConstraint::UIConstraint(this);
  this->_vptr$EventSource = (int (**)(void))&off_2990188;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_298FB20;
  *(_QWORD *)&this->aspectType = 0;
  this->aspectRatio = 1.0;
  ptr = operator new(0x20u);
  v1 = xmmword_3E8C30;
  strcpy((char *)ptr, "UIAspectRatioConstraint");
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1ce7210 | Name: _ZN3RBX23UIAspectRatioConstraint11doAspectFitERKN3G3D7Vector2ES4_
RBX::Vector2 __fastcall RBX::UIAspectRatioConstraint::doAspectFit(
        RBX::UIAspectRatioConstraint *this,
        const RBX::Vector2 *objSize,
        const RBX::Vector2 *maxSize)
{
  __m128 y_low; // xmm1
  __m128 aspectRatio_low; // xmm2
  __m128 x_low; // xmm0
  __m128 v6; // xmm2

  if ( this->dominantAxis )
  {
    y_low = (__m128)LODWORD(objSize->y);
    aspectRatio_low = (__m128)LODWORD(this->aspectRatio);
    aspectRatio_low.m128_f32[0] = aspectRatio_low.m128_f32[0] * y_low.m128_f32[0];
  }
  else
  {
    aspectRatio_low = (__m128)LODWORD(objSize->x);
    y_low = aspectRatio_low;
    y_low.m128_f32[0] = aspectRatio_low.m128_f32[0] / this->aspectRatio;
  }
  x_low = (__m128)LODWORD(maxSize->x);
  if ( aspectRatio_low.m128_f32[0] <= x_low.m128_f32[0] )
    x_low = aspectRatio_low;
  else
    y_low.m128_f32[0] = y_low.m128_f32[0] * (float)(x_low.m128_f32[0] / aspectRatio_low.m128_f32[0]);
  v6 = (__m128)LODWORD(maxSize->y);
  if ( y_low.m128_f32[0] <= v6.m128_f32[0] )
  {
    x_low.m128_u64[0] = _mm_unpacklo_ps(x_low, y_low).m128_u64[0];
  }
  else
  {
    x_low.m128_f32[0] = x_low.m128_f32[0] * (float)(v6.m128_f32[0] / y_low.m128_f32[0]);
    x_low.m128_u64[0] = _mm_unpacklo_ps(x_low, v6).m128_u64[0];
  }
  return *(RBX::Vector2 *)x_low.m128_f32;
}


// Address: 0x1ce7280 | Name: _ZN3RBX23UIAspectRatioConstraint18getConstrainedSizeERKN3G3D7Vector2E
RBX::Vector2 __fastcall RBX::UIAspectRatioConstraint::getConstrainedSize(
        RBX::UIAspectRatioConstraint *this,
        const RBX::Vector2 *absSize)
{
  __m128 v2; // xmm0
  RBX::UIAspectRatioConstraint::AspectType aspectType; // eax
  __m128 aspectRatio_low; // xmm0
  __m128 v5; // xmm1
  __m128 v6; // xmm2
  RBX::Instance *parent; // rax
  const RBX::GuiBase2d *v8; // r15
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __m128 y_low; // xmm2
  __m128 v13; // xmm1
  __m128 v14; // xmm1

  aspectType = this->aspectType;
  if ( aspectType == RBX::UIAspectRatioConstraint::AspectType::ASPECT_SCALEWITHPARENTSIZE )
  {
    parent = this->parent;
    if ( !parent )
      return *absSize;
    v8 = (const RBX::GuiBase2d *)parent->parent;
    if ( !v8 )
      return *absSize;
    descriptor = v8->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
      return *absSize;
    *(RBX::Vector2 *)v2.m128_f32 = RBX::GuiBase2d::getAbsoluteSize(v8);
    v13 = v2;
    if ( this->dominantAxis )
    {
      y_low = (__m128)LODWORD(absSize->y);
      aspectRatio_low = (__m128)LODWORD(this->aspectRatio);
      aspectRatio_low.m128_f32[0] = aspectRatio_low.m128_f32[0] * y_low.m128_f32[0];
      if ( aspectRatio_low.m128_f32[0] <= v13.m128_f32[0] )
        goto LABEL_20;
    }
    else
    {
      aspectRatio_low = (__m128)LODWORD(absSize->x);
      y_low = aspectRatio_low;
      y_low.m128_f32[0] = aspectRatio_low.m128_f32[0] / this->aspectRatio;
      if ( aspectRatio_low.m128_f32[0] <= v13.m128_f32[0] )
      {
LABEL_20:
        v14 = _mm_shuffle_ps(v13, v13, 229);
        if ( y_low.m128_f32[0] > v14.m128_f32[0] )
        {
          aspectRatio_low.m128_f32[0] = aspectRatio_low.m128_f32[0] * (float)(v14.m128_f32[0] / y_low.m128_f32[0]);
          y_low = v14;
        }
        return (RBX::Vector2)_mm_unpacklo_ps(aspectRatio_low, y_low).m128_u64[0];
      }
    }
    y_low.m128_f32[0] = y_low.m128_f32[0] * (float)(v13.m128_f32[0] / aspectRatio_low.m128_f32[0]);
    aspectRatio_low = v13;
    goto LABEL_20;
  }
  if ( aspectType )
    return *absSize;
  if ( this->dominantAxis )
  {
    aspectRatio_low = (__m128)LODWORD(absSize->x);
    v5 = (__m128)LODWORD(absSize->y);
    v6 = (__m128)LODWORD(this->aspectRatio);
    v6.m128_f32[0] = v6.m128_f32[0] * v5.m128_f32[0];
    if ( v6.m128_f32[0] <= aspectRatio_low.m128_f32[0] )
      aspectRatio_low = v6;
    else
      v5.m128_f32[0] = v5.m128_f32[0] * (float)(aspectRatio_low.m128_f32[0] / v6.m128_f32[0]);
  }
  else
  {
    aspectRatio_low = (__m128)LODWORD(absSize->x);
    v5 = aspectRatio_low;
    v5.m128_f32[0] = aspectRatio_low.m128_f32[0] / this->aspectRatio;
  }
  y_low = (__m128)LODWORD(absSize->y);
  if ( v5.m128_f32[0] > y_low.m128_f32[0] )
  {
    aspectRatio_low.m128_f32[0] = aspectRatio_low.m128_f32[0] * (float)(y_low.m128_f32[0] / v5.m128_f32[0]);
    return (RBX::Vector2)_mm_unpacklo_ps(aspectRatio_low, y_low).m128_u64[0];
  }
  return (RBX::Vector2)_mm_unpacklo_ps(aspectRatio_low, v5).m128_u64[0];
}


// Address: 0x1ce73c0 | Name: _ZN3RBX23UIAspectRatioConstraint18getConstrainedSizeERKN3G3D7Vector2ES4_
RBX::Vector2 __fastcall RBX::UIAspectRatioConstraint::getConstrainedSize(
        RBX::UIAspectRatioConstraint *this,
        const RBX::Vector2 *absSize,
        const RBX::Vector2 *parentSize)
{
  RBX::UIAspectRatioConstraint::AspectType aspectType; // eax
  __m128 x_low; // xmm0
  __m128 y_low; // xmm1
  __m128 v6; // xmm2
  __m128 aspectRatio_low; // xmm2
  __m128 v8; // xmm2

  aspectType = this->aspectType;
  if ( aspectType == RBX::UIAspectRatioConstraint::AspectType::ASPECT_SCALEWITHPARENTSIZE )
  {
    if ( this->dominantAxis )
    {
      y_low = (__m128)LODWORD(absSize->y);
      aspectRatio_low = (__m128)LODWORD(this->aspectRatio);
      aspectRatio_low.m128_f32[0] = aspectRatio_low.m128_f32[0] * y_low.m128_f32[0];
    }
    else
    {
      aspectRatio_low = (__m128)LODWORD(absSize->x);
      y_low = aspectRatio_low;
      y_low.m128_f32[0] = aspectRatio_low.m128_f32[0] / this->aspectRatio;
    }
    x_low = (__m128)LODWORD(parentSize->x);
    if ( aspectRatio_low.m128_f32[0] <= x_low.m128_f32[0] )
      x_low = aspectRatio_low;
    else
      y_low.m128_f32[0] = y_low.m128_f32[0] * (float)(x_low.m128_f32[0] / aspectRatio_low.m128_f32[0]);
    v8 = (__m128)LODWORD(parentSize->y);
    if ( y_low.m128_f32[0] <= v8.m128_f32[0] )
      goto LABEL_19;
LABEL_15:
    x_low.m128_f32[0] = x_low.m128_f32[0] * (float)(v8.m128_f32[0] / y_low.m128_f32[0]);
    x_low.m128_u64[0] = _mm_unpacklo_ps(x_low, v8).m128_u64[0];
    return *(RBX::Vector2 *)x_low.m128_f32;
  }
  if ( aspectType == RBX::UIAspectRatioConstraint::AspectType::ASPECT_FITWITHINMAXSIZE )
  {
    if ( this->dominantAxis )
    {
      x_low = (__m128)LODWORD(absSize->x);
      y_low = (__m128)LODWORD(absSize->y);
      v6 = (__m128)LODWORD(this->aspectRatio);
      v6.m128_f32[0] = v6.m128_f32[0] * y_low.m128_f32[0];
      if ( v6.m128_f32[0] <= x_low.m128_f32[0] )
        x_low = v6;
      else
        y_low.m128_f32[0] = y_low.m128_f32[0] * (float)(x_low.m128_f32[0] / v6.m128_f32[0]);
    }
    else
    {
      x_low = (__m128)LODWORD(absSize->x);
      y_low = x_low;
      y_low.m128_f32[0] = x_low.m128_f32[0] / this->aspectRatio;
    }
    v8 = (__m128)LODWORD(absSize->y);
    if ( y_low.m128_f32[0] <= v8.m128_f32[0] )
    {
LABEL_19:
      x_low.m128_u64[0] = _mm_unpacklo_ps(x_low, y_low).m128_u64[0];
      return *(RBX::Vector2 *)x_low.m128_f32;
    }
    goto LABEL_15;
  }
  *(RBX::Vector2 *)x_low.m128_f32 = *absSize;
  return *(RBX::Vector2 *)x_low.m128_f32;
}


// Address: 0x1ce74a0 | Name: _ZN3RBX23UIAspectRatioConstraint16getAnalyticsFlagEv
bool *__fastcall RBX::UIAspectRatioConstraint::getAnalyticsFlag(RBX::UIAspectRatioConstraint *this)
{
  RBX::Instance *parent; // rax
  RBX::UIAspectRatioConstraint *v2; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::GuiService *v5; // rax

  if ( !this )
    return RBX::UIComponent::getAnalyticsFlag(this);
  parent = this->parent;
  if ( parent )
  {
    do
    {
      v2 = (RBX::UIAspectRatioConstraint *)parent;
      parent = parent->parent;
    }
    while ( parent );
  }
  else
  {
    v2 = this;
  }
  descriptor = v2->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
    && (v5 = RBX::ServiceProvider::create<RBX::GuiService>((const RBX::ServiceProvider *)v2)) != 0 )
  {
    return (bool *)v5 + 281;
  }
  else
  {
    return RBX::UIComponent::getAnalyticsFlag(this);
  }
}


// Address: 0x1ce7530 | Name: _Z22Class_getDescriptorPtrPN3RBX23UIAspectRatioConstraintE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::UIAspectRatioConstraint *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2AA5320;
  if ( !qword_2AA5320 )
  {
    if ( !(_BYTE)byte_2AA5668 )
    {
      if ( __cxa_guard_acquire(&byte_2AA5668) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2AA5328,
          DescriptorPtr,
          "UIAspectRatioConstraint",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2AA5660._vptr$ICreator = (int (**)(void))&off_298FEF8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2AA5330, &stru_2AA5660);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::UIAspectRatioConstraint,true>::~ClassRegistrar,
          &unk_2AA5328,
          &dso_handle);
        __cxa_guard_release(&byte_2AA5668);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2AA5328;
    qword_2AA5320 = (RBX::Reflection::ClassDescriptor *)&unk_2AA5328;
  }
  return result;
}


// Address: 0x1ce7690 | Name: _Z16Class_getNamePtrPN3RBX23UIAspectRatioConstraintE
const RBX::Name *__fastcall Class_getNamePtr(RBX::UIAspectRatioConstraint *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2AA5670;
  if ( !qword_2AA5670 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2AA5670 = (RBX::UIAspectRatioConstraint *)result;
  }
  return result;
}


// Address: 0x1ce76c0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_23UIAspectRatioConstraint10AspectTypeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::UIAspectRatioConstraint::AspectType>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::AspectType>::singleton();
}


// Address: 0x1ce76d0 | Name: j__ZN3RBX10Reflection8EnumDescINS_23UIAspectRatioConstraint10AspectTypeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::AspectType>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_23UIAspectRatioConstraint10AspectTypeEE9singletonEv();
}


// Address: 0x1ce76e0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_23UIAspectRatioConstraint12DominantAxisEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::UIAspectRatioConstraint::DominantAxis>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::DominantAxis>::singleton();
}


// Address: 0x1ce76f0 | Name: j__ZN3RBX10Reflection8EnumDescINS_23UIAspectRatioConstraint12DominantAxisEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::DominantAxis>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_23UIAspectRatioConstraint12DominantAxisEE9singletonEv();
}


// Address: 0x1ce9370 | Name: _GLOBAL__sub_I_UIAspectRatioConstraint.cpp
void __cdecl GLOBAL__sub_I_UIAspectRatioConstraint_cpp()
{
  RBX::UIAspectRatioConstraint *v0; // rdi
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v2; // rbx
  const RBX::Reflection::Type *v3; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-68h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-68h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-68h]
  RBX::Reflection::PropertyDescriptor::Attributes v7; // [rsp+28h] [rbp-40h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+40h] [rbp-28h]

  qword_2AA51E0 = (__int64)boost::system::generic_category();
  qword_2AA51E8 = (__int64)boost::system::generic_category();
  qword_2AA51F0 = (__int64)boost::system::system_category();
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v2 = (char *)operator new(0x28u);
  *(_QWORD *)v2 = &off_2990048;
  *(_OWORD *)(v2 + 8) = (unsigned __int64)RBX::UIAspectRatioConstraint::getAspectRatio;
  *(_OWORD *)(v2 + 24) = (unsigned __int64)RBX::UIAspectRatioConstraint::setAspectRatio;
  v7.isDeprecated = 0;
  v7.preferred = 0;
  v7.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v3 = RBX::Reflection::Type::getSingleton<float>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v7.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v7);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2AA51F8,
    DescriptorPtr,
    v3,
    "AspectRatio",
    "Behavior",
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2AA51F8._vptr$Descriptor = (int (**)(void))&off_2882B48;
  qword_2AA5248 = (__int64)v2;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v2 + 24LL))(v2) )
    *((_BYTE *)&stru_2AA51F8.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2AA51F8._vptr$Descriptor + 3))(&stru_2AA51F8) )
    *((_BYTE *)&stru_2AA51F8.security + 4) &= 0xF3u;
  stru_2AA51F8._vptr$Descriptor = (int (**)(void))&off_298FF88;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2AA51F8,
    &dso_handle);
  v7.isDeprecated = 0;
  v7.preferred = 0;
  v7.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::UIAspectRatioConstraint::setAspectType;
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&v7.isDeprecated;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::UIAspectRatioConstraint::setAspectType;
  RBX::Reflection::EnumPropDescriptor<RBX::UIAspectRatioConstraint,RBX::UIAspectRatioConstraint::AspectType>::EnumPropDescriptor<RBX::UIAspectRatioConstraint::AspectType (RBX::UIAspectRatioConstraint::*)(void)const,void (RBX::UIAspectRatioConstraint::*)(RBX::UIAspectRatioConstraint::AspectType)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::UIAspectRatioConstraint,RBX::UIAspectRatioConstraint::AspectType> *)&stru_2AA5250,
    "AspectType",
    "Behavior",
    RBX::UIAspectRatioConstraint::getAspectType,
    0,
    RBX::Security::Permissions::None,
    attributesa,
    0,
    *(__int64 *)&v7.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::UIAspectRatioConstraint,RBX::UIAspectRatioConstraint::AspectType>::~EnumPropDescriptor,
    &stru_2AA5250,
    &dso_handle);
  v7.isDeprecated = 0;
  v7.preferred = 0;
  v7.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::UIAspectRatioConstraint::setDominantAxis;
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&v7.isDeprecated;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::UIAspectRatioConstraint::setDominantAxis;
  RBX::Reflection::EnumPropDescriptor<RBX::UIAspectRatioConstraint,RBX::UIAspectRatioConstraint::DominantAxis>::EnumPropDescriptor<RBX::UIAspectRatioConstraint::DominantAxis (RBX::UIAspectRatioConstraint::*)(void)const,void (RBX::UIAspectRatioConstraint::*)(RBX::UIAspectRatioConstraint::DominantAxis)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::UIAspectRatioConstraint,RBX::UIAspectRatioConstraint::DominantAxis> *)&stru_2AA52B8,
    "DominantAxis",
    "Behavior",
    RBX::UIAspectRatioConstraint::getDominantAxis,
    0,
    RBX::Security::Permissions::None,
    attributesb,
    0,
    *(__int64 *)&v7.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::UIAspectRatioConstraint,RBX::UIAspectRatioConstraint::DominantAxis>::~EnumPropDescriptor,
    &stru_2AA52B8,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::UIAspectRatioConstraint>)(&autoClassRegistrar_0);
  dword_2AA567C = 0;
  RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::AspectType>::singleton();
  dword_2AA5680 = 0;
  RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::AspectType>::singleton();
  dword_2AA5684 = 0;
  RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::DominantAxis>::singleton();
  dword_2AA5688 = 0;
  RBX::Reflection::EnumDesc<RBX::UIAspectRatioConstraint::DominantAxis>::singleton();
}


