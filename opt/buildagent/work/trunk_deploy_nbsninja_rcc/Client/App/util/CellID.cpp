// Address: 0x122b5c0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_6CellIDEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::CellID>()
{
  if ( !(_BYTE)byte_2A119C8 && __cxa_guard_acquire(&byte_2A119C8) )
  {
    RBX::Reflection::Type::Type(
      &stru_2A11990,
      "CellId",
      RBX::Reflection::ReflectionType::ReflectionType_CellId,
      0,
      0,
      0);
    stru_2A11990._vptr$Descriptor = (int (**)(void))&off_28A3448;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A11990, &dso_handle);
    __cxa_guard_release(&byte_2A119C8);
  }
  return &stru_2A11990;
}


// Address: 0x122b660 | Name: _ZN3RBX6CellIDC2EbPfN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::CellID::CellID(
        RBX::CellID *this,
        _BOOL8 newIsNil,
        float *newLocation,
        boost::shared_ptr<RBX::Instance> newTerrainPart)
{
  __int64 v4; // rax
  float v5; // edx
  int (**v6)(void); // rdx
  boost::detail::sp_counted_base *px; // rax
  boost::detail::sp_counted_base *pi; // rbx

  this->terrainPart = 0;
  *(_OWORD *)&this->location.x = 0;
  this->isNil = newIsNil;
  v4 = *(_QWORD *)newLocation;
  v5 = newLocation[2];
  *(_QWORD *)&this->location.x = v4;
  this->location.z = v5;
  v6 = newTerrainPart.px->_vptr$EventSource;
  px = (boost::detail::sp_counted_base *)newTerrainPart.px->weak_this_.px;
  if ( px )
  {
    _InterlockedAdd(&px->use_count_, 1u);
    pi = this->terrainPart.pn.pi_;
    this->terrainPart.px = (boost::shared_ptr<RBX::Instance>::element_type *)v6;
    this->terrainPart.pn.pi_ = px;
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, _BOOL8, int (**)(void), boost::shared_ptr<RBX::Instance>::element_type *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        newIsNil,
        v6,
        newTerrainPart.px,
        newTerrainPart.pn.pi_);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    this->terrainPart.px = (boost::shared_ptr<RBX::Instance>::element_type *)v6;
    this->terrainPart.pn.pi_ = 0;
  }
}


// Address: 0x122b700 | Name: _ZN3RBX6CellIDC2EbRKN3G3D7Vector3EN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::CellID::CellID(
        RBX::CellID *this,
        bool isNil,
        const RBX::Vector3 *location,
        boost::shared_ptr<RBX::Instance> terrainPart)
{
  boost::detail::sp_counted_base *px; // rax

  this->isNil = isNil;
  this->location = *location;
  this->terrainPart.px = (boost::shared_ptr<RBX::Instance>::element_type *)terrainPart.px->_vptr$EventSource;
  px = (boost::detail::sp_counted_base *)terrainPart.px->weak_this_.px;
  this->terrainPart.pn.pi_ = px;
  if ( px )
    _InterlockedAdd(&px->use_count_, 1u);
}


// Address: 0x122b730 | Name: _ZNK3RBX6CellIDeqERKS0_
bool __fastcall RBX::CellID::operator==(const RBX::CellID *this, const RBX::CellID *other)
{
  if ( this->isNil != other->isNil )
    return 0;
  if ( this->location.x != other->location.x )
    return 0;
  if ( this->location.y != other->location.y )
    return 0;
  if ( this->location.z == other->location.z )
    return this->terrainPart.px == other->terrainPart.px;
  return 0;
}


// Address: 0x122b780 | Name: _ZN3RBX6CellID14fromParametersEbPfN5boost10shared_ptrINS_8InstanceEEE
RBX::CellID *__fastcall RBX::CellID::fromParameters(
        RBX::CellID *__return_ptr retstr,
        _BOOL8 newIsNil,
        float *newLocation,
        boost::shared_ptr<RBX::Instance> newTerrainPart)
{
  int (**v4)(void); // rax
  boost::detail::sp_counted_base *px; // rbx
  __int64 v6; // rcx
  __int64 v7; // rdx

  v4 = newTerrainPart.px->_vptr$EventSource;
  px = (boost::detail::sp_counted_base *)newTerrainPart.px->weak_this_.px;
  if ( px )
    _InterlockedAdd(&px->use_count_, 1u);
  retstr->terrainPart = 0;
  retstr->isNil = newIsNil;
  v6 = *(_QWORD *)newLocation;
  v7 = *((unsigned int *)newLocation + 2);
  *(_QWORD *)&retstr->location.x = v6;
  LODWORD(retstr->location.z) = v7;
  if ( px )
  {
    _InterlockedAdd(&px->use_count_, 1u);
    retstr->terrainPart.px = (boost::shared_ptr<RBX::Instance>::element_type *)v4;
    retstr->terrainPart.pn.pi_ = px;
    if ( !_InterlockedSub(&px->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, _BOOL8, __int64, __int64, boost::detail::sp_counted_base *))px->_vptr$sp_counted_base
       + 2))(
        px,
        newIsNil,
        v7,
        v6,
        newTerrainPart.pn.pi_);
      if ( !_InterlockedSub(&px->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))px->_vptr$sp_counted_base + 3))(px);
    }
  }
  else
  {
    retstr->terrainPart.px = (boost::shared_ptr<RBX::Instance>::element_type *)v4;
    retstr->terrainPart.pn.pi_ = 0;
  }
  return retstr;
}


// Address: 0x122b820 | Name: _GLOBAL__sub_I_CellID.cpp
void __cdecl GLOBAL__sub_I_CellID_cpp()
{
  qword_2A11978 = (__int64)boost::system::generic_category();
  qword_2A11980 = (__int64)boost::system::generic_category();
  qword_2A11988 = (__int64)boost::system::system_category();
}


