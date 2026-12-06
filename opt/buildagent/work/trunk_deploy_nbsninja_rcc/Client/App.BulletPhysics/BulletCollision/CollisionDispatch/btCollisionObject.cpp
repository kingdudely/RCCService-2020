// Address: 0x1d75300 | Name: _ZN17btCollisionObjectC2Ev
void __fastcall btCollisionObject::btCollisionObject(btCollisionObject *this)
{
  this->_vptr$btCollisionObject = (int (**)(void))&off_299A970;
  this->m_anisotropicFriction = (btVector3)xmmword_3E58F0;
  *(_QWORD *)&this->m_hasAnisotropicFriction = 0x5D5E0B6B00000000LL;
  *(_OWORD *)&this->m_extensionPointer = 0;
  *(_OWORD *)&this->m_broadphaseHandle = 0;
  *(_OWORD *)&this->m_collisionFlags = xmmword_3E6B50;
  *(_OWORD *)&this->m_deactivationTime = xmmword_3E9630;
  this->m_internalType = 1;
  this->m_userObjectPointer = 0;
  this->m_hitFraction = 1.0;
  *(_OWORD *)&this->m_ccdSweptSphereRadius = 0;
  this->m_worldTransform.m_basis.m_el[0].m_floats[0] = 1.0;
  *(btVector3 *)((char *)this->m_worldTransform.m_basis.m_el + 4) = 0;
  this->m_worldTransform.m_basis.m_el[1].m_floats[1] = 1.0;
  *(btVector3 *)((char *)&this->m_worldTransform.m_basis.m_el[1] + 8) = 0;
  this->m_worldTransform.m_basis.m_el[2].m_floats[2] = 1.0;
  *(btVector3 *)((char *)&this->m_worldTransform.m_basis.m_el[2] + 12) = 0;
  this->m_worldTransform.m_origin.m_floats[3] = 0.0;
}


// Address: 0x1d753b0 | Name: _ZN17btCollisionObjectD2Ev
void __fastcall btCollisionObject::~btCollisionObject(btCollisionObject *this)
{
  this->_vptr$btCollisionObject = (int (**)(void))&off_299A970;
}


// Address: 0x1d753c0 | Name: _ZN17btCollisionObjectD0Ev
void __fastcall btCollisionObject::~btCollisionObject(btCollisionObject *this)
{
  this->_vptr$btCollisionObject = (int (**)(void))&off_299A970;
  if ( this )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(this);
  }
}


// Address: 0x1d753f0 | Name: _ZNK17btCollisionObject18setActivationStateEi
void __fastcall btCollisionObject::setActivationState(const btCollisionObject *this, int newState)
{
  if ( (this->m_activationState1 & 0xFFFFFFFE) != 4 )
    this->m_activationState1 = newState;
}


// Address: 0x1d75410 | Name: _ZNK17btCollisionObject20forceActivationStateEi
void __fastcall btCollisionObject::forceActivationState(const btCollisionObject *this, int newState)
{
  this->m_activationState1 = newState;
}


// Address: 0x1d75420 | Name: _ZNK17btCollisionObject8activateEb
void __fastcall btCollisionObject::activate(const btCollisionObject *this, bool forceActivation)
{
  if ( forceActivation || (this->m_collisionFlags & 3) == 0 )
  {
    if ( (this->m_activationState1 & 0xFFFFFFFE) != 4 )
      this->m_activationState1 = 1;
    this->m_deactivationTime = 0.0;
  }
}


// Address: 0x1d75460 | Name: _ZNK17btCollisionObject9serializeEPvP12btSerializer
const char *__fastcall btCollisionObject::serialize(
        const btCollisionObject *this,
        void *dataBuffer,
        btSerializer *serializer)
{
  __int64 v4; // r12
  __int64 v5; // rax

  *(btTransform *)((char *)dataBuffer + 32) = this->m_worldTransform;
  *(btTransform *)((char *)dataBuffer + 96) = this->m_interpolationWorldTransform;
  *((btVector3 *)dataBuffer + 10) = this->m_interpolationLinearVelocity;
  *((btVector3 *)dataBuffer + 11) = this->m_interpolationAngularVelocity;
  *((btVector3 *)dataBuffer + 12) = this->m_anisotropicFriction;
  *((_DWORD *)dataBuffer + 60) = this->m_hasAnisotropicFriction;
  *((_DWORD *)dataBuffer + 52) = LODWORD(this->m_contactProcessingThreshold);
  *(_QWORD *)dataBuffer = 0;
  *((_QWORD *)dataBuffer + 1) = (*(__int64 (__fastcall **)(btSerializer *, btCollisionShape *))(*(_QWORD *)serializer
                                                                                              + 56LL))(
                                  serializer,
                                  this->m_collisionShape);
  *((_QWORD *)dataBuffer + 2) = 0;
  *(_OWORD *)((char *)dataBuffer + 244) = *(_OWORD *)&this->m_collisionFlags;
  *(__m128i *)((char *)dataBuffer + 212) = _mm_shuffle_epi32(
                                             _mm_loadu_si128((const __m128i *)&this->m_deactivationTime),
                                             180);
  *((_DWORD *)dataBuffer + 65) = this->m_internalType;
  v4 = (*(__int64 (__fastcall **)(btSerializer *, const btCollisionObject *))(*(_QWORD *)serializer + 80LL))(
         serializer,
         this);
  v5 = (*(__int64 (__fastcall **)(btSerializer *, __int64))(*(_QWORD *)serializer + 56LL))(serializer, v4);
  *((_QWORD *)dataBuffer + 3) = v5;
  if ( v5 )
    (*(void (__fastcall **)(btSerializer *, __int64))(*(_QWORD *)serializer + 96LL))(serializer, v4);
  *((_DWORD *)dataBuffer + 57) = LODWORD(this->m_hitFraction);
  *((_DWORD *)dataBuffer + 58) = LODWORD(this->m_ccdSweptSphereRadius);
  *((_DWORD *)dataBuffer + 59) = LODWORD(this->m_ccdMotionThreshold);
  *((_DWORD *)dataBuffer + 66) = this->m_checkCollideWith;
  return "btCollisionObjectFloatData";
}


// Address: 0x1d756d0 | Name: _ZNK17btCollisionObject21serializeSingleObjectEP12btSerializer
void __fastcall btCollisionObject::serializeSingleObject(const btCollisionObject *this, btSerializer *serializer)
{
  int v2; // eax
  __int64 v3; // r15
  __int64 v4; // rax

  v2 = (*((__int64 (__fastcall **)(const btCollisionObject *))this->_vptr$btCollisionObject + 4))(this);
  v3 = (*(__int64 (__fastcall **)(btSerializer *, _QWORD, __int64))(*(_QWORD *)serializer + 32LL))(serializer, v2, 1);
  v4 = (*((__int64 (__fastcall **)(const btCollisionObject *, _QWORD, btSerializer *))this->_vptr$btCollisionObject + 5))(
         this,
         *(_QWORD *)(v3 + 8),
         serializer);
  (*(void (__fastcall **)(btSerializer *, __int64, __int64, __int64, const btCollisionObject *))(*(_QWORD *)serializer
                                                                                               + 40LL))(
    serializer,
    v3,
    v4,
    1245859651,
    this);
}


