// Address: 0x1eb0a90 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_12PathWaypoint6ActionEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::PathWaypoint::Action>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::PathWaypoint::Action>::singleton();
}


// Address: 0x1eb0aa0 | Name: j__ZN3RBX10Reflection8EnumDescINS_12PathWaypoint6ActionEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::PathWaypoint::Action>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_12PathWaypoint6ActionEE9singletonEv();
}


// Address: 0x1eb0ab0 | Name: _ZN3RBX10Reflection8EnumDescINS_12PathWaypoint6ActionEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::PathWaypoint::Action>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::PathWaypoint::Action> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "PathWaypointAction");
  *(_QWORD *)this = &off_289D898;
  RBX::Reflection::EnumDescriptor::_addPair(this, 0, "Walk");
  RBX::Reflection::EnumDescriptor::_addPair(this, 1, "Jump");
}


// Address: 0x1eb0b10 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_12PathWaypointEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::PathWaypoint>()
{
  if ( !(_BYTE)byte_2AB6C88 && __cxa_guard_acquire(&byte_2AB6C88) )
  {
    RBX::Reflection::Type::Type(
      &stru_2AB6C50,
      "PathWaypoint",
      RBX::Reflection::ReflectionType::ReflectionType_PathWaypoint,
      0,
      0,
      0);
    stru_2AB6C50._vptr$Descriptor = (int (**)(void))&off_29A2CD8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2AB6C50, &dso_handle);
    __cxa_guard_release(&byte_2AB6C88);
  }
  return &stru_2AB6C50;
}


// Address: 0x1eb0bb0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_12PathWaypointEE11getDataSizeEPKNS0_13DescribedBaseE
int __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::PathWaypoint>::getDataSize(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::PathWaypoint> *this,
        const RBX::Reflection::DescribedBase *a2)
{
  return 32;
}


// Address: 0x1eb0bc0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_12PathWaypointEE14hasStringValueEv
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::PathWaypoint>::hasStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::PathWaypoint> *this)
{
  return 0;
}


// Address: 0x1eb0bd0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_12PathWaypointEE14setStringValueEPNS0_13DescribedBaseERKNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::PathWaypoint>::setStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::PathWaypoint> *this,
        RBX::Reflection::DescribedBase *a2,
        const std::string *a3)
{
  return 0;
}


// Address: 0x1eb0be0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_12PathWaypointEE14getStringValueEPKNS0_13DescribedBaseE
__int64 __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::PathWaypoint>::getStringValue(__int64 a1, __int64 a2)
{
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 96LL))(a2);
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  return a1;
}


// Address: 0x1eb0c00 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_12PathWaypointEE10writeValueEPKNS0_13DescribedBaseEP10XmlElement
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::PathWaypoint>::writeValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::PathWaypoint> *this,
        const RBX::Reflection::DescribedBase *a2,
        XmlElement *a3)
{
  ;
}


// Address: 0x1eb0c10 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_12PathWaypointEE9readValueEPNS0_13DescribedBaseEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::PathWaypoint>::readValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::PathWaypoint> *this,
        RBX::Reflection::DescribedBase *a2,
        const XmlElement *a3,
        RBX::IReferenceBinder *a4)
{
  ;
}


// Address: 0x1eb0c20 | Name: _ZN3RBX10Reflection7Variant7convertINS_12PathWaypointEEERT_v
RBX::PathWaypoint *__fastcall RBX::Reflection::Variant::convert<RBX::PathWaypoint>(RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::PathWaypoint>(this);
}


// Address: 0x1eb0c30 | Name: _ZN3RBX15StringConverterINS_12PathWaypointEE14convertToValueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS1_
bool __fastcall RBX::StringConverter<RBX::PathWaypoint>::convertToValue(
        const std::string *text,
        RBX::PathWaypoint *value)
{
  return 0;
}


// Address: 0x1eb0c40 | Name: _ZN3RBX15StringConverterINS_12PathWaypointEE15convertToStringERKS1_
__int64 __fastcall RBX::StringConverter<RBX::PathWaypoint>::convertToString(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rax
  char *v5; // rsi
  unsigned __int64 v6; // rdx
  const RBX::Reflection::EnumDesc<RBX::PathWaypoint::Action> *v7; // rax
  char *v8; // rsi
  unsigned __int64 v9; // rdx
  __int128 v11; // [rsp+0h] [rbp-68h] BYREF
  void *v12; // [rsp+10h] [rbp-58h]
  __int128 v13; // [rsp+20h] [rbp-48h] BYREF
  void *v14; // [rsp+30h] [rbp-38h]
  _BYTE v15[16]; // [rsp+40h] [rbp-28h] BYREF
  void *ptr; // [rsp+50h] [rbp-18h]

  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  RBX::StringConverter<G3D::Vector3>::convertToString((uintptr_t)v15, (float *)a2);
  v3 = std::string::insert(v15, 0, "{");
  v14 = *(void **)(v3 + 16);
  v13 = *(_OWORD *)v3;
  *(_OWORD *)v3 = 0;
  *(_QWORD *)(v3 + 16) = 0;
  v4 = std::string::append(&v13, "}");
  v12 = *(void **)(v4 + 16);
  v11 = *(_OWORD *)v4;
  *(_OWORD *)v4 = 0;
  *(_QWORD *)(v4 + 16) = 0;
  if ( (v11 & 1) != 0 )
  {
    v5 = (char *)v12;
    v6 = *((_QWORD *)&v11 + 1);
  }
  else
  {
    v6 = (unsigned __int64)(unsigned __int8)v11 >> 1;
    v5 = (char *)&v11 + 1;
  }
  std::string::append(a1, v5, v6);
  if ( (v11 & 1) != 0 )
  {
    operator delete(v12);
    if ( (v13 & 1) == 0 )
    {
LABEL_6:
      if ( (v15[0] & 1) == 0 )
        goto LABEL_8;
      goto LABEL_7;
    }
  }
  else if ( (v13 & 1) == 0 )
  {
    goto LABEL_6;
  }
  operator delete(v14);
  if ( (v15[0] & 1) != 0 )
LABEL_7:
    operator delete(ptr);
LABEL_8:
  std::string::append(a1, ", ");
  v7 = RBX::Reflection::EnumDesc<RBX::PathWaypoint::Action>::singleton();
  RBX::Reflection::EnumDescriptor::_convertToString((RBX::Reflection::EnumDescriptor *)&v11, v7, *(_DWORD *)(a2 + 12));
  if ( (v11 & 1) != 0 )
  {
    v8 = (char *)v12;
    v9 = *((_QWORD *)&v11 + 1);
  }
  else
  {
    v9 = (unsigned __int64)(unsigned __int8)v11 >> 1;
    v8 = (char *)&v11 + 1;
  }
  std::string::append(a1, v8, v9);
  if ( (v11 & 1) != 0 )
    operator delete(v12);
  return a1;
}


// Address: 0x1eb0e40 | Name: _ZN3RBX12PathWaypointC2ERKN3G3D7Vector3ENS0_6ActionE
void __fastcall RBX::PathWaypoint::PathWaypoint(
        RBX::PathWaypoint *this,
        const RBX::Vector3 *pos,
        RBX::PathWaypoint::Action action)
{
  this->position = *pos;
  this->action = action;
  dtTilePolyRef::dtTilePolyRef(&this->polyRef);
}


// Address: 0x1eb0e60 | Name: _ZN3RBX12PathWaypointaSERKS0_
RBX::PathWaypoint *__fastcall RBX::PathWaypoint::operator=(RBX::PathWaypoint *this, const RBX::PathWaypoint *other)
{
  this->position.z = other->position.z;
  *(_QWORD *)&this->position.x = *(_QWORD *)&other->position.x;
  this->action = other->action;
  return this;
}


// Address: 0x1eb0ec0 | Name: _ZN3RBX8PathData11addWaypointERKN3G3D7Vector3ENS_12PathWaypoint6ActionEP13dtTilePolyRefi
void __fastcall RBX::PathData::addWaypoint(
        RBX::PathData *this,
        const RBX::Vector3 *point,
        RBX::PathWaypoint::Action action,
        dtTilePolyRef *visited,
        int nvisited)
{
  const RBX::Vector3 *v7; // r15
  boost::detail::sp_if_not_array<RBX::PathWaypoint>::type v8; // rax
  boost::shared_ptr<RBX::PathWaypoint>::element_type **v9; // rcx
  boost::detail::sp_counted_base *pi; // rax
  boost::detail::sp_counted_base *v11; // r12
  float v12; // xmm2_4
  float v13; // xmm1_4
  float v14; // xmm2_4
  dtMeshHeader *header; // rax
  __int16 x; // cx
  _DWORD *v17; // rax
  volatile signed __int32 *v18; // rbx
  boost::shared_ptr<const RBX::PathWaypoint> __x; // [rsp+8h] [rbp-60h] BYREF
  RBX::PathWaypoint::Action args; // [rsp+1Ch] [rbp-4Ch] BYREF
  dtTilePolyRef *v21; // [rsp+20h] [rbp-48h]
  boost::detail::sp_counted_base *v22; // [rsp+28h] [rbp-40h]
  dtTilePolyRef v23; // [rsp+30h] [rbp-38h] BYREF

  v7 = point;
  args = action;
  dtTilePolyRef::dtTilePolyRef(&v23);
  if ( nvisited > 0 )
    v23 = visited[nvisited - 1];
  v8 = boost::make_shared<RBX::PathWaypoint,G3D::Vector3 const&,RBX::PathWaypoint::Action &>(point, &args);
  v8.px = (boost::shared_ptr<RBX::PathWaypoint>::element_type *)v21;
  v21[1] = v23;
  __x.px = v8.px;
  __x.pn.pi_ = v22;
  if ( v22 )
    _InterlockedAdd(&v22->use_count_, 1u);
  v9 = (boost::shared_ptr<RBX::PathWaypoint>::element_type **)*((_QWORD *)this + 1);
  if ( (unsigned __int64)v9 >= *((_QWORD *)this + 2) )
  {
    point = (const RBX::Vector3 *)&__x;
    std::vector<boost::shared_ptr<RBX::PathWaypoint const>>::__push_back_slow_path<boost::shared_ptr<RBX::PathWaypoint const>>(
      this,
      &__x);
  }
  else
  {
    *v9 = v8.px;
    v9[1] = 0;
    pi = __x.pn.pi_;
    __x.pn.pi_ = 0;
    v9[1] = (boost::shared_ptr<RBX::PathWaypoint>::element_type *)pi;
    __x.px = 0;
    *((_QWORD *)this + 1) = v9 + 2;
  }
  v11 = __x.pn.pi_;
  if ( __x.pn.pi_ )
  {
    if ( !_InterlockedSub(&__x.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, const RBX::Vector3 *, boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base
       + 2))(
        v11,
        point,
        v8.pn.pi_);
      if ( !_InterlockedSub(&v11->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
    }
  }
  v12 = *((float *)this + 17);
  v13 = fminf(*((float *)this + 14), v7->z);
  _mm_storel_ps(
    (double *)this + 6,
    _mm_min_ps((__m128)*((unsigned __int64 *)this + 6), (__m128)*(unsigned __int64 *)&v7->x));
  *((float *)this + 14) = v13;
  v14 = fmaxf(v12, v7->z);
  _mm_storel_ps(
    (double *)((char *)this + 60),
    _mm_max_ps((__m128)*(unsigned __int64 *)((char *)this + 60), (__m128)*(unsigned __int64 *)&v7->x));
  *((float *)this + 17) = v14;
  header = visited->tile->header;
  x = header->x;
  LOWORD(header) = header->y;
  LOWORD(__x.px) = x;
  WORD1(__x.px) = (_WORD)header;
  v17 = (_DWORD *)*((_QWORD *)this + 4);
  if ( *((_DWORD **)this + 3) == v17 || *(v17 - 1) != LODWORD(__x.px) )
  {
    if ( v17 == *((_DWORD **)this + 5) )
    {
      point = (const RBX::Vector3 *)&__x;
      std::vector<G3D::Vector2int16>::__push_back_slow_path<G3D::Vector2int16 const&>(
        (RBX::PathData *)((char *)this + 24),
        (const G3D::Vector2int16 *)&__x);
    }
    else
    {
      *v17 = __x.px;
      *((_QWORD *)this + 4) += 4LL;
    }
  }
  v18 = (volatile signed __int32 *)v22;
  if ( v22 && !_InterlockedSub(&v22->use_count_, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, const RBX::Vector3 *, boost::detail::sp_counted_base *))(*(_QWORD *)v18 + 16LL))(
      v18,
      point,
      v8.pn.pi_);
    if ( !_InterlockedSub(v18 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
  }
}


// Address: 0x1eb1110 | Name: _ZN3RBX14NavigationPathC2ERKN5boost10shared_ptrINS_17NavigationServiceEEE
void __fastcall RBX::NavigationPath::NavigationPath(
        RBX::NavigationPath *this,
        const boost::shared_ptr<RBX::NavigationService> *service)
{
  boost::detail::sp_counted_base *pi; // rax
  boost::detail::sp_counted_base *v4; // r14
  boost::detail::sp_counted_base *v5; // rdi
  boost::weak_ptr<RBX::DataModel>::element_type *v6; // [rsp+0h] [rbp-28h] BYREF
  boost::detail::sp_counted_base *v7; // [rsp+8h] [rbp-20h]

  this->boost::enable_shared_from_this<RBX::NavigationPath> = 0;
  this->service.px = service->px;
  pi = service->pn.pi_;
  this->service.pn.pi_ = pi;
  if ( pi )
    _InterlockedAdd(&pi->weak_count_, 1u);
  this->dataModel = 0;
  *(_WORD *)&this->excludeJumpLinks_dep = 256;
  this->agentRadius = (float)dword_28690F8;
  this->agentHeight = (float)dword_2869108;
  this->status = RBX::NavigationPath::NavigationStatus::NoPath;
  this->pathData.value_ = 0;
  this->pathData.mtx_.sl.v = 0;
  *(_OWORD *)&this->lastBlockedWaypoint = 0;
  if ( stru_2AB6C20.value )
  {
    RBX::shared_from<RBX::DataModel>(&v6, *((RBX::DataModel **)service->px + 23));
    this->dataModel.px = v6;
    v4 = v7;
    v5 = this->dataModel.pn.pi_;
    if ( v7 != v5 )
    {
      if ( v7 )
      {
        _InterlockedAdd(&v7->weak_count_, 1u);
        v5 = this->dataModel.pn.pi_;
      }
      if ( v5 && !_InterlockedSub(&v5->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
      this->dataModel.pn.pi_ = v4;
      v4 = v7;
    }
    if ( v4 && !_InterlockedSub(&v4->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 2))(v4);
      if ( !_InterlockedSub(&v4->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 3))(v4);
    }
  }
}


// Address: 0x1eb12c0 | Name: _ZN3RBX14NavigationPath22getPointCoordinatesLuaEv
_OWORD *__fastcall RBX::NavigationPath::getPointCoordinatesLua(_OWORD *a1, RBX::NavigationPath *this)
{
  __int64 **px; // rbp
  boost::detail::sp_counted_base *pi; // rax
  __int64 *v4; // r14
  __int64 *v5; // r15
  __int64 v6; // rbx
  unsigned __int64 v7; // r12
  const rbx::implementation::type_holder *holder; // rax
  volatile signed __int32 *v10; // [rsp+8h] [rbp-E0h]
  std::vector<RBX::Reflection::Variant> *v11[2]; // [rsp+10h] [rbp-D8h]
  __m128i v12; // [rsp+30h] [rbp-B8h] BYREF
  RBX::Reflection::Variant v13; // [rsp+40h] [rbp-A8h] BYREF
  unsigned __int64 v14; // [rsp+B0h] [rbp-38h]

  v14 = __readfsqword(0x28u);
  boost::make_shared<std::vector<RBX::Reflection::Variant>>();
  v13._type = (const RBX::Reflection::Type *)&this->pathData.mtx_;
  LOBYTE(v13.value.holder) = 0;
  boost::unique_lock<rbx::spin_mutex>::lock((boost::unique_lock<rbx::spin_mutex> *)&v13);
  *(_QWORD *)v13.value.data = &this->pathData;
  px = (__int64 **)this->pathData.value_.px;
  pi = this->pathData.value_.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  v10 = (volatile signed __int32 *)pi;
  if ( LOBYTE(v13.value.holder) )
    _InterlockedCompareExchange((volatile signed __int32 *)v13._type, 0, 1);
  if ( px )
  {
    std::vector<RBX::Reflection::Variant>::reserve(v11[0], ((char *)px[1] - (char *)*px) >> 4);
    v4 = *px;
    v5 = px[1];
    if ( *px != v5 )
    {
      v12 = _mm_unpacklo_epi64(
              (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector3>::construct_func,
              (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector3>::moveConstruct_func);
      do
      {
        v6 = *v4;
        v13._type = RBX::Reflection::Type::getSingleton<G3D::Vector3>();
        v13.value.holder = 0;
        *(_DWORD *)&v13.value.data[8] = *(_DWORD *)(v6 + 8);
        *(_QWORD *)v13.value.data = *(_QWORD *)v6;
        if ( !(_BYTE)byte_29FE2A8 && __cxa_guard_acquire(&byte_29FE2A8) )
        {
          *(__m128i *)&xmmword_29FE290 = _mm_load_si128(&v12);
          qword_29FE2A0 = (__int64)rbx::implementation::typed_holder<G3D::Vector3>::destruct_func;
          __cxa_guard_release(&byte_29FE2A8);
        }
        v13.value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE290;
        v7 = *((_QWORD *)v11[0] + 1);
        if ( v7 >= *((_QWORD *)v11[0] + 2) )
        {
          std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v11[0], &v13);
          if ( v13.value.holder )
            v13.value.holder->destruct(v13.value.data);
        }
        else
        {
          *(_QWORD *)v7 = v13._type;
          *(_QWORD *)(v7 + 8) = 0;
          if ( v13.value.holder )
          {
            v13.value.holder->moveConstruct(v13.value.data, (char *)(v7 + 16));
            holder = v13.value.holder;
          }
          else
          {
            holder = 0;
          }
          *(_QWORD *)(v7 + 8) = holder;
          if ( v13.value.holder )
          {
            v13.value.holder->destruct(v13.value.data);
            v13.value.holder = 0;
          }
          v13._type = RBX::Reflection::Type::getSingleton<void>();
          if ( v13.value.holder )
          {
            v13.value.holder->destruct(v13.value.data);
            v13.value.holder = 0;
          }
          *((_QWORD *)v11[0] + 1) += 112LL;
        }
        v4 += 2;
      }
      while ( v5 != v4 );
    }
  }
  *a1 = *(_OWORD *)v11;
  if ( v10 )
  {
    if ( !_InterlockedSub(v10 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  return a1;
}


// Address: 0x1eb1660 | Name: _ZN3RBX14NavigationPath15getWaypointsLuaEv
_OWORD *__fastcall RBX::NavigationPath::getWaypointsLua(_OWORD *a1, RBX::NavigationPath *this)
{
  const RBX::PathWaypoint ***px; // rbp
  boost::detail::sp_counted_base *pi; // rax
  const RBX::PathWaypoint **v4; // r14
  const RBX::PathWaypoint **v5; // r15
  unsigned __int64 v6; // rbp
  const rbx::implementation::type_holder *holder; // rax
  volatile signed __int32 *v9; // [rsp+8h] [rbp-D0h]
  std::vector<RBX::Reflection::Variant> *v10[2]; // [rsp+10h] [rbp-C8h]
  RBX::Reflection::Variant v11; // [rsp+30h] [rbp-A8h] BYREF
  unsigned __int64 v12; // [rsp+A0h] [rbp-38h]

  v12 = __readfsqword(0x28u);
  boost::make_shared<std::vector<RBX::Reflection::Variant>>();
  v11._type = (const RBX::Reflection::Type *)&this->pathData.mtx_;
  LOBYTE(v11.value.holder) = 0;
  boost::unique_lock<rbx::spin_mutex>::lock((boost::unique_lock<rbx::spin_mutex> *)&v11);
  *(_QWORD *)v11.value.data = &this->pathData;
  px = (const RBX::PathWaypoint ***)this->pathData.value_.px;
  pi = this->pathData.value_.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  v9 = (volatile signed __int32 *)pi;
  if ( LOBYTE(v11.value.holder) )
    _InterlockedCompareExchange((volatile signed __int32 *)v11._type, 0, 1);
  if ( px )
  {
    std::vector<RBX::Reflection::Variant>::reserve(v10[0], ((char *)px[1] - (char *)*px) >> 4);
    v4 = *px;
    v5 = px[1];
    if ( *px != v5 )
    {
      do
      {
        RBX::Reflection::Variant::Variant<RBX::PathWaypoint const&,(void *)0>(&v11, *v4);
        v6 = *((_QWORD *)v10[0] + 1);
        if ( v6 >= *((_QWORD *)v10[0] + 2) )
        {
          std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v10[0], &v11);
          if ( v11.value.holder )
            v11.value.holder->destruct(v11.value.data);
        }
        else
        {
          *(_QWORD *)v6 = v11._type;
          *(_QWORD *)(v6 + 8) = 0;
          if ( v11.value.holder )
          {
            v11.value.holder->moveConstruct(v11.value.data, (char *)(v6 + 16));
            holder = v11.value.holder;
          }
          else
          {
            holder = 0;
          }
          *(_QWORD *)(v6 + 8) = holder;
          if ( v11.value.holder )
          {
            v11.value.holder->destruct(v11.value.data);
            v11.value.holder = 0;
          }
          v11._type = RBX::Reflection::Type::getSingleton<void>();
          if ( v11.value.holder )
          {
            v11.value.holder->destruct(v11.value.data);
            v11.value.holder = 0;
          }
          *((_QWORD *)v10[0] + 1) += 112LL;
        }
        v4 += 2;
      }
      while ( v5 != v4 );
    }
  }
  *a1 = *(_OWORD *)v10;
  if ( v9 )
  {
    if ( !_InterlockedSub(v9 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  return a1;
}


// Address: 0x1eb1970 | Name: _ZN3RBX14NavigationPath12computeAsyncERKN3G3D7Vector3ES4_N5boost8functionIFvvEEENS6_IFvNSt3__112basic_stringIcNS9_11char_traitsIcEENS9_9allocatorIcEEEEEEE
void __fastcall RBX::NavigationPath::computeAsync(
        RBX::NavigationPath *this,
        const RBX::Vector3 *from,
        const RBX::Vector3 *to,
        __int64 a4,
        __int64 *a5)
{
  boost::detail::sp_counted_base *pi; // r13
  signed __int32 use_count; // eax
  signed __int32 v8; // ett
  RBX::NavigationService *px; // r15
  float y; // xmm8_4
  float v11; // xmm5_4
  float z; // xmm7_4
  float v13; // xmm6_4
  float v14; // xmm1_4
  float v15; // xmm2_4
  __m128 agentHeight_low; // xmm0
  boost::detail::sp_counted_base *v17; // rbp
  __m128 v18; // xmm1
  __m128 v19; // xmm3
  int v20; // r12d
  signed __int32 v21; // eax
  signed __int32 v22; // ett
  __int128 v23; // xmm0
  float v24; // xmm1_4
  __int128 v25; // xmm2
  float v26; // xmm3_4
  unsigned __int64 v27; // rax
  __int64 v28; // rax
  boost::shared_ptr<RBX::NavigationPath> v29; // rdx
  void (__fastcall *v30)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v31)(boost::_bi::value<boost::function<void ()> >_0 *, boost::_bi::value<boost::function<void ()> >_0 *, __int64); // rax
  void (__fastcall *v32)(boost::_bi::value<boost::function<void (std::string)> >_0 *, boost::_bi::value<boost::function<void (std::string)> >_0 *, __int64); // rax
  volatile signed __int32 *v33; // rbp
  boost::_bi::bind_t<void,boost::_mfi::mf5<void,RBX::NavigationPath,dtNavMesh *,const G3D::Vector3 &,const G3D::Vector3 &,boost::function<void ()>,boost::function<void (std::string)> >,boost::_bi::list6<boost::_bi::value<boost::shared_ptr<RBX::NavigationPath> >,boost::arg<1>,boost::_bi::value<G3D::Vector3>,boost::_bi::value<G3D::Vector3>,boost::_bi::value<boost::function<void ()> >,boost::_bi::value<boost::function<void (std::string)> > > > v34; // [rsp+0h] [rbp-188h] BYREF
  boost::weak_ptr<RBX::NavigationPath>::element_type *a1; // [rsp+78h] [rbp-110h] BYREF
  volatile signed __int32 *v36; // [rsp+80h] [rbp-108h]
  RBX::Extents extents; // [rsp+88h] [rbp-100h] BYREF
  __int128 v38; // [rsp+A0h] [rbp-E8h]
  __int128 v39; // [rsp+B0h] [rbp-D8h]
  boost::function<void (dtNavMesh *)> onNavMeshReady; // [rsp+C0h] [rbp-C8h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf5<void,RBX::NavigationPath,dtNavMesh *,const G3D::Vector3 &,const G3D::Vector3 &,boost::function<void ()>,boost::function<void (std::string)> >,boost::_bi::list6<boost::_bi::value<boost::shared_ptr<RBX::NavigationPath> >,boost::arg<1>,boost::_bi::value<G3D::Vector3>,boost::_bi::value<G3D::Vector3>,boost::_bi::value<boost::function<void ()> >,boost::_bi::value<boost::function<void (std::string)> > > > v41; // [rsp+E0h] [rbp-A8h] BYREF
  G3D::Vector3 v44; // 0:kr00_12.12
  G3D::Vector3 v45; // 0:kr14_12.12

  pi = this->service.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    while ( use_count )
    {
      v8 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v8 == use_count )
      {
        px = (RBX::NavigationService *)this->service.px;
        if ( !px )
          goto LABEL_14;
        y = to->y;
        v11 = from->y;
        z = to->z;
        v13 = from->z;
        v14 = fmaxf(from->x, to->x);
        v15 = (float)dword_28690E8 * 64.0;
        extents.low.x = fminf(from->x, to->x) - v15;
        extents.low.y = fminf(v11, y) - v15;
        extents.low.z = fminf(v13, z) - v15;
        extents.high.x = v14 + v15;
        extents.high.y = fmaxf(v11, y) + v15;
        extents.high.z = v15 + fmaxf(v13, z);
        agentHeight_low = (__m128)LODWORD(this->agentHeight);
        v17 = this->weak_this_.pn.pi_;
        v36 = (volatile signed __int32 *)v17;
        if ( !v17 )
        {
LABEL_45:
          v34.l_.a6_.t_.functor.bound_memfunc_ptr.obj_ptr = off_2875D28;
          boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)(&v34.l_.a6_.t_.functor.data + 16));
        }
        v18 = (__m128)0x3F7FBE77u;
        v18.m128_f32[0] = agentHeight_low.m128_f32[0] + 0.99900001;
        v19 = _mm_cmplt_ss(agentHeight_low, (__m128)0LL);
        v20 = (int)COERCE_FLOAT(_mm_andnot_ps(v19, v18).m128_u32[0] | agentHeight_low.m128_i32[0] & v19.m128_i32[0]);
        v21 = v17->use_count_;
        do
        {
          if ( !v21 )
            goto LABEL_45;
          v22 = v21;
          v21 = _InterlockedCompareExchange(&v17->use_count_, v21 + 1, v21);
        }
        while ( v22 != v21 );
        a1 = this->weak_this_.px;
        v23 = *(unsigned __int64 *)&from->x;
        v24 = from->z;
        v25 = *(unsigned __int64 *)&to->x;
        v26 = to->z;
        v34.l_.a5_.t_.functor.bound_memfunc_ptr.obj_ptr = 0;
        v27 = *(_QWORD *)a4;
        if ( *(_QWORD *)a4 )
        {
          v34.l_.a5_.t_.functor.bound_memfunc_ptr.obj_ptr = *(void **)a4;
          if ( (v27 & 1) != 0 )
          {
            *((_QWORD *)&v34.l_.a6_.t_.functor.data + 1) = *(_QWORD *)(a4 + 24);
            *(_OWORD *)&v34.l_.a6_.t_.vtable = *(_OWORD *)(a4 + 8);
          }
          else
          {
            v39 = v23;
            *((float *)&v34.f_.f_ + 3) = v24;
            v38 = v25;
            *((float *)&v34.f_.f_ + 2) = v26;
            (*(void (__fastcall **)(__int64, boost::_bi::value<boost::function<void (std::string)> >_0 *, _QWORD))(v27 & 0xFFFFFFFFFFFFFFFELL))(
              a4 + 8,
              &v34.l_.a6_,
              0);
            v25 = v38;
            v23 = v39;
          }
        }
        *(_QWORD *)&v34.l_.a4_.t_.y = 0;
        v28 = *a5;
        if ( *a5 )
        {
          *(_QWORD *)&v34.l_.a4_.t_.y = *a5;
          if ( (v28 & 1) != 0 )
          {
            *((_QWORD *)&v34.l_.a5_.t_.functor.data + 1) = a5[3];
            *(_OWORD *)&v34.l_.a5_.t_.vtable = *(_OWORD *)(a5 + 1);
          }
          else
          {
            v39 = v23;
            *((float *)&v34.f_.f_ + 3) = v24;
            v38 = v25;
            *((float *)&v34.f_.f_ + 2) = v26;
            (*(void (__fastcall **)(__int64 *, boost::_bi::value<boost::function<void ()> >_0 *, _QWORD))(v28 & 0xFFFFFFFFFFFFFFFELL))(
              a5 + 1,
              &v34.l_.a5_,
              0);
            *(_QWORD *)&v25 = v38;
            *(_QWORD *)&v23 = v39;
          }
        }
        v29.pn.pi_ = (boost::detail::sp_counted_base *)&a1;
        v29.px = 0;
        LODWORD(v44.x) = v23;
        v44.y = *((float *)&v23 + 1);
        v44.z = v24;
        LODWORD(v45.x) = v25;
        v45.y = *((float *)&v25 + 1);
        v45.z = v26;
        boost::bind<void,RBX::NavigationPath,dtNavMesh *,G3D::Vector3 const&,G3D::Vector3 const&,boost::function<void ()(void)>,boost::function<void ()(std::string)>,boost::shared_ptr<RBX::NavigationPath>,boost::arg<1>,G3D::Vector3,G3D::Vector3,boost::function<void ()(void)>,boost::function<void ()(std::string)>>(
          &v41,
          RBX::NavigationPath::computePathImpl,
          v29,
          (boost::arg<1>)(&v34.l_.a5_.t_.functor.data + 16),
          v44,
          v45,
          *(boost::function<void ()>_0 *)&v34.f_.f_,
          *(boost::function<void (std::string)>_0 *)&v34.l_.a3_.t_.x);
        boost::function<void ()(dtNavMesh *)>::function<boost::_bi::bind_t<void,boost::_mfi::mf5<void,RBX::NavigationPath,dtNavMesh *,G3D::Vector3 const&,G3D::Vector3 const&,boost::function<void ()(void)>,boost::function<void ()(std::string)>>,boost::_bi::list6<boost::_bi::value<boost::shared_ptr<RBX::NavigationPath>>,boost::arg<1>,boost::_bi::value<G3D::Vector3>,boost::_bi::value<G3D::Vector3>,boost::_bi::value<boost::function<void ()(void)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
          &onNavMeshReady,
          v34,
          (boost::enable_if_c<true,int>::type)&v41);
        RBX::NavigationService::updateNavMeshExtents(px, &extents, v20, &onNavMeshReady);
        if ( onNavMeshReady.vtable )
        {
          if ( ((__int64)onNavMeshReady.vtable & 1) == 0 )
          {
            v30 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)onNavMeshReady.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v30 )
              v30(&onNavMeshReady.functor, &onNavMeshReady.functor, 2);
          }
          onNavMeshReady.vtable = 0;
        }
        boost::_bi::storage6<boost::_bi::value<boost::shared_ptr<RBX::NavigationPath>>,boost::arg<1>,boost::_bi::value<G3D::Vector3>,boost::_bi::value<G3D::Vector3>,boost::_bi::value<boost::function<void ()(void)>>,boost::_bi::value<boost::function<void ()(std::string)>>>::~storage6(&v41.l_);
        if ( *(_QWORD *)&v34.l_.a4_.t_.y )
        {
          if ( (LOBYTE(v34.l_.a4_.t_.y) & 1) == 0 )
          {
            v31 = *(void (__fastcall **)(boost::_bi::value<boost::function<void ()> >_0 *, boost::_bi::value<boost::function<void ()> >_0 *, __int64))(*(_QWORD *)&v34.l_.a4_.t_.y & 0xFFFFFFFFFFFFFFFELL);
            if ( v31 )
              v31(&v34.l_.a5_, &v34.l_.a5_, 2);
          }
          *(_QWORD *)&v34.l_.a4_.t_.y = 0;
        }
        if ( v34.l_.a5_.t_.functor.bound_memfunc_ptr.obj_ptr )
        {
          if ( (*(&v34.l_.a5_.t_.functor.data + 16) & 1) == 0 )
          {
            v32 = *(void (__fastcall **)(boost::_bi::value<boost::function<void (std::string)> >_0 *, boost::_bi::value<boost::function<void (std::string)> >_0 *, __int64))((unsigned __int64)v34.l_.a5_.t_.functor.bound_memfunc_ptr.obj_ptr & 0xFFFFFFFFFFFFFFFELL);
            if ( v32 )
              v32(&v34.l_.a6_, &v34.l_.a6_, 2);
          }
          v34.l_.a5_.t_.functor.bound_memfunc_ptr.obj_ptr = 0;
        }
        v33 = v36;
        if ( v36 )
        {
          if ( !_InterlockedSub(v36 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 16LL))(v33);
            if ( !_InterlockedSub(v33 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 24LL))(v33);
          }
        }
        goto LABEL_16;
      }
    }
  }
  pi = 0;
LABEL_14:
  *(_QWORD *)&v34.l_.a3_.t_.x = operator new(0x40u);
  v34.l_.boost::_bi::storage2<boost::_bi::value<boost::shared_ptr<RBX::NavigationPath> >,boost::arg<1> > = (boost::_bi::storage2<boost::_bi::value<boost::shared_ptr<RBX::NavigationPath> >,boost::arg<1> >)xmmword_3E5880;
  strcpy(*(char **)&v34.l_.a3_.t_.x, "Unexpected error. NavigationService doest not exist.");
  boost::function1<void,std::string>::operator()(a5, (__int128 *)&v34.l_);
  if ( ((__int64)v34.l_.a1_.t_.px & 1) != 0 )
    operator delete(*(void **)&v34.l_.a3_.t_.x);
LABEL_16:
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1eb1fa0 | Name: _ZN3RBX14NavigationPath15computePathImplEP9dtNavMeshRKN3G3D7Vector3ES6_N5boost8functionIFvvEEENS8_IFvNSt3__112basic_stringIcNSB_11char_traitsIcEENSB_9allocatorIcEEEEEEE
void __fastcall RBX::NavigationPath::computePathImpl(
        RBX::NavigationPath *this,
        dtNavMesh *navMesh,
        const RBX::Vector3 *start,
        const RBX::Vector3 *finish,
        __int64 *a5,
        _QWORD *a6)
{
  RBX::Profiler::Token v10; // rbx
  uint64_t v11; // rax
  boost::detail::sp_counted_base *pi; // r14
  signed __int32 use_count; // eax
  signed __int32 v14; // ett
  std::vector<boost::shared_ptr<const RBX::PathWaypoint>> *v15; // rbx
  dtQueryFilter *v16; // rbx
  __int64 *v17; // r15
  __int64 i; // rbp
  __m128 agentRadius_low; // xmm0
  __int64 j; // rbp
  __int64 v21; // rbp
  __int64 v22; // r12
  RBX::Vector3 *p_result; // r15
  __int64 v24; // rcx
  unsigned __int8 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // rsi
  __m128 v28; // xmm3
  float v29; // xmm2_4
  __m128i v30; // xmm0
  __m128i v31; // xmm4
  __int64 v32; // rsi
  __m128 v33; // xmm4
  __m128 v34; // xmm1
  __m128 v35; // xmm4
  float v36; // xmm5_4
  float v37; // xmm2_4
  __m128 v38; // xmm5
  float v39; // xmm2_4
  __m128 v40; // xmm3
  dtTilePolyRef *v41; // rdi
  float v42; // xmm1_4
  float v43; // xmm1_4
  RBX::Vector3 *v44; // r12
  float v45; // xmm1_4
  __m128 x_low; // xmm0
  float v47; // xmm4_4
  float v48; // xmm1_4
  __m128 v49; // xmm2
  float v50; // xmm1_4
  __m128 v51; // xmm1
  __m128 v52; // xmm2
  float v53; // xmm4_4
  dtQueryFilter *v54; // rbx
  __m128 v55; // xmm3
  float v56; // xmm1_4
  std::vector<boost::shared_ptr<const RBX::PathWaypoint>> *v57; // rcx
  boost::detail::sp_counted_base *v58; // rax
  boost::detail::sp_counted_base *v59; // rbp
  __int64 v60; // rax
  void (__fastcall *v61)(boost::function0<void>::dummy *); // rcx
  boost::detail::sp_counted_base *v62; // rbp
  volatile signed __int32 *v63; // rbp
  RBX::Vector3 cornerOutwardDir; // [rsp+28h] [rbp-C020h] BYREF
  RBX::Vector3 inOutwardDir; // [rsp+38h] [rbp-C010h] BYREF
  unsigned __int64 v66; // [rsp+48h] [rbp-C000h] BYREF
  float v67; // [rsp+50h] [rbp-BFF8h]
  int pathSize; // [rsp+54h] [rbp-BFF4h] BYREF
  boost::shared_ptr<dtNavMeshQuery> query; // [rsp+58h] [rbp-BFF0h] BYREF
  std::vector<boost::shared_ptr<const RBX::PathWaypoint>> *data; // [rsp+68h] [rbp-BFE0h]
  boost::detail::sp_counted_base *v71; // [rsp+70h] [rbp-BFD8h]
  float v72; // [rsp+78h] [rbp-BFD0h]
  int v73; // [rsp+7Ch] [rbp-BFCCh] BYREF
  RBX::Vector3 outOutwardDir; // [rsp+80h] [rbp-BFC8h] BYREF
  dtTilePolyRef startRef; // [rsp+90h] [rbp-BFB8h] BYREF
  double target; // [rsp+A0h] [rbp-BFA8h] BYREF
  float v77; // [rsp+A8h] [rbp-BFA0h]
  dtMeshTile *center; // [rsp+B0h] [rbp-BF98h] BYREF
  float v79; // [rsp+B8h] [rbp-BF90h]
  dtMeshTile *nearestPt; // [rsp+BCh] [rbp-BF8Ch] BYREF
  float z; // [rsp+C4h] [rbp-BF84h]
  dtQueryFilter *filter; // [rsp+C8h] [rbp-BF80h]
  char *px; // [rsp+D0h] [rbp-BF78h]
  RBX::Profiler::Token token; // [rsp+D8h] [rbp-BF70h]
  double result; // [rsp+E0h] [rbp-BF68h] BYREF
  float v86; // [rsp+E8h] [rbp-BF60h]
  dtTilePolyRef point; // [rsp+F0h] [rbp-BF58h] BYREF
  __m128 v88; // [rsp+100h] [rbp-BF48h]
  __int64 v89; // [rsp+118h] [rbp-BF30h]
  dtTilePolyRef resultRef; // [rsp+120h] [rbp-BF28h] BYREF
  RBX::Vector3 v1; // [rsp+130h] [rbp-BF18h] BYREF
  RBX::Vector3 v0; // [rsp+140h] [rbp-BF08h] BYREF
  __int128 v93; // [rsp+150h] [rbp-BEF8h] BYREF
  void *ptr; // [rsp+160h] [rbp-BEE8h]
  __int64 v95; // [rsp+170h] [rbp-BED8h]
  __int64 *v96; // [rsp+178h] [rbp-BED0h]
  dtNavMesh *nav; // [rsp+180h] [rbp-BEC8h]
  uint64_t enterTimestamp; // [rsp+188h] [rbp-BEC0h]
  __int64 extents; // [rsp+190h] [rbp-BEB8h] BYREF
  int v100; // [rsp+198h] [rbp-BEB0h]
  __m128 v101; // [rsp+1A0h] [rbp-BEA8h]
  dtTilePolyRef endRef; // [rsp+1B0h] [rbp-BE98h] BYREF
  dtTilePolyRef nearestRef; // [rsp+1C0h] [rbp-BE88h] BYREF
  __m128 v104; // [rsp+1D0h] [rbp-BE78h]
  double v105; // [rsp+1E0h] [rbp-BE68h] BYREF
  float v106; // [rsp+1E8h] [rbp-BE60h]
  double v107; // [rsp+1F0h] [rbp-BE58h] BYREF
  float v108; // [rsp+1F8h] [rbp-BE50h]
  __m128 v109; // [rsp+200h] [rbp-BE48h]
  dtTilePolyRef path[256]; // [rsp+210h] [rbp-BE38h] BYREF
  _OWORD v111[255]; // [rsp+220h] [rbp-BE28h] BYREF
  dtTilePolyRef straightPathRefs; // [rsp+1210h] [rbp-AE38h] BYREF
  boost::synchronized_value<boost::shared_ptr<const RBX::PathData>,rbx::spin_mutex> *p_pathData; // [rsp+1220h] [rbp-AE28h]
  float straightPath[4608]; // [rsp+7210h] [rbp-4E38h] BYREF
  unsigned __int8 v115[1536]; // [rsp+BA10h] [rbp-638h] BYREF
  unsigned __int64 v116; // [rsp+C010h] [rbp-38h]

  v96 = a5;
  nav = navMesh;
  v116 = __readfsqword(0x28u);
  if ( !(_BYTE)byte_2AB6C98 && __cxa_guard_acquire(&byte_2AB6C98) )
  {
    qword_2AB6C90 = RBX::Profiler::getToken("Navigation", "computePath", -1);
    __cxa_guard_release(&byte_2AB6C98);
  }
  v10 = qword_2AB6C90;
  v11 = RBX::Profiler::enterRegion(qword_2AB6C90);
  pi = this->service.pn.pi_;
  enterTimestamp = v11;
  if ( !pi )
  {
LABEL_37:
    pi = 0;
LABEL_38:
    ptr = operator new(0x40u);
    v93 = xmmword_3E5880;
    strcpy((char *)ptr, "Unexpected error. NavigationService doest not exist.");
    boost::function1<void,std::string>::operator()(a6, &v93);
    if ( (v93 & 1) != 0 )
      operator delete(ptr);
    goto LABEL_40;
  }
  use_count = pi->use_count_;
  do
  {
    if ( !use_count )
      goto LABEL_37;
    v14 = use_count;
    use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
  }
  while ( v14 != use_count );
  if ( !this->service.px )
    goto LABEL_38;
  px = (char *)this->service.px;
  token = v10;
  boost::make_shared<RBX::PathData>();
  boost::make_shared<dtNavMeshQuery>();
  dtNavMeshQuery::init((dtNavMeshQuery *)query.px, nav);
  dtNavMesh::setDebugQuery(nav, &query);
  v15 = data;
  *((float *)data + 18) = (float)(this->agentRadius + this->agentRadius) + 0.5;
  *((_DWORD *)v15 + 19) = (int)this->agentHeight;
  *((_BYTE *)v15 + 80) = this->agentCanJump;
  *((_BYTE *)v15 + 344) = this->excludeJumpLinks_dep;
  *((_DWORD *)v15 + 22) = 1082130432;
  v100 = 1115684864;
  extents = 0x4280000042800000LL;
  nearestPt = *(dtMeshTile **)&start->x;
  z = start->z;
  dtTilePolyRef::dtTilePolyRef(&nearestRef, 0, 0);
  v16 = (dtQueryFilter *)((char *)v15 + 72);
  dtNavMeshQuery::findNearestPoly(
    (const dtNavMeshQuery *)query.px,
    (const float *)&nearestPt,
    (const float *)&extents,
    v16,
    &nearestRef,
    (float *)&nearestPt);
  center = *(dtMeshTile **)&finish->x;
  v79 = finish->z;
  dtTilePolyRef::dtTilePolyRef(&endRef, 0, 0);
  v17 = v96;
  dtNavMeshQuery::findNearestPoly(
    (const dtNavMeshQuery *)query.px,
    (const float *)&center,
    (const float *)&extents,
    v16,
    &endRef,
    (float *)&center);
  if ( nearestRef.tile && endRef.tile )
  {
    pathSize = 0;
    for ( i = 0; i != 256; ++i )
      dtTilePolyRef::dtTilePolyRef(&path[i]);
    if ( dtNavMeshQuery::findPath(
           (const dtNavMeshQuery *)query.px,
           &nearestRef,
           &endRef,
           (const float *)&nearestPt,
           (const float *)&center,
           v16,
           path,
           &pathSize,
           256) != 0x40000000 )
      goto LABEL_46;
    if ( pathSize <= 0 )
      goto LABEL_46;
    agentRadius_low = (__m128)LODWORD(this->agentRadius);
    agentRadius_low.m128_f32[0] = agentRadius_low.m128_f32[0] + 0.5;
    v88 = agentRadius_low;
    for ( j = 0; j != 24576; j += 16 )
      dtTilePolyRef::dtTilePolyRef((dtTilePolyRef *)((char *)&straightPathRefs + j));
    v73 = 0;
    if ( dtNavMeshQuery::findStraightPath(
           (const dtNavMeshQuery *)query.px,
           (const float *)&nearestPt,
           (const float *)&center,
           path,
           pathSize,
           straightPath,
           v115,
           &straightPathRefs,
           &v73,
           1536,
           0) == 0x40000000
      && v73 >= 2 )
    {
      std::vector<boost::shared_ptr<RBX::PathWaypoint const>>::reserve(data, 2LL * v73);
      point.tile = nearestPt;
      *((float *)&point + 2) = z;
      RBX::PathData::addWaypoint(
        data,
        (const RBX::Vector3 *)&point,
        RBX::PathWaypoint::Action::ACTION_WALK,
        &nearestRef,
        1);
      point = path[0];
      v95 = v73;
      if ( v73 >= 3LL )
      {
        --v95;
        v101 = _mm_shuffle_ps(v88, v88, 224);
        LODWORD(v21) = 0;
        v22 = 1;
        p_result = (RBX::Vector3 *)&result;
        filter = v16;
        do
        {
          while ( 1 )
          {
            v24 = v22;
            v25 = v115[v22];
            v26 = (unsigned int)(3 * v22);
            v27 = 3 * (int)v22 - 3;
            v28 = (__m128)*(unsigned __int64 *)&straightPath[v27];
            v29 = straightPath[v27 + 2];
            v30 = _mm_loadl_epi64((const __m128i *)&straightPath[v26]);
            v31 = _mm_shuffle_epi32(v30, 212);
            v66 = __PAIR64__(_mm_cvtsi128_si32(_mm_shuffle_epi32(v31, 78)), _mm_cvtsi128_si32(v30));
            v67 = straightPath[v26 + 2];
            v32 = (unsigned int)(3 * ++v22);
            v33 = (__m128)_mm_shuffle_epi32(v31, 232);
            v34 = _mm_sub_ps((__m128)*(unsigned __int64 *)&straightPath[v32], v33);
            v35 = _mm_sub_ps(v33, v28);
            *(float *)v30.m128i_i32 = straightPath[v32 + 2] - v67;
            v28.m128_f32[0] = v67 - v29;
            v36 = _mm_shuffle_ps(v35, v35, 229).m128_f32[0];
            v37 = fsqrt(
                    (float)(v28.m128_f32[0] * v28.m128_f32[0])
                  + (float)((float)(v36 * v36) + (float)(v35.m128_f32[0] * v35.m128_f32[0])));
            v38 = (__m128)0x3F800000u;
            v38.m128_f32[0] = 1.0 / v37;
            _mm_storel_ps((double *)&v0.x, _mm_mul_ps(_mm_shuffle_ps(v38, v38, 224), v35));
            v0.z = v28.m128_f32[0] * (float)(1.0 / v37);
            v28.m128_f32[0] = _mm_shuffle_ps(v34, v34, 229).m128_f32[0];
            v39 = fsqrt(
                    (float)(*(float *)v30.m128i_i32 * *(float *)v30.m128i_i32)
                  + (float)((float)(v28.m128_f32[0] * v28.m128_f32[0]) + (float)(v34.m128_f32[0] * v34.m128_f32[0])));
            v40 = (__m128)0x3F800000u;
            v40.m128_f32[0] = 1.0 / v39;
            _mm_storel_ps((double *)&v1.x, _mm_mul_ps(_mm_shuffle_ps(v40, v40, 224), v34));
            v1.z = *(float *)v30.m128i_i32 * (float)(1.0 / v39);
            startRef = (dtTilePolyRef)*((_OWORD *)&straightPathRefs + v24);
            if ( (int)v21 < pathSize )
            {
              v21 = (int)v21;
              v41 = &path[(int)v21];
              do
              {
                if ( v41->tile == startRef.tile && *((_DWORD *)v41 + 2) == *((_DWORD *)&startRef + 2) )
                  break;
                ++v21;
                point = *v41++;
              }
              while ( v21 < pathSize );
            }
            if ( (v25 & 4) == 0 )
              break;
            *(_QWORD *)&cornerOutwardDir.x = 0;
            cornerOutwardDir.z = 0.0;
            *(_QWORD *)&inOutwardDir.x = 0;
            inOutwardDir.z = 0.0;
            if ( (dtNavMesh::getOffMeshConnectionPolyEndPoints(
                    nav,
                    point,
                    startRef,
                    &cornerOutwardDir.x,
                    &inOutwardDir.x)
                & 0x40000000) != 0 )
            {
              x_low = (__m128)LODWORD(inOutwardDir.x);
              x_low.m128_f32[0] = inOutwardDir.x - cornerOutwardDir.x;
              v47 = inOutwardDir.z - cornerOutwardDir.z;
              v48 = fsqrt((float)(v47 * v47) + (float)((float)(x_low.m128_f32[0] * x_low.m128_f32[0]) + 0.0));
              if ( v48 <= 0.0 )
              {
                v72 = inOutwardDir.z - cornerOutwardDir.z;
                v51 = 0;
                v51.m128_f32[0] = x_low.m128_f32[0];
                v104 = v51;
              }
              else
              {
                v49 = (__m128)0x3F800000u;
                x_low.m128_f32[0] = x_low.m128_f32[0] * (float)(1.0 / v48);
                v72 = v47 * (float)(1.0 / v48);
                v49.m128_f32[0] = (float)(1.0 / v48) * 0.0;
                v104 = _mm_unpacklo_ps(x_low, v49);
              }
              v89 = v22;
              *(_QWORD *)&outOutwardDir.x = 0;
              outOutwardDir.z = 0.0;
              dtTilePolyRef::dtTilePolyRef(&resultRef);
              v109 = _mm_cmplt_ss((__m128)LODWORD(inOutwardDir.y), (__m128)LODWORD(cornerOutwardDir.y));
              v52 = _mm_or_ps(_mm_andnot_ps(v109, v88), _mm_and_ps(v109, (__m128)0x3F000000u));
              v53 = cornerOutwardDir.z - (float)(v52.m128_f32[0] * v72);
              _mm_storel_ps(
                &result,
                _mm_sub_ps(
                  _mm_unpacklo_ps((__m128)LODWORD(cornerOutwardDir.x), (__m128)LODWORD(cornerOutwardDir.y)),
                  _mm_mul_ps(_mm_shuffle_ps(v52, v52, 224), v104)));
              v86 = v53;
              v54 = filter;
              v44 = p_result;
              RBX::offsetPoint(
                (dtNavMeshQuery *)query.px,
                filter,
                &point,
                &cornerOutwardDir.x,
                &p_result->x,
                &outOutwardDir.x,
                &resultRef);
              RBX::walkToTarget(data, (dtNavMeshQuery *)query.px, v54, &outOutwardDir);
              RBX::PathData::addWaypoint(data, &outOutwardDir, RBX::PathWaypoint::Action::ACTION_WALK, &resultRef, 1);
              v55 = _mm_or_ps(_mm_andnot_ps(v109, (__m128)0x3F000000u), _mm_and_ps(v109, v88));
              v56 = (float)(v72 * v55.m128_f32[0]) + inOutwardDir.z;
              _mm_storel_ps(
                &target,
                _mm_add_ps(
                  (__m128)*(unsigned __int64 *)&inOutwardDir.x,
                  _mm_mul_ps(v104, _mm_shuffle_ps(v55, v55, 224))));
              v77 = v56;
              RBX::offsetPoint(
                (dtNavMeshQuery *)query.px,
                v54,
                (const dtTilePolyRef *)&v111[(int)v21],
                &inOutwardDir.x,
                (const float *)&target,
                &outOutwardDir.x,
                &resultRef);
              RBX::PathData::addWaypoint(data, &outOutwardDir, RBX::PathWaypoint::Action::ACTION_JUMP, &resultRef, 1);
              v16 = filter;
              goto LABEL_35;
            }
LABEL_31:
            if ( v22 >= v95 )
              goto LABEL_36;
          }
          if ( RBX::Math::angle(&v0, &v1) <= 1.5707964 )
          {
            *(_QWORD *)&cornerOutwardDir.x = 0;
            cornerOutwardDir.z = 0.0;
            *(_QWORD *)&inOutwardDir.x = 0;
            inOutwardDir.z = 0.0;
            *(_QWORD *)&outOutwardDir.x = 0;
            outOutwardDir.z = 0.0;
            RBX::computeCornerOutwardDirections(&v0, &v1, &cornerOutwardDir, &inOutwardDir, &outOutwardDir);
            result = 0.0;
            v86 = 0.0;
            dtTilePolyRef::dtTilePolyRef(&resultRef);
            v50 = (float)(cornerOutwardDir.z * v88.m128_f32[0]) + v67;
            _mm_storel_ps(
              &target,
              _mm_add_ps((__m128)v66, _mm_mul_ps((__m128)*(unsigned __int64 *)&cornerOutwardDir.x, v101)));
            v77 = v50;
            v16 = filter;
            RBX::offsetPoint(
              (dtNavMeshQuery *)query.px,
              filter,
              &startRef,
              (const float *)&v66,
              (const float *)&target,
              &p_result->x,
              &resultRef);
            RBX::walkToTarget(data, (dtNavMeshQuery *)query.px, v16, p_result);
            RBX::PathData::addWaypoint(data, p_result, RBX::PathWaypoint::Action::ACTION_WALK, &resultRef, 1);
            goto LABEL_31;
          }
          *(_QWORD *)&cornerOutwardDir.x = 0;
          cornerOutwardDir.z = 0.0;
          *(_QWORD *)&inOutwardDir.x = 0;
          inOutwardDir.z = 0.0;
          *(_QWORD *)&outOutwardDir.x = 0;
          outOutwardDir.z = 0.0;
          RBX::computeCornerOutwardDirections(&v0, &v1, &cornerOutwardDir, &inOutwardDir, &outOutwardDir);
          result = 0.0;
          v86 = 0.0;
          dtTilePolyRef::dtTilePolyRef(&resultRef);
          v89 = v22;
          v42 = (float)(inOutwardDir.z * v88.m128_f32[0]) + v67;
          _mm_storel_ps(
            &target,
            _mm_add_ps((__m128)v66, _mm_mul_ps((__m128)*(unsigned __int64 *)&inOutwardDir.x, v101)));
          v77 = v42;
          v16 = filter;
          RBX::offsetPoint(
            (dtNavMeshQuery *)query.px,
            filter,
            &startRef,
            (const float *)&v66,
            (const float *)&target,
            &p_result->x,
            &resultRef);
          RBX::walkToTarget(data, (dtNavMeshQuery *)query.px, v16, p_result);
          RBX::PathData::addWaypoint(data, p_result, RBX::PathWaypoint::Action::ACTION_WALK, &resultRef, 1);
          v43 = (float)(cornerOutwardDir.z * v88.m128_f32[0]) + v67;
          _mm_storel_ps(
            &v107,
            _mm_add_ps((__m128)v66, _mm_mul_ps((__m128)*(unsigned __int64 *)&cornerOutwardDir.x, v101)));
          v108 = v43;
          v44 = p_result;
          RBX::offsetPoint(
            (dtNavMeshQuery *)query.px,
            v16,
            &startRef,
            (const float *)&v66,
            (const float *)&v107,
            &p_result->x,
            &resultRef);
          RBX::PathData::addWaypoint(data, p_result, RBX::PathWaypoint::Action::ACTION_WALK, &resultRef, 1);
          v45 = (float)(outOutwardDir.z * v88.m128_f32[0]) + v67;
          _mm_storel_ps(&v105, _mm_add_ps((__m128)v66, _mm_mul_ps((__m128)*(unsigned __int64 *)&outOutwardDir.x, v101)));
          v106 = v45;
          RBX::offsetPoint(
            (dtNavMeshQuery *)query.px,
            v16,
            &startRef,
            (const float *)&v66,
            (const float *)&v105,
            &p_result->x,
            &resultRef);
          RBX::PathData::addWaypoint(data, p_result, RBX::PathWaypoint::Action::ACTION_WALK, &resultRef, 1);
LABEL_35:
          p_result = v44;
          v22 = v89;
        }
        while ( v89 < v95 );
      }
LABEL_36:
      startRef.tile = center;
      *((float *)&startRef + 2) = v79;
      RBX::walkToTarget(data, (dtNavMeshQuery *)query.px, v16, (const RBX::Vector3 *)&startRef);
      RBX::PathData::addWaypoint(
        data,
        (const RBX::Vector3 *)&startRef,
        RBX::PathWaypoint::Action::ACTION_WALK,
        &endRef,
        1);
      this->status = RBX::NavigationPath::NavigationStatus::Success;
      RBX::NavigationAnalytics::reportPathSuccess((RBX::NavigationAnalytics *)(px + 200));
      v17 = v96;
    }
    else
    {
LABEL_46:
      this->status = RBX::NavigationPath::NavigationStatus::NoPath;
      RBX::NavigationAnalytics::reportNoPathFound((RBX::NavigationAnalytics *)(px + 200));
    }
  }
  else
  {
    this->status = RBX::NavigationPath::NavigationStatus::NoPath;
    RBX::NavigationAnalytics::reportNoPathFound((RBX::NavigationAnalytics *)(px + 200));
  }
  straightPathRefs.tile = (dtMeshTile *)&this->pathData.mtx_;
  *((_BYTE *)&straightPathRefs + 8) = 0;
  boost::unique_lock<rbx::spin_mutex>::lock((boost::unique_lock<rbx::spin_mutex> *)&straightPathRefs);
  p_pathData = &this->pathData;
  v57 = data;
  v58 = v71;
  if ( v71 )
    _InterlockedAdd(&v71->use_count_, 1u);
  this->pathData.value_.px = v57;
  v59 = this->pathData.value_.pn.pi_;
  this->pathData.value_.pn.pi_ = v58;
  if ( v59 )
  {
    if ( !_InterlockedSub(&v59->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v59->_vptr$sp_counted_base + 2))(v59);
      if ( !_InterlockedSub(&v59->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v59->_vptr$sp_counted_base + 3))(v59);
    }
  }
  if ( *((_BYTE *)&straightPathRefs + 8) )
    _InterlockedCompareExchange((volatile signed __int32 *)straightPathRefs.tile, 0, 1);
  v60 = *v17;
  v61 = boost::function0<void>::dummy::nonnull;
  if ( !*v17 )
    v61 = 0;
  if ( v61 )
  {
    if ( !v60 )
    {
      std::runtime_error::runtime_error((std::runtime_error *)&straightPathRefs, "call to empty boost::function");
      straightPathRefs.tile = (dtMeshTile *)off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&straightPathRefs);
    }
    (*(void (__fastcall **)(__int64 *))((v60 & 0xFFFFFFFFFFFFFFFELL) + 8))(v17 + 1);
  }
  v62 = query.pn.pi_;
  if ( query.pn.pi_ )
  {
    if ( !_InterlockedSub(&query.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v62->_vptr$sp_counted_base + 2))(v62);
      if ( !_InterlockedSub(&v62->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v62->_vptr$sp_counted_base + 3))(v62);
    }
  }
  v63 = (volatile signed __int32 *)v71;
  v10 = token;
  if ( v71 )
  {
    if ( !_InterlockedSub(&v71->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v63 + 16LL))(v63);
      if ( !_InterlockedSub(v63 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v63 + 24LL))(v63);
    }
  }
LABEL_40:
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::Profiler::leaveRegion(v10, enterTimestamp);
}


// Address: 0x1eb30d0 | Name: _ZN3RBXL11offsetPointEP14dtNavMeshQueryPK13dtQueryFilterRK13dtTilePolyRefPKfS9_PfRS5_
void __fastcall RBX::offsetPoint(
        dtNavMeshQuery *query,
        const dtQueryFilter *filter,
        dtTilePolyRef *startRef,
        const float *start,
        float *target,
        float *result,
        dtTilePolyRef *resultRef)
{
  const float *v10; // r15
  float *v11; // rbp
  dtNavMeshQuery *v12; // rdi
  dtNavMeshQuery *v13; // rbx
  dtTilePolyRef *v14; // r13
  __int64 v15; // rax
  bool reached; // [rsp+7h] [rbp-B1h] BYREF
  int visitedCount; // [rsp+8h] [rbp-B0h] BYREF
  float height[3]; // [rsp+Ch] [rbp-ACh] BYREF
  dtNavMeshQuery *v19; // [rsp+18h] [rbp-A0h]
  dtTilePolyRef *v20; // [rsp+20h] [rbp-98h] BYREF
  float *endPos; // [rsp+28h] [rbp-90h]
  dtTilePolyRef visited; // [rsp+30h] [rbp-88h] BYREF
  dtTilePolyRef v23; // [rsp+40h] [rbp-78h] BYREF
  dtTilePolyRef v24; // [rsp+50h] [rbp-68h] BYREF
  dtTilePolyRef v25; // [rsp+60h] [rbp-58h] BYREF
  dtTilePolyRef v26; // [rsp+70h] [rbp-48h] BYREF

  endPos = target;
  dtTilePolyRef::dtTilePolyRef(&visited);
  dtTilePolyRef::dtTilePolyRef(&v23);
  dtTilePolyRef::dtTilePolyRef(&v24);
  dtTilePolyRef::dtTilePolyRef(&v25);
  dtTilePolyRef::dtTilePolyRef(&v26);
  v19 = query;
  v10 = start;
  v20 = startRef;
  dtNavMeshQuery::moveAlongSurface(query, startRef, start, endPos, filter, result, &reached, &visited, &visitedCount, 5);
  if ( reached )
  {
    v11 = result + 1;
    v12 = v19;
LABEL_5:
    height[0] = 0.0;
    dtNavMeshQuery::getPolyHeight(v12, (const dtTilePolyRef *)&(&v20)[2 * visitedCount], result, height);
    *v11 = height[0];
    v15 = 2LL * visitedCount;
    *((_DWORD *)resultRef + 2) = (&endPos)[v15];
    resultRef->tile = (dtMeshTile *)(&v20)[v15];
    return;
  }
  height[0] = (float)((float)(*result - *start) * 0.5) + *start;
  height[1] = (float)((float)(result[1] - start[1]) * 0.5) + start[1];
  height[2] = (float)((float)(result[2] - start[2]) * 0.5) + start[2];
  v13 = v19;
  v14 = v20;
  dtNavMeshQuery::moveAlongSurface(v19, v20, v10, height, filter, result, &reached, &visited, &visitedCount, 5);
  if ( reached )
  {
    v12 = v13;
    v11 = result + 1;
    goto LABEL_5;
  }
  *resultRef = *v14;
  *result = *v10;
  result[1] = v10[1];
  result[2] = v10[2];
}


// Address: 0x1eb32c0 | Name: _ZN3RBXL12walkToTargetERNS_8PathDataEP14dtNavMeshQueryPK13dtQueryFilterRKN3G3D7Vector3E
void __fastcall RBX::walkToTarget(
        RBX::PathData *data,
        dtNavMeshQuery *query,
        const dtQueryFilter *filter,
        const RBX::Vector3 *target)
{
  float *v6; // rax
  float v7; // xmm0_4
  __m128 v8; // xmm1
  __m128 v9; // xmm1
  float v10; // xmm1_4
  float v11; // xmm0_4
  __m128 v12; // xmm1
  float v13; // xmm6_4
  __m128 x_low; // xmm1
  __m128 z_low; // xmm0
  unsigned __int64 *v16; // rdx
  __m128 v17; // xmm2
  __m128 v18; // xmm1
  float v19; // xmm3_4
  float v20; // xmm0_4
  float v21; // xmm5_4
  float v22; // xmm4_4
  __m128 v23; // xmm5
  __m128 v24; // xmm2
  __m128 v25; // xmm2
  bool reached; // [rsp+7h] [rbp-171h] BYREF
  float height; // [rsp+8h] [rbp-170h] BYREF
  int visitedCount; // [rsp+Ch] [rbp-16Ch] BYREF
  RBX::Vector3 resultPos; // [rsp+10h] [rbp-168h] BYREF
  __m128 v30; // [rsp+20h] [rbp-158h]
  __m128 v31; // [rsp+30h] [rbp-148h] BYREF
  dtTilePolyRef visited; // [rsp+40h] [rbp-138h] BYREF
  dtTilePolyRef v33; // [rsp+50h] [rbp-128h] BYREF
  dtTilePolyRef v34; // [rsp+60h] [rbp-118h] BYREF
  dtTilePolyRef v35; // [rsp+70h] [rbp-108h] BYREF
  dtTilePolyRef v36; // [rsp+80h] [rbp-F8h] BYREF
  dtTilePolyRef v37; // [rsp+90h] [rbp-E8h] BYREF
  dtTilePolyRef v38; // [rsp+A0h] [rbp-D8h] BYREF
  dtTilePolyRef v39; // [rsp+B0h] [rbp-C8h] BYREF
  dtTilePolyRef v40; // [rsp+C0h] [rbp-B8h] BYREF
  dtTilePolyRef v41; // [rsp+D0h] [rbp-A8h] BYREF
  dtTilePolyRef v42; // [rsp+E0h] [rbp-98h] BYREF
  dtTilePolyRef v43; // [rsp+F0h] [rbp-88h] BYREF
  dtTilePolyRef v44; // [rsp+100h] [rbp-78h] BYREF
  dtTilePolyRef v45; // [rsp+110h] [rbp-68h] BYREF
  dtTilePolyRef v46; // [rsp+120h] [rbp-58h] BYREF
  dtTilePolyRef v47; // [rsp+130h] [rbp-48h] BYREF

  v6 = *(float **)(*((_QWORD *)data + 1) - 16LL);
  v7 = v6[1] - target->y;
  v8 = _mm_sub_ps(
         _mm_unpacklo_ps((__m128)*(unsigned int *)v6, (__m128)*((unsigned int *)v6 + 2)),
         _mm_unpacklo_ps((__m128)LODWORD(target->x), (__m128)LODWORD(target->z)));
  v9 = _mm_mul_ps(v8, v8);
  v10 = fsqrt(_mm_shuffle_ps(v9, v9, 229).m128_f32[0] + (float)((float)(v7 * v7) + v9.m128_f32[0]));
  v30.m128_f32[0] = v10;
  if ( v10 <= 0.0 )
  {
    v31 = (__m128)0x40800000u;
  }
  else
  {
    v11 = ceilf(0.25 * v10);
    v12 = (__m128)v30.m128_u32[0];
    v12.m128_f32[0] = v30.m128_f32[0] / v11;
    v31 = v12;
  }
  dtTilePolyRef::dtTilePolyRef(&visited);
  dtTilePolyRef::dtTilePolyRef(&v33);
  dtTilePolyRef::dtTilePolyRef(&v34);
  dtTilePolyRef::dtTilePolyRef(&v35);
  dtTilePolyRef::dtTilePolyRef(&v36);
  dtTilePolyRef::dtTilePolyRef(&v37);
  dtTilePolyRef::dtTilePolyRef(&v38);
  dtTilePolyRef::dtTilePolyRef(&v39);
  dtTilePolyRef::dtTilePolyRef(&v40);
  dtTilePolyRef::dtTilePolyRef(&v41);
  dtTilePolyRef::dtTilePolyRef(&v42);
  dtTilePolyRef::dtTilePolyRef(&v43);
  dtTilePolyRef::dtTilePolyRef(&v44);
  dtTilePolyRef::dtTilePolyRef(&v45);
  dtTilePolyRef::dtTilePolyRef(&v46);
  dtTilePolyRef::dtTilePolyRef(&v47);
  v13 = v31.m128_f32[0];
  if ( v30.m128_f32[0] > v31.m128_f32[0] )
  {
    x_low = (__m128)LODWORD(target->x);
    z_low.m128_i32[0] = LODWORD(target->z);
    v30 = _mm_shuffle_ps(v31, v31, 224);
    do
    {
      v16 = *(unsigned __int64 **)(*((_QWORD *)data + 1) - 16LL);
      v17 = (__m128)*v16;
      v18 = _mm_sub_ps(_mm_unpacklo_ps(x_low, (__m128)LODWORD(target->y)), v17);
      v19 = *((float *)v16 + 2);
      v20 = z_low.m128_f32[0] - v19;
      v21 = _mm_shuffle_ps(v18, v18, 229).m128_f32[0];
      v22 = fsqrt((float)(v20 * v20) + (float)((float)(v21 * v21) + (float)(v18.m128_f32[0] * v18.m128_f32[0])));
      v23 = (__m128)0x3F800000u;
      v23.m128_f32[0] = 1.0 / v22;
      _mm_storel_ps(
        (double *)&resultPos.x,
        _mm_add_ps(_mm_mul_ps(_mm_mul_ps(_mm_shuffle_ps(v23, v23, 224), v18), v30), v17));
      resultPos.z = (float)((float)(v20 * (float)(1.0 / v22)) * v13) + v19;
      dtNavMeshQuery::moveAlongSurface(
        query,
        (const dtTilePolyRef *)v16 + 1,
        (const float *)v16,
        &resultPos.x,
        filter,
        &resultPos.x,
        &reached,
        &visited,
        &visitedCount,
        16);
      if ( !reached )
        break;
      height = 0.0;
      dtNavMeshQuery::getPolyHeight(query, (const dtTilePolyRef *)&v31 + visitedCount, &resultPos.x, &height);
      resultPos.y = height;
      RBX::PathData::addWaypoint(
        data,
        &resultPos,
        RBX::PathWaypoint::Action::ACTION_WALK,
        (dtTilePolyRef *)&v31 + visitedCount,
        1);
      x_low = (__m128)LODWORD(target->x);
      z_low = (__m128)LODWORD(target->z);
      v24 = _mm_sub_ps(
              _mm_unpacklo_ps((__m128)LODWORD(resultPos.x), (__m128)LODWORD(resultPos.z)),
              _mm_unpacklo_ps(x_low, z_low));
      v25 = _mm_mul_ps(v24, v24);
      v13 = v31.m128_f32[0];
    }
    while ( fsqrt(_mm_shuffle_ps(v25, v25, 229).m128_f32[0] + v25.m128_f32[0]) > v31.m128_f32[0] );
  }
}


// Address: 0x1eb3750 | Name: _ZN3RBX14NavigationPath19checkOcclusionAsyncEiN5boost8functionIFviEEENS2_IFvNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEE
void __fastcall RBX::NavigationPath::checkOcclusionAsync(
        RBX::NavigationPath *this,
        int startPointLua,
        __int64 *rdx0,
        __int64 *rcx0)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v9; // ett
  RBX::NavigationService *px; // r12
  char *v11; // rcx
  boost::detail::sp_counted_base *v12; // rdi
  __int64 v13; // rax
  __m128 agentHeight_low; // xmm0
  boost::detail::sp_counted_base *v15; // rdx
  __m128 v16; // xmm1
  __m128 v17; // xmm3
  signed __int32 v18; // eax
  signed __int32 v19; // ett
  volatile signed __int32 *v20; // r14
  __int64 v21; // rax
  unsigned __int64 v22; // rax
  boost::shared_ptr<RBX::NavigationPath> v23; // rdx
  void (__fastcall *v24)(boost::_bi::list6<boost::_bi::value<boost::shared_ptr<RBX::NavigationPath> >,boost::arg<1>,boost::_bi::value<int>,boost::_bi::value<boost::shared_ptr<const RBX::PathData> >,boost::_bi::value<boost::function<void (int)> >,boost::_bi::value<boost::function<void (std::string)> > > *, boost::_bi::list6<boost::_bi::value<boost::shared_ptr<RBX::NavigationPath> >,boost::arg<1>,boost::_bi::value<int>,boost::_bi::value<boost::shared_ptr<const RBX::PathData> >,boost::_bi::value<boost::function<void (int)> >,boost::_bi::value<boost::function<void (std::string)> > > *, __int64); // rax
  void (__fastcall *v25)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v26)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v27)(_QWORD *, _QWORD *, __int64); // rax
  volatile signed __int32 *v28; // rbp
  volatile signed __int32 *v29; // rbp
  boost::shared_ptr<const RBX::PathData> v30; // [rsp-10h] [rbp-198h]
  boost::_bi::bind_t<void,boost::_mfi::mf5<void,RBX::NavigationPath,dtNavMesh *,int,const boost::shared_ptr<const RBX::PathData> &,boost::function<void (int)>,boost::function<void (std::string)> >,boost::_bi::list6<boost::_bi::value<boost::shared_ptr<RBX::NavigationPath> >,boost::arg<1>,boost::_bi::value<int>,boost::_bi::value<boost::shared_ptr<const RBX::PathData> >,boost::_bi::value<boost::function<void (int)> >,boost::_bi::value<boost::function<void (std::string)> > > > v31; // [rsp+0h] [rbp-188h] BYREF
  __int128 v32; // [rsp+78h] [rbp-110h] BYREF
  __int64 v33; // [rsp+88h] [rbp-100h]
  _QWORD a4[4]; // [rsp+90h] [rbp-F8h] BYREF
  void (**v35)(std::exception *__hidden); // [rsp+B0h] [rbp-D8h] BYREF
  int a3[2]; // [rsp+B8h] [rbp-D0h] BYREF
  volatile signed __int32 *v37; // [rsp+C0h] [rbp-C8h]
  boost::weak_ptr<RBX::NavigationPath>::element_type *a1; // [rsp+C8h] [rbp-C0h] BYREF
  volatile signed __int32 *v39; // [rsp+D0h] [rbp-B8h]
  RBX::Extents *extents; // [rsp+D8h] [rbp-B0h]
  boost::_bi::bind_t<void,boost::_mfi::mf5<void,RBX::NavigationPath,dtNavMesh *,int,const boost::shared_ptr<const RBX::PathData> &,boost::function<void (int)>,boost::function<void (std::string)> >,boost::_bi::list6<boost::_bi::value<boost::shared_ptr<RBX::NavigationPath> >,boost::arg<1>,boost::_bi::value<int>,boost::_bi::value<boost::shared_ptr<const RBX::PathData> >,boost::_bi::value<boost::function<void (int)> >,boost::_bi::value<boost::function<void (std::string)> > > > v41; // [rsp+E0h] [rbp-A8h] BYREF

  pi = this->service.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_23;
      v9 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v9 != use_count );
    px = (RBX::NavigationService *)this->service.px;
    if ( !px )
      goto LABEL_24;
    *((_QWORD *)&v31.f_.f_ + 1) = &this->pathData.mtx_;
    LOBYTE(v31.l_.a1_.t_.px) = 0;
    boost::unique_lock<rbx::spin_mutex>::lock((boost::unique_lock<rbx::spin_mutex> *)(&v31.f_.f_ + 1));
    v31.l_.a1_.t_.pn.pi_ = (boost::detail::sp_counted_base *)&this->pathData;
    v11 = (char *)this->pathData.value_.px;
    v12 = this->pathData.value_.pn.pi_;
    if ( v12 )
      _InterlockedAdd(&v12->use_count_, 1u);
    if ( LOBYTE(v31.l_.a1_.t_.px) )
      _InterlockedCompareExchange(*((volatile signed __int32 **)&v31.f_.f_ + 1), 0, 1);
    if ( !v11 || (v13 = *((_QWORD *)v11 + 1), *(_QWORD *)v11 == v13) )
    {
      v20 = (volatile signed __int32 *)v12;
      if ( !*rdx0 )
      {
        std::runtime_error::runtime_error((std::runtime_error *)(&v31.f_.f_ + 1), "call to empty boost::function");
        *((_QWORD *)&v31.f_.f_ + 1) = off_2875ED8;
        boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)(&v31.f_.f_ + 1));
      }
      (*(void (__fastcall **)(__int64 *, __int64))((*rdx0 & 0xFFFFFFFFFFFFFFFELL) + 8))(rdx0 + 1, 0xFFFFFFFFLL);
    }
    else if ( startPointLua <= 0 || (int)((unsigned __int64)(v13 - *(_QWORD *)v11) >> 4) < startPointLua )
    {
      v20 = (volatile signed __int32 *)v12;
      memset(&v31.l_.a4_.t_.pn, 0, 24);
      v31.l_.a5_.t_.functor.obj_ptr = operator new(0x20u);
      *(_OWORD *)&v31.l_.a4_.t_.pn.pi_ = *(_OWORD *)&stru_3EB180.vtable;
      strcpy((char *)v31.l_.a5_.t_.functor.obj_ptr, "Start point value is invalid");
      boost::function1<void,std::string>::operator()(rcx0, (__int128 *)&v31.l_.a4_.t_.pn);
      if ( ((__int64)v31.l_.a4_.t_.pn.pi_ & 1) != 0 )
      {
        operator delete(v31.l_.a5_.t_.functor.obj_ptr);
        if ( !v12 )
          goto LABEL_26;
        goto LABEL_34;
      }
    }
    else
    {
      agentHeight_low = (__m128)LODWORD(this->agentHeight);
      v15 = this->weak_this_.pn.pi_;
      v39 = (volatile signed __int32 *)v15;
      if ( !v15 )
      {
LABEL_73:
        v35 = off_2875D28;
        boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v35);
      }
      extents = (RBX::Extents *)(v11 + 48);
      v16 = (__m128)0x3F7FBE77u;
      v16.m128_f32[0] = agentHeight_low.m128_f32[0] + 0.99900001;
      v17 = _mm_cmplt_ss(agentHeight_low, (__m128)0LL);
      HIDWORD(v31.l_.a4_.t_.px) = (int)COERCE_FLOAT(
                                         _mm_andnot_ps(v17, v16).m128_u32[0]
                                       | agentHeight_low.m128_i32[0] & v17.m128_i32[0]);
      v18 = v15->use_count_;
      do
      {
        if ( !v18 )
          goto LABEL_73;
        v19 = v18;
        v18 = _InterlockedCompareExchange(&v15->use_count_, v18 + 1, v18);
      }
      while ( v19 != v18 );
      a1 = this->weak_this_.px;
      *(_QWORD *)a3 = v11;
      v37 = (volatile signed __int32 *)v12;
      if ( v12 )
        _InterlockedAdd(&v12->use_count_, 1u);
      v20 = (volatile signed __int32 *)v12;
      a4[0] = 0;
      v21 = *rdx0;
      if ( *rdx0 )
      {
        a4[0] = *rdx0;
        if ( (v21 & 1) != 0 )
        {
          a4[3] = rdx0[3];
          *(_OWORD *)&a4[1] = *(_OWORD *)(rdx0 + 1);
        }
        else
        {
          (*(void (__fastcall **)(__int64 *, _QWORD *, _QWORD))(v21 & 0xFFFFFFFFFFFFFFFELL))(rdx0 + 1, &a4[1], 0);
        }
      }
      v31.l_.a6_.t_.functor.bound_memfunc_ptr.obj_ptr = 0;
      v22 = *rcx0;
      if ( *rcx0 )
      {
        v31.l_.a6_.t_.functor.bound_memfunc_ptr.obj_ptr = (void *)*rcx0;
        if ( (v22 & 1) != 0 )
        {
          v33 = rcx0[3];
          v32 = *(_OWORD *)(rcx0 + 1);
        }
        else
        {
          (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v22 & 0xFFFFFFFFFFFFFFFELL))(rcx0 + 1, &v32, 0);
        }
      }
      v23.pn.pi_ = (boost::detail::sp_counted_base *)&a1;
      v23.px = 0;
      v30.pn.pi_ = (boost::detail::sp_counted_base *)(&v31.l_.a6_.t_.functor.data + 16);
      v30.px = a4;
      boost::bind<void,RBX::NavigationPath,dtNavMesh *,int,boost::shared_ptr<RBX::PathData const> const&,boost::function<void ()(int)>,boost::function<void ()(std::string)>,boost::shared_ptr<RBX::NavigationPath>,boost::arg<1>,int,boost::shared_ptr<RBX::PathData const>,boost::function<void ()(int)>,boost::function<void ()(std::string)>>(
        &v41,
        RBX::NavigationPath::checkOcclusionImpl,
        v23,
        (boost::arg<1>)startPointLua,
        (int)a3,
        v30,
        *(boost::function<void (int)>_0 *)&v31.f_.f_,
        *(boost::function<void (std::string)>_0 *)&v31.l_.a3_.t_);
      boost::function<void ()(dtNavMesh *)>::function<boost::_bi::bind_t<void,boost::_mfi::mf5<void,RBX::NavigationPath,dtNavMesh *,int,boost::shared_ptr<RBX::PathData const> const&,boost::function<void ()(int)>,boost::function<void ()(std::string)>>,boost::_bi::list6<boost::_bi::value<boost::shared_ptr<RBX::NavigationPath>>,boost::arg<1>,boost::_bi::value<int>,boost::_bi::value<boost::shared_ptr<RBX::PathData const>>,boost::_bi::value<boost::function<void ()(int)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
        (boost::function<void (dtNavMesh *)> *)(&v31.f_.f_ + 1),
        v31,
        (boost::enable_if_c<true,int>::type)&v41);
      RBX::NavigationService::updateNavMeshExtents(
        px,
        extents,
        SHIDWORD(v31.l_.a4_.t_.px),
        (const boost::function<void (dtNavMesh *)> *)(&v31.f_.f_ + 1));
      if ( *((_QWORD *)&v31.f_.f_ + 1) )
      {
        if ( (*(_BYTE *)(&v31.f_.f_ + 1) & 1) == 0 )
        {
          v24 = *(void (__fastcall **)(boost::_bi::list6<boost::_bi::value<boost::shared_ptr<RBX::NavigationPath> >,boost::arg<1>,boost::_bi::value<int>,boost::_bi::value<boost::shared_ptr<const RBX::PathData> >,boost::_bi::value<boost::function<void (int)> >,boost::_bi::value<boost::function<void (std::string)> > > *, boost::_bi::list6<boost::_bi::value<boost::shared_ptr<RBX::NavigationPath> >,boost::arg<1>,boost::_bi::value<int>,boost::_bi::value<boost::shared_ptr<const RBX::PathData> >,boost::_bi::value<boost::function<void (int)> >,boost::_bi::value<boost::function<void (std::string)> > > *, __int64))((unsigned __int64)*(&v31.f_.f_ + 1) & 0xFFFFFFFFFFFFFFFELL);
          if ( v24 )
            v24(&v31.l_, &v31.l_, 2);
        }
        *((_QWORD *)&v31.f_.f_ + 1) = 0;
      }
      if ( v41.l_.a6_.t_.vtable )
      {
        if ( ((__int64)v41.l_.a6_.t_.vtable & 1) == 0 )
        {
          v25 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v41.l_.a6_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v25 )
            v25(&v41.l_.a6_.t_.functor, &v41.l_.a6_.t_.functor, 2);
        }
        v41.l_.a6_.t_.vtable = 0;
      }
      boost::_bi::storage5<boost::_bi::value<boost::shared_ptr<RBX::NavigationPath>>,boost::arg<1>,boost::_bi::value<int>,boost::_bi::value<boost::shared_ptr<RBX::PathData const>>,boost::_bi::value<boost::function<void ()(int)>>>::~storage5(&v41.l_);
      if ( v31.l_.a6_.t_.functor.bound_memfunc_ptr.obj_ptr )
      {
        if ( (*(&v31.l_.a6_.t_.functor.data + 16) & 1) == 0 )
        {
          v26 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)v31.l_.a6_.t_.functor.bound_memfunc_ptr.obj_ptr
                                                                       & 0xFFFFFFFFFFFFFFFELL);
          if ( v26 )
            v26(&v32, &v32, 2);
        }
        v31.l_.a6_.t_.functor.bound_memfunc_ptr.obj_ptr = 0;
      }
      if ( a4[0] )
      {
        if ( (a4[0] & 1) == 0 )
        {
          v27 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(a4[0] & 0xFFFFFFFFFFFFFFFELL);
          if ( v27 )
            v27(&a4[1], &a4[1], 2);
        }
        a4[0] = 0;
      }
      v28 = v37;
      if ( v37 )
      {
        if ( !_InterlockedSub(v37 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 16LL))(v28);
          if ( !_InterlockedSub(v28 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
        }
      }
      v29 = v39;
      if ( v39 )
      {
        if ( !_InterlockedSub(v39 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 16LL))(v29);
          if ( !_InterlockedSub(v29 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
        }
      }
    }
    if ( !v20 )
      goto LABEL_26;
LABEL_34:
    if ( !_InterlockedSub(v20 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
      if ( !_InterlockedSub(v20 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
    }
    goto LABEL_26;
  }
LABEL_23:
  pi = 0;
LABEL_24:
  v31.l_.a6_.t_.functor.obj_ptr = operator new(0x40u);
  *((_OWORD *)&v31.l_.a5_.t_.functor.data + 1) = xmmword_3E5880;
  strcpy((char *)v31.l_.a6_.t_.functor.obj_ptr, "Unexpected error. NavigationService doest not exist.");
  boost::function1<void,std::string>::operator()(rcx0, (__int128 *)&v31.l_.a5_.t_.functor.data + 1);
  if ( (*(&v31.l_.a5_.t_.functor.data + 16) & 1) != 0 )
    operator delete(v31.l_.a6_.t_.functor.obj_ptr);
LABEL_26:
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1eb3f90 | Name: _ZN3RBX14NavigationPath18checkOcclusionImplEP9dtNavMeshiRKN5boost10shared_ptrIKNS_8PathDataEEENS3_8functionIFviEEENSA_IFvNSt3__112basic_stringIcNSD_11char_traitsIcEENSD_9allocatorIcEEEEEEE
void __fastcall RBX::NavigationPath::checkOcclusionImpl(
        RBX::NavigationPath *this,
        dtNavMesh *navMesh,
        int startPointLua,
        const boost::shared_ptr<const RBX::PathData> *pathData,
        _QWORD *a5,
        _QWORD *a6)
{
  const boost::shared_ptr<const RBX::PathData> *v7; // r15
  unsigned __int64 v10; // rbx
  __int64 *px; // rcx
  __int64 v12; // rbx
  float *v13; // r13
  const boost::shared_ptr<const RBX::PathData> *v14; // r12
  __int64 v15; // r15
  const float *v16; // r14
  char v17; // cl
  float v18; // xmm1_4
  __m128 v19; // xmm0
  __m128 v20; // xmm0
  const float *v21; // r12
  char v22; // r13
  char v23; // al
  unsigned __int64 v24; // rax
  signed int NearestPoly; // eax
  __m128 v26; // xmm0
  __m128 v27; // xmm0
  char v28; // r12
  int v29; // eax
  bool reached; // [rsp+Fh] [rbp-309h] BYREF
  dtTilePolyRef nearestRef; // [rsp+10h] [rbp-308h] BYREF
  __int128 v32; // [rsp+20h] [rbp-2F8h] BYREF
  void *v33; // [rsp+30h] [rbp-2E8h]
  __int64 v34; // [rsp+38h] [rbp-2E0h]
  __int64 extents; // [rsp+40h] [rbp-2D8h] BYREF
  int v36; // [rsp+48h] [rbp-2D0h]
  dtTilePolyRef startRef; // [rsp+50h] [rbp-2C8h] BYREF
  __int128 v38; // [rsp+60h] [rbp-2B8h] BYREF
  void *ptr; // [rsp+70h] [rbp-2A8h]
  _QWORD *v40; // [rsp+80h] [rbp-298h]
  int visitedCount; // [rsp+8Ch] [rbp-28Ch] BYREF
  dtTilePolyRef v42; // [rsp+90h] [rbp-288h] BYREF
  dtTilePolyRef v43; // [rsp+A0h] [rbp-278h] BYREF
  dtTilePolyRef v44; // [rsp+B0h] [rbp-268h] BYREF
  dtTilePolyRef v45; // [rsp+C0h] [rbp-258h] BYREF
  dtTilePolyRef v46; // [rsp+D0h] [rbp-248h] BYREF
  dtTilePolyRef v47; // [rsp+E0h] [rbp-238h] BYREF
  dtTilePolyRef v48; // [rsp+F0h] [rbp-228h] BYREF
  dtTilePolyRef v49; // [rsp+100h] [rbp-218h] BYREF
  dtTilePolyRef v50; // [rsp+110h] [rbp-208h] BYREF
  dtTilePolyRef v51; // [rsp+120h] [rbp-1F8h] BYREF
  dtTilePolyRef v52; // [rsp+130h] [rbp-1E8h] BYREF
  dtTilePolyRef v53; // [rsp+140h] [rbp-1D8h] BYREF
  dtTilePolyRef v54; // [rsp+150h] [rbp-1C8h] BYREF
  dtTilePolyRef v55; // [rsp+160h] [rbp-1B8h] BYREF
  dtTilePolyRef v56; // [rsp+170h] [rbp-1A8h] BYREF
  dtTilePolyRef v57; // [rsp+180h] [rbp-198h] BYREF
  _BYTE v58[384]; // [rsp+198h] [rbp-180h] BYREF

  if ( this->status == RBX::NavigationPath::NavigationStatus::Success )
  {
    v7 = pathData;
    if ( (unsigned __int64)((__int64)(*((_QWORD *)pathData->px + 1) - *(_QWORD *)pathData->px) >> 4) > 1 )
    {
      dtNavMeshQuery::dtNavMeshQuery((dtNavMeshQuery *)v58);
      dtNavMeshQuery::init((dtNavMeshQuery *)v58, navMesh);
      if ( startPointLua <= 0 || (int)((*((_QWORD *)v7->px + 1) - *(_QWORD *)v7->px) >> 4) < startPointLua )
      {
        v33 = operator new(0x20u);
        v32 = *(_OWORD *)&stru_3EB180.vtable;
        strcpy((char *)v33, "Start point value is invalid");
        boost::function1<void,std::string>::operator()(a6, &v32);
        if ( (v32 & 1) != 0 )
          operator delete(v33);
      }
      else
      {
        v40 = a5;
        dtTilePolyRef::dtTilePolyRef(&startRef);
        v10 = startPointLua - 1;
        px = (__int64 *)v7->px;
        if ( (__int64)(*((_QWORD *)v7->px + 1) - *(_QWORD *)v7->px) >> 4 > v10 )
        {
          v34 = startPointLua - 1;
          v12 = 16 * v10;
          v13 = 0;
          while ( 1 )
          {
            v14 = v7;
            v15 = *px;
            nearestRef = *(dtTilePolyRef *)(*(_QWORD *)(*px + v12) + 16LL);
            v16 = *(const float **)(v15 + v12);
            if ( dtTilePolyRef::isSaltValid(&nearestRef) )
              goto LABEL_10;
            v36 = 1056964608;
            extents = 0x3F0000003F000000LL;
            NearestPoly = dtNavMeshQuery::findNearestPoly(
                            (const dtNavMeshQuery *)v58,
                            v16,
                            (const float *)&extents,
                            (const dtQueryFilter *)((char *)v14->px + 72),
                            &nearestRef,
                            (float *)&v42);
            v17 = 1;
            if ( NearestPoly >= 0 )
            {
              if ( nearestRef.tile )
              {
                v26 = _mm_sub_ps(
                        _mm_unpacklo_ps((__m128)LODWORD(v42.tile), (__m128)*((unsigned int *)&v42 + 2)),
                        _mm_unpacklo_ps((__m128)*(unsigned int *)v16, (__m128)*((unsigned int *)v16 + 2)));
                v27 = _mm_mul_ps(v26, v26);
                if ( (float)(_mm_shuffle_ps(v27, v27, 229).m128_f32[0]
                           + (float)((float)((float)(*((float *)&v42.tile + 1) - v16[1])
                                           * (float)(*((float *)&v42.tile + 1) - v16[1]))
                                   + v27.m128_f32[0])) <= 0.5 )
                  break;
              }
            }
LABEL_11:
            v7 = v14;
            if ( startRef.tile )
            {
              if ( !(_BYTE)byte_2AB6CA8 )
              {
                v28 = v17;
                v29 = __cxa_guard_acquire(&byte_2AB6CA8);
                v17 = v28;
                if ( v29 )
                {
                  dword_2AB6CA0 = 830472192;
                  __cxa_guard_release(&byte_2AB6CA8);
                  v17 = v28;
                }
              }
              v18 = v16[1] - v13[1];
              v19 = _mm_sub_ps(
                      _mm_unpacklo_ps((__m128)*(unsigned int *)v16, (__m128)*((unsigned int *)v16 + 2)),
                      _mm_unpacklo_ps((__m128)*(unsigned int *)v13, (__m128)*((unsigned int *)v13 + 2)));
              v20 = _mm_mul_ps(v19, v19);
              if ( *(float *)&dword_2AB6CA0 <= (float)(_mm_shuffle_ps(v20, v20, 229).m128_f32[0]
                                                     + (float)((float)(v18 * v18) + v20.m128_f32[0])) )
              {
                v21 = v13;
                v22 = v17;
                dtTilePolyRef::dtTilePolyRef(&v42);
                dtTilePolyRef::dtTilePolyRef(&v43);
                dtTilePolyRef::dtTilePolyRef(&v44);
                dtTilePolyRef::dtTilePolyRef(&v45);
                dtTilePolyRef::dtTilePolyRef(&v46);
                dtTilePolyRef::dtTilePolyRef(&v47);
                dtTilePolyRef::dtTilePolyRef(&v48);
                dtTilePolyRef::dtTilePolyRef(&v49);
                dtTilePolyRef::dtTilePolyRef(&v50);
                dtTilePolyRef::dtTilePolyRef(&v51);
                dtTilePolyRef::dtTilePolyRef(&v52);
                dtTilePolyRef::dtTilePolyRef(&v53);
                dtTilePolyRef::dtTilePolyRef(&v54);
                dtTilePolyRef::dtTilePolyRef(&v55);
                dtTilePolyRef::dtTilePolyRef(&v56);
                dtTilePolyRef::dtTilePolyRef(&v57);
                dtNavMeshQuery::moveAlongSurface(
                  (const dtNavMeshQuery *)v58,
                  &startRef,
                  v21,
                  v16,
                  (const dtQueryFilter *)((char *)v7->px + 72),
                  (float *)&extents,
                  &reached,
                  &v42,
                  &visitedCount,
                  16);
                v23 = 1;
                if ( reached )
                  v23 = v22;
                v17 = v23;
              }
            }
            if ( v17 )
              goto LABEL_29;
            startRef = nearestRef;
            px = (__int64 *)v7->px;
            v24 = (__int64)(*((_QWORD *)v7->px + 1) - *(_QWORD *)v7->px) >> 4;
            ++startPointLua;
            v12 += 16;
            v13 = (float *)v16;
            if ( ++v34 >= v24 )
              goto LABEL_28;
          }
          *(dtTilePolyRef *)(*(_QWORD *)(v15 + v12) + 16LL) = nearestRef;
LABEL_10:
          v17 = 0;
          goto LABEL_11;
        }
LABEL_28:
        startPointLua = -1;
LABEL_29:
        if ( !*v40 )
        {
          std::runtime_error::runtime_error((std::runtime_error *)&v42, "call to empty boost::function");
          v42.tile = (dtMeshTile *)off_2875ED8;
          boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&v42);
        }
        (*(void (__fastcall **)(_QWORD *, _QWORD))((*v40 & 0xFFFFFFFFFFFFFFFELL) + 8))(
          v40 + 1,
          (unsigned int)startPointLua);
      }
      dtNavMeshQuery::~dtNavMeshQuery((dtNavMeshQuery *)v58);
      return;
    }
  }
  ptr = operator new(0x20u);
  v38 = xmmword_3E5070;
  strcpy((char *)ptr, "Error. Path is not valid.");
  boost::function1<void,std::string>::operator()(a6, &v38);
  if ( (v38 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1eb44f0 | Name: _ZN3RBX14NavigationPath6updateEv
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::NavigationPath::update(RBX::NavigationPath *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v3; // ett
  RBX::NavigationService *px; // r12
  __int64 v5; // r9 OVERLAPPED
  float *v6; // r13
  boost::detail::sp_counted_base *v7; // r14
  boost::detail::sp_counted_base *v8; // r15
  signed __int32 v9; // eax
  signed __int32 v10; // ett
  __m128 agentHeight_low; // xmm0
  volatile signed __int32 *v12; // rax
  boost::shared_ptr<const RBX::PathData> *p_a3; // r8
  __m128 v14; // xmm1
  __m128 v15; // xmm2
  void (__fastcall *v16)(_BYTE *, _BYTE *, __int64); // rax
  boost::detail::sp_counted_base *v17; // rbp
  boost::detail::sp_counted_base *v18; // rbp
  _QWORD *v19; // rax
  volatile signed __int32 *v20; // rbp
  __m128 v21; // xmm1
  __m128 v22; // xmm2
  void (__fastcall *v23)(_BYTE *, _BYTE *, __int64); // rax
  _BYTE f[48]; // [rsp+0h] [rbp-B8h] BYREF
  boost::shared_ptr<const RBX::PathData> a3; // [rsp+38h] [rbp-80h] BYREF
  boost::weak_ptr<RBX::NavigationPath>::element_type *v26; // [rsp+48h] [rbp-70h]
  __m128 v27; // [rsp+50h] [rbp-68h]
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::NavigationPath,dtNavMesh *,const boost::shared_ptr<const RBX::PathData> &>,boost::_bi::list3<boost::_bi::value<RBX::NavigationPath *>,boost::arg<1>,boost::_bi::value<boost::shared_ptr<const RBX::PathData> > > > v28; // [rsp+60h] [rbp-58h] BYREF

  pi = this->service.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    while ( use_count )
    {
      v3 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v3 == use_count )
      {
        px = (RBX::NavigationService *)this->service.px;
        if ( px )
        {
          *(_QWORD *)f = &this->pathData.mtx_;
          f[8] = 0;
          boost::unique_lock<rbx::spin_mutex>::lock((boost::unique_lock<rbx::spin_mutex> *)f);
          *(_QWORD *)&f[16] = &this->pathData;
          v6 = (float *)this->pathData.value_.px;
          v7 = this->pathData.value_.pn.pi_;
          if ( v7 )
            _InterlockedAdd(&v7->use_count_, 1u);
          if ( f[8] )
            _InterlockedCompareExchange(*(volatile signed __int32 **)f, 0, 1);
          if ( v6 && v6[15] >= v6[12] && v6[16] >= v6[13] && v6[17] >= v6[14] )
          {
            if ( stru_2AB6C38.value )
            {
              v8 = this->weak_this_.pn.pi_;
              if ( !v8 )
              {
LABEL_92:
                *(_QWORD *)f = off_2875D28;
                boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)f);
              }
              v9 = v8->use_count_;
              do
              {
                if ( !v9 )
                  goto LABEL_92;
                v10 = v9;
                v9 = _InterlockedCompareExchange(&v8->use_count_, v9 + 1, v9);
              }
              while ( v10 != v9 );
              v26 = this->weak_this_.px;
              _InterlockedAdd(&v8->weak_count_, 1u);
              *(_QWORD *)&f[32] = &v8->weak_count_;
              if ( !_InterlockedSub(&v8->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
                if ( !_InterlockedSub(*(volatile signed __int32 **)&f[32], 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
              }
              agentHeight_low = (__m128)LODWORD(this->agentHeight);
              v12 = *(volatile signed __int32 **)&f[32];
              _InterlockedAdd(*(volatile signed __int32 **)&f[32], 1u);
              v27 = agentHeight_low;
              if ( v7 )
              {
                _InterlockedAdd(&v7->use_count_, 1u);
                _InterlockedAdd(v12, 1u);
                _InterlockedAdd(&v7->use_count_, 1u);
                *(_QWORD *)f = 0;
                _InterlockedAdd(v12, 1u);
                _InterlockedAdd(&v7->use_count_, 1u);
                _InterlockedAdd(v12, 1u);
                _InterlockedAdd(&v7->use_count_, 1u);
                _InterlockedAdd(v12, 1u);
                _InterlockedAdd(&v7->use_count_, 1u);
                _InterlockedAdd(v12, 1u);
                _InterlockedAdd(&v7->use_count_, 1u);
              }
              else
              {
                _InterlockedAdd(v12, 1u);
                *(_QWORD *)f = 0;
                _InterlockedAdd(v12, 1u);
                _InterlockedAdd(v12, 1u);
                _InterlockedAdd(v12, 1u);
                _InterlockedAdd(v12, 1u);
              }
              v19 = operator new(0x20u);
              *v19 = v26;
              v19[1] = v8;
              _InterlockedAdd(&v8->weak_count_, 1u);
              v19[2] = v6;
              v19[3] = v7;
              if ( v7 )
              {
                _InterlockedAdd(&v7->use_count_, 1u);
                *(_QWORD *)&f[8] = v19;
                if ( !_InterlockedSub(&v7->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
                  if ( !_InterlockedSub(&v7->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
                }
              }
              else
              {
                *(_QWORD *)&f[8] = v19;
              }
              v20 = *(volatile signed __int32 **)&f[32];
              if ( !_InterlockedSub(*(volatile signed __int32 **)&f[32], 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
              if ( v7 )
              {
                if ( !_InterlockedSub(&v7->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
                  if ( !_InterlockedSub(&v7->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
                }
              }
              if ( !_InterlockedSub(v20, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
              if ( v7 )
              {
                if ( !_InterlockedSub(&v7->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
                  if ( !_InterlockedSub(&v7->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
                }
              }
              if ( !_InterlockedSub(v20, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
              *(_QWORD *)f = off_29A2E68;
              if ( v7 )
              {
                if ( !_InterlockedSub(&v7->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
                  if ( !_InterlockedSub(&v7->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
                }
              }
              if ( !_InterlockedSub(v20, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
              if ( v7 )
              {
                if ( !_InterlockedSub(&v7->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
                  if ( !_InterlockedSub(&v7->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
                }
              }
              if ( !_InterlockedSub(v20, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
              v21 = (__m128)0x3F7FBE77u;
              v21.m128_f32[0] = v27.m128_f32[0] + 0.99900001;
              v22 = _mm_cmplt_ss(v27, (__m128)0LL);
              RBX::NavigationService::updateNavMeshTiles(
                px,
                (const std::vector<G3D::Vector2int16> *)(v6 + 6),
                (int)COERCE_FLOAT(_mm_andnot_ps(v22, v21).m128_u32[0] | v27.m128_i32[0] & v22.m128_i32[0]),
                (const boost::function<void (dtNavMesh *)> *)f);
              if ( *(_QWORD *)f )
              {
                if ( (f[0] & 1) == 0 )
                {
                  v23 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)f & 0xFFFFFFFFFFFFFFFELL);
                  if ( v23 )
                    v23(&f[8], &f[8], 2);
                }
                *(_QWORD *)f = 0;
              }
              if ( v7 )
              {
                if ( !_InterlockedSub(&v7->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
                  if ( !_InterlockedSub(&v7->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
                }
              }
              if ( !_InterlockedSub(v20, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
              if ( !_InterlockedSub(v20, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
            }
            else
            {
              *(_OWORD *)&f[32] = LODWORD(this->agentHeight);
              a3.px = v6;
              a3.pn.pi_ = v7;
              if ( v7 )
                _InterlockedAdd(&v7->use_count_, 1u);
              p_a3 = &a3;
              boost::bind<void,RBX::NavigationPath,dtNavMesh *,boost::shared_ptr<RBX::PathData const> const&,RBX::NavigationPath*,boost::arg<1>,boost::shared_ptr<RBX::PathData const>>(
                &v28,
                RBX::NavigationPath::updateImpl,
                0,
                (boost::arg<1>)this,
                *(boost::shared_ptr<const RBX::PathData> *)(&v5 - 1));
              boost::function<void ()(dtNavMesh *)>::function<boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::NavigationPath,dtNavMesh *,boost::shared_ptr<RBX::PathData const> const&>,boost::_bi::list3<boost::_bi::value<RBX::NavigationPath*>,boost::arg<1>,boost::_bi::value<boost::shared_ptr<RBX::PathData const>>>>>(
                (boost::function<void (dtNavMesh *)> *)f,
                *(boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::NavigationPath,dtNavMesh *,const boost::shared_ptr<const RBX::PathData> &>,boost::_bi::list3<boost::_bi::value<RBX::NavigationPath *>,boost::arg<1>,boost::_bi::value<boost::shared_ptr<const RBX::PathData> > > > *)f,
                (boost::enable_if_c<true,int>::type)&v28);
              v14 = (__m128)0x3F7FBE77u;
              v14.m128_f32[0] = *(float *)&f[32] + 0.99900001;
              v15 = _mm_cmplt_ss(*(__m128 *)&f[32], (__m128)0LL);
              RBX::NavigationService::updateNavMeshTiles(
                px,
                (const std::vector<G3D::Vector2int16> *)(v6 + 6),
                (int)COERCE_FLOAT(_mm_andnot_ps(v15, v14).m128_u32[0] | *(_DWORD *)&f[32] & v15.m128_i32[0]),
                (const boost::function<void (dtNavMesh *)> *)f);
              if ( *(_QWORD *)f )
              {
                if ( (f[0] & 1) == 0 )
                {
                  v16 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)f & 0xFFFFFFFFFFFFFFFELL);
                  if ( v16 )
                    v16(&f[8], &f[8], 2);
                }
                *(_QWORD *)f = 0;
              }
              v17 = v28.l_.a3_.t_.pn.pi_;
              if ( v28.l_.a3_.t_.pn.pi_ )
              {
                if ( !_InterlockedSub(&v28.l_.a3_.t_.pn.pi_->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 2))(v17);
                  if ( !_InterlockedSub(&v17->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
                }
              }
              v18 = a3.pn.pi_;
              if ( a3.pn.pi_ )
              {
                if ( !_InterlockedSub(&a3.pn.pi_->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 2))(v18);
                  if ( !_InterlockedSub(&v18->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 3))(v18);
                }
              }
            }
          }
          if ( v7 )
          {
            if ( !_InterlockedSub(&v7->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
              if ( !_InterlockedSub(&v7->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
            }
          }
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


// Address: 0x1eb4e70 | Name: _ZN3RBX14NavigationPath10updateImplEP9dtNavMeshRKN5boost10shared_ptrIKNS_8PathDataEEE
void __fastcall RBX::NavigationPath::updateImpl(
        RBX::NavigationPath *this,
        dtNavMesh *navMesh,
        const boost::shared_ptr<const RBX::PathData> *pd)
{
  RBX::NavigationPath *v3; // r12
  const boost::shared_ptr<const RBX::PathData> *v4; // r14
  __int64 v5; // rax
  __int64 v6; // r15
  unsigned __int64 v7; // rbp
  __int64 v8; // r12
  float *v9; // rdi
  volatile signed __int32 *v10; // rsi
  __int64 v11; // rbx
  float *v12; // r13
  __m128 v13; // xmm0
  __m128 v14; // xmm0
  dtTilePolyRef *v15; // rax
  volatile signed __int32 *v16; // r14
  unsigned __int64 v17; // r14
  volatile signed __int32 *v18; // rbp
  bool v19; // zf
  volatile signed __int32 *pi; // r15
  signed __int32 v21; // eax
  signed __int32 v22; // ett
  int v23; // r13d
  volatile signed __int32 *v24; // rbx
  boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *px; // r14
  volatile signed __int32 *v26; // rbp
  signed __int32 v27; // eax
  signed __int32 v28; // ett
  boost::weak_ptr<RBX::NavigationPath>::element_type *v29; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v30; // rdi
  void (__fastcall *v31)(_QWORD *, _QWORD *, __int64); // rax
  bool reached; // [rsp+7h] [rbp-2F1h] BYREF
  const boost::shared_ptr<const RBX::PathData> *v33; // [rsp+8h] [rbp-2F0h]
  dtTilePolyRef nearestRef; // [rsp+10h] [rbp-2E8h] BYREF
  float *endPos; // [rsp+20h] [rbp-2D8h]
  RBX::NavigationPath *v36; // [rsp+28h] [rbp-2D0h]
  RBX::DataModelJob::TaskType taskType[2]; // [rsp+30h] [rbp-2C8h] BYREF
  _QWORD v38[2]; // [rsp+38h] [rbp-2C0h] BYREF
  int v39; // [rsp+48h] [rbp-2B0h]
  __int64 extents; // [rsp+50h] [rbp-2A8h] BYREF
  int v41; // [rsp+58h] [rbp-2A0h]
  int visitedCount; // [rsp+5Ch] [rbp-29Ch] BYREF
  dtTilePolyRef v43; // [rsp+60h] [rbp-298h] BYREF
  dtTilePolyRef nearestPt; // [rsp+70h] [rbp-288h] BYREF
  dtTilePolyRef v45; // [rsp+80h] [rbp-278h] BYREF
  dtTilePolyRef v46; // [rsp+90h] [rbp-268h] BYREF
  dtTilePolyRef v47; // [rsp+A0h] [rbp-258h] BYREF
  dtTilePolyRef v48; // [rsp+B0h] [rbp-248h] BYREF
  dtTilePolyRef v49; // [rsp+C0h] [rbp-238h] BYREF
  dtTilePolyRef v50; // [rsp+D0h] [rbp-228h] BYREF
  dtTilePolyRef v51; // [rsp+E0h] [rbp-218h] BYREF
  dtTilePolyRef v52; // [rsp+F0h] [rbp-208h] BYREF
  dtTilePolyRef v53; // [rsp+100h] [rbp-1F8h] BYREF
  dtTilePolyRef v54; // [rsp+110h] [rbp-1E8h] BYREF
  dtTilePolyRef v55; // [rsp+120h] [rbp-1D8h] BYREF
  dtTilePolyRef v56; // [rsp+130h] [rbp-1C8h] BYREF
  dtTilePolyRef v57; // [rsp+140h] [rbp-1B8h] BYREF
  dtTilePolyRef v58; // [rsp+150h] [rbp-1A8h] BYREF
  dtTilePolyRef v59; // [rsp+160h] [rbp-198h] BYREF
  _BYTE v60[384]; // [rsp+178h] [rbp-180h] BYREF

  v3 = this;
  if ( (unsigned __int64)((__int64)(*((_QWORD *)pd->px + 1) - *(_QWORD *)pd->px) >> 4) < 2 )
  {
    LODWORD(v7) = 0;
    goto LABEL_78;
  }
  v4 = pd;
  dtNavMeshQuery::dtNavMeshQuery((dtNavMeshQuery *)v60);
  dtNavMeshQuery::init((dtNavMeshQuery *)v60, navMesh);
  dtTilePolyRef::dtTilePolyRef(&v43);
  v5 = *(_QWORD *)v4->px;
  v6 = *((_QWORD *)v4->px + 1);
  if ( v5 == v6 )
  {
    LODWORD(v7) = 0;
    goto LABEL_77;
  }
  v36 = this;
  v7 = (v6 - v5) >> 4;
  v8 = (v6 - v5) << 28;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v33 = v4;
  while ( 1 )
  {
    nearestRef = *(dtTilePolyRef *)(*(_QWORD *)(v6 - 16) + 16LL);
    v12 = *(float **)(v6 - 16);
    if ( v11 && *(_DWORD *)(v11 + 12) == 1 )
      goto LABEL_26;
    endPos = v9;
    if ( !dtTilePolyRef::isSaltValid(&nearestRef) )
      break;
LABEL_16:
    if ( v7 < (__int64)(*((_QWORD *)v4->px + 1) - *(_QWORD *)v4->px) >> 4 )
    {
      dtTilePolyRef::dtTilePolyRef(&nearestPt);
      dtTilePolyRef::dtTilePolyRef(&v45);
      dtTilePolyRef::dtTilePolyRef(&v46);
      dtTilePolyRef::dtTilePolyRef(&v47);
      dtTilePolyRef::dtTilePolyRef(&v48);
      dtTilePolyRef::dtTilePolyRef(&v49);
      dtTilePolyRef::dtTilePolyRef(&v50);
      dtTilePolyRef::dtTilePolyRef(&v51);
      dtTilePolyRef::dtTilePolyRef(&v52);
      dtTilePolyRef::dtTilePolyRef(&v53);
      dtTilePolyRef::dtTilePolyRef(&v54);
      dtTilePolyRef::dtTilePolyRef(&v55);
      dtTilePolyRef::dtTilePolyRef(&v56);
      dtTilePolyRef::dtTilePolyRef(&v57);
      dtTilePolyRef::dtTilePolyRef(&v58);
      dtTilePolyRef::dtTilePolyRef(&v59);
      dtNavMeshQuery::moveAlongSurface(
        (const dtNavMeshQuery *)v60,
        &nearestRef,
        v12,
        endPos,
        (const dtQueryFilter *)((char *)v4->px + 72),
        (float *)&extents,
        &reached,
        &nearestPt,
        &visitedCount,
        16);
      if ( !reached )
        goto LABEL_31;
    }
    v17 = v7;
    v43 = nearestRef;
    v11 = *(_QWORD *)(v6 - 16);
    v18 = *(volatile signed __int32 **)(v6 - 8);
    if ( v18 )
      _InterlockedAdd(v18 + 2, 1u);
    if ( !v10 || _InterlockedSub(v10 + 2, 1u) )
    {
      v10 = v18;
      v9 = v12;
      v7 = v17;
      v4 = v33;
    }
    else
    {
      endPos = (float *)v8;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
      v10 = v18;
      v9 = v12;
      v7 = v17;
      v4 = v33;
      v8 = (__int64)endPos;
    }
LABEL_26:
    v6 -= 16;
    --v7;
    v8 -= 0x100000000LL;
    if ( v6 == *(_QWORD *)v4->px )
    {
      LODWORD(v7) = 0;
      v3 = v36;
      if ( !v10 )
        goto LABEL_77;
      goto LABEL_74;
    }
  }
  v41 = 1056964608;
  extents = 0x3F0000003F000000LL;
  if ( (dtNavMeshQuery::findNearestPoly(
          (const dtNavMeshQuery *)v60,
          v12,
          (const float *)&extents,
          (const dtQueryFilter *)((char *)v4->px + 72),
          &nearestRef,
          (float *)&nearestPt)
      & 0x80000000) == 0 )
  {
    if ( nearestRef.tile )
    {
      v13 = _mm_sub_ps(
              _mm_unpacklo_ps((__m128)LODWORD(nearestPt.tile), (__m128)*((unsigned int *)&nearestPt + 2)),
              _mm_unpacklo_ps((__m128)*(unsigned int *)v12, (__m128)*((unsigned int *)v12 + 2)));
      v14 = _mm_mul_ps(v13, v13);
      if ( (float)(_mm_shuffle_ps(v14, v14, 229).m128_f32[0]
                 + (float)((float)((float)(*((float *)&nearestPt.tile + 1) - v12[1])
                                 * (float)(*((float *)&nearestPt.tile + 1) - v12[1]))
                         + v14.m128_f32[0])) <= 0.5 )
      {
        v15 = *(dtTilePolyRef **)(v6 - 16);
        v16 = *(volatile signed __int32 **)(v6 - 8);
        if ( v16 )
        {
          _InterlockedAdd(v16 + 2, 1u);
          v15[1] = nearestRef;
          if ( !_InterlockedSub(v16 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
            if ( !_InterlockedSub(v16 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
          }
        }
        else
        {
          v15[1] = nearestRef;
        }
        v4 = v33;
        goto LABEL_16;
      }
    }
  }
LABEL_31:
  if ( (int)v7 <= 0 )
  {
    v3 = v36;
LABEL_73:
    if ( !v10 )
      goto LABEL_77;
    goto LABEL_74;
  }
  v19 = v36->lastBlockedWaypoint == v8 >> 32;
  v3 = v36;
  if ( v19 )
    goto LABEL_73;
  if ( stru_2AB6C20.value )
  {
    pi = (volatile signed __int32 *)v36->dataModel.pn.pi_;
    if ( pi )
    {
      v21 = *((_DWORD *)pi + 2);
      while ( v21 )
      {
        v22 = v21;
        v21 = _InterlockedCompareExchange(pi + 2, v21 + 1, v21);
        if ( v22 == v21 )
        {
          v23 = v7;
          v24 = v10;
          px = v3->dataModel.px;
          if ( px )
          {
            v26 = (volatile signed __int32 *)v3->weak_this_.pn.pi_;
            if ( !v26 )
            {
LABEL_83:
              nearestPt.tile = (dtMeshTile *)off_2875D28;
              boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&nearestPt);
            }
            v27 = *((_DWORD *)v26 + 2);
            do
            {
              if ( !v27 )
                goto LABEL_83;
              v28 = v27;
              v27 = _InterlockedCompareExchange(v26 + 2, v27 + 1, v27);
            }
            while ( v28 != v27 );
            v29 = v3->weak_this_.px;
            _InterlockedAdd(v26 + 2, 1u);
            _InterlockedAdd(v26 + 2, 1u);
            *(_QWORD *)taskType = 0;
            _InterlockedAdd(v26 + 2, 1u);
            _InterlockedAdd(v26 + 2, 1u);
            _InterlockedAdd(v26 + 2, 1u);
            _InterlockedAdd(v26 + 2, 1u);
            v38[0] = v29;
            v38[1] = v26;
            _InterlockedAdd(v26 + 2, 1u);
            v39 = v23;
            if ( !_InterlockedSub(v26 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
              if ( !_InterlockedSub(v26 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
            }
            if ( !_InterlockedSub(v26 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
              if ( !_InterlockedSub(v26 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
            }
            if ( !_InterlockedSub(v26 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
              if ( !_InterlockedSub(v26 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
            }
            *(_QWORD *)taskType = off_29A2E88;
            if ( !_InterlockedSub(v26 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
              if ( !_InterlockedSub(v26 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
            }
            if ( !_InterlockedSub(v26 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
              if ( !_InterlockedSub(v26 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
            }
            v30.pn.pi_ = (boost::detail::sp_counted_base *)taskType;
            v30.px = px;
            RBX::DataModel::submitTask(v30, 1u);
            if ( *(_QWORD *)taskType )
            {
              if ( (taskType[0] & 1) == 0 )
              {
                v31 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(*(_QWORD *)taskType & 0xFFFFFFFFFFFFFFFELL);
                if ( v31 )
                  v31(v38, v38, 2);
              }
              *(_QWORD *)taskType = 0;
            }
            if ( !_InterlockedSub(v26 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
              if ( !_InterlockedSub(v26 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
            }
            if ( !_InterlockedSub(v26 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
              if ( !_InterlockedSub(v26 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
            }
          }
          if ( !_InterlockedSub(pi + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
            v10 = v24;
            LODWORD(v7) = v23;
            if ( !_InterlockedSub(pi + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
            goto LABEL_73;
          }
          v10 = v24;
          LODWORD(v7) = v23;
          if ( v24 )
            goto LABEL_74;
          goto LABEL_77;
        }
      }
    }
    goto LABEL_73;
  }
  rbx::signal<void ()(int)>::operator()(&v36->blockedSignal, v7);
  if ( !v10 )
    goto LABEL_77;
LABEL_74:
  if ( !_InterlockedSub(v10 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
    if ( !_InterlockedSub(v10 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
  }
LABEL_77:
  dtNavMeshQuery::~dtNavMeshQuery((dtNavMeshQuery *)v60);
LABEL_78:
  v3->lastBlockedWaypoint = (int)v7;
}


// Address: 0x1eb56b0 | Name: _ZN3RBX14NavigationPath24getOrCreateBlockedSignalEb
rbx::signal<void (int)> *__fastcall RBX::NavigationPath::getOrCreateBlockedSignal(
        RBX::NavigationPath *this,
        bool create)
{
  boost::detail::sp_counted_base *pi; // r14
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  RBX::NavigationService *px; // rdi
  boost::detail::sp_counted_base *v7; // rcx
  signed __int32 v8; // eax
  signed __int32 v9; // ett
  boost::detail::sp_counted_base *v10; // r15
  void (**v12)(std::exception *__hidden); // [rsp+8h] [rbp-30h] BYREF
  boost::shared_ptr<RBX::NavigationPath> path; // [rsp+10h] [rbp-28h] BYREF

  if ( create )
  {
    pi = this->service.pn.pi_;
    if ( pi )
    {
      use_count = pi->use_count_;
      while ( use_count )
      {
        v5 = use_count;
        use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
        if ( v5 == use_count )
        {
          px = (RBX::NavigationService *)this->service.px;
          if ( px )
          {
            v7 = this->weak_this_.pn.pi_;
            path.pn.pi_ = v7;
            if ( !v7 )
            {
LABEL_19:
              v12 = off_2875D28;
              boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v12);
            }
            v8 = v7->use_count_;
            do
            {
              if ( !v8 )
                goto LABEL_19;
              v9 = v8;
              v8 = _InterlockedCompareExchange(&v7->use_count_, v8 + 1, v8);
            }
            while ( v9 != v8 );
            path.px = this->weak_this_.px;
            RBX::NavigationService::registerPathForUpdate(px, &path);
            v10 = path.pn.pi_;
            if ( path.pn.pi_ )
            {
              if ( !_InterlockedSub(&path.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 2))(v10);
                if ( !_InterlockedSub(&v10->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
              }
            }
          }
          if ( !_InterlockedSub(&pi->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
          return &this->blockedSignal;
        }
      }
    }
  }
  return &this->blockedSignal;
}


// Address: 0x1eba050 | Name: _GLOBAL__sub_I_NavigationPath.cpp
void __cdecl GLOBAL__sub_I_NavigationPath_cpp()
{
  qword_2AB6C00 = (__int64)boost::system::generic_category();
  qword_2AB6C08 = (__int64)boost::system::generic_category();
  qword_2AB6C10 = (__int64)boost::system::system_category();
  dword_2AB6C18 = 0;
  RBX::Reflection::EnumDesc<RBX::PathWaypoint::Action>::singleton();
  dword_2AB6C1C = 0;
  RBX::Reflection::EnumDesc<RBX::PathWaypoint::Action>::singleton();
  stru_2AB6C20.value = 0;
  stru_2AB6C20.name = "NavigationFixPathUpdateEventCall";
  dword_2AB6C30 = FLog::RegisterFlag("NavigationFixPathUpdateEventCall", &stru_2AB6C20, FastVarType::FASTVARTYPE_STATIC);
  stru_2AB6C38.value = 0;
  stru_2AB6C38.name = "NavigationFixPathUpdateImplCall";
  dword_2AB6C48 = FLog::RegisterFlag("NavigationFixPathUpdateImplCall", &stru_2AB6C38, FastVarType::FASTVARTYPE_STATIC);
}


