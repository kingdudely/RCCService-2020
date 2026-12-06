// Address: 0x1706f90 | Name: _ZN3RBX9Explosion14setBlastRadiusEf
void __fastcall RBX::Explosion::setBlastRadius(RBX::Explosion *this, float a2, float _blastRadius)
{
  float v3; // xmm0_4

  v3 = fminf(100.0, fmaxf(0.0, a2));
  if ( this->blastRadius != v3 )
  {
    this->blastRadius = v3;
    RBX::Instance::raisePropertyChanged(this, &stru_2A39768);
  }
}


// Address: 0x1706fd0 | Name: _ZN3RBX9Explosion16setDestroyJointsEf
void __fastcall RBX::Explosion::setDestroyJoints(RBX::Explosion *this, float a2, float _destroyJointRadiusPercent)
{
  float v3; // xmm0_4

  v3 = fminf(1.0, fmaxf(0.0, a2));
  if ( this->destroyJointRadiusPercent != v3 )
  {
    this->destroyJointRadiusPercent = v3;
    RBX::Instance::raisePropertyChanged(this, &stru_2A397C0);
  }
}


// Address: 0x1707010 | Name: _ZN3RBX9Explosion16setExplosionTypeENS0_13ExplosionTypeE
void __fastcall RBX::Explosion::setExplosionType(RBX::Explosion *this, RBX::Explosion::ExplosionType value)
{
  if ( this->explosionType != value )
  {
    this->explosionType = value;
    RBX::Instance::raisePropertyChanged(this, &stru_2A39920);
  }
}


// Address: 0x1707030 | Name: _ZN3RBX10Reflection8EnumDescINS_9Explosion13ExplosionTypeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Explosion::ExplosionType>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Explosion::ExplosionType> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "ExplosionType");
  *(_QWORD *)this = &off_28D7E88;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28D7EC0, 2);
  RBX::Reflection::EnumDescriptor::_addLegacy(this, 2, "CratersAndDebris", 1);
}


// Address: 0x17070a0 | Name: _ZN3RBX9ExplosionC2Ev
void __fastcall RBX::Explosion::Explosion(RBX::Explosion *this)
{
  char v1; // [rsp+0h] [rbp-38h] BYREF
  char v2[8]; // [rsp+1h] [rbp-37h] BYREF
  char v3[3]; // [rsp+9h] [rbp-2Fh] BYREF
  int v4; // [rsp+Ch] [rbp-2Ch]
  void *ptr; // [rsp+10h] [rbp-28h]

  RBX::Instance::Instance(this);
  this->_vptr$EventSource = (int (**)(void))&off_28D86C8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$Selectable = (int (**)(void))&off_28931C8;
  *(_QWORD *)&this->index2d = -1;
  this->indexAll = -1;
  *(_OWORD *)&this->bucket = 0;
  this->_vptr$IStepped = (int (**)(void))&off_288D438;
  this->stepType = RBX::IStepped::StepType::StepType_Default;
  this->steppedConnection.con.weak_slot.p_ = 0;
  _InterlockedAdd(&dword_2A39CEC, 1u);
  RBX::Effect::Effect(&this->RBX::Effect);
  this->_vptr$EventSource = (int (**)(void))off_28D7EF0;
  this->_vptr$Selectable = (int (**)(void))&off_28D8048;
  this->_vptr$IStepped = (int (**)(void))&off_28D8098;
  this->_vptr$Effect = (int (**)(void))off_28D80C0;
  *(_OWORD *)&this->position.x = xmmword_3E99A0;
  *(_QWORD *)&this->blastPressure = 0x3F80000048F42400LL;
  this->visible = 1;
  this->explosionType = RBX::Explosion::ExplosionType::NO_DEBRIS;
  this->hitSignal.head.px = 0;
  strcpy(v3, "n");
  v3[2] = 0;
  v4 = 0;
  ptr = 0;
  v1 = 18;
  strcpy(v2, "Explosi");
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
  if ( byte_2CE5418 )
    FLog::FastLog(byte_2CE5418, "Explosion created - %p", this);
}


// Address: 0x17072b0 | Name: _ZN3RBX9ExplosionD2Ev
void __fastcall RBX::Explosion::~Explosion(RBX::Explosion *this)
{
  RBX::IAdornable *v2; // r14
  rbx::signals::slot_base *p; // rdi

  this->_vptr$EventSource = (int (**)(void))off_28D7EF0;
  v2 = &this->RBX::IAdornable;
  this->_vptr$Selectable = (int (**)(void))&off_28D8048;
  this->_vptr$IStepped = (int (**)(void))&off_28D8098;
  this->_vptr$Effect = (int (**)(void))off_28D80C0;
  if ( byte_2CE5418 )
    FLog::FastLog(byte_2CE5418, "Explosion destroyed - %p", this);
  rbx::signals::signal_base::~signal_base(&this->hitSignal);
  RBX::Effect::~Effect(&this->RBX::Effect);
  _InterlockedSub(&dword_2A39CEC, 1u);
  this->_vptr$IStepped = (int (**)(void))&off_288D438;
  rbx::signals::connection::disconnect(&this->steppedConnection.con);
  p = this->steppedConnection.con.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  RBX::IAdornable::~IAdornable(v2);
  RBX::Instance::~Instance(this);
}


// Address: 0x17073e0 | Name: _ZThn168_N3RBX9ExplosionD1Ev
void __fastcall `non-virtual thunk to'RBX::Explosion::~Explosion(RBX::Explosion *this)
{
  RBX::Explosion::~Explosion((RBX::Explosion *)((char *)this - 168));
}


// Address: 0x17073f0 | Name: _ZThn192_N3RBX9ExplosionD1Ev
void __fastcall `non-virtual thunk to'RBX::Explosion::~Explosion(RBX::Explosion *this)
{
  RBX::Explosion::~Explosion((RBX::Explosion *)((char *)this - 192));
}


// Address: 0x1707400 | Name: _ZN3RBX9ExplosionD0Ev
void __fastcall RBX::Explosion::~Explosion(RBX::Explosion *this)
{
  RBX::Explosion::~Explosion(this);
  operator delete(this);
}


// Address: 0x1707420 | Name: _ZThn168_N3RBX9ExplosionD0Ev
void __fastcall `non-virtual thunk to'RBX::Explosion::~Explosion(RBX::Explosion *this)
{
  RBX::Explosion::~Explosion((RBX::Explosion *)((char *)this - 168));
  operator delete((char *)this - 168);
}


// Address: 0x1707440 | Name: _ZThn192_N3RBX9ExplosionD0Ev
void __fastcall `non-virtual thunk to'RBX::Explosion::~Explosion(RBX::Explosion *this)
{
  RBX::Explosion::~Explosion((RBX::Explosion *)((char *)this - 192));
  operator delete((char *)this - 192);
}


// Address: 0x1707460 | Name: _ZNK3RBX9Explosion12visualRadiusEv
float __fastcall RBX::Explosion::visualRadius(const RBX::Explosion *this)
{
  return this->blastRadius;
}


// Address: 0x1707470 | Name: _ZNK3RBX9Explosion10killRadiusEv
float __fastcall RBX::Explosion::killRadius(const RBX::Explosion *this)
{
  return 0.0;
}


// Address: 0x1707480 | Name: _ZNK3RBX9Explosion20blastMaxObjectRadiusEv
float __fastcall RBX::Explosion::blastMaxObjectRadius(const RBX::Explosion *this)
{
  return this->blastRadius + this->blastRadius;
}


// Address: 0x1707490 | Name: _ZNK3RBX9Explosion19killMaxObjectRadiusEv
float __fastcall RBX::Explosion::killMaxObjectRadius(const RBX::Explosion *this)
{
  return this->blastRadius;
}


// Address: 0x17074a0 | Name: _ZN3RBX9Explosion11signalBlastERKNSt3__16vectorIN5boost10shared_ptrINS_12PartInstanceEEENS1_9allocatorIS6_EEEE
void __fastcall RBX::Explosion::signalBlast(
        RBX::Explosion *this,
        const std::vector<boost::shared_ptr<RBX::PartInstance>> *parts)
{
  __int64 v2; // rax
  __int64 v3; // rbp
  unsigned __int64 v4; // r12
  const RBX::Primitive *v5; // rbx
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  unsigned __int64 v7; // rdx
  float v8; // xmm1_4
  __m128 v9; // xmm0
  __int64 v10; // rax
  boost::detail::sp_counted_base *v11; // rax
  __m128 v12; // xmm0
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::Instance> args; // [rsp+8h] [rbp-40h] BYREF

  if ( this->hitSignal.head.px )
  {
    v2 = *(_QWORD *)parts;
    if ( *((_QWORD *)parts + 1) != *(_QWORD *)parts )
    {
      v3 = 0;
      v4 = 0;
      do
      {
        v5 = *(const RBX::Primitive **)(*(_QWORD *)(v2 + v3) + 232LL);
        if ( (float)(this->blastRadius + this->blastRadius) > (*(float (__fastcall **)(const RBX::Primitive *))(*(_QWORD *)v5 + 32LL))(v5) )
        {
          CoordinateFrame = RBX::Primitive::getCoordinateFrame(v5);
          v8 = CoordinateFrame->translation.y - this->position.y;
          v9 = _mm_sub_ps(
                 _mm_unpacklo_ps(
                   (__m128)LODWORD(CoordinateFrame->translation.x),
                   (__m128)LODWORD(CoordinateFrame->translation.z)),
                 _mm_unpacklo_ps((__m128)LODWORD(this->position.x), (__m128)LODWORD(this->position.z)));
          v10 = *(_QWORD *)parts;
          args.px = *(boost::shared_ptr<RBX::Instance>::element_type **)(*(_QWORD *)parts + v3);
          v11 = *(boost::detail::sp_counted_base **)(v10 + v3 + 8);
          args.pn.pi_ = v11;
          if ( v11 )
            _InterlockedAdd(&v11->use_count_, 1u);
          v12 = _mm_mul_ps(v9, v9);
          rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,float)>::operator()(
            &this->hitSignal,
            (boost::shared_ptr<RBX::Instance>)__PAIR128__(v7, &args),
            fsqrt(_mm_shuffle_ps(v12, v12, 229).m128_f32[0] + (float)((float)(v8 * v8) + v12.m128_f32[0])));
          pi = args.pn.pi_;
          if ( args.pn.pi_ && !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
        }
        ++v4;
        v2 = *(_QWORD *)parts;
        v3 += 16;
      }
      while ( v4 < (__int64)(*((_QWORD *)parts + 1) - *(_QWORD *)parts) >> 4 );
    }
  }
}


// Address: 0x1707640 | Name: _ZN3RBX9Explosion7doBlastEPNS_19MegaClusterInstanceERKNSt3__16vectorIN5boost10shared_ptrINS_12PartInstanceEEENS3_9allocatorIS8_EEEE
void __fastcall RBX::Explosion::doBlast(
        RBX::Explosion *this,
        RBX::MegaClusterInstance *terrain,
        const std::vector<boost::shared_ptr<RBX::PartInstance>> *parts)
{
  RBX::Explosion *v4; // r12
  __m128 destroyJointRadiusPercent_low; // xmm0
  __m128 v6; // xmm2
  __m128 v7; // xmm3
  float z; // xmm4_4
  __m128 v9; // xmm2
  __int64 v10; // rax
  __int64 v11; // rbx
  unsigned __int64 v12; // rbp
  RBX::PartInstance *v13; // r15
  RBX::Primitive *px; // rdi
  const std::vector<boost::shared_ptr<RBX::PartInstance>> *v15; // r14
  __int64 v16; // rax
  __int64 v17; // r15
  unsigned __int64 v18; // r13
  RBX::Primitive *v19; // rbx
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __m128 v21; // xmm0
  float v22; // xmm1_4
  float v23; // xmm2_4
  float v24; // xmm4_4
  __m128 v25; // xmm3
  __m128 v26; // xmm3
  float v27; // xmm1_4
  RBX::Humanoid *v28; // rax
  __m128 v29; // xmm2
  __m128 v30; // xmm1
  float v31; // xmm3_4
  const RBX::CoordinateFrame *v32; // r12
  __int64 v33; // rax
  __int64 v34; // r14
  float v35; // xmm5_4
  RBX::Solver::SolverRigidBody *v36; // rbp
  float v37; // xmm6_4
  float v38; // xmm7_4
  float v39; // xmm0_4
  float v40; // xmm1_4
  float v41; // xmm2_4
  float blastRadius; // xmm2_4
  float x; // xmm0_4
  float y; // xmm3_4
  char *v45; // r14
  char *v46; // rbp
  volatile signed __int32 *v47; // rbx
  void *v48; // rdi
  float blastPressure; // [rsp+0h] [rbp-C8h]
  float v50; // [rsp+4h] [rbp-C4h]
  RBX::World *v51; // [rsp+8h] [rbp-C0h]
  void *ptr[2]; // [rsp+10h] [rbp-B8h] BYREF
  __int64 v53; // [rsp+20h] [rbp-A8h]
  __m128 v54; // [rsp+30h] [rbp-98h]
  __m128 v55; // [rsp+40h] [rbp-88h]
  const std::vector<boost::shared_ptr<RBX::PartInstance>> *v56; // [rsp+58h] [rbp-70h]
  G3D::Array<RBX::Primitive *,10,32> found; // [rsp+60h] [rbp-68h] BYREF
  RBX::MegaClusterInstance *v58; // [rsp+70h] [rbp-58h]
  RBX::Explosion *v59; // [rsp+78h] [rbp-50h]
  RBX::Extents extents; // [rsp+80h] [rbp-48h] BYREF
  RBX::Vector3 v61; // 0:xmm0_8.8,8:xmm1_4.4

  if ( this->blastPressure > 0.0 )
  {
    v4 = this;
    v51 = RBX::WorldRoot::getWorldIfInWorldRootCheckRefactor(this);
    if ( v51 )
    {
      *(_OWORD *)ptr = 0;
      v53 = 0;
      destroyJointRadiusPercent_low = (__m128)LODWORD(this->destroyJointRadiusPercent);
      v56 = parts;
      v58 = terrain;
      if ( destroyJointRadiusPercent_low.m128_f32[0] < 1.0 && destroyJointRadiusPercent_low.m128_f32[0] > 0.0 )
      {
        destroyJointRadiusPercent_low.m128_f32[0] = destroyJointRadiusPercent_low.m128_f32[0] * this->blastRadius;
        v6 = _mm_shuffle_ps(destroyJointRadiusPercent_low, destroyJointRadiusPercent_low, 224);
        v7 = _mm_sub_ps((__m128)*(unsigned __int64 *)&this->position.x, v6);
        z = this->position.z;
        v9 = _mm_add_ps(v6, (__m128)*(unsigned __int64 *)&this->position.x);
        _mm_storel_ps((double *)&extents.low.x, v7);
        extents.low.z = z - destroyJointRadiusPercent_low.m128_f32[0];
        _mm_storel_ps((double *)&extents.high.x, v9);
        extents.high.z = destroyJointRadiusPercent_low.m128_f32[0] + z;
        found = 0;
        RBX::ContactManager::getPrimitivesTouchingExtents(*((RBX::ContactManager **)v51 + 98), &extents, 0, 0, &found);
        parts = (const std::vector<boost::shared_ptr<RBX::PartInstance>> *)ptr;
        RBX::PartInstance::primitivesToParts(&found, (std::vector<boost::shared_ptr<RBX::PartInstance>> *)ptr);
        RBX::Memory::deallocate(found.data);
        destroyJointRadiusPercent_low.m128_i32[0] = LODWORD(this->destroyJointRadiusPercent);
      }
      if ( destroyJointRadiusPercent_low.m128_f32[0] > 0.0 )
      {
        v10 = *(_QWORD *)parts;
        if ( *((_QWORD *)parts + 1) != *(_QWORD *)parts )
        {
          v11 = 0;
          v12 = 0;
          do
          {
            v13 = *(RBX::PartInstance **)(v10 + v11);
            px = v13->primitive.px;
            if ( *((_QWORD *)px + 17)
              && (float)(v4->blastRadius + v4->blastRadius) > (*(float (__fastcall **)(RBX::Primitive *))(*(_QWORD *)px + 32LL))(px)
              && !RBX::ForceField::partInForceField(v13) )
            {
              (*((void (__fastcall **)(RBX::PartInstance *))v13->_vptr$EventSource + 73))(v13);
            }
            ++v12;
            v10 = *(_QWORD *)parts;
            v11 += 16;
          }
          while ( v12 < (__int64)(*((_QWORD *)parts + 1) - *(_QWORD *)parts) >> 4 );
        }
        RBX::World::assemble(v51);
      }
      v15 = v56;
      v16 = *(_QWORD *)v56;
      if ( *((_QWORD *)v56 + 1) != *(_QWORD *)v56 )
      {
        v17 = 0;
        v18 = 0;
        v59 = v4;
        do
        {
          v19 = *(RBX::Primitive **)(*(_QWORD *)(v16 + v17) + 232LL);
          if ( *((_QWORD *)v19 + 17)
            && (float)(v4->blastRadius + v4->blastRadius) > (*(float (__fastcall **)(RBX::Primitive *))(*(_QWORD *)v19 + 32LL))(v19) )
          {
            RBX::World::ticklePrimitive(v51, v19, 1);
            CoordinateFrame = RBX::Primitive::getCoordinateFrame(v19);
            v21 = _mm_sub_ps(
                    (__m128)*(unsigned __int64 *)&CoordinateFrame->translation.x,
                    (__m128)*(unsigned __int64 *)&v4->position.x);
            v22 = CoordinateFrame->translation.z - v4->position.z;
            LODWORD(v23) = _mm_shuffle_ps(v21, v21, 229).m128_u32[0];
            v24 = 0.0;
            if ( v21.m128_f32[0] != 0.0 || v23 != 0.0 || (v25 = *(__m128 *)&up.x, v22 != 0.0) )
            {
              v26 = (__m128)0x3F800000u;
              v26.m128_f32[0] = 1.0
                              / fsqrt(
                                  (float)(v22 * v22)
                                + (float)((float)(v23 * v23) + (float)(v21.m128_f32[0] * v21.m128_f32[0])));
              v27 = v22 * v26.m128_f32[0];
              v25 = _mm_mul_ps(_mm_shuffle_ps(v26, v26, 224), v21);
              v24 = v27;
            }
            v54.m128_f32[0] = v24;
            v55 = v25;
            v50 = (*(float (__fastcall **)(RBX::Primitive *))(*(_QWORD *)v19 + 32LL))(v19);
            blastPressure = v4->blastPressure;
            v28 = RBX::Humanoid::humanoidFromBodyPart(*(RBX::Instance **)(*(_QWORD *)v15 + v17));
            v29 = v55;
            v30 = _mm_shuffle_ps(v55, v55, 229);
            v29.m128_f32[0] = (float)((float)(v55.m128_f32[0] * blastPressure) * (float)(v50 * v50)) * 0.00021929825;
            v30.m128_f32[0] = (float)((float)(v30.m128_f32[0] * blastPressure) * (float)(v50 * v50)) * 0.00021929825;
            v31 = (float)((float)(v50 * v50) * (float)(v54.m128_f32[0] * blastPressure)) * 0.00021929825;
            if ( v28 )
            {
              *((_BYTE *)v28 + 734) = 1;
              *((float *)v28 + 184) = *((float *)v28 + 184) + v29.m128_f32[0];
              *((float *)v28 + 185) = *((float *)v28 + 185) + v30.m128_f32[0];
              *((float *)v28 + 186) = *((float *)v28 + 186) + v31;
            }
            v54 = v29;
            v55 = v30;
            v32 = RBX::Primitive::getCoordinateFrame(v19);
            v33 = *((_QWORD *)v19 + 25);
            v34 = *(_QWORD *)(v33 + 64);
            v35 = v55.m128_f32[0];
            if ( v34 )
            {
              v36 = *(RBX::Solver::SolverRigidBody **)(v33 + 64);
              if ( *(_BYTE *)(v34 + 1) )
              {
                RBX::Solver::SolverRigidBody::update(*(RBX::Solver::SolverRigidBody **)(v33 + 64));
                v36 = *(RBX::Solver::SolverRigidBody **)(*((_QWORD *)v19 + 25) + 64LL);
                v35 = v55.m128_f32[0];
              }
              v37 = v54.m128_f32[0];
              *(float *)(v34 + 264) = *(float *)(v34 + 264) + v54.m128_f32[0];
              *(float *)(v34 + 268) = *(float *)(v34 + 268) + v35;
              v38 = v31;
              *(float *)(v34 + 272) = *(float *)(v34 + 272) + v31;
              v39 = v32->translation.x - *(float *)(v34 + 60);
              v40 = v32->translation.y - *(float *)(v34 + 64);
              v41 = v32->translation.z - *(float *)(v34 + 68);
              *(float *)(v34 + 276) = (float)((float)(v31 * v40) - (float)(v35 * v41)) + *(float *)(v34 + 276);
              *(float *)(v34 + 280) = (float)((float)(v41 * v37) - (float)(v31 * v39)) + *(float *)(v34 + 280);
              *(float *)(v34 + 284) = (float)((float)(v39 * v35) - (float)(v40 * v37)) + *(float *)(v34 + 284);
            }
            else
            {
              v36 = 0;
              v37 = v54.m128_f32[0];
              v38 = v31;
            }
            v4 = v59;
            v15 = v56;
            if ( v36 )
            {
              if ( v36->dirty )
              {
                RBX::Solver::SolverRigidBody::update(v36);
                v38 = v31;
                v37 = v54.m128_f32[0];
                v35 = v55.m128_f32[0];
              }
              v36->rotationalImpulse.x = (float)((float)(v37 * 0.5) * v50) + v36->rotationalImpulse.x;
              v36->rotationalImpulse.y = (float)((float)(v35 * 0.5) * v50) + v36->rotationalImpulse.y;
              v36->rotationalImpulse.z = (float)((float)(v38 * 0.5) * v50) + v36->rotationalImpulse.z;
            }
          }
          ++v18;
          v16 = *(_QWORD *)v15;
          v17 += 16;
        }
        while ( v18 < (__int64)(*((_QWORD *)v15 + 1) - *(_QWORD *)v15) >> 4 );
      }
      if ( v58 )
      {
        if ( v4->explosionType )
        {
          blastRadius = v4->blastRadius;
          v61.z = v4->position.z;
          if ( (float)(blastRadius + v61.z) > -128000.0 )
          {
            x = v4->position.x;
            if ( (float)(blastRadius + x) > -128000.0 )
            {
              y = v4->position.y;
              if ( (float)(blastRadius + y) > -128000.0
                && (float)(x - blastRadius) < 128004.0
                && (float)(y - blastRadius) < 128004.0
                && (float)(v61.z - blastRadius) < 128004.0 )
              {
                *(_QWORD *)&v61.x = *(_QWORD *)&v4->position.x;
                RBX::MegaClusterInstance::fillBallInternal(v58, v61, blastRadius, RBX::PartMaterial::AIR_MATERIAL, 1);
              }
            }
          }
        }
      }
      v45 = (char *)ptr[0];
      if ( ptr[0] )
      {
        v46 = (char *)ptr[1];
        if ( ptr[1] == ptr[0] )
        {
          v48 = ptr[0];
        }
        else
        {
          do
          {
            v47 = (volatile signed __int32 *)*((_QWORD *)v46 - 1);
            if ( v47 && !_InterlockedSub(v47 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v47 + 16LL))(v47);
              if ( !_InterlockedSub(v47 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v47 + 24LL))(v47);
            }
            v46 -= 16;
          }
          while ( v45 != v46 );
          v48 = ptr[0];
        }
        ptr[1] = v45;
        operator delete(v48);
      }
    }
  }
}


// Address: 0x1707df0 | Name: _ZN3RBX9Explosion6doKillEv
void __fastcall RBX::Explosion::doKill(RBX::Explosion *this)
{
  ;
}


// Address: 0x1707e00 | Name: _ZNK3RBX9Explosion12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::Explosion::askSetParent(const RBX::Explosion *this, const RBX::Instance *instance)
{
  return 1;
}


// Address: 0x1707e10 | Name: _ZN3RBX9Explosion9onSteppedERKNS_7SteppedE
void __fastcall RBX::Explosion::onStepped(RBX::Explosion *this, const RBX::Stepped *event)
{
  float blastRadius; // xmm0_4
  RBX::World *v4; // rax
  __m128 blastRadius_low; // xmm1
  __m128 v6; // xmm3
  __m128 v7; // xmm4
  float v8; // xmm5_4
  __m128 v9; // xmm3
  const RBX::WorldRoot *v10; // rax
  RBX::Instance *Terrain; // rsi
  boost::detail::function::vtable_base *vtable; // r14
  boost::detail::function::vtable_base *obj_ptr; // rbx
  volatile signed __int32 *manager; // r12
  boost::detail::function::vtable_base *v15; // rdi
  double v16; // xmm0_8
  RBX::Instance *parent; // rax
  RBX::Explosion *v18; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::TimerService *v21; // rax
  RBX::TimerService *v22; // r14
  boost::shared_ptr<RBX::Explosion> v23; // rax
  volatile signed __int32 *v24; // rbx
  void **p_obj_ptr; // rsi
  void (__fastcall *v26)(boost::shared_ptr<RBX::Explosion>::element_type **, boost::shared_ptr<RBX::Explosion>::element_type **, __int64); // rax
  volatile signed __int32 *v27; // rbx
  boost::function0<void>_0 ptr; // [rsp+0h] [rbp-98h] BYREF
  boost::shared_ptr<RBX::Explosion>::element_type *px; // [rsp+20h] [rbp-78h] BYREF
  volatile signed __int32 *v30; // [rsp+28h] [rbp-70h]
  double seconds; // [rsp+38h] [rbp-60h]
  G3D::Array<RBX::Primitive *,10,32> found; // [rsp+40h] [rbp-58h] BYREF
  boost::shared_ptr<RBX::Explosion>::element_type *v33; // [rsp+50h] [rbp-48h]
  volatile signed __int32 *v34; // [rsp+58h] [rbp-40h]
  RBX::Extents extents; // [rsp+60h] [rbp-38h] BYREF

  rbx::signals::connection::disconnect(&this->steppedConnection.con);
  blastRadius = this->blastRadius;
  if ( blastRadius > 0.0 )
  {
    v4 = RBX::WorldRoot::getWorldIfInWorldRootCheckRefactor(this);
    if ( v4 )
    {
      blastRadius_low = (__m128)LODWORD(this->blastRadius);
      v6 = _mm_shuffle_ps(blastRadius_low, blastRadius_low, 224);
      v7 = _mm_sub_ps((__m128)*(unsigned __int64 *)&this->position.x, v6);
      v8 = this->position.z - blastRadius_low.m128_f32[0];
      v9 = _mm_add_ps(v6, (__m128)*(unsigned __int64 *)&this->position.x);
      blastRadius_low.m128_f32[0] = blastRadius_low.m128_f32[0] + this->position.z;
      _mm_storel_ps((double *)&extents.low.x, v7);
      extents.low.z = v8;
      _mm_storel_ps((double *)&extents.high.x, v9);
      LODWORD(extents.high.z) = blastRadius_low.m128_i32[0];
      found = 0;
      RBX::ContactManager::getPrimitivesTouchingExtents(*((RBX::ContactManager **)v4 + 98), &extents, 0, 0, &found);
      memset(&ptr, 0, 24);
      RBX::PartInstance::primitivesToParts(&found, (std::vector<boost::shared_ptr<RBX::PartInstance>> *)&ptr);
      RBX::Explosion::signalBlast(this, (const std::vector<boost::shared_ptr<RBX::PartInstance>> *)&ptr);
      v10 = RBX::WorldRoot::getConstWorldRootIfInWorldRootCheckRefactor(this);
      Terrain = RBX::WorldRoot::getTerrain(v10);
      RBX::Explosion::doBlast(
        this,
        (RBX::MegaClusterInstance *)Terrain,
        (const std::vector<boost::shared_ptr<RBX::PartInstance>> *)&ptr);
      vtable = ptr.vtable;
      if ( ptr.vtable )
      {
        obj_ptr = (boost::detail::function::vtable_base *)ptr.functor.obj_ptr;
        if ( ptr.functor.obj_ptr == ptr.vtable )
        {
          v15 = ptr.vtable;
        }
        else
        {
          do
          {
            manager = (volatile signed __int32 *)obj_ptr[-1].manager;
            if ( manager )
            {
              if ( !_InterlockedSub(manager + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)manager + 16LL))(manager);
                if ( !_InterlockedSub(manager + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)manager + 24LL))(manager);
              }
            }
            obj_ptr -= 2;
          }
          while ( vtable != obj_ptr );
          v15 = ptr.vtable;
        }
        ptr.functor.obj_ptr = vtable;
        operator delete(v15);
      }
      RBX::Memory::deallocate(found.data);
    }
    blastRadius = this->blastRadius;
  }
  if ( blastRadius >= 1.0 )
    v16 = (float)((float)(-1.0 / blastRadius) + 3.0);
  else
    v16 = 3.0;
  seconds = v16;
  parent = this->parent;
  if ( parent )
  {
    do
    {
      v18 = (RBX::Explosion *)parent;
      parent = parent->parent;
    }
    while ( parent );
  }
  else
  {
    v18 = this;
  }
  descriptor = v18->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( v18
    && *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
    && (v21 = RBX::ServiceProvider::create<RBX::TimerService>((const RBX::ServiceProvider *)v18)) != 0 )
  {
    v22 = v21;
    v23 = RBX::shared_from<RBX::Explosion>(this);
    ptr.functor.bound_memfunc_ptr.obj_ptr = 0;
    v23.px = v33;
    v24 = v34;
    if ( v34 )
    {
      _InterlockedAdd(v34 + 2, 1u);
      _InterlockedAdd(v24 + 2, 1u);
      _InterlockedAdd(v24 + 2, 1u);
      _InterlockedAdd(v24 + 2, 1u);
      px = v23.px;
      v30 = v24;
      _InterlockedAdd(v24 + 2, 1u);
      if ( !_InterlockedSub(v24 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Explosion *, boost::detail::sp_counted_base *))(*(_QWORD *)v24 + 16LL))(
          v24,
          this,
          v23.pn.pi_);
        if ( !_InterlockedSub(v24 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
      }
      if ( !_InterlockedSub(v24 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Explosion *, boost::detail::sp_counted_base *))(*(_QWORD *)v24 + 16LL))(
          v24,
          this,
          v23.pn.pi_);
        if ( !_InterlockedSub(v24 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
      }
      if ( !_InterlockedSub(v24 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Explosion *, boost::detail::sp_counted_base *))(*(_QWORD *)v24 + 16LL))(
          v24,
          this,
          v23.pn.pi_);
        if ( !_InterlockedSub(v24 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
      }
      ptr.functor.bound_memfunc_ptr.obj_ptr = off_28D8138;
      if ( !_InterlockedSub(v24 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Explosion *, boost::detail::sp_counted_base *))(*(_QWORD *)v24 + 16LL))(
          v24,
          this,
          v23.pn.pi_);
        if ( !_InterlockedSub(v24 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
      }
    }
    else
    {
      px = v33;
      v30 = 0;
      ptr.functor.bound_memfunc_ptr.obj_ptr = off_28D8138;
    }
    p_obj_ptr = &ptr.functor.bound_memfunc_ptr.obj_ptr;
    RBX::TimerService::delay(v22, ptr, seconds);
    if ( ptr.functor.bound_memfunc_ptr.obj_ptr )
    {
      if ( (*(&ptr.functor.data + 16) & 1) == 0 )
      {
        v26 = *(void (__fastcall **)(boost::shared_ptr<RBX::Explosion>::element_type **, boost::shared_ptr<RBX::Explosion>::element_type **, __int64))((unsigned __int64)ptr.functor.bound_memfunc_ptr.obj_ptr & 0xFFFFFFFFFFFFFFFELL);
        if ( v26 )
        {
          p_obj_ptr = (void **)&px;
          v26(&px, &px, 2);
        }
      }
      ptr.functor.bound_memfunc_ptr.obj_ptr = 0;
    }
    v27 = v34;
    if ( v34 && !_InterlockedSub(v34 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, void **))(*(_QWORD *)v27 + 16LL))(v27, p_obj_ptr);
      if ( !_InterlockedSub(v27 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
    }
  }
  else
  {
    RBX::Instance::setParentInternal(this, 0, 0);
  }
}


// Address: 0x17082e0 | Name: _ZThn168_N3RBX9Explosion9onSteppedERKNS_7SteppedE
void __fastcall `non-virtual thunk to'RBX::Explosion::onStepped(RBX::Explosion *this, const RBX::Stepped *event)
{
  RBX::Explosion::onStepped((RBX::Explosion *)((char *)this - 168), event);
}


// Address: 0x17082f0 | Name: _ZN3RBX9Explosion13render3dAdornEPNS_5AdornE
void __fastcall RBX::Explosion::render3dAdorn(RBX::Explosion *this, RBX::Adorn *adorn)
{
  float blastRadius; // eax
  _OWORD v3[2]; // [rsp+0h] [rbp-48h] BYREF
  int v4; // [rsp+20h] [rbp-28h]
  RBX::Vector3 position; // [rsp+24h] [rbp-24h]

  v3[0] = 0x3F800000u;
  v3[1] = 0x3F800000u;
  v4 = 1065353216;
  position = this->position;
  (*(void (__fastcall **)(RBX::Adorn *, _OWORD *))(*(_QWORD *)adorn + 176LL))(adorn, v3);
  blastRadius = this->blastRadius;
  DWORD2(v3[0]) = 0;
  *(_QWORD *)&v3[0] = 0;
  *((float *)v3 + 3) = blastRadius;
  (*(void (__fastcall **)(RBX::Adorn *, _OWORD *))(*(_QWORD *)adorn + 224LL))(adorn, v3);
}


// Address: 0x1708370 | Name: _ZThn128_N3RBX9Explosion13render3dAdornEPNS_5AdornE
void __fastcall `non-virtual thunk to'RBX::Explosion::render3dAdorn(RBX::Explosion *this, RBX::Adorn *adorn)
{
  int pi_high; // eax
  _OWORD v3[2]; // [rsp+0h] [rbp-48h] BYREF
  int v4; // [rsp+20h] [rbp-28h]
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >::element_type *px; // [rsp+24h] [rbp-24h]
  int pi; // [rsp+2Ch] [rbp-1Ch]

  v3[0] = 0x3F800000u;
  v3[1] = 0x3F800000u;
  v4 = 1065353216;
  pi = (int)this->children.object.pn.pi_;
  px = this->children.object.px;
  (*(void (__fastcall **)(RBX::Adorn *, _OWORD *))(*(_QWORD *)adorn + 176LL))(adorn, v3);
  pi_high = HIDWORD(this->children.object.pn.pi_);
  DWORD2(v3[0]) = 0;
  *(_QWORD *)&v3[0] = 0;
  HIDWORD(v3[0]) = pi_high;
  (*(void (__fastcall **)(RBX::Adorn *, _OWORD *))(*(_QWORD *)adorn + 224LL))(adorn, v3);
}


// Address: 0x17083f0 | Name: _Z22Class_getDescriptorPtrPN3RBX9ExplosionE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Explosion *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A39988;
  if ( !qword_2A39988 )
  {
    if ( !(_BYTE)byte_2A39CD0 )
    {
      if ( __cxa_guard_acquire(&byte_2A39CD0) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A39990,
          v2,
          "Explosion",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A39CC8._vptr$ICreator = (int (**)(void))&off_28D8298;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A39998, &stru_2A39CC8);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Explosion,true>::~ClassRegistrar,
          &unk_2A39990,
          &dso_handle);
        __cxa_guard_release(&byte_2A39CD0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A39990;
    qword_2A39988 = (RBX::Reflection::ClassDescriptor *)&unk_2A39990;
  }
  return result;
}


// Address: 0x1708540 | Name: _Z16Class_getNamePtrPN3RBX9ExplosionE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Explosion *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A39CD8;
  if ( !qword_2A39CD8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A39CD8 = (RBX::Explosion *)result;
  }
  return result;
}


// Address: 0x1708570 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_9Explosion13ExplosionTypeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::Explosion::ExplosionType>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Explosion::ExplosionType>::singleton();
}


// Address: 0x1708580 | Name: j__ZN3RBX10Reflection8EnumDescINS_9Explosion13ExplosionTypeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::Explosion::ExplosionType>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_9Explosion13ExplosionTypeEE9singletonEv();
}


// Address: 0x170a7d0 | Name: _GLOBAL__sub_I_Explosion.cpp
void __cdecl GLOBAL__sub_I_Explosion_cpp()
{
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsb; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsc; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsd; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagse; // [rsp+0h] [rbp-78h]
  unsigned __int64 v6; // [rsp+28h] [rbp-50h]
  __int64 v7; // [rsp+38h] [rbp-40h]

  qword_2A39750 = (__int64)boost::system::generic_category();
  qword_2A39758 = (__int64)boost::system::generic_category();
  qword_2A39760 = (__int64)boost::system::system_category();
  LOBYTE(v6) = 0;
  LODWORD(v7) = 31;
  *(_QWORD *)&flags.flags = v6;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Explosion::setBlastRadius;
  RBX::Reflection::PropDescriptor<RBX::Explosion,float>::PropDescriptor<float (RBX::Explosion::*)(void)const,void (RBX::Explosion::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Explosion,float> *)&stru_2A39768,
    "BlastRadius",
    &stru_458781.gap0,
    RBX::Explosion::getBlastRadius,
    0,
    RBX::Security::Permissions::None,
    flags,
    0,
    v7);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A39768,
    &dso_handle);
  LOBYTE(v6) = 0;
  LODWORD(v7) = 31;
  *(_QWORD *)&flagsa.flags = v6;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Explosion::setDestroyJoints;
  RBX::Reflection::PropDescriptor<RBX::Explosion,float>::PropDescriptor<float (RBX::Explosion::*)(void)const,void (RBX::Explosion::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Explosion,float> *)&stru_2A397C0,
    "DestroyJointRadiusPercent",
    &stru_458781.gap0,
    RBX::Explosion::getDestroyJoints,
    0,
    RBX::Security::Permissions::None,
    flagsa,
    0,
    v7);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A397C0,
    &dso_handle);
  LOBYTE(v6) = 0;
  LODWORD(v7) = 31;
  *(_QWORD *)&flagsb.flags = v7;
  flagsb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v6;
  RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundProp<RBX::Explosion>(
    &stru_2A39818,
    "BlastPressure",
    &stru_458781.gap0,
    (float *)&inputbuff.encodingTable[11],
    RBX::Security::Permissions::None,
    flagsb);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A39818,
    &dso_handle);
  LOBYTE(v6) = 0;
  LODWORD(v7) = 31;
  *(_QWORD *)&flagsc.flags = v7;
  flagsc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v6;
  RBX::Reflection::BoundProp<G3D::Vector3,(RBX::Reflection::Mutability)1>::BoundProp<RBX::Explosion>(
    &stru_2A39870,
    (const char *)&stru_42B8FD,
    &stru_458781.gap0,
    (G3D::Vector3 *)&inputbuff.encodingTable[10],
    RBX::Security::Permissions::None,
    flagsc);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &stru_2A39870,
    &dso_handle);
  LOBYTE(v6) = 0;
  LODWORD(v7) = 31;
  *(_QWORD *)&flagsd.flags = v7;
  flagsd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v6;
  RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::Explosion>(
    &stru_2A398C8,
    "Visible",
    &stru_458781.gap0,
    (bool *)&inputbuff.encodingTable[11].bitLength,
    RBX::Security::Permissions::None,
    flagsd);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A398C8,
    &dso_handle);
  LOBYTE(v6) = 0;
  LODWORD(v7) = 31;
  *(_QWORD *)&flagse.flags = v6;
  flagse.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Explosion::setExplosionType;
  RBX::Reflection::EnumPropDescriptor<RBX::Explosion,RBX::Explosion::ExplosionType>::EnumPropDescriptor<RBX::Explosion::ExplosionType (RBX::Explosion::*)(void)const,void (RBX::Explosion::*)(RBX::Explosion::ExplosionType)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::Explosion,RBX::Explosion::ExplosionType> *)&stru_2A39920,
    "ExplosionType",
    &stru_458781.gap0,
    RBX::Explosion::getExplosionType,
    0,
    RBX::Security::Permissions::None,
    flagse,
    0,
    v7);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::Explosion,RBX::Explosion::ExplosionType>::~EnumPropDescriptor,
    &stru_2A39920,
    &dso_handle);
  LOBYTE(v6) = 0;
  RBX::Reflection::EventDesc<RBX::Explosion,void ()(boost::shared_ptr<RBX::Instance>,float),rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,float)>,rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,float)> RBX::Explosion::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Explosion,void (boost::shared_ptr<RBX::Instance>,float),rbx::signal<void (boost::shared_ptr<RBX::Instance>,float)>,rbx::signal<void (boost::shared_ptr<RBX::Instance>,float)> RBX::Explosion::*> *)&unk_285E820,
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>,float)> *)&inputbuff.encodingTable[12],
    "Hit",
    "part",
    "distance",
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)v6);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285E820, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
  dword_2A39CE4 = 0;
  RBX::Reflection::EnumDesc<RBX::Explosion::ExplosionType>::singleton();
  dword_2A39CE8 = 0;
  RBX::Reflection::EnumDesc<RBX::Explosion::ExplosionType>::singleton();
}


