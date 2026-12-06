// Address: 0x1911c90 | Name: _ZNK3RBX12PartInstance18getCoordinateFrameEv
const RBX::CoordinateFrame *__fastcall RBX::PartInstance::getCoordinateFrame(const RBX::PartInstance *this)
{
  return RBX::Primitive::getCoordinateFrame(this->primitive.px);
}


// Address: 0x1911ca0 | Name: _ZN3RBX12PartInstance22setCoordinateFrameRootERKN3G3D15CoordinateFrameE
void __fastcall RBX::PartInstance::setCoordinateFrameRoot(RBX::PartInstance *this, const RBX::CoordinateFrame *value)
{
  RBX::Primitive *px; // r13
  RBX::Assembly *PrimitiveAssembly; // r14
  RBX::Security::Context v4; // rax
  RBX::Primitive *AssemblyPrimitive; // rax
  const RBX::Primitive *v6; // r12
  __int64 v7; // rax
  __int64 *v8; // r14
  __int64 v9; // rax
  G3D::Matrix3 *v10; // rsi
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  const RBX::CoordinateFrame *CoordinateFrame; // rbx
  __m128 x_low; // xmm2
  __m128 y_low; // xmm1
  __m128 z_low; // xmm0
  __m128 v17; // xmm4
  const RBX::CoordinateFrame *v18; // rbx
  __m128 v19; // xmm2
  __m128 v20; // xmm1
  __m128 v21; // xmm0
  __m128 v22; // xmm3
  G3D::Matrix3 v23; // [rsp+0h] [rbp-118h] BYREF
  __int64 v24; // [rsp+24h] [rbp-F4h] BYREF
  __int32 v25; // [rsp+2Ch] [rbp-ECh]
  _BYTE m[48]; // [rsp+30h] [rbp-E8h] BYREF
  G3D::Matrix3 v27; // [rsp+60h] [rbp-B8h] BYREF
  unsigned __int64 v28; // [rsp+84h] [rbp-94h] BYREF
  float v29; // [rsp+8Ch] [rbp-8Ch]
  G3D::Matrix3 rkMatrix; // [rsp+90h] [rbp-88h] BYREF
  double v31; // [rsp+B4h] [rbp-64h] BYREF
  float v32; // [rsp+BCh] [rbp-5Ch]
  G3D::Matrix3 v33; // [rsp+C8h] [rbp-50h] BYREF

  px = this->primitive.px;
  PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(px);
  v4 = RBX::Security::Context::current();
  if ( !PrimitiveAssembly
    || (unsigned int)(v4.identity.type - 1) > 3
    || RBX::Assembly::getAssemblyPrimitive(PrimitiveAssembly) == px )
  {
    (*((void (__fastcall **)(RBX::PartInstance *, const RBX::CoordinateFrame *, int64_t))this->_vptr$EventSource + 62))(
      this,
      value,
      v4.identity.assetId);
  }
  else
  {
    AssemblyPrimitive = RBX::Assembly::getAssemblyPrimitive(PrimitiveAssembly);
    v6 = AssemblyPrimitive;
    if ( AssemblyPrimitive )
    {
      v7 = *((_QWORD *)AssemblyPrimitive + 55);
      v8 = (__int64 *)(v7 - 128);
      if ( !v7 )
        v8 = 0;
    }
    else
    {
      v8 = 0;
    }
    if ( RBX::Math::hasNanOrInf(value) )
    {
      *(_OWORD *)m = 0x3F800000u;
      *(_OWORD *)&m[16] = 0x3F800000u;
      *(_OWORD *)&m[32] = xmmword_3E8940;
      v9 = *v8;
      v10 = (G3D::Matrix3 *)m;
    }
    else
    {
      v11 = *(_OWORD *)&value->rotation.elt[0][0];
      v12 = *(_OWORD *)&value->rotation.elt[1][1];
      *(_OWORD *)&m[32] = *(_OWORD *)&value->rotation.elt[2][2];
      *(_OWORD *)&m[16] = v12;
      *(_OWORD *)m = v11;
      RBX::Math::orthonormalizeIfNecessary((RBX::Matrix3 *)m);
      CoordinateFrame = RBX::Primitive::getCoordinateFrame(px);
      *(_OWORD *)&rkMatrix.elt[0][0] = 0x3F800000u;
      *(_OWORD *)&rkMatrix.elt[1][1] = 0x3F800000u;
      rkMatrix.elt[2][2] = 1.0;
      _mm_storel_ps(&v31, (__m128)0LL);
      v32 = 0.0;
      G3D::Matrix3::transpose(&v23, &CoordinateFrame->rotation);
      rkMatrix = v23;
      G3D::Matrix3::operator-(&v23, &rkMatrix);
      x_low = (__m128)LODWORD(CoordinateFrame->translation.x);
      y_low = (__m128)LODWORD(CoordinateFrame->translation.y);
      z_low = (__m128)LODWORD(CoordinateFrame->translation.z);
      v17 = _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(z_low, z_low, 224),
                _mm_unpacklo_ps((__m128)LODWORD(v23.elt[0][2]), (__m128)LODWORD(v23.elt[1][2]))),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(y_low, y_low, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(v23.elt[0][1]), (__m128)LODWORD(v23.elt[1][1]))),
                _mm_mul_ps(
                  _mm_shuffle_ps(x_low, x_low, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(v23.elt[0][0]), (__m128)LODWORD(v23.elt[1][0])))));
      z_low.m128_f32[0] = (float)(z_low.m128_f32[0] * v23.elt[2][2])
                        + (float)((float)(y_low.m128_f32[0] * v23.elt[2][1]) + (float)(x_low.m128_f32[0] * v23.elt[2][0]));
      _mm_storel_ps(&v31, v17);
      v32 = z_low.m128_f32[0];
      G3D::Matrix3::operator*(&v23, (const G3D::Matrix3 *)m, &rkMatrix);
      z_low.m128_f32[0] = (float)((float)(v32 * *(float *)&m[32])
                                + (float)((float)(*((float *)&v31 + 1) * *(float *)&m[28])
                                        + (float)(*(float *)&v31 * *(float *)&m[24])))
                        + *(float *)&m[44];
      v27 = v23;
      _mm_storel_ps(
        (double *)&v28,
        _mm_add_ps(
          (__m128)*(unsigned __int64 *)&m[36],
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps((__m128)LODWORD(v32), (__m128)LODWORD(v32), 224),
              _mm_unpacklo_ps((__m128)*(unsigned int *)&m[8], (__m128)*(unsigned int *)&m[20])),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)HIDWORD(v31), (__m128)HIDWORD(v31), 224),
                _mm_unpacklo_ps((__m128)*(unsigned int *)&m[4], (__m128)*(unsigned int *)&m[16])),
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)LODWORD(v31), (__m128)LODWORD(v31), 224),
                _mm_unpacklo_ps((__m128)*(unsigned int *)m, (__m128)*(unsigned int *)&m[12]))))));
      v29 = z_low.m128_f32[0];
      v18 = RBX::Primitive::getCoordinateFrame(v6);
      G3D::Matrix3::operator*(&v33, &v27, &v18->rotation);
      v19 = (__m128)LODWORD(v18->translation.x);
      v20 = (__m128)LODWORD(v18->translation.y);
      v21 = (__m128)LODWORD(v18->translation.z);
      v22 = _mm_add_ps(
              (__m128)v28,
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(v21, v21, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(v27.elt[0][2]), (__m128)LODWORD(v27.elt[1][2]))),
                _mm_add_ps(
                  _mm_mul_ps(
                    _mm_shuffle_ps(v20, v20, 224),
                    _mm_unpacklo_ps((__m128)LODWORD(v27.elt[0][1]), (__m128)LODWORD(v27.elt[1][1]))),
                  _mm_mul_ps(
                    _mm_shuffle_ps(v19, v19, 224),
                    _mm_unpacklo_ps((__m128)LODWORD(v27.elt[0][0]), (__m128)LODWORD(v27.elt[1][0]))))));
      v21.m128_f32[0] = (float)((float)(v21.m128_f32[0] * v27.elt[2][2])
                              + (float)((float)(v20.m128_f32[0] * v27.elt[2][1])
                                      + (float)(v19.m128_f32[0] * v27.elt[2][0])))
                      + v29;
      v23 = v33;
      _mm_storel_ps((double *)&v24, v22);
      v25 = v21.m128_i32[0];
      v9 = *v8;
      v10 = &v23;
    }
    (*(void (__fastcall **)(__int64 *, G3D::Matrix3 *))(v9 + 496))(v8, v10);
  }
}


// Address: 0x1912080 | Name: _ZNK3RBX12PartInstance15getCenterOfMassEv
RBX::Vector3 __fastcall RBX::PartInstance::getCenterOfMass(const RBX::PartInstance *this)
{
  RBX::Primitive *px; // rax
  std::runtime_error *exception; // rbx
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  if ( !stru_2A5DAF0.value )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Center of Mass is not currently available");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  px = this->primitive.px;
  *(_QWORD *)&result.x = *(_QWORD *)((char *)px + 300);
  result.z = *((float *)px + 77);
  return result;
}


// Address: 0x1912100 | Name: _ZNK3RBX12PartInstance17getLinearVelocityEv
const RBX::Vector3 *__fastcall RBX::PartInstance::getLinearVelocity(const RBX::PartInstance *this)
{
  return &RBX::Primitive::getPV(this->primitive.px)->velocity.linear;
}


// Address: 0x1912120 | Name: _ZNK3RBX12PartInstance21getRotationalVelocityEv
const RBX::Vector3 *__fastcall RBX::PartInstance::getRotationalVelocity(const RBX::PartInstance *this)
{
  return &RBX::Primitive::getPV(this->primitive.px)->velocity.rotational;
}


// Address: 0x1912140 | Name: _ZN3RBX12PartInstance25setRotationalVelocityRootERKN3G3D7Vector3E
void __fastcall RBX::PartInstance::setRotationalVelocityRoot(RBX::PartInstance *this, const RBX::Vector3 *set)
{
  RBX::PartInstance *v2; // rbx
  RBX::Assembly *PrimitiveAssembly; // r15
  RBX::Security::Context v4; // rax
  __int64 v5; // rax

  v2 = this;
  PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(this->primitive.px);
  v4 = RBX::Security::Context::current();
  if ( PrimitiveAssembly && (unsigned int)(v4.identity.type - 1) <= 3 )
  {
    *(_QWORD *)&v4.identity.type = RBX::Assembly::getAssemblyPrimitive(PrimitiveAssembly);
    if ( *(_QWORD *)&v4.identity.type )
    {
      v5 = *(_QWORD *)(*(_QWORD *)&v4.identity.type + 440LL);
      v2 = (RBX::PartInstance *)(v5 - 128);
      if ( !v5 )
        v2 = 0;
    }
    else
    {
      v2 = 0;
    }
  }
  (*((void (__fastcall **)(RBX::PartInstance *, const RBX::Vector3 *, int64_t))v2->_vptr$EventSource + 64))(
    v2,
    set,
    v4.identity.assetId);
}


// Address: 0x19121b0 | Name: _ZNK3RBX12PartInstance23getSpecificGravityDummyEv
float __fastcall RBX::PartInstance::getSpecificGravityDummy(const RBX::PartInstance *this)
{
  if ( stru_2A5DAD8.value && boost::thread_detail::enter_once_region(&stru_2A5F3FC) )
  {
    RBX::Analytics::Event::trackEvent("Game", "PartInstance", "getSpecificGravity", 0, 0);
    boost::thread_detail::commit_once_region(&stru_2A5F3FC);
  }
  return RBX::MaterialProperties::getDensity(this->primitive.px);
}


// Address: 0x1912240 | Name: _ZN3RBX10Reflection8EnumDescINS_16NetworkOwnershipEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::NetworkOwnership>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::NetworkOwnership> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "NetworkOwnership");
  *(_QWORD *)this = &off_2909798;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_29097D0, 3);
}


// Address: 0x1912290 | Name: _ZN3RBX10Reflection8EnumDescINS_12PartInstance10FormFactorEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::PartInstance::FormFactor>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::PartInstance::FormFactor> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "FormFactor");
  *(_QWORD *)this = &off_290A3A8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_2909800, 4);
  RBX::Reflection::EnumDescriptor::_addLegacyName(this, "Block", 1);
}


// Address: 0x19122f0 | Name: _ZN3RBX10Reflection8EnumDescINS_12PartMaterialEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::PartMaterial>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::PartMaterial> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "Material");
  *(_QWORD *)this = &off_28938E8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_2909840, 37);
  RBX::Reflection::EnumDescriptor::_addLegacyPairs(this, &stru_2909A90, 2);
}


// Address: 0x1912350 | Name: _ZN3RBX10Reflection7Variant7convertINS_12PartMaterialEEERT_v
RBX::PartMaterial *__fastcall RBX::Reflection::Variant::convert<RBX::PartMaterial>(RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::PartMaterial>(this);
}


// Address: 0x1912360 | Name: _ZN3RBX15StringConverterINS_12PartMaterialEE14convertToValueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS1_
bool __fastcall RBX::StringConverter<RBX::PartMaterial>::convertToValue(
        const std::string *text,
        RBX::PartMaterial *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::PartMaterial>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x19123a0 | Name: _ZN3RBX12PartInstance17explicitlyJoinLuaEv
void __fastcall RBX::PartInstance::explicitlyJoinLua(RBX::PartInstance *this)
{
  (*((void (__fastcall **)(RBX::PartInstance *, __int64))this->_vptr$EventSource + 71))(this, 1);
}


// Address: 0x19123c0 | Name: _ZN3RBX12PartInstance13getMassScriptEP9lua_State
int __fastcall RBX::PartInstance::getMassScript(RBX::PartInstance *this, lua_State *L)
{
  lua_Number v2; // xmm1_8
  RBX::Primitive *px; // rdi
  double v4; // xmm0_8
  float CalculateMass; // xmm0_4

  px = this->primitive.px;
  if ( !*((_QWORD *)px + 17) )
  {
    CalculateMass = RBX::Primitive::getCalculateMass(px);
    goto LABEL_6;
  }
  if ( !*((_BYTE *)px + 236) || (v4 = 0.0, *((RBX::Primitive **)px + 25) == (RBX::Primitive *)((char *)px + 152)) )
  {
    CalculateMass = *((float *)px + 78);
LABEL_6:
    v4 = CalculateMass;
  }
  lua_pushnumber(L, v4, v2);
  return 1;
}


// Address: 0x1912440 | Name: _ZN3RBX12PartInstance17getConnectedPartsEb
boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *__fastcall RBX::PartInstance::getConnectedParts(
        boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *rdi0,
        RBX::PartInstance *this,
        bool recursive)
{
  const RBX::WorldRoot *v5; // rax
  RBX::Instance *Terrain; // r15
  RBX::Primitive *px; // rdi
  RBX::Assembly *PrimitiveAssembly; // rax
  _QWORD *v9; // rbx
  __m128i v10; // xmm0
  _QWORD *v11; // rax
  __int64 v12; // rcx
  std::vector<boost::shared_ptr<RBX::Instance>> *v13; // rbx
  __m128i si128; // xmm0
  _QWORD *v15; // rax
  __int64 v16; // rcx
  volatile signed __int32 *v17; // rbx
  volatile signed __int32 *v18; // rbx
  RBX::Primitive *v19; // rdi
  __int64 v20; // rbx
  __int64 v21; // r13
  __int64 v22; // r14
  __int64 v23; // rax
  RBX::Joint *Joint; // rbp
  std::vector<boost::shared_ptr<RBX::Instance>> *v25; // rbp
  __int64 v26; // rax
  RBX::PartInstance *v27; // rsi
  __m128i v28; // xmm0
  _QWORD *v29; // rax
  __int64 v30; // rcx
  volatile signed __int32 *v31; // rbp
  volatile signed __int32 *v32; // rbp
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *result; // rax
  RBX::Assembly *v34; // rbx
  unsigned __int64 v35; // r8
  boost::detail::sp_counted_base *v36; // rbx
  volatile signed __int32 *v37; // rbx
  volatile signed __int32 *v38; // rbx
  volatile signed __int32 *v39; // rbx
  _QWORD *v40; // rbx
  __int64 v41; // rbp
  _QWORD *v42; // rdi
  _BYTE v43[40]; // [rsp+0h] [rbp-C8h] BYREF
  int v44; // [rsp+28h] [rbp-A0h]
  void *ptr[2]; // [rsp+30h] [rbp-98h]
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > a2; // [rsp+40h] [rbp-88h] BYREF
  __m128i v47; // [rsp+50h] [rbp-78h] BYREF
  boost::arg<1> a1[8]; // [rsp+68h] [rbp-60h] BYREF
  boost::detail::sp_counted_base *pi; // [rsp+70h] [rbp-58h]
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *v50; // [rsp+78h] [rbp-50h]
  boost::_bi::bind_t<void,void (*)(RBX::Primitive *,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > &),boost::_bi::list2<boost::arg<1>,boost::_bi::value<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > > > > v51; // [rsp+80h] [rbp-48h] BYREF

  v50 = rdi0;
  v5 = RBX::WorldRoot::getConstWorldRootIfInWorldRootCheckRefactor(this);
  if ( v5 )
    Terrain = RBX::WorldRoot::getTerrain(v5);
  else
    Terrain = 0;
  boost::make_shared<std::vector<boost::shared_ptr<RBX::Instance>>>();
  if ( recursive )
  {
    px = this->primitive.px;
    if ( px && RBX::Assembly::getPrimitiveAssembly(px) )
    {
      PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(this->primitive.px);
      if ( RBX::Assembly::computeIsGrounded(PrimitiveAssembly) )
      {
        v43[16] = 0;
        *(_OWORD *)&v43[24] = 0x10u;
        v44 = 1065353216;
        *(_OWORD *)ptr = 0;
        v9 = a2.px;
        RBX::shared_from<RBX::PartInstance>(
          (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&v47,
          this);
        v10 = _mm_load_si128(&v47);
        *(__m128i *)v43 = v10;
        v47 = 0;
        v11 = (_QWORD *)*((_QWORD *)a2.px + 1);
        if ( (unsigned __int64)v11 >= *((_QWORD *)a2.px + 2) )
        {
          std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance>>(
            (std::vector<boost::shared_ptr<RBX::Instance>> *)a2.px,
            (boost::shared_ptr<RBX::Instance> *)v43);
        }
        else
        {
          *v11 = v10.m128i_i64[0];
          v11[1] = 0;
          v12 = *(_QWORD *)&v43[8];
          *(_QWORD *)&v43[8] = 0;
          v11[1] = v12;
          *(_QWORD *)v43 = 0;
          v9[1] = v11 + 2;
        }
        v38 = *(volatile signed __int32 **)&v43[8];
        if ( *(_QWORD *)&v43[8] )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v43[8] + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 16LL))(v38);
            if ( !_InterlockedSub(v38 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 24LL))(v38);
          }
        }
        v39 = (volatile signed __int32 *)v47.m128i_i64[1];
        if ( v47.m128i_i64[1] )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(v47.m128i_i64[1] + 8), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 16LL))(v39);
            if ( !_InterlockedSub(v39 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 24LL))(v39);
          }
        }
        *(_QWORD *)v43 = this;
        boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::PartInstance *>,RBX::PartInstance *,boost::hash<RBX::PartInstance *>,std::equal_to<RBX::PartInstance *>>>::emplace_impl<RBX::PartInstance *>(
          (boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::PartInstance *>,RBX::PartInstance *,boost::hash<RBX::PartInstance *>,std::equal_to<RBX::PartInstance *> > > *)&v43[16],
          (const boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::PartInstance *>,RBX::PartInstance *,boost::hash<RBX::PartInstance *>,std::equal_to<RBX::PartInstance *> > >::key_type *)v43,
          (RBX::PartInstance **)v43);
        RBX::PartInstance::getConnectedPartsRecursiveImpl(
          this,
          &a2,
          (boost::unordered::unordered_set<RBX::PartInstance *,boost::hash<RBX::PartInstance *>,std::equal_to<RBX::PartInstance *>,std::allocator<RBX::PartInstance *> > *)&v43[16]);
        v40 = ptr[1];
        if ( ptr[1] )
        {
          if ( *(_QWORD *)&v43[32] )
          {
            v41 = *(_QWORD *)&v43[24];
            v42 = (_QWORD *)*((_QWORD *)ptr[1] + *(_QWORD *)&v43[24]);
            do
            {
              v40[v41] = *v42;
              operator delete(v42);
              --*(_QWORD *)&v43[32];
              v42 = (_QWORD *)v40[v41];
            }
            while ( v42 );
            v40 = ptr[1];
          }
          operator delete(v40);
          *(_OWORD *)ptr = 0;
        }
      }
      else
      {
        v34 = RBX::Assembly::getPrimitiveAssembly(this->primitive.px);
        *(_QWORD *)&a1[0].gap0 = a2.px;
        pi = a2.pn.pi_;
        if ( a2.pn.pi_ )
          _InterlockedAdd(&a2.pn.pi_->use_count_, 1u);
        boost::bind<void,RBX::Primitive *,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>>> &,boost::arg<1>,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>>(
          &v51,
          RBX::getConnectedPartsVisitor,
          (boost::arg<1>)a1,
          (boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >)__PAIR128__(v35, (unsigned __int64)a2.px));
        RBX::Assembly::visitPrimitives<boost::_bi::bind_t<void,void (*)(RBX::Primitive *,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>>> &),boost::_bi::list2<boost::arg<1>,boost::_bi::value<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>>>>>(
          v34,
          *(boost::_bi::bind_t<void,void (*)(RBX::Primitive *,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > &),boost::_bi::list2<boost::arg<1>,boost::_bi::value<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > > > > *)v43);
        v36 = v51.l_.a2_.t_.pn.pi_;
        if ( v51.l_.a2_.t_.pn.pi_ )
        {
          if ( !_InterlockedSub(&v51.l_.a2_.t_.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::_bi::bind_t<void,void (*)(RBX::Primitive *,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > &),boost::_bi::list2<boost::arg<1>,boost::_bi::value<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > > > > *))v36->_vptr$sp_counted_base
             + 2))(
              v36,
              &v51);
            if ( !_InterlockedSub(&v36->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v36->_vptr$sp_counted_base + 3))(v36);
          }
        }
        v37 = (volatile signed __int32 *)pi;
        if ( pi )
        {
          if ( !_InterlockedSub(&pi->use_count_, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, boost::_bi::bind_t<void,void (*)(RBX::Primitive *,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > &),boost::_bi::list2<boost::arg<1>,boost::_bi::value<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > > > > *))(*(_QWORD *)v37 + 16LL))(
              v37,
              &v51);
            if ( !_InterlockedSub(v37 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 24LL))(v37);
          }
        }
      }
    }
  }
  else
  {
    v13 = (std::vector<boost::shared_ptr<RBX::Instance>> *)a2.px;
    RBX::shared_from<RBX::PartInstance>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)v43, this);
    si128 = _mm_load_si128((const __m128i *)v43);
    *(__m128i *)&v43[16] = si128;
    *(_OWORD *)v43 = 0;
    v15 = (_QWORD *)*((_QWORD *)v13 + 1);
    if ( (unsigned __int64)v15 >= *((_QWORD *)v13 + 2) )
    {
      std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance>>(
        v13,
        (boost::shared_ptr<RBX::Instance> *)&v43[16]);
    }
    else
    {
      *v15 = si128.m128i_i64[0];
      v15[1] = 0;
      v16 = *(_QWORD *)&v43[24];
      *(_QWORD *)&v43[24] = 0;
      v15[1] = v16;
      *(_QWORD *)&v43[16] = 0;
      *((_QWORD *)v13 + 1) = v15 + 2;
    }
    v17 = *(volatile signed __int32 **)&v43[24];
    if ( *(_QWORD *)&v43[24] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v43[24] + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
        if ( !_InterlockedSub(v17 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
      }
    }
    v18 = *(volatile signed __int32 **)&v43[8];
    if ( *(_QWORD *)&v43[8] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v43[8] + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
        if ( !_InterlockedSub(v18 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
      }
    }
    v19 = this->primitive.px;
    if ( (int)((*((_QWORD *)v19 + 63) - *((_QWORD *)v19 + 62)) >> 4) > 0 )
    {
      v20 = 0;
      v21 = 8;
      do
      {
        v22 = *(_QWORD *)(*((_QWORD *)v19 + 62) + v21);
        if ( v22 )
        {
          v23 = *(_QWORD *)(v22 + 440);
          if ( v23 )
          {
            if ( Terrain != (RBX::Instance *)(v23 - 128) )
            {
              Joint = RBX::Primitive::getJoint(v19, v20);
              if ( !(*((unsigned int (__fastcall **)(RBX::Joint *))Joint->_vptr$IPipelined + 5))(Joint)
                && (*((unsigned int (__fastcall **)(RBX::Joint *))Joint->_vptr$IPipelined + 7))(Joint) - 1 <= 5 )
              {
                v25 = (std::vector<boost::shared_ptr<RBX::Instance>> *)a2.px;
                v26 = *(_QWORD *)(v22 + 440);
                v27 = (RBX::PartInstance *)(v26 - 128);
                if ( !v26 )
                  v27 = 0;
                RBX::shared_from<RBX::PartInstance>(
                  (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)v43,
                  v27);
                v28 = _mm_load_si128((const __m128i *)v43);
                *(__m128i *)&v43[16] = v28;
                *(_OWORD *)v43 = 0;
                v29 = (_QWORD *)*((_QWORD *)v25 + 1);
                if ( (unsigned __int64)v29 >= *((_QWORD *)v25 + 2) )
                {
                  std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance>>(
                    v25,
                    (boost::shared_ptr<RBX::Instance> *)&v43[16]);
                }
                else
                {
                  *v29 = v28.m128i_i64[0];
                  v29[1] = 0;
                  v30 = *(_QWORD *)&v43[24];
                  *(_QWORD *)&v43[24] = 0;
                  v29[1] = v30;
                  *(_QWORD *)&v43[16] = 0;
                  *((_QWORD *)v25 + 1) = v29 + 2;
                }
                v31 = *(volatile signed __int32 **)&v43[24];
                if ( *(_QWORD *)&v43[24] )
                {
                  if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v43[24] + 8LL), 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 16LL))(v31);
                    if ( !_InterlockedSub(v31 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
                  }
                }
                v32 = *(volatile signed __int32 **)&v43[8];
                if ( *(_QWORD *)&v43[8] )
                {
                  if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v43[8] + 8LL), 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
                    if ( !_InterlockedSub(v32 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
                  }
                }
              }
            }
          }
        }
        ++v20;
        v19 = this->primitive.px;
        v21 += 16;
      }
      while ( v20 < (int)((*((_QWORD *)v19 + 63) - *((_QWORD *)v19 + 62)) >> 4) );
    }
  }
  result = v50;
  *v50 = a2;
  return result;
}


// Address: 0x1912c50 | Name: _ZN3RBX12PartInstance11getRootPartEv
_OWORD *__fastcall RBX::PartInstance::getRootPart(_OWORD *a1, RBX::PartInstance *this)
{
  RBX::Primitive *px; // rdi
  RBX::Assembly *PrimitiveAssembly; // rax
  RBX::Primitive *AssemblyPrimitive; // rax
  __int64 v6; // rax
  RBX::PartInstance *v7; // rsi
  __int128 v9; // [rsp+0h] [rbp-28h] BYREF

  px = this->primitive.px;
  if ( px
    && RBX::Assembly::getPrimitiveAssembly(px)
    && (PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(this->primitive.px),
        (AssemblyPrimitive = RBX::Assembly::getAssemblyPrimitive(PrimitiveAssembly)) != 0) )
  {
    v6 = *((_QWORD *)AssemblyPrimitive + 55);
    v7 = (RBX::PartInstance *)(v6 - 128);
    if ( !v6 )
      v7 = 0;
  }
  else
  {
    v7 = 0;
  }
  RBX::shared_from<RBX::PartInstance>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&v9, v7);
  *a1 = v9;
  return a1;
}


// Address: 0x1912cc0 | Name: _ZN3RBX12PartInstance9getJointsEv
_OWORD *__fastcall RBX::PartInstance::getJoints(_OWORD *a1, RBX::PartInstance *this)
{
  RBX::Primitive *px; // rdi
  int i; // r12d
  RBX::Joint *Joint; // r14
  RBX::IJointOwner *JointOwner; // rbx
  int v7; // eax
  std::vector<boost::shared_ptr<RBX::Instance>> *v8; // rbp
  boost::shared_ptr<RBX::Instance> *v9; // rsi
  __m128 v10; // xmm0
  boost::shared_ptr<RBX::JointInstance> v11; // rax
  boost::detail::sp_counted_base *v12; // rcx
  std::vector<boost::shared_ptr<RBX::Instance>> *v13; // rbp
  __m128 v14; // xmm0
  unsigned __int64 v15; // rax
  boost::detail::sp_counted_base *pi; // rcx
  std::vector<boost::shared_ptr<RBX::Instance>> *v17; // rbp
  __m128 v18; // xmm0
  unsigned __int64 v19; // rax
  boost::detail::sp_counted_base *v20; // rcx
  boost::detail::sp_counted_base *v21; // rbx
  volatile signed __int32 *v22; // rbx
  boost::detail::sp_counted_base *v23; // rbx
  boost::detail::sp_counted_base *v24; // rbx
  _OWORD *result; // rax
  boost::shared_ptr<RBX::Instance> v26; // [rsp+0h] [rbp-68h] BYREF
  boost::shared_ptr<RBX::Instance> v27; // [rsp+10h] [rbp-58h] BYREF
  std::vector<boost::shared_ptr<RBX::Instance>> *v28[2]; // [rsp+20h] [rbp-48h]
  _OWORD *v29; // [rsp+30h] [rbp-38h]

  v29 = a1;
  boost::make_shared<std::vector<boost::shared_ptr<RBX::Instance>>>();
  px = this->primitive.px;
  if ( (int)((*((_QWORD *)px + 63) - *((_QWORD *)px + 62)) >> 4) > 0 )
  {
    for ( i = 0; i < (int)((*((_QWORD *)px + 63) - *((_QWORD *)px + 62)) >> 4); ++i )
    {
      Joint = RBX::Primitive::getJoint(px, i);
      JointOwner = RBX::Joint::getJointOwner(Joint);
      if ( JointOwner )
      {
        v7 = (*((__int64 (__fastcall **)(RBX::Joint *))Joint->_vptr$IPipelined + 7))(Joint);
        if ( v7 == 4 || (unsigned int)(v7 - 1) > 0xA )
        {
          if ( (*((unsigned int (__fastcall **)(RBX::Joint *))Joint->_vptr$IPipelined + 7))(Joint) == 4 )
          {
            v13 = v28[0];
            RBX::shared_from<RBX::Constraints::WeldConstraint>(
              &v27.px,
              (RBX::Constraints::WeldConstraint *)&JointOwner[-16]);
            v14 = (__m128)v27;
            v26 = v27;
            v27 = 0;
            v15 = *((_QWORD *)v13 + 1);
            if ( v15 >= *((_QWORD *)v13 + 2) )
            {
              std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance>>(
                v13,
                &v26);
            }
            else
            {
              _mm_storel_ps((double *)v15, v14);
              *(_QWORD *)(v15 + 8) = 0;
              pi = v26.pn.pi_;
              v26.pn.pi_ = 0;
              *(_QWORD *)(v15 + 8) = pi;
              v26.px = 0;
              *((_QWORD *)v13 + 1) = v15 + 16;
            }
            v23 = v26.pn.pi_;
            if ( v26.pn.pi_ )
            {
              if ( !_InterlockedSub(&v26.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 2))(v23);
                if ( !_InterlockedSub(&v23->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
              }
            }
            v22 = (volatile signed __int32 *)v27.pn.pi_;
            if ( !v27.pn.pi_ )
              goto LABEL_41;
            if ( _InterlockedSub(&v27.pn.pi_->use_count_, 1u) )
              goto LABEL_41;
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
            if ( _InterlockedSub(v22 + 3, 1u) )
              goto LABEL_41;
          }
          else
          {
            if ( (*((unsigned int (__fastcall **)(RBX::Joint *))Joint->_vptr$IPipelined + 7))(Joint) - 12 > 0xD )
              goto LABEL_41;
            v17 = v28[0];
            RBX::shared_from<RBX::Constraints::Constraint>(&v27.px, (RBX::Constraints::Constraint *)&JointOwner[-16]);
            v18 = (__m128)v27;
            v26 = v27;
            v27 = 0;
            v19 = *((_QWORD *)v17 + 1);
            if ( v19 >= *((_QWORD *)v17 + 2) )
            {
              std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance>>(
                v17,
                &v26);
            }
            else
            {
              _mm_storel_ps((double *)v19, v18);
              *(_QWORD *)(v19 + 8) = 0;
              v20 = v26.pn.pi_;
              v26.pn.pi_ = 0;
              *(_QWORD *)(v19 + 8) = v20;
              v26.px = 0;
              *((_QWORD *)v17 + 1) = v19 + 16;
            }
            v24 = v26.pn.pi_;
            if ( v26.pn.pi_ )
            {
              if ( !_InterlockedSub(&v26.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 2))(v24);
                if ( !_InterlockedSub(&v24->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 3))(v24);
              }
            }
            v22 = (volatile signed __int32 *)v27.pn.pi_;
            if ( !v27.pn.pi_ )
              goto LABEL_41;
            if ( _InterlockedSub(&v27.pn.pi_->use_count_, 1u) )
              goto LABEL_41;
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
            if ( _InterlockedSub(v22 + 3, 1u) )
              goto LABEL_41;
          }
        }
        else
        {
          v8 = v28[0];
          v9 = (boost::shared_ptr<RBX::Instance> *)&JointOwner[-21];
          v11 = RBX::shared_from<RBX::JointInstance>((RBX::JointInstance *)&JointOwner[-21]);
          v10 = (__m128)v27;
          v26 = v27;
          v27 = 0;
          v11.px = (boost::shared_ptr<RBX::JointInstance>::element_type *)*((_QWORD *)v8 + 1);
          if ( v11.px >= (boost::shared_ptr<RBX::JointInstance>::element_type *)*((_QWORD *)v8 + 2) )
          {
            v9 = &v26;
            std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance>>(
              v8,
              &v26);
          }
          else
          {
            _mm_storel_ps((double *)v11.px, v10);
            v11.px->weak_this_.px = 0;
            v12 = v26.pn.pi_;
            v26.pn.pi_ = 0;
            v11.px->weak_this_.px = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)v12;
            v26.px = 0;
            *((_QWORD *)v8 + 1) = &v11.px->weak_this_.pn;
          }
          v21 = v26.pn.pi_;
          if ( v26.pn.pi_ )
          {
            if ( !_InterlockedSub(&v26.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::Instance> *, boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base
               + 2))(
                v21,
                v9,
                v11.pn.pi_);
              if ( !_InterlockedSub(&v21->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 3))(v21);
            }
          }
          v22 = (volatile signed __int32 *)v27.pn.pi_;
          if ( !v27.pn.pi_ )
            goto LABEL_41;
          if ( _InterlockedSub(&v27.pn.pi_->use_count_, 1u) )
            goto LABEL_41;
          (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Instance> *, boost::detail::sp_counted_base *))(*(_QWORD *)v22 + 16LL))(
            v22,
            v9,
            v11.pn.pi_);
          if ( _InterlockedSub(v22 + 3, 1u) )
            goto LABEL_41;
        }
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
      }
LABEL_41:
      px = this->primitive.px;
    }
  }
  result = v29;
  *v29 = *(_OWORD *)v28;
  return result;
}


// Address: 0x1913210 | Name: _ZN3RBX12PartInstance21setNetworkOwnerScriptEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::PartInstance::setNetworkOwnerScript(
        RBX::PartInstance *this,
        boost::shared_ptr<RBX::Instance> playerInstance)
{
  char v2; // r14
  __int64 v3; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int (**v5)(void); // r15
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *px; // rax
  __int64 v7; // rax
  RBX::PartInstance *v8; // r12
  char v9; // bp
  const char *v10; // rbx
  char v11; // bp
  const char *v12; // rbx
  RBX::SystemAddress RemoteAddressAsRbxAddress; // rbx
  unsigned int binaryAddress; // ebp
  RBX::Primitive *v15; // rax
  __int64 v16; // rsi
  RBX::SystemAddress v17; // rbx
  RBX::SystemAddress v18; // rsi
  std::runtime_error *exception; // rax
  std::runtime_error *v20; // r14
  const char *v21; // rsi
  std::runtime_error *v22; // r15
  volatile signed __int32 *v23; // [rsp+0h] [rbp-78h]
  char v24; // [rsp+8h] [rbp-70h] BYREF
  _BYTE v25[15]; // [rsp+9h] [rbp-6Fh] BYREF
  void *ptr; // [rsp+18h] [rbp-60h]
  char v27[16]; // [rsp+20h] [rbp-58h] BYREF
  void *v28; // [rsp+30h] [rbp-48h]
  RBX::Primitive *rootPrimitive; // [rsp+40h] [rbp-38h] BYREF

  *(_OWORD *)v27 = 0;
  v28 = 0;
  if ( !RBX::PartInstance::canSetNetworkOwnership(this, &rootPrimitive, (std::string *)v27) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    v20 = exception;
    if ( (v27[0] & 1) != 0 )
      v21 = (const char *)v28;
    else
      v21 = &v27[1];
    std::runtime_error::runtime_error(exception, v21);
    __cxa_throw(
      v20,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v2 = 1;
  if ( !playerInstance.px->_vptr$EventSource )
  {
    v5 = 0;
    v23 = 0;
    goto LABEL_12;
  }
  v3 = *((_QWORD *)playerInstance.px->_vptr$EventSource + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    v5 = playerInstance.px->_vptr$EventSource;
    px = playerInstance.px->weak_this_.px;
    if ( px )
      _InterlockedAdd(
        (volatile signed __int32 *)&px->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
        1u);
    v23 = (volatile signed __int32 *)px;
    if ( v5 )
    {
      v2 = 0;
      goto LABEL_12;
    }
  }
  else
  {
    v23 = 0;
  }
  if ( playerInstance.px->_vptr$EventSource )
  {
    v22 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(v22, "SetNetworkOwner only takes player or 'nil' instance as an argument.");
    __cxa_throw(
      v22,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v5 = 0;
LABEL_12:
  if ( rootPrimitive )
  {
    v7 = *((_QWORD *)rootPrimitive + 55);
    v8 = (RBX::PartInstance *)(v7 - 128);
    if ( !v7 )
      v8 = 0;
  }
  else
  {
    v8 = 0;
  }
  if ( RBX::Players::backendProcessing(this, 0) && RBX::Players::frontendProcessing(this, 0) )
  {
    if ( v23 )
    {
      if ( !_InterlockedSub(v23 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
        if ( !_InterlockedSub(v23 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
      }
    }
    goto LABEL_50;
  }
  if ( RBX::DataModel::get(this) )
  {
    std::to_string((__int64)&v24);
    v9 = v24;
    v10 = (const char *)ptr;
    if ( boost::thread_detail::enter_once_region(&stru_2A5F3F4) )
    {
      if ( (v9 & 1) == 0 )
        v10 = v25;
      RBX::Analytics::Event::trackEvent("Game", "PartInstance_SetNetworkOwnerScript", v10, 0, 0);
      boost::thread_detail::commit_once_region(&stru_2A5F3F4);
    }
    if ( (v24 & 1) != 0 )
      operator delete(ptr);
    if ( v2 )
    {
      std::to_string((__int64)&v24);
      v11 = v24;
      v12 = (const char *)ptr;
      if ( boost::thread_detail::enter_once_region(&stru_2A5F3F4) )
      {
        if ( (v11 & 1) == 0 )
          v12 = v25;
        RBX::Analytics::Event::trackEvent("Game", "PartInstance_SetNetworkOwnerScript_TOSERVER", v12, 0, 0);
        boost::thread_detail::commit_once_region(&stru_2A5F3F4);
      }
      if ( (v24 & 1) != 0 )
        operator delete(ptr);
    }
  }
  if ( !v5 )
  {
    if ( !(_BYTE)byte_29FFCE8 && __cxa_guard_acquire(&byte_29FFCE8) )
    {
      stru_29FFCE0.binaryAddress = 1;
      stru_29FFCE0.port = 0;
      __cxa_guard_release(&byte_29FFCE8);
    }
    RemoteAddressAsRbxAddress = stru_29FFCE0;
    binaryAddress = stru_29FFCE0.binaryAddress;
    if ( !v8 )
      goto LABEL_46;
    goto LABEL_42;
  }
  RemoteAddressAsRbxAddress = RBX::Player::getRemoteAddressAsRbxAddress((const RBX::Player *)v5);
  binaryAddress = RemoteAddressAsRbxAddress.binaryAddress;
  if ( v8 )
  {
LABEL_42:
    v15 = v8->primitive.px;
    if ( *((_BYTE *)v15 + 601) != 1 )
    {
      *((_BYTE *)v15 + 601) = 1;
      if ( RBX::Network::Server::serverIsPresent(v8, 0) )
        RBX::Instance::raisePropertyChanged(v8, &stru_2A5EAC8);
    }
    v16 = *(_QWORD *)&RemoteAddressAsRbxAddress & 0xFFFF00000000LL | binaryAddress;
    v17 = (RBX::SystemAddress)*((_QWORD *)v8->primitive.px + 65);
    RBX::PartInstance::setNetworkOwner(v8, (const RBX::SystemAddress)v16);
    v18 = v17;
    RBX::PartInstance::notifyNetworkOwnerChanged(v8, v18);
  }
LABEL_46:
  if ( v23 )
  {
    if ( !_InterlockedSub(v23 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
      if ( !_InterlockedSub(v23 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
    }
  }
LABEL_50:
  if ( (v27[0] & 1) != 0 )
    operator delete(v28);
}


// Address: 0x1913720 | Name: _ZN3RBX12PartInstance21getNetworkOwnerScriptEv
_OWORD *__fastcall RBX::PartInstance::getNetworkOwnerScript(_OWORD *a1, RBX::PartInstance *this)
{
  char v2; // bp
  const char *v3; // r15
  __int128 v4; // xmm0
  std::runtime_error *exception; // rax
  std::runtime_error *v7; // r14
  const char *v8; // rsi
  char label[16]; // [rsp+0h] [rbp-68h] BYREF
  void *ptr; // [rsp+10h] [rbp-58h]
  char v11[16]; // [rsp+20h] [rbp-48h] BYREF
  void *v12; // [rsp+30h] [rbp-38h]
  RBX::SystemAddress playerAddress; // [rsp+38h] [rbp-30h] BYREF
  RBX::Primitive *rootPrimitive; // [rsp+40h] [rbp-28h] BYREF

  *(_OWORD *)v11 = 0;
  v12 = 0;
  if ( !RBX::PartInstance::canSetNetworkOwnership(this, &rootPrimitive, (std::string *)v11) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    v7 = exception;
    if ( (v11[0] & 1) != 0 )
      v8 = (const char *)v12;
    else
      v8 = &v11[1];
    std::runtime_error::runtime_error(exception, v8);
    __cxa_throw(
      v7,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( RBX::Network::Server::serverIsPresent(this, 1) )
  {
    if ( RBX::DataModel::get(this) )
    {
      std::to_string((__int64)label);
      v2 = label[0];
      v3 = (const char *)ptr;
      if ( boost::thread_detail::enter_once_region(&stru_2A5F3F8) )
      {
        if ( (v2 & 1) == 0 )
          v3 = &label[1];
        RBX::Analytics::Event::trackEvent("Game", "PartInstance_GetNetworkOwnerScript", v3, 0, 0);
        boost::thread_detail::commit_once_region(&stru_2A5F3F8);
      }
      if ( (label[0] & 1) != 0 )
        operator delete(ptr);
    }
    playerAddress = (RBX::SystemAddress)*((_QWORD *)rootPrimitive + 65);
    RBX::Players::findPlayerWithAddress(&playerAddress, this);
    v4 = *(_OWORD *)label;
  }
  else
  {
    if ( RBX::Players::backendProcessing(this, 0) )
      RBX::Players::frontendProcessing(this, 0);
    v4 = 0;
  }
  *a1 = v4;
  if ( (v11[0] & 1) != 0 )
    operator delete(v12);
  return a1;
}


// Address: 0x1913930 | Name: _ZN3RBX12PartInstance23setNetworkOwnershipAutoEv
void __fastcall RBX::PartInstance::setNetworkOwnershipAuto(RBX::PartInstance *this)
{
  __int64 v1; // rax
  RBX::Instance *v2; // rbx
  rbx::signals::slot_base *px; // rax
  std::runtime_error *exception; // rax
  std::runtime_error *v5; // r14
  const char *v6; // rsi
  char v7[16]; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]
  RBX::Primitive *rootPrimitive; // [rsp+20h] [rbp-18h] BYREF

  *(_OWORD *)v7 = 0;
  ptr = 0;
  if ( !RBX::PartInstance::canSetNetworkOwnership(this, &rootPrimitive, (std::string *)v7) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    v5 = exception;
    if ( (v7[0] & 1) != 0 )
      v6 = (const char *)ptr;
    else
      v6 = &v7[1];
    std::runtime_error::runtime_error(exception, v6);
    __cxa_throw(
      v5,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( rootPrimitive )
  {
    v1 = *((_QWORD *)rootPrimitive + 55);
    v2 = (RBX::Instance *)(v1 - 128);
    if ( !v1 )
      v2 = 0;
  }
  else
  {
    v2 = 0;
  }
  px = v2[1].ancestryChangedSignal.head.px;
  if ( BYTE1(px[15].strong.v) )
  {
    BYTE1(px[15].strong.v) = 0;
    if ( RBX::Network::Server::serverIsPresent(v2, 0) )
      RBX::Instance::raisePropertyChanged(v2, &stru_2A5EAC8);
  }
  if ( (v7[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1913a30 | Name: _ZN3RBX12PartInstance23getNetworkOwnershipAutoEv
bool __fastcall RBX::PartInstance::getNetworkOwnershipAuto(RBX::PartInstance *this)
{
  char v1; // bl
  std::runtime_error *exception; // rax
  std::runtime_error *v4; // r14
  const char *v5; // rsi
  char v6[16]; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]
  RBX::Primitive *rootPrimitive; // [rsp+20h] [rbp-18h] BYREF

  *(_OWORD *)v6 = 0;
  ptr = 0;
  if ( !RBX::PartInstance::canSetNetworkOwnership(this, &rootPrimitive, (std::string *)v6) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    v4 = exception;
    if ( (v6[0] & 1) != 0 )
      v5 = (const char *)ptr;
    else
      v5 = &v6[1];
    std::runtime_error::runtime_error(exception, v5);
    __cxa_throw(
      v4,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v1 = *((_BYTE *)rootPrimitive + 601);
  if ( (v6[0] & 1) != 0 )
    operator delete(ptr);
  return v1 == 0;
}


// Address: 0x1913af0 | Name: _ZN3RBX12PartInstance28canSetNetworkOwnershipScriptEv
_OWORD *__fastcall RBX::PartInstance::canSetNetworkOwnershipScript(_OWORD *a1, RBX::PartInstance *this)
{
  bool canSetNetworkOwnership; // r12
  unsigned __int64 v3; // rbp
  const rbx::implementation::type_holder *holder; // rax
  unsigned __int64 v5; // rbp
  const rbx::implementation::type_holder *v6; // rax
  std::vector<RBX::Reflection::Variant> *v8[2]; // [rsp+0h] [rbp-D8h]
  __int128 v9; // [rsp+10h] [rbp-C8h] BYREF
  void *ptr; // [rsp+20h] [rbp-B8h]
  RBX::Primitive *rootPrimitive; // [rsp+30h] [rbp-A8h] BYREF
  RBX::Reflection::Variant __x; // [rsp+38h] [rbp-A0h] BYREF
  unsigned __int64 v13; // [rsp+A8h] [rbp-30h]

  v13 = __readfsqword(0x28u);
  boost::make_shared<RBX::Reflection::Tuple>();
  v9 = 0;
  ptr = 0;
  canSetNetworkOwnership = RBX::PartInstance::canSetNetworkOwnership(this, &rootPrimitive, (std::string *)&v9);
  __x._type = RBX::Reflection::Type::getSingleton<bool>();
  __x.value.holder = 0;
  __x.value.data[0] = canSetNetworkOwnership;
  if ( !(_BYTE)byte_29F1F20 && __cxa_guard_acquire(&byte_29F1F20) )
  {
    *(__m128i *)&xmmword_29F1F08 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::moveConstruct_func);
    qword_29F1F18 = (__int64)rbx::implementation::typed_holder<bool>::destruct_func;
    __cxa_guard_release(&byte_29F1F20);
  }
  __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1F08;
  v3 = *((_QWORD *)v8[0] + 1);
  if ( v3 >= *((_QWORD *)v8[0] + 2) )
  {
    std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v8[0], &__x);
    if ( __x.value.holder )
      __x.value.holder->destruct(__x.value.data);
    if ( !canSetNetworkOwnership )
      goto LABEL_15;
  }
  else
  {
    *(_QWORD *)v3 = __x._type;
    *(_QWORD *)(v3 + 8) = 0;
    if ( __x.value.holder )
    {
      __x.value.holder->moveConstruct(__x.value.data, (char *)(v3 + 16));
      holder = __x.value.holder;
    }
    else
    {
      holder = 0;
    }
    *(_QWORD *)(v3 + 8) = holder;
    if ( __x.value.holder )
    {
      __x.value.holder->destruct(__x.value.data);
      __x.value.holder = 0;
    }
    __x._type = RBX::Reflection::Type::getSingleton<void>();
    if ( __x.value.holder )
    {
      __x.value.holder->destruct(__x.value.data);
      __x.value.holder = 0;
    }
    *((_QWORD *)v8[0] + 1) += 112LL;
    if ( !canSetNetworkOwnership )
    {
LABEL_15:
      __x._type = RBX::Reflection::Type::getSingleton<std::string>();
      __x.value.holder = 0;
      std::string::basic_string(__x.value.data, &v9);
      if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
      {
        *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
        qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
        __cxa_guard_release(&byte_29F1F00);
      }
      __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EE8;
      v5 = *((_QWORD *)v8[0] + 1);
      if ( v5 >= *((_QWORD *)v8[0] + 2) )
      {
        std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v8[0], &__x);
        if ( __x.value.holder )
          __x.value.holder->destruct(__x.value.data);
      }
      else
      {
        *(_QWORD *)v5 = __x._type;
        *(_QWORD *)(v5 + 8) = 0;
        if ( __x.value.holder )
        {
          __x.value.holder->moveConstruct(__x.value.data, (char *)(v5 + 16));
          v6 = __x.value.holder;
        }
        else
        {
          v6 = 0;
        }
        *(_QWORD *)(v5 + 8) = v6;
        if ( __x.value.holder )
        {
          __x.value.holder->destruct(__x.value.data);
          __x.value.holder = 0;
        }
        __x._type = RBX::Reflection::Type::getSingleton<void>();
        if ( __x.value.holder )
        {
          __x.value.holder->destruct(__x.value.data);
          __x.value.holder = 0;
        }
        *((_QWORD *)v8[0] + 1) += 112LL;
      }
    }
  }
  *a1 = *(_OWORD *)v8;
  if ( (v9 & 1) != 0 )
    operator delete(ptr);
  return a1;
}


// Address: 0x1913fb0 | Name: _ZN3RBX12PartInstance15setRootPriorityEi
void __fastcall RBX::PartInstance::setRootPriority(RBX::PartInstance *this, int value)
{
  int v2; // ecx
  int v3; // eax
  RBX::Primitive *px; // rsi
  RBX::World *v6; // rdi

  v2 = 127;
  if ( value < 128 )
    v2 = value;
  v3 = -127;
  if ( v2 > -128 )
    v3 = v2;
  px = this->primitive.px;
  if ( v3 != *((char *)px + 600) )
  {
    *((_BYTE *)px + 600) = v3;
    v6 = (RBX::World *)*((_QWORD *)px + 17);
    if ( v6 )
      RBX::World::onPrimitiveSortChanged(v6, px);
    RBX::Instance::raisePropertyChanged(this, &stru_2A5E7F8);
  }
}


// Address: 0x1914010 | Name: _ZNK3RBX12PartInstance13getCastShadowEv
bool __fastcall RBX::PartInstance::getCastShadow(const RBX::PartInstance *this)
{
  return this->castShadow;
}


// Address: 0x1914020 | Name: _ZNK3RBX12PartInstance9getColor3Ev
RBX::Color3 __fastcall RBX::PartInstance::getColor3(const RBX::PartInstance *this)
{
  G3D::Color3 v3; // [rsp+8h] [rbp-10h] BYREF
  RBX::Color3 result; // 0:xmm0_8.8,8:xmm1_4.4

  G3D::Color3::Color3(&v3, &this->color);
  *(_QWORD *)&result.r = *(_QWORD *)&v3.r;
  result.b = v3.b;
  return result;
}


// Address: 0x1914050 | Name: _ZN3RBX12PartInstance9setColor3ERKN3G3D6Color3E
void __fastcall RBX::PartInstance::setColor3(RBX::PartInstance *this, const RBX::Color3 *value)
{
  int v2; // eax
  int v3; // r8d
  int v4; // edx
  int v5; // ecx
  int v6; // ecx

  v2 = (int)(float)(value->r * 255.0);
  v3 = (int)(float)(value->g * 255.0);
  v4 = (int)(float)(255.0 * value->b);
  v5 = *(unsigned __int16 *)&this->color.r;
  if ( (_BYTE)v2 != (_BYTE)v5
    || (v6 = (this->color.b << 16) | v5, (v6 & 0xFF0000u) >> 16 != (unsigned __int8)v4)
    || (_BYTE)v3 != BYTE1(v6) )
  {
    this->color.r = v2;
    this->color.g = v3;
    this->color.b = v4;
    RBX::Instance::raisePropertyChanged(this, &stru_2A5E958);
    RBX::Instance::raisePropertyChanged(this, &stru_2A5E8A8);
    RBX::Instance::raisePropertyChanged(this, &stru_2A5E900);
  }
}


// Address: 0x1914100 | Name: _ZNK3RBX12PartInstance14getColor3uint8Ev
RBX::Color3uint8 __fastcall RBX::PartInstance::getColor3uint8(const RBX::PartInstance *this)
{
  return (RBX::Color3uint8)(*(unsigned __int16 *)&this->color.r | (this->color.b << 16));
}


// Address: 0x1914120 | Name: _ZN3RBX12PartInstance14setColor3uint8EN3G3D11Color3uint8E
void __fastcall RBX::PartInstance::setColor3uint8(RBX::PartInstance *this, RBX::Color3uint8 value)
{
  if ( value.r != (unsigned __int8)*(_WORD *)&this->color.r
    || (((this->color.b << 16) | *(unsigned __int16 *)&this->color.r) & 0xFFFFFFu) >> 16 != (*(_DWORD *)&value.r
                                                                                           & 0xFFFFFFu) >> 16
    || value.g != (unsigned __int8)HIBYTE(*(_WORD *)&this->color.r) )
  {
    this->color.r = value.r;
    this->color.g = value.g;
    this->color.b = (*(_DWORD *)&value.r & 0xFFFFFFu) >> 16;
    RBX::Instance::raisePropertyChanged(this, &stru_2A5E958);
    RBX::Instance::raisePropertyChanged(this, &stru_2A5E8A8);
    RBX::Instance::raisePropertyChanged(this, &stru_2A5E900);
  }
}


// Address: 0x19141b0 | Name: _ZNK3RBX12PartInstance8getColorEv
RBX::BrickColor __fastcall RBX::PartInstance::getColor(const RBX::PartInstance *this)
{
  int v1; // edi

  v1 = *(unsigned __int16 *)&this->color.r | (this->color.b << 16);
  return RBX::BrickColor::closest((G3D::Color3uint8)v1);
}


// Address: 0x19141f0 | Name: _ZN3RBX12PartInstance23setNetworkOwnershipRuleENS_16NetworkOwnershipE
void __fastcall RBX::PartInstance::setNetworkOwnershipRule(RBX::PartInstance *this, RBX::NetworkOwnership value)
{
  RBX::Primitive *px; // rax

  px = this->primitive.px;
  if ( *((unsigned __int8 *)px + 601) != value )
  {
    *((_BYTE *)px + 601) = value;
    if ( RBX::Network::Server::serverIsPresent(this, 0) )
      RBX::Instance::raisePropertyChanged(this, &stru_2A5EAC8);
  }
}


// Address: 0x1914230 | Name: _ZN3RBX12PartInstance28setLocalTransparencyModifierEf
void __fastcall RBX::PartInstance::setLocalTransparencyModifier(RBX::PartInstance *this, float a2, float value)
{
  if ( this->localTransparencyModifier != a2 )
  {
    this->localTransparencyModifier = a2;
    RBX::Instance::raisePropertyChanged(this, &stru_2A5EB30);
  }
}


// Address: 0x1914290 | Name: _ZN3RBX12PartInstance11setMasslessEb
void __fastcall RBX::PartInstance::setMassless(RBX::PartInstance *this, bool value)
{
  RBX::Primitive *px; // rdi
  char isAccoutrement; // al

  if ( value != this->isMasslessProperty )
  {
    this->isMasslessProperty = value;
    px = this->primitive.px;
    isAccoutrement = 1;
    if ( !value )
      isAccoutrement = this->isAccoutrement;
    RBX::Primitive::setIsMassless(px, isAccoutrement);
    RBX::Instance::raisePropertyChanged(this, &stru_2A5ECE8);
  }
}


// Address: 0x19142f0 | Name: _ZN3RBX12PartInstance15setNetworkOwnerENS_13SystemAddressE
void __fastcall RBX::PartInstance::setNetworkOwner(RBX::PartInstance *this, RBX::SystemAddress value)
{
  bool v2; // bp
  RBX::Primitive *px; // rax
  unsigned __int16 port; // rcx^4
  RBX::SystemAddress v5; // [rsp+8h] [rbp-40h] BYREF
  RBX::SystemAddress v6; // [rsp+10h] [rbp-38h] BYREF
  RBX::SystemAddress right; // [rsp+18h] [rbp-30h] BYREF
  RBX::SystemAddress address; // [rsp+20h] [rbp-28h] BYREF
  RBX::SystemAddress v9; // [rsp+28h] [rbp-20h] BYREF

  v5 = value;
  right = (RBX::SystemAddress)*((_QWORD *)this->primitive.px + 65);
  if ( RBX::SystemAddress::operator!=(&v5, &right) )
  {
    address = RBX::Players::findLocalSimulatorAddress(this);
    if ( RBX::SystemAddress::operator==(&v5, &address) )
      RBX::Primitive::resetPhysPosToLatestNetUpdateRecursiveChildren(this->primitive.px, 0);
    if ( !(_BYTE)byte_29FB3A8 && __cxa_guard_acquire(&byte_29FB3A8) )
    {
      LODWORD(qword_29FB3A0) = -1;
      WORD2(qword_29FB3A0) = -1;
      __cxa_guard_release(&byte_29FB3A8);
    }
    v6 = (RBX::SystemAddress)qword_29FB3A0;
    if ( RBX::SystemAddress::operator!=(&v5, &v6) )
    {
      if ( !(_BYTE)byte_29FFCF8 && __cxa_guard_acquire(&byte_29FFCF8) )
      {
        LODWORD(qword_29FFCF0) = 1;
        WORD2(qword_29FFCF0) = 1;
        __cxa_guard_release(&byte_29FFCF8);
      }
      v9 = (RBX::SystemAddress)qword_29FFCF0;
      v2 = RBX::SystemAddress::operator!=(&v5, &v9);
    }
    else
    {
      v2 = 0;
    }
    this->cachedNetworkOwnerIsSomeoneElse = v2 & RBX::SystemAddress::operator!=(&v5, &address);
    if ( RBX::Network::NetworkOwner::isClient(&address) && RBX::SystemAddress::operator==(&right, &address) )
    {
      v6 = *(RBX::SystemAddress *)&RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
      RBX::IMoving::setLastUpdateTime((RBX::IMoving *)this->gap80, (const RBX::Time *)&v6);
    }
    if ( !(_BYTE)byte_29FFCE8 && __cxa_guard_acquire(&byte_29FFCE8) )
    {
      stru_29FFCE0.binaryAddress = 1;
      stru_29FFCE0.port = 0;
      __cxa_guard_release(&byte_29FFCE8);
    }
    v6 = stru_29FFCE0;
    if ( RBX::SystemAddress::operator!=(&v5, &v6) )
      this->lastNetworkOwnerHash = right.binaryAddress + right.port;
    px = this->primitive.px;
    port = v5.port;
    *((_DWORD *)px + 130) = v5.binaryAddress;
    *((_WORD *)px + 262) = port;
  }
}


// Address: 0x1914520 | Name: _ZN3RBX12PartInstance36getOrCreateNetworkOwnerChangedSignalEb
rbx::remote_signal<void (RBX::SystemAddress)> *__fastcall RBX::PartInstance::getOrCreateNetworkOwnerChangedSignal(
        RBX::PartInstance *this,
        bool create)
{
  return 0;
}


// Address: 0x1914540 | Name: _ZN3RBX12PartInstance20setNetworkIsSleepingEb
void __fastcall RBX::PartInstance::setNetworkIsSleeping(RBX::PartInstance *this, bool value)
{
  RBX::Time v2; // xmm1_8
  RBX::Primitive *px; // r14

  px = this->primitive.px;
  if ( value )
    RBX::Time::now<(RBX::Time::SampleMethod)2>();
  RBX::Primitive::setNetworkIsSleeping(px, value, v2);
}


// Address: 0x1914580 | Name: _ZN3RBX12PartInstance11setDraggingEb
void __fastcall RBX::PartInstance::setDragging(RBX::PartInstance *this, bool value)
{
  RBX::Primitive *px; // rdi

  px = this->primitive.px;
  if ( (value ^ (*((_BYTE *)px + 594) != 0)) == 1 )
  {
    RBX::Primitive::setDragging(px, value);
    RBX::Instance::raisePropertyChanged(this, &stru_2A5F340);
  }
}


// Address: 0x19145e0 | Name: _ZNK3RBX12PartInstance19computeExtentsWorldEv
RBX::Extents *__fastcall RBX::PartInstance::computeExtentsWorld(
        RBX::Extents *__return_ptr retstr,
        const RBX::PartInstance *this)
{
  RBX::Primitive *px; // rax
  __int64 v3; // rcx
  __m128 v4; // xmm0
  float v5; // xmm1_4
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  RBX::Extents v8; // [rsp+8h] [rbp-20h] BYREF

  px = this->primitive.px;
  v3 = *((_QWORD *)px + 18);
  v4 = _mm_mul_ps((__m128)*(unsigned __int64 *)(v3 + 8), *(__m128 *)&stru_3EB1B0.x);
  v5 = *(float *)(v3 + 16) * 0.5;
  _mm_storel_ps((double *)&v8.low.x, _mm_xor_ps(v4, *(__m128 *)&stru_3E4970.x));
  v8.low.z = -v5;
  _mm_storel_ps((double *)&v8.high.x, v4);
  v8.high.z = v5;
  CoordinateFrame = RBX::Primitive::getCoordinateFrame(px);
  RBX::Extents::toWorldSpace(retstr, &v8, CoordinateFrame);
  return retstr;
}


// Address: 0x1914660 | Name: _ZN3RBX12PartInstance19addTouchTransmitterEv
void __fastcall RBX::PartInstance::addTouchTransmitter(RBX::PartInstance *this)
{
  RBX::OnDemandInstance *v1; // r14
  volatile signed __int32 *v2; // rbx
  volatile signed __int32 *v3; // rdi
  RBX::Instance *v4; // [rsp+8h] [rbp-20h]
  volatile signed __int32 *v5; // [rsp+10h] [rbp-18h]

  RBX::Creatable<RBX::Instance>::create<RBX::TouchTransmitter>();
  RBX::Instance::setParentInternal(v4, this, 0);
  if ( v4->parent != this )
  {
LABEL_9:
    v2 = v5;
    goto LABEL_10;
  }
  v1 = RBX::Instance::onDemandWrite(this);
  *((_QWORD *)v1 + 30) = v4;
  v2 = v5;
  v3 = (volatile signed __int32 *)*((_QWORD *)v1 + 31);
  if ( v5 != v3 )
  {
    if ( v5 )
    {
      _InterlockedAdd(v5 + 3, 1u);
      v3 = (volatile signed __int32 *)*((_QWORD *)v1 + 31);
    }
    if ( v3 && !_InterlockedSub(v3 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    *((_QWORD *)v1 + 31) = v5;
    goto LABEL_9;
  }
LABEL_10:
  if ( v2 && !_InterlockedSub(v2 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
    if ( !_InterlockedSub(v2 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  }
}


// Address: 0x1914760 | Name: _ZN3RBX12PartInstance22removeTouchTransmitterEv
void __fastcall RBX::PartInstance::removeTouchTransmitter(RBX::PartInstance *this)
{
  RBX::OnDemandInstance *v2; // rax
  volatile signed __int32 *v3; // rbx
  RBX::OnDemandInstance *v4; // rcx
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  RBX::Instance *v7; // rdi
  RBX::OnDemandInstance *v8; // rax
  volatile signed __int32 *v9; // rdi

  if ( RBX::Instance::onDemandRead(this) )
  {
    v2 = RBX::Instance::onDemandWrite(this);
    v3 = (volatile signed __int32 *)*((_QWORD *)v2 + 31);
    if ( v3 )
    {
      v4 = v2;
      v5 = *((_DWORD *)v3 + 2);
      while ( v5 )
      {
        v6 = v5;
        v5 = _InterlockedCompareExchange(v3 + 2, v5 + 1, v5);
        if ( v6 == v5 )
        {
          v7 = (RBX::Instance *)*((_QWORD *)v4 + 30);
          if ( v7 )
            RBX::Instance::setParentInternal(v7, 0, 1);
          goto LABEL_9;
        }
      }
    }
    v3 = 0;
LABEL_9:
    v8 = RBX::Instance::onDemandWrite(this);
    v9 = (volatile signed __int32 *)*((_QWORD *)v8 + 31);
    *((_OWORD *)v8 + 15) = 0;
    if ( v9 && !_InterlockedSub(v9 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    if ( v3 && !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
}


// Address: 0x1914860 | Name: _ZNK3RBX12PartInstance19hasTouchTransmitterEv
bool __fastcall RBX::PartInstance::hasTouchTransmitter(const RBX::PartInstance *this)
{
  const RBX::OnDemandInstance *v1; // rax
  volatile signed __int32 *v2; // rbx
  const RBX::OnDemandInstance *v3; // rcx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  bool v6; // bp

  if ( RBX::Instance::onDemandRead(this) )
  {
    v1 = RBX::Instance::onDemandRead(this);
    v2 = (volatile signed __int32 *)*((_QWORD *)v1 + 31);
    if ( v2 )
    {
      v3 = v1;
      v4 = *((_DWORD *)v2 + 2);
      while ( v4 )
      {
        v5 = v4;
        v4 = _InterlockedCompareExchange(v2 + 2, v4 + 1, v4);
        if ( v5 == v4 )
        {
          v6 = *((_QWORD *)v3 + 30) != 0;
          if ( !_InterlockedSub(v2 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
            if ( !_InterlockedSub(v2 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
          }
          return v6;
        }
      }
    }
  }
  return 0;
}


// Address: 0x19148e0 | Name: _ZN3RBX12PartInstance25incrementTouchedSlotCountEv
void __fastcall RBX::PartInstance::incrementTouchedSlotCount(RBX::PartInstance *this)
{
  RBX::ContactManager *v1; // rax

  if ( !_InterlockedExchangeAdd((volatile signed __int32 *)RBX::Instance::onDemandWrite(this) + 65, 1u) )
  {
    RBX::PartInstance::addTouchTransmitter(this);
    if ( stru_2A5DB28.value )
    {
      v1 = RBX::WorldRoot::getContactManagerIfInWorldRootCheckRefactor(this);
      if ( v1 )
        RBX::ContactManager::onPrimitiveTouchEventAddRemove(v1, this->primitive.px);
    }
  }
}


// Address: 0x1914930 | Name: _ZN3RBX12PartInstance25decrementTouchedSlotCountEv
void __fastcall RBX::PartInstance::decrementTouchedSlotCount(RBX::PartInstance *this)
{
  RBX::ContactManager *v1; // rax

  if ( !_InterlockedSub((volatile signed __int32 *)RBX::Instance::onDemandWrite(this) + 65, 1u) )
  {
    RBX::PartInstance::removeTouchTransmitter(this);
    if ( stru_2A5DB28.value )
    {
      v1 = RBX::WorldRoot::getContactManagerIfInWorldRootCheckRefactor(this);
      if ( v1 )
        RBX::ContactManager::onPrimitiveTouchEventAddRemove(v1, this->primitive.px);
    }
  }
}


// Address: 0x1914980 | Name: _ZN3RBX12PartInstance12onChildAddedEPNS_8InstanceE
void __fastcall RBX::PartInstance::onChildAdded(RBX::PartInstance *this, RBX::Instance *child)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::OnDemandInstance *v4; // rax

  descriptor = child->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    v4 = RBX::Instance::onDemandWrite(this);
    ++*((_DWORD *)v4 + 64);
  }
}


// Address: 0x19149d0 | Name: _ZN3RBX12PartInstance14onChildRemovedEPNS_8InstanceE
void __fastcall RBX::PartInstance::onChildRemoved(RBX::PartInstance *this, RBX::Instance *child)
{
  const RBX::OnDemandInstance *v3; // rax
  volatile signed __int32 *v4; // rbx
  const RBX::OnDemandInstance *v5; // rcx
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  RBX::Instance *v8; // r12
  RBX::OnDemandInstance *v9; // rax
  volatile signed __int32 *v10; // rdi
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::OnDemandInstance *v13; // rax

  if ( RBX::Instance::onDemandRead(this) )
  {
    v3 = RBX::Instance::onDemandRead(this);
    v4 = (volatile signed __int32 *)*((_QWORD *)v3 + 31);
    if ( v4 )
    {
      v5 = v3;
      v6 = *((_DWORD *)v4 + 2);
      while ( v6 )
      {
        v7 = v6;
        v6 = _InterlockedCompareExchange(v4 + 2, v6 + 1, v6);
        if ( v7 == v6 )
        {
          v8 = (RBX::Instance *)*((_QWORD *)v5 + 30);
          if ( !_InterlockedSub(v4 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
            if ( !_InterlockedSub(v4 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
          }
          if ( v8 != child )
            goto LABEL_15;
          goto LABEL_12;
        }
      }
    }
    if ( !child )
    {
LABEL_12:
      v9 = RBX::Instance::onDemandWrite(this);
      v10 = (volatile signed __int32 *)*((_QWORD *)v9 + 31);
      *((_OWORD *)v9 + 15) = 0;
      if ( v10 && !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
LABEL_15:
  descriptor = child->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    v13 = RBX::Instance::onDemandWrite(this);
    --*((_DWORD *)v13 + 64);
  }
}


// Address: 0x1914ad0 | Name: _ZN3RBX12PartInstance20OnDemandPartInstanceC2EPS0_
void __fastcall RBX::PartInstance::OnDemandPartInstance::OnDemandPartInstance(
        RBX::PartInstance::OnDemandPartInstance *this,
        RBX::PartInstance *owner)
{
  RBX::OnDemandInstance::OnDemandInstance(this);
  *(_QWORD *)this = off_290A3E8;
  *((_QWORD *)this + 35) = 0;
  *((_OWORD *)this + 21) = 0;
  *((_QWORD *)this + 44) = 0;
  *(_OWORD *)((char *)this + 248) = 0;
  *(_OWORD *)((char *)this + 232) = 0;
  *(_OWORD *)((char *)this + 216) = 0;
  *((_QWORD *)this + 33) = 0;
  *(_OWORD *)((char *)this + 312) = 0;
  *(_OWORD *)((char *)this + 296) = 0;
  *((_BYTE *)this + 328) = 0;
  *((_QWORD *)this + 34) = owner;
  *((_QWORD *)this + 36) = owner;
}


// Address: 0x1914b60 | Name: _ZN3RBX12PartInstanceC2ERKN3G3D7Vector3E
void __fastcall RBX::PartInstance::PartInstance(RBX::PartInstance *this, void **vtt, const RBX::Vector3 *initialSize)
{
  float v3; // xmm1_4
  int (**v5)(void); // rax
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  RBX::Primitive *px; // r13

  RBX::PVInstance::PVInstance(this, vtt + 2, "Part");
  v5 = (int (**)(void))vtt[1];
  this->_vptr$EventSource = v5;
  *(_QWORD *)((char *)*(v5 - 3) + (_QWORD)this) = vtt[4];
  this->descriptor = Class_getDescriptorPtr(this);
  RBX::IMoving::IMoving((RBX::IMoving *)this->gap80);
  *(_QWORD *)&this->lastUpdateTime.sec = &off_28931C8;
  this->_vptr$Selectable = (int (**)(void))-1LL;
  this->index2d = -1;
  *(_OWORD *)&this->indexAll = 0;
  v6 = vtt[5];
  *(_QWORD *)&this->displayOrder = v6;
  *(_QWORD *)((char *)&this->displayOrder + *(v6 - 5)) = vtt[6];
  _InterlockedAdd(&dword_2A5F99C, 1u);
  *(_OWORD *)&this->next = 0;
  this->prev = 0;
  v7 = *vtt;
  this->_vptr$EventSource = (int (**)(void))*vtt;
  *(int (***)(void))((char *)&this->_vptr$EventSource + *(v7 - 3)) = (int (**)(void))vtt[7];
  *(_QWORD *)this->gap80 = &off_2909DE0;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_2909E20;
  *(_QWORD *)&this->displayOrder = vtt[8];
  px = (RBX::Primitive *)operator new(0x270u);
  RBX::Primitive::Primitive(px, GEOMETRY_BLOCK);
  this->primitive.px = px;
  this->gfxPart = 0;
  this->cookie = 0;
  *(_OWORD *)&this->networkOwnerTime.sec = 0;
  this->replicationRootPart.pn.pi_ = 0;
  *(_DWORD *)&this->color.r = 27632291;
  *(_OWORD *)&this->transparency = 0;
  *(_DWORD *)&this->cachedNetworkOwnerIsSomeoneElse = 0;
  *(_WORD *)&this->formFactor.data = 257;
  *(_OWORD *)&this->lastNetworkOwnerHash = 0;
  if ( byte_2A34A48 )
  {
    FLog::FastLog(byte_2A34A48, "PartInstance created: %p, primitive: %p", this, px, 0);
    px = this->primitive.px;
  }
  RBX::Primitive::setSurfaceType(px, RBX::NormalId::NORM_Y, STUDS);
  RBX::Primitive::setSurfaceType(this->primitive.px, RBX::NormalId::NORM_Y_NEG, INLET);
  RBX::Primitive::setSize(this->primitive.px, initialSize);
  RBX::Primitive::setFriction(this->primitive.px, v3);
  RBX::Primitive::setElasticity(this->primitive.px, v3);
  RBX::Primitive::setAnchoredProperty(this->primitive.px, 0);
  RBX::Primitive::setPreventCollide(this->primitive.px, 0);
  RBX::Primitive::setOwner(this->primitive.px, (RBX::IMoving *)this->gap80);
  (*((void (__fastcall **)(RBX::PartInstance *, float))this->_vptr$EventSource + 7))(this, 0.5);
}


// Address: 0x1914e70 | Name: _ZN3RBX12PartInstanceC1ERKN3G3D7Vector3E
void __fastcall RBX::PartInstance::PartInstance(RBX::PartInstance *this, const RBX::Vector3 *initialSize)
{
  float v2; // xmm1_4
  RBX::Primitive *px; // r12

  *(_QWORD *)&this->displayOrder = &off_2893238;
  RBX::PVInstance::PVInstance(this, &off_2909EE0, "Part");
  this->_vptr$EventSource = (int (**)(void))off_2909F88;
  *(_QWORD *)&this->displayOrder = &off_290A0E8;
  this->descriptor = Class_getDescriptorPtr(this);
  RBX::IMoving::IMoving((RBX::IMoving *)this->gap80);
  *(_QWORD *)&this->lastUpdateTime.sec = &off_28931C8;
  this->_vptr$Selectable = (int (**)(void))-1LL;
  this->index2d = -1;
  *(_OWORD *)&this->indexAll = 0;
  *(_QWORD *)&this->displayOrder = &off_290A2B8;
  _InterlockedAdd(&dword_2A5F99C, 1u);
  *(_OWORD *)&this->next = 0;
  this->prev = 0;
  this->_vptr$EventSource = (int (**)(void))off_2909AC8;
  *(_QWORD *)this->gap80 = &off_2909DE0;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_2909E20;
  *(_QWORD *)&this->displayOrder = &off_2909E88;
  px = (RBX::Primitive *)operator new(0x270u);
  RBX::Primitive::Primitive(px, GEOMETRY_BLOCK);
  this->primitive.px = px;
  this->gfxPart = 0;
  this->cookie = 0;
  *(_OWORD *)&this->networkOwnerTime.sec = 0;
  this->replicationRootPart.pn.pi_ = 0;
  *(_DWORD *)&this->color.r = 27632291;
  *(_OWORD *)&this->transparency = 0;
  *(_DWORD *)&this->cachedNetworkOwnerIsSomeoneElse = 0;
  *(_WORD *)&this->formFactor.data = 257;
  *(_OWORD *)&this->lastNetworkOwnerHash = 0;
  if ( byte_2A34A48 )
  {
    FLog::FastLog(byte_2A34A48, "PartInstance created: %p, primitive: %p", this, px, 0);
    px = this->primitive.px;
  }
  RBX::Primitive::setSurfaceType(px, RBX::NormalId::NORM_Y, STUDS);
  RBX::Primitive::setSurfaceType(this->primitive.px, RBX::NormalId::NORM_Y_NEG, INLET);
  RBX::Primitive::setSize(this->primitive.px, initialSize);
  RBX::Primitive::setFriction(this->primitive.px, v2);
  RBX::Primitive::setElasticity(this->primitive.px, v2);
  RBX::Primitive::setAnchoredProperty(this->primitive.px, 0);
  RBX::Primitive::setPreventCollide(this->primitive.px, 0);
  RBX::Primitive::setOwner(this->primitive.px, (RBX::IMoving *)this->gap80);
  (*((void (__fastcall **)(RBX::PartInstance *, float))this->_vptr$EventSource + 7))(this, 0.5);
}


// Address: 0x1915180 | Name: _ZN3RBX12PartInstance22setReplicationRootPartEPS0_
void __fastcall RBX::PartInstance::setReplicationRootPart(RBX::PartInstance *this, RBX::PartInstance *rootPart)
{
  RBX::PartInstance *v2; // r15
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  boost::weak_ptr<RBX::PartInstance>::element_type *px; // rcx
  signed __int32 v7; // ett
  RBX::Primitive *RootMovingPrimitive; // rax
  RBX::Assembly *PrimitiveAssembly; // rax
  RBX::Primitive *v10; // rax
  RBX::Assembly *v11; // rax
  boost::detail::sp_counted_base *v12; // r15
  boost::detail::sp_counted_base *v13; // rdi
  boost::weak_ptr<RBX::PartInstance>::element_type *v14; // [rsp+0h] [rbp-28h] BYREF
  boost::detail::sp_counted_base *v15; // [rsp+8h] [rbp-20h]

  v2 = rootPart;
  pi = this->replicationRootPart.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    px = 0;
    while ( use_count )
    {
      v7 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v7 == use_count )
      {
        px = this->replicationRootPart.px;
        if ( px == rootPart )
          goto LABEL_27;
        goto LABEL_6;
      }
    }
    pi = 0;
    if ( rootPart )
      goto LABEL_6;
  }
  else
  {
    pi = 0;
    px = 0;
    if ( rootPart )
    {
LABEL_6:
      if ( px )
      {
        RootMovingPrimitive = RBX::Primitive::getRootMovingPrimitive(px->primitive.px);
        if ( RootMovingPrimitive )
        {
          PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(RootMovingPrimitive);
          if ( PrimitiveAssembly )
            --PrimitiveAssembly->isReplicationRootCnt;
        }
      }
      if ( rootPart && (v10 = RBX::Primitive::getRootMovingPrimitive(rootPart->primitive.px)) != 0 )
      {
        v11 = RBX::Assembly::getPrimitiveAssembly(v10);
        if ( v11 )
          ++v11->isReplicationRootCnt;
      }
      else
      {
        v2 = 0;
      }
      RBX::shared_from<RBX::PartInstance>(&v14, v2);
      this->replicationRootPart.px = v14;
      v12 = v15;
      v13 = this->replicationRootPart.pn.pi_;
      if ( v15 != v13 )
      {
        if ( v15 )
        {
          _InterlockedAdd(&v15->weak_count_, 1u);
          v13 = this->replicationRootPart.pn.pi_;
        }
        if ( v13 && !_InterlockedSub(&v13->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
        this->replicationRootPart.pn.pi_ = v12;
        v12 = v15;
      }
      if ( v12 )
      {
        if ( !_InterlockedSub(&v12->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
          if ( !_InterlockedSub(&v12->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
        }
      }
    }
  }
LABEL_27:
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1915350 | Name: _ZNK3RBX12PartInstance22getReplicationRootPartEv
RBX::PartInstance *__fastcall RBX::PartInstance::getReplicationRootPart(const RBX::PartInstance *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  RBX::PartInstance *px; // r14
  signed __int32 v4; // ett

  pi = this->replicationRootPart.pn.pi_;
  if ( !pi )
    return 0;
  use_count = pi->use_count_;
  px = 0;
  while ( use_count )
  {
    v4 = use_count;
    use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    if ( v4 == use_count )
    {
      px = this->replicationRootPart.px;
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
      return px;
    }
  }
  return px;
}


// Address: 0x19153c0 | Name: _ZN3RBX12PartInstanceD2Ev
void __fastcall RBX::PartInstance::~PartInstance(RBX::PartInstance *this, void **vtt)
{
  _QWORD *v3; // rax
  RBX::IMoving *v4; // r15
  RBX::Time *p_lastUpdateTime; // r12
  boost::detail::sp_counted_base *pi; // rdi
  RBX::Primitive *px; // rdi
  RBX::Intrusive::Set<RBX::PartInstance,RBX::PhysicsService> *container; // rax
  RBX::PhysicsServiceHook *v9; // rcx
  RBX::Intrusive::Set<RBX::PartInstance,RBX::PhysicsService>::NextRef *prev; // rdx

  v3 = *vtt;
  this->_vptr$EventSource = (int (**)(void))*vtt;
  *(int (***)(void))((char *)&this->_vptr$EventSource + *(v3 - 3)) = (int (**)(void))vtt[7];
  v4 = (RBX::IMoving *)this->gap80;
  *(_QWORD *)this->gap80 = &off_2909DE0;
  p_lastUpdateTime = &this->lastUpdateTime;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_2909E20;
  *(_QWORD *)&this->displayOrder = vtt[8];
  if ( byte_2A34A48 )
    FLog::FastLog(byte_2A34A48, "PartInstance destroyed: %p, primitive: %p", this, this->primitive.px, 0);
  rbx::signals::signal_base::~signal_base(&this->primitiveWorldChanging);
  pi = this->replicationRootPart.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  px = this->primitive.px;
  if ( px )
    (*(void (__fastcall **)(RBX::Primitive *))(*(_QWORD *)px + 8LL))(px);
  container = this->_container;
  if ( container )
  {
    v9 = &this->RBX::PhysicsServiceHook;
    prev = this->prev;
    if ( prev )
      prev->next = v9->next;
    if ( v9->next )
      v9->next->prev = prev;
    --container->count;
    *(_OWORD *)&v9->next = 0;
    this->prev = 0;
  }
  _InterlockedSub(&dword_2A5F99C, 1u);
  RBX::IAdornable::~IAdornable((RBX::IAdornable *)p_lastUpdateTime);
  RBX::IMoving::~IMoving(v4);
  RBX::PVInstance::~PVInstance(this, vtt + 2);
}


// Address: 0x1915560 | Name: _ZN3RBX12PartInstanceD1Ev
void __fastcall RBX::PartInstance::~PartInstance(RBX::PartInstance *this)
{
  RBX::PartInstance::~PartInstance(this, &off_2909ED0);
}


// Address: 0x1915570 | Name: _ZTv0_n32_N3RBX12PartInstanceD1Ev
void __fastcall `virtual thunk to'RBX::PartInstance::~PartInstance(RBX::PartInstance *this)
{
  RBX::PartInstance::~PartInstance(
    (RBX::PartInstance *)((char *)this + *((_QWORD *)this->_vptr$EventSource - 4)),
    &off_2909ED0);
}


// Address: 0x1915590 | Name: _ZThn200_N3RBX12PartInstanceD1Ev
void __fastcall `non-virtual thunk to'RBX::PartInstance::~PartInstance(RBX::PartInstance *this)
{
  RBX::PartInstance::~PartInstance((RBX::PartInstance *)((char *)this - 200), &off_2909ED0);
}


// Address: 0x19155b0 | Name: _ZN3RBX12PartInstanceD0Ev
void __fastcall RBX::PartInstance::~PartInstance(RBX::PartInstance *this)
{
  RBX::PartInstance::~PartInstance(this, &off_2909ED0);
  operator delete(this);
}


// Address: 0x19155d0 | Name: _ZTv0_n32_N3RBX12PartInstanceD0Ev
void __fastcall `virtual thunk to'RBX::PartInstance::~PartInstance(RBX::PartInstance *this)
{
  RBX::PartInstance *v1; // rbx

  v1 = (RBX::PartInstance *)((char *)this + *((_QWORD *)this->_vptr$EventSource - 4));
  RBX::PartInstance::~PartInstance(v1, &off_2909ED0);
  operator delete(v1);
}


// Address: 0x1915600 | Name: _ZThn200_N3RBX12PartInstanceD0Ev
void __fastcall `non-virtual thunk to'RBX::PartInstance::~PartInstance(RBX::PartInstance *this)
{
  RBX::PartInstance::~PartInstance((RBX::PartInstance *)((char *)this - 200), &off_2909ED0);
  operator delete((char *)this - 200);
}


// Address: 0x1915630 | Name: _ZN3RBX12PartInstance12initOnDemandEv
RBX::OnDemandInstance *__fastcall RBX::PartInstance::initOnDemand(RBX::PartInstance *this)
{
  char *v1; // rbx

  v1 = (char *)operator new(0x168u);
  RBX::OnDemandInstance::OnDemandInstance((RBX::OnDemandInstance *)v1);
  *(_QWORD *)v1 = off_290A3E8;
  *((_QWORD *)v1 + 35) = 0;
  *((_OWORD *)v1 + 21) = 0;
  *((_QWORD *)v1 + 44) = 0;
  *(_OWORD *)(v1 + 248) = 0;
  *(_OWORD *)(v1 + 232) = 0;
  *(_OWORD *)(v1 + 216) = 0;
  *((_QWORD *)v1 + 33) = 0;
  *(_OWORD *)(v1 + 312) = 0;
  *(_OWORD *)(v1 + 296) = 0;
  v1[328] = 0;
  *((_QWORD *)v1 + 34) = this;
  *((_QWORD *)v1 + 36) = this;
  return (RBX::OnDemandInstance *)v1;
}


// Address: 0x19156e0 | Name: _ZN3RBX12PartInstance21resetNetworkOwnerTimeEd
void __fastcall RBX::PartInstance::resetNetworkOwnerTime(RBX::PartInstance *this, double a2, double extraTime)
{
  this->networkOwnerTime.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec + a2;
}


// Address: 0x1915710 | Name: _ZNK3RBX12PartInstance18networkOwnerTimeUpEv
bool __fastcall RBX::PartInstance::networkOwnerTimeUp(const RBX::PartInstance *this)
{
  return RBX::Time::now<(RBX::Time::SampleMethod)2>().sec > this->networkOwnerTime.sec;
}


// Address: 0x1915730 | Name: _ZN3RBX12PartInstance7setNameERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::PartInstance::setName(RBX::PartInstance *this, const std::string *value)
{
  unsigned __int64 v3; // rax
  char v4; // cl
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rsi
  int v7; // eax
  RBX::Primitive *px; // rdi
  RBX::Primitive::SizeMultiplier v9; // esi

  RBX::Instance::setName(this, value);
  if ( byte_2A34A48 )
  {
    FLog::FastLog(byte_2A34A48, "PartInstance %p named", this);
    if ( byte_2A34A48 )
      FLog::FastLogS(byte_2A34A48, "Name: %s", value);
  }
  v3 = (unsigned __int64)*(unsigned __int8 *)value >> 1;
  v4 = *(_BYTE *)value & 1;
  v5 = *((_QWORD *)value + 1);
  v6 = v5;
  if ( !v4 )
    v6 = (unsigned __int64)*(unsigned __int8 *)value >> 1;
  if ( v6 == 16 )
  {
    if ( !(unsigned int)std::string::compare(value, 0, -1, "HumanoidRootPart", 16) )
    {
      px = this->primitive.px;
      v9 = ROOT_SIZE;
      goto LABEL_17;
    }
    v5 = *((_QWORD *)value + 1);
    v4 = *(_BYTE *)value & 1;
    v3 = (unsigned __int64)*(unsigned __int8 *)value >> 1;
  }
  if ( v4 )
    v3 = v5;
  if ( v3 != 5 )
  {
    px = this->primitive.px;
    goto LABEL_15;
  }
  v7 = std::string::compare(value, 0, -1, "Torso", 5);
  px = this->primitive.px;
  if ( v7 )
  {
LABEL_15:
    v9 = DEFAULT_SIZE;
    goto LABEL_17;
  }
  v9 = TORSO_SIZE;
LABEL_17:
  RBX::Primitive::setSizeMultiplier(px, v9);
}


// Address: 0x1915860 | Name: _ZNK3RBX12PartInstance17worldSnapLocationEv
RBX::CoordinateFrame *__fastcall RBX::PartInstance::worldSnapLocation(
        RBX::CoordinateFrame *__return_ptr retstr,
        const RBX::PartInstance *this)
{
  RBX::Primitive *px; // r14
  __int64 v3; // rax
  __m128 v4; // xmm1
  __m128 v5; // xmm0
  __m128 v6; // xmm1
  __m128 v7; // xmm2
  const RBX::CoordinateFrame *CoordinateFrame; // rbx
  __m128 v9; // xmm3
  __int128 v10; // xmm1
  float v12; // [rsp+8h] [rbp-90h]
  float v13; // [rsp+8h] [rbp-90h]
  float x; // [rsp+Ch] [rbp-8Ch]
  G3D::Matrix3 rkMatrix; // [rsp+10h] [rbp-88h] BYREF
  float v16; // [rsp+34h] [rbp-64h]
  float v17; // [rsp+38h] [rbp-60h]
  float v18; // [rsp+3Ch] [rbp-5Ch]
  __m128 v19; // [rsp+40h] [rbp-58h]
  G3D::Matrix3 v20; // [rsp+58h] [rbp-40h] BYREF

  px = this->primitive.px;
  v3 = *((_QWORD *)px + 18);
  v12 = *(float *)(v3 + 8) * 0.5;
  v4 = (__m128)*(unsigned int *)(v3 + 12);
  v4.m128_f32[0] = v4.m128_f32[0] * 0.5;
  x = *(float *)(v3 + 16) * 0.5;
  v19 = _mm_xor_ps(v4, *(__m128 *)&stru_3E4970.x);
  v5.m128_f32[0] = floorf(v12);
  v6 = _mm_cmple_ss((__m128)0LL, v5);
  v13 = v12
      - (float)(int)(float)(COERCE_FLOAT(_mm_andnot_ps(v6, (__m128)0xBF000000).m128_u32[0] | v6.m128_i32[0] & 0x3F000000)
                          + v5.m128_f32[0]);
  v5.m128_f32[0] = floorf(x);
  v7 = _mm_cmple_ss((__m128)0LL, v5);
  *(_OWORD *)&rkMatrix.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&rkMatrix.elt[1][1] = 0x3F800000u;
  rkMatrix.elt[2][2] = 1.0;
  v16 = v13;
  v17 = v19.m128_f32[0];
  v18 = x
      - (float)(int)(float)(COERCE_FLOAT(_mm_andnot_ps(v7, (__m128)0xBF000000).m128_u32[0] | v7.m128_i32[0] & 0x3F000000)
                          + v5.m128_f32[0]);
  CoordinateFrame = RBX::Primitive::getCoordinateFrame(px);
  G3D::Matrix3::operator*(&v20, &CoordinateFrame->rotation, &rkMatrix);
  v9 = _mm_add_ps(
         (__m128)*(unsigned __int64 *)&CoordinateFrame->translation.x,
         _mm_add_ps(
           _mm_mul_ps(
             _mm_shuffle_ps((__m128)LODWORD(v18), (__m128)LODWORD(v18), 224),
             _mm_unpacklo_ps(
               (__m128)LODWORD(CoordinateFrame->rotation.elt[0][2]),
               (__m128)LODWORD(CoordinateFrame->rotation.elt[1][2]))),
           _mm_add_ps(
             _mm_mul_ps(
               _mm_shuffle_ps((__m128)LODWORD(v17), (__m128)LODWORD(v17), 224),
               _mm_unpacklo_ps(
                 (__m128)LODWORD(CoordinateFrame->rotation.elt[0][1]),
                 (__m128)LODWORD(CoordinateFrame->rotation.elt[1][1]))),
             _mm_mul_ps(
               _mm_shuffle_ps((__m128)LODWORD(v16), (__m128)LODWORD(v16), 224),
               _mm_unpacklo_ps(
                 (__m128)LODWORD(CoordinateFrame->rotation.elt[0][0]),
                 (__m128)LODWORD(CoordinateFrame->rotation.elt[1][0]))))));
  v5.m128_f32[0] = (float)((float)(v18 * CoordinateFrame->rotation.elt[2][2])
                         + (float)((float)(v17 * CoordinateFrame->rotation.elt[2][1])
                                 + (float)(v16 * CoordinateFrame->rotation.elt[2][0])))
                 + CoordinateFrame->translation.z;
  retstr->rotation.elt[2][2] = v20.elt[2][2];
  v10 = *(_OWORD *)&v20.elt[0][0];
  *(_OWORD *)&retstr->rotation.elt[1][1] = *(_OWORD *)&v20.elt[1][1];
  *(_OWORD *)&retstr->rotation.elt[0][0] = v10;
  _mm_storel_ps((double *)&retstr->translation.x, v9);
  LODWORD(retstr->translation.z) = v5.m128_i32[0];
  return retstr;
}


// Address: 0x1915a50 | Name: _ZNK3RBX12PartInstance7alignedEb
bool __fastcall RBX::PartInstance::aligned(const RBX::PartInstance *this, bool useGlobalGridSetting)
{
  float v2; // xmm2_4
  __m128 v3; // xmm0
  const RBX::Vector3 *v4; // rdx
  RBX::CoordinateFrame v6; // [rsp+0h] [rbp-B8h] BYREF
  RBX::CoordinateFrame c1; // [rsp+30h] [rbp-88h] BYREF
  RBX::CoordinateFrame snap; // [rsp+60h] [rbp-58h] BYREF
  __int64 v9; // [rsp+98h] [rbp-20h] BYREF
  float z; // [rsp+A0h] [rbp-18h]
  RBX::Vector3 Grid; // 0:kr00_12.12

  *(_OWORD *)&snap.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&snap.rotation.elt[1][1] = 0x3F800000u;
  snap.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&snap.translation.x, (__m128)0LL);
  snap.translation.z = 0.0;
  *(_OWORD *)&c1.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&c1.rotation.elt[1][1] = 0x3F800000u;
  c1.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&c1.translation.x, (__m128)0LL);
  c1.translation.z = 0.0;
  RBX::PartInstance::worldSnapLocation(&v6, this);
  snap = v6;
  v3.m128_u64[1] = *(_QWORD *)&v6.rotation.elt[0][2];
  if ( useGlobalGridSetting )
  {
    Grid = RBX::DragUtilities::getGrid();
    v3.m128_i32[0] = LODWORD(Grid.x);
    v3.m128_i32[1] = LODWORD(Grid.y);
    _mm_storel_ps((double *)&v9, v3);
    z = Grid.z;
    v4 = (const RBX::Vector3 *)&v9;
  }
  else
  {
    v4 = &grid;
  }
  RBX::Math::snapToGrid(&v6, &snap, v4);
  c1 = v6;
  return RBX::Math::fuzzyEq(&snap, &c1, 0.0000099999997, 0.0000099999997, v2);
}


// Address: 0x1915b90 | Name: _ZNK3RBX12PartInstance13lockedInPlaceEv
bool __fastcall RBX::PartInstance::lockedInPlace(const RBX::PartInstance *this)
{
  int v1; // r12d
  const RBX::Joint *ConstFirstJoint; // rax
  const RBX::Joint *ConstNextJoint; // rbp
  int v4; // ebx
  int v5; // r14d
  RBX::NormalId NormalId; // eax
  int v7; // ecx

  ConstFirstJoint = RBX::Primitive::getConstFirstJoint(this->primitive.px);
  if ( ConstFirstJoint )
  {
    ConstNextJoint = ConstFirstJoint;
    v4 = 0;
    v5 = 0;
    do
    {
      if ( ((*((unsigned int (__fastcall **)(const RBX::Joint *))ConstNextJoint->_vptr$IPipelined + 5))(ConstNextJoint)
         || (*((unsigned int (__fastcall **)(const RBX::Joint *))ConstNextJoint->_vptr$IPipelined + 7))(ConstNextJoint)
          - 1 >= 4)
        && ((*((unsigned int (__fastcall **)(const RBX::Joint *))ConstNextJoint->_vptr$IPipelined + 5))(ConstNextJoint)
         || (*((unsigned int (__fastcall **)(const RBX::Joint *))ConstNextJoint->_vptr$IPipelined + 7))(ConstNextJoint)
          - 5 > 1) )
      {
        v1 = v4;
      }
      else
      {
        NormalId = RBX::Joint::getNormalId(ConstNextJoint, ConstNextJoint->prim0 != this->primitive.px);
        LOBYTE(v7) = 1;
        LOBYTE(v1) = 1;
        if ( NormalId != RBX::NormalId::NORM_Y )
          v1 = v4;
        if ( NormalId != RBX::NormalId::NORM_Y_NEG )
          v7 = v5;
        v5 = v7;
      }
      ConstNextJoint = RBX::Primitive::getConstNextJoint(this->primitive.px, ConstNextJoint);
      v4 = v1;
    }
    while ( ConstNextJoint );
  }
  else
  {
    LOBYTE(v5) = 0;
    LOBYTE(v1) = 0;
  }
  return v1 & v5 & 1;
}


// Address: 0x1915c80 | Name: _ZNK3RBX12PartInstance13reportTouchesEv
bool __fastcall RBX::PartInstance::reportTouches(const RBX::PartInstance *this)
{
  const RBX::OnDemandInstance *v1; // rax
  const RBX::OnDemandInstance *v2; // rcx
  bool result; // al

  v1 = RBX::Instance::onDemandRead(this);
  if ( !v1 )
    return 0;
  v2 = v1;
  result = 1;
  if ( !*((_QWORD *)v2 + 33) && !*((_QWORD *)v2 + 39) )
    return *((_DWORD *)v2 + 64) > 0;
  return result;
}


// Address: 0x1915cc0 | Name: _ZThn128_NK3RBX12PartInstance13reportTouchesEv
void __fastcall `non-virtual thunk to'RBX::PartInstance::reportTouches(const RBX::PartInstance *this)
{
  RBX::Instance::onDemandRead((const RBX::PartInstance *)((char *)this - 128));
}


// Address: 0x1915d00 | Name: _ZN3RBX12PartInstance17primitivesToPartsERKN3G3D5ArrayIPNS_9PrimitiveELi10ELm32EEERNSt3__16vectorIN5boost10shared_ptrIS0_EENS8_9allocatorISC_EEEE
void __fastcall RBX::PartInstance::primitivesToParts(
        const G3D::Array<RBX::Primitive *,10,32> *primitives,
        std::vector<boost::shared_ptr<RBX::PartInstance>> *parts)
{
  unsigned __int64 v3; // r13
  RBX::Primitive *v4; // rax
  __int64 v5; // rax
  RBX::PartInstance *v6; // rsi
  boost::shared_ptr<RBX::PartInstance> *v7; // rax
  boost::shared_ptr<RBX::PartInstance> v8; // xmm0
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::PartInstance> v10[3]; // [rsp+0h] [rbp-38h] BYREF

  if ( primitives->num )
  {
    v3 = 0;
    do
    {
      v4 = primitives->data[v3];
      if ( v4 )
      {
        v5 = *((_QWORD *)v4 + 55);
        v6 = (RBX::PartInstance *)(v5 - 128);
        if ( !v5 )
          v6 = 0;
      }
      else
      {
        v6 = 0;
      }
      RBX::shared_from<RBX::PartInstance>(&v10[0].px, v6);
      v7 = (boost::shared_ptr<RBX::PartInstance> *)*((_QWORD *)parts + 1);
      if ( (unsigned __int64)v7 >= *((_QWORD *)parts + 2) )
      {
        std::vector<boost::shared_ptr<RBX::PartInstance>>::__push_back_slow_path<boost::shared_ptr<RBX::PartInstance>>(
          parts,
          v10);
      }
      else
      {
        v7->pn.pi_ = 0;
        v8 = v10[0];
        v10[0].pn.pi_ = 0;
        *v7 = v8;
        v10[0].px = 0;
        *((_QWORD *)parts + 1) = v7 + 1;
      }
      pi = v10[0].pn.pi_;
      if ( v10[0].pn.pi_ && !_InterlockedSub(&v10[0].pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
      ++v3;
    }
    while ( v3 < (unsigned int)primitives->num );
  }
}


// Address: 0x1915e50 | Name: _ZN3RBX12PartInstance13fromPrimitiveEPNS_9PrimitiveE
RBX::PartInstance *__fastcall RBX::PartInstance::fromPrimitive(RBX::Primitive *p)
{
  __int64 v1; // rcx
  RBX::PartInstance *result; // rax

  if ( !p )
    return 0;
  v1 = *((_QWORD *)p + 55);
  result = (RBX::PartInstance *)(v1 - 128);
  if ( !v1 )
    return 0;
  return result;
}


// Address: 0x1915e70 | Name: _ZN3RBX12PartInstance32findPartDescendentsIncludingSelfEPNS_8InstanceERNSt3__16vectorIN5boost8weak_ptrIS0_EENS3_9allocatorIS7_EEEE
void __fastcall RBX::PartInstance::findPartDescendentsIncludingSelf(
        RBX::Instance *instance,
        std::vector<boost::weak_ptr<RBX::PartInstance>> *parts)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::weak_ptr<RBX::PartInstance> v5; // kr00_16
  unsigned __int64 v6; // rcx
  boost::detail::sp_counted_base *pi; // rdi
  volatile signed __int32 *v8; // r15
  __int64 v9; // r15
  unsigned __int64 i; // rbx
  _QWORD *px; // rax
  boost::weak_ptr<RBX::PartInstance> v12; // [rsp+0h] [rbp-48h] BYREF
  boost::weak_ptr<RBX::PartInstance> v13; // [rsp+18h] [rbp-30h] BYREF

  if ( instance )
  {
    descriptor = instance->descriptor;
    DescriptorPtr = Class_getDescriptorPtr((RBX::PartInstance *)instance);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      RBX::shared_from<RBX::PartInstance>(&v13.px, (RBX::PartInstance *)instance);
      v5 = v13;
      v12 = v13;
      if ( v13.pn.pi_ )
        _InterlockedAdd(&v13.pn.pi_->weak_count_, 1u);
      v6 = *((_QWORD *)parts + 1);
      if ( v6 >= *((_QWORD *)parts + 2) )
      {
        std::vector<boost::weak_ptr<RBX::PartInstance>>::__push_back_slow_path<boost::weak_ptr<RBX::PartInstance>>(
          parts,
          &v12);
        pi = v12.pn.pi_;
        if ( v12.pn.pi_ && !_InterlockedSub(&v12.pn.pi_->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
      else
      {
        v5.pn.pi_->_vptr$sp_counted_base = (int (**)(void))v5.px;
        *(_QWORD *)&v5.pn.pi_->use_count_ = v12.pn.pi_;
        v12 = 0;
        *((_QWORD *)parts + 1) = v5.pn.pi_ + 1;
      }
      v8 = (volatile signed __int32 *)v13.pn.pi_;
      if ( v13.pn.pi_ )
      {
        if ( !_InterlockedSub(&v13.pn.pi_->use_count_, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
          if ( !_InterlockedSub(v8 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
        }
      }
    }
  }
  v9 = 0;
  for ( i = 0; ; ++i )
  {
    px = instance->children.object.px;
    if ( !px || i >= (__int64)(px[1] - *px) >> 4 )
      break;
    RBX::PartInstance::findPartDescendentsIncludingSelf(*(RBX::Instance **)(*px + v9), parts);
    v9 += 16;
  }
}


// Address: 0x1916020 | Name: _ZN3RBX12PartInstance28findHighlightableDescendantsEPNS_8InstanceERNSt3__16vectorIN5boost10shared_ptrIS1_EENS3_9allocatorIS7_EEEE
void __fastcall RBX::PartInstance::findHighlightableDescendants(
        RBX::Instance *instance,
        RBX::Instances *highlightableDescendants)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v4; // r12
  unsigned __int64 i; // rbx
  _QWORD *px; // rax

  if ( !instance
    || (descriptor = instance->descriptor,
        DescriptorPtr = Class_getDescriptorPtr(0),
        *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)) )
  {
    v4 = 0;
    for ( i = 0; ; ++i )
    {
      px = instance->children.object.px;
      if ( !px || i >= (__int64)(px[1] - *px) >> 4 )
        break;
      RBX::PartInstance::findHighlightableDescendantsIncludingSelf(
        *(RBX::Instance **)(*px + v4),
        highlightableDescendants);
      v4 += 16;
    }
  }
}


// Address: 0x19160c0 | Name: _ZN3RBX12PartInstance41findHighlightableDescendantsIncludingSelfEPNS_8InstanceERNSt3__16vectorIN5boost10shared_ptrIS1_EENS3_9allocatorIS7_EEEE
void __fastcall RBX::PartInstance::findHighlightableDescendantsIncludingSelf(
        RBX::Instance *instance,
        RBX::Instances *highlightableDescendants)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v4; // rbx
  RBX::Reflection::ClassDescriptor *v5; // rax
  boost::shared_ptr<RBX::Instance> *v6; // rax
  boost::shared_ptr<RBX::Instance> v7; // xmm0
  boost::shared_ptr<RBX::Instance> *v8; // rax
  boost::shared_ptr<RBX::Instance> v9; // xmm0
  boost::detail::sp_counted_base *v10; // rbx
  boost::detail::sp_counted_base *pi; // r15
  __int64 v12; // r15
  unsigned __int64 i; // rbx
  _QWORD *px; // rax
  boost::shared_ptr<RBX::Instance> v15[3]; // [rsp+0h] [rbp-38h] BYREF

  if ( !instance )
  {
LABEL_18:
    v12 = 0;
    for ( i = 0; ; ++i )
    {
      px = instance->children.object.px;
      if ( !px || i >= (__int64)(px[1] - *px) >> 4 )
        break;
      RBX::PartInstance::findHighlightableDescendantsIncludingSelf(
        *(RBX::Instance **)(*px + v12),
        highlightableDescendants);
      v12 += 16;
    }
    return;
  }
  descriptor = instance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    v4 = instance->descriptor;
    v5 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v4 + 363) - (unsigned int)*((unsigned __int16 *)v5 + 363) <= *((unsigned __int16 *)v5
                                                                                            + 364) )
    {
      RBX::shared_from<RBX::Instance>(&v15[0].px, instance);
      v6 = (boost::shared_ptr<RBX::Instance> *)*((_QWORD *)highlightableDescendants + 1);
      if ( (unsigned __int64)v6 >= *((_QWORD *)highlightableDescendants + 2) )
      {
        std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance>>(
          (std::vector<boost::shared_ptr<RBX::Instance>> *)highlightableDescendants,
          v15);
      }
      else
      {
        v6->pn.pi_ = 0;
        v7 = v15[0];
        v15[0].pn.pi_ = 0;
        *v6 = v7;
        v15[0].px = 0;
        *((_QWORD *)highlightableDescendants + 1) = v6 + 1;
      }
      pi = v15[0].pn.pi_;
      if ( v15[0].pn.pi_ )
      {
        if ( !_InterlockedSub(&v15[0].pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
    }
    goto LABEL_18;
  }
  RBX::shared_from<RBX::Instance>(&v15[0].px, instance);
  v8 = (boost::shared_ptr<RBX::Instance> *)*((_QWORD *)highlightableDescendants + 1);
  if ( (unsigned __int64)v8 >= *((_QWORD *)highlightableDescendants + 2) )
  {
    std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance>>(
      (std::vector<boost::shared_ptr<RBX::Instance>> *)highlightableDescendants,
      v15);
  }
  else
  {
    v8->pn.pi_ = 0;
    v9 = v15[0];
    v15[0].pn.pi_ = 0;
    *v8 = v9;
    v15[0].px = 0;
    *((_QWORD *)highlightableDescendants + 1) = v8 + 1;
  }
  v10 = v15[0].pn.pi_;
  if ( v15[0].pn.pi_ )
  {
    if ( !_InterlockedSub(&v15[0].pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 2))(v10);
      if ( !_InterlockedSub(&v10->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
    }
  }
}


// Address: 0x1916320 | Name: _ZN3RBX12PartInstance25connectedByWeldConstraintEPS0_S1_
bool __fastcall RBX::PartInstance::connectedByWeldConstraint(RBX::PartInstance *pi0, RBX::PartInstance *pi1)
{
  RBX::Primitive *px; // r15
  RBX::Primitive *v3; // r14
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // r12
  RBX::Joint *Joint; // rax

  px = pi0->primitive.px;
  v3 = pi1->primitive.px;
  if ( (int)((*((_QWORD *)px + 63) - *((_QWORD *)px + 62)) >> 4) < (int)((*((_QWORD *)v3 + 63) - *((_QWORD *)v3 + 62)) >> 4) )
    v3 = pi0->primitive.px;
  if ( v3 == px )
    px = pi1->primitive.px;
  v4 = *((_QWORD *)v3 + 62);
  v5 = *((_QWORD *)v3 + 63);
  if ( (int)((unsigned __int64)(v5 - v4) >> 4) > 0 )
  {
    v6 = 0;
    v7 = 8;
    do
    {
      if ( *(RBX::Primitive **)(v4 + v7) == px )
      {
        Joint = RBX::Primitive::getJoint(v3, v6);
        if ( (*((unsigned int (__fastcall **)(RBX::Joint *))Joint->_vptr$IPipelined + 7))(Joint) == 4 )
          return 1;
        v4 = *((_QWORD *)v3 + 62);
        v5 = *((_QWORD *)v3 + 63);
      }
      ++v6;
      v7 += 16;
    }
    while ( v6 < (int)((unsigned __int64)(v5 - v4) >> 4) );
  }
  return 0;
}


// Address: 0x19163f0 | Name: _ZN3RBX12PartInstance18nonNullInWorkspaceERKN5boost10shared_ptrIS0_EE
bool __fastcall RBX::PartInstance::nonNullInWorkspace(const boost::shared_ptr<RBX::PartInstance> *part)
{
  bool v1; // bp

  if ( !part->px || !*((_QWORD *)part->px->primitive.px + 17) )
    return 0;
  v1 = 1;
  if ( RBX::WorldRoot::IsWorldModelRefactorEnabled() )
    return RBX::Workspace::getConstWorkspaceIfInWorkspaceNotWorldRoot(part->px) != 0;
  return v1;
}


// Address: 0x1916440 | Name: _ZN3RBX12PartInstance32partIsLegacyCustomPhysPropertiesEPKS0_
bool __fastcall RBX::PartInstance::partIsLegacyCustomPhysProperties(const RBX::PartInstance *part)
{
  bool result; // al
  RBX::Primitive *px; // rcx
  float v3; // xmm0_4
  float v4; // xmm0_4

  if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)part->primitive.px + 18) + 24LL))(*((_QWORD *)part->primitive.px
                                                                                                + 18)) == 10 )
    return 0;
  px = part->primitive.px;
  if ( **((_BYTE **)px + 73) )
    return 0;
  v3 = *((float *)px + 144);
  if ( v3 == 0.30000001 || (result = 1, (float)((float)(fabs(v3) + 1.0) * 0.000001) >= fabs(v3 + -0.30000001)) )
  {
    v4 = *((float *)px + 145);
    return v4 != 0.5 && (float)((float)(fabs(v4) + 1.0) * 0.000001) < fabs(v4 + -0.5);
  }
  return result;
}


// Address: 0x1916510 | Name: _ZN3RBX25convertPartsToNewGANotifyEPNS_9DataModelE
void __fastcall RBX::convertPartsToNewGANotify(RBX::DataModel *dataModel)
{
  const char *v1; // rdx
  char v2; // [rsp+8h] [rbp-20h] BYREF
  __int64 v3; // [rsp+9h] [rbp-1Fh] BYREF
  void *ptr; // [rsp+18h] [rbp-10h]

  std::to_string((__int64)&v2);
  if ( (v2 & 1) != 0 )
    v1 = (const char *)ptr;
  else
    v1 = (const char *)&v3;
  RBX::Analytics::Event::trackEvent("Game", "PartInstance_ConvertToNewPhysicalProp", v1, 0, 0);
  if ( (v2 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x19165a0 | Name: _ZN3RBX12PartInstance33convertToNewPhysicalPropRecursiveEPNS_8InstanceE
void __fastcall RBX::PartInstance::convertToNewPhysicalPropRecursive(RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  rbx::signals::slot_base *px; // rax
  float v4; // xmm0_4
  float v5; // xmm0_4
  RBX::DataModel *v6; // rax
  RBX::DataModel *v7; // r14
  rbx::signals::slot_base *v8; // rax
  float v9; // xmm1_4
  float v10; // xmm0_4
  __int64 v11; // r14
  unsigned __int64 i; // rbx
  _QWORD *v13; // rax
  char v14[4]; // [rsp+0h] [rbp-48h] BYREF
  float v15; // [rsp+4h] [rbp-44h]
  float v16; // [rsp+8h] [rbp-40h]
  float v17; // [rsp+Ch] [rbp-3Ch]
  __int64 v18; // [rsp+10h] [rbp-38h]
  RBX::PhysicalProperties v19; // [rsp+18h] [rbp-30h] BYREF

  if ( instance )
  {
    descriptor = instance->descriptor;
    DescriptorPtr = Class_getDescriptorPtr((RBX::PartInstance *)instance);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
      && (*(unsigned int (__fastcall **)(rbx::signals::slot_base *))(*(_QWORD *)&instance[1].ancestryChangedSignal.head.px[3].next.px->rbx::intrusive_ptr_target<rbx::signals::slot_base>
                                                                   + 24LL))(instance[1].ancestryChangedSignal.head.px[3].next.px) != 10 )
    {
      px = instance[1].ancestryChangedSignal.head.px;
      if ( !px[14].next.px->strong.v )
      {
        if ( (v4 = *(float *)&px[14].dtor, v4 != 0.30000001)
          && (float)((float)(fabs(v4) + 1.0) * 0.000001) < fabs(v4 + -0.30000001)
          || (v5 = *((float *)&px[14].dtor + 1), v5 != 0.5)
          && (float)((float)(fabs(v5) + 1.0) * 0.000001) < fabs(v5 + -0.5) )
        {
          v6 = RBX::DataModel::get(instance);
          if ( v6 )
          {
            v7 = v6;
            if ( boost::thread_detail::enter_once_region(&stru_2A5F3F0) )
            {
              RBX::convertPartsToNewGANotify(v7);
              boost::thread_detail::commit_once_region(&stru_2A5F3F0);
            }
          }
          RBX::MaterialProperties::getPrimitivePhysicalProperties(
            &v19,
            (RBX::Primitive *)instance[1].ancestryChangedSignal.head.px);
          v8 = instance[1].ancestryChangedSignal.head.px;
          v9 = fmaxf(0.0, *((float *)&v8[14].dtor + 1));
          v10 = fmaxf(0.0, *(float *)&v8[14].dtor);
          v14[0] = 1;
          v15 = fminf(100.0, fmaxf(0.0099999998, v19.density));
          v16 = fminf(1.0, v9);
          v17 = fminf(2.0, v10);
          v18 = 0x3F8000003F800000LL;
          (*((void (__fastcall **)(RBX::Instance *, char *))instance->_vptr$EventSource + 67))(instance, v14);
        }
      }
    }
  }
  v11 = 0;
  for ( i = 0; ; ++i )
  {
    v13 = instance->children.object.px;
    if ( !v13 || i >= (__int64)(v13[1] - *v13) >> 4 )
      break;
    RBX::PartInstance::convertToNewPhysicalPropRecursive(*(RBX::Instance **)(*v13 + v11));
    v11 += 16;
  }
}


// Address: 0x19167f0 | Name: _ZN3RBX12PartInstance42instanceOrChildrenContainsNewCustomPhysicsEPNS_8InstanceE
bool __fastcall RBX::PartInstance::instanceOrChildrenContainsNewCustomPhysics(RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  bool result; // al
  __int64 v5; // rbx
  __int64 i; // r15
  _QWORD *px; // rax
  unsigned __int64 v8; // rcx
  RBX::Instance *v9; // rdi

  if ( !instance
    || (descriptor = instance->descriptor,
        DescriptorPtr = Class_getDescriptorPtr((RBX::PartInstance *)instance),
        *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364))
    || (*(unsigned int (__fastcall **)(rbx::signals::slot_base *))(*(_QWORD *)&instance[1].ancestryChangedSignal.head.px[3].next.px->rbx::intrusive_ptr_target<rbx::signals::slot_base>
                                                                 + 24LL))(instance[1].ancestryChangedSignal.head.px[3].next.px) == 10
    || (result = 1, !instance[1].ancestryChangedSignal.head.px[14].next.px->strong.v) )
  {
    v5 = -1;
    for ( i = 0; ; i += 16 )
    {
      px = instance->children.object.px;
      v8 = px ? (__int64)(px[1] - *px) >> 4 : 0LL;
      if ( ++v5 >= v8 )
        break;
      v9 = *(RBX::Instance **)(*px + i);
      if ( RBX::PartInstance::instanceOrChildrenContainsNewCustomPhysics(v9) )
        return 1;
    }
    return 0;
  }
  return result;
}


// Address: 0x19168b0 | Name: _ZNK3RBX12PartInstance11uiToXmlSizeERKN3G3D7Vector3E
RBX::Vector3 __fastcall RBX::PartInstance::uiToXmlSize(const RBX::PartInstance *this, const RBX::Vector3 *uiSize)
{
  float *v2; // rax
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v2 = (float *)(*((__int64 (__fastcall **)(const RBX::PartInstance *))this->_vptr$EventSource + 44))(this);
  *(_QWORD *)&result.x = _mm_max_ps((__m128)*(unsigned __int64 *)&uiSize->x, (__m128)*(unsigned __int64 *)v2).m128_u64[0];
  result.z = fmaxf(uiSize->z, v2[2]);
  return result;
}


// Address: 0x19168e0 | Name: _ZN3RBX12PartInstance12onCameraNearEf
void __fastcall RBX::PartInstance::onCameraNear(RBX::PartInstance *this, float a2, float distance)
{
  bool v3; // cc
  float localTransparencyModifier; // xmm0_4

  if ( a2 >= 3.0 )
  {
    v3 = a2 >= 6.0;
    localTransparencyModifier = this->localTransparencyModifier;
    if ( v3 )
    {
      if ( localTransparencyModifier != 0.0 )
      {
        this->localTransparencyModifier = 0.0;
        RBX::Instance::raisePropertyChanged(this, &stru_2A5EB30);
      }
    }
    else if ( localTransparencyModifier != 0.5 )
    {
      this->localTransparencyModifier = 0.5;
      RBX::Instance::raisePropertyChanged(this, &stru_2A5EB30);
    }
  }
  else if ( this->localTransparencyModifier != 1.0 )
  {
    this->localTransparencyModifier = 1.0;
    RBX::Instance::raisePropertyChanged(this, &stru_2A5EB30);
  }
}


// Address: 0x1916970 | Name: _ZThn200_N3RBX12PartInstance12onCameraNearEf
void __fastcall `non-virtual thunk to'RBX::PartInstance::onCameraNear(
        RBX::PartInstance *this,
        float a2,
        float distance)
{
  float *v3; // rdi
  bool v4; // cc
  float v5; // xmm0_4

  v3 = (float *)((char *)this - 200);
  if ( a2 >= 3.0 )
  {
    v4 = a2 >= 6.0;
    v5 = v3[73];
    if ( v4 )
    {
      if ( v5 != 0.0 )
      {
        v3[73] = 0.0;
        RBX::Instance::raisePropertyChanged((RBX::Instance *)v3, &stru_2A5EB30);
      }
    }
    else if ( v5 != 0.5 )
    {
      v3[73] = 0.5;
      RBX::Instance::raisePropertyChanged((RBX::Instance *)v3, &stru_2A5EB30);
    }
  }
  else if ( v3[73] != 1.0 )
  {
    v3[73] = 1.0;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)v3, &stru_2A5EB30);
  }
}


// Address: 0x1916a10 | Name: _ZN3RBX12PartInstance14onClumpChangedEv
void __fastcall RBX::PartInstance::onClumpChanged(RBX::PartInstance *this)
{
  RBX::GfxPart *gfxPart; // rdi
  rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *v3; // rbx
  unsigned __int64 v4; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v6; // rbx
  boost::shared_ptr<RBX::Instance> v7; // [rsp+0h] [rbp-38h] BYREF
  boost::shared_ptr<RBX::Instance> args; // [rsp+10h] [rbp-28h] BYREF

  gfxPart = this->gfxPart;
  if ( gfxPart )
    (*(void (__fastcall **)(RBX::GfxPart *, RBX::PartInstance *))(*(_QWORD *)gfxPart + 160LL))(gfxPart, this);
  if ( RBX::Instance::onDemandRead(this) )
  {
    v3 = (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)((char *)RBX::Instance::onDemandWrite(this) + 224);
    RBX::shared_from<RBX::PartInstance>(&v7.px, this);
    args = v7;
    v7 = 0;
    rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::operator()(
      v3,
      (boost::shared_ptr<RBX::Instance>)__PAIR128__(v4, &args));
    pi = args.pn.pi_;
    if ( args.pn.pi_ )
    {
      if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v6 = (volatile signed __int32 *)v7.pn.pi_;
    if ( v7.pn.pi_ )
    {
      if ( !_InterlockedSub(&v7.pn.pi_->use_count_, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
        if ( !_InterlockedSub(v6 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
      }
    }
  }
  RBX::Primitive::clearNetworkPhysicsData(this->primitive.px);
}


// Address: 0x1916b70 | Name: _ZThn128_N3RBX12PartInstance14onClumpChangedEv
void __fastcall `non-virtual thunk to'RBX::PartInstance::onClumpChanged(RBX::PartInstance *this)
{
  RBX::PartInstance::onClumpChanged((RBX::PartInstance *)((char *)this - 128));
}


// Address: 0x1916b80 | Name: _ZN3RBX12PartInstance17onSleepingChangedEb
void __fastcall RBX::PartInstance::onSleepingChanged(RBX::PartInstance *this, bool sleeping)
{
  volatile signed __int32 *v3; // r14
  RBX::OnDemandInstance *v4; // rax
  RBX::GfxPart *gfxPart; // rdi
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v6[5]; // [rsp+0h] [rbp-28h] BYREF

  RBX::shared_from<RBX::PartInstance>(v6, this);
  v3 = (volatile signed __int32 *)v6[1];
  if ( RBX::Instance::onDemandRead(this) )
  {
    v4 = RBX::Instance::onDemandWrite(this);
    rbx::signal<void ()(bool)>::operator()((rbx::signal<void (bool)> *)v4 + 27, sleeping);
  }
  gfxPart = this->gfxPart;
  if ( gfxPart )
    (*(void (__fastcall **)(RBX::GfxPart *, bool, RBX::PartInstance *))(*(_QWORD *)gfxPart + 152LL))(
      gfxPart,
      sleeping,
      this);
  RBX::IAdornable::shouldRenderSetDirty((RBX::IAdornable *)&this->lastUpdateTime);
  if ( v3 && !_InterlockedSub(v3 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
    if ( !_InterlockedSub(v3 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
  }
}


// Address: 0x1916c70 | Name: _ZThn128_N3RBX12PartInstance17onSleepingChangedEb
void __fastcall `non-virtual thunk to'RBX::PartInstance::onSleepingChanged(RBX::PartInstance *this, bool sleeping)
{
  RBX::PartInstance::onSleepingChanged((RBX::PartInstance *)((char *)this - 128), sleeping);
}


// Address: 0x1916c80 | Name: _ZN3RBX12PartInstance17onBuoyancyChangedEb
void __fastcall RBX::PartInstance::onBuoyancyChanged(RBX::PartInstance *this, bool value)
{
  RBX::OnDemandInstance *v2; // rax

  if ( RBX::Instance::onDemandRead(this) )
  {
    v2 = RBX::Instance::onDemandWrite(this);
    rbx::signal<void ()(bool)>::operator()((rbx::signal<void (bool)> *)v2 + 40, value);
  }
}


// Address: 0x1916cc0 | Name: _ZThn128_N3RBX12PartInstance17onBuoyancyChangedEb
void __fastcall `non-virtual thunk to'RBX::PartInstance::onBuoyancyChanged(RBX::PartInstance *this, bool value)
{
  RBX::OnDemandInstance *v2; // rax

  if ( RBX::Instance::onDemandRead((RBX::PartInstance *)((char *)this - 128)) )
  {
    v2 = RBX::Instance::onDemandWrite((RBX::PartInstance *)((char *)this - 128));
    rbx::signal<void ()(bool)>::operator()((rbx::signal<void (bool)> *)v2 + 40, value);
  }
}


// Address: 0x1916d00 | Name: _ZN3RBX12PartInstance19isInContinousMotionEv
bool __fastcall RBX::PartInstance::isInContinousMotion(RBX::PartInstance *this)
{
  RBX::Mechanism *PrimitiveMechanism; // rax
  __int64 v2; // rax
  __int64 v3; // rcx

  PrimitiveMechanism = RBX::Mechanism::getPrimitiveMechanism(this->primitive.px);
  if ( !PrimitiveMechanism )
    return 0;
  v2 = *((_QWORD *)RBX::Mechanism::getMechanismPrimitive(PrimitiveMechanism) + 55);
  v3 = v2 - 128;
  if ( !v2 )
    v3 = 0;
  return RBX::Primitive::getBeingMovedByInterpolator(*(RBX::Primitive **)(v3 + 232));
}


// Address: 0x1916d40 | Name: _ZThn128_N3RBX12PartInstance19isInContinousMotionEv
void __fastcall `non-virtual thunk to'RBX::PartInstance::isInContinousMotion(RBX::PartInstance *this)
{
  RBX::Mechanism *PrimitiveMechanism; // rax
  __int64 v2; // rax
  __int64 v3; // rcx

  PrimitiveMechanism = RBX::Mechanism::getPrimitiveMechanism((RBX::Primitive *)this->ancestryChangedSignal.head.px);
  if ( PrimitiveMechanism )
  {
    v2 = *((_QWORD *)RBX::Mechanism::getMechanismPrimitive(PrimitiveMechanism) + 55);
    v3 = v2 - 128;
    if ( !v2 )
      v3 = 0;
    RBX::Primitive::getBeingMovedByInterpolator(*(RBX::Primitive **)(v3 + 232));
  }
}


// Address: 0x1916d80 | Name: _ZNK3RBX12PartInstance12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::PartInstance::askSetParent(const RBX::PartInstance *this, const RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !instance )
    return 0;
  descriptor = instance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  return *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364);
}


// Address: 0x1916dc0 | Name: _ZN3RBX12PartInstance18fromConstPrimitiveEPKNS_9PrimitiveE
const RBX::PartInstance *__fastcall RBX::PartInstance::fromConstPrimitive(const RBX::Primitive *p)
{
  __int64 v1; // rcx
  const RBX::PartInstance *result; // rax

  if ( !p )
    return 0;
  v1 = *((_QWORD *)p + 55);
  result = (const RBX::PartInstance *)(v1 - 128);
  if ( !v1 )
    return 0;
  return result;
}


// Address: 0x1916e20 | Name: _ZN3RBX12PartInstance12fromAssemblyEPNS_8AssemblyE
RBX::PartInstance *__fastcall RBX::PartInstance::fromAssembly(RBX::Assembly *a)
{
  RBX::Primitive *AssemblyPrimitive; // rax
  __int64 v2; // rcx
  RBX::PartInstance *result; // rax

  AssemblyPrimitive = RBX::Assembly::getAssemblyPrimitive(a);
  if ( !AssemblyPrimitive )
    return 0;
  v2 = *((_QWORD *)AssemblyPrimitive + 55);
  result = (RBX::PartInstance *)(v2 - 128);
  if ( !v2 )
    return 0;
  return result;
}


// Address: 0x1916e50 | Name: _ZN3RBX12PartInstance17fromConstAssemblyEPKNS_8AssemblyE
const RBX::PartInstance *__fastcall RBX::PartInstance::fromConstAssembly(const RBX::Assembly *a)
{
  const RBX::Primitive *ConstAssemblyPrimitive; // rax
  __int64 v2; // rcx
  const RBX::PartInstance *result; // rax

  ConstAssemblyPrimitive = RBX::Assembly::getConstAssemblyPrimitive(a);
  if ( !ConstAssemblyPrimitive )
    return 0;
  v2 = *((_QWORD *)ConstAssemblyPrimitive + 55);
  result = (const RBX::PartInstance *)(v2 - 128);
  if ( !v2 )
    return 0;
  return result;
}


// Address: 0x1916e80 | Name: _ZN3RBX12PartInstance23explicitlyDestroyJointsEv
void __fastcall RBX::PartInstance::explicitlyDestroyJoints(RBX::PartInstance *this)
{
  RBX::WorldRoot *v1; // rax

  v1 = RBX::WorldRoot::getConstWorldRootIfInWorldRootCheckRefactor(this);
  if ( v1 )
    RBX::WorldRoot::destroyAutoJoints(v1, this->primitive.px, 0, 1, 1);
}


// Address: 0x1916eb0 | Name: _ZN3RBX12PartInstance31implicitlyUpdateOrDestroyJointsERKN3G3D15CoordinateFrameE
void __fastcall RBX::PartInstance::implicitlyUpdateOrDestroyJoints(
        RBX::PartInstance *this,
        const RBX::CoordinateFrame *newPartCFrame)
{
  RBX::WorldRoot *v2; // rax
  RBX::WorldRoot *v3; // rbp
  RBX::Primitive *px; // rbx
  int v5; // ebp
  RBX::Joint *Joint; // rax
  RBX::Joint *v7; // r13
  int v8; // eax
  RBX::Primitive *prim0; // r12
  RBX::CoordinateFrame *p_jointCoord0; // r15
  __m128 x_low; // xmm2
  __m128 y_low; // xmm1
  __m128 z_low; // xmm0
  __m128 v14; // xmm4
  const RBX::CoordinateFrame *CoordinateFrame; // r12
  __m128 v16; // xmm2
  __m128 v17; // xmm1
  __m128 v18; // xmm0
  __m128 v19; // xmm3
  __m128 v20; // xmm2
  __m128 v21; // xmm1
  __m128 v22; // xmm0
  __m128 v23; // xmm3
  _BOOL4 v24; // [rsp+Ch] [rbp-ECh]
  G3D::Matrix3 rotation; // [rsp+10h] [rbp-E8h] BYREF
  unsigned __int64 v26; // [rsp+34h] [rbp-C4h] BYREF
  float v27; // [rsp+3Ch] [rbp-BCh]
  RBX::CoordinateFrame v28; // [rsp+40h] [rbp-B8h] BYREF
  G3D::Matrix3 v29; // [rsp+70h] [rbp-88h] BYREF
  unsigned __int64 v30; // [rsp+94h] [rbp-64h] BYREF
  float v31; // [rsp+9Ch] [rbp-5Ch]
  G3D::Matrix3 v32; // [rsp+A0h] [rbp-58h] BYREF

  v2 = RBX::WorldRoot::getConstWorldRootIfInWorldRootCheckRefactor(this);
  if ( v2 )
  {
    v3 = v2;
    px = this->primitive.px;
    RBX::WorldRoot::setGatherWeldReEnableInfo(v2, 1);
    RBX::WorldRoot::disableWeldConstraintsForPrimitive(v3, px);
    if ( (int)((*((_QWORD *)px + 63) - *((_QWORD *)px + 62)) >> 4) > 0 )
    {
      v5 = 0;
      do
      {
        Joint = RBX::Primitive::getJoint(px, v5);
        if ( Joint )
        {
          v7 = Joint;
          v8 = (*((__int64 (__fastcall **)(RBX::Joint *))Joint->_vptr$IPipelined + 7))(Joint);
          if ( v8 != 4
            && (unsigned int)(v8 - 1) <= 0xA
            && !(*((unsigned int (__fastcall **)(RBX::Joint *))v7->_vptr$IPipelined + 5))(v7)
            && (*((unsigned int (__fastcall **)(RBX::Joint *))v7->_vptr$IPipelined + 7))(v7) - 1 <= 5 )
          {
            prim0 = v7->prim0;
            if ( prim0 )
            {
              if ( v7->prim1 )
              {
                *(_OWORD *)&rotation.elt[0][0] = 0x3F800000u;
                *(_OWORD *)&rotation.elt[1][1] = 0x3F800000u;
                rotation.elt[2][2] = 1.0;
                _mm_storel_ps((double *)&v26, (__m128)0LL);
                v27 = 0.0;
                G3D::Matrix3::transpose(&v28.rotation, &newPartCFrame->rotation);
                rotation = v28.rotation;
                G3D::Matrix3::operator-(&v28.rotation, &rotation);
                p_jointCoord0 = &v7->jointCoord0;
                v24 = prim0 != px;
                x_low = (__m128)LODWORD(newPartCFrame->translation.x);
                y_low = (__m128)LODWORD(newPartCFrame->translation.y);
                z_low = (__m128)LODWORD(newPartCFrame->translation.z);
                v14 = _mm_add_ps(
                        _mm_mul_ps(
                          _mm_shuffle_ps(z_low, z_low, 224),
                          _mm_unpacklo_ps(
                            (__m128)LODWORD(v28.rotation.elt[0][2]),
                            (__m128)LODWORD(v28.rotation.elt[1][2]))),
                        _mm_add_ps(
                          _mm_mul_ps(
                            _mm_shuffle_ps(y_low, y_low, 224),
                            _mm_unpacklo_ps(
                              (__m128)LODWORD(v28.rotation.elt[0][1]),
                              (__m128)LODWORD(v28.rotation.elt[1][1]))),
                          _mm_mul_ps(
                            _mm_shuffle_ps(x_low, x_low, 224),
                            _mm_unpacklo_ps(
                              (__m128)LODWORD(v28.rotation.elt[0][0]),
                              (__m128)LODWORD(v28.rotation.elt[1][0])))));
                z_low.m128_f32[0] = (float)(z_low.m128_f32[0] * v28.rotation.elt[2][2])
                                  + (float)((float)(y_low.m128_f32[0] * v28.rotation.elt[2][1])
                                          + (float)(x_low.m128_f32[0] * v28.rotation.elt[2][0]));
                _mm_storel_ps((double *)&v26, v14);
                v27 = z_low.m128_f32[0];
                if ( prim0 == px )
                  p_jointCoord0 = &v7->jointCoord1;
                CoordinateFrame = RBX::Primitive::getCoordinateFrame(*(&v7->prim0 + (prim0 == px)));
                G3D::Matrix3::operator*(&v28.rotation, &rotation, &CoordinateFrame->rotation);
                v16 = (__m128)LODWORD(CoordinateFrame->translation.x);
                v17 = (__m128)LODWORD(CoordinateFrame->translation.y);
                v18 = (__m128)LODWORD(CoordinateFrame->translation.z);
                v19 = _mm_add_ps(
                        (__m128)v26,
                        _mm_add_ps(
                          _mm_mul_ps(
                            _mm_shuffle_ps(v18, v18, 224),
                            _mm_unpacklo_ps((__m128)LODWORD(rotation.elt[0][2]), (__m128)LODWORD(rotation.elt[1][2]))),
                          _mm_add_ps(
                            _mm_mul_ps(
                              _mm_shuffle_ps(v17, v17, 224),
                              _mm_unpacklo_ps((__m128)LODWORD(rotation.elt[0][1]), (__m128)LODWORD(rotation.elt[1][1]))),
                            _mm_mul_ps(
                              _mm_shuffle_ps(v16, v16, 224),
                              _mm_unpacklo_ps((__m128)LODWORD(rotation.elt[0][0]), (__m128)LODWORD(rotation.elt[1][0]))))));
                v18.m128_f32[0] = (float)((float)(v18.m128_f32[0] * rotation.elt[2][2])
                                        + (float)((float)(v17.m128_f32[0] * rotation.elt[2][1])
                                                + (float)(v16.m128_f32[0] * rotation.elt[2][0])))
                                + v27;
                v29 = v28.rotation;
                _mm_storel_ps((double *)&v30, v19);
                v31 = v18.m128_f32[0];
                G3D::Matrix3::operator*(&v32, &v29, &p_jointCoord0->rotation);
                v20 = (__m128)LODWORD(p_jointCoord0->translation.x);
                v21 = (__m128)LODWORD(p_jointCoord0->translation.y);
                v22 = (__m128)LODWORD(p_jointCoord0->translation.z);
                v23 = _mm_add_ps(
                        (__m128)v30,
                        _mm_add_ps(
                          _mm_mul_ps(
                            _mm_shuffle_ps(v22, v22, 224),
                            _mm_unpacklo_ps((__m128)LODWORD(v29.elt[0][2]), (__m128)LODWORD(v29.elt[1][2]))),
                          _mm_add_ps(
                            _mm_mul_ps(
                              _mm_shuffle_ps(v21, v21, 224),
                              _mm_unpacklo_ps((__m128)LODWORD(v29.elt[0][1]), (__m128)LODWORD(v29.elt[1][1]))),
                            _mm_mul_ps(
                              _mm_shuffle_ps(v20, v20, 224),
                              _mm_unpacklo_ps((__m128)LODWORD(v29.elt[0][0]), (__m128)LODWORD(v29.elt[1][0]))))));
                v22.m128_f32[0] = (float)((float)(v22.m128_f32[0] * v29.elt[2][2])
                                        + (float)((float)(v21.m128_f32[0] * v29.elt[2][1])
                                                + (float)(v20.m128_f32[0] * v29.elt[2][0])))
                                + v31;
                v28.rotation = v32;
                _mm_storel_ps((double *)&v28.translation.x, v23);
                LODWORD(v28.translation.z) = v22.m128_i32[0];
                RBX::Joint::setJointCoord(v7, v24, &v28);
              }
            }
          }
        }
        ++v5;
      }
      while ( v5 < (int)((*((_QWORD *)px + 63) - *((_QWORD *)px + 62)) >> 4) );
    }
  }
}


// Address: 0x19172b0 | Name: _ZN3RBX12PartInstance38explicitlyDestroyImplicitSurfaceJointsEv
void __fastcall RBX::PartInstance::explicitlyDestroyImplicitSurfaceJoints(RBX::PartInstance *this)
{
  RBX::World *v1; // rax

  v1 = RBX::WorldRoot::getWorldIfInWorldRootCheckRefactor(this);
  if ( v1 )
    RBX::World::destroyAutoJoints(v1, this->primitive.px, 0);
}


// Address: 0x19172e0 | Name: _ZN3RBX12PartInstance14explicitlyJoinENS_15AutoJoinContextE
void __fastcall RBX::PartInstance::explicitlyJoin(RBX::PartInstance *this, RBX::AutoJoinContext context)
{
  RBX::WorldRoot *v2; // rax
  RBX::WorldRoot *v3; // rbp

  v2 = RBX::WorldRoot::getConstWorldRootIfInWorldRootCheckRefactor(this);
  if ( v2 )
  {
    v3 = v2;
    RBX::WorldRoot::reEnableWeldConstraints(v2);
    RBX::WorldRoot::createAutoJoints(v3, this, 0, 0, context);
  }
}


// Address: 0x1917320 | Name: _ZN3RBX12PartInstance14implicitlyJoinENS_15AutoJoinContextE
void __fastcall RBX::PartInstance::implicitlyJoin(RBX::PartInstance *this, RBX::AutoJoinContext context)
{
  RBX::WorldRoot *v2; // rax

  v2 = RBX::WorldRoot::getConstWorldRootIfInWorldRootCheckRefactor(this);
  if ( v2 )
    RBX::WorldRoot::reEnableWeldConstraints(v2);
}


// Address: 0x1917340 | Name: _ZNK3RBX12PartInstance24computeSurfacesNeedAdornEv
bool __fastcall RBX::PartInstance::computeSurfacesNeedAdorn(const RBX::PartInstance *this)
{
  unsigned __int8 *px; // rax

  px = (unsigned __int8 *)this->primitive.px;
  return (unsigned int)px[604] - 6 < 3
      || (unsigned int)px[605] - 6 <= 2
      || (unsigned int)px[606] - 6 < 3
      || (unsigned int)px[607] - 6 < 3
      || (unsigned int)px[608] - 6 < 3
      || (unsigned int)px[609] - 6 < 3;
}


// Address: 0x19173d0 | Name: _ZN3RBX12PartInstance7getPartEv
RBX::Part *__fastcall RBX::PartInstance::getPart(RBX::Part *__return_ptr retstr, RBX::PartInstance *this)
{
  RBX::Primitive *px; // rax
  RBX::PartType v3; // r15d
  __int64 v4; // rbp
  __int64 v5; // r12
  __m128 v6; // xmm2
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v8; // xmm1
  __int128 v9; // xmm2
  G3D::Color3 v11; // [rsp+0h] [rbp-68h] BYREF
  Vector6<RBX::SurfaceType> v12; // [rsp+10h] [rbp-58h]
  __m128 v13; // [rsp+30h] [rbp-38h]

  px = this->primitive.px;
  *(__m128i *)v12.data = _mm_unpacklo_epi16(
                           _mm_unpacklo_epi8(_mm_cvtsi32_si128(*((_DWORD *)px + 151)), (__m128i)0LL),
                           (__m128i)0LL);
  v12.data[4] = *((unsigned __int8 *)px + 608);
  v12.data[5] = *((unsigned __int8 *)px + 609);
  v3 = (*((unsigned int (__fastcall **)(RBX::PartInstance *))this->_vptr$EventSource + 42))(this);
  v4 = *((_QWORD *)this->primitive.px + 18);
  G3D::Color3::Color3(&v11, &this->color);
  v5 = *(_QWORD *)&v11.r;
  v6 = (__m128)0x3F800000u;
  v6.m128_f32[0] = (float)((float)((float)((float)(1.0 - this->transparency)
                                         * (float)(1.0 - this->localTransparencyModifier))
                                 * flt_48FE78[this->toolEffectCount > 0])
                         + -1.0)
                 + 1.0;
  v13 = _mm_unpacklo_ps((__m128)LODWORD(v11.b), v6);
  CoordinateFrame = RBX::Primitive::getCoordinateFrame(this->primitive.px);
  retstr->type = v3;
  retstr->gridSize = *(G3D::Vector3 *)(v4 + 8);
  *(_QWORD *)&retstr->color.r = v5;
  _mm_storel_ps((double *)&retstr->color.b, v13);
  retstr->surfaceType = v12;
  v8 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
  v9 = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
  *(_OWORD *)&retstr->coordinateFrame.rotation.elt[0][0] = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
  *(_OWORD *)&retstr->coordinateFrame.rotation.elt[1][1] = v8;
  *(_OWORD *)&retstr->coordinateFrame.rotation.elt[2][2] = v9;
  return retstr;
}


// Address: 0x1917510 | Name: _ZN3RBX12PartInstance17onServiceProviderEPNS_15ServiceProviderES2_
// attributes: thunk
void __fastcall RBX::PartInstance::onServiceProvider(
        RBX::PartInstance *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  RBX::Instance::onServiceProvider(this, oldProvider, newProvider);
}


// Address: 0x1917520 | Name: _ZN3RBX12PartInstance20updatePrimitiveStateEv
void __fastcall RBX::PartInstance::updatePrimitiveState(RBX::PartInstance *this)
{
  const RBX::WorldRoot *ConstWorldRootIfInWorldRoot; // rax
  const RBX::WorldRoot *v2; // r14
  RBX::World *v3; // r12
  RBX::Primitive *px; // rbx
  RBX::World *v5; // r13
  bool v6; // al
  bool v7; // bp
  bool v8; // al
  RBX::IMovingManager *v9; // rsi
  RBX::Player *LocalPlayer; // rax
  RBX::Primitive *v11; // rbx
  RBX::SystemAddress *p_LocalSimulatorAddress; // r14
  RBX::SystemAddress v13; // rax
  bool v14; // bl
  RBX::SystemAddress v15; // [rsp+8h] [rbp-50h] BYREF
  RBX::SystemAddress right; // [rsp+10h] [rbp-48h] BYREF
  RBX::SystemAddress v17; // [rsp+18h] [rbp-40h] BYREF
  RBX::SystemAddress LocalSimulatorAddress; // [rsp+20h] [rbp-38h] BYREF

  ConstWorldRootIfInWorldRoot = RBX::WorldRoot::getConstWorldRootIfInWorldRoot(this);
  v2 = ConstWorldRootIfInWorldRoot;
  if ( ConstWorldRootIfInWorldRoot )
    v3 = (RBX::World *)*((_QWORD *)ConstWorldRootIfInWorldRoot + 59);
  else
    v3 = 0;
  px = this->primitive.px;
  v5 = (RBX::World *)*((_QWORD *)px + 17);
  if ( v3 != v5 )
  {
    if ( v5 )
    {
      if ( stru_2A5DB40.value && this->primitiveWorldChanging.head.px )
      {
        if ( RBX::Instance::onDemandRead(this) )
          v6 = *((_BYTE *)RBX::Instance::onDemandRead(this) + 328) != 0;
        else
          v6 = 0;
        rbx::signal<void ()(bool)>::operator()(&this->primitiveWorldChanging, v6);
        px = this->primitive.px;
      }
      v7 = 0;
      RBX::IMoving::setMovingManager((RBX::IMoving *)this->gap80, 0);
      if ( RBX::Instance::onDemandRead(this) )
        v7 = *((_BYTE *)RBX::Instance::onDemandRead(this) + 328) != 0;
      RBX::World::removePrimitive(v5, px, v7);
    }
    if ( v3 )
    {
      RBX::World::insertPrimitive(v3, this->primitive.px);
      if ( stru_2A5DB40.value && this->primitiveWorldChanging.head.px )
      {
        if ( RBX::Instance::onDemandRead(this) )
          v8 = *((_BYTE *)RBX::Instance::onDemandRead(this) + 328) != 0;
        else
          v8 = 0;
        rbx::signal<void ()(bool)>::operator()(&this->primitiveWorldChanging, v8);
      }
      if ( RBX::Primitive::computeIsGrounded(this->primitive.px) )
        RBX::IMoving::forceSleep((RBX::IMoving *)this->gap80);
      v9 = (RBX::IMovingManager *)((char *)v2 + 352);
      if ( !v2 )
        v9 = 0;
      RBX::IMoving::setMovingManager((RBX::IMoving *)this->gap80, v9);
      LocalSimulatorAddress = RBX::Players::findLocalSimulatorAddress(this);
      v17 = (RBX::SystemAddress)*((_QWORD *)this->primitive.px + 65);
      if ( !(_BYTE)byte_29FB3A8 && __cxa_guard_acquire(&byte_29FB3A8) )
      {
        LODWORD(qword_29FB3A0) = -1;
        WORD2(qword_29FB3A0) = -1;
        __cxa_guard_release(&byte_29FB3A8);
      }
      right = (RBX::SystemAddress)qword_29FB3A0;
      if ( RBX::SystemAddress::operator==(&v17, &right) )
      {
        LocalPlayer = RBX::Players::findLocalPlayer(this);
        v11 = this->primitive.px;
        if ( LocalPlayer )
        {
          p_LocalSimulatorAddress = &LocalSimulatorAddress;
        }
        else
        {
          p_LocalSimulatorAddress = (RBX::SystemAddress *)&qword_29FFCF0;
          if ( !(_BYTE)byte_29FFCF8 && __cxa_guard_acquire(&byte_29FFCF8) )
          {
            LODWORD(qword_29FFCF0) = 1;
            WORD2(qword_29FFCF0) = 1;
            __cxa_guard_release(&byte_29FFCF8);
          }
        }
        v13 = *p_LocalSimulatorAddress;
        *((_DWORD *)v11 + 130) = *p_LocalSimulatorAddress;
        *((_WORD *)v11 + 262) = v13.port;
      }
      v15 = (RBX::SystemAddress)*((_QWORD *)this->primitive.px + 65);
      if ( !(_BYTE)byte_29FB3A8 && __cxa_guard_acquire(&byte_29FB3A8) )
      {
        LODWORD(qword_29FB3A0) = -1;
        WORD2(qword_29FB3A0) = -1;
        __cxa_guard_release(&byte_29FB3A8);
      }
      v17 = (RBX::SystemAddress)qword_29FB3A0;
      if ( RBX::SystemAddress::operator!=(&v15, &v17) )
      {
        if ( !(_BYTE)byte_29FFCF8 )
        {
          if ( __cxa_guard_acquire(&byte_29FFCF8) )
          {
            LODWORD(qword_29FFCF0) = 1;
            WORD2(qword_29FFCF0) = 1;
            __cxa_guard_release(&byte_29FFCF8);
          }
        }
        right = (RBX::SystemAddress)qword_29FFCF0;
        v14 = RBX::SystemAddress::operator!=(&v15, &right);
      }
      else
      {
        v14 = 0;
      }
      this->cachedNetworkOwnerIsSomeoneElse = v14 & RBX::SystemAddress::operator!=(&v15, &LocalSimulatorAddress);
    }
  }
}


// Address: 0x19178a0 | Name: _ZNK3RBX12PartInstance32getIsCurrentlyStreamRemovingPartEv
bool __fastcall RBX::PartInstance::getIsCurrentlyStreamRemovingPart(const RBX::PartInstance *this)
{
  return RBX::Instance::onDemandRead(this) && *((_BYTE *)RBX::Instance::onDemandRead(this) + 328) != 0;
}


// Address: 0x19178d0 | Name: _ZN3RBX12PartInstance17onAncestorChangedERKNS_15AncestorChangedE
void __fastcall RBX::PartInstance::onAncestorChanged(RBX::PartInstance *this, const RBX::AncestorChanged *event)
{
  bool v2; // al
  unsigned int cookie; // ebp
  RBX::Instance *parent; // rbx
  unsigned int v5; // eax
  RBX::GfxPart *gfxPart; // rdi

  RBX::Instance::onAncestorChanged(this, event);
  RBX::Accoutrement::onPartInstanceParentChanged(this, event);
  if ( !stru_2A5DB40.value && this->primitiveWorldChanging.head.px )
  {
    if ( RBX::Instance::onDemandRead(this) )
      v2 = *((_BYTE *)RBX::Instance::onDemandRead(this) + 328) != 0;
    else
      v2 = 0;
    rbx::signal<void ()(bool)>::operator()(&this->primitiveWorldChanging, v2);
  }
  RBX::PartInstance::updatePrimitiveState(this);
  cookie = this->cookie;
  parent = this->parent;
  if ( parent )
  {
    while ( !RBX::Humanoid::modelIsCharacter(parent) )
    {
      parent = parent->parent;
      if ( !parent )
      {
        v5 = this->cookie & 0xFFFFFFFD;
        goto LABEL_13;
      }
    }
    v5 = this->cookie | 2;
  }
  else
  {
    v5 = cookie & 0xFFFFFFFD;
  }
LABEL_13:
  this->cookie = v5;
  if ( cookie != v5 )
  {
    gfxPart = this->gfxPart;
    if ( gfxPart )
      (*(void (__fastcall **)(RBX::GfxPart *))(*(_QWORD *)gfxPart + 104LL))(gfxPart);
  }
}


// Address: 0x19179c0 | Name: _ZN3RBX12PartInstance20updateHumanoidCookieEv
void __fastcall RBX::PartInstance::updateHumanoidCookie(RBX::PartInstance *this)
{
  unsigned int cookie; // ebp
  RBX::Instance *parent; // rbx
  RBX::Humanoid *v3; // rax
  unsigned int v4; // ecx
  bool v5; // al
  unsigned int v6; // edx
  unsigned int v7; // ecx
  RBX::GfxPart *gfxPart; // rdi

  cookie = this->cookie;
  parent = this->parent;
  if ( parent )
  {
    do
    {
      v3 = RBX::Humanoid::modelIsCharacter(parent);
      if ( v3 )
        break;
      parent = parent->parent;
    }
    while ( parent );
    v4 = this->cookie;
    v5 = v3 == 0;
  }
  else
  {
    v5 = 1;
    v4 = this->cookie;
  }
  v6 = v4 & 0xFFFFFFFD;
  v7 = v4 | 2;
  if ( v5 )
    v7 = v6;
  this->cookie = v7;
  gfxPart = this->gfxPart;
  if ( gfxPart )
  {
    if ( cookie != v7 )
      (*(void (__fastcall **)(RBX::GfxPart *))(*(_QWORD *)gfxPart + 104LL))(gfxPart);
  }
}


// Address: 0x1917a40 | Name: _ZNK3RBX12PartInstance19shouldRender3dAdornEv
bool __fastcall RBX::PartInstance::shouldRender3dAdorn(const RBX::PartInstance *this)
{
  unsigned __int8 *px; // rax
  bool v2; // cl
  bool result; // al

  if ( (float)(1.0
             - (float)((float)((float)(1.0 - this->transparency) * (float)(1.0 - this->localTransparencyModifier))
                     * flt_48FE78[this->toolEffectCount > 0])) >= 1.0 )
    return 0;
  px = (unsigned __int8 *)this->primitive.px;
  v2 = (unsigned int)px[604] - 6 >= 3
    && (unsigned int)px[605] - 6 >= 3
    && (unsigned int)px[606] - 6 >= 3
    && (unsigned int)px[607] - 6 >= 3
    && (unsigned int)px[608] - 6 >= 3
    && (unsigned int)px[609] - 6 > 2;
  result = 1;
  if ( v2
    && !((unsigned __int8)byte_2A5DB5F
       | (unsigned __int8)(byte_2A5DB5E
                         | byte_2A5DB5D
                         | unk_2A9446D
                         | unk_2A9446C
                         | byte_2A5DB5C
                         | byte_2A5DB5B
                         | byte_2A5DB59
                         | byte_2A5DB5A
                         | byte_2A5DB58
                         | byte_2A5DB57
                         | byte_2A5DB56
                         | byte_2A5DB54
                         | byte_2A5DB55)) )
  {
    return unk_2A5FE6D & stru_2A5DA90.value;
  }
  return result;
}


// Address: 0x1917b70 | Name: _ZNK3RBX12PartInstance17getTransparencyUiEv
float __fastcall RBX::PartInstance::getTransparencyUi(const RBX::PartInstance *this)
{
  return 1.0
       - (float)((float)((float)(1.0 - this->transparency) * (float)(1.0 - this->localTransparencyModifier))
               * flt_48FE78[this->toolEffectCount > 0]);
}


// Address: 0x1917bb0 | Name: _ZThn160_NK3RBX12PartInstance19shouldRender3dAdornEv
void __fastcall `non-virtual thunk to'RBX::PartInstance::shouldRender3dAdorn(const RBX::PartInstance *this)
{
  RBX::PartInstance::shouldRender3dAdorn((const RBX::PartInstance *)((char *)this - 160));
}


// Address: 0x1917bc0 | Name: _ZN3RBX12PartInstance13render3dAdornEPNS_5AdornE
void __fastcall RBX::PartInstance::render3dAdorn(RBX::PartInstance *this, RBX::Adorn *adorn)
{
  __m128 v2; // xmm2
  __m128 r_low; // xmm1
  __m128 b_low; // xmm0
  RBX::PartInstance *v5; // rbp
  RBX::Primitive *px; // rax
  RBX::Adorn *v7; // r12
  Vector6<RBX::SurfaceType>::$6DCA4632691BE7DD1CF9833283A8B8A0 v8; // r15d
  Vector6<RBX::SurfaceType>::$6DCA4632691BE7DD1CF9833283A8B8A0 v9; // r14d
  RBX::PartType v10; // r12d
  __int64 v11; // rbp
  __int64 v12; // rbx
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int64 v14; // rcx
  const G3D::Color3 *v15; // rax
  RBX::Primitive **p_px; // rbx
  RBX::Assembly *PrimitiveAssembly; // rax
  const G3D::Color3 *v18; // rax
  float b; // r12d
  int (**v20)(void); // rax
  RBX::Primitive *v21; // rcx
  Vector6<RBX::SurfaceType>::$6DCA4632691BE7DD1CF9833283A8B8A0 v22; // ebp
  Vector6<RBX::SurfaceType>::$6DCA4632691BE7DD1CF9833283A8B8A0 v23; // r13d
  RBX::PartType v24; // ebx
  __int64 v25; // r14
  __int64 v26; // r15
  __m128 v27; // xmm1
  const RBX::CoordinateFrame *v28; // rax
  RBX::Assembly *v29; // rax
  const G3D::Color3 *v30; // rax
  float v31; // r12d
  int (**v32)(void); // rax
  RBX::Primitive *v33; // rcx
  Vector6<RBX::SurfaceType>::$6DCA4632691BE7DD1CF9833283A8B8A0 v34; // ebp
  Vector6<RBX::SurfaceType>::$6DCA4632691BE7DD1CF9833283A8B8A0 v35; // r13d
  RBX::PartType v36; // ebx
  __int64 v37; // r14
  __int64 v38; // r15
  __m128 v39; // xmm1
  const RBX::CoordinateFrame *v40; // rax
  RBX::Primitive *v41; // rax
  Vector6<RBX::SurfaceType>::$6DCA4632691BE7DD1CF9833283A8B8A0 v42; // r15d
  Vector6<RBX::SurfaceType>::$6DCA4632691BE7DD1CF9833283A8B8A0 v43; // r14d
  RBX::PartType v44; // r12d
  __int64 v45; // rbx
  __int64 v46; // r13
  __m128 v47; // xmm0
  float v48; // xmm2_4
  const RBX::CoordinateFrame *v49; // rax
  __int128 v50; // xmm1
  const RBX::CoordinateFrame *v51; // rax
  RBX::NormalId ClosestObjectNormalId; // ebx
  const G3D::Color3 *v53; // rax
  float v54; // xmm0_4
  float v55; // xmm3_4
  int (**v56)(void); // rax
  RBX::Primitive *v57; // rcx
  Vector6<RBX::SurfaceType>::$6DCA4632691BE7DD1CF9833283A8B8A0 v58; // r15d
  Vector6<RBX::SurfaceType>::$6DCA4632691BE7DD1CF9833283A8B8A0 v59; // r14d
  RBX::PartType v60; // r12d
  __int64 v61; // rbp
  __int64 v62; // rbx
  __m128 v63; // xmm1
  const RBX::CoordinateFrame *v64; // rax
  const RBX::Primitive **v65; // rbx
  const RBX::CoordinateFrame *v66; // rax
  bool IsGroundingPrimitive; // al
  const G3D::Color3 *v68; // rax
  RBX::Primitive *RootMovingPrimitive; // rax
  const RBX::CoordinateFrame *v70; // rax
  const G3D::Color3 *v71; // rax
  const RBX::CoordinateFrame *v72; // rax
  const RBX::Primitive *v73; // rbx
  RBX::Assembly *v74; // rax
  RBX::Assembly *v75; // r13
  __int64 v76; // rbp
  __int64 v77; // rax
  RBX::Primitive *v78; // r14
  RBX::Camera *PrimitiveClump; // r12
  RBX::Assembly *v80; // r15
  const G3D::Color3 *v81; // rax
  RBX::Adorn *v82; // rdi
  __int64 v83; // rcx
  float v84; // eax
  const RBX::Primitive **v85; // r13
  RBX::Primitive *v86; // rdi
  int v87; // r14d
  RBX::Collision::Contact *ContactNew; // rbx
  const G3D::Color3 *v89; // rax
  const G3D::Color3 *v90; // rax
  _OWORD *v91; // rbx
  _OWORD *v92; // r13
  __int128 v93; // xmm0
  RBX::Adorn *v94; // r14
  const RBX::CoordinateFrame *v95; // rbx
  __m128 v96; // xmm4
  float v97; // xmm5_4
  __m128 v98; // xmm0
  __m128 v99; // xmm3
  Vector6<RBX::SurfaceType>::$6DCA4632691BE7DD1CF9833283A8B8A0 v100; // xmm1_4
  __m128 v101; // xmm2
  RBX::Adorn *v102; // rbx
  const G3D::Color3 *v103; // rax
  const RBX::CoordinateFrame *v104; // rax
  const G3D::Color3 *v105; // rax
  unsigned int v106; // xmm1_4
  const G3D::Color3 *v107; // rax
  unsigned int v108; // xmm1_4
  const G3D::Color3 *v109; // rax
  RBX::Primitive *v110; // rdi
  int v111; // ebp
  RBX::Joint *Joint; // rbx
  RBX::Adorn *v113; // r13
  const G3D::Color3 *v114; // rax
  unsigned int v115; // xmm1_4
  unsigned int v116; // xmm2_4
  const G3D::Color3 *v117; // rax
  unsigned int v118; // xmm1_4
  unsigned int v119; // xmm2_4
  const G3D::Color3 *v120; // rax
  unsigned int v121; // xmm1_4
  unsigned int v122; // xmm2_4
  const G3D::Color3 *v123; // rax
  unsigned int v124; // xmm1_4
  unsigned int v125; // xmm2_4
  const G3D::Color3 *v126; // rax
  unsigned int v127; // xmm1_4
  unsigned int v128; // xmm2_4
  const G3D::Color3 *v129; // rax
  float v130; // xmm2_4
  __int64 v131; // rax
  RBX::Adorn *v132; // rdi
  RBX::PartInstance *v133; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::CoordinateFrame *p_worldV; // rsi
  boost::shared_ptr<RBX::CSGMesh> RenderMesh; // rax
  _QWORD *v138; // r15
  __int64 v139; // rcx
  RBX::Color3uint8 *p_color; // rbp
  unsigned __int64 v141; // r12
  __int64 v142; // rdx
  __int64 v143; // rax
  __m128 v144; // xmm2
  float v145; // xmm3_4
  float v146; // xmm1_4
  __int64 v147; // rax
  float v148; // xmm1_4
  __int64 v149; // rax
  __int64 v150; // rcx
  __int64 v151; // rdx
  __m128 v152; // xmm2
  float v153; // xmm3_4
  float v154; // xmm1_4
  __int64 v155; // rcx
  float v156; // xmm1_4
  __int64 v157; // rax
  __int64 v158; // rcx
  __int64 v159; // rdx
  __m128 v160; // xmm2
  float v161; // xmm3_4
  float v162; // xmm1_4
  __int64 v163; // rcx
  volatile signed __int32 *v164; // rbx
  RBX::Primitive *v165; // rax
  RBX::Primitive *v166; // rbx
  __int64 v167; // rax
  __int64 v168; // rcx
  int v169; // r14d
  RBX::Assembly *v170; // rbx
  bool v171; // al
  const G3D::Color3 *ColorByIndex; // rax
  int (**v173)(void); // rax
  RBX::Primitive *v174; // rcx
  Vector6<RBX::SurfaceType>::$6DCA4632691BE7DD1CF9833283A8B8A0 v175; // ebp
  Vector6<RBX::SurfaceType>::$6DCA4632691BE7DD1CF9833283A8B8A0 v176; // r15d
  RBX::PartType v177; // ebx
  __int64 v178; // r12
  float v179; // r13d
  __int64 v180; // r14
  __m128 v181; // xmm1
  const RBX::CoordinateFrame *v182; // rax
  __int128 v183; // xmm1
  RBX::Adorn *v184; // r12
  int (**v185)(void); // rax
  RBX::Primitive *v186; // rcx
  Vector6<RBX::SurfaceType>::$6DCA4632691BE7DD1CF9833283A8B8A0 v187; // r12d
  Vector6<RBX::SurfaceType>::$6DCA4632691BE7DD1CF9833283A8B8A0 v188; // r15d
  RBX::PartType v189; // ebx
  __int64 v190; // rbp
  G3D::Color3uint8 *v191; // r13
  __int64 v192; // r14
  __m128 v193; // xmm1
  const RBX::CoordinateFrame *v194; // rax
  __int64 v195; // rcx
  RBX::Adorn *v196; // r12
  __int128 v197; // xmm0
  __int128 v198; // xmm1
  const RBX::Camera *v199; // rax
  unsigned int *v200; // rbx
  const RBX::CoordinateFrame *v201; // rax
  __m128 x_low; // xmm2
  __m128 z_low; // xmm3
  __m128 v204; // xmm0
  double v205; // xmm1_8
  __m128 v206; // xmm4
  bool v207; // al
  const RBX::CoordinateFrame *v208; // rax
  __m128 v209; // xmm0
  _QWORD *v210; // rcx
  int v211; // edx
  unsigned __int8 *v212; // rsi
  int v213; // ebx
  const G3D::Color3 *v214; // rax
  const G3D::Color3 *v215; // rax
  RBX::Assembly *v216; // rax
  RBX::Assembly *v217; // rbx
  int (**v218)(void); // rax
  RBX::Primitive *v219; // rcx
  Vector6<RBX::SurfaceType>::$6DCA4632691BE7DD1CF9833283A8B8A0 v220; // r14d
  Vector6<RBX::SurfaceType>::$6DCA4632691BE7DD1CF9833283A8B8A0 v221; // r15d
  RBX::PartType v222; // r12d
  __int64 v223; // rbp
  __int64 v224; // r13
  __m128 v225; // xmm2
  const RBX::CoordinateFrame *v226; // rax
  RBX::Adorn *v227; // r12
  __int64 v228; // rcx
  __m128 v229; // xmm0
  __int128 v230; // xmm1
  RBX::Mechanism *PrimitiveMechanism; // rax
  RBX::Mechanism *v232; // rbx
  int (**v233)(void); // rax
  RBX::Primitive *v234; // rcx
  Vector6<RBX::SurfaceType>::$6DCA4632691BE7DD1CF9833283A8B8A0 v235; // r15d
  RBX::PartType v236; // r12d
  __int64 v237; // r14
  __int64 v238; // r13
  __m128 v239; // xmm2
  const RBX::CoordinateFrame *v240; // rax
  __m128 v241; // xmm0
  __int128 v242; // xmm1
  RBX::CoordinateFrame selectColor; // [rsp+10h] [rbp-1B8h] BYREF
  RBX::Camera *v245[2]; // [rsp+40h] [rbp-188h]
  RBX::Part v246; // [rsp+50h] [rbp-178h] BYREF
  RBX::Adorn *v247; // [rsp+B8h] [rbp-110h]
  __m128 v248; // [rsp+C0h] [rbp-108h]
  RBX::Color4 pt1; // [rsp+D8h] [rbp-F0h] BYREF
  const RBX::Primitive **v250; // [rsp+E8h] [rbp-E0h]
  __m128 v251; // [rsp+F0h] [rbp-D8h]
  RBX::CoordinateFrame worldV; // [rsp+108h] [rbp-C0h] BYREF
  __int128 v253; // [rsp+138h] [rbp-90h] BYREF
  RBX::Vector2 position; // [rsp+148h] [rbp-80h] BYREF
  __m128 v255; // [rsp+150h] [rbp-78h]
  RBX::Vector2 availableSpace; // [rsp+168h] [rbp-60h] BYREF
  G3D::Color3uint8 *other; // [rsp+170h] [rbp-58h]
  RBX::SystemAddress systemAddress; // [rsp+178h] [rbp-50h] BYREF
  RBX::Vector3 SizeDifference; // 0:kr10_12.12
  RBX::Color3 v260; // 0:kr24_12.12
  RBX::Vector3 v261; // 0:kr30_12.12
  G3D::Color3 v262; // 0:kr44_12.12
  G3D::Color3 v263; // 0:kr50_12.12

  v2.m128_i32[0] = 1065353216;
  r_low = (__m128)0x3F800000u;
  r_low.m128_f32[0] = (float)((float)(1.0 - this->transparency) * (float)(1.0 - this->localTransparencyModifier))
                    * flt_48FE78[this->toolEffectCount > 0];
  b_low = (__m128)0x3F800000u;
  if ( (float)(1.0 - r_low.m128_f32[0]) >= 1.0 )
    return;
  v5 = this;
  px = this->primitive.px;
  if ( !*((_QWORD *)px + 17) )
    return;
  v7 = adorn;
  v8 = *((unsigned __int8 *)px + 604);
  v9 = *((unsigned __int8 *)px + 605);
  v247 = adorn;
  if ( (unsigned int)(v8 - 6) < 3
    || (unsigned int)(v9 - 6) < 3
    || (unsigned int)*((unsigned __int8 *)px + 606) - 6 < 3
    || (unsigned int)*((unsigned __int8 *)px + 607) - 6 < 3
    || (unsigned int)*((unsigned __int8 *)px + 608) - 6 < 3
    || (unsigned int)*((unsigned __int8 *)px + 609) - 6 <= 2 )
  {
    *(__m128i *)v245 = _mm_unpacklo_epi16(
                         _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(_DWORD *)((char *)px + 606)), (__m128i)0LL),
                         (__m128i)0LL);
    v10 = (*((unsigned int (__fastcall **)(RBX::PartInstance *))this->_vptr$EventSource + 42))(this);
    v11 = *((_QWORD *)this->primitive.px + 18);
    G3D::Color3::Color3((G3D::Color3 *)&v246, &this->color);
    v12 = *(_QWORD *)&v246.type;
    v2 = (__m128)0x3F800000u;
    v2.m128_f32[0] = (float)((float)((float)((float)(1.0 - this->transparency)
                                           * (float)(1.0 - this->localTransparencyModifier))
                                   * flt_48FE78[this->toolEffectCount > 0])
                           + -1.0)
                   + 1.0;
    v248 = _mm_unpacklo_ps((__m128)LODWORD(v246.gridSize.y), v2);
    CoordinateFrame = RBX::Primitive::getCoordinateFrame(this->primitive.px);
    v246.type = v10;
    v7 = v247;
    v246.gridSize.z = *(float *)(v11 + 16);
    v14 = *(_QWORD *)(v11 + 8);
    v5 = this;
    *(_QWORD *)&v246.gridSize.x = v14;
    *(_QWORD *)&v246.color.r = v12;
    _mm_storel_ps((double *)&v246.color.b, v248);
    v246.surfaceType.data[0] = v8;
    v246.surfaceType.data[1] = v9;
    *(_OWORD *)&v246.surfaceType.data[2] = *(_OWORD *)v245;
    *(_OWORD *)&v246.coordinateFrame.rotation.elt[0][0] = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
    b_low = *(__m128 *)&CoordinateFrame->rotation.elt[1][1];
    r_low = *(__m128 *)&CoordinateFrame->rotation.elt[2][2];
    *(__m128 *)&v246.coordinateFrame.rotation.elt[1][1] = b_low;
    *(__m128 *)&v246.coordinateFrame.rotation.elt[2][2] = r_low;
    v15 = G3D::Color3::gray();
    RBX::Draw::partAdorn(&v246, v7, v15);
  }
  p_px = &v5->primitive.px;
  v250 = &v5->primitive.px;
  if ( byte_2A5DB56 && RBX::Assembly::getPrimitiveAssembly(*p_px) )
  {
    PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(*p_px);
    switch ( RBX::Assembly::getAssemblyState(PrimitiveAssembly) )
    {
      case ANCHORED:
      case AWAKE:
        goto LABEL_19;
      case RECURSIVE_WAKE_PENDING:
      case WAKE_PENDING:
        v18 = G3D::Color3::purple();
        goto LABEL_17;
      case SLEEPING_CHECKING:
        v18 = G3D::Color3::orange();
        goto LABEL_17;
      case SLEEPING_DEEPLY:
        v18 = G3D::Color3::yellow();
LABEL_17:
        *(float *)v245 = v18->r;
        v248.m128_i32[0] = LODWORD(v18->g);
        b = v18->b;
        break;
      default:
        LODWORD(v245[0]) = 0;
        v248.m128_i32[0] = 0;
        b = 0.0;
        break;
    }
    v20 = v5->_vptr$EventSource;
    v21 = v5->primitive.px;
    v251 = (__m128)_mm_unpacklo_epi16(
                     _mm_unpacklo_epi8(_mm_cvtsi32_si128(*((_DWORD *)v21 + 151)), (__m128i)0LL),
                     (__m128i)0LL);
    v22 = *((unsigned __int8 *)v21 + 608);
    v23 = *((unsigned __int8 *)v21 + 609);
    v24 = ((unsigned int (__fastcall *)(RBX::PartInstance *))v20[42])(this);
    v25 = *((_QWORD *)this->primitive.px + 18);
    G3D::Color3::Color3((G3D::Color3 *)&v246, &this->color);
    v2.m128_i32[0] = 1065353216;
    v26 = *(_QWORD *)&v246.type;
    v27 = (__m128)0x3F800000u;
    v27.m128_f32[0] = (float)((float)((float)((float)(1.0 - this->transparency)
                                            * (float)(1.0 - this->localTransparencyModifier))
                                    * flt_48FE78[this->toolEffectCount > 0])
                            + -1.0)
                    + 1.0;
    v255 = _mm_unpacklo_ps((__m128)LODWORD(v246.gridSize.y), v27);
    v28 = RBX::Primitive::getCoordinateFrame(this->primitive.px);
    v246.type = v24;
    v246.gridSize = *(G3D::Vector3 *)(v25 + 8);
    *(_QWORD *)&v246.color.r = v26;
    _mm_storel_ps((double *)&v246.color.b, v255);
    *(__m128 *)v246.surfaceType.data = v251;
    v246.surfaceType.data[4] = v22;
    v5 = this;
    v246.surfaceType.data[5] = v23;
    *(_OWORD *)&v246.coordinateFrame.rotation.elt[0][0] = *(_OWORD *)&v28->rotation.elt[0][0];
    r_low = *(__m128 *)&v28->rotation.elt[2][2];
    *(_OWORD *)&v246.coordinateFrame.rotation.elt[1][1] = *(_OWORD *)&v28->rotation.elt[1][1];
    *(__m128 *)&v246.coordinateFrame.rotation.elt[2][2] = r_low;
    *(_QWORD *)&selectColor.rotation.elt[0][0] = __PAIR64__(v248.m128_u32[0], (unsigned int)v245[0]);
    selectColor.rotation.elt[0][2] = b;
    selectColor.rotation.elt[1][0] = 1.0;
    b_low = (__m128)0x3E19999Au;
    v7 = v247;
    RBX::Draw::selectionBox(&v246, v247, (const G3D::Color4 *)&selectColor, 0.15000001);
    p_px = v250;
  }
LABEL_19:
  if ( byte_2A5DB57 && RBX::Assembly::getPrimitiveAssembly(*p_px) )
  {
    v29 = RBX::Assembly::getPrimitiveAssembly(*p_px);
    switch ( RBX::Assembly::getAssemblyState(v29) )
    {
      case ANCHORED:
      case SLEEPING_DEEPLY:
        goto LABEL_28;
      case RECURSIVE_WAKE_PENDING:
      case WAKE_PENDING:
        v30 = G3D::Color3::purple();
        goto LABEL_26;
      case AWAKE:
        v30 = G3D::Color3::red();
        goto LABEL_26;
      case SLEEPING_CHECKING:
        v30 = G3D::Color3::orange();
LABEL_26:
        *(float *)v245 = v30->r;
        v248.m128_i32[0] = LODWORD(v30->g);
        v31 = v30->b;
        break;
      default:
        LODWORD(v245[0]) = 0;
        v248.m128_i32[0] = 0;
        v31 = 0.0;
        break;
    }
    v32 = v5->_vptr$EventSource;
    v33 = v5->primitive.px;
    v251 = (__m128)_mm_unpacklo_epi16(
                     _mm_unpacklo_epi8(_mm_cvtsi32_si128(*((_DWORD *)v33 + 151)), (__m128i)0LL),
                     (__m128i)0LL);
    v34 = *((unsigned __int8 *)v33 + 608);
    v35 = *((unsigned __int8 *)v33 + 609);
    v36 = ((unsigned int (__fastcall *)(RBX::PartInstance *))v32[42])(this);
    v37 = *((_QWORD *)this->primitive.px + 18);
    G3D::Color3::Color3((G3D::Color3 *)&v246, &this->color);
    v2.m128_i32[0] = 1065353216;
    v38 = *(_QWORD *)&v246.type;
    v39 = (__m128)0x3F800000u;
    v39.m128_f32[0] = (float)((float)((float)((float)(1.0 - this->transparency)
                                            * (float)(1.0 - this->localTransparencyModifier))
                                    * flt_48FE78[this->toolEffectCount > 0])
                            + -1.0)
                    + 1.0;
    v255 = _mm_unpacklo_ps((__m128)LODWORD(v246.gridSize.y), v39);
    v40 = RBX::Primitive::getCoordinateFrame(this->primitive.px);
    v246.type = v36;
    v246.gridSize = *(G3D::Vector3 *)(v37 + 8);
    *(_QWORD *)&v246.color.r = v38;
    _mm_storel_ps((double *)&v246.color.b, v255);
    *(__m128 *)v246.surfaceType.data = v251;
    v246.surfaceType.data[4] = v34;
    v5 = this;
    v246.surfaceType.data[5] = v35;
    *(_OWORD *)&v246.coordinateFrame.rotation.elt[0][0] = *(_OWORD *)&v40->rotation.elt[0][0];
    r_low = *(__m128 *)&v40->rotation.elt[2][2];
    *(_OWORD *)&v246.coordinateFrame.rotation.elt[1][1] = *(_OWORD *)&v40->rotation.elt[1][1];
    *(__m128 *)&v246.coordinateFrame.rotation.elt[2][2] = r_low;
    *(_QWORD *)&selectColor.rotation.elt[0][0] = __PAIR64__(v248.m128_u32[0], (unsigned int)v245[0]);
    selectColor.rotation.elt[0][2] = v31;
    selectColor.rotation.elt[1][0] = 1.0;
    b_low = (__m128)0x3E19999Au;
    v7 = v247;
    RBX::Draw::selectionBox(&v246, v247, (const G3D::Color4 *)&selectColor, 0.15000001);
    p_px = v250;
  }
LABEL_28:
  if ( byte_2A5DB5A )
    RBX::PVInstance::renderCoordinateFrame(v5, v7);
  if ( byte_2A5DB59 )
  {
    v41 = *p_px;
    if ( *((_BYTE *)*p_px + 595) )
    {
      *(__m128i *)v245 = _mm_unpacklo_epi16(
                           _mm_unpacklo_epi8(_mm_cvtsi32_si128(*((_DWORD *)v41 + 151)), (__m128i)0LL),
                           (__m128i)0LL);
      v42 = *((unsigned __int8 *)v41 + 608);
      v43 = *((unsigned __int8 *)v41 + 609);
      v44 = (*((unsigned int (__fastcall **)(RBX::PartInstance *))v5->_vptr$EventSource + 42))(v5);
      v45 = *((_QWORD *)v5->primitive.px + 18);
      G3D::Color3::Color3((G3D::Color3 *)&v246, &v5->color);
      v46 = *(_QWORD *)&v246.type;
      v47 = (__m128)0x3F800000u;
      v48 = 0.5;
      if ( v5->toolEffectCount <= 0 )
        v48 = 1.0;
      v47.m128_f32[0] = (float)((float)((float)((float)(1.0 - v5->localTransparencyModifier)
                                              * (float)(1.0 - v5->transparency))
                                      * v48)
                              + -1.0)
                      + 1.0;
      v248 = _mm_unpacklo_ps((__m128)LODWORD(v246.gridSize.y), v47);
      v5 = this;
      v49 = RBX::Primitive::getCoordinateFrame(this->primitive.px);
      v246.type = v44;
      v246.gridSize = *(G3D::Vector3 *)(v45 + 8);
      *(_QWORD *)&v246.color.r = v46;
      _mm_storel_ps((double *)&v246.color.b, v248);
      *(_OWORD *)v246.surfaceType.data = *(_OWORD *)v245;
      v246.surfaceType.data[4] = v42;
      v246.surfaceType.data[5] = v43;
      *(_OWORD *)&v246.coordinateFrame.rotation.elt[0][0] = *(_OWORD *)&v49->rotation.elt[0][0];
      v50 = *(_OWORD *)&v49->rotation.elt[2][2];
      *(_OWORD *)&v246.coordinateFrame.rotation.elt[1][1] = *(_OWORD *)&v49->rotation.elt[1][1];
      *(_OWORD *)&v246.coordinateFrame.rotation.elt[2][2] = v50;
      *(_QWORD *)&worldV.rotation.elt[0][0] = 0xBF80000000000000LL;
      worldV.rotation.elt[0][2] = 0.0;
      v51 = RBX::Primitive::getCoordinateFrame(this->primitive.px);
      ClosestObjectNormalId = RBX::Math::getClosestObjectNormalId((const G3D::Vector3 *)&worldV, &v51->rotation);
      v53 = G3D::Color3::gray();
      v2.m128_i32[0] = 1065353216;
      v54 = 1.0 - this->localTransparencyModifier;
      r_low = (__m128)0x3F800000u;
      r_low.m128_f32[0] = 1.0 - this->transparency;
      v55 = 0.5;
      if ( this->toolEffectCount <= 0 )
        v55 = 1.0;
      *(_QWORD *)&selectColor.rotation.elt[0][0] = *(_QWORD *)&v53->r;
      selectColor.rotation.elt[0][2] = v53->b;
      selectColor.rotation.elt[1][0] = (float)((float)((float)(v54 * r_low.m128_f32[0]) * v55) + -1.0) + 1.0;
      b_low = (__m128)0x3E4CCCCDu;
      v7 = v247;
      RBX::DrawAdorn::partSurface(&v246, ClosestObjectNormalId, v247, (const RBX::Color4 *)&selectColor, 0.2);
    }
  }
  if ( byte_2A5DB5B )
  {
    *(_OWORD *)&v246.type = 0x3F800000u;
    v246.color = (G3D::Color4)0x3F800000u;
    v246.surfaceType.data[0] = 1065353216;
    _mm_storel_ps((double *)&v246.surfaceType.data[1], (__m128)0LL);
    v246.surfaceType.data[3] = NO_SURFACE;
    *(_OWORD *)&selectColor.rotation.elt[0][0] = 0x3F800000u;
    *(_OWORD *)&selectColor.rotation.elt[1][1] = 0x3F800000u;
    selectColor.rotation.elt[2][2] = 1.0;
    _mm_storel_ps((double *)&selectColor.translation.x, (__m128)0LL);
    selectColor.translation.z = 0.0;
    RBX::PartInstance::worldSnapLocation(&worldV, v5);
    *(RBX::CoordinateFrame *)&v246.type = worldV;
    RBX::Math::snapToGrid(&worldV, (const RBX::CoordinateFrame *)&v246, &grid);
    selectColor = worldV;
    b_low = (__m128)_mm_cvtsi32_si128(0x3727C5ACu);
    r_low = b_low;
    if ( !RBX::Math::fuzzyEq(
            (const RBX::CoordinateFrame *)&v246,
            &selectColor,
            b_low.m128_f32[0],
            b_low.m128_f32[0],
            v2.m128_f32[0]) )
    {
      v56 = v5->_vptr$EventSource;
      v57 = v5->primitive.px;
      *(__m128i *)v245 = _mm_unpacklo_epi16(
                           _mm_unpacklo_epi8(_mm_cvtsi32_si128(*((_DWORD *)v57 + 151)), (__m128i)0LL),
                           (__m128i)0LL);
      v58 = *((unsigned __int8 *)v57 + 608);
      v59 = *((unsigned __int8 *)v57 + 609);
      v60 = ((unsigned int (__fastcall *)(RBX::PartInstance *))v56[42])(v5);
      v61 = *((_QWORD *)v5->primitive.px + 18);
      G3D::Color3::Color3((G3D::Color3 *)&v246, &this->color);
      v62 = *(_QWORD *)&v246.type;
      v63 = (__m128)0x3F800000u;
      v63.m128_f32[0] = (float)((float)((float)((float)(1.0 - this->transparency)
                                              * (float)(1.0 - this->localTransparencyModifier))
                                      * flt_48FE78[this->toolEffectCount > 0])
                              + -1.0)
                      + 1.0;
      v248 = _mm_unpacklo_ps((__m128)LODWORD(v246.gridSize.y), v63);
      v64 = RBX::Primitive::getCoordinateFrame(this->primitive.px);
      v246.type = v60;
      v7 = v247;
      v246.gridSize = *(G3D::Vector3 *)(v61 + 8);
      *(_QWORD *)&v246.color.r = v62;
      _mm_storel_ps((double *)&v246.color.b, v248);
      *(_OWORD *)v246.surfaceType.data = *(_OWORD *)v245;
      v246.surfaceType.data[4] = v58;
      v246.surfaceType.data[5] = v59;
      *(_OWORD *)&v246.coordinateFrame.rotation.elt[0][0] = *(_OWORD *)&v64->rotation.elt[0][0];
      r_low = *(__m128 *)&v64->rotation.elt[2][2];
      *(_OWORD *)&v246.coordinateFrame.rotation.elt[1][1] = *(_OWORD *)&v64->rotation.elt[1][1];
      *(__m128 *)&v246.coordinateFrame.rotation.elt[2][2] = r_low;
      *(G3D::Color3 *)&selectColor.rotation.elt[0][0] = *G3D::Color3::yellow();
      selectColor.rotation.elt[1][0] = 1.0;
      b_low = (__m128)0x3E19999Au;
      RBX::Draw::selectionBox(&v246, v7, (const G3D::Color4 *)&selectColor, 0.15000001);
    }
  }
  if ( byte_2A5DB5C && RBX::Mechanism::getPrimitiveMechanism(*v250) )
  {
    v65 = v250;
    if ( RBX::Mechanism::isMechanismRootPrimitive(*v250) )
    {
      v66 = RBX::Primitive::getCoordinateFrame(*v65);
      b_low = (__m128)0x3F800000u;
      *(_OWORD *)&v246.type = 0x3F800000u;
      v246.color = (G3D::Color4)0x3F800000u;
      v246.surfaceType.data[0] = 1065353216;
      *(G3D::Vector3 *)&v246.surfaceType.data[1] = v66->translation;
      (*(void (__fastcall **)(RBX::Adorn *, RBX::Part *))(*(_QWORD *)v7 + 176LL))(v7, &v246);
      IsGroundingPrimitive = RBX::Assembly::computeIsGroundingPrimitive(*v65);
      *(_QWORD *)&v246.type = 0xBECCCCCDBECCCCCDLL;
      v246.gridSize.y = -0.40000001;
      *(_QWORD *)&v246.gridSize.z = 0x3ECCCCCD3ECCCCCDLL;
      v246.color.g = 0.40000001;
      if ( IsGroundingPrimitive )
        v68 = G3D::Color3::red();
      else
        v68 = G3D::Color3::orange();
    }
    else
    {
      RootMovingPrimitive = RBX::Mechanism::getRootMovingPrimitive(*v65);
      if ( RootMovingPrimitive != *v65 )
      {
        if ( RBX::Assembly::isAssemblyRootPrimitive(*v65) )
        {
          v70 = RBX::Primitive::getCoordinateFrame(*v65);
          *(_OWORD *)&v246.type = 0x3F800000u;
          v246.color = (G3D::Color4)0x3F800000u;
          v246.surfaceType.data[0] = 1065353216;
          *(G3D::Vector3 *)&v246.surfaceType.data[1] = v70->translation;
          (*(void (__fastcall **)(RBX::Adorn *, RBX::Part *))(*(_QWORD *)v7 + 176LL))(v7, &v246);
          *(_QWORD *)&v246.gridSize.y = 0x3ECCCCCD00000000LL;
          *(_QWORD *)&v246.type = 0;
          v71 = G3D::Color3::yellow();
          b_low = (__m128)0x3F4CCCCDu;
          r_low = (__m128)LODWORD(v71->r);
          r_low.m128_f32[0] = r_low.m128_f32[0] * 0.80000001;
          b_low.m128_f32[0] = 0.80000001 * v71->b;
          *(_QWORD *)&selectColor.rotation.elt[0][0] = __PAIR64__(v71->g * 0.80000001, r_low.m128_u32[0]);
          LODWORD(selectColor.rotation.elt[0][2]) = b_low.m128_i32[0];
          selectColor.rotation.elt[1][0] = 1.0;
          (*(void (__fastcall **)(RBX::Adorn *, RBX::Part *, RBX::CoordinateFrame *))(*(_QWORD *)v7 + 200LL))(
            v7,
            &v246,
            &selectColor);
        }
        else if ( RBX::Clump::isClumpRootPrimitive(*v65) )
        {
          v208 = RBX::Primitive::getCoordinateFrame(*v65);
          *(_OWORD *)&v246.type = 0x3F800000u;
          v246.color = (G3D::Color4)0x3F800000u;
          v246.surfaceType.data[0] = 1065353216;
          *(G3D::Vector3 *)&v246.surfaceType.data[1] = v208->translation;
          (*(void (__fastcall **)(RBX::Adorn *, RBX::Part *))(*(_QWORD *)v7 + 176LL))(v7, &v246);
          *(G3D::Color3 *)&v246.type = *G3D::Color3::orange();
          v246.gridSize.z = 1.0;
          b_low = (__m128)0x3E000000u;
          r_low = (__m128)0x3E800000u;
          (*(void (__fastcall **)(RBX::Adorn *, RBX::Part *, __int64, float, float))(*(_QWORD *)v7 + 240LL))(
            v7,
            &v246,
            1,
            0.125,
            0.25);
        }
        goto LABEL_51;
      }
      v72 = RBX::Primitive::getCoordinateFrame(RootMovingPrimitive);
      b_low = (__m128)0x3F800000u;
      *(_OWORD *)&v246.type = 0x3F800000u;
      v246.color = (G3D::Color4)0x3F800000u;
      v246.surfaceType.data[0] = 1065353216;
      *(G3D::Vector3 *)&v246.surfaceType.data[1] = v72->translation;
      (*(void (__fastcall **)(RBX::Adorn *, RBX::Part *))(*(_QWORD *)v7 + 176LL))(v7, &v246);
      *(_QWORD *)&v246.type = 0xBECCCCCDBECCCCCDLL;
      v246.gridSize.y = -0.40000001;
      *(_QWORD *)&v246.gridSize.z = 0x3ECCCCCD3ECCCCCDLL;
      v246.color.g = 0.40000001;
      v68 = G3D::Color3::blue();
    }
    *(_QWORD *)&selectColor.rotation.elt[0][0] = *(_QWORD *)&v68->r;
    selectColor.rotation.elt[0][2] = v68->b;
    selectColor.rotation.elt[1][0] = 1.0;
    (*(void (__fastcall **)(RBX::Adorn *, RBX::Part *, RBX::CoordinateFrame *))(*(_QWORD *)v7 + 184LL))(
      v7,
      &v246,
      &selectColor);
LABEL_51:
    if ( stru_2AAFA20.value )
    {
      v73 = *v250;
      v245[0] = (RBX::Camera *)RBX::Clump::getPrimitiveClump(*v250);
      v74 = RBX::Assembly::getPrimitiveAssembly(v73);
      if ( *((int *)v73 + 12) > 0 )
      {
        v75 = v74;
        v76 = 0;
        do
        {
          v77 = *(_QWORD *)(*((_QWORD *)v73 + 5) + 8 * v76);
          v78 = (RBX::Primitive *)(v77 - 16);
          if ( !v77 )
            v78 = 0;
          PrimitiveClump = (RBX::Camera *)RBX::Clump::getPrimitiveClump(v78);
          v80 = RBX::Assembly::getPrimitiveAssembly(v78);
          *(G3D::Vector3 *)&worldV.rotation.elt[0][0] = RBX::Primitive::getCoordinateFrame(v73)->translation;
          *(G3D::Vector3 *)&pt1.r = RBX::Primitive::getCoordinateFrame(v78)->translation;
          if ( v75 == v80 )
          {
            if ( PrimitiveClump == v245[0] )
              v81 = G3D::Color3::gray();
            else
              v81 = G3D::Color3::blue();
          }
          else
          {
            v81 = G3D::Color3::cyan();
          }
          v82 = v247;
          v83 = *(_QWORD *)&v81->r;
          v84 = v81->b;
          *(_OWORD *)&v246.type = 0x3F800000u;
          v246.color = (G3D::Color4)0x3F800000u;
          v246.surfaceType.data[0] = 1065353216;
          _mm_storel_ps((double *)&v246.surfaceType.data[1], (__m128)0LL);
          v246.surfaceType.data[3] = NO_SURFACE;
          *(_QWORD *)&selectColor.rotation.elt[0][0] = v83;
          selectColor.rotation.elt[0][2] = v84;
          selectColor.rotation.elt[1][0] = 1.0;
          b_low = (__m128)0x3DA3D70Au;
          RBX::DrawAdorn::lineSegmentRelativeToCoord(
            v82,
            (const RBX::CoordinateFrame *)&v246,
            (const RBX::Vector3 *)&worldV,
            (const RBX::Vector3 *)&pt1,
            (const G3D::Color4 *)&selectColor,
            0.079999998);
          ++v76;
        }
        while ( v76 < *((int *)v73 + 12) );
      }
    }
  }
  v85 = v250;
  if ( byte_2A5DB54 )
  {
    v86 = *v250;
    if ( (int)((*((_QWORD *)*v250 + 59) - *((_QWORD *)*v250 + 58)) >> 4) > 0 )
    {
      v87 = 0;
      do
      {
        ContactNew = RBX::Primitive::getContactNew(v86, v87);
        v89 = G3D::Color3::white();
        *(float *)v245 = v89->r;
        v248.m128_i32[0] = LODWORD(v89->g);
        b_low = (__m128)LODWORD(v89->b);
        v251.m128_i32[0] = LODWORD(v89->b);
        if ( RBX::Collision::Contact::getInContact(ContactNew) )
        {
          v90 = G3D::Color3::red();
          *(float *)v245 = v90->r;
          v248.m128_i32[0] = LODWORD(v90->g);
          b_low = (__m128)LODWORD(v90->b);
          v251.m128_i32[0] = LODWORD(v90->b);
        }
        (*((void (__fastcall **)(RBX::CoordinateFrame *, RBX::Collision::Contact *, __int64))ContactNew->_vptr$Contact
         + 13))(
          &worldV,
          ContactNew,
          1);
        v92 = *(_OWORD **)&worldV.rotation.elt[0][2];
        v91 = *(_OWORD **)&worldV.rotation.elt[0][0];
        if ( *(_QWORD *)&worldV.rotation.elt[0][0] != *(_QWORD *)&worldV.rotation.elt[0][2] )
        {
          v255.m128_i32[0] = v87;
          *(float *)v245 = *(float *)v245 * 0.80000001;
          v248.m128_f32[0] = v248.m128_f32[0] * 0.80000001;
          v251.m128_f32[0] = v251.m128_f32[0] * 0.80000001;
          do
          {
            v93 = *v91;
            r_low = *(__m128 *)((char *)v91 + 12);
            *(__m128 *)&selectColor.rotation.elt[1][0] = r_low;
            *(_OWORD *)&selectColor.rotation.elt[0][0] = v93;
            *(_OWORD *)&v246.type = 0x3F800000u;
            v246.color = (G3D::Color4)0x3F800000u;
            v246.surfaceType.data[0] = 1065353216;
            v246.surfaceType.data[3] = DWORD2(v93);
            *(_QWORD *)&v246.surfaceType.data[1] = v93;
            v94 = v247;
            (*(void (__fastcall **)(RBX::Adorn *, RBX::Part *))(*(_QWORD *)v247 + 176LL))(v247, &v246);
            _mm_storel_ps((double *)&v246, (__m128)0LL);
            v246.gridSize.y = 0.0;
            v246.color.g = selectColor.rotation.elt[1][2];
            *(_QWORD *)&v246.gridSize.z = *(_QWORD *)&selectColor.rotation.elt[1][0];
            pt1.r = *(float *)v245;
            LODWORD(pt1.g) = v248.m128_i32[0];
            LODWORD(pt1.b) = v251.m128_i32[0];
            pt1.a = 1.0;
            (*(void (__fastcall **)(RBX::Adorn *, RBX::Part *, RBX::Color4 *))(*(_QWORD *)v94 + 256LL))(
              v94,
              &v246,
              &pt1);
            *(_QWORD *)&v246.gridSize.y = 0x3F00000000000000LL;
            *(_QWORD *)&v246.type = 0;
            pt1.r = *(float *)v245;
            LODWORD(pt1.g) = v248.m128_i32[0];
            b_low = (__m128)v251.m128_u32[0];
            LODWORD(pt1.b) = v251.m128_i32[0];
            pt1.a = 1.0;
            (*(void (__fastcall **)(RBX::Adorn *, RBX::Part *, RBX::Color4 *))(*(_QWORD *)v94 + 200LL))(
              v94,
              &v246,
              &pt1);
            v91 = (_OWORD *)((char *)v91 + 28);
          }
          while ( v92 != v91 );
          v91 = *(_OWORD **)&worldV.rotation.elt[0][0];
          v87 = v255.m128_i32[0];
        }
        v85 = v250;
        if ( v91 )
        {
          *(_QWORD *)&worldV.rotation.elt[0][2] = v91;
          operator delete(v91);
        }
        ++v87;
        v86 = *v85;
      }
      while ( v87 < (int)((*((_QWORD *)*v85 + 59) - *((_QWORD *)*v85 + 58)) >> 4) );
    }
  }
  if ( byte_2A5DB55 )
  {
    v95 = RBX::Primitive::getCoordinateFrame(*v85);
    *(double *)b_low.m128_u64 = (*(double (__fastcall **)(_QWORD))(**((_QWORD **)*v85 + 18) + 192LL))(*((_QWORD *)*v85 + 18));
    v96 = b_low;
    v97 = v95->rotation.elt[2][0] * b_low.m128_f32[0];
    v98 = _mm_shuffle_ps(b_low, b_low, 229);
    v99 = _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(r_low, r_low, 224),
              _mm_unpacklo_ps((__m128)LODWORD(v95->rotation.elt[0][2]), (__m128)LODWORD(v95->rotation.elt[1][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_unpacklo_ps((__m128)LODWORD(v95->rotation.elt[0][1]), (__m128)LODWORD(v95->rotation.elt[1][1])),
                v98),
              _mm_mul_ps(
                _mm_shuffle_ps(v96, v96, 224),
                _mm_unpacklo_ps((__m128)LODWORD(v95->rotation.elt[0][0]), (__m128)LODWORD(v95->rotation.elt[1][0])))));
    *(float *)&v100 = (float)((float)(r_low.m128_f32[0] * v95->rotation.elt[2][2])
                            + (float)((float)(v95->rotation.elt[2][1] * v98.m128_f32[0]) + v97))
                    + v95->translation.z;
    v101 = _mm_add_ps((__m128)*(unsigned __int64 *)&v95->translation.x, v99);
    *(_OWORD *)&v246.type = 0x3F800000u;
    v246.color = (G3D::Color4)0x3F800000u;
    v246.surfaceType.data[0] = 1065353216;
    _mm_storel_ps((double *)&v246.surfaceType.data[1], v101);
    v246.surfaceType.data[3] = v100;
    v102 = v247;
    (*(void (__fastcall **)(RBX::Adorn *, RBX::Part *))(*(_QWORD *)v247 + 176LL))(v247, &v246);
    *(_QWORD *)&v246.gridSize.y = 0x3E4CCCCD00000000LL;
    *(_QWORD *)&v246.type = 0;
    v103 = G3D::Color3::orange();
    v101.m128_f32[0] = v103->g * 0.80000001;
    v98.m128_f32[0] = 0.80000001 * v103->b;
    selectColor.rotation.elt[0][0] = v103->r * 0.80000001;
    *(_QWORD *)&selectColor.rotation.elt[0][1] = __PAIR64__(v98.m128_u32[0], v101.m128_u32[0]);
    selectColor.rotation.elt[1][0] = 1.0;
    (*(void (__fastcall **)(RBX::Adorn *, RBX::Part *, RBX::CoordinateFrame *))(*(_QWORD *)v102 + 200LL))(
      v102,
      &v246,
      &selectColor);
    v104 = RBX::Primitive::getCoordinateFrame(*v85);
    (*(void (__fastcall **)(RBX::Adorn *, const RBX::CoordinateFrame *))(*(_QWORD *)v102 + 176LL))(v102, v104);
    _mm_storel_ps((double *)&v246, (__m128)0LL);
    v246.gridSize.y = 0.0;
    _mm_storel_ps((double *)&v246.gridSize.z, (__m128)0x40000000u);
    v246.color.g = 0.0;
    v105 = G3D::Color3::red();
    *(float *)&v106 = v105->g * 0.5;
    v101.m128_f32[0] = v105->b * 0.5;
    selectColor.rotation.elt[0][0] = v105->r * 0.5;
    *(_QWORD *)&selectColor.rotation.elt[0][1] = __PAIR64__(v101.m128_u32[0], v106);
    selectColor.rotation.elt[1][0] = 1.0;
    (*(void (__fastcall **)(RBX::Adorn *, RBX::Part *, RBX::CoordinateFrame *))(*(_QWORD *)v102 + 256LL))(
      v102,
      &v246,
      &selectColor);
    _mm_storel_ps((double *)&v246, (__m128)0LL);
    v246.gridSize.y = 0.0;
    *(_QWORD *)&v246.gridSize.z = 0x4000000000000000LL;
    v246.color.g = 0.0;
    v107 = G3D::Color3::green();
    *(float *)&v108 = v107->g * 0.5;
    v101.m128_f32[0] = v107->b * 0.5;
    selectColor.rotation.elt[0][0] = v107->r * 0.5;
    *(_QWORD *)&selectColor.rotation.elt[0][1] = __PAIR64__(v101.m128_u32[0], v108);
    selectColor.rotation.elt[1][0] = 1.0;
    (*(void (__fastcall **)(RBX::Adorn *, RBX::Part *, RBX::CoordinateFrame *))(*(_QWORD *)v102 + 256LL))(
      v102,
      &v246,
      &selectColor);
    *(_OWORD *)&v246.type = 0;
    *(_QWORD *)&v246.color.r = 0x4000000000000000LL;
    v109 = G3D::Color3::blue();
    b_low = (__m128)LODWORD(v109->r);
    r_low = (__m128)LODWORD(v109->g);
    v101.m128_f32[0] = v109->b * 0.5;
    selectColor.rotation.elt[0][0] = b_low.m128_f32[0] * 0.5;
    selectColor.rotation.elt[0][1] = r_low.m128_f32[0] * 0.5;
    LODWORD(selectColor.rotation.elt[0][2]) = v101.m128_i32[0];
    selectColor.rotation.elt[1][0] = 1.0;
    (*(void (__fastcall **)(RBX::Adorn *, RBX::Part *, RBX::CoordinateFrame *))(*(_QWORD *)v102 + 256LL))(
      v102,
      &v246,
      &selectColor);
    v110 = *v85;
    if ( (int)((*((_QWORD *)*v85 + 63) - *((_QWORD *)*v85 + 62)) >> 4) > 0 )
    {
      v111 = 0;
      do
      {
        Joint = RBX::Primitive::getJoint(v110, v111);
        if ( !(*((unsigned int (__fastcall **)(RBX::Joint *))Joint->_vptr$IPipelined + 5))(Joint)
          && (*((unsigned int (__fastcall **)(RBX::Joint *))Joint->_vptr$IPipelined + 7))(Joint) - 7 <= 0x12 )
        {
          RBX::Joint::getJointWorldCoord((RBX::CoordinateFrame *)&v246, Joint, 0);
          v113 = v247;
          (*(void (__fastcall **)(RBX::Adorn *, RBX::Part *))(*(_QWORD *)v247 + 176LL))(v247, &v246);
          _mm_storel_ps((double *)&v246, (__m128)0LL);
          v246.gridSize.y = 0.0;
          _mm_storel_ps((double *)&v246.gridSize.z, (__m128)0x40000000u);
          v246.color.g = 0.0;
          v114 = G3D::Color3::red();
          *(float *)&v115 = v114->g * 0.5;
          *(float *)&v116 = v114->b * 0.5;
          selectColor.rotation.elt[0][0] = v114->r * 0.5;
          *(_QWORD *)&selectColor.rotation.elt[0][1] = __PAIR64__(v116, v115);
          selectColor.rotation.elt[1][0] = 1.0;
          (*(void (__fastcall **)(RBX::Adorn *, RBX::Part *, RBX::CoordinateFrame *))(*(_QWORD *)v113 + 256LL))(
            v113,
            &v246,
            &selectColor);
          _mm_storel_ps((double *)&v246, (__m128)0LL);
          v246.gridSize.y = 0.0;
          *(_QWORD *)&v246.gridSize.z = 0x4000000000000000LL;
          v246.color.g = 0.0;
          v117 = G3D::Color3::green();
          *(float *)&v118 = v117->g * 0.5;
          *(float *)&v119 = v117->b * 0.5;
          selectColor.rotation.elt[0][0] = v117->r * 0.5;
          *(_QWORD *)&selectColor.rotation.elt[0][1] = __PAIR64__(v119, v118);
          selectColor.rotation.elt[1][0] = 1.0;
          (*(void (__fastcall **)(RBX::Adorn *, RBX::Part *, RBX::CoordinateFrame *))(*(_QWORD *)v113 + 256LL))(
            v113,
            &v246,
            &selectColor);
          *(_OWORD *)&v246.type = 0;
          *(_QWORD *)&v246.color.r = 0x4000000000000000LL;
          v120 = G3D::Color3::blue();
          *(float *)&v121 = v120->g * 0.5;
          *(float *)&v122 = v120->b * 0.5;
          selectColor.rotation.elt[0][0] = v120->r * 0.5;
          *(_QWORD *)&selectColor.rotation.elt[0][1] = __PAIR64__(v122, v121);
          selectColor.rotation.elt[1][0] = 1.0;
          (*(void (__fastcall **)(RBX::Adorn *, RBX::Part *, RBX::CoordinateFrame *))(*(_QWORD *)v113 + 256LL))(
            v113,
            &v246,
            &selectColor);
          RBX::Joint::getJointWorldCoord((RBX::CoordinateFrame *)&v246, Joint, 1);
          (*(void (__fastcall **)(RBX::Adorn *, RBX::Part *))(*(_QWORD *)v113 + 176LL))(v113, &v246);
          _mm_storel_ps((double *)&v246, (__m128)0LL);
          v246.gridSize.y = 0.0;
          _mm_storel_ps((double *)&v246.gridSize.z, (__m128)0x40000000u);
          v246.color.g = 0.0;
          v123 = G3D::Color3::red();
          *(float *)&v124 = v123->g * 0.5;
          *(float *)&v125 = v123->b * 0.5;
          selectColor.rotation.elt[0][0] = v123->r * 0.5;
          *(_QWORD *)&selectColor.rotation.elt[0][1] = __PAIR64__(v125, v124);
          selectColor.rotation.elt[1][0] = 1.0;
          (*(void (__fastcall **)(RBX::Adorn *, RBX::Part *, RBX::CoordinateFrame *))(*(_QWORD *)v113 + 256LL))(
            v113,
            &v246,
            &selectColor);
          _mm_storel_ps((double *)&v246, (__m128)0LL);
          v246.gridSize.y = 0.0;
          *(_QWORD *)&v246.gridSize.z = 0x4000000000000000LL;
          v246.color.g = 0.0;
          v126 = G3D::Color3::green();
          *(float *)&v127 = v126->g * 0.5;
          *(float *)&v128 = v126->b * 0.5;
          selectColor.rotation.elt[0][0] = v126->r * 0.5;
          *(_QWORD *)&selectColor.rotation.elt[0][1] = __PAIR64__(v128, v127);
          selectColor.rotation.elt[1][0] = 1.0;
          (*(void (__fastcall **)(RBX::Adorn *, RBX::Part *, RBX::CoordinateFrame *))(*(_QWORD *)v113 + 256LL))(
            v113,
            &v246,
            &selectColor);
          *(_OWORD *)&v246.type = 0;
          *(_QWORD *)&v246.color.r = 0x4000000000000000LL;
          v129 = G3D::Color3::blue();
          b_low = (__m128)LODWORD(v129->r);
          r_low = (__m128)LODWORD(v129->g);
          v130 = v129->b * 0.5;
          selectColor.rotation.elt[0][0] = b_low.m128_f32[0] * 0.5;
          selectColor.rotation.elt[0][1] = r_low.m128_f32[0] * 0.5;
          selectColor.rotation.elt[0][2] = v130;
          selectColor.rotation.elt[1][0] = 1.0;
          v131 = *(_QWORD *)v113;
          v132 = v113;
          v85 = v250;
          (*(void (__fastcall **)(RBX::Adorn *, RBX::Part *, RBX::CoordinateFrame *))(v131 + 256))(
            v132,
            &v246,
            &selectColor);
        }
        ++v111;
        v110 = *v85;
      }
      while ( v111 < (int)((*((_QWORD *)*v85 + 63) - *((_QWORD *)*v85 + 62)) >> 4) );
    }
  }
  v133 = this;
  if ( this )
  {
    if ( stru_2A5DA90.value )
    {
      if ( unk_2A5FE6D )
      {
        descriptor = this->descriptor;
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        {
          p_worldV = (RBX::CoordinateFrame *)this;
          RenderMesh = RBX::PartOperation::getRenderMesh((RBX::PartOperation *)this);
          if ( *(_QWORD *)&v246.type )
          {
            SizeDifference = RBX::PartOperation::getSizeDifference((RBX::PartOperation *)this);
            b_low.m128_i32[0] = LODWORD(SizeDifference.x);
            b_low.m128_i32[1] = LODWORD(SizeDifference.y);
            *(__m128 *)v245 = b_low;
            v248.m128_i32[0] = LODWORD(SizeDifference.z);
            v138 = *(_QWORD **)&v246.type;
            p_worldV = (RBX::CoordinateFrame *)RBX::Primitive::getCoordinateFrame(*v85);
            (*(void (__fastcall **)(RBX::Adorn *, RBX::CoordinateFrame *))(*(_QWORD *)v247 + 176LL))(v247, p_worldV);
            v139 = v138[6];
            if ( v138[7] != v139 )
            {
              p_color = &this->color;
              v141 = 0;
              do
              {
                v142 = v138[3];
                v143 = 84LL * *(unsigned int *)(v139 + 4 * v141);
                v144 = *(__m128 *)v245;
                v145 = v248.m128_f32[0];
                v146 = *(float *)(v142 + v143 + 8) * v248.m128_f32[0];
                _mm_storel_ps(
                  (double *)&worldV,
                  _mm_mul_ps((__m128)*(unsigned __int64 *)(v142 + v143), *(__m128 *)v245));
                worldV.rotation.elt[0][2] = v146;
                v147 = 84LL * *(unsigned int *)(v139 + 4 * v141 + 4);
                v148 = *(float *)(v142 + v147 + 8) * v145;
                _mm_storel_ps((double *)&pt1.r, _mm_mul_ps((__m128)*(unsigned __int64 *)(v142 + v147), v144));
                pt1.b = v148;
                G3D::Color3::Color3((G3D::Color3 *)&v253, p_color);
                *(_QWORD *)&selectColor.rotation.elt[0][0] = v253;
                selectColor.rotation.elt[0][2] = *((float *)&v253 + 2);
                selectColor.rotation.elt[1][0] = 1.0;
                (*(void (__fastcall **)(RBX::Adorn *, RBX::CoordinateFrame *, RBX::Color4 *, RBX::CoordinateFrame *))(*(_QWORD *)v247 + 152LL))(
                  v247,
                  &worldV,
                  &pt1,
                  &selectColor);
                v149 = v138[3];
                v150 = v138[6];
                v151 = 84LL * *(unsigned int *)(v150 + 4 * v141 + 4);
                v152 = *(__m128 *)v245;
                v153 = v248.m128_f32[0];
                v154 = *(float *)(v149 + v151 + 8) * v248.m128_f32[0];
                _mm_storel_ps(
                  (double *)&worldV,
                  _mm_mul_ps((__m128)*(unsigned __int64 *)(v149 + v151), *(__m128 *)v245));
                worldV.rotation.elt[0][2] = v154;
                v155 = 84LL * *(unsigned int *)(v150 + 4 * v141 + 8);
                v156 = *(float *)(v149 + v155 + 8) * v153;
                _mm_storel_ps((double *)&pt1.r, _mm_mul_ps((__m128)*(unsigned __int64 *)(v149 + v155), v152));
                pt1.b = v156;
                G3D::Color3::Color3((G3D::Color3 *)&v253, p_color);
                *(_QWORD *)&selectColor.rotation.elt[0][0] = v253;
                selectColor.rotation.elt[0][2] = *((float *)&v253 + 2);
                selectColor.rotation.elt[1][0] = 1.0;
                (*(void (__fastcall **)(RBX::Adorn *, RBX::CoordinateFrame *, RBX::Color4 *, RBX::CoordinateFrame *))(*(_QWORD *)v247 + 152LL))(
                  v247,
                  &worldV,
                  &pt1,
                  &selectColor);
                v157 = v138[3];
                v158 = v138[6];
                v159 = 84LL * *(unsigned int *)(v158 + 4 * v141 + 8);
                v160 = *(__m128 *)v245;
                v161 = v248.m128_f32[0];
                v162 = *(float *)(v157 + v159 + 8) * v248.m128_f32[0];
                _mm_storel_ps(
                  (double *)&worldV,
                  _mm_mul_ps((__m128)*(unsigned __int64 *)(v157 + v159), *(__m128 *)v245));
                worldV.rotation.elt[0][2] = v162;
                v163 = 84LL * *(unsigned int *)(v158 + 4 * v141);
                b_low = _mm_mul_ps((__m128)*(unsigned __int64 *)(v157 + v163), v160);
                r_low = (__m128)*(unsigned int *)(v157 + v163 + 8);
                _mm_storel_ps((double *)&pt1.r, b_low);
                pt1.b = r_low.m128_f32[0] * v161;
                G3D::Color3::Color3((G3D::Color3 *)&v253, p_color);
                *(_QWORD *)&selectColor.rotation.elt[0][0] = v253;
                selectColor.rotation.elt[0][2] = *((float *)&v253 + 2);
                selectColor.rotation.elt[1][0] = 1.0;
                p_worldV = &worldV;
                (*(void (__fastcall **)(RBX::Adorn *, RBX::CoordinateFrame *, RBX::Color4 *, RBX::CoordinateFrame *))(*(_QWORD *)v247 + 152LL))(
                  v247,
                  &worldV,
                  &pt1,
                  &selectColor);
                v141 += 3LL;
                v139 = v138[6];
              }
              while ( v141 < (v138[7] - v139) >> 2 );
            }
          }
          v164 = *(volatile signed __int32 **)&v246.gridSize.y;
          if ( *(_QWORD *)&v246.gridSize.y )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v246.gridSize.y + 8LL), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, RBX::CoordinateFrame *, boost::detail::sp_counted_base *))(*(_QWORD *)v164 + 16LL))(
                v164,
                p_worldV,
                RenderMesh.pn.pi_);
              if ( !_InterlockedSub(v164 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v164 + 24LL))(v164);
            }
          }
          v133 = this;
        }
      }
    }
  }
  if ( !unk_2A9446C )
    goto LABEL_126;
  if ( !RBX::Assembly::getPrimitiveAssembly(*v85) )
    goto LABEL_126;
  v165 = RBX::Mechanism::getRootMovingPrimitive(*v85);
  if ( !v165 )
    goto LABEL_126;
  v166 = v165;
  v167 = *((_QWORD *)v165 + 55);
  v168 = v167 - 128;
  if ( !v167 )
    v168 = 0;
  systemAddress = *(RBX::SystemAddress *)(*(_QWORD *)(v168 + 232) + 520LL);
  v260 = RBX::Network::NetworkOwner::colorFromAddress(&systemAddress);
  b_low.m128_i32[0] = LODWORD(v260.r);
  b_low.m128_i32[1] = LODWORD(v260.g);
  r_low.m128_i32[0] = LODWORD(v260.b);
  *(__m128 *)v245 = b_low;
  v169 = _mm_cvtsi128_si32((__m128i)r_low);
  v170 = RBX::Assembly::getPrimitiveAssembly(v166);
  v171 = RBX::SpatialFilter::addressMatch(*(RBX::SpatialFilter **)(*((_QWORD *)*v85 + 17) + 856LL), v170);
  v255.m128_u64[0] = (unsigned __int64)v170;
  if ( !v171 && (v170->filterPhase | 1) == 3 )
  {
    ColorByIndex = RBX::Color::getColorByIndex(2);
    *(_OWORD *)v245 = *(unsigned __int64 *)&ColorByIndex->r;
    v169 = LODWORD(ColorByIndex->b);
  }
  v173 = v133->_vptr$EventSource;
  v174 = v133->primitive.px;
  v248 = (__m128)_mm_unpacklo_epi16(
                   _mm_unpacklo_epi8(_mm_cvtsi32_si128(*((_DWORD *)v174 + 151)), (__m128i)0LL),
                   (__m128i)0LL);
  v175 = *((unsigned __int8 *)v174 + 608);
  v176 = *((unsigned __int8 *)v174 + 609);
  v177 = ((unsigned int (__fastcall *)(RBX::PartInstance *))v173[42])(this);
  v178 = *((_QWORD *)this->primitive.px + 18);
  other = &this->color;
  G3D::Color3::Color3((G3D::Color3 *)&v246, &this->color);
  v179 = *(float *)&v169;
  v180 = *(_QWORD *)&v246.type;
  v181 = (__m128)0x3F800000u;
  v181.m128_f32[0] = (float)((float)((float)((float)(1.0 - this->transparency)
                                           * (float)(1.0 - this->localTransparencyModifier))
                                   * flt_48FE78[this->toolEffectCount > 0])
                           + -1.0)
                   + 1.0;
  v251 = _mm_unpacklo_ps((__m128)LODWORD(v246.gridSize.y), v181);
  v182 = RBX::Primitive::getCoordinateFrame(this->primitive.px);
  v246.type = v177;
  v246.gridSize = *(G3D::Vector3 *)(v178 + 8);
  *(_QWORD *)&v246.color.r = v180;
  _mm_storel_ps((double *)&v246.color.b, v251);
  *(__m128 *)v246.surfaceType.data = v248;
  v246.surfaceType.data[4] = v175;
  v133 = this;
  v246.surfaceType.data[5] = v176;
  *(_OWORD *)&v246.coordinateFrame.rotation.elt[0][0] = *(_OWORD *)&v182->rotation.elt[0][0];
  v183 = *(_OWORD *)&v182->rotation.elt[2][2];
  *(_OWORD *)&v246.coordinateFrame.rotation.elt[1][1] = *(_OWORD *)&v182->rotation.elt[1][1];
  *(_OWORD *)&v246.coordinateFrame.rotation.elt[2][2] = v183;
  selectColor.rotation.elt[0][0] = *(float *)v245;
  LODWORD(selectColor.rotation.elt[0][1]) = _mm_shuffle_ps(*(__m128 *)v245, *(__m128 *)v245, 77).m128_u32[0];
  selectColor.rotation.elt[0][2] = v179;
  selectColor.rotation.elt[1][0] = 1.0;
  v184 = v247;
  RBX::Draw::selectionBox(&v246, v247, (const G3D::Color4 *)&selectColor, 0.15000001);
  if ( stru_2A5DB08.value )
  {
    v245[0] = (RBX::Camera *)(**(__int64 (__fastcall ***)(RBX::Adorn *))v184)(v184);
    v185 = this->_vptr$EventSource;
    v186 = this->primitive.px;
    v248 = (__m128)_mm_unpacklo_epi16(
                     _mm_unpacklo_epi8(_mm_cvtsi32_si128(*((_DWORD *)v186 + 151)), (__m128i)0LL),
                     (__m128i)0LL);
    v187 = *((unsigned __int8 *)v186 + 608);
    v188 = *((unsigned __int8 *)v186 + 609);
    v189 = ((unsigned int (__fastcall *)(RBX::PartInstance *))v185[42])(this);
    v190 = *((_QWORD *)this->primitive.px + 18);
    v191 = other;
    G3D::Color3::Color3((G3D::Color3 *)&v246, other);
    v192 = *(_QWORD *)&v246.type;
    v193 = (__m128)0x3F800000u;
    v193.m128_f32[0] = (float)((float)((float)((float)(1.0 - this->transparency)
                                             * (float)(1.0 - this->localTransparencyModifier))
                                     * flt_48FE78[this->toolEffectCount > 0])
                             + -1.0)
                     + 1.0;
    v251 = _mm_unpacklo_ps((__m128)LODWORD(v246.gridSize.y), v193);
    v194 = RBX::Primitive::getCoordinateFrame(this->primitive.px);
    v246.type = v189;
    v246.gridSize.z = *(float *)(v190 + 16);
    v195 = *(_QWORD *)(v190 + 8);
    v133 = this;
    *(_QWORD *)&v246.gridSize.x = v195;
    *(_QWORD *)&v246.color.r = v192;
    _mm_storel_ps((double *)&v246.color.b, v251);
    *(__m128 *)v246.surfaceType.data = v248;
    v246.surfaceType.data[4] = v187;
    v196 = v247;
    v246.surfaceType.data[5] = v188;
    *(_OWORD *)&v246.coordinateFrame.rotation.elt[0][0] = *(_OWORD *)&v194->rotation.elt[0][0];
    v198 = *(_OWORD *)&v194->rotation.elt[2][2];
    *(_OWORD *)&v246.coordinateFrame.rotation.elt[1][1] = *(_OWORD *)&v194->rotation.elt[1][1];
    *((_QWORD *)&v197 + 1) = *(_QWORD *)&v246.coordinateFrame.rotation.elt[2][0];
    *(_OWORD *)&v246.coordinateFrame.rotation.elt[2][2] = v198;
    v261 = RBX::Camera::project(v245[0], &v246.coordinateFrame.translation);
    *(float *)&v197 = v261.x;
    DWORD1(v197) = LODWORD(v261.y);
    *(_OWORD *)v245 = v197;
    v199 = (const RBX::Camera *)(**(__int64 (__fastcall ***)(RBX::Adorn *, G3D::Vector3 *, double, float))v196)(
                                  v196,
                                  &v246.coordinateFrame.translation,
                                  *(double *)&v197,
                                  v261.z);
    v200 = (unsigned int *)RBX::Camera::coordinateFrame(v199);
    (*((void (__fastcall **)(RBX::PartInstance *))v133->_vptr$EventSource + 42))(v133);
    G3D::Color3::Color3((G3D::Color3 *)&v246, v191);
    v201 = RBX::Primitive::getCoordinateFrame(this->primitive.px);
    x_low = (__m128)LODWORD(v201->translation.x);
    z_low = (__m128)LODWORD(v201->translation.z);
    v204 = (__m128)v200[9];
    *(_QWORD *)&v205 = v200[10];
    *(float *)&v205 = *(float *)&v205 - v201->translation.y;
    v206 = (__m128)v200[11];
    v207 = v255.m128_u64[0] && *(_DWORD *)(v255.m128_u64[0] + 100) < 2;
    if ( !dword_2A5DB1C
      || (v209 = _mm_sub_ps(_mm_unpacklo_ps(v204, v206), _mm_unpacklo_ps(x_low, z_low)),
          v204 = _mm_mul_ps(v209, v209),
          *(float *)&v205 = (float)(*(float *)&v205 * *(float *)&v205) + v204.m128_f32[0],
          x_low.m128_i32[1] = 0,
          x_low.m128_f32[0] = (float)dword_2A5DB1C,
          v204.m128_u64[0] = _mm_shuffle_ps(v204, v204, 229).m128_u64[0],
          v204.m128_f32[0] = v204.m128_f32[0] + *(float *)&v205,
          (float)dword_2A5DB1C > v204.m128_f32[0]) )
    {
      v210 = (_QWORD *)*((_QWORD *)*v250 + 16);
      if ( v210 )
      {
        v211 = 0;
        if ( v210[8] )
        {
          v212 = (unsigned __int8 *)v210[6];
          if ( v212 )
          {
            v211 = 0;
            do
            {
              v213 = *v212;
              v212 += 96;
              if ( v212 == (unsigned __int8 *)v210[5] )
                v212 = (unsigned __int8 *)v210[4];
              v211 += v213;
              if ( v212 == (unsigned __int8 *)v210[7] )
                v212 = 0;
            }
            while ( v212 );
          }
        }
        v133 = this;
        if ( v207 )
          goto LABEL_125;
        RBX::format((RBX *)&v246, "%d", v211);
        position.x = *(float *)v245;
        LODWORD(position.y) = _mm_shuffle_ps(*(__m128 *)v245, *(__m128 *)v245, 229).m128_u32[0];
        *(G3D::Color3 *)&worldV.rotation.elt[0][0] = *G3D::Color3::white();
        worldV.rotation.elt[1][0] = 1.0;
        v214 = G3D::Color3::black();
        pt1.r = v214->r;
        pt1.g = v214->g;
        pt1.b = v214->b;
        pt1.a = 1.0;
        _mm_storel_ps((double *)&availableSpace, (__m128)0LL);
        v253 = xmmword_3E7230;
        *(_OWORD *)&selectColor.rotation.elt[0][0] = xmmword_3E4990;
        selectColor.rotation.elt[1][1] = 0.0;
        RBX::Adorn::drawFont2D(
          v196,
          (const std::string *)&v246,
          &position,
          12.0,
          0,
          (const RBX::Color4 *)&worldV,
          &pt1,
          RBX::Text::Font::FONT_LEGACY,
          RBX::Text::XAlign::XALIGN_LEFT,
          RBX::Text::YAlign::YALIGN_TOP,
          &availableSpace,
          (const RBX::Rect2D *)&v253,
          (const RBX::Rotation2D *)&selectColor,
          1);
        goto LABEL_123;
      }
      if ( !v207 )
      {
        RBX::format(
          (RBX *)&v246,
          "x",
          *(double *)v204.m128_u64,
          v205,
          *(double *)x_low.m128_u64,
          *(double *)z_low.m128_u64,
          *(double *)v206.m128_u64);
        position.x = *(float *)v245;
        LODWORD(position.y) = _mm_shuffle_ps(*(__m128 *)v245, *(__m128 *)v245, 229).m128_u32[0];
        *(G3D::Color3 *)&worldV.rotation.elt[0][0] = *G3D::Color3::white();
        worldV.rotation.elt[1][0] = 1.0;
        v215 = G3D::Color3::black();
        pt1.r = v215->r;
        pt1.g = v215->g;
        pt1.b = v215->b;
        pt1.a = 1.0;
        _mm_storel_ps((double *)&availableSpace, (__m128)0LL);
        v253 = xmmword_3E7230;
        *(_OWORD *)&selectColor.rotation.elt[0][0] = xmmword_3E4990;
        selectColor.rotation.elt[1][1] = 0.0;
        RBX::Adorn::drawFont2D(
          v196,
          (const std::string *)&v246,
          &position,
          12.0,
          0,
          (const RBX::Color4 *)&worldV,
          &pt1,
          RBX::Text::Font::FONT_LEGACY,
          RBX::Text::XAlign::XALIGN_LEFT,
          RBX::Text::YAlign::YALIGN_TOP,
          &availableSpace,
          (const RBX::Rect2D *)&v253,
          (const RBX::Rotation2D *)&selectColor,
          1);
LABEL_123:
        v133 = this;
        if ( (v246.type & 1) != 0 )
          operator delete(*(void **)&v246.color.r);
      }
    }
  }
LABEL_125:
  v85 = v250;
LABEL_126:
  if ( byte_2A5DB5E )
  {
    v216 = RBX::Assembly::getPrimitiveAssembly(*v85);
    if ( v216 )
    {
      v217 = v216;
      v218 = v133->_vptr$EventSource;
      v219 = v133->primitive.px;
      *(__m128i *)v245 = _mm_unpacklo_epi16(
                           _mm_unpacklo_epi8(_mm_cvtsi32_si128(*((_DWORD *)v219 + 151)), (__m128i)0LL),
                           (__m128i)0LL);
      v220 = *((unsigned __int8 *)v219 + 608);
      v221 = *((unsigned __int8 *)v219 + 609);
      v222 = ((unsigned int (__fastcall *)(RBX::PartInstance *))v218[42])(v133);
      v223 = *((_QWORD *)v133->primitive.px + 18);
      G3D::Color3::Color3((G3D::Color3 *)&v246, &this->color);
      v224 = *(_QWORD *)&v246.type;
      v225 = (__m128)0x3F800000u;
      v225.m128_f32[0] = (float)((float)((float)((float)(1.0 - this->transparency)
                                               * (float)(1.0 - this->localTransparencyModifier))
                                       * flt_48FE78[this->toolEffectCount > 0])
                               + -1.0)
                       + 1.0;
      v248 = _mm_unpacklo_ps((__m128)LODWORD(v246.gridSize.y), v225);
      v226 = RBX::Primitive::getCoordinateFrame(this->primitive.px);
      v246.type = v222;
      v227 = v247;
      v246.gridSize.z = *(float *)(v223 + 16);
      v228 = *(_QWORD *)(v223 + 8);
      v133 = this;
      *(_QWORD *)&v246.gridSize.x = v228;
      *(_QWORD *)&v246.color.r = v224;
      v85 = v250;
      _mm_storel_ps((double *)&v246.color.b, v248);
      *(_OWORD *)v246.surfaceType.data = *(_OWORD *)v245;
      v246.surfaceType.data[4] = v220;
      v246.surfaceType.data[5] = v221;
      *(_OWORD *)&v246.coordinateFrame.rotation.elt[0][0] = *(_OWORD *)&v226->rotation.elt[0][0];
      v230 = *(_OWORD *)&v226->rotation.elt[2][2];
      *(_OWORD *)&v246.coordinateFrame.rotation.elt[1][1] = *(_OWORD *)&v226->rotation.elt[1][1];
      v229.m128_u64[1] = *(_QWORD *)&v246.coordinateFrame.rotation.elt[2][0];
      *(_OWORD *)&v246.coordinateFrame.rotation.elt[2][2] = v230;
      v262 = RBX::Color::colorFromPointer(v217);
      v229.m128_i32[0] = LODWORD(v262.r);
      v229.m128_i32[1] = LODWORD(v262.g);
      selectColor.rotation.elt[0][0] = v262.r;
      LODWORD(selectColor.rotation.elt[0][1]) = _mm_shuffle_ps(v229, v229, 77).m128_u32[0];
      selectColor.rotation.elt[0][2] = v262.b;
      selectColor.rotation.elt[1][0] = 1.0;
      RBX::Draw::selectionBox(&v246, v227, (const G3D::Color4 *)&selectColor, 0.15000001);
    }
  }
  if ( byte_2A5DB5D )
  {
    PrimitiveMechanism = RBX::Mechanism::getPrimitiveMechanism(*v85);
    if ( PrimitiveMechanism )
    {
      v232 = PrimitiveMechanism;
      v233 = v133->_vptr$EventSource;
      v234 = v133->primitive.px;
      v248 = (__m128)_mm_unpacklo_epi16(
                       _mm_unpacklo_epi8(_mm_cvtsi32_si128(*((_DWORD *)v234 + 151)), (__m128i)0LL),
                       (__m128i)0LL);
      LODWORD(v245[0]) = *((unsigned __int8 *)v234 + 608);
      v235 = *((unsigned __int8 *)v234 + 609);
      v236 = ((unsigned int (__fastcall *)(RBX::PartInstance *))v233[42])(v133);
      v237 = *((_QWORD *)v133->primitive.px + 18);
      G3D::Color3::Color3((G3D::Color3 *)&v246, &v133->color);
      v238 = *(_QWORD *)&v246.type;
      v239 = (__m128)0x3F800000u;
      v239.m128_f32[0] = (float)((float)((float)((float)(1.0 - v133->transparency)
                                               * (float)(1.0 - v133->localTransparencyModifier))
                                       * flt_48FE78[v133->toolEffectCount > 0])
                               + -1.0)
                       + 1.0;
      v251 = _mm_unpacklo_ps((__m128)LODWORD(v246.gridSize.y), v239);
      v240 = RBX::Primitive::getCoordinateFrame(v133->primitive.px);
      v246.type = v236;
      v246.gridSize = *(G3D::Vector3 *)(v237 + 8);
      *(_QWORD *)&v246.color.r = v238;
      _mm_storel_ps((double *)&v246.color.b, v251);
      *(__m128 *)v246.surfaceType.data = v248;
      v246.surfaceType.data[4] = (Vector6<RBX::SurfaceType>::$6DCA4632691BE7DD1CF9833283A8B8A0)v245[0];
      v246.surfaceType.data[5] = v235;
      *(_OWORD *)&v246.coordinateFrame.rotation.elt[0][0] = *(_OWORD *)&v240->rotation.elt[0][0];
      v242 = *(_OWORD *)&v240->rotation.elt[2][2];
      *(_OWORD *)&v246.coordinateFrame.rotation.elt[1][1] = *(_OWORD *)&v240->rotation.elt[1][1];
      v241.m128_u64[1] = *(_QWORD *)&v246.coordinateFrame.rotation.elt[2][0];
      *(_OWORD *)&v246.coordinateFrame.rotation.elt[2][2] = v242;
      v263 = RBX::Color::colorFromPointer(v232);
      v241.m128_i32[0] = LODWORD(v263.r);
      v241.m128_i32[1] = LODWORD(v263.g);
      selectColor.rotation.elt[0][0] = v263.r;
      LODWORD(selectColor.rotation.elt[0][1]) = _mm_shuffle_ps(v241, v241, 77).m128_u32[0];
      selectColor.rotation.elt[0][2] = v263.b;
      selectColor.rotation.elt[1][0] = 1.0;
      RBX::Draw::selectionBox(&v246, v247, (const G3D::Color4 *)&selectColor, 0.15000001);
    }
  }
}


// Address: 0x191a340 | Name: _ZThn160_N3RBX12PartInstance13render3dAdornEPNS_5AdornE
void __fastcall `non-virtual thunk to'RBX::PartInstance::render3dAdorn(RBX::PartInstance *this, RBX::Adorn *adorn)
{
  RBX::PartInstance::render3dAdorn((RBX::PartInstance *)((char *)this - 160), adorn);
}


// Address: 0x191a350 | Name: _ZN3RBX12PartInstance14render3dSelectEPNS_5AdornENS_11SelectStateE
void __fastcall RBX::PartInstance::render3dSelect(
        RBX::PartInstance *this,
        RBX::Adorn *adorn,
        RBX::SelectState selectState)
{
  int (**v3)(void); // rax
  RBX::Primitive *px; // rcx
  Vector6<RBX::SurfaceType>::$6DCA4632691BE7DD1CF9833283A8B8A0 v5; // r12d
  Vector6<RBX::SurfaceType>::$6DCA4632691BE7DD1CF9833283A8B8A0 v6; // r13d
  RBX::PartType v7; // ebx
  __int64 v8; // r14
  __int64 v9; // r15
  __m128 v10; // xmm2
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v12; // xmm1
  RBX::Part v14; // [rsp+18h] [rbp-C0h] BYREF
  __m128 v15; // [rsp+80h] [rbp-58h]
  __m128i v16; // [rsp+90h] [rbp-48h]

  v3 = this->_vptr$EventSource;
  px = this->primitive.px;
  v16 = _mm_unpacklo_epi16(_mm_unpacklo_epi8(_mm_cvtsi32_si128(*((_DWORD *)px + 151)), (__m128i)0LL), (__m128i)0LL);
  v5 = *((unsigned __int8 *)px + 608);
  v6 = *((unsigned __int8 *)px + 609);
  v7 = v3[42]();
  v8 = *((_QWORD *)this->primitive.px + 18);
  G3D::Color3::Color3((G3D::Color3 *)&v14, &this->color);
  v9 = *(_QWORD *)&v14.type;
  v10 = (__m128)0x3F800000u;
  v10.m128_f32[0] = (float)((float)((float)((float)(1.0 - this->transparency)
                                          * (float)(1.0 - this->localTransparencyModifier))
                                  * flt_48FE78[this->toolEffectCount > 0])
                          + -1.0)
                  + 1.0;
  v15 = _mm_unpacklo_ps((__m128)LODWORD(v14.gridSize.y), v10);
  CoordinateFrame = RBX::Primitive::getCoordinateFrame(this->primitive.px);
  v14.type = v7;
  v14.gridSize = *(G3D::Vector3 *)(v8 + 8);
  *(_QWORD *)&v14.color.r = v9;
  _mm_storel_ps((double *)&v14.color.b, v15);
  *(__m128i *)v14.surfaceType.data = v16;
  v14.surfaceType.data[4] = v5;
  v14.surfaceType.data[5] = v6;
  *(_OWORD *)&v14.coordinateFrame.rotation.elt[0][0] = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
  v12 = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
  *(_OWORD *)&v14.coordinateFrame.rotation.elt[1][1] = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
  *(_OWORD *)&v14.coordinateFrame.rotation.elt[2][2] = v12;
  RBX::Draw::selectionBox(&v14, adorn, selectState, 0.02);
}


// Address: 0x191a4c0 | Name: _ZThn160_N3RBX12PartInstance14render3dSelectEPNS_5AdornENS_11SelectStateE
void __fastcall `non-virtual thunk to'RBX::PartInstance::render3dSelect(
        RBX::PartInstance *this,
        RBX::Adorn *adorn,
        RBX::SelectState selectState)
{
  __int64 v3; // rax
  _DWORD *px; // rcx
  Vector6<RBX::SurfaceType>::$6DCA4632691BE7DD1CF9833283A8B8A0 v5; // r12d
  Vector6<RBX::SurfaceType>::$6DCA4632691BE7DD1CF9833283A8B8A0 v6; // r13d
  RBX::PartType v7; // ebx
  __int64 v8; // r14
  __int64 v9; // r15
  __m128 v10; // xmm2
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v12; // xmm1
  RBX::Part v14; // [rsp+18h] [rbp-C0h] BYREF
  __m128 v15; // [rsp+80h] [rbp-58h]
  __m128i v16; // [rsp+90h] [rbp-48h]

  v3 = *((_QWORD *)this - 20);
  px = this->children.object.px;
  v16 = _mm_unpacklo_epi16(_mm_unpacklo_epi8(_mm_cvtsi32_si128(px[151]), (__m128i)0LL), (__m128i)0LL);
  v5 = *((unsigned __int8 *)px + 608);
  v6 = *((unsigned __int8 *)px + 609);
  v7 = (*(unsigned int (__fastcall **)(char *))(v3 + 336))((char *)this - 160);
  v8 = *((_QWORD *)this->children.object.px + 18);
  G3D::Color3::Color3((G3D::Color3 *)&v14, (const G3D::Color3uint8 *)&this->combinedSignal);
  v9 = *(_QWORD *)&v14.type;
  v10 = (__m128)0x3F800000u;
  v10.m128_f32[0] = (float)((float)((float)((float)(1.0 - *((float *)&this->combinedSignal.head.px + 1))
                                          * (float)(1.0 - *(float *)&this->gap80[4]))
                                  * flt_48FE78[SLODWORD(this->_vptr$IMoving) > 0])
                          + -1.0)
                  + 1.0;
  v15 = _mm_unpacklo_ps((__m128)LODWORD(v14.gridSize.y), v10);
  CoordinateFrame = RBX::Primitive::getCoordinateFrame((const RBX::Primitive *)this->children.object.px);
  v14.type = v7;
  v14.gridSize = *(G3D::Vector3 *)(v8 + 8);
  *(_QWORD *)&v14.color.r = v9;
  _mm_storel_ps((double *)&v14.color.b, v15);
  *(__m128i *)v14.surfaceType.data = v16;
  v14.surfaceType.data[4] = v5;
  v14.surfaceType.data[5] = v6;
  *(_OWORD *)&v14.coordinateFrame.rotation.elt[0][0] = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
  v12 = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
  *(_OWORD *)&v14.coordinateFrame.rotation.elt[1][1] = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
  *(_OWORD *)&v14.coordinateFrame.rotation.elt[2][2] = v12;
  RBX::Draw::selectionBox(&v14, adorn, selectState, 0.02);
}


// Address: 0x191a630 | Name: _ZN3RBX12PartInstance16onSurfaceChangedENS_8NormalIdE
void __fastcall RBX::PartInstance::onSurfaceChanged(RBX::PartInstance *this, RBX::NormalId surfId)
{
  RBX::IAdornable::shouldRenderSetDirty((RBX::IAdornable *)&this->lastUpdateTime);
}


// Address: 0x191a640 | Name: _ZN3RBX12PartInstance25onPVChangedFromReflectionEv
void __fastcall RBX::PartInstance::onPVChangedFromReflection(RBX::PartInstance *this)
{
  RBX::Primitive *px; // rax
  RBX::Instance *parent; // r14
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::SystemAddress v5; // rsi
  RBX::SystemAddress v6; // r14
  RBX::SystemAddress v7; // rsi
  RBX::SystemAddress address; // [rsp+8h] [rbp-20h] BYREF

  px = this->primitive.px;
  if ( *((_BYTE *)px + 601) != 1 )
  {
    address = (RBX::SystemAddress)*((_QWORD *)px + 65);
    if ( RBX::Network::NetworkOwner::isClient(&address) && RBX::Workspace::serverIsPresent(this) )
    {
      parent = this->parent;
      if ( !parent
        || (descriptor = parent->descriptor,
            DescriptorPtr = Class_getDescriptorPtr(0),
            *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364))
        || !RBX::Players::getPlayerFromCharacter(parent) )
      {
        this->networkOwnerTime.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec + 3.0;
        if ( !(_BYTE)byte_29FFCE8 )
        {
          if ( __cxa_guard_acquire(&byte_29FFCE8) )
          {
            stru_29FFCE0.binaryAddress = 1;
            stru_29FFCE0.port = 0;
            __cxa_guard_release(&byte_29FFCE8);
          }
        }
        v5 = stru_29FFCE0;
        v6 = (RBX::SystemAddress)*((_QWORD *)this->primitive.px + 65);
        RBX::PartInstance::setNetworkOwner(this, v5);
        v7 = v6;
        RBX::PartInstance::notifyNetworkOwnerChanged(this, v7);
      }
    }
  }
}


// Address: 0x191a750 | Name: _ZN3RBX12PartInstance24setNetworkOwnerAndNotifyENS_13SystemAddressE
void __fastcall RBX::PartInstance::setNetworkOwnerAndNotify(RBX::PartInstance *this, const RBX::SystemAddress value)
{
  RBX::SystemAddress v2; // r14
  RBX::SystemAddress v3; // rsi

  v2 = (RBX::SystemAddress)*((_QWORD *)this->primitive.px + 65);
  RBX::PartInstance::setNetworkOwner(this, value);
  v3 = v2;
  RBX::PartInstance::notifyNetworkOwnerChanged(this, v3);
}


// Address: 0x191a780 | Name: _ZN3RBX12PartInstance16getTouchingPartsEv
RBX::ContactManager *__fastcall RBX::PartInstance::getTouchingParts(RBX::ContactManager *a1, RBX::PartInstance *this)
{
  RBX::ContactManager *v2; // rax

  v2 = RBX::WorldRoot::getContactManagerIfInWorldRootCheckRefactor(this);
  if ( v2 )
    RBX::ContactManager::getPartCollisions(a1, v2, 0.00019999999, (bool)this->primitive.px);
  else
    *(_OWORD *)a1 = 0;
  return a1;
}


// Address: 0x191a7d0 | Name: _ZN3RBX12PartInstance10setPhysicsERKN3G3D15CoordinateFrameE
void __fastcall RBX::PartInstance::setPhysics(RBX::PartInstance *this, const RBX::CoordinateFrame *value)
{
  const RBX::CoordinateFrame *CoordinateFrame; // rax

  CoordinateFrame = RBX::Primitive::getCoordinateFrame(this->primitive.px);
  if ( value->translation.x != CoordinateFrame->translation.x
    || value->translation.y != CoordinateFrame->translation.y
    || value->translation.z != CoordinateFrame->translation.z
    || !G3D::Matrix3::operator==(&value->rotation, &CoordinateFrame->rotation) )
  {
    RBX::Primitive::setCoordinateFrame(this->primitive.px, value);
  }
}


// Address: 0x191a840 | Name: _ZN3RBX12PartInstance10setPhysicsERKNS_2PVE
void __fastcall RBX::PartInstance::setPhysics(RBX::PartInstance *this, const RBX::PV *pv)
{
  const RBX::CoordinateFrame *CoordinateFrame; // rax

  RBX::Primitive::setVelocity(this->primitive.px, &pv->velocity);
  CoordinateFrame = RBX::Primitive::getCoordinateFrame(this->primitive.px);
  if ( pv->position.translation.x != CoordinateFrame->translation.x
    || pv->position.translation.y != CoordinateFrame->translation.y
    || pv->position.translation.z != CoordinateFrame->translation.z
    || !G3D::Matrix3::operator==(&pv->position.rotation, &CoordinateFrame->rotation) )
  {
    RBX::Primitive::setCoordinateFrame(this->primitive.px, &pv->position);
  }
}


// Address: 0x191a8c0 | Name: _ZN3RBX12PartInstance18setCoordinateFrameERKN3G3D15CoordinateFrameE
void __fastcall RBX::PartInstance::setCoordinateFrame(RBX::PartInstance *this, const RBX::CoordinateFrame *value)
{
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v3; // xmm0
  __int128 v4; // xmm1
  const RBX::CoordinateFrame *v5; // rax
  RBX::OnDemandInstance *v6; // rax
  RBX::CoordinateFrame v7; // [rsp+0h] [rbp-48h] BYREF

  CoordinateFrame = RBX::Primitive::getCoordinateFrame(this->primitive.px);
  if ( value->translation.x != CoordinateFrame->translation.x
    || value->translation.y != CoordinateFrame->translation.y
    || value->translation.z != CoordinateFrame->translation.z
    || !G3D::Matrix3::operator==(&value->rotation, &CoordinateFrame->rotation) )
  {
    v3 = *(_OWORD *)&value->rotation.elt[0][0];
    v4 = *(_OWORD *)&value->rotation.elt[1][1];
    *(_OWORD *)&v7.rotation.elt[2][2] = *(_OWORD *)&value->rotation.elt[2][2];
    *(_OWORD *)&v7.rotation.elt[1][1] = v4;
    *(_OWORD *)&v7.rotation.elt[0][0] = v3;
    if ( RBX::Math::hasNanOrInf(&v7) )
    {
      *(_OWORD *)&v7.rotation.elt[0][0] = 0x3F800000u;
      *(_OWORD *)&v7.rotation.elt[1][1] = 0x3F800000u;
      *(_OWORD *)&v7.rotation.elt[2][2] = xmmword_3E8940;
    }
    else
    {
      RBX::Math::orthonormalizeIfNecessary(&v7.rotation);
    }
    RBX::Primitive::clearPhysicsDataRecursiveChildren(this->primitive.px);
    v5 = RBX::Primitive::getCoordinateFrame(this->primitive.px);
    if ( v7.translation.x != v5->translation.x
      || v7.translation.y != v5->translation.y
      || v7.translation.z != v5->translation.z
      || !G3D::Matrix3::operator==(&v7.rotation, &v5->rotation) )
    {
      RBX::Primitive::setCoordinateFrame(this->primitive.px, &v7);
    }
    RBX::PartInstance::onPVChangedFromReflection(this);
    RBX::Instance::raisePropertyChanged(this, &stru_2A5DB78);
    RBX::Instance::raisePropertyChanged(this, &stru_2A5DBD0);
    RBX::Instance::raisePropertyChanged(this, &stru_2A5DC80);
    RBX::Instance::raisePropertyChanged(this, &stru_2A5DC28);
    if ( RBX::Instance::onDemandRead(this) )
    {
      v6 = RBX::Instance::onDemandWrite(this);
      rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)v6 + 29);
    }
  }
}


// Address: 0x191aa30 | Name: _ZNK3RBX12PartInstance32computeNetworkOwnerIsSomeoneElseEv
bool __fastcall RBX::PartInstance::computeNetworkOwnerIsSomeoneElse(const RBX::PartInstance *this)
{
  const RBX::Mechanism *ConstPrimitiveMechanism; // rax
  __int64 v2; // rax
  __int64 v3; // rcx

  ConstPrimitiveMechanism = RBX::Mechanism::getConstPrimitiveMechanism(this->primitive.px);
  if ( !ConstPrimitiveMechanism )
    return 0;
  v2 = *((_QWORD *)RBX::Mechanism::getConstMechanismPrimitive(ConstPrimitiveMechanism) + 55);
  v3 = v2 - 128;
  if ( !v2 )
    v3 = 0;
  return *(_BYTE *)(v3 + 300) != 0;
}


// Address: 0x191aa70 | Name: _ZNK3RBX12PartInstance12isProjectileEv
bool __fastcall RBX::PartInstance::isProjectile(const RBX::PartInstance *this)
{
  const RBX::PV *PV; // rax
  __m128 v2; // xmm1
  RBX::Primitive *px; // rbx
  __int64 v5; // rax
  __int64 v6; // rcx
  const RBX::Clump *ConstPrimitiveClump; // rax
  const RBX::Clump *i; // rcx
  const RBX::Assembly *ConstPrimitiveAssembly; // rax

  PV = RBX::Primitive::getPV(this->primitive.px);
  v2 = _mm_mul_ps(
         (__m128)*(unsigned __int64 *)&PV->velocity.linear.y,
         (__m128)*(unsigned __int64 *)&PV->velocity.linear.y);
  if ( (float)(_mm_shuffle_ps(v2, v2, 229).m128_f32[0]
             + (float)((float)(PV->velocity.linear.x * PV->velocity.linear.x) + v2.m128_f32[0])) < 625.0 )
    return 0;
  px = this->primitive.px;
  v5 = *((_QWORD *)px + 3);
  if ( v5 )
  {
    do
    {
      v6 = v5;
      v5 = *(_QWORD *)(v5 + 8);
    }
    while ( v5 );
    if ( *(int *)(v6 + 32) > 0 )
      return 0;
  }
  else if ( *((int *)px + 12) > 0 )
  {
    return 0;
  }
  ConstPrimitiveClump = RBX::Clump::getConstPrimitiveClump(px);
  for ( i = (const RBX::Clump *)ConstPrimitiveClump->parent; i; i = (const RBX::Clump *)i->parent )
    ConstPrimitiveClump = i;
  if ( ConstPrimitiveClump->children.array.num > 0 )
    return 0;
  ConstPrimitiveAssembly = RBX::Assembly::getConstPrimitiveAssembly(px);
  return RBX::Mechanism::getConstMovingAssemblyRoot(ConstPrimitiveAssembly)->children.array.num <= 0;
}


// Address: 0x191ab30 | Name: _ZN3RBX12PartInstance16setTranslationUiERKN3G3D7Vector3E
void __fastcall RBX::PartInstance::setTranslationUi(RBX::PartInstance *this, const RBX::Vector3 *set)
{
  RBX::WorldRoot *v2; // rax
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int128 v10; // [rsp+0h] [rbp-48h] BYREF
  __int128 v11; // [rsp+10h] [rbp-38h]
  __int128 v12; // [rsp+20h] [rbp-28h]

  v2 = RBX::WorldRoot::getConstWorldRootIfInWorldRootCheckRefactor(this);
  if ( v2 )
    RBX::WorldRoot::setGatherWeldReEnableInfo(v2, 1);
  CoordinateFrame = RBX::Primitive::getCoordinateFrame(this->primitive.px);
  v4 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
  v5 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
  v12 = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
  v11 = v5;
  v10 = v4;
  if ( *((float *)&v12 + 1) != set->x || *((float *)&v12 + 2) != set->y || *((float *)&v12 + 3) != set->z )
  {
    *(RBX::Vector3 *)((char *)&v12 + 4) = *set;
    (*((void (__fastcall **)(RBX::PartInstance *, __int128 *))this->_vptr$EventSource + 74))(this, &v10);
    (*((void (__fastcall **)(RBX::PartInstance *, __int128 *))this->_vptr$EventSource + 62))(this, &v10);
    (*((void (__fastcall **)(RBX::PartInstance *, __int64, __int64, __int64, __int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))this->_vptr$EventSource
     + 72))(
      this,
      2,
      v6,
      v7,
      v8,
      v9,
      v10,
      *((_QWORD *)&v10 + 1),
      v11,
      *((_QWORD *)&v11 + 1),
      v12);
  }
}


// Address: 0x191ac00 | Name: _ZNK3RBX12PartInstance16getTranslationUiEv
const RBX::Vector3 *__fastcall RBX::PartInstance::getTranslationUi(const RBX::PartInstance *this)
{
  return &RBX::Primitive::getCoordinateFrame(this->primitive.px)->translation;
}


// Address: 0x191ac20 | Name: _ZN3RBX12PartInstance24DEPRECATED_setRotationUiERKN3G3D7Vector3E
void __fastcall RBX::PartInstance::DEPRECATED_setRotationUi(RBX::PartInstance *this, const RBX::Vector3 *set)
{
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v3; // xmm1
  __int128 v4; // xmm2
  __int128 v5; // [rsp+0h] [rbp-68h] BYREF
  __int128 v6; // [rsp+10h] [rbp-58h]
  __int128 v7; // [rsp+20h] [rbp-48h]
  G3D::Matrix3 v8; // [rsp+30h] [rbp-38h] BYREF

  CoordinateFrame = RBX::Primitive::getCoordinateFrame(this->primitive.px);
  v3 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
  v4 = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
  v5 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
  v6 = v3;
  v7 = v4;
  G3D::Matrix3::fromEulerAnglesXYZ(&v8, set->x * 0.017453292, set->y * 0.017453292, 0.017453292 * set->z);
  if ( G3D::Matrix3::operator!=(&v8, (const G3D::Matrix3 *)&v5) )
  {
    *(float *)&v7 = v8.elt[2][2];
    v6 = *(_OWORD *)&v8.elt[1][1];
    v5 = *(_OWORD *)&v8.elt[0][0];
    (*((void (__fastcall **)(RBX::PartInstance *, __int128 *))this->_vptr$EventSource + 74))(this, &v5);
    (*((void (__fastcall **)(RBX::PartInstance *, __int128 *))this->_vptr$EventSource + 62))(this, &v5);
    (*((void (__fastcall **)(RBX::PartInstance *, __int64))this->_vptr$EventSource + 72))(this, 2);
  }
}


// Address: 0x191acf0 | Name: _ZNK3RBX12PartInstance24DEPRECATED_getRotationUiEv
RBX::Vector3 __fastcall RBX::PartInstance::DEPRECATED_getRotationUi(const RBX::PartInstance *this)
{
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __m128 v2; // xmm1
  __int128 v3; // xmm2
  __m128 v4; // xmm0
  __m128 v5; // xmm6
  int v6; // eax
  __m128 v7; // xmm0
  __m128 v8; // xmm5
  __m128 v9; // xmm6
  int v10; // eax
  __m128 v11; // xmm5
  __m128 v13; // xmm6
  float rfZAngle; // [rsp+4h] [rbp-44h] BYREF
  float rfYAngle; // [rsp+8h] [rbp-40h] BYREF
  float rfXAngle; // [rsp+Ch] [rbp-3Ch] BYREF
  _OWORD v18[3]; // [rsp+10h] [rbp-38h] BYREF
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  CoordinateFrame = RBX::Primitive::getCoordinateFrame(this->primitive.px);
  v2 = *(__m128 *)&CoordinateFrame->rotation.elt[1][1];
  v3 = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
  v18[0] = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
  v18[1] = v2;
  v18[2] = v3;
  G3D::Matrix3::toEulerAnglesXYZ((const G3D::Matrix3 *)v18, &rfXAngle, &rfYAngle, &rfZAngle);
  v4.m128_f32[0] = (float)(rfXAngle * 57.295776) * 100.0;
  v5 = _mm_cmple_ss((__m128)0LL, v4);
  v6 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v5, (__m128)0xBF000000).m128_u32[0] | v5.m128_i32[0] & 0x3F000000)
                  + v4.m128_f32[0]);
  v7 = 0;
  v7.m128_f32[0] = (float)v6;
  v8.m128_f32[0] = (float)(rfYAngle * 57.295776) * 100.0;
  v9 = _mm_cmple_ss((__m128)0LL, v8);
  v10 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v9, (__m128)0xBF000000).m128_u32[0] | v9.m128_i32[0] & 0x3F000000)
                   + v8.m128_f32[0]);
  v11 = 0;
  v7.m128_f32[0] = v7.m128_f32[0] / 100.0;
  v11.m128_f32[0] = (float)v10 / 100.0;
  *(_QWORD *)&result.x = _mm_unpacklo_ps(v7, v11).m128_u64[0];
  v2.m128_f32[0] = (float)(57.295776 * rfZAngle) * 100.0;
  v13 = _mm_cmple_ss((__m128)0LL, v2);
  result.z = (float)(int)(float)(COERCE_FLOAT(_mm_andnot_ps(v13, (__m128)0xBF000000).m128_u32[0] | v13.m128_i32[0]
                                                                                                 & 0x3F000000)
                               + v2.m128_f32[0])
           / 100.0;
  return result;
}


// Address: 0x191ae00 | Name: _ZN3RBX12PartInstance16setOrientationUiERKN3G3D7Vector3E
void __fastcall RBX::PartInstance::setOrientationUi(RBX::PartInstance *this, const RBX::Vector3 *set)
{
  RBX::WorldRoot *v2; // rax
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v4; // xmm1
  __int128 v5; // xmm2
  __int128 v6; // [rsp+0h] [rbp-68h] BYREF
  __int128 v7; // [rsp+10h] [rbp-58h]
  __int128 v8; // [rsp+20h] [rbp-48h]
  G3D::Matrix3 v9; // [rsp+30h] [rbp-38h] BYREF

  v2 = RBX::WorldRoot::getConstWorldRootIfInWorldRootCheckRefactor(this);
  if ( v2 )
    RBX::WorldRoot::setGatherWeldReEnableInfo(v2, 1);
  CoordinateFrame = RBX::Primitive::getCoordinateFrame(this->primitive.px);
  v4 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
  v5 = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
  v6 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
  v7 = v4;
  v8 = v5;
  G3D::Matrix3::fromEulerAnglesYXZ(&v9, set->y * 0.017453292, set->x * 0.017453292, 0.017453292 * set->z);
  if ( G3D::Matrix3::operator!=(&v9, (const G3D::Matrix3 *)&v6) )
  {
    *(float *)&v8 = v9.elt[2][2];
    v7 = *(_OWORD *)&v9.elt[1][1];
    v6 = *(_OWORD *)&v9.elt[0][0];
    (*((void (__fastcall **)(RBX::PartInstance *, __int128 *))this->_vptr$EventSource + 74))(this, &v6);
    (*((void (__fastcall **)(RBX::PartInstance *, __int128 *))this->_vptr$EventSource + 62))(this, &v6);
    (*((void (__fastcall **)(RBX::PartInstance *, __int64))this->_vptr$EventSource + 72))(this, 2);
  }
}


// Address: 0x191aee0 | Name: _ZNK3RBX12PartInstance16getOrientationUiEv
RBX::Vector3 __fastcall RBX::PartInstance::getOrientationUi(const RBX::PartInstance *this)
{
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __m128 v2; // xmm1
  __int128 v3; // xmm2
  __m128 v4; // xmm0
  __m128 v5; // xmm6
  int v6; // eax
  __m128 v7; // xmm0
  __m128 v8; // xmm5
  __m128 v9; // xmm6
  int v10; // eax
  __m128 v11; // xmm5
  __m128 v13; // xmm6
  float rfZAngle; // [rsp+4h] [rbp-44h] BYREF
  float rfYAngle; // [rsp+8h] [rbp-40h] BYREF
  float rfXAngle; // [rsp+Ch] [rbp-3Ch] BYREF
  _OWORD v18[3]; // [rsp+10h] [rbp-38h] BYREF
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  CoordinateFrame = RBX::Primitive::getCoordinateFrame(this->primitive.px);
  v2 = *(__m128 *)&CoordinateFrame->rotation.elt[1][1];
  v3 = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
  v18[0] = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
  v18[1] = v2;
  v18[2] = v3;
  G3D::Matrix3::toEulerAnglesYXZ((const G3D::Matrix3 *)v18, &rfYAngle, &rfXAngle, &rfZAngle);
  v4.m128_f32[0] = (float)(rfXAngle * 57.295776) * 100.0;
  v5 = _mm_cmple_ss((__m128)0LL, v4);
  v6 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v5, (__m128)0xBF000000).m128_u32[0] | v5.m128_i32[0] & 0x3F000000)
                  + v4.m128_f32[0]);
  v7 = 0;
  v7.m128_f32[0] = (float)v6;
  v8.m128_f32[0] = (float)(rfYAngle * 57.295776) * 100.0;
  v9 = _mm_cmple_ss((__m128)0LL, v8);
  v10 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v9, (__m128)0xBF000000).m128_u32[0] | v9.m128_i32[0] & 0x3F000000)
                   + v8.m128_f32[0]);
  v11 = 0;
  v7.m128_f32[0] = v7.m128_f32[0] / 100.0;
  v11.m128_f32[0] = (float)v10 / 100.0;
  *(_QWORD *)&result.x = _mm_unpacklo_ps(v7, v11).m128_u64[0];
  v2.m128_f32[0] = (float)(57.295776 * rfZAngle) * 100.0;
  v13 = _mm_cmple_ss((__m128)0LL, v2);
  result.z = (float)(int)(float)(COERCE_FLOAT(_mm_andnot_ps(v13, (__m128)0xBF000000).m128_u32[0] | v13.m128_i32[0]
                                                                                                 & 0x3F000000)
                               + v2.m128_f32[0])
           / 100.0;
  return result;
}


// Address: 0x191aff0 | Name: _ZN3RBX12PartInstance17setLinearVelocityERKN3G3D7Vector3E
void __fastcall RBX::PartInstance::setLinearVelocity(RBX::PartInstance *this, const RBX::Vector3 *set)
{
  RBX::PartInstance *v2; // r15
  RBX::Primitive *px; // rbx
  RBX::Assembly *PrimitiveAssembly; // r12
  RBX::Security::Identities type; // eax
  RBX::Primitive *AssemblyPrimitive; // rax
  __int64 v7; // rax
  RBX::Velocity v8; // [rsp+0h] [rbp-38h] BYREF

  v2 = this;
  px = this->primitive.px;
  PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(px);
  type = RBX::Security::Context::current().identity.type;
  if ( PrimitiveAssembly && (unsigned int)(type - 1) <= 3 )
  {
    AssemblyPrimitive = RBX::Assembly::getAssemblyPrimitive(PrimitiveAssembly);
    if ( AssemblyPrimitive )
    {
      px = AssemblyPrimitive;
      v7 = *((_QWORD *)AssemblyPrimitive + 55);
      v2 = (RBX::PartInstance *)(v7 - 128);
      if ( !v7 )
        v2 = 0;
    }
    else
    {
      v2 = 0;
      px = 0;
    }
  }
  RBX::Body::updatePV((RBX::Body *)((char *)px + 152));
  v8 = *(RBX::Velocity *)((_BYTE *)px + 17);
  if ( v8.linear.x != set->x || v8.linear.y != set->y || v8.linear.z != set->z )
  {
    v8.linear = *set;
    RBX::Primitive::setVelocity(px, &v8);
    RBX::PartInstance::onPVChangedFromReflection(v2);
    RBX::Instance::raisePropertyChanged(v2, &stru_2A5DD30);
  }
}


// Address: 0x191b120 | Name: _ZNK3RBX12PartInstance18getPrincipalMomentEv
RBX::Vector3 __fastcall RBX::PartInstance::getPrincipalMoment(const RBX::PartInstance *this)
{
  RBX::Primitive *px; // rax
  char *v2; // rax
  __int128 v3; // xmm0
  RBX::Matrix3 v4; // [rsp+0h] [rbp-28h] BYREF

  px = this->primitive.px;
  if ( !*((_BYTE *)px + 236) || *((RBX::Primitive **)px + 25) == (RBX::Primitive *)((char *)px + 152) )
    v2 = (char *)px + 316;
  else
    v2 = byte_58DF6C;
  v4.elt[2][2] = *((float *)v2 + 8);
  v3 = *(_OWORD *)v2;
  *(_OWORD *)&v4.elt[1][1] = *((_OWORD *)v2 + 1);
  *(_OWORD *)&v4.elt[0][0] = v3;
  return RBX::Math::toDiagonal(&v4);
}


// Address: 0x191b180 | Name: _ZNK3RBX12PartInstance11getVelocityEv
const RBX::Velocity *__fastcall RBX::PartInstance::getVelocity(const RBX::PartInstance *this)
{
  return &RBX::Primitive::getPV(this->primitive.px)->velocity;
}


// Address: 0x191b1a0 | Name: _ZNK3RBX12PartInstance32getLatestNetworkedLinearVelocityEv
RBX::Vector3 __fastcall RBX::PartInstance::getLatestNetworkedLinearVelocity(const RBX::PartInstance *this)
{
  RBX::PV v3; // [rsp+0h] [rbp-48h] BYREF
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  RBX::Primitive::getLatestNetworkedPVorCurrentState(&v3, this->primitive.px);
  *(_QWORD *)&result.x = *(_QWORD *)&v3.velocity.linear.x;
  result.z = v3.velocity.linear.z;
  return result;
}


// Address: 0x191b1d0 | Name: _ZN3RBX12PartInstance21setRotationalVelocityERKN3G3D7Vector3E
void __fastcall RBX::PartInstance::setRotationalVelocity(RBX::PartInstance *this, const RBX::Vector3 *set)
{
  RBX::Primitive *px; // rbx
  RBX::Velocity vel; // [rsp+8h] [rbp-30h] BYREF

  px = this->primitive.px;
  RBX::Body::updatePV((RBX::Body *)((char *)px + 152));
  vel = *(RBX::Velocity *)((_BYTE *)px + 17);
  if ( vel.rotational.x != set->x || vel.rotational.y != set->y || vel.rotational.z != set->z )
  {
    vel.rotational = *set;
    RBX::Primitive::setVelocity(this->primitive.px, &vel);
    RBX::PartInstance::onPVChangedFromReflection(this);
    RBX::Instance::raisePropertyChanged(this, &stru_2A5DD88);
  }
}


// Address: 0x191b290 | Name: _ZN3RBX12PartInstance14setPartSizeXmlERKN3G3D7Vector3E
void __fastcall RBX::PartInstance::setPartSizeXml(RBX::PartInstance *this, const RBX::Vector3 *rbxSize)
{
  __m128 v2; // xmm0
  RBX::Primitive *px; // r15
  float *v4; // rax
  float v5; // xmm2_4
  G3D::Vector3 v6[3]; // [rsp+0h] [rbp-28h] BYREF
  G3D::Vector3 v7; // 0:kr00_12.12
  G3D::Vector3 v8; // 0:kr14_12.12

  if ( (*((unsigned __int8 (__fastcall **)(RBX::PartInstance *))this->_vptr$EventSource + 41))(this) )
  {
    px = this->primitive.px;
    v4 = (float *)*((_QWORD *)px + 18);
    v5 = v4[2];
  }
  else
  {
    v7 = G3D::Vector3::xxx(rbxSize);
    v2.m128_i32[0] = LODWORD(v7.x);
    v2.m128_i32[1] = LODWORD(v7.y);
    px = this->primitive.px;
    v4 = (float *)*((_QWORD *)px + 18);
    v5 = v4[2];
    if ( v7.x != v5 || (v2 = _mm_shuffle_ps(v2, v2, 229), v2.m128_f32[0] != v4[3]) || v7.z != v4[4] )
    {
      v8 = G3D::Vector3::xxx(rbxSize);
      v2.m128_i32[0] = LODWORD(v8.x);
      v2.m128_i32[1] = LODWORD(v8.y);
      _mm_storel_ps((double *)&v6[0].x, v2);
      v6[0].z = v8.z;
      RBX::Primitive::setSize(px, v6);
      RBX::Instance::raisePropertyChanged(this, &stru_2A5E640);
      RBX::Instance::raisePropertyChanged(this, &stru_2A5E698);
      return;
    }
  }
  if ( rbxSize->x != v5 || rbxSize->y != v4[3] || rbxSize->z != v4[4] )
  {
    RBX::Primitive::setSize(px, rbxSize);
    RBX::Instance::raisePropertyChanged(this, &stru_2A5E640);
    RBX::Instance::raisePropertyChanged(this, &stru_2A5E698);
  }
}


// Address: 0x191b3a0 | Name: _ZN3RBX12PartInstance13setPartSizeUiERKN3G3D7Vector3E
void __fastcall RBX::PartInstance::setPartSizeUi(RBX::PartInstance *this, const RBX::Vector3 *uiSize)
{
  __m128 v2; // xmm0
  float v3; // xmm1_4
  RBX::WorldRoot *v4; // rax
  float *v5; // rax
  float v6; // xmm2_4
  __int64 v7; // [rsp+8h] [rbp-20h] BYREF
  float v8; // [rsp+10h] [rbp-18h]

  v4 = RBX::WorldRoot::getConstWorldRootIfInWorldRootCheckRefactor(this);
  if ( v4 )
    RBX::WorldRoot::setGatherWeldReEnableInfo(v4, 1);
  *(double *)v2.m128_u64 = (*((double (__fastcall **)(RBX::PartInstance *, const RBX::Vector3 *))this->_vptr$EventSource
                            + 54))(
                             this,
                             uiSize);
  _mm_storel_ps((double *)&v7, v2);
  v8 = v3;
  v5 = (float *)*((_QWORD *)this->primitive.px + 18);
  if ( v5[2] == v2.m128_f32[0] && (v6 = _mm_shuffle_ps(v2, v2, 229).m128_f32[0], v6 == v5[3]) && v3 == v5[4] )
  {
    if ( uiSize->x != v2.m128_f32[0] || v6 != uiSize->y || v3 != uiSize->z )
      RBX::Instance::raisePropertyChanged(this, &stru_2A5E698);
  }
  else
  {
    (*((void (__fastcall **)(RBX::PartInstance *, __int64 *))this->_vptr$EventSource + 55))(this, &v7);
  }
  (*((void (__fastcall **)(RBX::PartInstance *, __int64))this->_vptr$EventSource + 72))(this, 2);
}


// Address: 0x191b470 | Name: _ZN3RBX12PartInstance26onNetworkIsSleepingChangedENS_4TimeE
void __fastcall RBX::PartInstance::onNetworkIsSleepingChanged(RBX::PartInstance *this, double a2, RBX::Time now)
{
  RBX::Primitive *px; // rdi

  px = this->primitive.px;
  if ( *((_BYTE *)px + 597) )
    RBX::Primitive::resetNetworkFramesToCurrentPV(px);
  RBX::Instance::raisePropertyChanged(this, &stru_2A5F048);
}


// Address: 0x191b4a0 | Name: _ZThn128_N3RBX12PartInstance26onNetworkIsSleepingChangedENS_4TimeE
void __fastcall `non-virtual thunk to'RBX::PartInstance::onNetworkIsSleepingChanged(
        RBX::PartInstance *this,
        double a2,
        RBX::Time now)
{
  rbx::signals::slot_base *px; // rdi
  RBX::Instance *v5; // rbx

  px = this->ancestryChangedSignal.head.px;
  v5 = (RBX::PartInstance *)((char *)this - 128);
  if ( BYTE5(px[14].owner) )
    RBX::Primitive::resetNetworkFramesToCurrentPV((RBX::Primitive *)px);
  RBX::Instance::raisePropertyChanged(v5, &stru_2A5F048);
}


// Address: 0x191b4d0 | Name: _ZN3RBX12PartInstance29setNetworkOwnerNotifyIfServerENS_13SystemAddressEb
void __fastcall RBX::PartInstance::setNetworkOwnerNotifyIfServer(
        RBX::PartInstance *this,
        const RBX::SystemAddress value,
        bool ownershipBecomingManual)
{
  RBX::DataModel *v4; // rax
  RBX::Primitive *px; // rax
  RBX::SystemAddress v6; // rbp
  RBX::SystemAddress v7; // rsi

  v4 = RBX::DataModel::get(this);
  if ( v4 && (*((_DWORD *)v4 + 492) | 1) == 3 )
  {
    if ( ownershipBecomingManual )
    {
      px = this->primitive.px;
      if ( *((_BYTE *)px + 601) != 1 )
      {
        *((_BYTE *)px + 601) = 1;
        if ( RBX::Network::Server::serverIsPresent(this, 0) )
          RBX::Instance::raisePropertyChanged(this, &stru_2A5EAC8);
      }
    }
    v6 = (RBX::SystemAddress)*((_QWORD *)this->primitive.px + 65);
    RBX::PartInstance::setNetworkOwner(this, value);
    v7 = v6;
    RBX::PartInstance::notifyNetworkOwnerChanged(this, v7);
  }
}


// Address: 0x191b560 | Name: _ZN3RBX12PartInstance31setNetworkOwnershipRuleIfServerENS_16NetworkOwnershipE
void __fastcall RBX::PartInstance::setNetworkOwnershipRuleIfServer(
        RBX::PartInstance *this,
        RBX::NetworkOwnership value)
{
  RBX::Primitive *px; // rax

  if ( RBX::Network::Server::serverIsPresent(this, 0) )
  {
    px = this->primitive.px;
    if ( *((unsigned __int8 *)px + 601) != value )
    {
      *((_BYTE *)px + 601) = value;
      if ( RBX::Network::Server::serverIsPresent(this, 0) )
        RBX::Instance::raisePropertyChanged(this, &stru_2A5EAC8);
    }
  }
}


// Address: 0x191b5c0 | Name: _ZN3RBX12PartInstance25notifyNetworkOwnerChangedENS_13SystemAddressE
void __fastcall RBX::PartInstance::notifyNetworkOwnerChanged(RBX::PartInstance *this, RBX::SystemAddress oldOwner)
{
  RBX::SystemAddress v2; // rdx
  RBX::SystemAddress v3; // rdx
  RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions_0 v4; // [rsp+8h] [rbp-30h] BYREF
  RBX::SystemAddress right; // [rsp+18h] [rbp-20h] BYREF
  RBX::SystemAddress address; // [rsp+20h] [rbp-18h] BYREF

  address = oldOwner;
  right = (RBX::SystemAddress)*((_QWORD *)this->primitive.px + 65);
  if ( RBX::SystemAddress::operator!=(&address, &right) )
  {
    if ( !RBX::Players::backendProcessing(this, 1) )
    {
      v2 = right;
      v4.target = 0;
LABEL_7:
      v4.isExcludeTarget = RBX::Reflection::EventSource::EventTargetInclusion::OnlyTarget;
      RBX::Reflection::RemoteEventDesc<RBX::PartInstance,void ()(RBX::SystemAddress),rbx::remote_signal<void ()(RBX::SystemAddress)>,rbx::remote_signal<void ()(RBX::SystemAddress)>* (RBX::PartInstance::*)(bool)>::replicateEvent(
        (const RBX::Reflection::RemoteEventDesc<RBX::PartInstance,void (RBX::SystemAddress),rbx::remote_signal<void (RBX::SystemAddress)>,rbx::remote_signal<void (RBX::SystemAddress)> *(RBX::PartInstance::*)(bool)> *)qword_2A5EFD0,
        this,
        v2,
        &v4);
      return;
    }
    if ( !(_BYTE)byte_29FFCF8 && __cxa_guard_acquire(&byte_29FFCF8) )
    {
      LODWORD(qword_29FFCF0) = 1;
      WORD2(qword_29FFCF0) = 1;
      __cxa_guard_release(&byte_29FFCF8);
    }
    v4.target = (const RBX::SystemAddress *)qword_29FFCF0;
    if ( RBX::SystemAddress::operator==(&address, (const RBX::SystemAddress *)&v4) )
    {
      RBX::Instance::raisePropertyChanged(this, &stru_2A5EF78);
      return;
    }
    if ( !RBX::Network::NetworkOwner::isServer(&address) )
    {
      if ( !(_BYTE)byte_29FE158 )
      {
        if ( __cxa_guard_acquire(&byte_29FE158) )
        {
          stru_29FE150.binaryAddress = 0;
          stru_29FE150.port = 1;
          __cxa_guard_release(&byte_29FE158);
        }
      }
      v3 = stru_29FE150;
      v4.target = &address;
      v4.isExcludeTarget = RBX::Reflection::EventSource::EventTargetInclusion::OnlyTarget;
      RBX::Reflection::RemoteEventDesc<RBX::PartInstance,void ()(RBX::SystemAddress),rbx::remote_signal<void ()(RBX::SystemAddress)>,rbx::remote_signal<void ()(RBX::SystemAddress)>* (RBX::PartInstance::*)(bool)>::replicateEvent(
        (const RBX::Reflection::RemoteEventDesc<RBX::PartInstance,void (RBX::SystemAddress),rbx::remote_signal<void (RBX::SystemAddress)>,rbx::remote_signal<void (RBX::SystemAddress)> *(RBX::PartInstance::*)(bool)> *)qword_2A5EFD0,
        this,
        v3,
        &v4);
    }
    if ( !RBX::Network::NetworkOwner::isServer(&right) )
    {
      v2 = right;
      v4.target = &right;
      goto LABEL_7;
    }
  }
}


// Address: 0x191b750 | Name: _ZN3RBX12PartInstance18processRemoteEventERKNS_10Reflection15EventDescriptorERKNSt3__16vectorINS1_7VariantENS5_9allocatorIS7_EEEERKNS_13SystemAddressE
void __fastcall RBX::PartInstance::processRemoteEvent(
        RBX::PartInstance *this,
        const RBX::Reflection::EventDescriptor *descriptor,
        const RBX::Reflection::EventArguments *args,
        const RBX::SystemAddress *source)
{
  const RBX::Reflection::Type **v5; // rbp
  const RBX::Reflection::Type *v6; // rbx
  bool v7; // bp
  bool v8; // al
  RBX::DataModel *v9; // rax
  RBX::SystemAddress v10; // rsi
  RBX::SystemAddress right; // [rsp+8h] [rbp-30h] BYREF
  RBX::SystemAddress value; // [rsp+10h] [rbp-28h] BYREF

  if ( descriptor == (const RBX::Reflection::EventDescriptor *)qword_2A5EFD0 )
  {
    v5 = *(const RBX::Reflection::Type ***)args;
    v6 = **(const RBX::Reflection::Type ***)args;
    if ( RBX::Reflection::Type::getSingleton<RBX::SystemAddress>() != v6 )
      RBX::throw_runtime_error("Variant cast failed");
    value = (RBX::SystemAddress)v5[2];
    if ( !(_BYTE)byte_29FFCE8 && __cxa_guard_acquire(&byte_29FFCE8) )
    {
      stru_29FFCE0.binaryAddress = 1;
      stru_29FFCE0.port = 0;
      __cxa_guard_release(&byte_29FFCE8);
    }
    right = stru_29FFCE0;
    v7 = RBX::SystemAddress::operator==(&value, &right);
    right = (RBX::SystemAddress)*((_QWORD *)this->primitive.px + 65);
    v8 = RBX::SystemAddress::operator==(&right, source);
    if ( v7 && v8 || (v9 = RBX::DataModel::get(this)) == 0 || *((_DWORD *)v9 + 492) != 2 )
    {
      v10 = value;
      RBX::PartInstance::setNetworkOwner(this, v10);
      this->networkOwnerTime.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec + 3.0;
    }
  }
  else
  {
    RBX::Reflection::EventSource::processRemoteEvent(this, descriptor, args, source);
  }
}


// Address: 0x191b880 | Name: _ZN3RBX12PartInstance13setCanCollideEb
void __fastcall RBX::PartInstance::setCanCollide(RBX::PartInstance *this, bool value)
{
  bool v3; // si
  RBX::Primitive *px; // rdi

  v3 = !value;
  px = this->primitive.px;
  if ( (v3 ^ (*((_BYTE *)px + 596) != 0)) == 1 )
  {
    RBX::Primitive::setPreventCollide(px, v3);
    RBX::Instance::raisePropertyChanged(this, &stru_2A5EC90);
  }
}


// Address: 0x191b8c0 | Name: _ZN3RBX23getCurrentIsConstrainedEPNS_9PrimitiveE
bool __fastcall RBX::getCurrentIsConstrained(RBX::Primitive *prim)
{
  bool v1; // bl
  void *ptr[2]; // [rsp+0h] [rbp-28h] BYREF
  __int64 v4; // [rsp+10h] [rbp-18h]
  RBX::Primitive *__x; // [rsp+18h] [rbp-10h] BYREF

  __x = RBX::Primitive::getRootMovingPrimitive(prim);
  if ( !__x )
    return 0;
  *(_OWORD *)ptr = 0;
  v4 = 0;
  std::vector<RBX::Primitive *>::__push_back_slow_path<RBX::Primitive * const&>(
    (std::vector<RBX::Primitive *> *)ptr,
    &__x);
  v1 = RBX::Assembly::checkAndResetOldConstrainedToGroundAssemblyRoots((const std::vector<RBX::Primitive *> *)ptr);
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  return v1;
}


// Address: 0x191b940 | Name: _ZN3RBX12PartInstance11setAnchoredEb
void __fastcall RBX::PartInstance::setAnchored(RBX::PartInstance *this, bool value)
{
  bool IsConstrained; // al
  bool v3; // r14
  RBX::DataModel *v4; // rax
  RBX::Primitive **v5; // rbp
  RBX::Primitive **v6; // rbx
  RBX::Assembly *PrimitiveAssembly; // rax
  RBX::Primitive *RootMovingPrimitive; // rax
  RBX::Assembly *v9; // rax
  void *ptr[2]; // [rsp+0h] [rbp-58h] BYREF
  __int64 v11; // [rsp+10h] [rbp-48h]
  RBX::RootPrimitiveOwnershipData ownershipData; // [rsp+18h] [rbp-40h] BYREF

  if ( (value ^ (*((_BYTE *)this->primitive.px + 595) != 0)) == 1 )
  {
    *(_OWORD *)ptr = 0;
    v11 = 0;
    ownershipData.ownerAddress.binaryAddress = -1;
    ownershipData.ownerAddress.port = -1;
    if ( value )
    {
      RBX::PartInstance::gatherResetOwnershipDataPreAnchor(this, (std::vector<RBX::Primitive *> *)ptr, &ownershipData);
      IsConstrained = RBX::getCurrentIsConstrained(this->primitive.px);
    }
    else
    {
      RBX::PartInstance::gatherResetOwnershipDataPreUnanchor(this, (std::vector<RBX::Primitive *> *)ptr);
      IsConstrained = RBX::Assembly::checkAndResetOldConstrainedToGroundAssemblyRoots((const std::vector<RBX::Primitive *> *)ptr);
    }
    v3 = IsConstrained;
    RBX::Primitive::setAnchoredProperty(this->primitive.px, value);
    v4 = RBX::DataModel::get(this);
    if ( value )
    {
      if ( v4 && (*((_DWORD *)v4 + 492) | 1) == 3 )
        RBX::PartInstance::updateOwnershipSettingsPostAnchor(this, (std::vector<RBX::Primitive *> *)ptr, &ownershipData);
      if ( v3 )
      {
        v5 = (RBX::Primitive **)ptr[0];
        v6 = (RBX::Primitive **)ptr[1];
        if ( ptr[0] != ptr[1] )
        {
          do
          {
            PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(*v5);
            RBX::Assembly::recomputeRootMovingAssemblyConstrainedToGround(PrimitiveAssembly);
            ++v5;
          }
          while ( v6 != v5 );
        }
      }
    }
    else
    {
      if ( v4 && (*((_DWORD *)v4 + 492) | 1) == 3 )
        RBX::PartInstance::updateOwnershipSettingsPostUnAnchor(this, (std::vector<RBX::Primitive *> *)ptr);
      if ( v3 )
      {
        RootMovingPrimitive = RBX::Primitive::getRootMovingPrimitive(this->primitive.px);
        if ( RootMovingPrimitive )
        {
          v9 = RBX::Assembly::getPrimitiveAssembly(RootMovingPrimitive);
          RBX::Assembly::recomputeRootMovingAssemblyConstrainedToGround(v9);
        }
      }
    }
    RBX::Instance::raisePropertyChanged(this, &stru_2A5EC38);
    if ( stru_2A5DA78.value && value )
    {
      RBX::Instance::raisePropertyChanged(this, &stru_2A5DB78);
      RBX::Primitive::clearPhysicsDataRecursiveChildren(this->primitive.px);
    }
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
  }
}


// Address: 0x191bb00 | Name: _ZN3RBX12PartInstance33gatherResetOwnershipDataPreAnchorERNSt3__16vectorIPNS_9PrimitiveENS1_9allocatorIS4_EEEERNS_26RootPrimitiveOwnershipDataE
void __fastcall RBX::PartInstance::gatherResetOwnershipDataPreAnchor(
        RBX::PartInstance *this,
        std::vector<RBX::Primitive *> *futureMechRoots,
        RBX::RootPrimitiveOwnershipData *ownershipData)
{
  RBX::Primitive *v3; // rax
  RBX::Primitive *px; // rbx
  RBX::Primitive *RootMovingPrimitive; // rax
  RBX::Primitive *v7; // r15
  __int64 v8; // rax
  RBX::Assembly *PrimitiveAssembly; // rbx
  int num; // eax
  __int64 i; // rbp
  RBX::IndexedTree *v12; // rdi
  RBX::Primitive **v13; // rax
  RBX::IndexedTree *parent; // rdi
  RBX::Primitive *AssemblyPrimitive; // rbx
  RBX::Primitive **v16; // rax
  RBX::Primitive *v17[7]; // [rsp+0h] [rbp-38h] BYREF

  v17[0] = v3;
  px = this->primitive.px;
  RootMovingPrimitive = RBX::Primitive::getRootMovingPrimitive(px);
  if ( RootMovingPrimitive )
  {
    v7 = RootMovingPrimitive;
    ownershipData->ownershipManual = *((_BYTE *)RootMovingPrimitive + 601) == 1;
    v8 = *((_QWORD *)RootMovingPrimitive + 65);
    ownershipData->ownerAddress.binaryAddress = v8;
    ownershipData->ownerAddress.port = WORD2(v8);
    PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(px);
    num = PrimitiveAssembly->children.array.num;
    if ( num > 0 )
    {
      for ( i = 0; i < num; ++i )
      {
        v12 = PrimitiveAssembly->children.array.data[i];
        if ( v12 )
        {
          v17[0] = RBX::Assembly::getAssemblyPrimitive((RBX::Assembly *)&v12[-1].children);
          if ( !RBX::Primitive::computeIsGrounded(v17[0]) )
          {
            v13 = (RBX::Primitive **)*((_QWORD *)futureMechRoots + 1);
            if ( v13 == *((RBX::Primitive ***)futureMechRoots + 2) )
            {
              std::vector<RBX::Primitive *>::__push_back_slow_path<RBX::Primitive * const&>(futureMechRoots, v17);
            }
            else
            {
              *v13 = v17[0];
              *((_QWORD *)futureMechRoots + 1) += 8LL;
            }
          }
          num = PrimitiveAssembly->children.array.num;
        }
      }
    }
    parent = PrimitiveAssembly->parent;
    if ( parent )
    {
      AssemblyPrimitive = RBX::Assembly::getAssemblyPrimitive((RBX::Assembly *)&parent[-1].children);
      v17[0] = AssemblyPrimitive;
      if ( !RBX::Primitive::computeIsGrounded(AssemblyPrimitive) )
      {
        v16 = (RBX::Primitive **)*((_QWORD *)futureMechRoots + 1);
        if ( v16 == *((RBX::Primitive ***)futureMechRoots + 2) )
        {
          std::vector<RBX::Primitive *>::__push_back_slow_path<RBX::Primitive * const&>(futureMechRoots, v17);
        }
        else
        {
          *v16 = AssemblyPrimitive;
          *((_QWORD *)futureMechRoots + 1) += 8LL;
        }
      }
    }
  }
  else
  {
    v7 = 0;
  }
  ownershipData->prim = v7;
}


// Address: 0x191bc30 | Name: _ZN3RBX12PartInstance35gatherResetOwnershipDataPreUnanchorERNSt3__16vectorIPNS_9PrimitiveENS1_9allocatorIS4_EEEE
void __fastcall RBX::PartInstance::gatherResetOwnershipDataPreUnanchor(
        RBX::PartInstance *this,
        std::vector<RBX::Primitive *> *previousOwnershipRoots)
{
  RBX::Primitive *v2; // rax
  RBX::Primitive *px; // r14
  __int64 v4; // rax
  __int64 v5; // rbx
  RBX::Primitive *v6; // r13
  RBX::Joint *Joint; // rbp
  RBX::Assembly *PrimitiveAssembly; // rax
  RBX::Assembly *v9; // r13
  __int64 v10; // rbp
  RBX::IndexedTree *v11; // rax
  RBX::Assembly *p_children; // rdi
  RBX::Primitive *AssemblyPrimitive; // rax
  RBX::Primitive *v14; // rax
  RBX::Primitive **v15; // rcx
  RBX::Primitive *RootMovingPrimitive; // rax
  RBX::Primitive **v17; // rcx
  RBX::Primitive *v18[7]; // [rsp+0h] [rbp-38h] BYREF

  v18[0] = v2;
  px = this->primitive.px;
  v4 = *((_QWORD *)px + 62);
  if ( (int)((unsigned __int64)(*((_QWORD *)px + 63) - v4) >> 4) > 0 )
  {
    v5 = 0;
    do
    {
      v6 = *(RBX::Primitive **)(v4 + 16 * v5 + 8);
      if ( v6 )
      {
        Joint = RBX::Primitive::getJoint(px, v5);
        if ( (*((unsigned int (__fastcall **)(RBX::Joint *))Joint->_vptr$IPipelined + 5))(Joint)
          || (*((unsigned int (__fastcall **)(RBX::Joint *))Joint->_vptr$IPipelined + 7))(Joint) - 1 > 3 )
        {
          if ( !RBX::Primitive::computeIsGrounded(v6) )
          {
            RootMovingPrimitive = RBX::Primitive::getRootMovingPrimitive(v6);
            v18[0] = RootMovingPrimitive;
            if ( RootMovingPrimitive )
            {
              v17 = (RBX::Primitive **)*((_QWORD *)previousOwnershipRoots + 1);
              if ( v17 == *((RBX::Primitive ***)previousOwnershipRoots + 2) )
              {
                std::vector<RBX::Primitive *>::__push_back_slow_path<RBX::Primitive * const&>(
                  previousOwnershipRoots,
                  v18);
              }
              else
              {
                *v17 = RootMovingPrimitive;
                *((_QWORD *)previousOwnershipRoots + 1) += 8LL;
              }
            }
          }
        }
        else
        {
          PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(v6);
          if ( PrimitiveAssembly )
          {
            v9 = PrimitiveAssembly;
            if ( PrimitiveAssembly->children.array.num > 0 )
            {
              v10 = 0;
              do
              {
                v11 = v9->children.array.data[v10];
                p_children = (RBX::Assembly *)&v11[-1].children;
                if ( !v11 )
                  p_children = 0;
                AssemblyPrimitive = RBX::Assembly::getAssemblyPrimitive(p_children);
                v14 = RBX::Primitive::getRootMovingPrimitive(AssemblyPrimitive);
                v18[0] = v14;
                if ( v14 )
                {
                  v15 = (RBX::Primitive **)*((_QWORD *)previousOwnershipRoots + 1);
                  if ( v15 == *((RBX::Primitive ***)previousOwnershipRoots + 2) )
                  {
                    std::vector<RBX::Primitive *>::__push_back_slow_path<RBX::Primitive * const&>(
                      previousOwnershipRoots,
                      v18);
                  }
                  else
                  {
                    *v15 = v14;
                    *((_QWORD *)previousOwnershipRoots + 1) += 8LL;
                  }
                }
                ++v10;
              }
              while ( v10 < v9->children.array.num );
            }
          }
        }
      }
      ++v5;
      v4 = *((_QWORD *)px + 62);
    }
    while ( v5 < (int)((unsigned __int64)(*((_QWORD *)px + 63) - v4) >> 4) );
  }
}


// Address: 0x191bdc0 | Name: _ZN3RBX12PartInstance33updateOwnershipSettingsPostAnchorERNSt3__16vectorIPNS_9PrimitiveENS1_9allocatorIS4_EEEERNS_26RootPrimitiveOwnershipDataE
void __fastcall RBX::PartInstance::updateOwnershipSettingsPostAnchor(
        RBX::PartInstance *this,
        std::vector<RBX::Primitive *> *futureMechRoots,
        RBX::RootPrimitiveOwnershipData *ownershipData)
{
  RBX::Primitive *prim; // rax
  __int64 v6; // rax
  RBX::Instance *v7; // r15
  rbx::signals::slot_base *px; // rax
  __int64 v9; // rax
  unsigned __int64 v10; // rbx
  RBX::Primitive *RootMovingPrimitive; // rax
  __int64 v12; // rdi
  RBX::SystemAddress ownerAddress; // rsi

  prim = ownershipData->prim;
  if ( prim )
  {
    v6 = *((_QWORD *)prim + 55);
    v7 = (RBX::Instance *)(v6 - 128);
    if ( !v6 )
      v7 = 0;
    if ( RBX::Network::Server::serverIsPresent(v7, 0) )
    {
      px = v7[1].ancestryChangedSignal.head.px;
      if ( BYTE1(px[15].strong.v) )
      {
        BYTE1(px[15].strong.v) = 0;
        if ( RBX::Network::Server::serverIsPresent(v7, 0) )
          RBX::Instance::raisePropertyChanged(v7, &stru_2A5EAC8);
      }
    }
  }
  v9 = *(_QWORD *)futureMechRoots;
  if ( *((_QWORD *)futureMechRoots + 1) != *(_QWORD *)futureMechRoots )
  {
    v10 = 0;
    do
    {
      RootMovingPrimitive = RBX::Primitive::getRootMovingPrimitive(*(RBX::Primitive **)(v9 + 8 * v10));
      if ( RootMovingPrimitive )
      {
        v12 = *((_QWORD *)RootMovingPrimitive + 55);
        if ( v12 )
        {
          ownerAddress = ownershipData->ownerAddress;
          RBX::PartInstance::setNetworkOwnerNotifyIfServer(
            (RBX::PartInstance *)(v12 - 128),
            ownerAddress,
            ownershipData->ownershipManual);
        }
      }
      ++v10;
      v9 = *(_QWORD *)futureMechRoots;
    }
    while ( v10 < (__int64)(*((_QWORD *)futureMechRoots + 1) - *(_QWORD *)futureMechRoots) >> 3 );
  }
}


// Address: 0x191be90 | Name: _ZN3RBX12PartInstance35updateOwnershipSettingsPostUnAnchorERNSt3__16vectorIPNS_9PrimitiveENS1_9allocatorIS4_EEEE
void __fastcall RBX::PartInstance::updateOwnershipSettingsPostUnAnchor(
        RBX::PartInstance *this,
        std::vector<RBX::Primitive *> *previousOwnershipRoots)
{
  RBX::Primitive *RootMovingPrimitive; // rax
  RBX::Primitive *v4; // r14
  __int64 v5; // rcx
  unsigned int v6; // ebp
  bool v7; // r15
  unsigned __int64 v8; // rbx
  RBX::Primitive *v9; // rax
  __int64 v10; // rax
  RBX::PartInstance *v11; // rdi
  RBX::SystemAddress v12; // rsi
  __int64 v13; // rax
  RBX::PartInstance *v14; // rdi
  RBX::SystemAddress v15; // rsi
  bool v16; // [rsp+6h] [rbp-32h] BYREF
  bool hasConsistentOwner; // [rsp+7h] [rbp-31h] BYREF
  RBX::SystemAddress consistentAddress; // [rsp+8h] [rbp-30h] BYREF

  consistentAddress.binaryAddress = -1;
  consistentAddress.port = -1;
  RBX::PartInstance::checkConsistentOwnerAndRuleResetRoots(
    &consistentAddress,
    &hasConsistentOwner,
    &v16,
    previousOwnershipRoots);
  RootMovingPrimitive = RBX::Primitive::getRootMovingPrimitive(this->primitive.px);
  if ( hasConsistentOwner )
  {
    v4 = RootMovingPrimitive;
    v5 = *(_QWORD *)previousOwnershipRoots;
    if ( *((_QWORD *)previousOwnershipRoots + 1) != *(_QWORD *)previousOwnershipRoots )
    {
      v6 = 1;
      v7 = v16;
      v8 = 0;
      do
      {
        v9 = RBX::Primitive::getRootMovingPrimitive(*(RBX::Primitive **)(v5 + 8 * v8));
        v5 = *(_QWORD *)previousOwnershipRoots;
        if ( *(RBX::Primitive **)(*(_QWORD *)previousOwnershipRoots + 8 * v8) == v9 )
        {
          if ( v9 )
          {
            v10 = *((_QWORD *)v9 + 55);
            v11 = (RBX::PartInstance *)(v10 - 128);
            if ( !v10 )
              v11 = 0;
          }
          else
          {
            v11 = 0;
          }
          v12 = consistentAddress;
          RBX::PartInstance::setNetworkOwnerNotifyIfServer(v11, v12, v7);
          v5 = *(_QWORD *)previousOwnershipRoots;
        }
        v8 = v6++;
      }
      while ( (*((_QWORD *)previousOwnershipRoots + 1) - v5) >> 3 > v8 );
    }
    if ( v4 )
    {
      v13 = *((_QWORD *)v4 + 55);
      v14 = (RBX::PartInstance *)(v13 - 128);
      if ( !v13 )
        v14 = 0;
      v15 = consistentAddress;
      RBX::PartInstance::setNetworkOwnerNotifyIfServer(v14, v15, v16);
    }
  }
}


// Address: 0x191bf90 | Name: _ZN3RBX12PartInstance17setIsAccoutrementEb
void __fastcall RBX::PartInstance::setIsAccoutrement(RBX::PartInstance *this, bool value)
{
  RBX::Primitive *px; // rdi
  char isMasslessProperty; // cl

  this->isAccoutrement = value;
  px = this->primitive.px;
  isMasslessProperty = 1;
  if ( !value )
    isMasslessProperty = this->isMasslessProperty;
  RBX::Primitive::setIsMassless(px, isMasslessProperty);
}


// Address: 0x191bfc0 | Name: _ZNK3RBX12PartInstance30getConnectedPartsRecursiveImplERN5boost10shared_ptrINSt3__16vectorINS2_INS_8InstanceEEENS3_9allocatorIS6_EEEEEERNS1_9unordered13unordered_setIPS0_NS1_4hashISE_EENS3_8equal_toISE_EENS7_ISE_EEEE
void __fastcall RBX::PartInstance::getConnectedPartsRecursiveImpl(
        const RBX::PartInstance *this,
        boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *objs,
        boost::unordered::unordered_set<RBX::PartInstance *,boost::hash<RBX::PartInstance *>,std::equal_to<RBX::PartInstance *>,std::allocator<RBX::PartInstance *> > *seen)
{
  const RBX::WorldRoot *v5; // rax
  RBX::Instance *Terrain; // rax
  RBX::Primitive *px; // rdi
  __int64 v8; // rbx
  __int64 v9; // r12
  RBX::Joint *Joint; // rbp
  __int64 v11; // rcx
  RBX::Instance *v12; // rax
  unsigned __int64 v13; // rdx
  __int64 v14; // rcx
  size_t v15; // rdx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rdi
  boost::unordered::detail::ptr_bucket::link_pointer v17; // rbp
  std::vector<boost::shared_ptr<RBX::Instance>> *v18; // rbp
  __m128 v19; // xmm0
  unsigned __int64 v20; // rax
  boost::detail::sp_counted_base *pi; // rcx
  boost::detail::sp_counted_base *v22; // rbp
  volatile signed __int32 *v23; // rbp
  RBX::Instance *context; // [rsp+8h] [rbp-70h] BYREF
  boost::shared_ptr<RBX::Instance> __x; // [rsp+10h] [rbp-68h] BYREF
  RBX::Instance *v26; // [rsp+28h] [rbp-50h]
  boost::shared_ptr<RBX::Instance> v27; // [rsp+30h] [rbp-48h] BYREF

  v5 = RBX::WorldRoot::findConstWorldRootCheckRefactor(this);
  if ( v5 )
    Terrain = RBX::WorldRoot::getTerrain(v5);
  else
    Terrain = 0;
  v26 = Terrain;
  px = this->primitive.px;
  if ( (int)((*((_QWORD *)px + 63) - *((_QWORD *)px + 62)) >> 4) > 0 )
  {
    v8 = 0;
    do
    {
      v9 = *(_QWORD *)(*((_QWORD *)px + 62) + 16 * v8 + 8);
      if ( v9 )
      {
        Joint = RBX::Primitive::getJoint(px, v8);
        if ( !(*((unsigned int (__fastcall **)(RBX::Joint *))Joint->_vptr$IPipelined + 5))(Joint)
          && (*((unsigned int (__fastcall **)(RBX::Joint *))Joint->_vptr$IPipelined + 7))(Joint) - 1 <= 5 )
        {
          v11 = *(_QWORD *)(v9 + 440);
          v12 = (RBX::Instance *)(v11 - 128);
          if ( !v11 )
            v12 = 0;
          context = v12;
          if ( v11 )
          {
            if ( v12 != v26 )
            {
              if ( seen->table_.size_ )
              {
                v13 = (21
                     * ((265
                       * ((~((unsigned __int64)v12 + ((unsigned __int64)v12 >> 3))
                         + (((_QWORD)v12 + ((unsigned __int64)v12 >> 3)) << 21))
                        ^ ((~((unsigned __int64)v12 + ((unsigned __int64)v12 >> 3))
                          + (((_QWORD)v12 + ((unsigned __int64)v12 >> 3)) << 21)) >> 24)))
                      ^ ((265
                        * ((~((unsigned __int64)v12 + ((unsigned __int64)v12 >> 3))
                          + (((_QWORD)v12 + ((unsigned __int64)v12 >> 3)) << 21))
                         ^ ((~((unsigned __int64)v12 + ((unsigned __int64)v12 >> 3))
                           + (((_QWORD)v12 + ((unsigned __int64)v12 >> 3)) << 21)) >> 24))) >> 14)))
                    ^ ((21
                      * ((265
                        * ((~((unsigned __int64)v12 + ((unsigned __int64)v12 >> 3))
                          + (((_QWORD)v12 + ((unsigned __int64)v12 >> 3)) << 21))
                         ^ ((~((unsigned __int64)v12 + ((unsigned __int64)v12 >> 3))
                           + (((_QWORD)v12 + ((unsigned __int64)v12 >> 3)) << 21)) >> 24)))
                       ^ ((265
                         * ((~((unsigned __int64)v12 + ((unsigned __int64)v12 >> 3))
                           + (((_QWORD)v12 + ((unsigned __int64)v12 >> 3)) << 21))
                          ^ ((~((unsigned __int64)v12 + ((unsigned __int64)v12 >> 3))
                            + (((_QWORD)v12 + ((unsigned __int64)v12 >> 3)) << 21)) >> 24))) >> 14))) >> 28);
                v14 = 2147483649u * v13;
                v15 = seen->table_.bucket_count_ - 1;
                next = seen->table_.buckets_[v15 & v14].next_;
                if ( next )
                {
                  while ( 1 )
                  {
                    next = next->next_;
                    if ( !next )
                      break;
                    v17 = next[1].next_;
                    if ( v17 == (boost::unordered::detail::ptr_bucket::link_pointer)v14 )
                    {
                      if ( (RBX::Instance *)next[2].next_ == v12 )
                        goto LABEL_32;
                    }
                    else if ( (v15 & (unsigned __int64)v17) != (v15 & v14) )
                    {
                      break;
                    }
                  }
                }
              }
              boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::PartInstance *>,RBX::PartInstance *,boost::hash<RBX::PartInstance *>,std::equal_to<RBX::PartInstance *>>>::emplace_impl<RBX::PartInstance * const&>(
                &seen->table_,
                (const boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::PartInstance *>,RBX::PartInstance *,boost::hash<RBX::PartInstance *>,std::equal_to<RBX::PartInstance *> > >::key_type *)&context,
                (RBX::PartInstance *const *)&context);
              v18 = (std::vector<boost::shared_ptr<RBX::Instance>> *)objs->px;
              RBX::shared_from<RBX::PartInstance>(&v27.px, (RBX::PartInstance *)context);
              v19 = (__m128)v27;
              __x = v27;
              v27 = 0;
              v20 = *((_QWORD *)v18 + 1);
              if ( v20 >= *((_QWORD *)v18 + 2) )
              {
                std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance>>(
                  v18,
                  &__x);
              }
              else
              {
                _mm_storel_ps((double *)v20, v19);
                *(_QWORD *)(v20 + 8) = 0;
                pi = __x.pn.pi_;
                __x.pn.pi_ = 0;
                *(_QWORD *)(v20 + 8) = pi;
                __x.px = 0;
                *((_QWORD *)v18 + 1) = v20 + 16;
              }
              v22 = __x.pn.pi_;
              if ( __x.pn.pi_ )
              {
                if ( !_InterlockedSub(&__x.pn.pi_->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 2))(v22);
                  if ( !_InterlockedSub(&v22->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 3))(v22);
                }
              }
              v23 = (volatile signed __int32 *)v27.pn.pi_;
              if ( v27.pn.pi_ && !_InterlockedSub(&v27.pn.pi_->use_count_, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
                if ( !_InterlockedSub(v23 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
              }
              RBX::PartInstance::getConnectedPartsRecursiveImpl((const RBX::PartInstance *)context, objs, seen);
            }
          }
        }
      }
LABEL_32:
      px = this->primitive.px;
      ++v8;
    }
    while ( v8 < (int)((*((_QWORD *)px + 63) - *((_QWORD *)px + 62)) >> 4) );
  }
}


// Address: 0x191c2e0 | Name: _ZN3RBX12PartInstance37checkConsistentOwnerAndRuleResetRootsERNS_13SystemAddressERbS3_RNSt3__16vectorIPNS_9PrimitiveENS4_9allocatorIS7_EEEE
void __fastcall RBX::PartInstance::checkConsistentOwnerAndRuleResetRoots(
        RBX::SystemAddress *consistentAddress,
        bool *hasConsistentOwner,
        bool *hasConsistentManualOwnershipRule,
        std::vector<RBX::Primitive *> *primRoots)
{
  bool *v6; // r14
  unsigned __int16 v7; // rax^4
  __int64 v8; // rax
  unsigned __int64 v9; // r13
  __int64 v10; // rax
  __int64 v11; // rbp
  RBX::Instance *v12; // r14
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int v15; // ecx
  __int64 v16; // rax
  RBX::Instance *v17; // rbp
  __int64 v18; // rax
  unsigned __int64 v19; // rbx
  __int64 v20; // rax
  __int64 v21; // rax
  RBX::Instance *v22; // rbp
  rbx::signals::slot_base *px; // rax
  char v24; // [rsp+8h] [rbp-50h]
  bool *v25; // [rsp+10h] [rbp-48h]
  RBX::SystemAddress v26; // [rsp+20h] [rbp-38h] BYREF

  v6 = hasConsistentOwner;
  if ( !(_BYTE)byte_29FB3A8 && __cxa_guard_acquire(&byte_29FB3A8) )
  {
    LODWORD(qword_29FB3A0) = -1;
    WORD2(qword_29FB3A0) = -1;
    __cxa_guard_release(&byte_29FB3A8);
  }
  v7 = WORD2(qword_29FB3A0);
  consistentAddress->binaryAddress = qword_29FB3A0;
  consistentAddress->port = v7;
  *hasConsistentOwner = 1;
  *hasConsistentManualOwnershipRule = 1;
  v8 = *(_QWORD *)primRoots;
  if ( *((_QWORD *)primRoots + 1) == *(_QWORD *)primRoots )
    goto LABEL_33;
  v24 = 0;
  v9 = 0;
  v25 = hasConsistentManualOwnershipRule;
  do
  {
    v10 = *(_QWORD *)(v8 + 8 * v9);
    if ( v10
      && (v11 = *(_QWORD *)(v10 + 440)) != 0
      && (v12 = *(RBX::Instance **)(v11 - 40)) != 0
      && (descriptor = v12->descriptor,
          DescriptorPtr = Class_getDescriptorPtr(0),
          v15 = *((unsigned __int16 *)descriptor + 363),
          hasConsistentManualOwnershipRule = v25,
          v15 - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364))
      && RBX::Humanoid::modelIsCharacter(v12)
      && RBX::Players::getPlayerFromCharacter(v12) )
    {
      v16 = *(_QWORD *)(v11 + 104);
      if ( *(_BYTE *)(v16 + 601) )
      {
        v17 = (RBX::Instance *)(v11 - 128);
        *(_BYTE *)(v16 + 601) = 0;
        if ( RBX::Network::Server::serverIsPresent(v17, 0) )
          RBX::Instance::raisePropertyChanged(v17, &stru_2A5EAC8);
      }
    }
    else
    {
      if ( (v24 & 1) == 0 )
      {
        v18 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)primRoots + 8 * v9) + 520LL);
        consistentAddress->binaryAddress = v18;
        consistentAddress->port = WORD2(v18);
        v24 = 1;
      }
      v26 = *(RBX::SystemAddress *)(*(_QWORD *)(*(_QWORD *)primRoots + 8 * v9) + 520LL);
      if ( RBX::SystemAddress::operator!=(&v26, consistentAddress) )
        *hasConsistentOwner = 0;
      if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)primRoots + 8 * v9) + 601LL) != 1 )
        *hasConsistentManualOwnershipRule = 0;
    }
    ++v9;
    v8 = *(_QWORD *)primRoots;
  }
  while ( v9 < (__int64)(*((_QWORD *)primRoots + 1) - *(_QWORD *)primRoots) >> 3 );
  v6 = hasConsistentOwner;
  if ( *((_QWORD *)primRoots + 1) != v8 )
  {
    v19 = 0;
    do
    {
      v20 = *(_QWORD *)(v8 + 8 * v19);
      if ( v20 )
      {
        v21 = *(_QWORD *)(v20 + 440);
        v22 = (RBX::Instance *)(v21 - 128);
        if ( !v21 )
          v22 = 0;
      }
      else
      {
        v22 = 0;
      }
      if ( RBX::Network::Server::serverIsPresent(v22, 0) )
      {
        px = v22[1].ancestryChangedSignal.head.px;
        if ( BYTE1(px[15].strong.v) )
        {
          BYTE1(px[15].strong.v) = 0;
          if ( RBX::Network::Server::serverIsPresent(v22, 0) )
            RBX::Instance::raisePropertyChanged(v22, &stru_2A5EAC8);
        }
      }
      ++v19;
      v8 = *(_QWORD *)primRoots;
    }
    while ( v19 < (__int64)(*((_QWORD *)primRoots + 1) - *(_QWORD *)primRoots) >> 3 );
  }
  hasConsistentManualOwnershipRule = v25;
  if ( (v24 & 1) == 0 )
  {
LABEL_33:
    *v6 = 0;
    *hasConsistentManualOwnershipRule = 0;
  }
}


// Address: 0x191c580 | Name: _ZN3RBX12PartInstance38updateResetOwnershipSettingsOnUnAnchorEv
void __fastcall RBX::PartInstance::updateResetOwnershipSettingsOnUnAnchor(RBX::PartInstance *this)
{
  RBX::Assembly *PrimitiveAssembly; // rax
  RBX::Primitive *px; // rax
  __int64 v3; // rbx
  __int64 v4; // rcx
  RBX::Primitive *v5; // rax
  __int64 v6; // rax
  RBX::Primitive *v7; // rcx
  RBX::Primitive *RootMovingPrimitive; // rax
  __int64 v9; // rax
  RBX::PartInstance *v10; // rbx
  RBX::Instance *parent; // r14
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Primitive *v14; // rsi
  bool hasConsistentManualOwnershipRule; // [rsp+6h] [rbp-42h] BYREF
  bool hasConsistentOwner; // [rsp+7h] [rbp-41h] BYREF
  RBX::Primitive *__x; // [rsp+8h] [rbp-40h] BYREF
  void *ptr[2]; // [rsp+10h] [rbp-38h] BYREF
  void *v19; // [rsp+20h] [rbp-28h]

  *(_OWORD *)ptr = 0;
  v19 = 0;
  PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(this->primitive.px);
  if ( PrimitiveAssembly && !RBX::Assembly::computeIsGrounded(PrimitiveAssembly) )
  {
    px = this->primitive.px;
    if ( *((int *)px + 12) > 0 )
    {
      v3 = 0;
      do
      {
        v4 = *(_QWORD *)(*((_QWORD *)px + 5) + 8 * v3);
        v5 = (RBX::Primitive *)(v4 - 16);
        if ( !v4 )
          v5 = 0;
        __x = v5;
        if ( v4 && !*((_BYTE *)v5 + 595) )
        {
          if ( ptr[1] == v19 )
          {
            std::vector<RBX::Primitive *>::__push_back_slow_path<RBX::Primitive * const&>(
              (std::vector<RBX::Primitive *> *)ptr,
              &__x);
          }
          else
          {
            *(_QWORD *)ptr[1] = v5;
            ptr[1] = (char *)ptr[1] + 8;
          }
        }
        ++v3;
        px = this->primitive.px;
      }
      while ( v3 < *((int *)px + 12) );
    }
    v6 = *((_QWORD *)px + 3);
    v7 = (RBX::Primitive *)(v6 - 16);
    if ( !v6 )
      v7 = 0;
    __x = v7;
    if ( v6 && !*((_BYTE *)v7 + 595) )
    {
      if ( ptr[1] == v19 )
      {
        std::vector<RBX::Primitive *>::__push_back_slow_path<RBX::Primitive * const&>(
          (std::vector<RBX::Primitive *> *)ptr,
          &__x);
      }
      else
      {
        *(_QWORD *)ptr[1] = v7;
        ptr[1] = (char *)ptr[1] + 8;
      }
    }
    LODWORD(__x) = -1;
    WORD2(__x) = -1;
    RBX::PartInstance::checkConsistentOwnerAndRuleResetRoots(
      (RBX::SystemAddress *)&__x,
      &hasConsistentOwner,
      &hasConsistentManualOwnershipRule,
      (std::vector<RBX::Primitive *> *)ptr);
    if ( hasConsistentOwner )
    {
      RootMovingPrimitive = RBX::Primitive::getRootMovingPrimitive(this->primitive.px);
      if ( RootMovingPrimitive )
      {
        v9 = *((_QWORD *)RootMovingPrimitive + 55);
        v10 = (RBX::PartInstance *)(v9 - 128);
        if ( v9 )
        {
          parent = v10->parent;
          if ( parent )
          {
            descriptor = parent->descriptor;
            DescriptorPtr = Class_getDescriptorPtr(0);
            if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
              && RBX::Humanoid::modelIsCharacter(parent)
              && RBX::Players::getPlayerFromCharacter(parent) )
            {
              goto LABEL_29;
            }
          }
        }
        else
        {
          v10 = 0;
        }
        v14 = __x;
        RBX::PartInstance::setNetworkOwnerNotifyIfServer(
          v10,
          (const RBX::SystemAddress)v14,
          hasConsistentManualOwnershipRule);
      }
    }
  }
LABEL_29:
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
}


// Address: 0x191c790 | Name: _ZN3RBX12PartInstance21isPlayerCharacterPartEPS0_
bool __fastcall RBX::PartInstance::isPlayerCharacterPart(RBX::PartInstance *part)
{
  RBX::Instance *parent; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Player *PlayerFromCharacter; // rcx
  bool result; // al

  if ( !part )
    return 0;
  parent = part->parent;
  if ( !parent )
    return 0;
  descriptor = parent->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    return 0;
  if ( !RBX::Humanoid::modelIsCharacter(parent) )
    return 0;
  PlayerFromCharacter = RBX::Players::getPlayerFromCharacter(parent);
  result = 1;
  if ( !PlayerFromCharacter )
    return 0;
  return result;
}


// Address: 0x191c800 | Name: _ZN3RBXL24getConnectedPartsVisitorEPNS_9PrimitiveERN5boost10shared_ptrINSt3__16vectorINS3_INS_8InstanceEEENS4_9allocatorIS7_EEEEEE
void __fastcall RBX::getConnectedPartsVisitor(
        RBX::Primitive *prim,
        boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *inst)
{
  __int64 v2; // rax
  std::vector<boost::shared_ptr<RBX::Instance>> *px; // rbx
  __m128 v4; // xmm0
  unsigned __int64 v5; // rax
  boost::detail::sp_counted_base *pi; // rcx
  boost::detail::sp_counted_base *v7; // rbx
  volatile signed __int32 *v8; // rbx
  boost::shared_ptr<RBX::Instance> v9; // [rsp+0h] [rbp-38h] BYREF
  boost::shared_ptr<RBX::Instance> v10; // [rsp+10h] [rbp-28h] BYREF

  if ( prim )
  {
    v2 = *((_QWORD *)prim + 55);
    if ( v2 )
    {
      px = (std::vector<boost::shared_ptr<RBX::Instance>> *)inst->px;
      RBX::shared_from<RBX::PartInstance>(&v10.px, (RBX::PartInstance *)(v2 - 128));
      v4 = (__m128)v10;
      v9 = v10;
      v10 = 0;
      v5 = *((_QWORD *)px + 1);
      if ( v5 >= *((_QWORD *)px + 2) )
      {
        std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance>>(px, &v9);
      }
      else
      {
        _mm_storel_ps((double *)v5, v4);
        *(_QWORD *)(v5 + 8) = 0;
        pi = v9.pn.pi_;
        v9.pn.pi_ = 0;
        *(_QWORD *)(v5 + 8) = pi;
        v9.px = 0;
        *((_QWORD *)px + 1) = v5 + 16;
      }
      v7 = v9.pn.pi_;
      if ( v9.pn.pi_ )
      {
        if ( !_InterlockedSub(&v9.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
          if ( !_InterlockedSub(&v7->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
        }
      }
      v8 = (volatile signed __int32 *)v10.pn.pi_;
      if ( v10.pn.pi_ && !_InterlockedSub(&v10.pn.pi_->use_count_, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
      }
    }
  }
}


// Address: 0x191c970 | Name: _ZN3RBX12PartInstance20getPlaneByFaceNormalENS_8NormalIdEb
RBX::Plane __fastcall RBX::PartInstance::getPlaneByFaceNormal(
        RBX::PartInstance *this,
        RBX::NormalId faceId,
        bool useRenderCFrame)
{
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int64 v6; // rax
  const RBX::Vector3 *v7; // rax
  __m128 v8; // xmm0
  __m128 v9; // xmm1
  signed int v10; // ecx
  __int64 v11; // rax
  float v12; // xmm2_4
  __m128 v13; // xmm3
  float v14; // xmm2_4
  G3D::Vector3 v17; // [rsp+0h] [rbp-88h] BYREF
  float v18; // [rsp+Ch] [rbp-7Ch]
  G3D::Vector3 point; // [rsp+10h] [rbp-78h] BYREF
  G3D::Plane v20; // [rsp+20h] [rbp-68h] BYREF
  __int128 v21; // [rsp+30h] [rbp-58h]
  __int128 v22; // [rsp+40h] [rbp-48h]
  __int128 v23; // [rsp+50h] [rbp-38h]
  __m128 v24; // [rsp+60h] [rbp-28h]
  RBX::Vector3 v25; // 0:kr00_12.12
  RBX::Plane result; // 0:xmm0_8.8,8:xmm1_8.8

  CoordinateFrame = RBX::Primitive::getCoordinateFrame(this->primitive.px);
  v4 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
  v5 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
  v23 = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
  v22 = v5;
  v21 = v4;
  v6 = *((_QWORD *)this->primitive.px + 18);
  v24 = (__m128)*(unsigned __int64 *)(v6 + 8);
  v18 = *(float *)(v6 + 16);
  v7 = RBX::normalIdToVector3(faceId);
  v8 = _mm_mul_ps((__m128)*(unsigned __int64 *)&v7->x, v24);
  v9 = (__m128)LODWORD(v18);
  v9.m128_f32[0] = v18 * v7->z;
  _mm_storel_ps((double *)&v17.x, v8);
  LODWORD(v17.z) = v9.m128_i32[0];
  v25 = RBX::Math::vector3Abs(&v17);
  v8.m128_i32[0] = LODWORD(v25.x);
  v8.m128_i32[1] = LODWORD(v25.y);
  v9.m128_f32[0] = fmaxf(v25.z, fmaxf(_mm_shuffle_ps(v8, v8, 229).m128_f32[0], v25.x)) * 0.5;
  v10 = (-2 * (faceId / 3)) | 1;
  v11 = faceId % 3;
  v12 = (float)v10 * *((float *)&v22 + v11 + 2);
  v13 = _mm_mul_ps(
          _mm_cvtepi32_ps(_mm_shuffle_epi32(_mm_cvtsi32_si128(v10), 80)),
          _mm_unpacklo_ps((__m128)*((unsigned int *)&v21 + v11), (__m128)*((unsigned int *)&v21 + v11 + 3)));
  _mm_storel_ps((double *)&v17.x, v13);
  v17.z = v12;
  v14 = (float)(v12 * v9.m128_f32[0]) + *((float *)&v23 + 3);
  _mm_storel_ps(
    (double *)&point.x,
    _mm_add_ps((__m128)*(unsigned __int64 *)((char *)&v23 + 4), _mm_mul_ps(_mm_shuffle_ps(v9, v9, 224), v13)));
  point.z = v14;
  G3D::Plane::Plane(&v20, &v17, &point);
  *(_QWORD *)&result._normal.x = *(_QWORD *)&v20._normal.x;
  *(_QWORD *)&result._normal.z = *(_QWORD *)&v20._normal.z;
  return result;
}


// Address: 0x191cab0 | Name: _ZN3RBX12PartInstance13setPartLockedEb
void __fastcall RBX::PartInstance::setPartLocked(RBX::PartInstance *this, bool value)
{
  if ( value != this->locked )
  {
    this->locked = value;
    RBX::Instance::raisePropertyChanged(this, &stru_2A5EBE0);
  }
}


// Address: 0x191cad0 | Name: _ZN3RBX12PartInstance9getLockedEPNS_8InstanceE
bool __fastcall RBX::PartInstance::getLocked(RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v4; // rbx
  __int64 i; // r15
  _QWORD *px; // rax
  unsigned __int64 v7; // rcx
  RBX::Instance *v8; // rdi

  if ( instance )
  {
    descriptor = instance->descriptor;
    DescriptorPtr = Class_getDescriptorPtr((RBX::PartInstance *)instance);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      return BYTE5(instance[2].registry.px);
  }
  v4 = -1;
  for ( i = 0; ; i += 16 )
  {
    px = instance->children.object.px;
    v7 = px ? (__int64)(px[1] - *px) >> 4 : 0LL;
    if ( ++v4 >= v7 )
      break;
    v8 = *(RBX::Instance **)(*px + i);
    if ( RBX::PartInstance::getLocked(v8) )
      return 1;
  }
  return 0;
}


// Address: 0x191cb70 | Name: _ZN3RBX12PartInstance9setLockedEPNS_8InstanceEb
void __fastcall RBX::PartInstance::setLocked(RBX::Instance *instance, bool value)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v4; // rbx
  unsigned __int64 i; // rbp
  _QWORD *px; // rax

  if ( instance
    && (descriptor = instance->descriptor,
        DescriptorPtr = Class_getDescriptorPtr((RBX::PartInstance *)instance),
        *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)) )
  {
    (*((void (__fastcall **)(RBX::Instance *, bool))instance->_vptr$EventSource + 80))(instance, value);
  }
  else
  {
    v4 = 0;
    for ( i = 0; ; ++i )
    {
      px = instance->children.object.px;
      if ( !px || i >= (__int64)(px[1] - *px) >> 4 )
        break;
      RBX::PartInstance::setLocked(*(RBX::Instance **)(*px + v4), value);
      v4 += 16;
    }
  }
}


// Address: 0x191cc20 | Name: _ZN3RBX12PartInstance26printNetAPIDisabledMessageEv
void __cdecl RBX::PartInstance::printNetAPIDisabledMessage()
{
  RBX::StandardOut::printf(MESSAGE_WARNING, "SetNetworkOwnership API Disabled");
}


// Address: 0x191cc40 | Name: _ZN3RBX12PartInstance17setRenderMaterialENS_12PartMaterialE
void __fastcall RBX::PartInstance::setRenderMaterial(RBX::PartInstance *this, RBX::PartMaterial value)
{
  unsigned __int16 *px; // rdi

  px = (unsigned __int16 *)this->primitive.px;
  if ( px[296] != value )
  {
    RBX::Primitive::setPartMaterial((RBX::Primitive *)px, value);
    RBX::Instance::raisePropertyChanged(this, &stru_2A5EA08);
  }
}


// Address: 0x191cc70 | Name: _ZN3RBX12PartInstance22canSetNetworkOwnershipERPNS_9PrimitiveERNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEE
bool __fastcall RBX::PartInstance::canSetNetworkOwnership(
        RBX::PartInstance *this,
        RBX::Primitive **rootPrimitive,
        std::string *statusMessage)
{
  RBX::Primitive *RootMovingPrimitive; // rcx
  bool result; // al
  __int128 v6; // [rsp+0h] [rbp-38h]
  char *v7; // [rsp+10h] [rbp-28h]

  *rootPrimitive = 0;
  if ( (*(_BYTE *)statusMessage & 1) != 0 )
  {
    **((_BYTE **)statusMessage + 2) = 0;
    *((_QWORD *)statusMessage + 1) = 0;
  }
  else
  {
    *(_WORD *)statusMessage = 0;
  }
  if ( RBX::Workspace::getConstWorkspaceIfInWorkspace(this) )
  {
    if ( RBX::Network::Client::clientIsPresent(this, 1) )
    {
      v7 = (char *)operator new(0x40u);
      v6 = xmmword_3E6250;
      strcpy(v7, "Network Ownership API can only be called from the Server.");
      if ( (*(_BYTE *)statusMessage & 1) != 0 )
      {
        **((_BYTE **)statusMessage + 2) = 0;
        *((_QWORD *)statusMessage + 1) = 0;
      }
      else
      {
        *(_WORD *)statusMessage = 0;
      }
    }
    else if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this->primitive.px + 18) + 24LL))(*((_QWORD *)this->primitive.px + 18)) == 10 )
    {
      v7 = (char *)operator new(0x30u);
      v6 = xmmword_3E92A0;
      strcpy(v7, "Network Ownership API cannot be used on Terrain");
      if ( (*(_BYTE *)statusMessage & 1) != 0 )
      {
        **((_BYTE **)statusMessage + 2) = 0;
        *((_QWORD *)statusMessage + 1) = 0;
      }
      else
      {
        *(_WORD *)statusMessage = 0;
      }
    }
    else
    {
      RootMovingPrimitive = RBX::Primitive::getRootMovingPrimitive(this->primitive.px);
      *rootPrimitive = RootMovingPrimitive;
      result = 1;
      if ( RootMovingPrimitive )
        return result;
      v7 = (char *)operator new(0x60u);
      v6 = xmmword_3E8950;
      strcpy(v7, "Network Ownership API cannot be called on Anchored parts or parts welded to Anchored parts.");
      if ( (*(_BYTE *)statusMessage & 1) != 0 )
      {
        **((_BYTE **)statusMessage + 2) = 0;
        *((_QWORD *)statusMessage + 1) = 0;
      }
      else
      {
        *(_WORD *)statusMessage = 0;
      }
    }
  }
  else
  {
    v7 = (char *)operator new(0x50u);
    v6 = xmmword_3E9560;
    strcpy(v7, "Can only call Network Ownership API on a part that is descendent of Workspace");
    if ( (*(_BYTE *)statusMessage & 1) != 0 )
    {
      **((_BYTE **)statusMessage + 2) = 0;
      *((_QWORD *)statusMessage + 1) = 0;
    }
    else
    {
      *(_WORD *)statusMessage = 0;
    }
  }
  std::string::reserve(statusMessage, 0);
  *((_QWORD *)statusMessage + 2) = v7;
  *(_OWORD *)statusMessage = v6;
  return 0;
}


// Address: 0x191cf30 | Name: _ZN3RBX12PartInstance15setTransparencyEf
void __fastcall RBX::PartInstance::setTransparency(RBX::PartInstance *this, float a2, float value)
{
  if ( this->transparency != a2 )
  {
    this->transparency = a2;
    RBX::Instance::raisePropertyChanged(this, &stru_2A5EA70);
    RBX::IAdornable::shouldRenderSetDirty((RBX::IAdornable *)&this->lastUpdateTime);
  }
}


// Address: 0x191cf70 | Name: _ZN3RBX12PartInstance13setCastShadowEb
void __fastcall RBX::PartInstance::setCastShadow(RBX::PartInstance *this, bool value)
{
  if ( this->castShadow != value )
  {
    this->castShadow = value;
    RBX::Instance::raisePropertyChanged(this, &stru_2A5E850);
  }
}


// Address: 0x191cf90 | Name: _ZN3RBX12PartInstance19incrementToolEffectEv
void __fastcall RBX::PartInstance::incrementToolEffect(RBX::PartInstance *this)
{
  RBX::GfxPart *gfxPart; // rdi

  ++this->toolEffectCount;
  gfxPart = this->gfxPart;
  if ( gfxPart )
    (*(void (__fastcall **)(RBX::GfxPart *))(*(_QWORD *)gfxPart + 64LL))(gfxPart);
}


// Address: 0x191cfb0 | Name: _ZN3RBX12PartInstance19decrementToolEffectEv
void __fastcall RBX::PartInstance::decrementToolEffect(RBX::PartInstance *this)
{
  RBX::GfxPart *gfxPart; // rdi

  --this->toolEffectCount;
  gfxPart = this->gfxPart;
  if ( gfxPart )
    (*(void (__fastcall **)(RBX::GfxPart *))(*(_QWORD *)gfxPart + 64LL))(gfxPart);
}


// Address: 0x191cfd0 | Name: _ZN3RBX12PartInstance14setReflectanceEf
void __fastcall RBX::PartInstance::setReflectance(RBX::PartInstance *this, float a2, float value)
{
  if ( this->reflectance != a2 )
  {
    this->reflectance = a2;
    RBX::Instance::raisePropertyChanged(this, &stru_2A5EB88);
  }
}


// Address: 0x191d000 | Name: _ZN3RBX12PartInstance8setColorENS_10BrickColorE
void __fastcall RBX::PartInstance::setColor(RBX::PartInstance *this, RBX::BrickColor value)
{
  int v2; // eax
  RBX::BrickColor v3; // [rsp+8h] [rbp-10h] BYREF

  v3.number = value.number;
  *(G3D::Color3uint8 *)&v2 = RBX::BrickColor::color3uint8(&v3);
  if ( (unsigned __int8)v2 != (unsigned __int8)*(_WORD *)&this->color.r
    || (((this->color.b << 16) | *(unsigned __int16 *)&this->color.r) & 0xFFFFFFu) >> 16 != (v2 & 0xFFFFFFu) >> 16
    || BYTE1(v2) != (unsigned __int8)HIBYTE(*(_WORD *)&this->color.r) )
  {
    *(_WORD *)&this->color.r = v2;
    this->color.b = (v2 & 0xFFFFFFu) >> 16;
    RBX::Instance::raisePropertyChanged(this, &stru_2A5E958);
    RBX::Instance::raisePropertyChanged(this, &stru_2A5E8A8);
    RBX::Instance::raisePropertyChanged(this, &stru_2A5E900);
  }
}


// Address: 0x191d0b0 | Name: _ZN3RBX12PartInstance22setColor3uint8InternalEN3G3D11Color3uint8E
void __fastcall RBX::PartInstance::setColor3uint8Internal(RBX::PartInstance *this, RBX::Color3uint8 value)
{
  if ( value.r != (unsigned __int8)*(_WORD *)&this->color.r
    || (((this->color.b << 16) | *(unsigned __int16 *)&this->color.r) & 0xFFFFFFu) >> 16 != (*(_DWORD *)&value.r
                                                                                           & 0xFFFFFFu) >> 16
    || value.g != (unsigned __int8)HIBYTE(*(_WORD *)&this->color.r) )
  {
    this->color.r = value.r;
    this->color.g = value.g;
    this->color.b = (*(_DWORD *)&value.r & 0xFFFFFFu) >> 16;
    RBX::Instance::raisePropertyChanged(this, &stru_2A5E958);
    RBX::Instance::raisePropertyChanged(this, &stru_2A5E8A8);
    RBX::Instance::raisePropertyChanged(this, &stru_2A5E900);
  }
}


// Address: 0x191d140 | Name: _ZNK3RBX12PartInstance22getColor3uint8InternalEv
RBX::Color3uint8 __fastcall RBX::PartInstance::getColor3uint8Internal(const RBX::PartInstance *this)
{
  return (RBX::Color3uint8)(*(unsigned __int16 *)&this->color.r | (this->color.b << 16));
}


// Address: 0x191d160 | Name: _ZN3RBX12PartInstance11setFrictionEf
void __fastcall RBX::PartInstance::setFriction(RBX::PartInstance *this, float a2, float friction)
{
  float v4; // xmm1_4
  float *px; // rdi

  v4 = fmaxf(0.0, a2);
  px = (float *)this->primitive.px;
  if ( fminf(2.0, v4) != px[144] )
  {
    RBX::Primitive::setFriction((RBX::Primitive *)px, v4);
    RBX::Instance::raisePropertyChanged(this, &stru_2A5E748);
  }
}


// Address: 0x191d1a0 | Name: _ZN3RBX12PartInstance21setPhysicalPropertiesERKNS_18PhysicalPropertiesE
void __fastcall RBX::PartInstance::setPhysicalProperties(RBX::PartInstance *this, const RBX::PhysicalProperties *prop)
{
  RBX::Primitive *px; // rdi
  __int64 v4; // rax

  px = this->primitive.px;
  v4 = *((_QWORD *)px + 73);
  if ( prop->customEnabled != *(_BYTE *)v4
    || prop->density != *(float *)(v4 + 4)
    || prop->friction != *(float *)(v4 + 12)
    || prop->elasticity != *(float *)(v4 + 8)
    || prop->frictionWeight != *(float *)(v4 + 16)
    || prop->elasticityWeight != *(float *)(v4 + 20) )
  {
    RBX::Primitive::setPhysicalProperties(px, prop);
    RBX::Instance::raisePropertyChanged(this, &stru_2A5E7A0);
  }
}


// Address: 0x191d210 | Name: _ZN3RBX12PartInstance13setElasticityEf
void __fastcall RBX::PartInstance::setElasticity(RBX::PartInstance *this, float a2, float elasticity)
{
  float v4; // xmm1_4
  float *px; // rdi

  v4 = fmaxf(0.0, a2);
  px = (float *)this->primitive.px;
  if ( fminf(1.0, v4) != px[145] )
  {
    RBX::Primitive::setElasticity((RBX::Primitive *)px, v4);
    RBX::Instance::raisePropertyChanged(this, &stru_2A5E6F0);
  }
}


// Address: 0x191d250 | Name: _ZN3RBX12PartInstance6resizeENS_8NormalIdEi
bool __fastcall RBX::PartInstance::resize(RBX::PartInstance *this, RBX::NormalId localNormalId, int amount)
{
  bool v3; // bp

  v3 = RBX::PartInstance::resizeImpl(this, localNormalId, amount);
  (*((void (__fastcall **)(RBX::PartInstance *, __int64))this->_vptr$EventSource + 72))(this, 2);
  return v3;
}


// Address: 0x191d280 | Name: _ZN3RBX12PartInstance10resizeImplENS_8NormalIdEi
bool __fastcall RBX::PartInstance::resizeImpl(RBX::PartInstance *this, RBX::NormalId localNormalId, int amount)
{
  RBX::Primitive *px; // rdi
  __int64 v6; // rax
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v8; // xmm1
  __int128 v9; // xmm2
  __m128 v10; // xmm0
  __m128 v11; // xmm1
  __m128 v12; // xmm1
  __m128 v13; // xmm2
  __m128 v14; // xmm0
  __m128 v15; // xmm4
  __m128 v16; // xmm2
  float v17; // xmm1_4
  __m128 v18; // xmm0
  RBX::ContactManager *v19; // rax
  __m128 v21; // xmm0
  __int64 v22; // r12
  unsigned __int64 i; // r13
  _QWORD *v24; // rax
  RBX::Attachment *v25; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  float v28; // [rsp+Ch] [rbp-10Ch]
  float v29; // [rsp+Ch] [rbp-10Ch]
  float v30; // [rsp+Ch] [rbp-10Ch]
  unsigned __int64 v31; // [rsp+10h] [rbp-108h] BYREF
  float v32; // [rsp+18h] [rbp-100h]
  unsigned __int64 v33; // [rsp+20h] [rbp-F8h] BYREF
  float v34; // [rsp+28h] [rbp-F0h]
  __m128 v35; // [rsp+30h] [rbp-E8h]
  __int128 v36; // [rsp+40h] [rbp-D8h] BYREF
  __int128 v37; // [rsp+50h] [rbp-C8h]
  __int128 v38; // [rsp+60h] [rbp-B8h]
  RBX::Vector3 pivot; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v40; // [rsp+80h] [rbp-98h] BYREF
  __int32 v41; // [rsp+88h] [rbp-90h]
  __int64 v42; // [rsp+90h] [rbp-88h] BYREF
  __int32 v43; // [rsp+98h] [rbp-80h]
  __m128i v44; // [rsp+A0h] [rbp-78h]
  _OWORD v45[2]; // [rsp+B0h] [rbp-68h] BYREF
  int v46; // [rsp+D0h] [rbp-48h]
  __int64 v47; // [rsp+D4h] [rbp-44h] BYREF
  float v48; // [rsp+DCh] [rbp-3Ch]
  RBX::Vector3 PivotInPart; // 0:kr00_12.12

  if ( !amount )
    return 0;
  px = this->primitive.px;
  v6 = *((_QWORD *)px + 18);
  v34 = *(float *)(v6 + 16);
  v33 = *(_QWORD *)(v6 + 8);
  CoordinateFrame = RBX::Primitive::getCoordinateFrame(px);
  v8 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
  v9 = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
  v36 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
  v37 = v8;
  v38 = v9;
  v31 = 0;
  v32 = 0.0;
  v35 = (__m128)LODWORD(flt_490280[localNormalId < RBX::NormalId::NORM_X_NEG]);
  v10 = 0;
  v10.m128_f32[0] = (float)amount;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::PartInstance *))this->_vptr$EventSource + 41))(this) )
  {
    *((_DWORD *)&v31 + localNormalId % 3) = v10.m128_i32[0];
    v11 = (__m128)v31;
    v10 = (__m128)LODWORD(v32);
  }
  else
  {
    v11 = _mm_shuffle_ps(v10, v10, 224);
    _mm_storel_ps((double *)&v31, v11);
    v32 = (float)amount;
  }
  v44 = (__m128i)v33;
  v12 = _mm_add_ps(v11, (__m128)v33);
  v28 = v34;
  v10.m128_f32[0] = v10.m128_f32[0] + v34;
  _mm_storel_ps((double *)&v42, v12);
  v43 = v10.m128_i32[0];
  *(double *)v10.m128_u64 = (*((double (__fastcall **)(RBX::PartInstance *, __int64 *))this->_vptr$EventSource + 54))(
                              this,
                              &v42);
  _mm_storel_ps((double *)&v40, v10);
  v41 = v12.m128_i32[0];
  v13 = v10;
  v13.m128_f32[0] = v10.m128_f32[0] - *(float *)v44.m128i_i32;
  v14 = _mm_shuffle_ps(v10, v10, 229);
  v14.m128_f32[0] = v14.m128_f32[0] - *(float *)_mm_shuffle_epi32(v44, 229).m128i_i32;
  v12.m128_f32[0] = v12.m128_f32[0] - v28;
  v15 = _mm_mul_ps(
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v12, v12, 224), _mm_unpacklo_ps((__m128)DWORD2(v36), (__m128)DWORD1(v37))),
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v14, v14, 224), _mm_unpacklo_ps((__m128)DWORD1(v36), (__m128)(unsigned int)v37)),
              _mm_mul_ps(
                _mm_shuffle_ps(v13, v13, 224),
                _mm_unpacklo_ps((__m128)(unsigned int)v36, (__m128)HIDWORD(v36))))),
          *(__m128 *)&stru_3EB1B0.x);
  v12.m128_f32[0] = (float)((float)(v12.m128_f32[0] * *(float *)&v38)
                          + (float)((float)(v14.m128_f32[0] * *((float *)&v37 + 3))
                                  + (float)(v13.m128_f32[0] * *((float *)&v37 + 2))))
                  * 0.5;
  v16 = _mm_add_ps((__m128)*(unsigned __int64 *)((char *)&v38 + 4), _mm_mul_ps(_mm_shuffle_ps(v35, v35, 224), v15));
  v17 = (float)(v12.m128_f32[0] * v35.m128_f32[0]) + *((float *)&v38 + 3);
  v46 = v38;
  v18.m128_u64[1] = *((_QWORD *)&v36 + 1);
  v45[1] = v37;
  v45[0] = v36;
  _mm_storel_ps((double *)&v47, v16);
  v48 = v17;
  (*((void (__fastcall **)(RBX::PartInstance *, _OWORD *))this->_vptr$EventSource + 62))(this, v45);
  (*((void (__fastcall **)(RBX::PartInstance *, __int64 *))this->_vptr$EventSource + 55))(this, &v40);
  *(double *)v18.m128_u64 = (*(double (__fastcall **)(_QWORD))(**((_QWORD **)this->primitive.px + 18) + 48LL))(*((_QWORD *)this->primitive.px + 18));
  v35 = v18;
  v29 = v17;
  v19 = RBX::WorldRoot::getContactManagerIfInWorldRootCheckRefactor(this);
  if ( v19 )
  {
    v18 = (__m128)dword_2859438;
    v17 = -400.0;
    if ( (unsigned __int8)RBX::Dragger::intersectingWorldOrOthers(
                            this,
                            v19,
                            *(float *)&dword_2859438 * 3.0,
                            COERCE_DOUBLE(3284664320LL),
                            *(double *)v16.m128_u64) )
    {
      (*((void (__fastcall **)(RBX::PartInstance *, __int128 *))this->_vptr$EventSource + 62))(this, &v36);
      (*((void (__fastcall **)(RBX::PartInstance *, unsigned __int64 *))this->_vptr$EventSource + 55))(this, &v33);
      return 0;
    }
  }
  *(double *)v18.m128_u64 = (*(double (__fastcall **)(_QWORD))(**((_QWORD **)this->primitive.px + 18) + 48LL))(*((_QWORD *)this->primitive.px + 18));
  v21 = _mm_div_ps(v18, v35);
  v35 = v21;
  v30 = v17 / v29;
  v22 = 0;
  for ( i = 0; ; ++i )
  {
    v24 = this->children.object.px;
    if ( !v24 || i >= (__int64)(v24[1] - *v24) >> 4 )
      break;
    v25 = *(RBX::Attachment **)(*v24 + v22);
    descriptor = v25->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( v25 )
    {
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        PivotInPart = RBX::Attachment::getPivotInPart(v25);
        v21.m128_i32[0] = LODWORD(PivotInPart.x);
        v21.m128_i32[1] = LODWORD(PivotInPart.y);
        v21 = _mm_mul_ps(v21, v35);
        _mm_storel_ps((double *)&pivot.x, v21);
        pivot.z = PivotInPart.z * v30;
        RBX::Attachment::setPivotInPart(v25, &pivot);
      }
    }
    v22 += 16;
  }
  return 1;
}


// Address: 0x191d640 | Name: _ZN3RBX12PartInstance11resizeFloatENS_8NormalIdEfb
__int64 __fastcall RBX::PartInstance::resizeFloat(
        RBX::PartInstance *this,
        RBX::NormalId localNormalId,
        float amount,
        bool checkIntersection)
{
  unsigned int v4; // eax
  unsigned int v5; // ebp

  LOBYTE(v4) = RBX::PartInstance::advResizeImpl(this, localNormalId, amount, checkIntersection);
  v5 = v4;
  (*((void (__fastcall **)(RBX::PartInstance *, __int64))this->_vptr$EventSource + 72))(this, 2);
  return v5;
}


// Address: 0x191d670 | Name: _ZN3RBX12PartInstance13advResizeImplENS_8NormalIdEfb
__int64 __fastcall RBX::PartInstance::advResizeImpl(
        RBX::PartInstance *this,
        int localNormalId,
        __m128 amount,
        bool checkIntersection)
{
  float *v6; // rbp
  RBX::Primitive *px; // rdi
  __int64 v8; // rax
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v10; // xmm1
  __int128 v11; // xmm2
  __int64 v12; // r15
  __m128 v13; // xmm1
  __m128 v14; // xmm2
  __m128 v15; // xmm0
  __m128 v16; // xmm1
  __m128 v17; // xmm0
  bool v18; // cc
  __m128 v19; // xmm0
  float v20; // xmm0_4
  __m128 v21; // xmm0
  __m128 v22; // xmm5
  __m128 v23; // xmm6
  __m128 v24; // xmm1
  float v25; // xmm0_4
  double v26; // xmm2_8
  RBX::ContactManager *v27; // rax
  float v29; // [rsp+4h] [rbp-104h]
  double v30; // [rsp+8h] [rbp-100h] BYREF
  unsigned __int32 v31; // [rsp+10h] [rbp-F8h]
  __int64 v32; // [rsp+18h] [rbp-F0h] BYREF
  __int32 v33; // [rsp+20h] [rbp-E8h]
  __int64 v34; // [rsp+28h] [rbp-E0h] BYREF
  float v35; // [rsp+30h] [rbp-D8h]
  __int64 v36; // [rsp+38h] [rbp-D0h]
  __m128 v37; // [rsp+40h] [rbp-C8h]
  __m128 v38; // [rsp+50h] [rbp-B8h]
  __int128 v39; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v40; // [rsp+70h] [rbp-98h]
  __int128 v41; // [rsp+80h] [rbp-88h]
  __m128 v42; // [rsp+90h] [rbp-78h]
  __m128 v43; // [rsp+A0h] [rbp-68h]
  _OWORD v44[2]; // [rsp+B0h] [rbp-58h] BYREF
  int v45; // [rsp+D0h] [rbp-38h]
  __int64 v46; // [rsp+D4h] [rbp-34h] BYREF
  float v47; // [rsp+DCh] [rbp-2Ch]

  v37 = amount;
  v38 = _mm_and_ps((__m128)xmmword_3E5B40, amount);
  if ( (*((float (__fastcall **)(RBX::PartInstance *))this->_vptr$EventSource + 57))(this) > v38.m128_f32[0] )
    goto LABEL_2;
  px = this->primitive.px;
  v8 = *((_QWORD *)px + 18);
  v35 = *(float *)(v8 + 16);
  v34 = *(_QWORD *)(v8 + 8);
  CoordinateFrame = RBX::Primitive::getCoordinateFrame(px);
  v10 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
  v11 = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
  v39 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
  v40 = v10;
  v41 = v11;
  v30 = 0.0;
  v31 = 0;
  v12 = 0;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::PartInstance *))this->_vptr$EventSource + 41))(this) )
  {
    *((_DWORD *)&v30 + localNormalId % 3) = v37.m128_i32[0];
    v13 = (__m128)LODWORD(v30);
    v14 = (__m128)HIDWORD(v30);
    v37 = (__m128)v31;
  }
  else
  {
    v13 = v37;
    _mm_storel_ps(&v30, _mm_shuffle_ps(v37, v37, 224));
    v31 = v13.m128_i32[0];
    v14 = v13;
  }
  v36 = v34;
  v13.m128_f32[0] = v13.m128_f32[0] + *(float *)&v34;
  v38 = v13;
  v14.m128_f32[0] = v14.m128_f32[0] + *((float *)&v34 + 1);
  v42 = v14;
  v15 = (__m128)LODWORD(v35);
  v29 = v35;
  v32 = 0;
  v33 = 0;
  v15.m128_f32[0] = (*((float (__fastcall **)(RBX::PartInstance *))this->_vptr$EventSource + 59))(this);
  v16 = v38;
  if ( v15.m128_f32[0] > v38.m128_f32[0] )
  {
    *(double *)v15.m128_u64 = (*((double (__fastcall **)(RBX::PartInstance *))this->_vptr$EventSource + 59))(this);
    v16 = v15;
  }
  v6 = flt_490280;
  v17 = v37;
  v17.m128_f32[0] = v37.m128_f32[0] + v29;
  v37 = v17;
  v38 = v16;
  LODWORD(v32) = v16.m128_i32[0];
  v17.m128_f32[0] = (*((float (__fastcall **)(RBX::PartInstance *))this->_vptr$EventSource + 58))(this);
  v18 = v17.m128_f32[0] <= v42.m128_f32[0];
  v19 = v42;
  if ( !v18 )
    *(double *)v19.m128_u64 = (*((double (__fastcall **)(RBX::PartInstance *, double))this->_vptr$EventSource + 58))(
                                this,
                                *(double *)v42.m128_u64);
  v42 = v19;
  LOBYTE(v12) = localNormalId < 3;
  v43 = (__m128)LODWORD(flt_490280[v12]);
  HIDWORD(v32) = v19.m128_i32[0];
  v20 = (*((float (__fastcall **)(RBX::PartInstance *))this->_vptr$EventSource + 59))(this);
  v18 = v20 <= v37.m128_f32[0];
  v21 = v37;
  if ( !v18 )
    *(double *)v21.m128_u64 = (*((double (__fastcall **)(RBX::PartInstance *, double))this->_vptr$EventSource + 59))(
                                this,
                                *(double *)v37.m128_u64);
  v33 = v21.m128_i32[0];
  v22 = v38;
  v22.m128_f32[0] = v38.m128_f32[0] - *(float *)&v36;
  v23 = v42;
  v23.m128_f32[0] = v42.m128_f32[0] - *((float *)&v36 + 1);
  v21.m128_f32[0] = v21.m128_f32[0] - v29;
  v24 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v21, v21, 224), _mm_unpacklo_ps((__m128)DWORD2(v39), (__m128)DWORD1(v40))),
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v23, v23, 224), _mm_unpacklo_ps((__m128)DWORD1(v39), (__m128)(unsigned int)v40)),
            _mm_mul_ps(_mm_shuffle_ps(v22, v22, 224), _mm_unpacklo_ps((__m128)(unsigned int)v39, (__m128)HIDWORD(v39)))));
  v25 = (float)((float)((float)((float)(v21.m128_f32[0] * *(float *)&v41)
                              + (float)((float)((float)(v42.m128_f32[0] - *((float *)&v36 + 1)) * *((float *)&v40 + 3))
                                      + (float)((float)(v38.m128_f32[0] - *(float *)&v36) * *((float *)&v40 + 2))))
                      * 0.5)
              * v43.m128_f32[0])
      + *((float *)&v41 + 3);
  v45 = v41;
  v26 = *(double *)&v40;
  v44[1] = v40;
  v44[0] = v39;
  _mm_storel_ps(
    (double *)&v46,
    _mm_add_ps(
      (__m128)*(unsigned __int64 *)((char *)&v41 + 4),
      _mm_mul_ps(_mm_shuffle_ps(v43, v43, 224), _mm_mul_ps(v24, *(__m128 *)&stru_3EB1B0.x))));
  v47 = v25;
  (*((void (__fastcall **)(RBX::PartInstance *, _OWORD *))this->_vptr$EventSource + 62))(this, v44);
  (*((void (__fastcall **)(RBX::PartInstance *, __int64 *))this->_vptr$EventSource + 55))(this, &v32);
  LOBYTE(v6) = 1;
  if ( checkIntersection )
  {
    v27 = RBX::WorldRoot::getContactManagerIfInWorldRootCheckRefactor(this);
    if ( v27 )
    {
      if ( (unsigned __int8)RBX::Dragger::intersectingWorldOrOthers(
                              this,
                              v27,
                              *(float *)&dword_2859438 * 3.0,
                              COERCE_DOUBLE(3284664320LL),
                              v26) )
      {
        (*((void (__fastcall **)(RBX::PartInstance *, __int128 *))this->_vptr$EventSource + 62))(this, &v39);
        (*((void (__fastcall **)(RBX::PartInstance *, __int64 *))this->_vptr$EventSource + 55))(this, &v34);
LABEL_2:
        LODWORD(v6) = 0;
      }
    }
  }
  return (unsigned int)v6;
}


// Address: 0x191da60 | Name: _ZN3RBX12PartInstance10getSurfaceERKNS_6RbxRayERi
RBX::Surface *__fastcall RBX::PartInstance::getSurface(
        RBX::Surface *a1,
        RBX::PartInstance *this,
        const RBX::RbxRay *gridRay,
        RBX::NormalId *surfaceId)
{
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int64 v7; // rax
  __m128 v8; // xmm3
  __m128 v9; // xmm1
  RBX::NormalId v10; // edx
  __m128i si128; // xmm2
  G3D::Vector3 v13; // [rsp+0h] [rbp-C8h] BYREF
  __int64 v14; // [rsp+10h] [rbp-B8h] BYREF
  float v15; // [rsp+18h] [rbp-B0h]
  __int64 v16; // [rsp+1Ch] [rbp-ACh] BYREF
  __int32 v17; // [rsp+24h] [rbp-A4h]
  G3D::AABox box; // [rsp+28h] [rbp-A0h] BYREF
  __m128 v19; // [rsp+40h] [rbp-88h]
  __m128 v20; // [rsp+50h] [rbp-78h]
  __m128 v21; // [rsp+60h] [rbp-68h] BYREF
  __m128 v22; // [rsp+70h] [rbp-58h]
  RBX::RbxRay v23; // [rsp+88h] [rbp-40h] BYREF

  CoordinateFrame = RBX::Primitive::getCoordinateFrame(this->primitive.px);
  G3D::CoordinateFrame::toObjectSpace(&v23, CoordinateFrame, gridRay);
  v7 = *((_QWORD *)this->primitive.px + 18);
  v8 = _mm_mul_ps((__m128)*(unsigned __int64 *)(v7 + 8), *(__m128 *)&stru_3EB1B0.x);
  v22 = v8;
  v9 = (__m128)*(unsigned int *)(v7 + 16);
  v9.m128_f32[0] = v9.m128_f32[0] * 0.5;
  v21 = _mm_xor_ps(v8, *(__m128 *)&stru_3E4970.x);
  _mm_storel_ps((double *)&v14, v21);
  v19 = _mm_xor_ps(*(__m128 *)&stru_3E4970.x, v9);
  v15 = v19.m128_f32[0];
  _mm_storel_ps((double *)&v16, v8);
  v20 = v9;
  v17 = v9.m128_i32[0];
  *(_QWORD *)&v13.x = 0;
  v13.z = 0.0;
  box.lo.z = v15;
  *(_QWORD *)&box.lo.x = v14;
  *(_QWORD *)&box.hi.x = v16;
  LODWORD(box.hi.z) = v9.m128_i32[0];
  G3D::CollisionDetection::collisionLocationForMovingPointFixedAABox(
    &v23.m_origin,
    &v23.m_direction,
    &box,
    &v13,
    byte_2AD5990,
    &stru_2AD5994);
  v10 = RBX::NormalId::NORM_X;
  if ( v13.x == v22.m128_f32[0]
    || (v10 = RBX::NormalId::NORM_X_NEG,
        si128 = _mm_load_si128((const __m128i *)&v21),
        v13.x == *(float *)si128.m128i_i32)
    || (v10 = RBX::NormalId::NORM_Y, v13.y == _mm_shuffle_ps(v22, v22, 229).m128_f32[0])
    || (v10 = RBX::NormalId::NORM_Y_NEG, v13.y == *(float *)_mm_shuffle_epi32(si128, 229).m128i_i32)
    || (v10 = RBX::NormalId::NORM_Z, v13.z == v20.m128_f32[0])
    || (v10 = RBX::NormalId::NORM_Z_NEG, v13.z == v19.m128_f32[0]) )
  {
    *surfaceId = v10;
  }
  else
  {
    this = 0;
    v10 = RBX::NormalId::NORM_X;
  }
  RBX::Surface::Surface(a1, this, v10);
  return a1;
}


// Address: 0x191dc00 | Name: _ZN3RBX12PartInstance14setSurfaceTypeENS_8NormalIdENS_11SurfaceTypeE
void __fastcall RBX::PartInstance::setSurfaceType(RBX::PartInstance *this, RBX::NormalId surfId, RBX::SurfaceType type)
{
  RBX::Primitive *px; // rdi
  const RBX::Reflection::PropertyDescriptor *SurfaceTypeStatic; // rax

  px = this->primitive.px;
  if ( *((unsigned __int8 *)px + (unsigned int)surfId + 604) != type )
  {
    RBX::Primitive::setSurfaceType(px, surfId, type);
    (*((void (__fastcall **)(RBX::PartInstance *, __int64))this->_vptr$EventSource + 72))(this, 2);
    RBX::IAdornable::shouldRenderSetDirty((RBX::IAdornable *)&this->lastUpdateTime);
    SurfaceTypeStatic = RBX::Surface::getSurfaceTypeStatic(surfId);
    RBX::Instance::raisePropertyChanged(this, SurfaceTypeStatic);
  }
}


// Address: 0x191dc60 | Name: _ZNK3RBX12PartInstance8getInputENS_8NormalIdE
RBX::LegacyController::InputType __fastcall RBX::PartInstance::getInput(
        const RBX::PartInstance *this,
        RBX::NormalId surfId)
{
  __int64 v2; // rax
  RBX::LegacyController::InputType *v3; // rbx

  v2 = *((_QWORD *)this->primitive.px + 77);
  if ( v2 )
  {
    v3 = (RBX::LegacyController::InputType *)(v2 + 12LL * (unsigned int)surfId);
  }
  else
  {
    v3 = &inputType;
    if ( !(_BYTE)byte_2A5F9D8 && __cxa_guard_acquire(&byte_2A5F9D8) )
    {
      inputType = NO_INPUT;
      qword_2A5F9CC = 0x3F000000BF000000LL;
      __cxa_guard_release(&byte_2A5F9D8);
    }
  }
  return *v3;
}


// Address: 0x191dcd0 | Name: _ZN3RBX12PartInstance15setSurfaceInputENS_8NormalIdENS_16LegacyController9InputTypeE
void __fastcall RBX::PartInstance::setSurfaceInput(
        RBX::PartInstance *this,
        RBX::NormalId surfId,
        RBX::LegacyController::InputType inputType)
{
  __int64 v4; // rax
  RBX::LegacyController::InputType *v5; // rbp
  float v6; // ecx
  const RBX::Reflection::PropertyDescriptor *SurfaceInputStatic; // rax
  RBX::SurfaceData newSurfaceData; // [rsp+8h] [rbp-30h] BYREF

  v4 = *((_QWORD *)this->primitive.px + 77);
  if ( v4 )
  {
    v5 = (RBX::LegacyController::InputType *)(v4 + 12LL * (unsigned int)surfId);
  }
  else
  {
    v5 = &::inputType;
    if ( !(_BYTE)byte_2A5F9D8 && __cxa_guard_acquire(&byte_2A5F9D8) )
    {
      ::inputType = NO_INPUT;
      qword_2A5F9CC = 0x3F000000BF000000LL;
      __cxa_guard_release(&byte_2A5F9D8);
    }
  }
  v6 = *((float *)v5 + 2);
  *(_QWORD *)&newSurfaceData.inputType = *(_QWORD *)v5;
  newSurfaceData.paramB = v6;
  if ( newSurfaceData.inputType != inputType )
  {
    newSurfaceData.inputType = inputType;
    RBX::Primitive::setSurfaceData(this->primitive.px, surfId, &newSurfaceData);
    RBX::IAdornable::shouldRenderSetDirty((RBX::IAdornable *)&this->lastUpdateTime);
    SurfaceInputStatic = RBX::Surface::getSurfaceInputStatic(surfId);
    RBX::Instance::raisePropertyChanged(this, SurfaceInputStatic);
  }
}


// Address: 0x191ddb0 | Name: _ZNK3RBX12PartInstance9getParamAENS_8NormalIdE
float __fastcall RBX::PartInstance::getParamA(const RBX::PartInstance *this, RBX::NormalId surfId)
{
  __int64 v2; // rax
  RBX::LegacyController::InputType *v3; // rbx

  v2 = *((_QWORD *)this->primitive.px + 77);
  if ( v2 )
  {
    v3 = (RBX::LegacyController::InputType *)(v2 + 12LL * (unsigned int)surfId);
  }
  else
  {
    v3 = &inputType;
    if ( !(_BYTE)byte_2A5F9D8 && __cxa_guard_acquire(&byte_2A5F9D8) )
    {
      inputType = NO_INPUT;
      qword_2A5F9CC = 0x3F000000BF000000LL;
      __cxa_guard_release(&byte_2A5F9D8);
    }
  }
  return *((float *)v3 + 1);
}


// Address: 0x191de30 | Name: _ZNK3RBX12PartInstance9getParamBENS_8NormalIdE
float __fastcall RBX::PartInstance::getParamB(const RBX::PartInstance *this, RBX::NormalId surfId)
{
  __int64 v2; // rax
  RBX::LegacyController::InputType *v3; // rbx

  v2 = *((_QWORD *)this->primitive.px + 77);
  if ( v2 )
  {
    v3 = (RBX::LegacyController::InputType *)(v2 + 12LL * (unsigned int)surfId);
  }
  else
  {
    v3 = &inputType;
    if ( !(_BYTE)byte_2A5F9D8 && __cxa_guard_acquire(&byte_2A5F9D8) )
    {
      inputType = NO_INPUT;
      qword_2A5F9CC = 0x3F000000BF000000LL;
      __cxa_guard_release(&byte_2A5F9D8);
    }
  }
  return *((float *)v3 + 2);
}


// Address: 0x191deb0 | Name: _ZN3RBX12PartInstance9setParamAENS_8NormalIdEf
void __fastcall RBX::PartInstance::setParamA(RBX::PartInstance *this, RBX::NormalId surfId, float a3, float value)
{
  __int64 v4; // rax
  RBX::LegacyController::InputType *v5; // rbp
  float v6; // ecx
  const RBX::Reflection::PropertyDescriptor *ParamAStatic; // rax
  RBX::SurfaceData newSurfaceData; // [rsp+10h] [rbp-28h] BYREF

  v4 = *((_QWORD *)this->primitive.px + 77);
  if ( v4 )
  {
    v5 = (RBX::LegacyController::InputType *)(v4 + 12LL * (unsigned int)surfId);
  }
  else
  {
    v5 = &inputType;
    if ( !(_BYTE)byte_2A5F9D8 && __cxa_guard_acquire(&byte_2A5F9D8) )
    {
      inputType = NO_INPUT;
      qword_2A5F9CC = 0x3F000000BF000000LL;
      __cxa_guard_release(&byte_2A5F9D8);
    }
  }
  v6 = *((float *)v5 + 2);
  *(_QWORD *)&newSurfaceData.inputType = *(_QWORD *)v5;
  newSurfaceData.paramB = v6;
  if ( newSurfaceData.paramA != a3 )
  {
    newSurfaceData.paramA = a3;
    RBX::Primitive::setSurfaceData(this->primitive.px, surfId, &newSurfaceData);
    RBX::IAdornable::shouldRenderSetDirty((RBX::IAdornable *)&this->lastUpdateTime);
    ParamAStatic = RBX::Surface::getParamAStatic(surfId);
    RBX::Instance::raisePropertyChanged(this, ParamAStatic);
  }
}


// Address: 0x191dfa0 | Name: _ZN3RBX12PartInstance9setParamBENS_8NormalIdEf
void __fastcall RBX::PartInstance::setParamB(RBX::PartInstance *this, RBX::NormalId surfId, float a3, float value)
{
  __int64 v4; // rax
  RBX::LegacyController::InputType *v5; // rbp
  float v6; // xmm1_4
  const RBX::Reflection::PropertyDescriptor *ParamBStatic; // rax
  RBX::SurfaceData newSurfaceData; // [rsp+10h] [rbp-28h] BYREF

  v4 = *((_QWORD *)this->primitive.px + 77);
  if ( v4 )
  {
    v5 = (RBX::LegacyController::InputType *)(v4 + 12LL * (unsigned int)surfId);
  }
  else
  {
    v5 = &inputType;
    if ( !(_BYTE)byte_2A5F9D8 && __cxa_guard_acquire(&byte_2A5F9D8) )
    {
      inputType = NO_INPUT;
      qword_2A5F9CC = 0x3F000000BF000000LL;
      __cxa_guard_release(&byte_2A5F9D8);
    }
  }
  v6 = *((float *)v5 + 2);
  *(_QWORD *)&newSurfaceData.inputType = *(_QWORD *)v5;
  newSurfaceData.paramB = v6;
  if ( v6 != a3 )
  {
    newSurfaceData.paramB = a3;
    RBX::Primitive::setSurfaceData(this->primitive.px, surfId, &newSurfaceData);
    RBX::IAdornable::shouldRenderSetDirty((RBX::IAdornable *)&this->lastUpdateTime);
    ParamBStatic = RBX::Surface::getParamBStatic(surfId);
    RBX::Instance::raisePropertyChanged(this, ParamBStatic);
  }
}


// Address: 0x191e090 | Name: _ZNK3RBX12PartInstance18containedByFrustumERKNS_7FrustumE
bool __fastcall RBX::PartInstance::containedByFrustum(const RBX::PartInstance *this, const RBX::Frustum *frustum)
{
  RBX::Primitive *px; // rdi
  __int64 v3; // rax
  __m128 v4; // xmm0
  float v5; // xmm1_4
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  RBX::Extents aabb; // [rsp+8h] [rbp-20h] BYREF

  px = this->primitive.px;
  v3 = *((_QWORD *)px + 18);
  v4 = _mm_mul_ps((__m128)*(unsigned __int64 *)(v3 + 8), *(__m128 *)&stru_3EB1B0.x);
  v5 = *(float *)(v3 + 16) * 0.5;
  _mm_storel_ps((double *)&aabb.low.x, _mm_xor_ps(v4, *(__m128 *)&stru_3E4970.x));
  aabb.low.z = -v5;
  _mm_storel_ps((double *)&aabb.high.x, v4);
  aabb.high.z = v5;
  CoordinateFrame = RBX::Primitive::getCoordinateFrame(px);
  return RBX::Frustum::containsAABB(frustum, &aabb, CoordinateFrame);
}


// Address: 0x191e100 | Name: _ZNK3RBX12PartInstance16intersectFrustumERKNS_7FrustumE
bool __fastcall RBX::PartInstance::intersectFrustum(const RBX::PartInstance *this, const RBX::Frustum *frustum)
{
  RBX::Primitive *px; // rdi
  __int64 v3; // rax
  __m128 v4; // xmm0
  float v5; // xmm1_4
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  RBX::Extents aabb; // [rsp+8h] [rbp-20h] BYREF

  px = this->primitive.px;
  v3 = *((_QWORD *)px + 18);
  v4 = _mm_mul_ps((__m128)*(unsigned __int64 *)(v3 + 8), *(__m128 *)&stru_3EB1B0.x);
  v5 = *(float *)(v3 + 16) * 0.5;
  _mm_storel_ps((double *)&aabb.low.x, _mm_xor_ps(v4, *(__m128 *)&stru_3E4970.x));
  aabb.low.z = -v5;
  _mm_storel_ps((double *)&aabb.high.x, v4);
  aabb.high.z = v5;
  CoordinateFrame = RBX::Primitive::getCoordinateFrame(px);
  return RBX::Frustum::intersectsAABB(frustum, &aabb, CoordinateFrame);
}


// Address: 0x191e1c0 | Name: _ZN3RBX10Reflection4Type12getSingletonIN3G3D15CoordinateFrameEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<G3D::CoordinateFrame>()
{
  if ( !(_BYTE)byte_2A5F438 && __cxa_guard_acquire(&byte_2A5F438) )
  {
    RBX::Reflection::Type::Type(
      &stru_2A5F400,
      "CoordinateFrame",
      RBX::Reflection::ReflectionType::ReflectionType_CoordinateFrame,
      0,
      0,
      0);
    stru_2A5F400._vptr$Descriptor = (int (**)(void))&off_290C068;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A5F400, &dso_handle);
    __cxa_guard_release(&byte_2A5F438);
  }
  return &stru_2A5F400;
}


// Address: 0x191e260 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D15CoordinateFrameEE9readValueEPNS0_13DescribedBaseEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::readValue(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame> *this,
        RBX::Reflection::DescribedBase *instance,
        const XmlElement *element,
        RBX::IReferenceBinder *binder)
{
  const XmlElement *FirstChildByTag; // rax
  float v6; // xmm0_4
  const XmlElement *v7; // rax
  float v8; // xmm0_4
  const XmlElement *v9; // rax
  float v10; // xmm0_4
  const XmlElement *v11; // rax
  float v12; // xmm0_4
  const XmlElement *v13; // rax
  float v14; // xmm0_4
  const XmlElement *v15; // rax
  float v16; // xmm0_4
  const XmlElement *v17; // rax
  float v18; // xmm0_4
  const XmlElement *v19; // rax
  float v20; // xmm0_4
  const XmlElement *v21; // rax
  float v22; // xmm0_4
  const XmlElement *v23; // rax
  float v24; // xmm0_4
  const XmlElement *v25; // rax
  float v26; // xmm0_4
  const XmlElement *v27; // rax
  float v28; // xmm0_4
  float value; // [rsp+Ch] [rbp-4Ch] BYREF
  __int128 v30; // [rsp+10h] [rbp-48h] BYREF
  __int128 v31; // [rsp+20h] [rbp-38h]
  int v32; // [rsp+30h] [rbp-28h]
  double v33; // [rsp+34h] [rbp-24h] BYREF
  float v34; // [rsp+3Ch] [rbp-1Ch]

  if ( !XmlElement::isXsiNil(element) )
  {
    v30 = 0x3F800000u;
    v31 = 0x3F800000u;
    v32 = 1065353216;
    _mm_storel_ps(&v33, (__m128)0LL);
    v34 = 0.0;
    value = 0.0;
    FirstChildByTag = XmlElement::findFirstChildByTag(element, tag_X);
    v6 = 0.0;
    if ( FirstChildByTag )
    {
      XmlNameValuePair::getValue(&FirstChildByTag->XmlNameValuePair, &value);
      v6 = value;
    }
    *(float *)&v33 = v6;
    value = 0.0;
    v7 = XmlElement::findFirstChildByTag(element, tag_Y);
    v8 = 0.0;
    if ( v7 )
    {
      XmlNameValuePair::getValue(&v7->XmlNameValuePair, &value);
      v8 = value;
    }
    *((float *)&v33 + 1) = v8;
    value = 0.0;
    v9 = XmlElement::findFirstChildByTag(element, tag_Z);
    v10 = 0.0;
    if ( v9 )
    {
      XmlNameValuePair::getValue(&v9->XmlNameValuePair, &value);
      v10 = value;
    }
    v34 = v10;
    value = 0.0;
    v11 = XmlElement::findFirstChildByTag(element, tag_R00);
    v12 = 0.0;
    if ( v11 )
    {
      XmlNameValuePair::getValue(&v11->XmlNameValuePair, &value);
      v12 = value;
    }
    *(float *)&v30 = v12;
    value = 0.0;
    v13 = XmlElement::findFirstChildByTag(element, tag_R01);
    v14 = 0.0;
    if ( v13 )
    {
      XmlNameValuePair::getValue(&v13->XmlNameValuePair, &value);
      v14 = value;
    }
    *((float *)&v30 + 1) = v14;
    value = 0.0;
    v15 = XmlElement::findFirstChildByTag(element, tag_R02);
    v16 = 0.0;
    if ( v15 )
    {
      XmlNameValuePair::getValue(&v15->XmlNameValuePair, &value);
      v16 = value;
    }
    *((float *)&v30 + 2) = v16;
    value = 0.0;
    v17 = XmlElement::findFirstChildByTag(element, tag_R10);
    v18 = 0.0;
    if ( v17 )
    {
      XmlNameValuePair::getValue(&v17->XmlNameValuePair, &value);
      v18 = value;
    }
    *((float *)&v30 + 3) = v18;
    value = 0.0;
    v19 = XmlElement::findFirstChildByTag(element, tag_R11);
    v20 = 0.0;
    if ( v19 )
    {
      XmlNameValuePair::getValue(&v19->XmlNameValuePair, &value);
      v20 = value;
    }
    *(float *)&v31 = v20;
    value = 0.0;
    v21 = XmlElement::findFirstChildByTag(element, tag_R12);
    v22 = 0.0;
    if ( v21 )
    {
      XmlNameValuePair::getValue(&v21->XmlNameValuePair, &value);
      v22 = value;
    }
    *((float *)&v31 + 1) = v22;
    value = 0.0;
    v23 = XmlElement::findFirstChildByTag(element, tag_R20);
    v24 = 0.0;
    if ( v23 )
    {
      XmlNameValuePair::getValue(&v23->XmlNameValuePair, &value);
      v24 = value;
    }
    *((float *)&v31 + 2) = v24;
    value = 0.0;
    v25 = XmlElement::findFirstChildByTag(element, tag_R21);
    v26 = 0.0;
    if ( v25 )
    {
      XmlNameValuePair::getValue(&v25->XmlNameValuePair, &value);
      v26 = value;
    }
    *((float *)&v31 + 3) = v26;
    value = 0.0;
    v27 = XmlElement::findFirstChildByTag(element, tag_R22);
    v28 = 0.0;
    if ( v27 )
    {
      XmlNameValuePair::getValue(&v27->XmlNameValuePair, &value);
      v28 = value;
    }
    v32 = LODWORD(v28);
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::GetSet *, RBX::Reflection::DescribedBase *, __int128 *))this->getset.__ptr_.__value_->_vptr$GetSet
     + 5))(
      this->getset.__ptr_.__value_,
      instance,
      &v30);
  }
}


// Address: 0x191e5c0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D15CoordinateFrameEE10writeValueEPKNS0_13DescribedBaseEP10XmlElement
void __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::writeValue(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame> *this,
        const RBX::Reflection::DescribedBase *instance,
        XmlElement *element)
{
  XmlElement *v4; // r15
  const XmlTag *v5; // rax
  int v6; // ecx
  _QWORD *p_first; // rax
  XmlElement *v8; // rbx
  const XmlTag *v9; // rax
  int v10; // ecx
  XmlElement *v11; // r15
  const XmlTag *v12; // rax
  int v13; // ecx
  XmlElement *v14; // rbx
  const XmlTag *v15; // rax
  int v16; // ecx
  XmlElement *v17; // r15
  const XmlTag *v18; // rax
  int v19; // ecx
  XmlElement *v20; // rbx
  const XmlTag *v21; // rax
  int v22; // ecx
  XmlElement *v23; // r15
  const XmlTag *v24; // rax
  int v25; // ecx
  XmlElement *v26; // rbx
  const XmlTag *v27; // rax
  int v28; // ecx
  XmlElement *v29; // r15
  const XmlTag *v30; // rax
  int v31; // ecx
  XmlElement *v32; // rbx
  const XmlTag *v33; // rax
  int v34; // ecx
  XmlElement *v35; // r15
  const XmlTag *v36; // rax
  int v37; // ecx
  XmlElement *v38; // rax
  const XmlTag *v39; // rcx
  int v40; // edx
  _DWORD v41[18]; // [rsp+0h] [rbp-48h] BYREF

  (*((void (__fastcall **)(_DWORD *, RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 4))(
    v41,
    this->getset.__ptr_.__value_,
    instance);
  v4 = (XmlElement *)operator new(0x40u);
  v5 = tag_X;
  v6 = v41[9];
  *(_OWORD *)&v4->next = 0;
  v4->last = 0;
  v4->tag = v5;
  *(_DWORD *)v4->gap8 = 7;
  v4->intValue = v6;
  v4->attributes = 0;
  p_first = &element->first;
  if ( element->last )
    p_first = &element->last->RBX::Parent<XmlElement>::next;
  *p_first = v4;
  element->last = v4;
  v8 = (XmlElement *)operator new(0x40u);
  v9 = tag_Y;
  v10 = v41[10];
  *(_OWORD *)&v8->next = 0;
  v8->last = 0;
  v8->tag = v9;
  *(_DWORD *)v8->gap8 = 7;
  v8->intValue = v10;
  v8->attributes = 0;
  v4->next = v8;
  element->last = v8;
  v11 = (XmlElement *)operator new(0x40u);
  v12 = tag_Z;
  v13 = v41[11];
  *(_OWORD *)&v11->next = 0;
  v11->last = 0;
  v11->tag = v12;
  *(_DWORD *)v11->gap8 = 7;
  v11->intValue = v13;
  v11->attributes = 0;
  v8->next = v11;
  element->last = v11;
  v14 = (XmlElement *)operator new(0x40u);
  v15 = tag_R00;
  v16 = v41[0];
  *(_OWORD *)&v14->next = 0;
  v14->last = 0;
  v14->tag = v15;
  *(_DWORD *)v14->gap8 = 7;
  v14->intValue = v16;
  v14->attributes = 0;
  v11->next = v14;
  element->last = v14;
  v17 = (XmlElement *)operator new(0x40u);
  v18 = tag_R01;
  v19 = v41[1];
  *(_OWORD *)&v17->next = 0;
  v17->last = 0;
  v17->tag = v18;
  *(_DWORD *)v17->gap8 = 7;
  v17->intValue = v19;
  v17->attributes = 0;
  v14->next = v17;
  element->last = v17;
  v20 = (XmlElement *)operator new(0x40u);
  v21 = tag_R02;
  v22 = v41[2];
  *(_OWORD *)&v20->next = 0;
  v20->last = 0;
  v20->tag = v21;
  *(_DWORD *)v20->gap8 = 7;
  v20->intValue = v22;
  v20->attributes = 0;
  v17->next = v20;
  element->last = v20;
  v23 = (XmlElement *)operator new(0x40u);
  v24 = tag_R10;
  v25 = v41[3];
  *(_OWORD *)&v23->next = 0;
  v23->last = 0;
  v23->tag = v24;
  *(_DWORD *)v23->gap8 = 7;
  v23->intValue = v25;
  v23->attributes = 0;
  v20->next = v23;
  element->last = v23;
  v26 = (XmlElement *)operator new(0x40u);
  v27 = tag_R11;
  v28 = v41[4];
  *(_OWORD *)&v26->next = 0;
  v26->last = 0;
  v26->tag = v27;
  *(_DWORD *)v26->gap8 = 7;
  v26->intValue = v28;
  v26->attributes = 0;
  v23->next = v26;
  element->last = v26;
  v29 = (XmlElement *)operator new(0x40u);
  v30 = tag_R12;
  v31 = v41[5];
  *(_OWORD *)&v29->next = 0;
  v29->last = 0;
  v29->tag = v30;
  *(_DWORD *)v29->gap8 = 7;
  v29->intValue = v31;
  v29->attributes = 0;
  v26->next = v29;
  element->last = v29;
  v32 = (XmlElement *)operator new(0x40u);
  v33 = tag_R20;
  v34 = v41[6];
  *(_OWORD *)&v32->next = 0;
  v32->last = 0;
  v32->tag = v33;
  *(_DWORD *)v32->gap8 = 7;
  v32->intValue = v34;
  v32->attributes = 0;
  v29->next = v32;
  element->last = v32;
  v35 = (XmlElement *)operator new(0x40u);
  v36 = tag_R21;
  v37 = v41[7];
  *(_OWORD *)&v35->next = 0;
  v35->last = 0;
  v35->tag = v36;
  *(_DWORD *)v35->gap8 = 7;
  v35->intValue = v37;
  v35->attributes = 0;
  v32->next = v35;
  element->last = v35;
  v38 = (XmlElement *)operator new(0x40u);
  v39 = tag_R22;
  v40 = v41[8];
  *(_OWORD *)&v38->next = 0;
  v38->last = 0;
  v38->tag = v39;
  *(_DWORD *)v38->gap8 = 7;
  v38->intValue = v40;
  v38->attributes = 0;
  v35->next = v38;
  element->last = v38;
}


// Address: 0x191e930 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D15CoordinateFrameEE11getDataSizeEPKNS0_13DescribedBaseE
int __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::getDataSize(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  return 48;
}


// Address: 0x191e940 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D15CoordinateFrameEE14hasStringValueEv
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::hasStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame> *this)
{
  return 0;
}


// Address: 0x191e950 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D15CoordinateFrameEE14getStringValueEPKNS0_13DescribedBaseE
__int64 __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::getStringValue(
        __int64 a1,
        __int64 a2)
{
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 96LL))(a2);
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  return a1;
}


// Address: 0x191e970 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorIN3G3D15CoordinateFrameEE14setStringValueEPNS0_13DescribedBaseERKNSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::setStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame> *this,
        RBX::Reflection::DescribedBase *instance,
        const std::string *text)
{
  (*((void (__fastcall **)(const RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame> *, RBX::Reflection::DescribedBase *, const std::string *))this->_vptr$Descriptor
   + 12))(
    this,
    instance,
    text);
  return 0;
}


// Address: 0x191e980 | Name: _ZN3RBX12PartInstance17fireOutfitChangedEv
void __fastcall RBX::PartInstance::fireOutfitChanged(RBX::PartInstance *this)
{
  RBX::OnDemandInstance *v1; // rax
  RBX::Instance::ICombinedSignalData args; // [rsp+8h] [rbp-10h] BYREF

  args._vptr$ICombinedSignalData = (int (**)(void))&off_290AA28;
  rbx::signal<void ()(RBX::Instance::CombinedSignalType,RBX::Instance::ICombinedSignalData const*)>::operator()(
    &this->combinedSignal,
    RBX::Instance::CombinedSignalType::OUTFIT_CHANGED,
    &args);
  if ( RBX::Instance::onDemandRead(this) )
  {
    v1 = RBX::Instance::onDemandWrite(this);
    rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)v1 + 38);
  }
}


// Address: 0x191e9e0 | Name: _ZN3RBX12PartInstance11reportTouchERKN5boost10shared_ptrIS0_EE
void __fastcall RBX::PartInstance::reportTouch(
        RBX::PartInstance *this,
        const boost::shared_ptr<RBX::PartInstance> *other)
{
  RBX::OnDemandInstance *v3; // rax
  volatile signed __int32 *v4; // rbx
  RBX::OnDemandInstance *v5; // rcx
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  RBX::TouchTransmitter *v8; // rdi
  RBX::PartInstance::TouchedSignal *v9; // rax
  unsigned __int64 v10; // rdx
  boost::detail::sp_counted_base *pi; // rcx
  volatile signed __int32 *v12; // r14
  boost::shared_ptr<RBX::PartInstance>::element_type *px; // [rsp+0h] [rbp-28h] BYREF
  volatile signed __int32 *v14; // [rsp+8h] [rbp-20h]

  if ( RBX::Instance::onDemandRead(this) )
  {
    v3 = RBX::Instance::onDemandWrite(this);
    v4 = (volatile signed __int32 *)*((_QWORD *)v3 + 31);
    if ( v4 )
    {
      v5 = v3;
      v6 = *((_DWORD *)v4 + 2);
      while ( v6 )
      {
        v7 = v6;
        v6 = _InterlockedCompareExchange(v4 + 2, v6 + 1, v6);
        if ( v7 == v6 )
        {
          v8 = (RBX::TouchTransmitter *)*((_QWORD *)v5 + 30);
          if ( v8 && RBX::TouchTransmitter::checkTouch(v8, other) )
          {
            v9 = (RBX::PartInstance::TouchedSignal *)((char *)RBX::Instance::onDemandWrite(this) + 264);
            px = other->px;
            pi = other->pn.pi_;
            v14 = (volatile signed __int32 *)pi;
            if ( pi )
              _InterlockedAdd(&pi->use_count_, 1u);
            RBX::PartInstance::TouchedSignal::operator()(v9, (boost::shared_ptr<RBX::Instance>)__PAIR128__(v10, &px));
            v12 = v14;
            if ( v14 )
            {
              if ( !_InterlockedSub(v14 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
                if ( !_InterlockedSub(v12 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
              }
            }
          }
          if ( !_InterlockedSub(v4 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
            if ( !_InterlockedSub(v4 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
          }
          return;
        }
      }
    }
  }
}


// Address: 0x191eb50 | Name: _ZN3RBX12PartInstance13reportUntouchERKN5boost10shared_ptrIS0_EE
void __fastcall RBX::PartInstance::reportUntouch(
        RBX::PartInstance *this,
        const boost::shared_ptr<RBX::PartInstance> *other)
{
  RBX::OnDemandInstance *v3; // rax
  volatile signed __int32 *v4; // rbx
  RBX::OnDemandInstance *v5; // rcx
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  RBX::TouchTransmitter *v8; // rdi
  RBX::PartInstance::TouchedSignal *v9; // rax
  unsigned __int64 v10; // rdx
  boost::detail::sp_counted_base *pi; // rcx
  volatile signed __int32 *v12; // r14
  boost::shared_ptr<RBX::PartInstance>::element_type *px; // [rsp+0h] [rbp-28h] BYREF
  volatile signed __int32 *v14; // [rsp+8h] [rbp-20h]

  if ( RBX::Instance::onDemandRead(this) )
  {
    v3 = RBX::Instance::onDemandWrite(this);
    v4 = (volatile signed __int32 *)*((_QWORD *)v3 + 31);
    if ( v4 )
    {
      v5 = v3;
      v6 = *((_DWORD *)v4 + 2);
      while ( v6 )
      {
        v7 = v6;
        v6 = _InterlockedCompareExchange(v4 + 2, v6 + 1, v6);
        if ( v7 == v6 )
        {
          v8 = (RBX::TouchTransmitter *)*((_QWORD *)v5 + 30);
          if ( v8 && RBX::TouchTransmitter::checkUntouch(v8, other) )
          {
            v9 = (RBX::PartInstance::TouchedSignal *)((char *)RBX::Instance::onDemandWrite(this) + 280);
            px = other->px;
            pi = other->pn.pi_;
            v14 = (volatile signed __int32 *)pi;
            if ( pi )
              _InterlockedAdd(&pi->use_count_, 1u);
            RBX::PartInstance::TouchedSignal::operator()(v9, (boost::shared_ptr<RBX::Instance>)__PAIR128__(v10, &px));
            v12 = v14;
            if ( v14 )
            {
              if ( !_InterlockedSub(v14 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
                if ( !_InterlockedSub(v12 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
              }
            }
          }
          if ( !_InterlockedSub(v4 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
            if ( !_InterlockedSub(v4 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
          }
          return;
        }
      }
    }
  }
}


// Address: 0x191ecc0 | Name: _ZN3RBX12PartInstance32setIsCurrentlyStreamRemovingPartEv
void __fastcall RBX::PartInstance::setIsCurrentlyStreamRemovingPart(RBX::PartInstance *this)
{
  *((_BYTE *)RBX::Instance::onDemandWrite(this) + 328) = 1;
}


// Address: 0x191ecd0 | Name: _ZN3RBX12PartInstance29findAncestorModelWithHumanoidEv
RBX::Humanoid *__fastcall RBX::PartInstance::findAncestorModelWithHumanoid(RBX::PartInstance *this)
{
  RBX::Instance *parent; // rbx
  RBX::Humanoid *v2; // r14
  RBX::Humanoid *v3; // rax

  parent = this->parent;
  v2 = 0;
  if ( parent )
  {
    while ( 1 )
    {
      v3 = RBX::Humanoid::modelIsCharacter(parent);
      if ( v3 )
        break;
      parent = parent->parent;
      if ( !parent )
        return v2;
    }
    return v3;
  }
  return v2;
}


// Address: 0x191ed20 | Name: _ZN3RBX12PartInstance15humanoidChangedEv
void __fastcall RBX::PartInstance::humanoidChanged(RBX::PartInstance *this)
{
  unsigned int cookie; // ebp
  RBX::Instance *parent; // rbx
  unsigned int v4; // eax
  RBX::GfxPart *gfxPart; // rdi

  cookie = this->cookie;
  parent = this->parent;
  if ( parent )
  {
    while ( !RBX::Humanoid::modelIsCharacter(parent) )
    {
      parent = parent->parent;
      if ( !parent )
      {
        v4 = this->cookie & 0xFFFFFFFD;
        goto LABEL_7;
      }
    }
    v4 = this->cookie | 2;
  }
  else
  {
    v4 = cookie & 0xFFFFFFFD;
  }
LABEL_7:
  this->cookie = v4;
  if ( cookie != v4 )
  {
    gfxPart = this->gfxPart;
    if ( gfxPart )
      (*(void (__fastcall **)(RBX::GfxPart *))(*(_QWORD *)gfxPart + 104LL))(gfxPart);
  }
  RBX::Instance::humanoidChanged(this);
}


// Address: 0x191edb0 | Name: _ZN3RBX12PartInstance19setCollisionGroupIdEi
void __fastcall RBX::PartInstance::setCollisionGroupId(RBX::PartInstance *this, int id)
{
  int v2; // ecx
  int v3; // eax
  char *px; // rdi

  v2 = 31;
  if ( id < 32 )
    v2 = id;
  v3 = 0;
  if ( v2 >= 0 )
    v3 = v2;
  px = (char *)this->primitive.px;
  if ( v3 != px[599] )
  {
    RBX::Primitive::setCollisionGroupIndex((RBX::Primitive *)px, v3);
    RBX::Instance::raisePropertyChanged(this, &stru_2A5F440);
  }
}


// Address: 0x191ee00 | Name: _ZN3RBX12PartInstance17canCollideWithLuaEN5boost10shared_ptrINS_8InstanceEEE
bool __fastcall RBX::PartInstance::canCollideWithLua(
        RBX::PartInstance *this,
        boost::shared_ptr<RBX::Instance> partInst)
{
  int (**v2)(void); // rbx
  int (*v3)(void); // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v5; // ecx
  unsigned int v6; // edx
  int (**v7)(void); // rax
  RBX::Primitive *px; // r14
  __int64 v9; // r12
  const RBX::Primitive *v10; // rbx
  const RBX::Assembly *ConstPrimitiveAssembly; // r15
  RBX *exception; // rbx

  v2 = partInst.px->_vptr$EventSource;
  if ( !partInst.px->_vptr$EventSource )
    goto LABEL_12;
  v3 = v2[3];
  DescriptorPtr = Class_getDescriptorPtr(this);
  v5 = *((unsigned __int16 *)v3 + 363) - *((unsigned __int16 *)DescriptorPtr + 363);
  v6 = *((unsigned __int16 *)DescriptorPtr + 364);
  v7 = 0;
  if ( v5 <= v6 )
    v7 = v2;
  if ( !v7
    || (px = this->primitive.px, (v9 = *((_QWORD *)px + 17)) == 0)
    || (v10 = (const RBX::Primitive *)v7[29], v9 != *((_QWORD *)v10 + 17)) )
  {
LABEL_12:
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Both parts must be PartInstance descendants of WorldRoot to make this query.");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  ConstPrimitiveAssembly = RBX::Assembly::getConstPrimitiveAssembly(px);
  return ConstPrimitiveAssembly != RBX::Assembly::getConstPrimitiveAssembly(v10)
      && RBX::ContactManager::doPrimitivesCollide(*(RBX::ContactManager **)(v9 + 784), px, v10);
}


// Address: 0x191ef00 | Name: _ZN3RBX12PartInstance10unionAsyncEN5boost10shared_ptrIKNSt3__16vectorINS2_INS_8InstanceEEENS3_9allocatorIS6_EEEEEENS_17CollisionFidelityENS_14RenderFidelityENS1_8functionIFvS6_EEENSE_IFvNS3_12basic_stringIcNS3_11char_traitsIcEENS7_IcEEEEEEE
void __fastcall RBX::PartInstance::unionAsync(
        RBX::PartInstance *this,
        boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > instances,
        RBX::CollisionFidelity collisionFidelity,
        __int64 *renderFidelity,
        __int64 *a5)
{
  int pi; // r15d
  boost::detail::sp_counted_base *v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rax
  void (__fastcall *v11)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v12)(_BYTE *, _BYTE *, __int64); // rax
  _BYTE v13[72]; // [rsp+0h] [rbp-88h] BYREF
  __int64 v14; // [rsp+48h] [rbp-40h]
  boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > instancesa; // [rsp+50h] [rbp-38h] BYREF

  pi = (int)instances.pn.pi_;
  instancesa.px = *(boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >::element_type **)instances.px;
  v8 = (boost::detail::sp_counted_base *)*((_QWORD *)instances.px + 1);
  instancesa.pn.pi_ = v8;
  if ( v8 )
    _InterlockedAdd(&v8->use_count_, 1u);
  *(_QWORD *)&v13[48] = 0;
  v9 = *renderFidelity;
  if ( *renderFidelity )
  {
    *(_QWORD *)&v13[48] = *renderFidelity;
    if ( (v9 & 1) != 0 )
    {
      v14 = renderFidelity[3];
      *(_OWORD *)&v13[56] = *(_OWORD *)(renderFidelity + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, _BYTE *, _QWORD))(v9 & 0xFFFFFFFFFFFFFFFELL))(renderFidelity + 1, &v13[56], 0);
    }
  }
  *(_QWORD *)&v13[16] = 0;
  v10 = *a5;
  if ( *a5 )
  {
    *(_QWORD *)&v13[16] = *a5;
    if ( (v10 & 1) != 0 )
    {
      *(_QWORD *)&v13[40] = a5[3];
      *(_OWORD *)&v13[24] = *(_OWORD *)(a5 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, _BYTE *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(a5 + 1, &v13[24], 0);
    }
  }
  *(_QWORD *)v13 = &v13[16];
  RBX::PartInstance::csgOperation(
    this,
    (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >)__PAIR128__(1, &instancesa),
    pi,
    collisionFidelity,
    (RBX::RenderFidelity)&v13[48],
    *(boost::function<void (boost::shared_ptr<RBX::Instance>)>_0 *)v13,
    *(boost::function<void (std::string)>_0 *)&v13[32]);
  if ( *(_QWORD *)&v13[16] )
  {
    if ( (v13[16] & 1) == 0 )
    {
      v11 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&v13[16] & 0xFFFFFFFFFFFFFFFELL);
      if ( v11 )
        v11(&v13[24], &v13[24], 2);
    }
    *(_QWORD *)&v13[16] = 0;
  }
  if ( *(_QWORD *)&v13[48] )
  {
    if ( (v13[48] & 1) == 0 )
    {
      v12 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&v13[48] & 0xFFFFFFFFFFFFFFFELL);
      if ( v12 )
        v12(&v13[56], &v13[56], 2);
    }
    *(_QWORD *)&v13[48] = 0;
  }
  if ( v8 && !_InterlockedSub(&v8->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
    if ( !_InterlockedSub(&v8->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
  }
}


// Address: 0x191f150 | Name: _ZN3RBX12PartInstance13subtractAsyncEN5boost10shared_ptrIKNSt3__16vectorINS2_INS_8InstanceEEENS3_9allocatorIS6_EEEEEENS_17CollisionFidelityENS_14RenderFidelityENS1_8functionIFvS6_EEENSE_IFvNS3_12basic_stringIcNS3_11char_traitsIcEENS7_IcEEEEEEE
void __fastcall RBX::PartInstance::subtractAsync(
        RBX::PartInstance *this,
        boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > instances,
        RBX::CollisionFidelity collisionFidelity,
        __int64 *renderFidelity,
        __int64 *a5)
{
  int pi; // r15d
  boost::detail::sp_counted_base *v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rax
  void (__fastcall *v11)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v12)(_BYTE *, _BYTE *, __int64); // rax
  _BYTE v13[72]; // [rsp+0h] [rbp-88h] BYREF
  __int64 v14; // [rsp+48h] [rbp-40h]
  boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > instancesa; // [rsp+50h] [rbp-38h] BYREF

  pi = (int)instances.pn.pi_;
  instancesa.px = *(boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >::element_type **)instances.px;
  v8 = (boost::detail::sp_counted_base *)*((_QWORD *)instances.px + 1);
  instancesa.pn.pi_ = v8;
  if ( v8 )
    _InterlockedAdd(&v8->use_count_, 1u);
  *(_QWORD *)&v13[48] = 0;
  v9 = *renderFidelity;
  if ( *renderFidelity )
  {
    *(_QWORD *)&v13[48] = *renderFidelity;
    if ( (v9 & 1) != 0 )
    {
      v14 = renderFidelity[3];
      *(_OWORD *)&v13[56] = *(_OWORD *)(renderFidelity + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, _BYTE *, _QWORD))(v9 & 0xFFFFFFFFFFFFFFFELL))(renderFidelity + 1, &v13[56], 0);
    }
  }
  *(_QWORD *)&v13[16] = 0;
  v10 = *a5;
  if ( *a5 )
  {
    *(_QWORD *)&v13[16] = *a5;
    if ( (v10 & 1) != 0 )
    {
      *(_QWORD *)&v13[40] = a5[3];
      *(_OWORD *)&v13[24] = *(_OWORD *)(a5 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, _BYTE *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(a5 + 1, &v13[24], 0);
    }
  }
  *(_QWORD *)v13 = &v13[16];
  RBX::PartInstance::csgOperation(
    this,
    (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >)__PAIR128__(3, &instancesa),
    pi,
    collisionFidelity,
    (RBX::RenderFidelity)&v13[48],
    *(boost::function<void (boost::shared_ptr<RBX::Instance>)>_0 *)v13,
    *(boost::function<void (std::string)>_0 *)&v13[32]);
  if ( *(_QWORD *)&v13[16] )
  {
    if ( (v13[16] & 1) == 0 )
    {
      v11 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&v13[16] & 0xFFFFFFFFFFFFFFFELL);
      if ( v11 )
        v11(&v13[24], &v13[24], 2);
    }
    *(_QWORD *)&v13[16] = 0;
  }
  if ( *(_QWORD *)&v13[48] )
  {
    if ( (v13[48] & 1) == 0 )
    {
      v12 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&v13[48] & 0xFFFFFFFFFFFFFFFELL);
      if ( v12 )
        v12(&v13[56], &v13[56], 2);
    }
    *(_QWORD *)&v13[48] = 0;
  }
  if ( v8 && !_InterlockedSub(&v8->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
    if ( !_InterlockedSub(&v8->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
  }
}


// Address: 0x191f3a0 | Name: _ZN3RBX12PartInstance12csgOperationEN5boost10shared_ptrIKNSt3__16vectorINS2_INS_8InstanceEEENS3_9allocatorIS6_EEEEEEiNS_17CollisionFidelityENS_14RenderFidelityENS1_8functionIFvS6_EEENSE_IFvNS3_12basic_stringIcNS3_11char_traitsIcEENS7_IcEEEEEEE
void __fastcall RBX::PartInstance::csgOperation(
        RBX::PartInstance *this,
        boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > instances,
        int op,
        RBX::CollisionFidelity collisionFidelity,
        __int64 *renderFidelity,
        boost::function<void (boost::shared_ptr<RBX::Instance>)>_0 resumeFunction)
{
  RBX::DataModel *v7; // r13
  RBX::Instance **v8; // rbp
  RBX::Instance **i; // rbx
  RBX::DataModel *v10; // rax
  volatile signed __int32 *vtable; // r13
  RBX::CSGOperations2 *v12; // rbp
  volatile signed __int32 *v13; // rax
  unsigned __int64 v14; // rax
  void *v15; // rdi
  void (*manager)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // rax
  char *v17; // rbx
  boost::detail::function::vtable_base *v18; // rax
  unsigned __int64 obj_ptr; // rax
  unsigned __int64 v20; // rax
  void (__fastcall *v21)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v22)(char *, char *, __int64); // rax
  volatile signed __int32 *v23; // rbx
  void (__fastcall *v24)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v25)(char *, char *, __int64); // rax
  volatile signed __int32 *v26; // rbx
  void (__fastcall *v27)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v28)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v29; // rbx
  void (__fastcall *v30)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v31)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v32; // rbx
  void (__fastcall *v33)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v34)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v35; // rbx
  void (__fastcall *v36)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v37)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v38)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v39; // rbx
  volatile signed __int32 *v40; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v42; // rbx
  bool args[8]; // [rsp+8h] [rbp-2F0h] BYREF
  boost::function<void (boost::shared_ptr<RBX::Instance>,int)> completion; // [rsp+10h] [rbp-2E8h] BYREF
  __int64 v45; // [rsp+30h] [rbp-2C8h]
  unsigned __int64 v46; // [rsp+38h] [rbp-2C0h]
  __int128 v47; // [rsp+40h] [rbp-2B8h] BYREF
  void (*v48)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // [rsp+50h] [rbp-2A8h]
  RBX::CSGOperations2 *v49; // [rsp+58h] [rbp-2A0h]
  volatile signed __int32 *v50; // [rsp+60h] [rbp-298h]
  unsigned __int64 v51; // [rsp+68h] [rbp-290h]
  __int128 v52; // [rsp+70h] [rbp-288h] BYREF
  __int64 v53; // [rsp+80h] [rbp-278h]
  unsigned __int64 v54; // [rsp+88h] [rbp-270h]
  __int128 v55; // [rsp+90h] [rbp-268h] BYREF
  void (*v56)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // [rsp+A0h] [rbp-258h]
  RBX::CSGOperations2 *v57; // [rsp+A8h] [rbp-250h]
  volatile signed __int32 *v58; // [rsp+B0h] [rbp-248h]
  unsigned __int64 v59; // [rsp+B8h] [rbp-240h]
  __int128 v60; // [rsp+C0h] [rbp-238h] BYREF
  __int64 v61; // [rsp+D0h] [rbp-228h]
  unsigned __int64 v62; // [rsp+D8h] [rbp-220h]
  __int128 v63; // [rsp+E0h] [rbp-218h] BYREF
  void (*v64)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // [rsp+F0h] [rbp-208h]
  RBX::CSGOperations2 *v65; // [rsp+F8h] [rbp-200h]
  volatile signed __int32 *v66; // [rsp+100h] [rbp-1F8h]
  unsigned __int64 v67; // [rsp+108h] [rbp-1F0h]
  __int128 v68; // [rsp+110h] [rbp-1E8h] BYREF
  __int64 v69; // [rsp+120h] [rbp-1D8h]
  unsigned __int64 v70; // [rsp+128h] [rbp-1D0h]
  __int128 v71; // [rsp+130h] [rbp-1C8h] BYREF
  void (*v72)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // [rsp+140h] [rbp-1B8h]
  RBX::CSGOperations2 *v73; // [rsp+148h] [rbp-1B0h]
  volatile signed __int32 *v74; // [rsp+150h] [rbp-1A8h]
  unsigned __int64 v75; // [rsp+158h] [rbp-1A0h]
  __int128 v76; // [rsp+160h] [rbp-198h] BYREF
  __int64 v77; // [rsp+170h] [rbp-188h]
  unsigned __int64 v78; // [rsp+178h] [rbp-180h]
  __int128 v79; // [rsp+180h] [rbp-178h] BYREF
  void (*v80)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // [rsp+190h] [rbp-168h]
  RBX::RenderFidelity v81[2]; // [rsp+198h] [rbp-160h]
  boost::function<void (boost::shared_ptr<RBX::Instance>,int)> v82; // [rsp+1A0h] [rbp-158h] BYREF
  __int64 v83; // [rsp+1C0h] [rbp-138h]
  unsigned __int64 v84; // [rsp+1C8h] [rbp-130h]
  __int128 v85; // [rsp+1D0h] [rbp-128h] BYREF
  void (*v86)(const boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, boost::detail::function::functor_manager_operation_type); // [rsp+1E0h] [rbp-118h]
  _DWORD parts[5]; // [rsp+1ECh] [rbp-10Ch] BYREF
  RBX::CollisionFidelity v88[2]; // [rsp+200h] [rbp-F8h] BYREF
  _QWORD v89[3]; // [rsp+208h] [rbp-F0h] BYREF
  __int64 baseInst; // [rsp+220h] [rbp-D8h] BYREF
  volatile signed __int32 *v91; // [rsp+228h] [rbp-D0h]
  boost::shared_ptr<RBX::Instance> v92; // [rsp+230h] [rbp-C8h] BYREF
  RBX::CSGOperations2 *v93; // [rsp+240h] [rbp-B8h]
  volatile signed __int32 *v94; // [rsp+248h] [rbp-B0h]
  __int128 v95; // [rsp+250h] [rbp-A8h] BYREF
  void *ptr; // [rsp+260h] [rbp-98h]
  __int128 v97; // [rsp+270h] [rbp-88h] BYREF
  void *v98; // [rsp+280h] [rbp-78h]
  __int128 v99; // [rsp+290h] [rbp-68h] BYREF
  void *v100; // [rsp+2A0h] [rbp-58h]
  __int128 v101; // [rsp+2B0h] [rbp-48h] BYREF
  void *v102; // [rsp+2C0h] [rbp-38h]

  if ( !stru_2A5DAA8.value )
  {
    v102 = operator new(0x30u);
    v101 = xmmword_3E6AA0;
    strcpy((char *)v102, "In-game CSG API is currently disabled.");
    boost::function1<void,std::string>::operator()(&resumeFunction.vtable->manager, &v101);
    if ( (v101 & 1) != 0 )
    {
      v15 = v102;
      goto LABEL_28;
    }
    return;
  }
  parts[0] = instances.pn.pi_;
  parts[1] = op;
  parts[2] = collisionFidelity;
  v7 = RBX::DataModel::get(this);
  *(_QWORD *)&parts[3] = v7;
  v8 = **(RBX::Instance ****)instances.px;
  for ( i = *(RBX::Instance ***)(*(_QWORD *)instances.px + 8LL); i != v8; v8 += 2 )
  {
    v10 = RBX::DataModel::get(*v8);
    if ( v7 )
    {
      if ( v10 && v7 != v10 )
      {
        v100 = operator new(0x40u);
        v99 = xmmword_3E5E70;
        strcpy((char *)v100, "Objects passed to the CSG API didn't have the same DataModel");
        boost::function1<void,std::string>::operator()(&resumeFunction.vtable->manager, &v99);
        if ( (v99 & 1) != 0 )
        {
          v15 = v100;
          goto LABEL_28;
        }
        return;
      }
    }
    else
    {
      *(_QWORD *)&parts[3] = v10;
      v7 = v10;
    }
  }
  if ( !v7 )
  {
    v98 = operator new(0x50u);
    v97 = xmmword_3E8C40;
    strcpy((char *)v98, "CSG API requires at least one object to be linked to a DataModel");
    boost::function1<void,std::string>::operator()(&resumeFunction.vtable->manager, &v97);
    if ( (v97 & 1) != 0 )
    {
      v15 = v98;
      goto LABEL_28;
    }
    return;
  }
  if ( (*((_DWORD *)v7 + 492) & 0xFFFFFFFE) == 2 )
  {
    args[0] = 1;
    boost::make_shared<RBX::CSGOperations2,RBX::DataModel *&,char const(&)[7],bool>(
      (RBX::DataModel **)&parts[3],
      (const char (*)[7])"ingame",
      args);
    RBX::shared_from<RBX::PartInstance>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)args, this);
    vtable = (volatile signed __int32 *)completion.vtable;
    v12 = v93;
    v92.px = *(boost::shared_ptr<RBX::Instance>::element_type **)args;
    v92.pn.pi_ = (boost::detail::sp_counted_base *)completion.vtable;
    if ( completion.vtable )
      _InterlockedAdd((volatile signed __int32 *)&completion.vtable[1], 1u);
    baseInst = *(_QWORD *)instances.px;
    v13 = (volatile signed __int32 *)*((_QWORD *)instances.px + 1);
    v91 = v13;
    if ( v13 )
      _InterlockedAdd(v13 + 2, 1u);
    v49 = v12;
    v50 = v94;
    if ( v94 )
      _InterlockedAdd(v94 + 2, 1u);
    v51 = 0;
    v14 = *renderFidelity;
    if ( *renderFidelity )
    {
      v51 = *renderFidelity;
      if ( (v14 & 1) != 0 )
      {
        v53 = renderFidelity[3];
        v52 = *(_OWORD *)(renderFidelity + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v14 & 0xFFFFFFFFFFFFFFFELL))(
          renderFidelity + 1,
          &v52,
          0);
      }
    }
    v54 = 0;
    manager = resumeFunction.vtable->manager;
    if ( resumeFunction.vtable->manager )
    {
      v54 = (unsigned __int64)resumeFunction.vtable->manager;
      if ( ((unsigned __int8)manager & 1) != 0 )
      {
        v56 = resumeFunction.vtable[3].manager;
        v55 = *(_OWORD *)&resumeFunction.vtable[1].manager;
      }
      else
      {
        (*(void (__fastcall **)(boost::detail::function::vtable_base *, __int128 *, _QWORD))((unsigned __int64)manager
                                                                                           & 0xFFFFFFFFFFFFFFFELL))(
          resumeFunction.vtable + 1,
          &v55,
          0);
      }
    }
    v57 = v49;
    v58 = v50;
    if ( v50 )
      _InterlockedAdd(v50 + 2, 1u);
    v59 = 0;
    if ( v51 )
    {
      v59 = v51;
      if ( (v51 & 1) != 0 )
      {
        v61 = v53;
        v60 = v52;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v51 & 0xFFFFFFFFFFFFFFFELL))(&v52, &v60, 0);
      }
    }
    v62 = 0;
    if ( v54 )
    {
      v62 = v54;
      if ( (v54 & 1) != 0 )
      {
        v64 = v56;
        v63 = v55;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v54 & 0xFFFFFFFFFFFFFFFELL))(&v55, &v63, 0);
      }
    }
    *(_QWORD *)v88 = 0;
    v65 = v57;
    v66 = v58;
    if ( v58 )
      _InterlockedAdd(v58 + 2, 1u);
    v67 = 0;
    if ( v59 )
    {
      v67 = v59;
      if ( (v59 & 1) != 0 )
      {
        v69 = v61;
        v68 = v60;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v59 & 0xFFFFFFFFFFFFFFFELL))(&v60, &v68, 0);
      }
    }
    v70 = 0;
    if ( v62 )
    {
      v70 = v62;
      if ( (v62 & 1) != 0 )
      {
        v72 = v64;
        v71 = v63;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v62 & 0xFFFFFFFFFFFFFFFELL))(&v63, &v71, 0);
      }
    }
    v73 = v65;
    v74 = v66;
    if ( v66 )
      _InterlockedAdd(v66 + 2, 1u);
    v75 = 0;
    if ( v67 )
    {
      v75 = v67;
      if ( (v67 & 1) != 0 )
      {
        v77 = v69;
        v76 = v68;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v67 & 0xFFFFFFFFFFFFFFFELL))(&v68, &v76, 0);
      }
    }
    v78 = 0;
    if ( v70 )
    {
      v78 = v70;
      if ( (v70 & 1) != 0 )
      {
        v80 = v72;
        v79 = v71;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v70 & 0xFFFFFFFFFFFFFFFELL))(&v71, &v79, 0);
      }
    }
    *(_QWORD *)v81 = v73;
    v82.vtable = (boost::detail::function::vtable_base *)v74;
    if ( v74 )
      _InterlockedAdd(v74 + 2, 1u);
    v82.functor.obj_ptr = 0;
    if ( v75 )
    {
      v82.functor.obj_ptr = (void *)v75;
      if ( (v75 & 1) != 0 )
      {
        v83 = v77;
        *(_OWORD *)(&v82.functor.data + 8) = v76;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, bool *, _QWORD))(v75 & 0xFFFFFFFFFFFFFFFELL))(
          &v76,
          &v82.functor.type.const_qualified,
          0);
      }
    }
    v84 = 0;
    if ( v78 )
    {
      v84 = v78;
      if ( (v78 & 1) != 0 )
      {
        v86 = v80;
        v85 = v79;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v78 & 0xFFFFFFFFFFFFFFFELL))(&v79, &v85, 0);
      }
    }
    *(_QWORD *)args = *(_QWORD *)v81;
    completion.vtable = v82.vtable;
    if ( v82.vtable )
      _InterlockedAdd((volatile signed __int32 *)&v82.vtable[1], 1u);
    completion.functor.obj_ptr = 0;
    if ( v82.functor.obj_ptr )
    {
      completion.functor.obj_ptr = v82.functor.obj_ptr;
      if ( (v82.functor.data & 1) != 0 )
      {
        v45 = v83;
        *(_OWORD *)(&completion.functor.data + 8) = *(_OWORD *)(&v82.functor.data + 8);
      }
      else
      {
        (*(void (__fastcall **)(bool *, bool *, _QWORD))((unsigned __int64)v82.functor.obj_ptr & 0xFFFFFFFFFFFFFFFELL))(
          &v82.functor.type.const_qualified,
          &completion.functor.type.const_qualified,
          0);
      }
    }
    v46 = 0;
    if ( v84 )
    {
      v46 = v84;
      if ( (v84 & 1) != 0 )
      {
        v48 = v86;
        v47 = v85;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v84 & 0xFFFFFFFFFFFFFFFELL))(&v85, &v47, 0);
      }
    }
    v17 = (char *)operator new(0x50u);
    *(_QWORD *)v17 = *(_QWORD *)args;
    v18 = completion.vtable;
    *((_QWORD *)v17 + 1) = completion.vtable;
    if ( v18 )
      _InterlockedAdd((volatile signed __int32 *)&v18[1], 1u);
    *((_QWORD *)v17 + 2) = 0;
    obj_ptr = (unsigned __int64)completion.functor.obj_ptr;
    if ( completion.functor.obj_ptr )
    {
      *((_QWORD *)v17 + 2) = completion.functor.obj_ptr;
      if ( (obj_ptr & 1) != 0 )
      {
        *((_QWORD *)v17 + 5) = v45;
        *(_OWORD *)(v17 + 24) = *(_OWORD *)(&completion.functor.data + 8);
      }
      else
      {
        (*(void (__fastcall **)(bool *, char *, _QWORD))(obj_ptr & 0xFFFFFFFFFFFFFFFELL))(
          &completion.functor.type.const_qualified,
          v17 + 24,
          0);
      }
    }
    *((_QWORD *)v17 + 6) = 0;
    v20 = v46;
    if ( v46 )
    {
      *((_QWORD *)v17 + 6) = v46;
      if ( (v20 & 1) != 0 )
      {
        *((_QWORD *)v17 + 9) = v48;
        *(_OWORD *)(v17 + 56) = v47;
        v89[0] = v17;
LABEL_100:
        v46 = 0;
        goto LABEL_101;
      }
      (*(void (__fastcall **)(__int128 *, char *, _QWORD))(v20 & 0xFFFFFFFFFFFFFFFELL))(&v47, v17 + 56, 0);
      v89[0] = v17;
      if ( v46 )
      {
        if ( (v46 & 1) == 0 )
        {
          v21 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v46 & 0xFFFFFFFFFFFFFFFELL);
          if ( v21 )
            v21(&v47, &v47, 2);
        }
        goto LABEL_100;
      }
    }
    else
    {
      v89[0] = v17;
    }
LABEL_101:
    if ( completion.functor.obj_ptr )
    {
      if ( (completion.functor.data & 1) == 0 )
      {
        v22 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)completion.functor.obj_ptr
                                                             & 0xFFFFFFFFFFFFFFFELL);
        if ( v22 )
          v22(completion.functor.bound_memfunc_ptr.gap8, completion.functor.bound_memfunc_ptr.gap8, 2);
      }
      completion.functor.obj_ptr = 0;
    }
    v23 = (volatile signed __int32 *)completion.vtable;
    if ( completion.vtable )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)&completion.vtable[1], 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
        if ( !_InterlockedSub(v23 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
      }
    }
    if ( v84 )
    {
      if ( (v84 & 1) == 0 )
      {
        v24 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v84 & 0xFFFFFFFFFFFFFFFELL);
        if ( v24 )
          v24(&v85, &v85, 2);
      }
      v84 = 0;
    }
    if ( v82.functor.obj_ptr )
    {
      if ( (v82.functor.data & 1) == 0 )
      {
        v25 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)v82.functor.obj_ptr
                                                             & 0xFFFFFFFFFFFFFFFELL);
        if ( v25 )
          v25(v82.functor.bound_memfunc_ptr.gap8, v82.functor.bound_memfunc_ptr.gap8, 2);
      }
      v82.functor.obj_ptr = 0;
    }
    v26 = (volatile signed __int32 *)v82.vtable;
    if ( v82.vtable )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)&v82.vtable[1], 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
        if ( !_InterlockedSub(v26 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
      }
    }
    if ( v78 )
    {
      if ( (v78 & 1) == 0 )
      {
        v27 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v78 & 0xFFFFFFFFFFFFFFFELL);
        if ( v27 )
          v27(&v79, &v79, 2);
      }
      v78 = 0;
    }
    if ( v75 )
    {
      if ( (v75 & 1) == 0 )
      {
        v28 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v75 & 0xFFFFFFFFFFFFFFFELL);
        if ( v28 )
          v28(&v76, &v76, 2);
      }
      v75 = 0;
    }
    v29 = v74;
    if ( v74 )
    {
      if ( !_InterlockedSub(v74 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 16LL))(v29);
        if ( !_InterlockedSub(v29 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
      }
    }
    *(_QWORD *)v88 = &off_290A378;
    if ( v70 )
    {
      if ( (v70 & 1) == 0 )
      {
        v30 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v70 & 0xFFFFFFFFFFFFFFFELL);
        if ( v30 )
          v30(&v71, &v71, 2);
      }
      v70 = 0;
    }
    if ( v67 )
    {
      if ( (v67 & 1) == 0 )
      {
        v31 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v67 & 0xFFFFFFFFFFFFFFFELL);
        if ( v31 )
          v31(&v68, &v68, 2);
      }
      v67 = 0;
    }
    v32 = v66;
    if ( v66 )
    {
      if ( !_InterlockedSub(v66 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
        if ( !_InterlockedSub(v32 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
      }
    }
    if ( v62 )
    {
      if ( (v62 & 1) == 0 )
      {
        v33 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v62 & 0xFFFFFFFFFFFFFFFELL);
        if ( v33 )
          v33(&v63, &v63, 2);
      }
      v62 = 0;
    }
    if ( v59 )
    {
      if ( (v59 & 1) == 0 )
      {
        v34 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v59 & 0xFFFFFFFFFFFFFFFELL);
        if ( v34 )
          v34(&v60, &v60, 2);
      }
      v59 = 0;
    }
    v35 = v58;
    if ( v58 )
    {
      if ( !_InterlockedSub(v58 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 16LL))(v35);
        if ( !_InterlockedSub(v35 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
      }
    }
    RBX::CSGOperations2::asyncOperation(
      v12,
      (boost::shared_ptr<RBX::Instance>)__PAIR128__(&baseInst, &v92),
      (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >)__PAIR128__(parts[1], parts[0]),
      (RBX::operation_t)parts[2],
      (RBX::CollisionFidelity)v88,
      *(RBX::RenderFidelity *)args,
      completion);
    if ( *(_QWORD *)v88 )
    {
      if ( (v88[0] & 1) == 0 )
      {
        v36 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(*(_QWORD *)v88 & 0xFFFFFFFFFFFFFFFELL);
        if ( v36 )
          v36(v89, v89, 2);
      }
      *(_QWORD *)v88 = 0;
    }
    if ( v54 )
    {
      if ( (v54 & 1) == 0 )
      {
        v37 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v54 & 0xFFFFFFFFFFFFFFFELL);
        if ( v37 )
          v37(&v55, &v55, 2);
      }
      v54 = 0;
    }
    if ( v51 )
    {
      if ( (v51 & 1) == 0 )
      {
        v38 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v51 & 0xFFFFFFFFFFFFFFFELL);
        if ( v38 )
          v38(&v52, &v52, 2);
      }
      v51 = 0;
    }
    v39 = v50;
    if ( v50 )
    {
      if ( !_InterlockedSub(v50 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 16LL))(v39);
        if ( !_InterlockedSub(v39 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 24LL))(v39);
      }
    }
    v40 = v91;
    if ( v91 )
    {
      if ( !_InterlockedSub(v91 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 16LL))(v40);
        if ( !_InterlockedSub(v40 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 24LL))(v40);
      }
    }
    pi = v92.pn.pi_;
    if ( v92.pn.pi_ )
    {
      if ( !_InterlockedSub(&v92.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    if ( vtable )
    {
      if ( !_InterlockedSub(vtable + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)vtable + 16LL))(vtable);
        if ( !_InterlockedSub(vtable + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)vtable + 24LL))(vtable);
      }
    }
    v42 = v94;
    if ( v94 )
    {
      if ( !_InterlockedSub(v94 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 16LL))(v42);
        if ( !_InterlockedSub(v42 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 24LL))(v42);
      }
    }
    return;
  }
  ptr = operator new(0x30u);
  v95 = xmmword_3EA4C0;
  strcpy((char *)ptr, "CSG API can only be called from the Server.");
  boost::function1<void,std::string>::operator()(&resumeFunction.vtable->manager, &v95);
  if ( (v95 & 1) != 0 )
  {
    v15 = ptr;
LABEL_28:
    operator delete(v15);
  }
}


// Address: 0x1920c50 | Name: _ZN3RBX10Reflection8EnumDescINS_17CollisionFidelityEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::CollisionFidelity>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::CollisionFidelity> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "CollisionFidelity");
  *(_QWORD *)this = &off_290A408;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_2909F20, 3);
}


// Address: 0x1920ca0 | Name: _ZN3RBX10Reflection7Variant7convertINS_17CollisionFidelityEEERT_v
RBX::CollisionFidelity *__fastcall RBX::Reflection::Variant::convert<RBX::CollisionFidelity>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::CollisionFidelity>(this);
}


// Address: 0x1920cb0 | Name: _ZN3RBX15StringConverterINS_17CollisionFidelityEE14convertToValueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS1_
bool __fastcall RBX::StringConverter<RBX::CollisionFidelity>::convertToValue(
        const std::string *text,
        RBX::CollisionFidelity *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::CollisionFidelity>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x1920cf0 | Name: _ZN3RBX10Reflection8EnumDescINS_14RenderFidelityEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::RenderFidelity>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::RenderFidelity> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "RenderFidelity");
  *(_QWORD *)this = &off_2905D18;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_2909F50, 2);
}


// Address: 0x1920d40 | Name: _ZN3RBX10Reflection7Variant7convertINS_14RenderFidelityEEERT_v
RBX::RenderFidelity *__fastcall RBX::Reflection::Variant::convert<RBX::RenderFidelity>(RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::RenderFidelity>(this);
}


// Address: 0x1920d50 | Name: _ZN3RBX15StringConverterINS_14RenderFidelityEE14convertToValueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS1_
bool __fastcall RBX::StringConverter<RBX::RenderFidelity>::convertToValue(
        const std::string *text,
        RBX::RenderFidelity *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::RenderFidelity>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x1920d90 | Name: _Z22Class_getDescriptorPtrPN3RBX12PartInstanceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::PartInstance *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A5F628;
  if ( !qword_2A5F628 )
  {
    if ( !(_BYTE)byte_2A5F968 )
    {
      if ( __cxa_guard_acquire(&byte_2A5F968) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A5F630,
          DescriptorPtr,
          "BasePart",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A5F630, &dso_handle);
        __cxa_guard_release(&byte_2A5F968);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A5F630;
    qword_2A5F628 = (RBX::Reflection::ClassDescriptor *)&unk_2A5F630;
  }
  return result;
}


// Address: 0x1920e80 | Name: _Z16Class_getNamePtrPN3RBX12PartInstanceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::PartInstance *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A5F970;
  if ( !qword_2A5F970 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A5F970 = result;
  }
  return result;
}


// Address: 0x1920eb0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_12PartInstance14LegacyPartTypeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::PartInstance::LegacyPartType>()
{
  if ( !(_BYTE)byte_2A5FC38 && __cxa_guard_acquire(&byte_2A5FC38) )
  {
    RBX::Reflection::EnumDesc<RBX::PartInstance::LegacyPartType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::PartInstance::LegacyPartType> *)&unk_2A5FB80);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::PartInstance::LegacyPartType>::~EnumDesc,
      &unk_2A5FB80,
      &dso_handle);
    __cxa_guard_release(&byte_2A5FC38);
  }
  return (const RBX::Reflection::Type *)&unk_2A5FB80;
}


// Address: 0x1920f20 | Name: _Z47_EnumRegistrar_BasicPartInstance_LegacyPartTypev
void __cdecl _EnumRegistrar_BasicPartInstance_LegacyPartType()
{
  if ( !(_BYTE)byte_2A5FC38 )
  {
    if ( __cxa_guard_acquire(&byte_2A5FC38) )
    {
      RBX::Reflection::EnumDesc<RBX::PartInstance::LegacyPartType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::PartInstance::LegacyPartType> *)&unk_2A5FB80);
      __cxa_atexit(
        (void (*)(void *))RBX::Reflection::EnumDesc<RBX::PartInstance::LegacyPartType>::~EnumDesc,
        &unk_2A5FB80,
        &dso_handle);
      __cxa_guard_release(&byte_2A5FC38);
    }
  }
}


// Address: 0x1920f90 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_12PartInstance10FormFactorEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::PartInstance::FormFactor>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::PartInstance::FormFactor>::singleton();
}


// Address: 0x1920fa0 | Name: j__ZN3RBX10Reflection8EnumDescINS_12PartInstance10FormFactorEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::PartInstance::FormFactor>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_12PartInstance10FormFactorEE9singletonEv();
}


// Address: 0x1920fb0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_17CollisionFidelityEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::CollisionFidelity>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::CollisionFidelity>::singleton();
}


// Address: 0x1920fc0 | Name: j__ZN3RBX10Reflection8EnumDescINS_17CollisionFidelityEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::CollisionFidelity>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_17CollisionFidelityEE9singletonEv();
}


// Address: 0x1920fd0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_14RenderFidelityEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::RenderFidelity>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::RenderFidelity>::singleton();
}


// Address: 0x1920fe0 | Name: j__ZN3RBX10Reflection8EnumDescINS_14RenderFidelityEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::RenderFidelity>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_14RenderFidelityEE9singletonEv();
}


// Address: 0x192b7b0 | Name: _GLOBAL__sub_I_PartInstance.cpp
void __cdecl GLOBAL__sub_I_PartInstance_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  char *v1; // rax
  RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::GetSet *value; // rdi
  RBX::Reflection::ClassDescriptor *v3; // r14
  char *v4; // rbx
  const RBX::Reflection::Type *v5; // rax
  RBX::Reflection::ClassDescriptor *v6; // rax
  RBX::Reflection::ClassDescriptor *v7; // rax
  RBX::Reflection::ClassDescriptor *v8; // rax
  RBX::Reflection::ClassDescriptor *v9; // rax
  RBX::Reflection::ClassDescriptor *v10; // rax
  RBX::Reflection::ClassDescriptor *v11; // rax
  RBX::Reflection::ClassDescriptor *v12; // rax
  RBX::Reflection::ClassDescriptor *v13; // rax
  RBX::Reflection::ClassDescriptor *v14; // rax
  RBX::Reflection::ClassDescriptor *v15; // rax
  std::tuple<boost::shared_ptr<RBX::Instance> > v16; // r8
  volatile signed __int32 *preferred; // rbx
  RBX::Reflection::ClassDescriptor *v18; // rax
  RBX::Reflection::ClassDescriptor *v19; // rax
  RBX::Reflection::ClassDescriptor *v20; // rax
  RBX::Reflection::ClassDescriptor *v21; // rax
  const char *v22; // r14
  RBX::Reflection::ClassDescriptor *v23; // r15
  char *v24; // rbx
  const RBX::Reflection::Type *v25; // rax
  const char *v26; // r14
  RBX::Reflection::ClassDescriptor *v27; // r15
  char *v28; // rbx
  const RBX::Reflection::Type *v29; // rax
  const char *v30; // r15
  const char *v31; // r12
  const char *v32; // r14
  RBX::Reflection::ClassDescriptor *v33; // r15
  char *v34; // rbx
  const RBX::Reflection::Type *v35; // rax
  const char *v36; // r14
  RBX::Reflection::ClassDescriptor *v37; // r15
  char *v38; // rbx
  const RBX::Reflection::Type *v39; // rax
  RBX::Reflection::ClassDescriptor *v40; // r14
  char *v41; // rbx
  const RBX::Reflection::Type *v42; // rax
  RBX::Reflection::ClassDescriptor *v43; // r14
  char *v44; // rbx
  const RBX::Reflection::Type *v45; // rax
  RBX::Reflection::ClassDescriptor *v46; // r14
  char *v47; // rbx
  const RBX::Reflection::Type *v48; // rax
  RBX::Reflection::ClassDescriptor *v49; // r14
  char *v50; // rbx
  const RBX::Reflection::Type *v51; // rax
  RBX::Reflection::ClassDescriptor *v52; // rax
  RBX::Reflection::ClassDescriptor *v53; // rax
  RBX::Reflection::ClassDescriptor *v54; // rax
  RBX::Reflection::ClassDescriptor *v55; // r14
  char *v56; // rbx
  const RBX::Reflection::Type *v57; // rax
  RBX::Reflection::ClassDescriptor *v58; // r14
  char *v59; // rbx
  const RBX::Reflection::Type *v60; // rax
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsb; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsc; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsd; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagse; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsf; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::Descriptor::Attributes flagsg; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsh; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsi; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsj; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsk; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsl; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsm; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsn; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagso; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsp; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsq; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsr; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagss; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagst; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsu; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsv; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsw; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsx; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsy; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsz; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsba; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbb; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbc; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbd; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbe; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbf; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbg; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbh; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsbi; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::Descriptor::Attributes flags_16; // [rsp+10h] [rbp-98h]
  RBX::Reflection::Descriptor::Attributes flags_16a; // [rsp+10h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+30h] [rbp-78h] BYREF
  std::unique_ptr<RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::GetSet,std::default_delete<RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::GetSet> > getset[2]; // [rsp+50h] [rbp-58h] BYREF
  RBX::Reflection::Descriptor::Attributes v101; // [rsp+60h] [rbp-48h] BYREF
  RBX::Reflection::Descriptor::Attributes v102; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v103; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v104; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v105; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v106; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v107; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v108; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v109; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v110; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v111; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v112; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v113; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v114; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v115; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v116; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v117; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v118; // 0:r8.1,8:r9.8

  qword_2A5DA60 = (__int64)boost::system::generic_category();
  qword_2A5DA68 = (__int64)boost::system::generic_category();
  qword_2A5DA70 = (__int64)boost::system::system_category();
  stru_2A5DA78.value = 0;
  stru_2A5DA78.name = "AnchoredSendPositionUpdate2";
  dword_2A5DA88 = FLog::RegisterFlag("AnchoredSendPositionUpdate2", &stru_2A5DA78, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A5DA90.value = 0;
  stru_2A5DA90.name = "DebugEnableRenderCSGTriangles";
  dword_2A5DAA0 = FLog::RegisterFlag("DebugEnableRenderCSGTriangles", &stru_2A5DA90, FastVarType::FASTVARTYPE_STATIC);
  stru_2A5DAA8.value = 0;
  stru_2A5DAA8.name = "CSGv2InGameEnabled";
  dword_2A5DAB8 = FLog::RegisterFlag("CSGv2InGameEnabled", &stru_2A5DAA8, FastVarType::FASTVARTYPE_STATIC);
  stru_2A5DAC0.value = 0;
  stru_2A5DAC0.name = "PartCastShadow";
  dword_2A5DAD0 = FLog::RegisterFlag("PartCastShadow", &stru_2A5DAC0, FastVarType::FASTVARTYPE_STATIC);
  stru_2A5DAD8.value = 1;
  stru_2A5DAD8.name = "SpecificGravityDummyFunctionGA";
  dword_2A5DAE8 = FLog::RegisterFlag("SpecificGravityDummyFunctionGA", &stru_2A5DAD8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A5DAEC = FLog::RegisterInt("PartMinSizeMul1000", &dword_28628F0, FastVarType::FASTVARTYPE_STATIC);
  stru_2A5DAF0.value = 0;
  stru_2A5DAF0.name = "PartInstanceCofMPropertyExposed";
  dword_2A5DB00 = FLog::RegisterFlag("PartInstanceCofMPropertyExposed", &stru_2A5DAF0, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A5DB08.value = 0;
  stru_2A5DB08.name = "ShowBufferCount";
  dword_2A5DB18 = FLog::RegisterFlag("ShowBufferCount", &stru_2A5DB08, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A5DB20 = FLog::RegisterInt("DistToShowBufferCountSqr", &dword_2A5DB1C, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A5DB28.value = 0;
  stru_2A5DB28.name = "TouchEventSameSHCellBugFixEnabled";
  dword_2A5DB38 = FLog::RegisterFlag(
                    "TouchEventSameSHCellBugFixEnabled",
                    &stru_2A5DB28,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A5DB40.value = 0;
  stru_2A5DB40.name = "FireAncestryChangedJointSignalAfterWorldInsert4";
  dword_2A5DB50 = FLog::RegisterFlag(
                    "FireAncestryChangedJointSignalAfterWorldInsert4",
                    &stru_2A5DB40,
                    FastVarType::FASTVARTYPE_STATIC);
  qword_2A5DB60 = (__int64)RBX::Name::declare("BasePart");
  qword_2A5DB68 = (__int64)RBX::Name::declare("CFrame");
  qword_2A5DB70 = (__int64)RBX::Name::declare((const char *)&stru_42B8FD);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  DescriptorPtr = Class_getDescriptorPtr((RBX::PartInstance *)&stru_42B8FD);
  v1 = (char *)operator new(0x28u);
  *(_QWORD *)v1 = &off_290ABD8;
  *(_OWORD *)(v1 + 8) = (unsigned __int64)RBX::PartInstance::getCoordinateFrame;
  *(_OWORD *)(v1 + 24) = (unsigned __int64)RBX::PartInstance::setCoordinateFrameRoot;
  getset[0].__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::GetSet *)v1;
  *(_QWORD *)&flags.flags = *(_QWORD *)&attributes.flags;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::TypedPropertyDescriptor(
    (RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame> *)&stru_2A5DB78,
    DescriptorPtr,
    "CFrame",
    &stru_458781.gap0,
    (std::unique_ptr<RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::GetSet,std::default_delete<RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::GetSet> >)getset,
    RBX::Security::Permissions::None,
    flags);
  value = getset[0].__ptr_.__value_;
  getset[0].__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::GetSet *))value->_vptr$GetSet
     + 1))(value);
  stru_2A5DB78._vptr$Descriptor = (int (**)(void))&off_290AB18;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::~TypedPropertyDescriptor,
    &stru_2A5DB78,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  *(_OWORD *)&getset[0].__ptr_.__value_ = 0x181u;
  *(_QWORD *)&flagsa.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)0x181uLL;
  RBX::Reflection::PropDescriptor<RBX::PartInstance,G3D::Vector3>::PropDescriptor<G3D::Vector3 const& (RBX::PartInstance::*)(void)const,void (RBX::PartInstance::*)(G3D::Vector3 const&)>(
    (RBX::Reflection::PropDescriptor<RBX::PartInstance,G3D::Vector3> *)&stru_2A5DBD0,
    (const char *)&stru_42B8FD,
    &stru_458781.gap0,
    (const G3D::Vector3 *(*)(const RBX::PartInstance *))((char *)&inputbuff.encodingTable[22].encoding + 1),
    0,
    RBX::Security::Permissions::None,
    flagsa,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &stru_2A5DBD0,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  *(_OWORD *)&getset[0].__ptr_.__value_ = 0x191u;
  *(_QWORD *)&flagsb.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)0x191uLL;
  RBX::Reflection::PropDescriptor<RBX::PartInstance,G3D::Vector3>::PropDescriptor<G3D::Vector3 const (RBX::PartInstance::*)(void)const,void (RBX::PartInstance::*)(G3D::Vector3 const&)>(
    (RBX::Reflection::PropDescriptor<RBX::PartInstance,G3D::Vector3> *)&stru_2A5DC28,
    "Rotation",
    &stru_458781.gap0,
    (G3D::Vector3 (*)(const RBX::PartInstance *))((char *)&inputbuff.encodingTable[23].encoding + 1),
    0,
    RBX::Security::Permissions::None,
    flagsb,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &stru_2A5DC28,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  *(_OWORD *)&getset[0].__ptr_.__value_ = 0x1A1u;
  *(_QWORD *)&flagsc.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)0x1A1uLL;
  RBX::Reflection::PropDescriptor<RBX::PartInstance,G3D::Vector3>::PropDescriptor<G3D::Vector3 const (RBX::PartInstance::*)(void)const,void (RBX::PartInstance::*)(G3D::Vector3 const&)>(
    (RBX::Reflection::PropDescriptor<RBX::PartInstance,G3D::Vector3> *)&stru_2A5DC80,
    "Orientation",
    &stru_458781.gap0,
    (G3D::Vector3 (*)(const RBX::PartInstance *))((char *)&inputbuff.encodingTable[24].encoding + 1),
    0,
    RBX::Security::Permissions::None,
    flagsc,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &stru_2A5DC80,
    &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::PartInstance *)RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor);
  v4 = (char *)operator new(0x18u);
  *(_QWORD *)v4 = &off_290ADB8;
  *(_OWORD *)(v4 + 8) = (unsigned __int64)RBX::PartInstance::getCenterOfMass;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v5 = RBX::Reflection::Type::getSingleton<G3D::Vector3>();
  *(_QWORD *)&flagsd.flags = *(_QWORD *)&attributes.flags;
  flagsd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A5DCD8,
    v3,
    v5,
    "CenterOfMass",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    flagsd,
    RBX::Security::Permissions::None,
    0);
  stru_2A5DCD8._vptr$Descriptor = (int (**)(void))&off_2892548;
  qword_2A5DD28 = (__int64)v4;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v4 + 24LL))(v4) )
    *((_BYTE *)&stru_2A5DCD8.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A5DCD8._vptr$Descriptor + 3))(&stru_2A5DCD8) )
    *((_BYTE *)&stru_2A5DCD8.security + 4) &= 0xF3u;
  stru_2A5DCD8._vptr$Descriptor = (int (**)(void))&off_290AC38;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &stru_2A5DCD8,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_OWORD *)&getset[0].__ptr_.__value_ = 0x1F9u;
  *(_QWORD *)&flagse.flags = *(_QWORD *)&attributes.isDeprecated;
  flagse.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)0x1F9uLL;
  RBX::Reflection::PropDescriptor<RBX::PartInstance,G3D::Vector3>::PropDescriptor<G3D::Vector3 const& (RBX::PartInstance::*)(void)const,void (RBX::PartInstance::*)(G3D::Vector3 const&)>(
    (RBX::Reflection::PropDescriptor<RBX::PartInstance,G3D::Vector3> *)&stru_2A5DD30,
    "Velocity",
    &stru_458781.gap0,
    RBX::PartInstance::getLinearVelocity,
    0,
    RBX::Security::Permissions::None,
    flagse,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &stru_2A5DD30,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_OWORD *)&getset[0].__ptr_.__value_ = (unsigned __int64)RBX::PartInstance::setRotationalVelocityRoot;
  *(_QWORD *)&flagsf.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::PartInstance::setRotationalVelocityRoot;
  RBX::Reflection::PropDescriptor<RBX::PartInstance,G3D::Vector3>::PropDescriptor<G3D::Vector3 const& (RBX::PartInstance::*)(void)const,void (RBX::PartInstance::*)(G3D::Vector3 const&)>(
    (RBX::Reflection::PropDescriptor<RBX::PartInstance,G3D::Vector3> *)&stru_2A5DD88,
    "RotVelocity",
    &stru_458781.gap0,
    RBX::PartInstance::getRotationalVelocity,
    0,
    RBX::Security::Permissions::None,
    flagsf,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &stru_2A5DD88,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &attributes,
    &stru_2A5DDE0,
    RBX::Reflection::PropertyDescriptor::Functionality::UI);
  RBX::Reflection::PropDescriptor<RBX::PartInstance,float>::PropDescriptor<float (RBX::PartInstance::*)(void)const,long>(
    (RBX::Reflection::PropDescriptor<RBX::PartInstance,float> *)&stru_2A5DDE0,
    "SpecificGravity",
    &stru_458781.gap0,
    (int (**)(void))RBX::PartInstance::getSpecificGravityDummy,
    0,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A5DDE0,
    &dso_handle);
  v6 = Class_getDescriptorPtr((RBX::PartInstance *)RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor);
  v102.isDeprecated = 0;
  v102.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A5DE38,
    v6,
    "BreakJoints",
    RBX::Security::Permissions::None,
    v102);
  qword_2A5DE38[0] = &off_290AF38;
  xmmword_2A5DEA0 = 0x249u;
  qword_2A5DE78 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A5DE38, &dso_handle);
  v7 = Class_getDescriptorPtr((RBX::PartInstance *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v103.isDeprecated = 1;
  v103.preferred = (const RBX::Reflection::Descriptor *)qword_2A5DE38;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A5DEB0,
    v7,
    "breakJoints",
    RBX::Security::Permissions::None,
    v103);
  qword_2A5DEB0[0] = &off_290AF38;
  xmmword_2A5DF18 = 0x249u;
  qword_2A5DEF0 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A5DEB0, &dso_handle);
  v8 = Class_getDescriptorPtr((RBX::PartInstance *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v104.isDeprecated = 0;
  v104.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A5DF28,
    v8,
    "MakeJoints",
    RBX::Security::Permissions::None,
    v104);
  qword_2A5DF28[0] = &off_290AF38;
  v101 = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::PartInstance::explicitlyJoinLua;
  xmmword_2A5DF90 = (unsigned __int64)RBX::PartInstance::explicitlyJoinLua;
  qword_2A5DF68 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A5DF28, &dso_handle);
  v9 = Class_getDescriptorPtr((RBX::PartInstance *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v105.isDeprecated = 0;
  v105.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A5DFA0,
    v9,
    "makeJoints",
    RBX::Security::Permissions::None,
    v105);
  qword_2A5DFA0[0] = &off_290AF38;
  xmmword_2A5E008 = (__int128)_mm_load_si128((const __m128i *)&v101);
  qword_2A5DFE0 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A5DFA0, &dso_handle);
  v10 = Class_getDescriptorPtr((RBX::PartInstance *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v106.isDeprecated = 0;
  v106.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A5E018,
    v10,
    "GetMass",
    RBX::Security::Permissions::None,
    v106);
  qword_2A5E018[0] = &off_290AFF8;
  xmmword_2A5E080 = 0;
  qword_2A5E058 = (__int64)RBX::Reflection::Type::getSingleton<float>();
  qword_2A5E018[0] = &off_290AF88;
  v101 = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::PartInstance::getMassScript;
  xmmword_2A5E090 = (unsigned __int64)RBX::PartInstance::getMassScript;
  dword_2A5E078 = 1;
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A5E018, &dso_handle);
  v11 = Class_getDescriptorPtr((RBX::PartInstance *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v107.isDeprecated = 0;
  v107.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A5E0A0,
    v11,
    "getMass",
    RBX::Security::Permissions::None,
    v107);
  qword_2A5E0A0[0] = &off_290AFF8;
  xmmword_2A5E108 = 0;
  qword_2A5E0E0 = (__int64)RBX::Reflection::Type::getSingleton<float>();
  qword_2A5E0A0[0] = &off_290AF88;
  xmmword_2A5E118 = (__int128)v101;
  dword_2A5E100 = 1;
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A5E0A0, &dso_handle);
  v12 = Class_getDescriptorPtr((RBX::PartInstance *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v108.isDeprecated = 0;
  v108.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A5E128,
    v12,
    "IsGrounded",
    RBX::Security::Permissions::None,
    v108);
  qword_2A5E128[0] = &off_290B028;
  xmmword_2A5E190 = (unsigned __int64)RBX::PartInstance::isGrounded;
  qword_2A5E168 = (__int64)RBX::Reflection::Type::getSingleton<bool>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A5E128, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  flagsg.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&flagsg.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::PartInstance,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const> ()(bool),1>::BoundFuncDesc(
    (RBX::PartInstance *)&unk_2A5E1A0,
    (rbx::signals::slot_base *)RBX::PartInstance::getConnectedParts,
    0,
    "GetConnectedParts",
    (const char *)&stru_464FC1.__base_.__value_,
    RBX::Security::Permissions::None,
    flagsg,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::PartInstance,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const> ()(bool),1>::~BoundFuncDesc,
    &unk_2A5E1A0,
    &dso_handle);
  v13 = Class_getDescriptorPtr((RBX::PartInstance *)RBX::Reflection::BoundFuncDesc<RBX::PartInstance,boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const> ()(bool),1>::~BoundFuncDesc);
  v109.isDeprecated = 0;
  v109.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A5E220,
    v13,
    "GetRootPart",
    RBX::Security::Permissions::None,
    v109);
  qword_2A5E220[0] = &off_290B078;
  xmmword_2A5E288 = (unsigned __int64)RBX::PartInstance::getRootPart;
  qword_2A5E260 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A5E220, &dso_handle);
  v14 = Class_getDescriptorPtr((RBX::PartInstance *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v110.isDeprecated = 0;
  v110.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A5E298,
    v14,
    "GetJoints",
    RBX::Security::Permissions::None,
    v110);
  qword_2A5E298[0] = &off_290B0C8;
  xmmword_2A5E300 = (unsigned __int64)RBX::PartInstance::getJoints;
  qword_2A5E2D8 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A5E298, &dso_handle);
  v15 = Class_getDescriptorPtr((RBX::PartInstance *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v111.isDeprecated = 1;
  v111.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A5E310,
    v15,
    "GetRenderCFrame",
    RBX::Security::Permissions::None,
    v111);
  qword_2A5E310[0] = &off_290B118;
  xmmword_2A5E378 = (unsigned __int64)RBX::PartInstance::getRenderCoordinateFrameDeprecated;
  if ( !(_BYTE)byte_2A5F438 && __cxa_guard_acquire(&byte_2A5F438) )
  {
    RBX::Reflection::Type::Type(
      &stru_2A5F400,
      "CoordinateFrame",
      RBX::Reflection::ReflectionType::ReflectionType_CoordinateFrame,
      0,
      0,
      0);
    stru_2A5F400._vptr$Descriptor = (int (**)(void))&off_290C068;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A5F400, &dso_handle);
    __cxa_guard_release(&byte_2A5F438);
  }
  qword_2A5E350 = (__int64)&stru_2A5F400;
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A5E310, &dso_handle);
  attributes.RBX::Reflection::Descriptor::Attributes = 0;
  LOBYTE(getset[0].__ptr_.__value_) = 0;
  getset[1].__ptr_.__value_ = 0;
  v16.__base_.__value_.px = (boost::shared_ptr<RBX::Instance>::element_type *)&stru_473FF5;
  v16.__base_.__value_.pn.pi_ = (boost::detail::sp_counted_base *)&attributes;
  RBX::Reflection::BoundFuncDesc<RBX::PartInstance,void ()(boost::shared_ptr<RBX::Instance>),1>::BoundFuncDesc(
    (RBX::PartInstance *)&unk_2A5E388,
    (rbx::signals::slot_base *)RBX::PartInstance::setNetworkOwnerScript,
    0,
    "SetNetworkOwner",
    v16,
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)getset));
  preferred = (volatile signed __int32 *)attributes.preferred;
  if ( attributes.preferred )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)&attributes.preferred->name, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)preferred + 16LL))(preferred);
      if ( !_InterlockedSub(preferred + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)preferred + 24LL))(preferred);
    }
  }
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::PartInstance,void ()(boost::shared_ptr<RBX::Instance>),1>::~BoundFuncDesc,
    &unk_2A5E388,
    &dso_handle);
  v18 = Class_getDescriptorPtr((RBX::PartInstance *)RBX::Reflection::BoundFuncDesc<RBX::PartInstance,void ()(boost::shared_ptr<RBX::Instance>),1>::~BoundFuncDesc);
  v112.isDeprecated = 0;
  v112.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A5E408,
    v18,
    "GetNetworkOwner",
    RBX::Security::Permissions::None,
    v112);
  qword_2A5E408[0] = &off_290B078;
  xmmword_2A5E470 = (unsigned __int64)RBX::PartInstance::getNetworkOwnerScript;
  qword_2A5E448 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A5E408, &dso_handle);
  v19 = Class_getDescriptorPtr((RBX::PartInstance *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v113.isDeprecated = 0;
  v113.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)&qword_2A5E480,
    v19,
    "SetNetworkOwnershipAuto",
    RBX::Security::Permissions::None,
    v113);
  qword_2A5E480 = &off_290AF38;
  xmmword_2A5E4E8 = (unsigned __int64)RBX::PartInstance::setNetworkOwnershipAuto;
  qword_2A5E4C0 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, &qword_2A5E480, &dso_handle);
  v20 = Class_getDescriptorPtr((RBX::PartInstance *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v114.isDeprecated = 0;
  v114.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A5E4F8,
    v20,
    "GetNetworkOwnershipAuto",
    RBX::Security::Permissions::None,
    v114);
  qword_2A5E4F8[0] = &off_290B028;
  xmmword_2A5E560 = (unsigned __int64)RBX::PartInstance::getNetworkOwnershipAuto;
  qword_2A5E538 = (__int64)RBX::Reflection::Type::getSingleton<bool>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A5E4F8, &dso_handle);
  v21 = Class_getDescriptorPtr((RBX::PartInstance *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v115.isDeprecated = 0;
  v115.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A5E570,
    v21,
    "CanSetNetworkOwnership",
    RBX::Security::Permissions::None,
    v115);
  qword_2A5E570[0] = &off_290B168;
  xmmword_2A5E5D8 = (unsigned __int64)RBX::PartInstance::canSetNetworkOwnershipScript;
  qword_2A5E5B0 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Reflection::Tuple const>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A5E570, &dso_handle);
  v22 = off_2862928;
  v23 = Class_getDescriptorPtr((RBX::PartInstance *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v24 = (char *)operator new(0x18u);
  *(_QWORD *)v24 = &off_290B1B8;
  *(_OWORD *)(v24 + 8) = 0x1B9u;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::LEGACY;
  v25 = RBX::Reflection::Type::getSingleton<G3D::Vector3>();
  *(_QWORD *)&flagsh.flags = *(_QWORD *)&attributes.flags;
  flagsh.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A5E5E8,
    v23,
    v25,
    "siz",
    v22,
    RBX::Security::Permissions::None,
    flagsh,
    RBX::Security::Permissions::None,
    0);
  stru_2A5E5E8._vptr$Descriptor = (int (**)(void))&off_2892548;
  qword_2A5E638 = (__int64)v24;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v24 + 24LL))(v24) )
    *((_BYTE *)&stru_2A5E5E8.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A5E5E8._vptr$Descriptor + 3))(&stru_2A5E5E8) )
    *((_BYTE *)&stru_2A5E5E8.security + 4) &= 0xF3u;
  stru_2A5E5E8._vptr$Descriptor = (int (**)(void))&off_290AC38;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &stru_2A5E5E8,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STREAMING;
  *(_OWORD *)&getset[0].__ptr_.__value_ = 0x1B9u;
  *(_QWORD *)&flagsi.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsi.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)0x1B9uLL;
  RBX::Reflection::PropDescriptor<RBX::PartInstance,G3D::Vector3>::PropDescriptor<G3D::Vector3 const& (RBX::PartInstance::*)(void)const,void (RBX::PartInstance::*)(G3D::Vector3 const&)>(
    (RBX::Reflection::PropDescriptor<RBX::PartInstance,G3D::Vector3> *)&stru_2A5E640,
    "size",
    off_2862928,
    RBX::PartInstance::getPartSizeXml,
    0,
    RBX::Security::Permissions::None,
    flagsi,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &stru_2A5E640,
    &dso_handle);
  v26 = off_2862928;
  v27 = Class_getDescriptorPtr((RBX::PartInstance *)RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor);
  v28 = (char *)operator new(0x28u);
  *(_QWORD *)v28 = &off_290B218;
  *(_OWORD *)(v28 + 8) = (unsigned __int64)RBX::PartInstance::getPartSizeUi;
  *(_OWORD *)(v28 + 24) = 0x179u;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v29 = RBX::Reflection::Type::getSingleton<G3D::Vector3>();
  *(_QWORD *)&flagsj.flags = *(_QWORD *)&attributes.flags;
  flagsj.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A5E698,
    v27,
    v29,
    "Size",
    v26,
    RBX::Security::Permissions::None,
    flagsj,
    RBX::Security::Permissions::None,
    0);
  stru_2A5E698._vptr$Descriptor = (int (**)(void))&off_2892548;
  qword_2A5E6E8 = (__int64)v28;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v28 + 24LL))(v28) )
    *((_BYTE *)&stru_2A5E698.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A5E698._vptr$Descriptor + 3))(&stru_2A5E698) )
    *((_BYTE *)&stru_2A5E698.security + 4) &= 0xF3u;
  stru_2A5E698._vptr$Descriptor = (int (**)(void))&off_290AC38;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &stru_2A5E698,
    &dso_handle);
  v30 = off_2862928;
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &attributes,
    RBX::Reflection::PropertyDescriptor::Functionality::LEGACY_SCRIPTING);
  *(_OWORD *)&getset[0].__ptr_.__value_ = 0x211u;
  *(_QWORD *)&flagsk.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsk.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)0x211uLL;
  RBX::Reflection::PropDescriptor<RBX::PartInstance,float>::PropDescriptor<float (RBX::PartInstance::*)(void)const,void (RBX::PartInstance::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::PartInstance,float> *)&stru_2A5E6F0,
    "Elasticity",
    v30,
    RBX::PartInstance::getElasticity,
    0,
    RBX::Security::Permissions::None,
    flagsk,
    (__int64)attributes.preferred,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A5E6F0,
    &dso_handle);
  v31 = off_2862928;
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &attributes,
    RBX::Reflection::PropertyDescriptor::Functionality::LEGACY_SCRIPTING);
  *(_OWORD *)&getset[0].__ptr_.__value_ = 0x209u;
  *(_QWORD *)&flagsl.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsl.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)0x209uLL;
  RBX::Reflection::PropDescriptor<RBX::PartInstance,float>::PropDescriptor<float (RBX::PartInstance::*)(void)const,void (RBX::PartInstance::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::PartInstance,float> *)&stru_2A5E748,
    "Friction",
    v31,
    RBX::PartInstance::getFriction,
    0,
    RBX::Security::Permissions::None,
    flagsl,
    (__int64)attributes.preferred,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A5E748,
    &dso_handle);
  v32 = off_2862928;
  v33 = Class_getDescriptorPtr((RBX::PartInstance *)RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor);
  v34 = (char *)operator new(0x28u);
  *(_QWORD *)v34 = &off_290B398;
  *(_OWORD *)(v34 + 8) = (unsigned __int64)RBX::PartInstance::getPhysicalProperties;
  *(_OWORD *)(v34 + 24) = 0x219u;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v35 = RBX::Reflection::Type::getSingleton<RBX::PhysicalProperties>();
  *(_QWORD *)&flagsm.flags = *(_QWORD *)&attributes.flags;
  flagsm.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A5E7A0,
    v33,
    v35,
    "CustomPhysicalProperties",
    v32,
    RBX::Security::Permissions::None,
    flagsm,
    RBX::Security::Permissions::None,
    0);
  stru_2A5E7A0._vptr$Descriptor = (int (**)(void))&off_290A5D8;
  qword_2A5E7F0 = (__int64)v34;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v34 + 24LL))(v34) )
    *((_BYTE *)&stru_2A5E7A0.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A5E7A0._vptr$Descriptor + 3))(&stru_2A5E7A0) )
    *((_BYTE *)&stru_2A5E7A0.security + 4) &= 0xF3u;
  stru_2A5E7A0._vptr$Descriptor = (int (**)(void))&off_290B2D8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::PhysicalProperties>::~TypedPropertyDescriptor,
    &stru_2A5E7A0,
    &dso_handle);
  v36 = off_2862928;
  v37 = Class_getDescriptorPtr((RBX::PartInstance *)RBX::Reflection::TypedPropertyDescriptor<RBX::PhysicalProperties>::~TypedPropertyDescriptor);
  v38 = (char *)operator new(0x28u);
  *(_QWORD *)v38 = &off_290B4C8;
  *(_OWORD *)(v38 + 8) = (unsigned __int64)RBX::PartInstance::getRootPriority;
  *(_OWORD *)(v38 + 24) = (unsigned __int64)RBX::PartInstance::setRootPriority;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v39 = RBX::Reflection::Type::getSingleton<int>();
  *(_QWORD *)&flagsn.flags = *(_QWORD *)&attributes.flags;
  flagsn.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A5E7F8,
    v37,
    v39,
    "RootPriority",
    v36,
    RBX::Security::Permissions::None,
    flagsn,
    RBX::Security::Permissions::None,
    0);
  stru_2A5E7F8._vptr$Descriptor = (int (**)(void))&off_287C6B8;
  qword_2A5E848 = (__int64)v38;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v38 + 24LL))(v38) )
    *((_BYTE *)&stru_2A5E7F8.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A5E7F8._vptr$Descriptor + 3))(&stru_2A5E7F8) )
    *((_BYTE *)&stru_2A5E7F8.security + 4) &= 0xF3u;
  stru_2A5E7F8._vptr$Descriptor = (int (**)(void))&off_290B408;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A5E7F8,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_OWORD *)&getset[0].__ptr_.__value_ = 0x271u;
  *(_QWORD *)&flagso.flags = *(_QWORD *)&attributes.isDeprecated;
  flagso.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)0x271uLL;
  RBX::Reflection::PropDescriptor<RBX::PartInstance,bool>::PropDescriptor<bool (RBX::PartInstance::*)(void)const,void (RBX::PartInstance::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::PartInstance,bool> *)&stru_2A5E850,
    "CastShadow",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::PartInstance::getCastShadow,
    0,
    RBX::Security::Permissions::None,
    flagso,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A5E850,
    &dso_handle);
  v40 = Class_getDescriptorPtr((RBX::PartInstance *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v41 = (char *)operator new(0x28u);
  *(_QWORD *)v41 = &off_290B708;
  *(_OWORD *)(v41 + 8) = (unsigned __int64)RBX::PartInstance::getColor3;
  *(_OWORD *)(v41 + 24) = (unsigned __int64)RBX::PartInstance::setColor3;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v42 = RBX::Reflection::Type::getSingleton<G3D::Color3>();
  *(_QWORD *)&flagsp.flags = *(_QWORD *)&attributes.flags;
  flagsp.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A5E8A8,
    v40,
    v42,
    "Color",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    flagsp,
    RBX::Security::Permissions::None,
    0);
  stru_2A5E8A8._vptr$Descriptor = (int (**)(void))&off_2897E88;
  qword_2A5E8F8 = (__int64)v41;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v41 + 24LL))(v41) )
    *((_BYTE *)&stru_2A5E8A8.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A5E8A8._vptr$Descriptor + 3))(&stru_2A5E8A8) )
    *((_BYTE *)&stru_2A5E8A8.security + 4) &= 0xF3u;
  stru_2A5E8A8._vptr$Descriptor = (int (**)(void))&off_290B648;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor,
    &stru_2A5E8A8,
    &dso_handle);
  v43 = Class_getDescriptorPtr((RBX::PartInstance *)RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor);
  v44 = (char *)operator new(0x28u);
  *(_QWORD *)v44 = &off_290B828;
  *(_OWORD *)(v44 + 8) = (unsigned __int64)RBX::PartInstance::getColor3uint8;
  *(_OWORD *)(v44 + 24) = (unsigned __int64)RBX::PartInstance::setColor3uint8;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STREAMING;
  v45 = RBX::Reflection::Type::getSingleton<G3D::Color3uint8>();
  *(_QWORD *)&flagsq.flags = *(_QWORD *)&attributes.flags;
  flagsq.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A5E900,
    v43,
    v45,
    "Color3uint8",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    flagsq,
    RBX::Security::Permissions::None,
    0);
  stru_2A5E900._vptr$Descriptor = (int (**)(void))&off_290A698;
  qword_2A5E950 = (__int64)v44;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v44 + 24LL))(v44) )
    *((_BYTE *)&stru_2A5E900.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A5E900._vptr$Descriptor + 3))(&stru_2A5E900) )
    *((_BYTE *)&stru_2A5E900.security + 4) &= 0xF3u;
  stru_2A5E900._vptr$Descriptor = (int (**)(void))&off_290B768;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Color3uint8>::~TypedPropertyDescriptor,
    &stru_2A5E900,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v101 = (RBX::Reflection::Descriptor::Attributes)0x279uLL;
  *(_OWORD *)&getset[0].__ptr_.__value_ = 0x279u;
  *(_QWORD *)&flagsr.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsr.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)0x279uLL;
  RBX::Reflection::PropDescriptor<RBX::PartInstance,RBX::BrickColor>::PropDescriptor<RBX::BrickColor (RBX::PartInstance::*)(void)const,void (RBX::PartInstance::*)(RBX::BrickColor)>(
    (RBX::Reflection::PropDescriptor<RBX::PartInstance,RBX::BrickColor> *)&stru_2A5E958,
    "BrickColor",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::PartInstance::getColor,
    0,
    RBX::Security::Permissions::None,
    flagsr,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::~TypedPropertyDescriptor,
    &stru_2A5E958,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &attributes,
    &stru_2A5E958,
    RBX::Reflection::PropertyDescriptor::Functionality::UI);
  *(RBX::Reflection::Descriptor::Attributes *)&getset[0].__ptr_.__value_ = v101;
  *(_QWORD *)&flagss.flags = *(_QWORD *)&attributes.isDeprecated;
  flagss.RBX::Reflection::Descriptor::Attributes = v101;
  RBX::Reflection::PropDescriptor<RBX::PartInstance,RBX::BrickColor>::PropDescriptor<RBX::BrickColor (RBX::PartInstance::*)(void)const,void (RBX::PartInstance::*)(RBX::BrickColor)>(
    &stru_2A5E9B0,
    "brickColor",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::PartInstance::getColor,
    0,
    RBX::Security::Permissions::None,
    flagss,
    (__int64)attributes.preferred,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::~TypedPropertyDescriptor,
    &stru_2A5E9B0,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_OWORD *)&getset[0].__ptr_.__value_ = 0x259u;
  *(_QWORD *)&flagst.flags = *(_QWORD *)&attributes.isDeprecated;
  flagst.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)0x259uLL;
  RBX::Reflection::EnumPropDescriptor<RBX::PartInstance,RBX::PartMaterial>::EnumPropDescriptor<RBX::PartMaterial (RBX::PartInstance::*)(void)const,void (RBX::PartInstance::*)(RBX::PartMaterial)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::PartInstance,RBX::PartMaterial> *)&stru_2A5EA08,
    "Material",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::PartInstance::getRenderMaterial,
    0,
    RBX::Security::Permissions::None,
    flagst,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::PartInstance,RBX::PartMaterial>::~EnumPropDescriptor,
    &stru_2A5EA08,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_OWORD *)&getset[0].__ptr_.__value_ = 0x261u;
  *(_QWORD *)&flagsu.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsu.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)0x261uLL;
  RBX::Reflection::PropDescriptor<RBX::PartInstance,float>::PropDescriptor<float (RBX::PartInstance::*)(void)const,void (RBX::PartInstance::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::PartInstance,float> *)&stru_2A5EA70,
    "Transparency",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::PartInstance::getTransparencyXml,
    0,
    RBX::Security::Permissions::None,
    flagsu,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A5EA70,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::REPLICATE_ONLY;
  *(_OWORD *)&getset[0].__ptr_.__value_ = (unsigned __int64)RBX::PartInstance::setNetworkOwnershipRule;
  *(_QWORD *)&flagsv.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsv.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::PartInstance::setNetworkOwnershipRule;
  RBX::Reflection::EnumPropDescriptor<RBX::PartInstance,RBX::NetworkOwnership>::EnumPropDescriptor<RBX::NetworkOwnership (RBX::PartInstance::*)(void)const,void (RBX::PartInstance::*)(RBX::NetworkOwnership)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::PartInstance,RBX::NetworkOwnership> *)&stru_2A5EAC8,
    "NetworkOwnershipRule",
    "Behavior",
    RBX::PartInstance::getNetworkOwnershipRule,
    0,
    RBX::Security::Permissions::None,
    flagsv,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::PartInstance,RBX::NetworkOwnership>::~EnumPropDescriptor,
    &stru_2A5EAC8,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::HIDDEN_SCRIPTING;
  *(_OWORD *)&getset[0].__ptr_.__value_ = (unsigned __int64)RBX::PartInstance::setLocalTransparencyModifier;
  *(_QWORD *)&flagsw.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsw.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::PartInstance::setLocalTransparencyModifier;
  RBX::Reflection::PropDescriptor<RBX::PartInstance,float>::PropDescriptor<float (RBX::PartInstance::*)(void)const,void (RBX::PartInstance::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::PartInstance,float> *)&stru_2A5EB30,
    "LocalTransparencyModifier",
    &stru_458781.gap0,
    RBX::PartInstance::getLocalTransparencyModifier,
    0,
    RBX::Security::Permissions::None,
    flagsw,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A5EB30,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_OWORD *)&getset[0].__ptr_.__value_ = 0x269u;
  *(_QWORD *)&flagsx.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsx.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)0x269uLL;
  RBX::Reflection::PropDescriptor<RBX::PartInstance,float>::PropDescriptor<float (RBX::PartInstance::*)(void)const,void (RBX::PartInstance::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::PartInstance,float> *)&stru_2A5EB88,
    "Reflectance",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::PartInstance::getReflectance,
    0,
    RBX::Security::Permissions::None,
    flagsx,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A5EB88,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_OWORD *)&getset[0].__ptr_.__value_ = 0x281u;
  *(_QWORD *)&flagsy.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsy.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)0x281uLL;
  RBX::Reflection::PropDescriptor<RBX::PartInstance,bool>::PropDescriptor<bool (RBX::PartInstance::*)(void)const,void (RBX::PartInstance::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::PartInstance,bool> *)&stru_2A5EBE0,
    "Locked",
    "Behavior",
    RBX::PartInstance::getPartLocked,
    0,
    RBX::Security::Permissions::None,
    flagsy,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A5EBE0,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_OWORD *)&getset[0].__ptr_.__value_ = 0x231u;
  *(_QWORD *)&flagsz.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsz.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)0x231uLL;
  RBX::Reflection::PropDescriptor<RBX::PartInstance,bool>::PropDescriptor<bool (RBX::PartInstance::*)(void)const,void (RBX::PartInstance::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::PartInstance,bool> *)&stru_2A5EC38,
    (const char *)&stru_473FF5.weak_this_.px + 7,
    "Behavior",
    RBX::PartInstance::getAnchored,
    0,
    RBX::Security::Permissions::None,
    flagsz,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A5EC38,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_OWORD *)&getset[0].__ptr_.__value_ = 0x229u;
  *(_QWORD *)&flagsba.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsba.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)0x229uLL;
  RBX::Reflection::PropDescriptor<RBX::PartInstance,bool>::PropDescriptor<bool (RBX::PartInstance::*)(void)const,void (RBX::PartInstance::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::PartInstance,bool> *)&stru_2A5EC90,
    "CanCollide",
    "Behavior",
    RBX::PartInstance::getCanCollide,
    0,
    RBX::Security::Permissions::None,
    flagsba,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A5EC90,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_OWORD *)&getset[0].__ptr_.__value_ = (unsigned __int64)RBX::PartInstance::setMassless;
  *(_QWORD *)&flagsbb.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsbb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::PartInstance::setMassless;
  RBX::Reflection::PropDescriptor<RBX::PartInstance,bool>::PropDescriptor<bool (RBX::PartInstance::*)(void)const,void (RBX::PartInstance::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::PartInstance,bool> *)&stru_2A5ECE8,
    "Massless",
    "Behavior",
    RBX::PartInstance::getMassless,
    0,
    RBX::Security::Permissions::None,
    flagsbb,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A5ECE8,
    &dso_handle);
  v46 = Class_getDescriptorPtr((RBX::PartInstance *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v47 = (char *)operator new(0x18u);
  *(_QWORD *)v47 = &off_290BB48;
  *(_OWORD *)(v47 + 8) = 0x169u;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v48 = RBX::Reflection::Type::getSingleton<RBX::Faces>();
  *(_QWORD *)&flagsbc.flags = *(_QWORD *)&attributes.flags;
  flagsbc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A5ED40,
    v46,
    v48,
    "ResizeableFaces",
    "Behavior",
    RBX::Security::Permissions::None,
    flagsbc,
    RBX::Security::Permissions::None,
    0);
  stru_2A5ED40._vptr$Descriptor = (int (**)(void))&off_28F0AB8;
  qword_2A5ED90 = (__int64)v47;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v47 + 24LL))(v47) )
    *((_BYTE *)&stru_2A5ED40.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A5ED40._vptr$Descriptor + 3))(&stru_2A5ED40) )
    *((_BYTE *)&stru_2A5ED40.security + 4) &= 0xF3u;
  stru_2A5ED40._vptr$Descriptor = (int (**)(void))&off_290BA88;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::Faces>::~TypedPropertyDescriptor,
    &stru_2A5ED40,
    &dso_handle);
  v49 = Class_getDescriptorPtr((RBX::PartInstance *)RBX::Reflection::TypedPropertyDescriptor<RBX::Faces>::~TypedPropertyDescriptor);
  v50 = (char *)operator new(0x18u);
  *(_QWORD *)v50 = &off_290BBA8;
  *(_OWORD *)(v50 + 8) = 0x1C1u;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v51 = RBX::Reflection::Type::getSingleton<int>();
  *(_QWORD *)&flagsbd.flags = *(_QWORD *)&attributes.flags;
  flagsbd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A5ED98,
    v49,
    v51,
    "ResizeIncrement",
    "Behavior",
    RBX::Security::Permissions::None,
    flagsbd,
    RBX::Security::Permissions::None,
    0);
  stru_2A5ED98._vptr$Descriptor = (int (**)(void))&off_287C6B8;
  qword_2A5EDE8 = (__int64)v50;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v50 + 24LL))(v50) )
    *((_BYTE *)&stru_2A5ED98.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A5ED98._vptr$Descriptor + 3))(&stru_2A5ED98) )
    *((_BYTE *)&stru_2A5ED98.security + 4) &= 0xF3u;
  stru_2A5ED98._vptr$Descriptor = (int (**)(void))&off_290B408;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A5ED98,
    &dso_handle);
  v52 = Class_getDescriptorPtr((RBX::PartInstance *)RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor);
  v116.isDeprecated = 0;
  v116.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A5EDF0,
    v52,
    "Resize",
    RBX::Security::Permissions::None,
    v116);
  qword_2A5EDF0[0] = &off_290A918;
  qword_2A5EE58 = 481;
  xmmword_2A5EE60 = 0;
  qword_2A5EE70 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::PartInstance,bool ()(RBX::NormalId,int),2>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::PartInstance,bool (RBX::NormalId,int),2> *)qword_2A5EDF0,
    "normalId",
    "deltaAmount");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::PartInstance,bool ()(RBX::NormalId,int),2>::~BoundFuncDesc,
    qword_2A5EDF0,
    &dso_handle);
  v53 = Class_getDescriptorPtr((RBX::PartInstance *)RBX::Reflection::BoundFuncDesc<RBX::PartInstance,bool ()(RBX::NormalId,int),2>::~BoundFuncDesc);
  v117.isDeprecated = 1;
  v117.preferred = (const RBX::Reflection::Descriptor *)qword_2A5EDF0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A5EE78,
    v53,
    "resize",
    RBX::Security::Permissions::None,
    v117);
  qword_2A5EE78[0] = &off_290A918;
  qword_2A5EEE0 = 481;
  xmmword_2A5EEE8 = 0;
  qword_2A5EEF8 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::PartInstance,bool ()(RBX::NormalId,int),2>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::PartInstance,bool (RBX::NormalId,int),2> *)qword_2A5EE78,
    "normalId",
    "deltaAmount");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::PartInstance,bool ()(RBX::NormalId,int),2>::~BoundFuncDesc,
    qword_2A5EE78,
    &dso_handle);
  v54 = Class_getDescriptorPtr((RBX::PartInstance *)RBX::Reflection::BoundFuncDesc<RBX::PartInstance,bool ()(RBX::NormalId,int),2>::~BoundFuncDesc);
  v118.isDeprecated = 0;
  v118.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)&qword_2A5EF00,
    v54,
    "GetTouchingParts",
    RBX::Security::Permissions::None,
    v118);
  qword_2A5EF00 = &off_290B0C8;
  xmmword_2A5EF68 = 0x141u;
  qword_2A5EF40 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, &qword_2A5EF00, &dso_handle);
  v55 = Class_getDescriptorPtr((RBX::PartInstance *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v56 = (char *)operator new(0x28u);
  *(_QWORD *)v56 = &off_290BCC8;
  *(_OWORD *)(v56 + 8) = (unsigned __int64)RBX::PartInstance::getNetworkOwner;
  *(_OWORD *)(v56 + 24) = (unsigned __int64)RBX::PartInstance::setNetworkOwner;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::REPLICATE_ONLY;
  v57 = RBX::Reflection::Type::getSingleton<RBX::SystemAddress>();
  *(_QWORD *)&flagsbe.flags = *(_QWORD *)&attributes.flags;
  flagsbe.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A5EF78,
    v55,
    v57,
    (const char *)&stru_473FF5.descriptor,
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    flagsbe,
    RBX::Security::Permissions::None,
    0);
  stru_2A5EF78._vptr$Descriptor = (int (**)(void))&off_290A968;
  qword_2A5EFC8 = (__int64)v56;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v56 + 24LL))(v56) )
    *((_BYTE *)&stru_2A5EF78.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A5EF78._vptr$Descriptor + 3))(&stru_2A5EF78) )
    *((_BYTE *)&stru_2A5EF78.security + 4) &= 0xF3u;
  stru_2A5EF78._vptr$Descriptor = (int (**)(void))&off_290BC08;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::SystemAddress>::~TypedPropertyDescriptor,
    &stru_2A5EF78,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = 0;
  RBX::Reflection::EventDesc<RBX::PartInstance,void ()(RBX::SystemAddress),rbx::remote_signal<void ()(RBX::SystemAddress)>,rbx::remote_signal<void ()(RBX::SystemAddress)>* (RBX::PartInstance::*)(bool)>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::PartInstance,void (RBX::SystemAddress),rbx::remote_signal<void (RBX::SystemAddress)>,rbx::remote_signal<void (RBX::SystemAddress)> *(RBX::PartInstance::*)(bool)> *)qword_2A5EFD0,
    RBX::PartInstance::getOrCreateNetworkOwnerChangedSignal,
    0,
    "NetworkOwnerChanged",
    (RBX::Security::Permissions)"systemAddress",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  qword_2A5EFD0[0] = (__int64)&off_290BD38;
  dword_2A5F040 = 0;
  dword_2A5F044 = attributes.flags;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2A5EFD0, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::REPLICATE_ONLY;
  *(_OWORD *)&getset[0].__ptr_.__value_ = (unsigned __int64)RBX::PartInstance::setNetworkIsSleeping;
  *(_QWORD *)&flagsbf.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsbf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::PartInstance::setNetworkIsSleeping;
  RBX::Reflection::PropDescriptor<RBX::PartInstance,bool>::PropDescriptor<bool (RBX::PartInstance::*)(void)const,void (RBX::PartInstance::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::PartInstance,bool> *)&stru_2A5F048,
    "NetworkIsSleeping",
    &stru_458781.gap0,
    RBX::PartInstance::getNetworkIsSleeping,
    0,
    RBX::Security::Permissions::None,
    flagsbf,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A5F048,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::EventDesc<RBX::PartInstance,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>* (RBX::PartInstance::*)(bool)>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::PartInstance,void (boost::shared_ptr<RBX::Instance>),rbx::signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *(RBX::PartInstance::*)(bool)> *)&unk_2A5F0A0,
    RBX::PartInstance::getOrCreateLocalSimulationTouchedSignal,
    0,
    "LocalSimulationTouched",
    (RBX::Security::Permissions)"part",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2A5F0A0, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::EventDesc<RBX::PartInstance,void ()(boost::shared_ptr<RBX::Instance>),RBX::PartInstance::TouchedSignal,RBX::PartInstance::TouchedSignal* (RBX::PartInstance::*)(bool)>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::PartInstance,void (boost::shared_ptr<RBX::Instance>),RBX::PartInstance::TouchedSignal,RBX::PartInstance::TouchedSignal *(RBX::PartInstance::*)(bool)> *)&unk_2A5F110,
    RBX::PartInstance::getOrCreateTouchedSignal,
    0,
    "Touched",
    (RBX::Security::Permissions)"otherPart",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2A5F110, &dso_handle);
  attributes.isDeprecated = 1;
  attributes.preferred = (const RBX::Reflection::Descriptor *)&unk_2A5F110;
  RBX::Reflection::EventDesc<RBX::PartInstance,void ()(boost::shared_ptr<RBX::Instance>),RBX::PartInstance::TouchedSignal,RBX::PartInstance::TouchedSignal* (RBX::PartInstance::*)(bool)>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::PartInstance,void (boost::shared_ptr<RBX::Instance>),RBX::PartInstance::TouchedSignal,RBX::PartInstance::TouchedSignal *(RBX::PartInstance::*)(bool)> *)&unk_2A5F180,
    RBX::PartInstance::getOrCreateTouchedSignal,
    0,
    "touched",
    (RBX::Security::Permissions)"otherPart",
    attributes.RBX::Reflection::Descriptor::Attributes);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2A5F180, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::EventDesc<RBX::PartInstance,void ()(boost::shared_ptr<RBX::Instance>),RBX::PartInstance::TouchedSignal,RBX::PartInstance::TouchedSignal* (RBX::PartInstance::*)(bool)>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::PartInstance,void (boost::shared_ptr<RBX::Instance>),RBX::PartInstance::TouchedSignal,RBX::PartInstance::TouchedSignal *(RBX::PartInstance::*)(bool)> *)&unk_2A5F1F0,
    RBX::PartInstance::getOrCreateTouchedEndedSignal,
    0,
    "TouchEnded",
    (RBX::Security::Permissions)"otherPart",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2A5F1F0, &dso_handle);
  attributes.isDeprecated = 1;
  attributes.preferred = (const RBX::Reflection::Descriptor *)&unk_2A5F1F0;
  RBX::Reflection::EventDesc<RBX::PartInstance,void ()(boost::shared_ptr<RBX::Instance>),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>* (RBX::PartInstance::*)(bool)>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::PartInstance,void (boost::shared_ptr<RBX::Instance>),rbx::signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *(RBX::PartInstance::*)(bool)> *)&unk_2A5F260,
    RBX::PartInstance::getOrCreateDeprecatedStoppedTouchingSignal,
    0,
    "StoppedTouching",
    (RBX::Security::Permissions)"otherPart",
    attributes.RBX::Reflection::Descriptor::Attributes);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2A5F260, &dso_handle);
  RBX::Reflection::EventDesc<RBX::PartInstance,void ()(void),rbx::signal<void ()(void)>,rbx::signal<void ()(void)>* (RBX::PartInstance::*)(bool)>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::PartInstance,void (),rbx::signal<void ()>,rbx::signal<void ()> *(RBX::PartInstance::*)(bool)> *)&unk_2A5F2D0,
    RBX::PartInstance::getOrCreateOutfitChangedSignal,
    0);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2A5F2D0, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::REPLICATE_ONLY;
  *(_OWORD *)&getset[0].__ptr_.__value_ = (unsigned __int64)RBX::PartInstance::setDragging;
  *(_QWORD *)&flagsbg.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsbg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::PartInstance::setDragging;
  RBX::Reflection::PropDescriptor<RBX::PartInstance,bool>::PropDescriptor<bool (RBX::PartInstance::*)(void)const,void (RBX::PartInstance::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::PartInstance,bool> *)&stru_2A5F340,
    "DraggingV1",
    "Behavior",
    RBX::PartInstance::getDragging,
    0,
    RBX::Security::Permissions::None,
    flagsbg,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A5F340,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::HIDDEN_SCRIPTING;
  *(_QWORD *)&flagsbh.flags = *(_QWORD *)&attributes.flags;
  flagsbh.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::PropDescriptor<RBX::PartInstance,float>::PropDescriptor<float (RBX::PartInstance::*)(void)const,long>(
    &stru_2A5F398,
    "ReceiveAge",
    off_2862928,
    (int (**)(void))RBX::PartInstance::getReceiveInterval,
    0,
    RBX::Security::Permissions::None,
    flagsbh,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A5F398,
    &dso_handle);
  v58 = Class_getDescriptorPtr((RBX::PartInstance *)RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor);
  v59 = (char *)operator new(0x28u);
  *(_QWORD *)v59 = &off_290C0A8;
  *(_OWORD *)(v59 + 8) = (unsigned __int64)RBX::PartInstance::getCollisionGroupId;
  *(_OWORD *)(v59 + 24) = (unsigned __int64)RBX::PartInstance::setCollisionGroupId;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v60 = RBX::Reflection::Type::getSingleton<int>();
  *(_QWORD *)&flagsbi.flags = *(_QWORD *)&attributes.flags;
  flagsbi.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A5F440,
    v58,
    v60,
    "CollisionGroupId",
    "Behavior",
    RBX::Security::Permissions::None,
    flagsbi,
    RBX::Security::Permissions::None,
    0);
  stru_2A5F440._vptr$Descriptor = (int (**)(void))&off_287C6B8;
  qword_2A5F490 = (__int64)v59;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v59 + 24LL))(v59) )
    *((_BYTE *)&stru_2A5F440.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A5F440._vptr$Descriptor + 3))(&stru_2A5F440) )
    *((_BYTE *)&stru_2A5F440.security + 4) &= 0xF3u;
  stru_2A5F440._vptr$Descriptor = (int (**)(void))&off_290B408;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A5F440,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::PartInstance,bool ()(boost::shared_ptr<RBX::Instance>),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::PartInstance,bool (boost::shared_ptr<RBX::Instance>),1> *)&unk_2A5F498,
    RBX::PartInstance::canCollideWithLua,
    0,
    "CanCollideWith",
    (RBX::Security::Permissions)"part",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::PartInstance,bool ()(boost::shared_ptr<RBX::Instance>),1>::~BoundFuncDesc,
    &unk_2A5F498,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  flags_16.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&flags_16.isDeprecated = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::PartInstance,boost::shared_ptr<RBX::Instance> ()(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>,RBX::CollisionFidelity,RBX::RenderFidelity),3>::BoundYieldFuncDesc(
    (RBX::PartInstance *)&unk_2A5F518,
    (RBX::OnDemandInstance *)RBX::PartInstance::unionAsync,
    0,
    "UnionAsync",
    "parts",
    "collisionfidelity",
    (const char *)&stru_47E219,
    0,
    flags_16,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::PartInstance,boost::shared_ptr<RBX::Instance> ()(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>,RBX::CollisionFidelity,RBX::RenderFidelity),3>::~BoundYieldFuncDesc,
    &unk_2A5F518,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  flags_16a.preferred = *(const RBX::Reflection::Descriptor **)&attributes.isDeprecated;
  *(_DWORD *)&flags_16a.isDeprecated = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::PartInstance,boost::shared_ptr<RBX::Instance> ()(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>,RBX::CollisionFidelity,RBX::RenderFidelity),3>::BoundYieldFuncDesc(
    (RBX::PartInstance *)&unk_2A5F5A0,
    (RBX::OnDemandInstance *)RBX::PartInstance::subtractAsync,
    0,
    "SubtractAsync",
    "parts",
    "collisionfidelity",
    (const char *)&stru_47E219,
    0,
    flags_16a,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::PartInstance,boost::shared_ptr<RBX::Instance> ()(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>,RBX::CollisionFidelity,RBX::RenderFidelity),3>::~BoundYieldFuncDesc,
    &unk_2A5F5A0,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  dword_2A5F97C = 0;
  if ( !(_BYTE)byte_2A5FC38 && __cxa_guard_acquire(&byte_2A5FC38) )
  {
    RBX::Reflection::EnumDesc<RBX::PartInstance::LegacyPartType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::PartInstance::LegacyPartType> *)&unk_2A5FB80);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::PartInstance::LegacyPartType>::~EnumDesc,
      &unk_2A5FB80,
      &dso_handle);
    __cxa_guard_release(&byte_2A5FC38);
  }
  dword_2A5F980 = 0;
  if ( !(_BYTE)byte_2A5FC38 && __cxa_guard_acquire(&byte_2A5FC38) )
  {
    RBX::Reflection::EnumDesc<RBX::PartInstance::LegacyPartType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::PartInstance::LegacyPartType> *)&unk_2A5FB80);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::PartInstance::LegacyPartType>::~EnumDesc,
      &unk_2A5FB80,
      &dso_handle);
    __cxa_guard_release(&byte_2A5FC38);
  }
  dword_2A5F984 = 0;
  RBX::Reflection::EnumDesc<RBX::PartInstance::FormFactor>::singleton();
  dword_2A5F988 = 0;
  RBX::Reflection::EnumDesc<RBX::PartInstance::FormFactor>::singleton();
  dword_2A5F98C = 0;
  RBX::Reflection::EnumDesc<RBX::CollisionFidelity>::singleton();
  dword_2A5F990 = 0;
  RBX::Reflection::EnumDesc<RBX::CollisionFidelity>::singleton();
  dword_2A5F994 = 0;
  RBX::Reflection::EnumDesc<RBX::RenderFidelity>::singleton();
  dword_2A5F998 = 0;
  RBX::Reflection::EnumDesc<RBX::RenderFidelity>::singleton();
}


