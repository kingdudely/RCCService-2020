// Address: 0x16e8250 | Name: _ZNK3RBX6Solver27SolverBodyDynamicProperties9serializeERNS0_15DebugSerializerE
void __fastcall RBX::Solver::SolverBodyDynamicProperties::serialize(
        const RBX::Solver::SolverBodyDynamicProperties *this,
        RBX::Solver::DebugSerializer *s)
{
  RBX::Solver::DebugSerializer *v2; // rax
  RBX::Solver::DebugSerializer *v3; // r14
  RBX::Solver::DebugSerializer *v4; // rax
  RBX::Solver::DebugSerializer *v5; // rax
  RBX::Solver::DebugSerializer *v6; // rax
  RBX::Solver::DebugSerializer *v7; // rax

  v2 = RBX::Solver::DebugSerializer::operator&(s, &this->integratedLinearVelocity);
  v3 = RBX::Solver::DebugSerializer::operator&(v2, &this->integratedAngularVelocity);
  v4 = RBX::Solver::DebugSerializer::operator&(v3, (const RBX::Vector3 *)&this->orientation);
  v5 = RBX::Solver::DebugSerializer::operator&(v4, (const RBX::Vector3 *)this->orientation.elt[1]);
  RBX::Solver::DebugSerializer::operator&(v5, (const RBX::Vector3 *)this->orientation.elt[2]);
  v6 = RBX::Solver::DebugSerializer::operator&(v3, &this->position);
  v7 = RBX::Solver::DebugSerializer::operator&(v6, &this->linearVelocity);
  RBX::Solver::DebugSerializer::operator&(v7, &this->angularVelocity);
}


// Address: 0x16e82c0 | Name: _ZNK3RBX6Solver26SolverBodyStaticProperties9serializeERNS0_15DebugSerializerE
void __fastcall RBX::Solver::SolverBodyStaticProperties::serialize(
        const RBX::Solver::SolverBodyStaticProperties *this,
        RBX::Solver::DebugSerializer *s)
{
  __int64 v2; // rcx
  unsigned __int64 v3; // rbp
  uint64_t bodyUID; // rax
  __int64 v5; // rax
  unsigned __int64 v6; // rbp
  uint32_t guid; // ecx
  __int64 v8; // rax
  __int64 v9; // rbp

  v2 = *(_QWORD *)s;
  v3 = *((_QWORD *)s + 1) - *(_QWORD *)s;
  if ( v3 > 0xFFFFFFFFFFFFFFF7LL )
  {
    *((_QWORD *)s + 1) = v2 + v3 + 8;
  }
  else
  {
    std::vector<char>::__append(s, 8u);
    v2 = *(_QWORD *)s;
  }
  bodyUID = this->bodyUID;
  *(_BYTE *)(v2 + v3) = this->bodyUID;
  *(_BYTE *)(*(_QWORD *)s + v3 + 1) = BYTE1(bodyUID);
  *(_BYTE *)(*(_QWORD *)s + v3 + 2) = BYTE2(bodyUID);
  *(_BYTE *)(*(_QWORD *)s + v3 + 3) = BYTE3(bodyUID);
  *(_BYTE *)(*(_QWORD *)s + v3 + 4) = BYTE4(bodyUID);
  *(_BYTE *)(*(_QWORD *)s + v3 + 5) = BYTE5(bodyUID);
  *(_BYTE *)(*(_QWORD *)s + v3 + 6) = BYTE6(bodyUID);
  *(_BYTE *)(*(_QWORD *)s + v3 + 7) = HIBYTE(bodyUID);
  v5 = *(_QWORD *)s;
  v6 = *((_QWORD *)s + 1) - *(_QWORD *)s;
  if ( v6 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)s + 1) = v5 + v6 + 4;
  }
  else
  {
    std::vector<char>::__append(s, 4u);
    v5 = *(_QWORD *)s;
  }
  guid = this->guid;
  *(_BYTE *)(v5 + v6) = guid;
  *(_BYTE *)(*(_QWORD *)s + v6 + 1) = BYTE1(guid);
  *(_BYTE *)(*(_QWORD *)s + v6 + 2) = BYTE2(guid);
  *(_BYTE *)(*(_QWORD *)s + v6 + 3) = HIBYTE(guid);
  v8 = *(_QWORD *)s;
  v9 = *((_QWORD *)s + 1) - *(_QWORD *)s;
  if ( v9 == -1 )
  {
    *((_QWORD *)s + 1) = v8;
  }
  else
  {
    std::vector<char>::__append(s, 1u);
    v8 = *(_QWORD *)s;
  }
  *(_BYTE *)(v8 + v9) = this->isStatic;
}


// Address: 0x16e83e0 | Name: _ZNK3RBX6Solver15SymmetricMatrix9serializeERNS0_15DebugSerializerE
void __fastcall RBX::Solver::SymmetricMatrix::serialize(
        const RBX::Solver::SymmetricMatrix *this,
        RBX::Solver::DebugSerializer *s)
{
  float z; // ecx
  RBX::Solver::DebugSerializer *v3; // rax
  float v4; // edx
  RBX::Vector3 v5; // [rsp+0h] [rbp-28h] BYREF
  RBX::Vector3 v; // [rsp+10h] [rbp-18h] BYREF

  z = this->diagonals.z;
  *(_QWORD *)&v.x = *(_QWORD *)&this->diagonals.x;
  v.z = z;
  v3 = RBX::Solver::DebugSerializer::operator&(s, &v);
  v4 = this->offDiagonals.z;
  *(_QWORD *)&v5.x = *(_QWORD *)&this->offDiagonals.x;
  v5.z = v4;
  RBX::Solver::DebugSerializer::operator&(v3, &v5);
}


// Address: 0x16e8430 | Name: _ZNK3RBX6Solver24SolverBodyMassAndInertia9serializeERNS0_15DebugSerializerE
void __fastcall RBX::Solver::SolverBodyMassAndInertia::serialize(
        const RBX::Solver::SolverBodyMassAndInertia *this,
        RBX::Solver::DebugSerializer *s)
{
  __int64 v2; // rax
  unsigned __int64 v3; // rbp
  float massInvVelStage; // ecx
  float z; // ecx
  __int64 v6; // rbp
  float v7; // r14d
  RBX::Solver::DebugSerializer *v8; // rax
  RBX::Vector3 v9; // [rsp+0h] [rbp-38h] BYREF
  RBX::Vector3 v; // [rsp+10h] [rbp-28h] BYREF

  v2 = *(_QWORD *)s;
  v3 = *((_QWORD *)s + 1) - *(_QWORD *)s;
  if ( v3 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)s + 1) = v2 + v3 + 4;
  }
  else
  {
    std::vector<char>::__append(s, 4u);
    v2 = *(_QWORD *)s;
  }
  massInvVelStage = this->massInvVelStage;
  *(_BYTE *)(v2 + v3) = LOBYTE(massInvVelStage);
  *(_BYTE *)(*(_QWORD *)s + v3 + 1) = BYTE1(massInvVelStage);
  *(_BYTE *)(*(_QWORD *)s + v3 + 2) = BYTE2(massInvVelStage);
  *(_BYTE *)(*(_QWORD *)s + v3 + 3) = HIBYTE(massInvVelStage);
  z = this->inertiaDiagonal.z;
  v6 = *(_QWORD *)&this->inertiaSIMD.gap0[16];
  v7 = this->inertiaOffDiagonal.z;
  *(_QWORD *)&v.x = *(_QWORD *)&this->inertiaDiagonal.x;
  v.z = z;
  v8 = RBX::Solver::DebugSerializer::operator&(s, &v);
  *(_QWORD *)&v9.x = v6;
  v9.z = v7;
  RBX::Solver::DebugSerializer::operator&(v8, &v9);
}


// Address: 0x16e84e0 | Name: _GLOBAL__sub_I_SolverBody.cpp
void __cdecl GLOBAL__sub_I_SolverBody_cpp()
{
  qword_2A371E0 = (__int64)boost::system::generic_category();
  qword_2A371E8 = (__int64)boost::system::generic_category();
  qword_2A371F0 = (__int64)boost::system::system_category();
}


