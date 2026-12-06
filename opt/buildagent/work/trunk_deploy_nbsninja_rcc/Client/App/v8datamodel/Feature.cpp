// Address: 0x16f9720 | Name: _ZN3RBX13VelocityMotor7setHoleEPNS_4HoleE
void __fastcall RBX::VelocityMotor::setHole(RBX::VelocityMotor *this, RBX::Hole *value)
{
  boost::shared_ptr<RBX::Hole> v2; // rax
  boost::shared_ptr<RBX::Hole> si128; // xmm0
  boost::detail::sp_counted_base *pi; // r14
  volatile signed __int32 *v5; // r14
  boost::shared_ptr<RBX::Hole>::element_type *px; // rsi
  rbx::signals::scoped_connection *p_holeAncestorChanged; // rbx
  rbx::signals::slot_base *p; // rdi
  rbx::signals::connection other; // [rsp+8h] [rbp-30h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::VelocityMotor>,boost::_bi::list1<boost::_bi::value<RBX::VelocityMotor *> > > function; // [rsp+10h] [rbp-28h] BYREF

  if ( this->hole.px != value )
  {
    v2 = RBX::shared_from<RBX::Hole>(value);
    si128 = (boost::shared_ptr<RBX::Hole>)_mm_load_si128((const __m128i *)&function);
    function.f_ = 0;
    pi = this->hole.pn.pi_;
    this->hole = si128;
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Hole *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
         + 2))(
          pi,
          value,
          v2.pn.pi_);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v5 = (volatile signed __int32 *)*((_QWORD *)&function.f_.f_ + 1);
    if ( *((_QWORD *)&function.f_.f_ + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&function.f_.f_ + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Hole *, boost::detail::sp_counted_base *))(*(_QWORD *)v5 + 16LL))(
          v5,
          value,
          v2.pn.pi_);
        if ( !_InterlockedSub(v5 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
      }
    }
    RBX::Instance::raisePropertyChanged(this, &stru_2A38370);
    RBX::VelocityMotor::setPart(this, 1, this->hole.px);
    px = this->hole.px;
    if ( px )
    {
      function.f_ = (boost::_mfi::mf0<void,RBX::VelocityMotor>)(unsigned __int64)RBX::VelocityMotor::onEvent_HoleAncestorChanged;
      function.l_.a1_.t_ = this;
      rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::VelocityMotor>,boost::_bi::list1<boost::_bi::value<RBX::VelocityMotor*>>>>(
        &px->ancestryChangedSignal,
        &function);
      p_holeAncestorChanged = &this->holeAncestorChanged;
      if ( rbx::signals::connection::operator!=(&this->holeAncestorChanged.con, &other) )
      {
        rbx::signals::connection::disconnect(&p_holeAncestorChanged->con);
        rbx::signals::connection::operator=(&p_holeAncestorChanged->con, &other);
      }
      p = other.weak_slot.p_;
      if ( other.weak_slot.p_ )
      {
        if ( !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
          operator delete(p);
      }
    }
    else
    {
      rbx::signals::connection::disconnect(&this->holeAncestorChanged.con);
    }
  }
}


// Address: 0x16f98a0 | Name: _ZNK3RBX13VelocityMotor14getMaxVelocityEv
float __fastcall RBX::VelocityMotor::getMaxVelocity(const RBX::VelocityMotor *this)
{
  return *((float *)&this->joint[1].prim0 + 1);
}


// Address: 0x16f98b0 | Name: _ZN3RBX13VelocityMotor14setMaxVelocityEf
void __fastcall RBX::VelocityMotor::setMaxVelocity(RBX::VelocityMotor *this, float a2, float value)
{
  RBX::Joint *joint; // rax

  joint = this->joint;
  if ( *((float *)&joint[1].prim0 + 1) != a2 )
  {
    *((float *)&joint[1].prim0 + 1) = a2;
    RBX::Instance::raisePropertyChanged(this, &stru_2A383D0);
  }
}


// Address: 0x16f98e0 | Name: _ZNK3RBX13VelocityMotor15getDesiredAngleEv
float __fastcall RBX::VelocityMotor::getDesiredAngle(const RBX::VelocityMotor *this)
{
  return *(float *)&this->joint[1].prim1;
}


// Address: 0x16f98f0 | Name: _ZN3RBX13VelocityMotor15setDesiredAngleEf
void __fastcall RBX::VelocityMotor::setDesiredAngle(RBX::VelocityMotor *this, float a2, float value)
{
  RBX::Joint *joint; // rax

  joint = this->joint;
  if ( *(float *)&joint[1].prim1 != a2 )
  {
    *(float *)&joint[1].prim1 = a2;
    RBX::Instance::raisePropertyChanged(this, &stru_2A38428);
  }
}


// Address: 0x16f9920 | Name: _ZNK3RBX13VelocityMotor15getCurrentAngleEv
float __fastcall RBX::VelocityMotor::getCurrentAngle(const RBX::VelocityMotor *this)
{
  return *((float *)&this->joint[1].currentStage + 1);
}


// Address: 0x16f9930 | Name: _ZN3RBX13VelocityMotor15setCurrentAngleEf
void __fastcall RBX::VelocityMotor::setCurrentAngle(RBX::VelocityMotor *this, float a2, float value)
{
  RBX::MotorJoint *joint; // rdi
  float currentAngle; // xmm1_4

  joint = (RBX::MotorJoint *)this->joint;
  currentAngle = joint->currentAngle;
  if ( currentAngle != a2 )
  {
    RBX::MotorJoint::setCurrentAngle(joint, currentAngle);
    RBX::Instance::raisePropertyChanged(this, &stru_2A38480);
  }
}


// Address: 0x16f9970 | Name: _ZN3RBX10Reflection8EnumDescINS_7Feature9TopBottomEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Feature::TopBottom>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Feature::TopBottom> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "TopBottom");
  *(_QWORD *)this = &off_28D4D38;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28D4D70, 3);
}


// Address: 0x16f99c0 | Name: _ZN3RBX10Reflection8EnumDescINS_7Feature9LeftRightEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Feature::LeftRight>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Feature::LeftRight> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "LeftRight");
  *(_QWORD *)this = &off_28D5598;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28D4DA0, 3);
}


// Address: 0x16f9a10 | Name: _ZN3RBX10Reflection8EnumDescINS_7Feature5InOutEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Feature::InOut>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Feature::InOut> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "InOut");
  *(_QWORD *)this = &off_28D55D8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28D4DD0, 3);
}


// Address: 0x16f9a60 | Name: _ZN3RBX7Feature9setFaceIdENS_8NormalIdE
void __fastcall RBX::Feature::setFaceId(RBX::Feature *this, RBX::Feature::FaceId value)
{
  if ( this->faceId != value )
  {
    this->faceId = value;
    RBX::Instance::raisePropertyChanged(this, &stru_2A384D8);
  }
}


// Address: 0x16f9a80 | Name: _ZN3RBX7Feature12setTopBottomENS0_9TopBottomE
void __fastcall RBX::Feature::setTopBottom(RBX::Feature *this, RBX::Feature::TopBottom value)
{
  if ( this->topBottom != value )
  {
    this->topBottom = value;
    RBX::Instance::raisePropertyChanged(this, &stru_2A38540);
  }
}


// Address: 0x16f9aa0 | Name: _ZN3RBX7Feature12setLeftRightENS0_9LeftRightE
void __fastcall RBX::Feature::setLeftRight(RBX::Feature *this, RBX::Feature::LeftRight value)
{
  if ( this->leftRight != value )
  {
    this->leftRight = value;
    RBX::Instance::raisePropertyChanged(this, &stru_2A385A8);
  }
}


// Address: 0x16f9ac0 | Name: _ZN3RBX7Feature8setInOutENS0_5InOutE
void __fastcall RBX::Feature::setInOut(RBX::Feature *this, RBX::Feature::InOut value)
{
  if ( this->inOut != value )
  {
    this->inOut = value;
    RBX::Instance::raisePropertyChanged(this, &stru_2A38610);
  }
}


// Address: 0x16f9ae0 | Name: _ZN3RBX7FeatureC2Ev
void __fastcall RBX::Feature::Feature(RBX::Feature *this)
{
  __int128 v1; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  RBX::Instance::Instance(this);
  this->_vptr$EventSource = (int (**)(void))&off_28D6058;
  this->descriptor = Class_getDescriptorPtr(this);
  *(_QWORD *)&this->index2d = -1;
  this->indexAll = -1;
  *(_OWORD *)&this->bucket = 0;
  this->_vptr$EventSource = (int (**)(void))off_28D4E10;
  this->_vptr$Selectable = (int (**)(void))&off_28D4F68;
  *(_OWORD *)&this->faceId = xmmword_3EABA0;
  *((_QWORD *)&v1 + 1) = 0;
  ptr = 0;
  LOBYTE(v1) = 14;
  strcpy((char *)&v1 + 1, "Feature");
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x16f9bd0 | Name: _ZN3RBX7FeatureD0Ev
void __fastcall RBX::Feature::~Feature(RBX::Feature *this)
{
  RBX::IAdornable::~IAdornable(&this->RBX::IAdornable);
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x16f9bf0 | Name: _ZNK3RBX7Feature14getRenderCoordERN3G3D15CoordinateFrameE
bool __fastcall RBX::Feature::getRenderCoord(const RBX::Feature *this, RBX::CoordinateFrame *c)
{
  RBX::Instance *parent; // rdi
  bool v4; // bl
  const RBX::PartInstance *v5; // rax
  const RBX::PartInstance *v6; // r12
  const RBX::CoordinateFrame *CoordinateFrame; // rbx
  __m128 v8; // xmm3
  float v9; // xmm0_4
  __int128 v10; // xmm1
  G3D::Matrix3 v12; // [rsp+8h] [rbp-80h] BYREF
  RBX::CoordinateFrame v13; // [rsp+30h] [rbp-58h] BYREF

  parent = this->parent;
  if ( !parent )
    return 0;
  v4 = 0;
  v5 = (const RBX::PartInstance *)__dynamic_cast(
                                    parent,
                                    (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                                    (const struct __class_type_info *)&`typeinfo for'RBX::PartInstance,
                                    0);
  if ( v5 )
  {
    v6 = v5;
    RBX::Feature::computeLocalCoordinateFrame(&v13, this);
    CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v6);
    G3D::Matrix3::operator*(&v12, &CoordinateFrame->rotation, &v13.rotation);
    v8 = _mm_add_ps(
           (__m128)*(unsigned __int64 *)&CoordinateFrame->translation.x,
           _mm_add_ps(
             _mm_mul_ps(
               _mm_shuffle_ps((__m128)LODWORD(v13.translation.z), (__m128)LODWORD(v13.translation.z), 224),
               _mm_unpacklo_ps(
                 (__m128)LODWORD(CoordinateFrame->rotation.elt[0][2]),
                 (__m128)LODWORD(CoordinateFrame->rotation.elt[1][2]))),
             _mm_add_ps(
               _mm_mul_ps(
                 _mm_shuffle_ps((__m128)LODWORD(v13.translation.y), (__m128)LODWORD(v13.translation.y), 224),
                 _mm_unpacklo_ps(
                   (__m128)LODWORD(CoordinateFrame->rotation.elt[0][1]),
                   (__m128)LODWORD(CoordinateFrame->rotation.elt[1][1]))),
               _mm_mul_ps(
                 _mm_shuffle_ps((__m128)LODWORD(v13.translation.x), (__m128)LODWORD(v13.translation.x), 224),
                 _mm_unpacklo_ps(
                   (__m128)LODWORD(CoordinateFrame->rotation.elt[0][0]),
                   (__m128)LODWORD(CoordinateFrame->rotation.elt[1][0]))))));
    v9 = (float)((float)(v13.translation.z * CoordinateFrame->rotation.elt[2][2])
               + (float)((float)(v13.translation.y * CoordinateFrame->rotation.elt[2][1])
                       + (float)(v13.translation.x * CoordinateFrame->rotation.elt[2][0])))
       + CoordinateFrame->translation.z;
    c->rotation.elt[2][2] = v12.elt[2][2];
    v10 = *(_OWORD *)&v12.elt[0][0];
    *(_OWORD *)&c->rotation.elt[1][1] = *(_OWORD *)&v12.elt[1][1];
    *(_OWORD *)&c->rotation.elt[0][0] = v10;
    _mm_storel_ps((double *)&c->translation.x, v8);
    c->translation.z = v9;
    return 1;
  }
  return v4;
}


// Address: 0x16f9d20 | Name: _ZNK3RBX7Feature27computeLocalCoordinateFrameEv
RBX::CoordinateFrame *__fastcall RBX::Feature::computeLocalCoordinateFrame(
        RBX::CoordinateFrame *__return_ptr retstr,
        const RBX::Feature *this)
{
  RBX::Instance *parent; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  rbx::signals::slot_base *px; // rax
  __int64 dtor_low; // xmm1_8
  double v9; // xmm2_8
  RBX::Feature::LeftRight leftRight; // eax
  __m128 v11; // xmm1
  RBX::Feature::TopBottom topBottom; // eax
  RBX::Feature::InOut inOut; // eax
  __m128 v14; // xmm5
  __m128 v15; // xmm5
  __int64 faceId; // rsi
  int v17; // eax
  RBX::NormalId v18; // edi
  const RBX::Matrix3 *v19; // rax
  __int128 v20; // xmm0
  __m128 v22; // xmm0
  RBX::Vector3 v23; // [rsp+8h] [rbp-80h] BYREF
  RBX::Extents v24; // [rsp+18h] [rbp-70h] BYREF
  __m128 v25; // [rsp+30h] [rbp-58h]
  G3D::Vector3 v26; // [rsp+48h] [rbp-40h] BYREF
  RBX::Vector3 v; // [rsp+58h] [rbp-30h] BYREF
  RBX::Vector3 v28; // 0:kr00_12.12
  RBX::Vector3 v29; // 0:kr20_12.12
  RBX::Vector3 v30; // 0:kr34_12.12

  parent = this->parent;
  if ( parent
    && (descriptor = parent->descriptor,
        DescriptorPtr = Class_getDescriptorPtr(0),
        *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)) )
  {
    px = parent[1].ancestryChangedSignal.head.px[3].next.px;
    v22 = _mm_mul_ps((__m128)(unsigned __int64)px->call, *(__m128 *)&stru_3EB1B0.x);
    dtor_low = LODWORD(px->dtor);
    *(float *)&dtor_low = *(float *)&dtor_low * 0.5;
    *(_QWORD *)&v9 = dtor_low ^ 0x8000000080000000LL;
    _mm_storel_ps((double *)&v24.low.x, _mm_xor_ps(v22, *(__m128 *)&stru_3E4970.x));
    v24.low.z = -*(float *)&dtor_low;
    _mm_storel_ps((double *)&v24.high.x, v22);
    LODWORD(v24.high.z) = dtor_low;
    LODWORD(v.z) = dtor_low;
    *(_QWORD *)&v.x = *(_QWORD *)&v24.high.x;
    v28 = RBX::objectToUvw(&v, this->faceId);
    v22.m128_i32[0] = LODWORD(v28.x);
    v22.m128_i32[1] = LODWORD(v28.y);
    _mm_storel_ps((double *)&v26.x, v22);
    v26.z = v28.z;
    v22.m128_u64[0] = (unsigned __int64)RBX::Math::vector3Abs(&v26);
    _mm_storel_ps((double *)&v23.x, v22);
    v23.z = 0.0;
    leftRight = this->leftRight;
    v11 = _mm_shuffle_ps(v22, v22, 229);
    if ( leftRight == RBX::Feature::LeftRight::CENTER_LR )
    {
      v23.x = 0.0;
      v22 = 0;
    }
    else if ( leftRight == RBX::Feature::LeftRight::LEFT )
    {
      v22 = _mm_xor_ps(v22, *(__m128 *)&stru_3E4970.x);
      LODWORD(v23.x) = v22.m128_i32[0];
    }
    topBottom = this->topBottom;
    if ( topBottom == RBX::Feature::TopBottom::BOTTOM )
    {
      v11 = _mm_xor_ps(v11, *(__m128 *)&stru_3E4970.x);
      LODWORD(v23.y) = v11.m128_i32[0];
    }
    else if ( topBottom == RBX::Feature::TopBottom::CENTER_TB )
    {
      v23.y = 0.0;
      v11 = 0;
    }
    inOut = this->inOut;
    if ( inOut == RBX::Feature::InOut::CENTER_IO )
    {
      *(_QWORD *)&v23.x = 0;
    }
    else if ( inOut == RBX::Feature::InOut::INSET )
    {
      v9 = 0.0;
      v14 = _mm_cmplt_ss((__m128)0LL, v22);
      v23.x = fmaxf(fabs(v22.m128_f32[0]) + -1.0, 0.0)
            * COERCE_FLOAT(
                v14.m128_i32[0] & 0x3F800000
              | _mm_andnot_ps(v14, _mm_and_ps(_mm_cmplt_ss(v22, (__m128)0LL), (__m128)0xBF800000)).m128_u32[0]);
      v22 = _mm_and_ps(_mm_cmplt_ss(v11, (__m128)0LL), (__m128)0xBF800000);
      v15 = _mm_cmplt_ss((__m128)0LL, v11);
      v23.y = fmaxf(fabs(v11.m128_f32[0]) + -1.0, 0.0)
            * COERCE_FLOAT(v15.m128_i32[0] & 0x3F800000 | _mm_andnot_ps(v15, v22).m128_u32[0]);
    }
    v29 = RBX::uvwToObject(&v23, this->faceId);
    v22.m128_i32[0] = LODWORD(v29.x);
    v22.m128_i32[1] = LODWORD(v29.y);
    v25 = v22;
    faceId = (unsigned int)this->faceId;
    v30 = RBX::Extents::faceCenter(&v24, (RBX::NormalId)faceId);
    v22.m128_i32[0] = LODWORD(v30.x);
    v22.m128_i32[1] = LODWORD(v30.y);
    v25 = _mm_add_ps(v22, v25);
    v17 = (*((__int64 (__fastcall **)(const RBX::Feature *, __int64, double, float, double))this->_vptr$EventSource + 40))(
            this,
            faceId,
            *(double *)v25.m128_u64,
            v30.z + v29.z,
            v9);
    v18 = this->faceId;
    if ( v17 != 1 )
      v18 = (v18 + 3) % 6;
    v19 = RBX::normalIdToMatrix3(v18);
    retstr->rotation.elt[2][2] = v19->elt[2][2];
    v20 = *(_OWORD *)&v19->elt[0][0];
    *(_OWORD *)&retstr->rotation.elt[1][1] = *(_OWORD *)&v19->elt[1][1];
    *(_OWORD *)&retstr->rotation.elt[0][0] = v20;
    _mm_storel_ps((double *)&retstr->translation.x, v25);
    retstr->translation.z = v30.z + v29.z;
  }
  else
  {
    *(_OWORD *)&retstr->rotation.elt[0][0] = 0x3F800000u;
    *(_OWORD *)&retstr->rotation.elt[1][1] = 0x3F800000u;
    retstr->rotation.elt[2][2] = 1.0;
    _mm_storel_ps((double *)&retstr->translation.x, (__m128)0LL);
    retstr->translation.z = 0.0;
  }
  return retstr;
}


// Address: 0x16f9ff0 | Name: _ZN3RBX7Feature14render3dSelectEPNS_5AdornENS_11SelectStateE
void __fastcall RBX::Feature::render3dSelect(RBX::Feature *this, RBX::Adorn *adorn, RBX::SelectState selectState)
{
  RBX::CoordinateFrame v3; // [rsp+0h] [rbp-38h] BYREF

  *(_OWORD *)&v3.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&v3.rotation.elt[1][1] = 0x3F800000u;
  v3.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&v3.translation.x, (__m128)0LL);
  v3.translation.z = 0.0;
  if ( RBX::Feature::getRenderCoord(this, &v3) )
    RBX::DrawAdorn::cylinder(adorn, &v3, 2, 0.30000001, 0.60000002, (const RBX::Color4 *)&xmmword_2AB7DC0, 1);
}


// Address: 0x16fa060 | Name: _ZThn128_N3RBX7Feature14render3dSelectEPNS_5AdornENS_11SelectStateE
void __fastcall `non-virtual thunk to'RBX::Feature::render3dSelect(
        RBX::Feature *this,
        RBX::Adorn *adorn,
        RBX::SelectState selectState)
{
  RBX::CoordinateFrame v3; // [rsp+0h] [rbp-38h] BYREF

  *(_OWORD *)&v3.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&v3.rotation.elt[1][1] = 0x3F800000u;
  v3.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&v3.translation.x, (__m128)0LL);
  v3.translation.z = 0.0;
  if ( RBX::Feature::getRenderCoord((RBX::Feature *)((char *)this - 128), &v3) )
    RBX::DrawAdorn::cylinder(adorn, &v3, 2, 0.30000001, 0.60000002, (const RBX::Color4 *)&xmmword_2AB7DC0, 1);
}


// Address: 0x16fa0e0 | Name: _ZN3RBX4HoleC2Ev
void __fastcall RBX::Hole::Hole(RBX::Hole *this)
{
  __int128 v1; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  RBX::Feature::Feature(this);
  this->_vptr$EventSource = (int (**)(void))&off_28D6198;
  this->_vptr$Selectable = (int (**)(void))&off_28D62F0;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_28D4FB8;
  this->_vptr$Selectable = (int (**)(void))&off_28D5118;
  v1 = 0;
  ptr = 0;
  LOBYTE(v1) = 8;
  *(_DWORD *)((char *)&v1 + 1) = 1701605192;
  BYTE5(v1) = 0;
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x16fa1a0 | Name: _ZN3RBX4Hole13render3dAdornEPNS_5AdornE
void __fastcall RBX::Hole::render3dAdorn(RBX::Hole *this, RBX::Adorn *adorn)
{
  const G3D::Color3 *v2; // rax
  RBX::Color4 v3; // [rsp+0h] [rbp-48h] BYREF
  RBX::CoordinateFrame c; // [rsp+10h] [rbp-38h] BYREF

  *(_OWORD *)&c.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&c.rotation.elt[1][1] = 0x3F800000u;
  c.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&c.translation.x, (__m128)0LL);
  c.translation.z = 0.0;
  if ( RBX::Feature::getRenderCoord(this, &c) )
  {
    v2 = G3D::Color3::black();
    v3.r = v2->r;
    v3.g = v2->g;
    v3.b = v2->b;
    v3.a = 1.0;
    RBX::DrawAdorn::cylinder(adorn, &c, 2, 0.2, 0.30000001, &v3, 1);
  }
}


// Address: 0x16fa240 | Name: _ZThn128_N3RBX4Hole13render3dAdornEPNS_5AdornE
void __fastcall `non-virtual thunk to'RBX::Hole::render3dAdorn(RBX::Hole *this, RBX::Adorn *adorn)
{
  const G3D::Color3 *v2; // rax
  RBX::Color4 v3; // [rsp+0h] [rbp-48h] BYREF
  RBX::CoordinateFrame c; // [rsp+10h] [rbp-38h] BYREF

  *(_OWORD *)&c.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&c.rotation.elt[1][1] = 0x3F800000u;
  c.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&c.translation.x, (__m128)0LL);
  c.translation.z = 0.0;
  if ( RBX::Feature::getRenderCoord((RBX::Hole *)((char *)this - 128), &c) )
  {
    v2 = G3D::Color3::black();
    v3.r = v2->r;
    v3.g = v2->g;
    v3.b = v2->b;
    v3.a = 1.0;
    RBX::DrawAdorn::cylinder(adorn, &c, 2, 0.2, 0.30000001, &v3, 1);
  }
}


// Address: 0x16fa2e0 | Name: _ZN3RBX12MotorFeatureC2Ev
void __fastcall RBX::MotorFeature::MotorFeature(RBX::MotorFeature *this)
{
  char v1; // [rsp+0h] [rbp-28h] BYREF
  char v2[13]; // [rsp+1h] [rbp-27h] BYREF
  __int16 v3; // [rsp+Eh] [rbp-1Ah]
  void *ptr; // [rsp+10h] [rbp-18h]

  RBX::Feature::Feature(this);
  this->_vptr$EventSource = (int (**)(void))&off_28D6340;
  this->_vptr$Selectable = (int (**)(void))&off_28D6498;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_28D5168;
  this->_vptr$Selectable = (int (**)(void))&off_28D52C8;
  v3 = 0;
  ptr = 0;
  v1 = 24;
  strcpy(v2, "MotorFeature");
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x16fa3b0 | Name: _ZN3RBX12MotorFeature13render3dAdornEPNS_5AdornE
void __fastcall RBX::MotorFeature::render3dAdorn(RBX::MotorFeature *this, RBX::Adorn *adorn)
{
  const G3D::Color3 *v2; // rax
  RBX::Color4 v3; // [rsp+0h] [rbp-48h] BYREF
  RBX::CoordinateFrame c; // [rsp+10h] [rbp-38h] BYREF

  *(_OWORD *)&c.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&c.rotation.elt[1][1] = 0x3F800000u;
  c.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&c.translation.x, (__m128)0LL);
  c.translation.z = 0.0;
  if ( RBX::Feature::getRenderCoord(this, &c) )
  {
    v2 = G3D::Color3::yellow();
    v3.r = v2->r;
    v3.g = v2->g;
    v3.b = v2->b;
    v3.a = 1.0;
    RBX::DrawAdorn::cylinder(adorn, &c, 2, 1.0, 0.30000001, &v3, 1);
  }
}


// Address: 0x16fa450 | Name: _ZThn128_N3RBX12MotorFeature13render3dAdornEPNS_5AdornE
void __fastcall `non-virtual thunk to'RBX::MotorFeature::render3dAdorn(RBX::MotorFeature *this, RBX::Adorn *adorn)
{
  const G3D::Color3 *v2; // rax
  RBX::Color4 v3; // [rsp+0h] [rbp-48h] BYREF
  RBX::CoordinateFrame c; // [rsp+10h] [rbp-38h] BYREF

  *(_OWORD *)&c.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&c.rotation.elt[1][1] = 0x3F800000u;
  c.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&c.translation.x, (__m128)0LL);
  c.translation.z = 0.0;
  if ( RBX::Feature::getRenderCoord((RBX::MotorFeature *)((char *)this - 128), &c) )
  {
    v2 = G3D::Color3::yellow();
    v3.r = v2->r;
    v3.g = v2->g;
    v3.b = v2->b;
    v3.a = 1.0;
    RBX::DrawAdorn::cylinder(adorn, &c, 2, 1.0, 0.30000001, &v3, 1);
  }
}


// Address: 0x16fa4f0 | Name: _ZN3RBX12MotorFeature7canJoinEPNS_8InstanceES2_
bool __fastcall RBX::MotorFeature::canJoin(RBX::Instance *i0, RBX::Instance *i1)
{
  const RBX::Reflection::ClassDescriptor *v2; // r15
  RBX::Reflection::ClassDescriptor *v3; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v6; // ecx
  unsigned int v7; // edx
  bool result; // al
  const RBX::Reflection::ClassDescriptor *v9; // rbx
  RBX::Reflection::ClassDescriptor *v10; // rcx
  const RBX::Reflection::ClassDescriptor *v11; // rbx
  RBX::Reflection::ClassDescriptor *v12; // rax

  if ( i0
    && (v2 = i0->descriptor, v3 = Class_getDescriptorPtr((RBX::Hole *)i0), i1)
    && *((unsigned __int16 *)v2 + 363) - (unsigned int)*((unsigned __int16 *)v3 + 363) <= *((unsigned __int16 *)v3 + 364) )
  {
    descriptor = i1->descriptor;
    DescriptorPtr = Class_getDescriptorPtr((RBX::MotorFeature *)i0);
    v6 = *((unsigned __int16 *)descriptor + 363) - *((unsigned __int16 *)DescriptorPtr + 363);
    v7 = *((unsigned __int16 *)DescriptorPtr + 364);
    result = 1;
    if ( v6 <= v7 )
      return result;
  }
  else if ( !i1 )
  {
    return 0;
  }
  v9 = i1->descriptor;
  v10 = Class_getDescriptorPtr((RBX::Hole *)i0);
  result = 0;
  if ( i0 )
  {
    if ( *((unsigned __int16 *)v9 + 363) - (unsigned int)*((unsigned __int16 *)v10 + 363) <= *((unsigned __int16 *)v10
                                                                                             + 364) )
    {
      v11 = i0->descriptor;
      v12 = Class_getDescriptorPtr((RBX::MotorFeature *)i0);
      return *((unsigned __int16 *)v11 + 363) - (unsigned int)*((unsigned __int16 *)v12 + 363) <= *((unsigned __int16 *)v12
                                                                                                  + 364);
    }
  }
  return result;
}


// Address: 0x16fa5c0 | Name: _ZN3RBX12MotorFeature4joinEPNS_8InstanceES2_
void __fastcall RBX::MotorFeature::join(RBX::Instance *i0, RBX::Instance *i1)
{
  RBX::Instance *v2; // r14
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v5; // ecx
  RBX::Hole *v6; // rbx
  RBX::VelocityMotor *v7; // [rsp+0h] [rbp-28h]
  volatile signed __int32 *v8; // [rsp+8h] [rbp-20h]

  v2 = i1;
  if ( RBX::MotorFeature::canJoin(i0, i1) )
  {
    descriptor = i0->descriptor;
    DescriptorPtr = Class_getDescriptorPtr((RBX::Hole *)i0);
    v5 = *((unsigned __int16 *)descriptor + 363) - *((unsigned __int16 *)DescriptorPtr + 363);
    v6 = (RBX::Hole *)i0;
    if ( v5 > *((unsigned __int16 *)DescriptorPtr + 364) )
      v6 = (RBX::Hole *)i1;
    if ( !i0 )
      v6 = (RBX::Hole *)i1;
    RBX::Creatable<RBX::Instance>::create<RBX::VelocityMotor>();
    RBX::VelocityMotor::setHole(v7, v6);
    if ( v6 != i0 )
      v2 = i0;
    RBX::Instance::setParentInternal(v7, v2, 0);
    if ( v8 && !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)())(*(_QWORD *)v8 + 16LL))();
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v8 + 24LL))();
    }
  }
}


// Address: 0x16fa6b0 | Name: _ZN3RBX13VelocityMotorC2Ev
void __fastcall RBX::VelocityMotor::VelocityMotor(RBX::VelocityMotor *this)
{
  RBX::MotorJoint *v1; // r15

  v1 = (RBX::MotorJoint *)operator new(0xF8u);
  RBX::MotorJoint::MotorJoint(v1);
  RBX::JointInstance::JointInstance(this, v1, "VelocityMotor");
  this->_vptr$EventSource = (int (**)(void))&off_28D6548;
  this->_vptr$Selectable = (int (**)(void))&off_28D66A8;
  this->_vptr$IJointOwner = (int (**)(void))&off_28D66F8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->requiresBothParts = 1;
  *(_OWORD *)&this->lastDesiredWorld = 0;
  this->RBX::ManagedWorldJointInstance::partAncestorChangedConnection[1].con.weak_slot.p_ = 0;
  this->_vptr$EventSource = (int (**)(void))off_28D5318;
  this->_vptr$Selectable = (int (**)(void))&off_28D5478;
  this->_vptr$IJointOwner = (int (**)(void))&off_28D54C8;
  this->hole = 0;
  this->holeAncestorChanged.con.weak_slot.p_ = 0;
}


// Address: 0x16fa790 | Name: _ZN3RBX13VelocityMotorD2Ev
void __fastcall RBX::VelocityMotor::~VelocityMotor(RBX::VelocityMotor *this)
{
  rbx::signals::slot_base *p; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  rbx::signals::slot_base *v4; // rdi
  rbx::signals::slot_base *v5; // rdi

  this->_vptr$EventSource = (int (**)(void))off_28D5318;
  this->_vptr$Selectable = (int (**)(void))&off_28D5478;
  this->_vptr$IJointOwner = (int (**)(void))&off_28D54C8;
  rbx::signals::connection::disconnect(&this->holeAncestorChanged.con);
  p = this->holeAncestorChanged.con.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  pi = this->hole.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  rbx::signals::connection::disconnect(&this->RBX::ManagedWorldJointInstance::partAncestorChangedConnection[1].con);
  v4 = this->RBX::ManagedWorldJointInstance::partAncestorChangedConnection[1].con.weak_slot.p_;
  if ( v4 && !_InterlockedSub(&v4->weak.v, 1u) )
    operator delete(v4);
  rbx::signals::connection::disconnect(&this->RBX::ManagedWorldJointInstance::partAncestorChangedConnection[0].con);
  v5 = this->RBX::ManagedWorldJointInstance::partAncestorChangedConnection[0].con.weak_slot.p_;
  if ( v5 && !_InterlockedSub(&v5->weak.v, 1u) )
    operator delete(v5);
  RBX::JointInstance::~JointInstance(this);
}


// Address: 0x16fa8a0 | Name: _ZN3RBX13VelocityMotorD0Ev
void __fastcall RBX::VelocityMotor::~VelocityMotor(RBX::VelocityMotor *this)
{
  RBX::VelocityMotor::~VelocityMotor(this);
  operator delete(this);
}


// Address: 0x16fa8c0 | Name: _ZN3RBX13VelocityMotor10motorJointEv
RBX::MotorJoint *__fastcall RBX::VelocityMotor::motorJoint(RBX::VelocityMotor *this)
{
  return (RBX::MotorJoint *)this->joint;
}


// Address: 0x16fa8d0 | Name: _ZNK3RBX13VelocityMotor10motorJointEv
const RBX::MotorJoint *__fastcall RBX::VelocityMotor::motorJoint(const RBX::VelocityMotor *this)
{
  return (const RBX::MotorJoint *)this->joint;
}


// Address: 0x16fa8e0 | Name: _ZN3RBX13VelocityMotor7setPartEiPNS_7FeatureE
void __fastcall RBX::VelocityMotor::setPart(RBX::VelocityMotor *this, int i, RBX::Feature *feature)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  RBX::Instance *parent; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  rbx::signals::slot_base *px; // rbp
  RBX::Joint *joint; // rdi
  RBX::Joint *v13; // rbx
  RBX::ManagedWorldJointInstance *v14; // r14
  RBX::IStage *currentStage; // rdi
  int v16; // eax
  RBX::IStage *v17; // rcx
  RBX::World *v18; // rdx
  RBX::CoordinateFrame v19; // [rsp+0h] [rbp-58h] BYREF

  if ( feature )
  {
    parent = feature->parent;
    if ( parent
      && (descriptor = parent->descriptor,
          DescriptorPtr = Class_getDescriptorPtr(0),
          *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)) )
    {
      px = parent[1].ancestryChangedSignal.head.px;
    }
    else
    {
      px = 0;
    }
    RBX::Feature::computeLocalCoordinateFrame(&v19, feature);
  }
  else
  {
    *(_OWORD *)&v19.rotation.elt[0][0] = 0x3F800000u;
    *(_OWORD *)&v19.rotation.elt[1][1] = 0x3F800000u;
    v19.rotation.elt[2][2] = 1.0;
    _mm_storel_ps((double *)&v19.translation.x, (__m128)0LL);
    v19.translation.z = 0.0;
    px = 0;
  }
  joint = this->joint;
  if ( *((rbx::signals::slot_base **)&joint->prim0 + i) != px )
  {
    (*((void (__fastcall **)(RBX::Joint *, _QWORD, rbx::signals::slot_base *, __int64, __int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))joint->_vptr$IPipelined
     + 4))(
      joint,
      (unsigned int)i,
      px,
      v3,
      v4,
      v5,
      *(_QWORD *)&v19.rotation.elt[0][0],
      *(_QWORD *)&v19.rotation.elt[0][2],
      *(_QWORD *)&v19.rotation.elt[1][1],
      *(_QWORD *)&v19.rotation.elt[2][0],
      LODWORD(v19.rotation.elt[2][2]));
    if ( px )
      RBX::Joint::setJointCoord(this->joint, i, &v19);
    if ( stru_2A5DB40.value )
    {
      v13 = this->joint;
      v14 = &this->RBX::ManagedWorldJointInstance;
      currentStage = v13->currentStage;
      if ( currentStage )
      {
        v16 = (*((__int64 (__fastcall **)(RBX::IStage *))currentStage->_vptr$IStage + 2))(currentStage);
        v17 = v13->currentStage;
        if ( v16 == 15 )
          v17 = v17->upstream;
        v18 = (RBX::World *)v17[1]._vptr$IStage;
      }
      else
      {
        v18 = 0;
      }
      RBX::ManagedWorldJointInstance::updateJointToWorld(v14, v13, v18, 1);
    }
  }
}


// Address: 0x16faa00 | Name: _ZN3RBX13VelocityMotor17onAncestorChangedERKNS_15AncestorChangedE
void __fastcall RBX::VelocityMotor::onAncestorChanged(RBX::VelocityMotor *this, const RBX::AncestorChanged *event)
{
  RBX::Instance *parent; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Feature *v6; // rdx
  RBX::World *v7; // r12
  RBX::Joint *joint; // rbx
  RBX::IStage *currentStage; // rdi
  int v10; // eax
  RBX::IStage *v11; // rcx
  RBX::World *v12; // rax
  RBX::World *v13; // r14
  RBX::Joint *v14; // rdi
  RBX::Joint *v15; // rbx
  RBX::IStage *v16; // rdi
  int v17; // eax
  RBX::IStage *v18; // rcx
  RBX::World *v19; // rdx
  RBX::Joint *v20; // rdi
  RBX::Joint *v21; // rbx
  RBX::IStage *v22; // rdi
  int v23; // eax
  RBX::IStage *v24; // rcx
  RBX::World *v25; // rdx

  RBX::JointInstance::onAncestorChanged(this, event);
  parent = this->parent;
  if ( parent )
  {
    descriptor = parent->descriptor;
    DescriptorPtr = Class_getDescriptorPtr((RBX::Feature *)this);
    v6 = 0;
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      v6 = (RBX::Feature *)parent;
  }
  else
  {
    v6 = 0;
  }
  v7 = 0;
  RBX::VelocityMotor::setPart(this, 0, v6);
  joint = this->joint;
  currentStage = joint->currentStage;
  if ( currentStage )
  {
    v10 = (*((__int64 (__fastcall **)(RBX::IStage *))currentStage->_vptr$IStage + 2))(currentStage);
    v11 = joint->currentStage;
    if ( v10 == 15 )
      v11 = v11->upstream;
    v7 = (RBX::World *)v11[1]._vptr$IStage;
  }
  v12 = RBX::WorldRoot::getWorldIfInWorldRootCheckRefactor(this);
  if ( v7 != v12 )
  {
    v13 = v12;
    if ( v7 )
    {
      if ( stru_2A5DB40.value )
        RBX::ManagedWorldJointInstance::updateJointToWorld(&this->RBX::ManagedWorldJointInstance, this->joint, 0, 1);
      else
        RBX::World::removeJoint(v7, this->joint);
      v14 = this->joint;
      if ( v14->prim0 )
      {
        (*((void (__fastcall **)(RBX::Joint *, _QWORD, _QWORD))v14->_vptr$IPipelined + 4))(v14, 0, 0);
        if ( stru_2A5DB40.value )
        {
          v15 = this->joint;
          v16 = v15->currentStage;
          if ( v16 )
          {
            v17 = (*((__int64 (__fastcall **)(RBX::IStage *))v16->_vptr$IStage + 2))(v16);
            v18 = v15->currentStage;
            if ( v17 == 15 )
              v18 = v18->upstream;
            v19 = (RBX::World *)v18[1]._vptr$IStage;
          }
          else
          {
            v19 = 0;
          }
          RBX::ManagedWorldJointInstance::updateJointToWorld(&this->RBX::ManagedWorldJointInstance, v15, v19, 1);
        }
      }
      v20 = this->joint;
      if ( v20->prim1 )
      {
        (*((void (__fastcall **)(RBX::Joint *, __int64, _QWORD))v20->_vptr$IPipelined + 4))(v20, 1, 0);
        if ( stru_2A5DB40.value )
        {
          v21 = this->joint;
          v22 = v21->currentStage;
          if ( v22 )
          {
            v23 = (*((__int64 (__fastcall **)(RBX::IStage *))v22->_vptr$IStage + 2))(v22);
            v24 = v21->currentStage;
            if ( v23 == 15 )
              v24 = v24->upstream;
            v25 = (RBX::World *)v24[1]._vptr$IStage;
          }
          else
          {
            v25 = 0;
          }
          RBX::ManagedWorldJointInstance::updateJointToWorld(&this->RBX::ManagedWorldJointInstance, v21, v25, 1);
        }
      }
    }
    if ( v13 )
    {
      if ( stru_2A5DB40.value )
        RBX::ManagedWorldJointInstance::updateJointToWorld(&this->RBX::ManagedWorldJointInstance, this->joint, v13, 0);
      else
        RBX::World::insertJoint(v13, this->joint, 1);
    }
  }
}


// Address: 0x16fac20 | Name: _Z22Class_getDescriptorPtrPN3RBX13VelocityMotorE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::VelocityMotor *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A38678;
  if ( !qword_2A38678 )
  {
    if ( !(_BYTE)byte_2A389C0 )
    {
      if ( __cxa_guard_acquire(&byte_2A389C0) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A38680,
          DescriptorPtr,
          "VelocityMotor",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A389B8._vptr$ICreator = (int (**)(void))&off_28D5B88;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A38688, &stru_2A389B8);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::VelocityMotor,true>::~ClassRegistrar,
          &unk_2A38680,
          &dso_handle);
        __cxa_guard_release(&byte_2A389C0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A38680;
    qword_2A38678 = (RBX::Reflection::ClassDescriptor *)&unk_2A38680;
  }
  return result;
}


// Address: 0x16fad80 | Name: _Z16Class_getNamePtrPN3RBX13VelocityMotorE
const RBX::Name *__fastcall Class_getNamePtr(RBX::VelocityMotor *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A389C8;
  if ( !qword_2A389C8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A389C8 = (RBX::VelocityMotor *)result;
  }
  return result;
}


// Address: 0x16fadb0 | Name: _Z22Class_getDescriptorPtrPN3RBX7FeatureE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Feature *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A389D8;
  if ( !qword_2A389D8 )
  {
    if ( !(_BYTE)byte_2A38D18 )
    {
      if ( __cxa_guard_acquire(&byte_2A38D18) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A389E0,
          v2,
          "Feature",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A389E0, &dso_handle);
        __cxa_guard_release(&byte_2A38D18);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A389E0;
    qword_2A389D8 = (RBX::Reflection::ClassDescriptor *)&unk_2A389E0;
  }
  return result;
}


// Address: 0x16faea0 | Name: _Z16Class_getNamePtrPN3RBX7FeatureE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Feature *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A38D20;
  if ( !qword_2A38D20 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A38D20 = result;
  }
  return result;
}


// Address: 0x16faed0 | Name: _Z22Class_getDescriptorPtrPN3RBX4HoleE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Hole *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A38D30;
  if ( !qword_2A38D30 )
  {
    if ( !(_BYTE)byte_2A39078 )
    {
      if ( __cxa_guard_acquire(&byte_2A39078) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::Feature *)&byte_2A39078);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A38D38,
          DescriptorPtr,
          "Hole",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A39070._vptr$ICreator = (int (**)(void))&off_28D5BB8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A38D40, &stru_2A39070);
        __cxa_atexit((void (*)(void *))RBX::ClassRegistrar<RBX::Hole,true>::~ClassRegistrar, &unk_2A38D38, &dso_handle);
        __cxa_guard_release(&byte_2A39078);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A38D38;
    qword_2A38D30 = (RBX::Reflection::ClassDescriptor *)&unk_2A38D38;
  }
  return result;
}


// Address: 0x16fb020 | Name: _Z16Class_getNamePtrPN3RBX4HoleE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Hole *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A39080;
  if ( !qword_2A39080 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A39080 = (RBX::Hole *)result;
  }
  return result;
}


// Address: 0x16fb050 | Name: _Z22Class_getDescriptorPtrPN3RBX12MotorFeatureE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::MotorFeature *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A39090;
  if ( !qword_2A39090 )
  {
    if ( !(_BYTE)byte_2A393D8 )
    {
      if ( __cxa_guard_acquire(&byte_2A393D8) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::Feature *)&byte_2A393D8);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A39098,
          DescriptorPtr,
          "MotorFeature",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A393D0._vptr$ICreator = (int (**)(void))&off_28D5C48;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A390A0, &stru_2A393D0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::MotorFeature,true>::~ClassRegistrar,
          &unk_2A39098,
          &dso_handle);
        __cxa_guard_release(&byte_2A393D8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A39098;
    qword_2A39090 = (RBX::Reflection::ClassDescriptor *)&unk_2A39098;
  }
  return result;
}


// Address: 0x16fb1a0 | Name: _Z16Class_getNamePtrPN3RBX12MotorFeatureE
const RBX::Name *__fastcall Class_getNamePtr(RBX::MotorFeature *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A393E0;
  if ( !qword_2A393E0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A393E0 = (RBX::MotorFeature *)result;
  }
  return result;
}


// Address: 0x16fb1d0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_7Feature5InOutEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::Feature::InOut>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Feature::InOut>::singleton();
}


// Address: 0x16fb1e0 | Name: j__ZN3RBX10Reflection8EnumDescINS_7Feature5InOutEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::Feature::InOut>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_7Feature5InOutEE9singletonEv();
}


// Address: 0x16fb1f0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_7Feature9LeftRightEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::Feature::LeftRight>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Feature::LeftRight>::singleton();
}


// Address: 0x16fb200 | Name: j__ZN3RBX10Reflection8EnumDescINS_7Feature9LeftRightEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::Feature::LeftRight>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_7Feature9LeftRightEE9singletonEv();
}


// Address: 0x16fb210 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_7Feature9TopBottomEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::Feature::TopBottom>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Feature::TopBottom>::singleton();
}


// Address: 0x16fb220 | Name: j__ZN3RBX10Reflection8EnumDescINS_7Feature9TopBottomEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::Feature::TopBottom>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_7Feature9TopBottomEE9singletonEv();
}


// Address: 0x16fb230 | Name: _ZN3RBX7FeatureD2Ev
void __fastcall RBX::Feature::~Feature(RBX::Feature *this)
{
  RBX::IAdornable::~IAdornable(&this->RBX::IAdornable);
  RBX::Instance::~Instance(this);
}


// Address: 0x16fef20 | Name: _GLOBAL__sub_I_Feature.cpp
void __cdecl GLOBAL__sub_I_Feature_cpp()
{
  RBX::VelocityMotor *v0; // rdi
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rbx
  const RBX::Reflection::Type *v2; // rax
  char *v3; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesc; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesd; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributese; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesf; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesg; // [rsp+0h] [rbp-78h]
  unsigned __int64 v12; // [rsp+28h] [rbp-50h]
  __int64 v13; // [rsp+38h] [rbp-40h]

  qword_2A38358 = (__int64)boost::system::generic_category();
  qword_2A38360 = (__int64)boost::system::generic_category();
  qword_2A38368 = (__int64)boost::system::system_category();
  LOBYTE(v12) = 0;
  LODWORD(v13) = 31;
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v2 = RBX::Reflection::RefType<RBX::Hole *>::singleton();
  *(_QWORD *)&attributes.flags = v13;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v12;
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A38370,
    DescriptorPtr,
    v2,
    "Hole",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A38370._vptr$Descriptor = (int (**)(void))&off_28D56F8;
  qword_2A383C0 = (__int64)&off_28D57B8;
  v3 = (char *)operator new(0x28u);
  *(_QWORD *)v3 = &off_28D5D18;
  *(_OWORD *)(v3 + 8) = (unsigned __int64)RBX::VelocityMotor::getHole;
  *(_OWORD *)(v3 + 24) = (unsigned __int64)RBX::VelocityMotor::setHole;
  qword_2A383C8 = (__int64)v3;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::VelocityMotor,RBX::Hole>::~RefPropDescriptor,
    &stru_2A38370,
    &dso_handle);
  LOBYTE(v12) = 0;
  LODWORD(v13) = 31;
  *(_QWORD *)&attributesa.flags = v12;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::VelocityMotor::setMaxVelocity;
  RBX::Reflection::PropDescriptor<RBX::VelocityMotor,float>::PropDescriptor<float (RBX::VelocityMotor::*)(void)const,void (RBX::VelocityMotor::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::VelocityMotor,float> *)&stru_2A383D0,
    "MaxVelocity",
    &stru_458781.gap0,
    RBX::VelocityMotor::getMaxVelocity,
    0,
    RBX::Security::Permissions::None,
    attributesa,
    0,
    v13);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A383D0,
    &dso_handle);
  LOBYTE(v12) = 0;
  LODWORD(v13) = 31;
  *(_QWORD *)&attributesb.flags = v12;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::VelocityMotor::setDesiredAngle;
  RBX::Reflection::PropDescriptor<RBX::VelocityMotor,float>::PropDescriptor<float (RBX::VelocityMotor::*)(void)const,void (RBX::VelocityMotor::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::VelocityMotor,float> *)&stru_2A38428,
    "DesiredAngle",
    &stru_458781.gap0,
    RBX::VelocityMotor::getDesiredAngle,
    0,
    RBX::Security::Permissions::None,
    attributesb,
    0,
    v13);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A38428,
    &dso_handle);
  LOBYTE(v12) = 0;
  LODWORD(v13) = 31;
  *(_QWORD *)&attributesc.flags = v12;
  attributesc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::VelocityMotor::setCurrentAngle;
  RBX::Reflection::PropDescriptor<RBX::VelocityMotor,float>::PropDescriptor<float (RBX::VelocityMotor::*)(void)const,void (RBX::VelocityMotor::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::VelocityMotor,float> *)&stru_2A38480,
    "CurrentAngle",
    &stru_458781.gap0,
    RBX::VelocityMotor::getCurrentAngle,
    0,
    RBX::Security::Permissions::None,
    attributesc,
    0,
    v13);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A38480,
    &dso_handle);
  LOBYTE(v12) = 0;
  LODWORD(v13) = 31;
  *(_QWORD *)&attributesd.flags = v12;
  attributesd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Feature::setFaceId;
  RBX::Reflection::EnumPropDescriptor<RBX::Feature,RBX::NormalId>::EnumPropDescriptor<RBX::NormalId (RBX::Feature::*)(void)const,void (RBX::Feature::*)(RBX::NormalId)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::Feature,RBX::NormalId> *)&stru_2A384D8,
    "FaceId",
    &stru_458781.gap0,
    RBX::Feature::getFaceId,
    0,
    RBX::Security::Permissions::None,
    attributesd,
    0,
    v13);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::Feature,RBX::NormalId>::~EnumPropDescriptor,
    &stru_2A384D8,
    &dso_handle);
  LOBYTE(v12) = 0;
  LODWORD(v13) = 31;
  *(_QWORD *)&attributese.flags = v12;
  attributese.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Feature::setTopBottom;
  RBX::Reflection::EnumPropDescriptor<RBX::Feature,RBX::Feature::TopBottom>::EnumPropDescriptor<RBX::Feature::TopBottom (RBX::Feature::*)(void)const,void (RBX::Feature::*)(RBX::Feature::TopBottom)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::Feature,RBX::Feature::TopBottom> *)&stru_2A38540,
    "TopBottom",
    &stru_458781.gap0,
    RBX::Feature::getTopBottom,
    0,
    RBX::Security::Permissions::None,
    attributese,
    0,
    v13);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::Feature,RBX::Feature::TopBottom>::~EnumPropDescriptor,
    &stru_2A38540,
    &dso_handle);
  LOBYTE(v12) = 0;
  LODWORD(v13) = 31;
  *(_QWORD *)&attributesf.flags = v12;
  attributesf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Feature::setLeftRight;
  RBX::Reflection::EnumPropDescriptor<RBX::Feature,RBX::Feature::LeftRight>::EnumPropDescriptor<RBX::Feature::LeftRight (RBX::Feature::*)(void)const,void (RBX::Feature::*)(RBX::Feature::LeftRight)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::Feature,RBX::Feature::LeftRight> *)&stru_2A385A8,
    "LeftRight",
    &stru_458781.gap0,
    RBX::Feature::getLeftRight,
    0,
    RBX::Security::Permissions::None,
    attributesf,
    0,
    v13);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::Feature,RBX::Feature::LeftRight>::~EnumPropDescriptor,
    &stru_2A385A8,
    &dso_handle);
  LOBYTE(v12) = 0;
  LODWORD(v13) = 31;
  *(_QWORD *)&attributesg.flags = v12;
  attributesg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Feature::setInOut;
  RBX::Reflection::EnumPropDescriptor<RBX::Feature,RBX::Feature::InOut>::EnumPropDescriptor<RBX::Feature::InOut (RBX::Feature::*)(void)const,void (RBX::Feature::*)(RBX::Feature::InOut)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::Feature,RBX::Feature::InOut> *)&stru_2A38610,
    "InOut",
    &stru_458781.gap0,
    RBX::Feature::getInOut,
    0,
    RBX::Security::Permissions::None,
    attributesg,
    0,
    v13);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::Feature,RBX::Feature::InOut>::~EnumPropDescriptor,
    &stru_2A38610,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_2);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_3);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_4);
  dword_2A393EC = 0;
  RBX::Reflection::EnumDesc<RBX::Feature::InOut>::singleton();
  dword_2A393F0 = 0;
  RBX::Reflection::EnumDesc<RBX::Feature::InOut>::singleton();
  dword_2A393F4 = 0;
  RBX::Reflection::EnumDesc<RBX::Feature::LeftRight>::singleton();
  dword_2A393F8 = 0;
  RBX::Reflection::EnumDesc<RBX::Feature::LeftRight>::singleton();
  dword_2A393FC = 0;
  RBX::Reflection::EnumDesc<RBX::Feature::TopBottom>::singleton();
  dword_2A39400 = 0;
  RBX::Reflection::EnumDesc<RBX::Feature::TopBottom>::singleton();
}


