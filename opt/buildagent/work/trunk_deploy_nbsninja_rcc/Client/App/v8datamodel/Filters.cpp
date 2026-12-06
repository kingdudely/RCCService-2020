// Address: 0x16245a0 | Name: _ZN3RBX27FilterInvisibleNonCollidingC2Ev
void __fastcall RBX::FilterInvisibleNonColliding::FilterInvisibleNonColliding(RBX::FilterInvisibleNonColliding *this)
{
  this->_vptr$HitTestFilter = (int (**)(void))&off_28CE6F0;
}


// Address: 0x16245b0 | Name: _ZNK3RBX27FilterInvisibleNonColliding12filterResultEPKNS_9PrimitiveE
RBX::HitTestFilter::Result __fastcall RBX::FilterInvisibleNonColliding::filterResult(
        const RBX::FilterInvisibleNonColliding *this,
        const RBX::Primitive *testMe)
{
  const RBX::PartInstance *v2; // r14
  __int64 *px; // rax
  __int64 v4; // rbx
  __int64 v5; // r15
  __int64 v6; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  bool CanCollide; // cl
  RBX::HitTestFilter::Result result; // eax

  v2 = RBX::PartInstance::fromConstPrimitive(testMe);
  px = (__int64 *)v2->children.object.px;
  if ( px )
  {
    v4 = *px;
    v5 = px[1];
    if ( *px != v5 )
    {
      do
      {
        if ( *(_QWORD *)v4 )
        {
          v6 = *(_QWORD *)(*(_QWORD *)v4 + 24LL);
          DescriptorPtr = Class_getDescriptorPtr(0);
          if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
            return RBX::HitTestFilter::Result::INCLUDE_PRIM;
        }
        v4 += 16;
      }
      while ( v5 != v4 );
    }
  }
  if ( v2->transparency <= 0.94999999 )
    return RBX::HitTestFilter::Result::INCLUDE_PRIM;
  CanCollide = RBX::PartInstance::getCanCollide(v2);
  result = RBX::HitTestFilter::Result::IGNORE_PRIM;
  if ( CanCollide )
    return RBX::HitTestFilter::Result::INCLUDE_PRIM;
  return result;
}


// Address: 0x1624650 | Name: _ZN3RBX8Unlocked8unlockedEPKNS_9PrimitiveE
bool __fastcall RBX::Unlocked::unlocked(const RBX::Primitive *testMe)
{
  return !RBX::PartInstance::fromConstPrimitive(testMe)->locked;
}


// Address: 0x1624670 | Name: _ZN3RBX20PartByLocalCharacterC2EPNS_8InstanceE
void __fastcall RBX::PartByLocalCharacter::PartByLocalCharacter(RBX::PartByLocalCharacter *this, RBX::Instance *root)
{
  RBX::ModelInstance *LocalCharacter; // rsi
  boost::shared_ptr<RBX::ModelInstance> v3; // xmm0
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v5; // rbx
  RBX::PartInstance *HeadFromCharacter; // rsi
  boost::shared_ptr<RBX::PartInstance> v7; // xmm0
  boost::detail::sp_counted_base *v8; // rbx
  volatile signed __int32 *v9; // rbx
  _OWORD v10[2]; // [rsp+0h] [rbp-28h] BYREF

  this->_vptr$HitTestFilter = (int (**)(void))&off_28CE718;
  this->head = 0;
  this->character = 0;
  LocalCharacter = RBX::Players::findLocalCharacter(root);
  RBX::shared_from<RBX::ModelInstance>(v10, LocalCharacter);
  v3 = (boost::shared_ptr<RBX::ModelInstance>)v10[0];
  v10[0] = 0;
  pi = this->character.pn.pi_;
  this->character = v3;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v5 = (volatile signed __int32 *)*((_QWORD *)&v10[0] + 1);
  if ( *((_QWORD *)&v10[0] + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v10[0] + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  HeadFromCharacter = RBX::Humanoid::getHeadFromCharacter((RBX::ModelInstance *)this->character.px);
  RBX::shared_from<RBX::PartInstance>(
    (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)v10,
    HeadFromCharacter);
  v7 = (boost::shared_ptr<RBX::PartInstance>)v10[0];
  v10[0] = 0;
  v8 = this->head.pn.pi_;
  this->head = v7;
  if ( v8 )
  {
    if ( !_InterlockedSub(&v8->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
      if ( !_InterlockedSub(&v8->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
    }
  }
  v9 = (volatile signed __int32 *)*((_QWORD *)&v10[0] + 1);
  if ( *((_QWORD *)&v10[0] + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v10[0] + 1) + 8LL), 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
    if ( !_InterlockedSub(v9 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
  }
}


// Address: 0x1624820 | Name: _ZNK3RBX20PartByLocalCharacter12filterResultEPKNS_9PrimitiveE
RBX::HitTestFilter::Result __fastcall RBX::PartByLocalCharacter::filterResult(
        const RBX::PartByLocalCharacter *this,
        const RBX::Primitive *testMe)
{
  __int64 v2; // rbp
  const RBX::PartInstance *parent; // rax

  LODWORD(v2) = 2;
  if ( this->character.px && this->head.px )
  {
    parent = RBX::PartInstance::fromConstPrimitive(testMe);
    while ( 1 )
    {
      parent = (const RBX::PartInstance *)parent->parent;
      if ( parent == this->character.px )
        break;
      if ( !parent )
        return (int)v2;
    }
    return RBX::PartInstance::getTransparencyUi(this->head.px) > 0.1;
  }
  return (int)v2;
}


// Address: 0x1624880 | Name: _ZNK3RBX28UnlockedPartByLocalCharacter12filterResultEPKNS_9PrimitiveE
RBX::HitTestFilter::Result __fastcall RBX::UnlockedPartByLocalCharacter::filterResult(
        const RBX::UnlockedPartByLocalCharacter *this,
        const RBX::Primitive *testMe)
{
  const RBX::PartInstance *parent; // rax
  __int64 v3; // rax

  if ( this->character.px && this->head.px )
  {
    parent = RBX::PartInstance::fromConstPrimitive(testMe);
    while ( 1 )
    {
      parent = (const RBX::PartInstance *)parent->parent;
      if ( parent == this->character.px )
        return RBX::PartInstance::getTransparencyUi(this->head.px) > 0.1;
      if ( !parent )
        goto LABEL_6;
    }
  }
  else
  {
LABEL_6:
    LODWORD(v3) = 2 * !RBX::PartInstance::fromConstPrimitive(testMe)->locked;
  }
  return (int)v3;
}


// Address: 0x1624900 | Name: _ZN3RBX17FilterDescendentsC2EN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::FilterDescendents::FilterDescendents(
        RBX::FilterDescendents *this,
        boost::shared_ptr<RBX::Instance> i)
{
  int (**v2)(void); // rcx
  boost::detail::sp_counted_base *px; // rax
  boost::detail::sp_counted_base *pi; // rbx

  this->_vptr$HitTestFilter = (int (**)(void))&off_28CE740;
  this->inst = 0;
  v2 = i.px->_vptr$EventSource;
  px = (boost::detail::sp_counted_base *)i.px->weak_this_.px;
  if ( px )
  {
    _InterlockedAdd(&px->use_count_, 1u);
    pi = this->inst.pn.pi_;
    this->inst.px = (boost::shared_ptr<RBX::Instance>::element_type *)v2;
    this->inst.pn.pi_ = px;
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::Instance>::element_type *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        i.px,
        i.pn.pi_);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    this->inst.px = (boost::shared_ptr<RBX::Instance>::element_type *)v2;
    this->inst.pn.pi_ = 0;
  }
}


// Address: 0x1624970 | Name: _ZNK3RBX17FilterDescendents12filterResultEPKNS_9PrimitiveE
RBX::HitTestFilter::Result __fastcall RBX::FilterDescendents::filterResult(
        const RBX::FilterDescendents *this,
        const RBX::Primitive *testMe)
{
  RBX::HitTestFilter::Result v2; // ebp
  const RBX::PartInstance *parent; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rcx

  v2 = RBX::HitTestFilter::Result::INCLUDE_PRIM;
  if ( this->inst.px )
  {
    parent = RBX::PartInstance::fromConstPrimitive(testMe);
    px = this->inst.px;
    if ( parent != px )
    {
      while ( 1 )
      {
        parent = (const RBX::PartInstance *)parent->parent;
        if ( parent == px )
          break;
        if ( !parent )
          return v2;
      }
    }
    return RBX::HitTestFilter::Result::IGNORE_PRIM;
  }
  return v2;
}


// Address: 0x16249c0 | Name: _ZN3RBX21FilterDescendentsListC2EPKNSt3__16vectorIN5boost10shared_ptrINS_8InstanceEEENS1_9allocatorIS6_EEEE
void __fastcall RBX::FilterDescendentsList::FilterDescendentsList(
        RBX::FilterDescendentsList *this,
        const RBX::Instances *i)
{
  this->_vptr$HitTestFilter = (int (**)(void))&off_28CE768;
  this->instances = i;
}


// Address: 0x16249d0 | Name: _ZNK3RBX21FilterDescendentsList12filterResultEPKNS_9PrimitiveE
RBX::HitTestFilter::Result __fastcall RBX::FilterDescendentsList::filterResult(
        const RBX::FilterDescendentsList *this,
        const RBX::Primitive *testMe)
{
  RBX::HitTestFilter::Result v2; // ebp
  const RBX::PartInstance *v3; // rax
  const RBX::PartInstance ***instances; // rdx
  const RBX::PartInstance **v5; // rcx
  const RBX::PartInstance **v6; // rdx
  const RBX::PartInstance *v7; // rsi
  const RBX::PartInstance *parent; // rdi

  v2 = RBX::HitTestFilter::Result::INCLUDE_PRIM;
  if ( this->instances )
  {
    v3 = RBX::PartInstance::fromConstPrimitive(testMe);
    instances = (const RBX::PartInstance ***)this->instances;
    v5 = *instances;
    v6 = instances[1];
    if ( v5 != v6 )
    {
      while ( 1 )
      {
        v7 = *v5;
        if ( *v5 )
          break;
LABEL_4:
        v5 += 2;
        if ( v5 == v6 )
          return v2;
      }
      if ( v3 != v7 )
      {
        parent = v3;
        while ( 1 )
        {
          parent = (const RBX::PartInstance *)parent->parent;
          if ( parent == v7 )
            break;
          if ( !parent )
            goto LABEL_4;
        }
      }
      return RBX::HitTestFilter::Result::IGNORE_PRIM;
    }
  }
  return v2;
}


// Address: 0x1624a40 | Name: _ZN3RBX21FilterSinglePrimitiveC2EPKNS_9PrimitiveE
void __fastcall RBX::FilterSinglePrimitive::FilterSinglePrimitive(
        RBX::FilterSinglePrimitive *this,
        const RBX::Primitive *primitive)
{
  this->_vptr$HitTestFilter = (int (**)(void))&off_28CE790;
  this->primitive = primitive;
}


// Address: 0x1624a50 | Name: _ZNK3RBX21FilterSinglePrimitive12filterResultEPKNS_9PrimitiveE
RBX::HitTestFilter::Result __fastcall RBX::FilterSinglePrimitive::filterResult(
        const RBX::FilterSinglePrimitive *this,
        const RBX::Primitive *testMe)
{
  return 2 - (this->primitive == testMe);
}


// Address: 0x1624a70 | Name: _ZN3RBX19FilterPrimitiveListC2ERKNSt3__16vectorIPKNS_9PrimitiveENS1_9allocatorIS5_EEEE
void __fastcall RBX::FilterPrimitiveList::FilterPrimitiveList(
        RBX::FilterPrimitiveList *this,
        const std::vector<const RBX::Primitive *> *list)
{
  this->_vptr$HitTestFilter = (int (**)(void))&off_28CE7B8;
  this->list = list;
}


// Address: 0x1624a80 | Name: _ZNK3RBX19FilterPrimitiveList12filterResultEPKNS_9PrimitiveE
RBX::HitTestFilter::Result __fastcall RBX::FilterPrimitiveList::filterResult(
        const RBX::FilterPrimitiveList *this,
        const RBX::Primitive *testMe)
{
  const std::vector<const RBX::Primitive *> *list; // rax
  const RBX::Primitive **v3; // rcx
  const RBX::Primitive **v4; // rdx
  RBX::HitTestFilter::Result result; // eax

  list = this->list;
  v3 = *(const RBX::Primitive ***)list;
  v4 = (const RBX::Primitive **)*((_QWORD *)list + 1);
  result = RBX::HitTestFilter::Result::INCLUDE_PRIM;
  if ( v3 != v4 )
  {
    while ( *v3 != testMe )
    {
      if ( v4 == ++v3 )
        return result;
    }
    return RBX::HitTestFilter::Result::IGNORE_PRIM;
  }
  return result;
}


// Address: 0x1624ac0 | Name: _ZNK3RBX19FilterHumanoidParts12filterResultEPKNS_9PrimitiveE
RBX::HitTestFilter::Result __fastcall RBX::FilterHumanoidParts::filterResult(
        const RBX::FilterHumanoidParts *this,
        const RBX::Primitive *testMe)
{
  const RBX::PartInstance *v2; // rax

  v2 = RBX::PartInstance::fromConstPrimitive(testMe);
  return (RBX::Humanoid::constHumanoidFromBodyPart(v2) == 0) + 1;
}


// Address: 0x1624ae0 | Name: _ZN3RBX27FilterHumanoidNameOcclusionC2EN5boost10shared_ptrINS_8HumanoidEEE
void __fastcall RBX::FilterHumanoidNameOcclusion::FilterHumanoidNameOcclusion(
        RBX::FilterHumanoidNameOcclusion *this,
        boost::shared_ptr<RBX::Humanoid> i)
{
  boost::shared_ptr<RBX::Humanoid>::element_type *v2; // rcx
  boost::detail::sp_counted_base *v3; // rax
  boost::detail::sp_counted_base *pi; // rbx

  this->_vptr$HitTestFilter = (int (**)(void))&off_28CE7E0;
  this->inst = 0;
  v2 = *(boost::shared_ptr<RBX::Humanoid>::element_type **)i.px;
  v3 = (boost::detail::sp_counted_base *)*((_QWORD *)i.px + 1);
  if ( v3 )
  {
    _InterlockedAdd(&v3->use_count_, 1u);
    pi = this->inst.pn.pi_;
    this->inst.px = v2;
    this->inst.pn.pi_ = v3;
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::Humanoid>::element_type *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        i.px,
        i.pn.pi_);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    this->inst.px = v2;
    this->inst.pn.pi_ = 0;
  }
}


// Address: 0x1624b50 | Name: _ZNK3RBX27FilterHumanoidNameOcclusion12filterResultEPKNS_9PrimitiveE
RBX::HitTestFilter::Result __fastcall RBX::FilterHumanoidNameOcclusion::filterResult(
        const RBX::FilterHumanoidNameOcclusion *this,
        const RBX::Primitive *testMe)
{
  const RBX::PartInstance *v2; // rbx
  const RBX::Humanoid *v3; // rax

  v2 = RBX::PartInstance::fromConstPrimitive(testMe);
  v3 = RBX::Humanoid::constHumanoidFromDescendant(v2);
  if ( !v3 )
    return 2 - (v2->transparency > 0.99000001);
  if ( v3 == this->inst.px && v2 == RBX::Humanoid::getHeadSlow(v3) )
    return RBX::HitTestFilter::Result::INCLUDE_PRIM;
  return RBX::HitTestFilter::Result::IGNORE_PRIM;
}


// Address: 0x1624bc0 | Name: _ZN3RBX12MergedFilterC2EPKNS_13HitTestFilterES3_
void __fastcall RBX::MergedFilter::MergedFilter(
        RBX::MergedFilter *this,
        const RBX::HitTestFilter *a,
        const RBX::HitTestFilter *b)
{
  this->_vptr$HitTestFilter = (int (**)(void))&off_28CE808;
  this->aFilter = a;
  this->bFilter = b;
}


// Address: 0x1624be0 | Name: _ZNK3RBX12MergedFilter12filterResultEPKNS_9PrimitiveE
RBX::HitTestFilter::Result __fastcall RBX::MergedFilter::filterResult(
        const RBX::MergedFilter *this,
        const RBX::Primitive *testMe)
{
  const RBX::HitTestFilter *aFilter; // rdi
  RBX::HitTestFilter::Result result; // eax
  const RBX::HitTestFilter *bFilter; // rdi

  aFilter = this->aFilter;
  if ( !aFilter
    || (result = (*(unsigned int (__fastcall **)(const RBX::HitTestFilter *, const RBX::Primitive *))aFilter->_vptr$HitTestFilter)(
                   aFilter,
                   testMe),
        result == RBX::HitTestFilter::Result::INCLUDE_PRIM) )
  {
    bFilter = this->bFilter;
    if ( !bFilter )
      return RBX::HitTestFilter::Result::INCLUDE_PRIM;
    result = (*(unsigned int (__fastcall **)(const RBX::HitTestFilter *, const RBX::Primitive *))bFilter->_vptr$HitTestFilter)(
               bFilter,
               testMe);
    if ( result == RBX::HitTestFilter::Result::INCLUDE_PRIM )
      return RBX::HitTestFilter::Result::INCLUDE_PRIM;
  }
  return result;
}


// Address: 0x1624c30 | Name: _ZNK3RBX18FilterSameAssembly12filterResultEPKNS_9PrimitiveE
RBX::HitTestFilter::Result __fastcall RBX::FilterSameAssembly::filterResult(
        const RBX::FilterSameAssembly *this,
        const RBX::Primitive *testMe)
{
  RBX::Assembly *PrimitiveAssembly; // rax
  RBX::Primitive *AssemblyPrimitive; // r14
  const RBX::Assembly *ConstPrimitiveAssembly; // rax

  if ( *((_BYTE *)testMe + 594) || *((_BYTE *)testMe + 596) )
    return RBX::HitTestFilter::Result::IGNORE_PRIM;
  PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(this->assemblyPrim);
  AssemblyPrimitive = RBX::Assembly::getAssemblyPrimitive(PrimitiveAssembly);
  ConstPrimitiveAssembly = RBX::Assembly::getConstPrimitiveAssembly(testMe);
  return 2 - (AssemblyPrimitive == RBX::Assembly::getConstAssemblyPrimitive(ConstPrimitiveAssembly));
}


// Address: 0x1624c90 | Name: _ZNK3RBX18PiercingCastFilter12filterResultEPKNS_9PrimitiveE
RBX::HitTestFilter::Result __fastcall RBX::PiercingCastFilter::filterResult(
        const RBX::PiercingCastFilter *this,
        const RBX::Primitive *testMe)
{
  RBX::HitTestFilter::Result v2; // ebp
  const RBX::PartInstance *v3; // r14
  const RBX::PartInstance ***px; // rcx
  const RBX::PartInstance **v5; // rax
  const RBX::PartInstance **v6; // rcx
  const RBX::PartInstance *parent; // rsi

  v2 = RBX::HitTestFilter::Result::IGNORE_PRIM;
  if ( !*((_BYTE *)testMe + 594) && !*((_BYTE *)testMe + 596) )
  {
    v3 = RBX::PartInstance::fromConstPrimitive(testMe);
    if ( RBX::PartInstance::getTransparencyUi(v3) <= 0.94999999 )
    {
      px = (const RBX::PartInstance ***)this->ignoreList.px;
      if ( px && (v5 = *px, v6 = px[1], v5 != v6) )
      {
LABEL_8:
        if ( v3 != *v5 )
        {
          parent = v3;
          while ( 1 )
          {
            parent = (const RBX::PartInstance *)parent->parent;
            if ( parent == *v5 )
              break;
            if ( !parent )
            {
              v5 += 2;
              if ( v5 == v6 )
                return RBX::HitTestFilter::Result::INCLUDE_PRIM;
              goto LABEL_8;
            }
          }
        }
      }
      else
      {
        return RBX::HitTestFilter::Result::INCLUDE_PRIM;
      }
    }
  }
  return v2;
}


// Address: 0x1625120 | Name: _GLOBAL__sub_I_Filters.cpp
void __cdecl GLOBAL__sub_I_Filters_cpp()
{
  qword_2A35120 = (__int64)boost::system::generic_category();
  qword_2A35128 = (__int64)boost::system::generic_category();
  qword_2A35130 = (__int64)boost::system::system_category();
}


