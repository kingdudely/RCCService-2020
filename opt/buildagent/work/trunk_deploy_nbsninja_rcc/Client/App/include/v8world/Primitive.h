// Address: 0x1e29d30 | Name: _ZN3RBX9Primitive8getJointEi
RBX::Joint *__fastcall RBX::Primitive::getJoint(RBX::Primitive *this, int id)
{
  return *(RBX::Joint **)(*((_QWORD *)this + 62) + 16LL * id);
}


// Address: 0x1e29d50 | Name: _ZNK3RBX9Primitive13getConstJointEi
const RBX::Joint *__fastcall RBX::Primitive::getConstJoint(const RBX::Primitive *this, int id)
{
  return *(const RBX::Joint **)(*((_QWORD *)this + 62) + 16LL * id);
}


// Address: 0x1e2bf70 | Name: _ZN3RBX9Primitive27updateBulletCollisionObjectEv
void __fastcall RBX::Primitive::updateBulletCollisionObject(RBX::Primitive *this)
{
  btCollisionObject *v1; // rsi

  v1 = *(btCollisionObject **)(*((_QWORD *)this + 18) + 24LL);
  if ( v1 )
    RBX::Body::updateBulletCollisionObject((RBX::Body *)((char *)this + 152), v1);
}


// Address: 0x1e2d790 | Name: _ZN3RBX8EdgeListD2Ev
void __fastcall RBX::EdgeList::~EdgeList(RBX::EdgeList *this)
{
  void *v2; // rdi

  v2 = (void *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    *((_QWORD *)this + 2) = v2;
    operator delete(v2);
  }
}


// Address: 0x1e2d7b0 | Name: _ZN3RBX11ContactListD2Ev
void __fastcall RBX::ContactList::~ContactList(RBX::ContactList *this)
{
  void *v2; // rdi

  v2 = (void *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    *((_QWORD *)this + 2) = v2;
    operator delete(v2);
  }
}


// Address: 0x1e2d7d0 | Name: _ZNK3RBX9Primitive9getRadiusEv
float __fastcall RBX::Primitive::getRadius(const RBX::Primitive *this)
{
  return (*(float (__fastcall **)(_QWORD))(**((_QWORD **)this + 18) + 56LL))(*((_QWORD *)this + 18));
}


// Address: 0x1e54650 | Name: _ZN3RBX5World32primitiveCanCollideWithPrimitiveEPKNS_9PrimitiveES3_
bool __fastcall RBX::World::primitiveCanCollideWithPrimitive(
        RBX::World *this,
        const RBX::Primitive *p0,
        const RBX::Primitive *p1)
{
  int v3; // eax
  __int64 v4; // rdx
  int v5; // ecx

  v3 = 1 << *((_BYTE *)p1 + 599);
  v4 = *((char *)p0 + 599);
  v5 = -1;
  if ( v4 <= 31 )
    v5 = *((_DWORD *)this + 2 * v4 + 71);
  return (v3 & v5) != 0;
}


