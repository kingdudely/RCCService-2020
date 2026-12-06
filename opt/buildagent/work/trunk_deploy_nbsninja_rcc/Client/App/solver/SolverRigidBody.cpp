// Address: 0x11f0930 | Name: _ZN3RBX6Solver15SolverRigidBody30singletonStaticSolverRigidBodyEv
RBX::Solver::SolverRigidBody *__cdecl RBX::Solver::SolverRigidBody::singletonStaticSolverRigidBody()
{
  RBX::Solver::SolverRigidBody *result; // rax
  char *v1; // rbx
  RBX::Body *v2; // r14

  result = (RBX::Solver::SolverRigidBody *)qword_2A11060;
  if ( !qword_2A11060 )
  {
    v1 = (char *)operator new(0x128u);
    v2 = (RBX::Body *)operator new(0x120u);
    RBX::Body::Body(v2);
    *(_WORD *)v1 = 256;
    *((_QWORD *)v1 + 1) = v2;
    *(_OWORD *)(v1 + 24) = 0x3F800000u;
    *(_OWORD *)(v1 + 40) = 0x3F800000u;
    *((_DWORD *)v1 + 14) = 1065353216;
    *(_OWORD *)(v1 + 92) = 0;
    *(_OWORD *)(v1 + 76) = 0;
    *(_OWORD *)(v1 + 60) = 0;
    *((_DWORD *)v1 + 35) = unk_58DF8C;
    *(_OWORD *)(v1 + 124) = unk_58DF7C;
    *(_OWORD *)(v1 + 108) = unk_58DF6C;
    _mm_storel_ps((double *)v1 + 18, (__m128)0LL);
    *((_DWORD *)v1 + 38) = 0;
    *(_OWORD *)(v1 + 172) = unk_58DF7C;
    *(_OWORD *)(v1 + 156) = unk_58DF6C;
    *((_DWORD *)v1 + 47) = unk_58DF8C;
    *((_DWORD *)v1 + 57) = 0;
    *(_OWORD *)(v1 + 268) = 0;
    *(_OWORD *)(v1 + 252) = 0;
    *(_OWORD *)(v1 + 236) = 0;
    *(_QWORD *)(v1 + 284) = 0;
    *((_DWORD *)v1 + 56) = unk_58DF8C;
    *((_OWORD *)v1 + 13) = unk_58DF7C;
    *((_OWORD *)v1 + 12) = unk_58DF6C;
    *((_QWORD *)v1 + 2) = v2->uid;
    if ( stru_2A11018.value )
    {
      RBX::StandardOut::printf(MESSAGE_INFO, "SolverRigidBody Created, new Count: %d", ++dword_2A11068);
      v2 = (RBX::Body *)*((_QWORD *)v1 + 1);
    }
    qword_2A11060 = (__int64)v1;
    RBX::Body::setUID(v2, 0);
    result = (RBX::Solver::SolverRigidBody *)qword_2A11060;
    *(_BYTE *)(*(_QWORD *)(qword_2A11060 + 8) + 85LL) = 1;
  }
  return result;
}


// Address: 0x11f0ab0 | Name: _ZN3RBX6Solver15SolverRigidBody14maxDebugTorqueEv
float __cdecl RBX::Solver::SolverRigidBody::maxDebugTorque()
{
  return *(float *)&dword_285AB90;
}


// Address: 0x11f0ac0 | Name: _ZN3RBX6Solver15SolverRigidBody13maxDebugForceEv
float __cdecl RBX::Solver::SolverRigidBody::maxDebugForce()
{
  return *(float *)&dword_285AB94;
}


// Address: 0x11f0ad0 | Name: _ZN3RBX6Solver15SolverRigidBody21maxDebugLinearImpulseEv
float __cdecl RBX::Solver::SolverRigidBody::maxDebugLinearImpulse()
{
  return *(float *)&dword_285AB98;
}


// Address: 0x11f0ae0 | Name: _ZN3RBX6Solver15SolverRigidBody25maxDebugRotationalImpulseEv
float __cdecl RBX::Solver::SolverRigidBody::maxDebugRotationalImpulse()
{
  return *(float *)&dword_285AB9C;
}


// Address: 0x11f0af0 | Name: _ZN3RBX6Solver15SolverRigidBodyC2EPNS_4BodyE
void __fastcall RBX::Solver::SolverRigidBody::SolverRigidBody(RBX::Solver::SolverRigidBody *this, RBX::Body *body)
{
  *(_WORD *)&this->inSolver = 256;
  this->body = body;
  *(_OWORD *)&this->pv.position.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&this->pv.position.rotation.elt[1][1] = 0x3F800000u;
  this->pv.position.rotation.elt[2][2] = 1.0;
  *(_OWORD *)&this->pv.velocity.rotational.z = 0;
  *(_OWORD *)&this->pv.velocity.linear.y = 0;
  *(_OWORD *)&this->pv.position.translation.x = 0;
  this->momentM = *(RBX::Matrix3 *)byte_58DF6C;
  _mm_storel_ps((double *)&this->momentRecip.x, (__m128)0LL);
  this->momentRecip.z = 0.0;
  this->momentRecipM = *(RBX::Matrix3 *)byte_58DF6C;
  this->massRecip = 0.0;
  *(_OWORD *)&this->impulse.y = 0;
  *(_OWORD *)&this->torque.x = 0;
  *(_OWORD *)&this->constantForceY = 0;
  *(_QWORD *)&this->rotationalImpulse.z = 0;
  this->momentRecipWorld = *(RBX::Matrix3 *)byte_58DF6C;
  this->uid = body->uid;
  if ( stru_2A11018.value )
    RBX::StandardOut::printf(MESSAGE_INFO, "SolverRigidBody Created, new Count: %d", ++dword_2A11068);
}


// Address: 0x11f0bf0 | Name: _ZN3RBX6Solver15SolverRigidBodyD2Ev
void __fastcall RBX::Solver::SolverRigidBody::~SolverRigidBody(RBX::Solver::SolverRigidBody *this)
{
  if ( stru_2A11018.value )
    RBX::StandardOut::printf(MESSAGE_INFO, "SolverRigidBody Destroyed, new Count: %d", --dword_2A11068);
}


// Address: 0x11f0c30 | Name: _ZNK3RBX6Solver15SolverRigidBody16getInertiaInBodyEv
RBX::Matrix3 *__fastcall RBX::Solver::SolverRigidBody::getInertiaInBody(
        RBX::Matrix3 *__return_ptr retstr,
        const RBX::Solver::SolverRigidBody *this)
{
  float v2; // xmm8_4
  __int128 v3; // xmm0

  if ( stru_2A10FE8.value )
  {
    retstr->elt[2][2] = this->momentM.elt[2][2];
    v3 = *(_OWORD *)&this->momentM.elt[0][0];
    *(_OWORD *)&retstr->elt[1][1] = *(_OWORD *)&this->momentM.elt[1][1];
    *(_OWORD *)&retstr->elt[0][0] = v3;
  }
  else
  {
    G3D::Matrix3::Matrix3(retstr, 0.0, 0.0, 0.0, this->moment.y, 0.0, 0.0, 0.0, v2, this->moment.z);
  }
  return retstr;
}


// Address: 0x11f0ca0 | Name: _ZN3RBX6Solver15SolverRigidBody22updateMomentRecipWorldEv
void __fastcall RBX::Solver::SolverRigidBody::updateMomentRecipWorld(RBX::Solver::SolverRigidBody *this)
{
  __int128 v1; // xmm0
  G3D::Matrix3 v2; // [rsp+0h] [rbp-98h] BYREF
  G3D::Matrix3 rkMatrix; // [rsp+28h] [rbp-70h] BYREF
  G3D::Matrix3 v4; // [rsp+50h] [rbp-48h] BYREF

  if ( stru_2A10FE8.value )
  {
    G3D::Matrix3::operator*(&v4, &this->pv.position.rotation, &this->momentRecipM);
    G3D::Matrix3::transpose(&rkMatrix, &this->pv.position.rotation);
    G3D::Matrix3::operator*(&v2, &v4, &rkMatrix);
    this->momentRecipWorld.elt[2][2] = v2.elt[2][2];
    v1 = *(_OWORD *)&v2.elt[0][0];
    *(_OWORD *)&this->momentRecipWorld.elt[1][1] = *(_OWORD *)&v2.elt[1][1];
    *(_OWORD *)&this->momentRecipWorld.elt[0][0] = v1;
  }
  else
  {
    RBX::Math::mulMatrixDiagVector(&this->pv.position.rotation, &this->momentRecip, &v2);
    RBX::Math::mulMatrixMatrixTranspose(&v2, &this->pv.position.rotation, &this->momentRecipWorld);
  }
}


// Address: 0x11f0d50 | Name: _ZN3RBX6Solver15SolverRigidBody13clearVelocityEv
void __fastcall RBX::Solver::SolverRigidBody::clearVelocity(RBX::Solver::SolverRigidBody *this)
{
  RBX::Body *body; // rax

  *(_OWORD *)&this->pv.velocity.linear.x = 0;
  *(_QWORD *)&this->pv.velocity.rotational.y = 0;
  body = this->body;
  *(_OWORD *)&body->pv.velocity.linear.x = 0;
  *(_QWORD *)&body->pv.velocity.rotational.y = 0;
  RBX::Body::advanceStateIndex(this->body);
}


// Address: 0x11f0d80 | Name: _ZN3RBX6Solver15SolverRigidBody16updateFromSolverERKN3G3D7Vector3ERKNS2_7Matrix3ES5_S5_
void __fastcall RBX::Solver::SolverRigidBody::updateFromSolver(
        RBX::Solver::SolverRigidBody *this,
        const RBX::Vector3 *newPosition,
        const RBX::Matrix3 *newOrientation,
        const RBX::Vector3 *newLinearVelocity,
        const RBX::Vector3 *newAngularVelocity)
{
  __int128 v8; // xmm0
  RBX::Body *body; // rax
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  RBX::PV v13; // [rsp+0h] [rbp-78h] BYREF

  if ( stru_2A11000.value )
  {
    if ( !this->uid
      && RBX::Solver::SolverRigidBody::singletonStaticSolverRigidBody() != this
      && boost::thread_detail::enter_once_region(&stru_2A1106C) )
    {
      RBX::Analytics::Event::trackEvent("Game", "SolverRigidBodyAnchored_Optimization", "UID0UpdatedFromSolver", 0, 0);
      boost::thread_detail::commit_once_region(&stru_2A1106C);
    }
    if ( RBX::Solver::SolverRigidBody::singletonStaticSolverRigidBody() == this
      && boost::thread_detail::enter_once_region(&stru_2A11070) )
    {
      RBX::Analytics::Event::trackEvent(
        "Game",
        "SolverRigidBodyAnchored_Optimization",
        "singletonStaticUpdatedFromSolver",
        0,
        0);
      boost::thread_detail::commit_once_region(&stru_2A11070);
    }
  }
  this->pv.position.translation = *newPosition;
  this->pv.position.rotation.elt[2][2] = newOrientation->elt[2][2];
  v8 = *(_OWORD *)&newOrientation->elt[0][0];
  *(_OWORD *)&this->pv.position.rotation.elt[1][1] = *(_OWORD *)&newOrientation->elt[1][1];
  *(_OWORD *)&this->pv.position.rotation.elt[0][0] = v8;
  this->pv.velocity.linear = *newLinearVelocity;
  this->pv.velocity.rotational = *newAngularVelocity;
  _mm_storel_ps(
    (double *)&this->force.x,
    _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(this->constantForceY), (__m128)0LL, 0), (__m128)0LL, 226));
  *(_OWORD *)&this->impulse.x = 0;
  *(_OWORD *)&this->force.z = 0;
  *(_QWORD *)&this->rotationalImpulse.y = 0;
  body = this->body;
  if ( body->cofm )
  {
    RBX::Solver::SolverRigidBody::getOwnerPV(&v13, this);
    body = this->body;
  }
  else
  {
    v10 = *(_OWORD *)&this->pv.position.rotation.elt[0][0];
    v11 = *(_OWORD *)&this->pv.position.rotation.elt[1][1];
    *(_OWORD *)&v13.position.rotation.elt[2][2] = *(_OWORD *)&this->pv.position.rotation.elt[2][2];
    *(_OWORD *)&v13.position.rotation.elt[1][1] = v11;
    *(_OWORD *)&v13.position.rotation.elt[0][0] = v10;
    v13.velocity = this->pv.velocity;
  }
  body->pv.position.rotation.elt[2][2] = v13.position.rotation.elt[2][2];
  v12 = *(_OWORD *)&v13.position.rotation.elt[0][0];
  *(_OWORD *)&body->pv.position.rotation.elt[1][1] = *(_OWORD *)&v13.position.rotation.elt[1][1];
  *(_OWORD *)&body->pv.position.rotation.elt[0][0] = v12;
  body->pv.position.translation = v13.position.translation;
  body->pv.velocity = v13.velocity;
  RBX::Body::advanceStateIndex(this->body);
  this->dirty = 1;
  if ( !stru_2A11030.value )
    RBX::Solver::SolverRigidBody::update(this, this->body->sharedCofmStack);
}


// Address: 0x11f1010 | Name: _ZN3RBX6Solver15SolverRigidBody10getOwnerPVEv
RBX::PV *__fastcall RBX::Solver::SolverRigidBody::getOwnerPV(
        RBX::PV *__return_ptr retstr,
        RBX::Solver::SolverRigidBody *this)
{
  const RBX::Vector3 *BranchCofmOffset; // rax
  __m128 v4; // xmm0
  float v5; // xmm1_4
  __m128 v6; // xmm0
  __m128 v7; // xmm3
  __m128 v8; // xmm4
  __m128 z_low; // xmm2
  __m128 v10; // xmm1
  __m128 v11; // xmm0
  __m128i v12; // xmm2
  __m128 x_low; // xmm4
  __m128 v14; // xmm5
  __m128 v15; // xmm6
  G3D::Matrix3 v17; // [rsp+0h] [rbp-48h] BYREF
  double v18; // [rsp+24h] [rbp-24h] BYREF
  float v19; // [rsp+2Ch] [rbp-1Ch]

  BranchCofmOffset = RBX::Body::getBranchCofmOffset(this->body);
  v4 = _mm_xor_ps((__m128)*(unsigned __int64 *)&BranchCofmOffset->x, *(__m128 *)&stru_3E4970.x);
  v5 = -BranchCofmOffset->z;
  *(_OWORD *)&v17.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&v17.elt[1][1] = 0x3F800000u;
  v17.elt[2][2] = 1.0;
  _mm_storel_ps(&v18, v4);
  v19 = v5;
  *(_OWORD *)&retstr->position.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&retstr->position.rotation.elt[1][1] = 0x3F800000u;
  retstr->position.rotation.elt[2][2] = 1.0;
  *(_OWORD *)&retstr->velocity.linear.y = 0;
  *(_OWORD *)&retstr->position.translation.x = 0;
  retstr->velocity.rotational.z = 0.0;
  G3D::Matrix3::_mul(&this->pv.position.rotation, &v17, &retstr->position.rotation);
  v6 = (__m128)LODWORD(v19);
  v7 = (__m128)*(unsigned __int64 *)&this->pv.position.translation.x;
  v8 = _mm_add_ps(
         _mm_add_ps(
           _mm_mul_ps(
             _mm_shuffle_ps(v6, v6, 224),
             _mm_unpacklo_ps(
               (__m128)LODWORD(this->pv.position.rotation.elt[0][2]),
               (__m128)LODWORD(this->pv.position.rotation.elt[1][2]))),
           _mm_add_ps(
             _mm_mul_ps(
               _mm_shuffle_ps((__m128)HIDWORD(v18), (__m128)HIDWORD(v18), 224),
               _mm_unpacklo_ps(
                 (__m128)LODWORD(this->pv.position.rotation.elt[0][1]),
                 (__m128)LODWORD(this->pv.position.rotation.elt[1][1]))),
             _mm_mul_ps(
               _mm_shuffle_ps((__m128)LODWORD(v18), (__m128)LODWORD(v18), 224),
               _mm_unpacklo_ps(
                 (__m128)LODWORD(this->pv.position.rotation.elt[0][0]),
                 (__m128)LODWORD(this->pv.position.rotation.elt[1][0]))))),
         v7);
  z_low = (__m128)LODWORD(this->pv.position.translation.z);
  v6.m128_f32[0] = (float)((float)(v19 * this->pv.position.rotation.elt[2][2])
                         + (float)((float)(*((float *)&v18 + 1) * this->pv.position.rotation.elt[2][1])
                                 + (float)(*(float *)&v18 * this->pv.position.rotation.elt[2][0])))
                 + z_low.m128_f32[0];
  _mm_storel_ps((double *)&retstr->position.translation.x, v8);
  LODWORD(retstr->position.translation.z) = v6.m128_i32[0];
  v10 = _mm_shuffle_ps(v8, v8, 229);
  v10.m128_f32[0] = v10.m128_f32[0] - *(float *)_mm_shuffle_epi32((__m128i)v7, 229).m128i_i32;
  v11 = _mm_sub_ps(_mm_unpacklo_ps(v6, v8), _mm_unpacklo_ps(z_low, v7));
  v12 = (__m128i)*(unsigned __int64 *)&this->pv.velocity.rotational.y;
  x_low = (__m128)LODWORD(this->pv.velocity.rotational.x);
  v14 = _mm_unpacklo_ps(v10, v11);
  v15 = (__m128)_mm_shuffle_epi32(v12, 229);
  v10.m128_f32[0] = (float)((float)(v10.m128_f32[0] * x_low.m128_f32[0])
                          - (float)(_mm_shuffle_ps(v11, v11, 229).m128_f32[0] * *(float *)v12.m128i_i32))
                  + this->pv.velocity.linear.z;
  _mm_storel_ps(
    (double *)&retstr->velocity.linear.x,
    _mm_add_ps(
      (__m128)*(unsigned __int64 *)&this->pv.velocity.linear.x,
      _mm_sub_ps(
        _mm_mul_ps((__m128)*(unsigned __int64 *)&this->pv.velocity.rotational.y, v11),
        _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(x_low, v15, 0), v15, 226), v14))));
  LODWORD(retstr->velocity.linear.z) = v10.m128_i32[0];
  retstr->velocity.rotational = this->pv.velocity.rotational;
  return retstr;
}


// Address: 0x11f11b0 | Name: _ZN3RBX6Solver15SolverRigidBody6updateEv
void __fastcall RBX::Solver::SolverRigidBody::update(RBX::Solver::SolverRigidBody *this)
{
  RBX::Solver::SolverRigidBody::update(this, this->body->sharedCofmStack);
}


// Address: 0x11f11c0 | Name: _ZN3RBX6Solver15SolverRigidBody6updateERNSt3__16vectorINS_4Cofm12StackElementENS2_9allocatorIS5_EEEE
void __fastcall RBX::Solver::SolverRigidBody::update(
        RBX::Solver::SolverRigidBody *this,
        RBX::Cofm::CofmStack *cofmStack)
{
  RBX::Body *body; // rbx
  RBX::Cofm *cofm; // r14
  RBX::BodyMass *p_branch; // r14
  __m128 v5; // xmm0
  __m128 v6; // xmm3
  __m128 v7; // xmm4
  __m128 z_low; // xmm2
  __m128 v9; // xmm1
  __m128 v10; // xmm0
  __m128 v11; // xmm2
  __m128 x_low; // xmm4
  __m128 v13; // xmm5
  __m128 v14; // xmm6
  __int128 v15; // xmm0
  __int128 mass_low; // xmm2
  __m128 v17; // xmm0
  RBX::Matrix3 *p_moment; // r14
  __int128 v19; // xmm0
  __int128 v20; // xmm0
  G3D::Matrix3 out; // [rsp+10h] [rbp-B8h] BYREF
  _BYTE v22[36]; // [rsp+34h] [rbp-94h] BYREF
  __int64 v23; // [rsp+60h] [rbp-68h]
  float z; // [rsp+68h] [rbp-60h]
  G3D::Matrix3 B; // [rsp+70h] [rbp-58h] BYREF
  __int64 v26; // [rsp+94h] [rbp-34h]
  float v27; // [rsp+9Ch] [rbp-2Ch]
  __int128 v28; // [rsp+A0h] [rbp-28h]
  RBX::Vector3 v29; // 0:kr00_12.12

  if ( (RBX::Solver::SolverRigidBody *)qword_2A11060 != this )
  {
    body = this->body;
    cofm = body->cofm;
    if ( cofm )
    {
      RBX::Cofm::updateBranch(body->cofm, cofmStack);
      p_branch = &cofm->branch;
      body = this->body;
    }
    else
    {
      p_branch = &body->bodyMass;
    }
    z = p_branch->offset.z;
    v23 = *(_QWORD *)&p_branch->offset.x;
    RBX::Body::updatePV(body);
    *(_OWORD *)&B.elt[0][0] = 0x3F800000u;
    *(_OWORD *)&B.elt[1][1] = 0x3F800000u;
    B.elt[2][2] = 1.0;
    v26 = v23;
    v27 = z;
    *(_OWORD *)&out.elt[0][0] = 0x3F800000u;
    *(_OWORD *)&out.elt[1][1] = 0x3F800000u;
    out.elt[2][2] = 1.0;
    memset(v22, 0, sizeof(v22));
    G3D::Matrix3::_mul(&body->pv.position.rotation, &B, &out);
    v5 = (__m128)LODWORD(v27);
    v6 = (__m128)*(unsigned __int64 *)&body->pv.position.translation.x;
    v7 = _mm_add_ps(
           _mm_add_ps(
             _mm_mul_ps(
               _mm_shuffle_ps(v5, v5, 224),
               _mm_unpacklo_ps(
                 (__m128)LODWORD(body->pv.position.rotation.elt[0][2]),
                 (__m128)LODWORD(body->pv.position.rotation.elt[1][2]))),
             _mm_add_ps(
               _mm_mul_ps(
                 _mm_shuffle_ps((__m128)HIDWORD(v26), (__m128)HIDWORD(v26), 224),
                 _mm_unpacklo_ps(
                   (__m128)LODWORD(body->pv.position.rotation.elt[0][1]),
                   (__m128)LODWORD(body->pv.position.rotation.elt[1][1]))),
               _mm_mul_ps(
                 _mm_shuffle_ps((__m128)(unsigned int)v26, (__m128)(unsigned int)v26, 224),
                 _mm_unpacklo_ps(
                   (__m128)LODWORD(body->pv.position.rotation.elt[0][0]),
                   (__m128)LODWORD(body->pv.position.rotation.elt[1][0]))))),
           v6);
    z_low = (__m128)LODWORD(body->pv.position.translation.z);
    v5.m128_f32[0] = (float)((float)(v27 * body->pv.position.rotation.elt[2][2])
                           + (float)((float)(*((float *)&v26 + 1) * body->pv.position.rotation.elt[2][1])
                                   + (float)(*(float *)&v26 * body->pv.position.rotation.elt[2][0])))
                   + z_low.m128_f32[0];
    _mm_storel_ps((double *)v22, v7);
    *(_DWORD *)&v22[8] = v5.m128_i32[0];
    v9 = _mm_shuffle_ps(v7, v7, 229);
    v9.m128_f32[0] = v9.m128_f32[0] - *(float *)_mm_shuffle_epi32((__m128i)v6, 229).m128i_i32;
    v10 = _mm_sub_ps(_mm_unpacklo_ps(v5, v7), _mm_unpacklo_ps(z_low, v6));
    v11 = (__m128)*(unsigned __int64 *)&body->pv.velocity.rotational.y;
    x_low = (__m128)LODWORD(body->pv.velocity.rotational.x);
    v13 = _mm_unpacklo_ps(v9, v10);
    v14 = (__m128)_mm_shuffle_epi32((__m128i)v11, 229);
    v9.m128_f32[0] = (float)((float)(v9.m128_f32[0] * x_low.m128_f32[0])
                           - (float)(_mm_shuffle_ps(v10, v10, 229).m128_f32[0] * v11.m128_f32[0]))
                   + body->pv.velocity.linear.z;
    _mm_storel_ps(
      (double *)&v22[12],
      _mm_add_ps(
        (__m128)*(unsigned __int64 *)&body->pv.velocity.linear.x,
        _mm_sub_ps(_mm_mul_ps(v11, v10), _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(x_low, v14, 0), v14, 226), v13))));
    *(_DWORD *)&v22[20] = v9.m128_i32[0];
    *(_QWORD *)&v22[24] = *(_QWORD *)&body->pv.velocity.rotational.x;
    *(float *)&v22[32] = body->pv.velocity.rotational.z;
    this->pv.position.rotation.elt[2][2] = out.elt[2][2];
    v15 = *(_OWORD *)&out.elt[0][0];
    *(_OWORD *)&this->pv.position.rotation.elt[1][1] = *(_OWORD *)&out.elt[1][1];
    *(_OWORD *)&this->pv.position.rotation.elt[0][0] = v15;
    this->pv.position.translation = *(G3D::Vector3 *)v22;
    this->pv.velocity = *(RBX::Velocity *)&v22[12];
    mass_low = LODWORD(p_branch->mass);
    v17 = (__m128)0x3F800000u;
    this->massRecip = 1.0 / *(float *)&mass_low;
    p_moment = &p_branch->moment;
    v28 = mass_low;
    if ( stru_2A10FE8.value )
    {
      this->momentM.elt[2][2] = p_moment->elt[2][2];
      v19 = *(_OWORD *)&p_moment->elt[0][0];
      *(_OWORD *)&this->momentM.elt[1][1] = *(_OWORD *)&p_moment->elt[1][1];
      *(_OWORD *)&this->momentM.elt[0][0] = v19;
      G3D::Matrix3::determinant(&this->momentM);
      G3D::Matrix3::inverse(&out, 1.1754944e-38);
      this->momentRecipM.elt[2][2] = out.elt[2][2];
      v20 = *(_OWORD *)&out.elt[0][0];
      *(_OWORD *)&this->momentRecipM.elt[1][1] = *(_OWORD *)&out.elt[1][1];
      *(_OWORD *)&this->momentRecipM.elt[0][0] = v20;
    }
    else
    {
      v29 = RBX::Math::toDiagonal(p_moment);
      v17.m128_i32[0] = LODWORD(v29.x);
      v17.m128_i32[1] = LODWORD(v29.y);
      _mm_storel_ps((double *)&this->moment.x, v17);
      this->moment.z = v29.z;
      _mm_storel_ps((double *)&this->momentRecip.x, _mm_div_ps(*(__m128 *)&stru_3E5440.x, v17));
      this->momentRecip.z = 1.0 / v29.z;
    }
    RBX::Solver::SolverRigidBody::updateMomentRecipWorld(this);
    this->constantForceY = -(float)(*(float *)&v28 * this->body->gravity);
    this->dirty = 0;
  }
}


// Address: 0x11f1580 | Name: _GLOBAL__sub_I_SolverRigidBody.cpp
void __cdecl GLOBAL__sub_I_SolverRigidBody_cpp()
{
  qword_2A10FD0 = (__int64)boost::system::generic_category();
  qword_2A10FD8 = (__int64)boost::system::generic_category();
  qword_2A10FE0 = (__int64)boost::system::system_category();
  stru_2A10FE8.value = 0;
  stru_2A10FE8.name = "UseMatrix3ForInertiaTensor2";
  dword_2A10FF8 = FLog::RegisterFlag("UseMatrix3ForInertiaTensor2", &stru_2A10FE8, FastVarType::FASTVARTYPE_STATIC);
  stru_2A11000.value = 0;
  stru_2A11000.name = "DebugReportAnchoredSimBodyUpdatedFromSolver";
  dword_2A11010 = FLog::RegisterFlag(
                    "DebugReportAnchoredSimBodyUpdatedFromSolver",
                    &stru_2A11000,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A11018.value = 0;
  stru_2A11018.name = "DebugCountSimBodyAllocations";
  dword_2A11028 = FLog::RegisterFlag("DebugCountSimBodyAllocations", &stru_2A11018, FastVarType::FASTVARTYPE_STATIC);
  stru_2A11030.value = 0;
  stru_2A11030.name = "RigidBodyLazyUpdating";
  dword_2A11040 = FLog::RegisterFlag("RigidBodyLazyUpdating", &stru_2A11030, FastVarType::FASTVARTYPE_STATIC);
  stru_2A11048.value = 0;
  stru_2A11048.name = "SolverRemoveBadDebugCode";
  dword_2A11058 = FLog::RegisterFlag("SolverRemoveBadDebugCode", &stru_2A11048, FastVarType::FASTVARTYPE_STATIC);
}


