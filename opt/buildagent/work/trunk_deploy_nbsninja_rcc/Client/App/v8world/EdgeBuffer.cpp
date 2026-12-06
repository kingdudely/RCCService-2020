// Address: 0x1e41480 | Name: _ZN3RBX10EdgeBufferD2Ev
void __fastcall RBX::EdgeBuffer::~EdgeBuffer(RBX::EdgeBuffer *this)
{
  this->_vptr$IStage = (int (**)(void))&off_29A08F0;
  std::__tree<std::__value_type<RBX::Assembly *,RBX::Edge *>,std::__map_value_compare<RBX::Assembly *,std::__value_type<RBX::Assembly *,RBX::Edge *>,std::less<RBX::Assembly *>,true>,std::allocator<std::__value_type<RBX::Assembly *,RBX::Edge *>>>::destroy(
    &this->assemblyEdges.internalMap.__tree_,
    (std::__tree<std::__value_type<RBX::Assembly *,RBX::Edge *>,std::__map_value_compare<RBX::Assembly *,std::__value_type<RBX::Assembly *,RBX::Edge *>,std::less<RBX::Assembly *>,true>,std::allocator<std::__value_type<RBX::Assembly *,RBX::Edge *> > >::__node_pointer)this->assemblyEdges.internalMap.__tree_.__pair1_.__value_.__left_);
}


// Address: 0x1e414a0 | Name: _ZN3RBX10EdgeBufferD0Ev
void __fastcall __noreturn RBX::EdgeBuffer::~EdgeBuffer(RBX::EdgeBuffer *this)
{
  BUG();
}


// Address: 0x1e414b0 | Name: _ZN3RBX10EdgeBuffer18afterAssemblyAddedEPNS_8AssemblyE
void __fastcall RBX::EdgeBuffer::afterAssemblyAdded(RBX::EdgeBuffer *this, RBX::Assembly *a)
{
  RBX::Primitive *AssemblyPrimitive; // rax

  AssemblyPrimitive = RBX::Assembly::getAssemblyPrimitive(a);
  RBX::Assembly::visitPrimitivesImpl<RBX::EdgeBuffer::afterAssemblyAdded(RBX::Assembly*)::$_0>(this, AssemblyPrimitive);
}


// Address: 0x1e414d0 | Name: _ZN3RBX10EdgeBuffer22beforeAssemblyRemovingEPNS_8AssemblyE
void __fastcall RBX::EdgeBuffer::beforeAssemblyRemoving(RBX::EdgeBuffer *this, RBX::Assembly *a)
{
  RBX::Primitive *AssemblyPrimitive; // rax

  AssemblyPrimitive = RBX::Assembly::getAssemblyPrimitive(a);
  RBX::Assembly::visitPrimitivesImpl<RBX::EdgeBuffer::beforeAssemblyRemoving(RBX::Assembly*)::$_1>(
    this,
    AssemblyPrimitive);
}


// Address: 0x1e414f0 | Name: _ZN3RBX10EdgeBuffer22assemblyPrimitiveAddedEPNS_9PrimitiveE
void __fastcall RBX::EdgeBuffer::assemblyPrimitiveAdded(RBX::EdgeBuffer *this, RBX::Primitive *p)
{
  RBX::Primitive **v3; // rbp
  int v4; // ebp
  RBX::Assembly *PrimitiveAssembly; // r12
  RBX::Assembly *v6; // rax
  RBX::IStage *currentStage; // rdi
  RBX::Assembly *v8; // r13
  int v9; // r15d
  int v10; // eax
  RBX::IStage *v11; // rdi
  int v12; // r15d
  RBX::Collision::Contact **v13; // rbp
  RBX::Collision::Contact **v14; // r15
  RBX::World *v15; // r13
  int v16; // ebp
  RBX::Joint *Joint; // rax
  RBX::Collision::Contact *__x; // [rsp+8h] [rbp-60h] BYREF
  void *ptr[2]; // [rsp+10h] [rbp-58h] BYREF
  void *v20; // [rsp+20h] [rbp-48h]
  RBX::World *v21; // [rsp+30h] [rbp-38h]

  v3 = (RBX::Primitive **)*((_QWORD *)p + 17);
  if ( v3 && v3[25] != p )
    RBX::ContactManager::onPrimitiveAssembled(v3[98], p);
  *(_OWORD *)ptr = 0;
  v20 = 0;
  if ( (int)((*((_QWORD *)p + 59) - *((_QWORD *)p + 58)) >> 4) > 0 )
  {
    v21 = (RBX::World *)v3;
    v4 = 0;
    do
    {
      __x = RBX::Primitive::getContactNew(p, v4);
      PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(__x->prim0);
      v6 = RBX::Assembly::getPrimitiveAssembly(__x->prim1);
      if ( PrimitiveAssembly
        && this
        && (currentStage = PrimitiveAssembly->currentStage) != 0
        && (v8 = v6,
            v9 = (*((__int64 (__fastcall **)(RBX::IStage *))currentStage->_vptr$IStage + 2))(currentStage),
            v10 = (*((__int64 (__fastcall **)(RBX::EdgeBuffer *))this->_vptr$IStage + 2))(this),
            v8)
        && v9 >= v10
        && (v11 = v8->currentStage) != 0
        && (v12 = (*((__int64 (__fastcall **)(RBX::IStage *))v11->_vptr$IStage + 2))(v11),
            v12 >= (*((int (__fastcall **)(RBX::EdgeBuffer *))this->_vptr$IStage + 2))(this)) )
      {
        if ( PrimitiveAssembly == v8 )
          RBX::World::requestContactDisabledState(v21, __x, 1);
      }
      else if ( ptr[1] == v20 )
      {
        std::vector<RBX::Collision::Contact *>::__push_back_slow_path<RBX::Collision::Contact * const&>(
          (std::vector<RBX::Collision::Contact *> *)ptr,
          &__x);
      }
      else
      {
        *(_QWORD *)ptr[1] = __x;
        ptr[1] = (char *)ptr[1] + 8;
      }
      ++v4;
    }
    while ( v4 < (int)((*((_QWORD *)p + 59) - *((_QWORD *)p + 58)) >> 4) );
    v13 = (RBX::Collision::Contact **)ptr[0];
    v14 = (RBX::Collision::Contact **)ptr[1];
    if ( ptr[0] != ptr[1] )
    {
      v15 = v21;
      do
        RBX::ContactManager::destroyContact(*((RBX::ContactManager **)v15 + 98), *v13++, 0);
      while ( v14 != v13 );
    }
  }
  if ( (int)((*((_QWORD *)p + 63) - *((_QWORD *)p + 62)) >> 4) > 0 )
  {
    v16 = 0;
    do
    {
      Joint = RBX::Primitive::getJoint(p, v16);
      RBX::EdgeBuffer::pushEdgeIfOk(this, Joint);
      ++v16;
    }
    while ( v16 < (int)((*((_QWORD *)p + 63) - *((_QWORD *)p + 62)) >> 4) );
  }
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
}


// Address: 0x1e41730 | Name: _ZN3RBX10EdgeBuffer14assemblyIsHereEPNS_8AssemblyE
bool __fastcall RBX::EdgeBuffer::assemblyIsHere(RBX::EdgeBuffer *this, RBX::Assembly *a)
{
  bool result; // al
  RBX::IStage *currentStage; // rdi
  int v5; // ebp

  if ( !a )
    return 0;
  result = 0;
  if ( this )
  {
    currentStage = a->currentStage;
    if ( currentStage )
    {
      v5 = (*((__int64 (__fastcall **)(RBX::IStage *))currentStage->_vptr$IStage + 2))(currentStage);
      return v5 >= (*((int (__fastcall **)(RBX::EdgeBuffer *))this->_vptr$IStage + 2))(this);
    }
  }
  return result;
}


// Address: 0x1e41770 | Name: _ZN3RBX10EdgeBuffer12pushEdgeIfOkEPNS_4EdgeE
void __fastcall RBX::EdgeBuffer::pushEdgeIfOk(RBX::EdgeBuffer *this, RBX::Edge *e)
{
  RBX::Assembly *PrimitiveAssembly; // rbp
  bool IsGrounded; // r15
  RBX::IStage *currentStage; // rdi
  int v6; // r12d
  RBX::IStage *v7; // rdi
  int v8; // ebp

  if ( e->currentStage == this )
  {
    if ( (*((unsigned int (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 5))(e)
      || (*((unsigned int (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 7))(e) - 1 > 5 )
    {
      if ( !RBX::EdgeBuffer::pushSpringOk(this, e) )
        return;
    }
    else
    {
      PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(e->prim0);
      IsGrounded = RBX::Assembly::computeIsGrounded(PrimitiveAssembly);
      if ( !PrimitiveAssembly )
        goto LABEL_16;
      if ( !this )
        goto LABEL_16;
      currentStage = PrimitiveAssembly->currentStage;
      if ( !currentStage )
        goto LABEL_16;
      v6 = (*((__int64 (__fastcall **)(RBX::IStage *))currentStage->_vptr$IStage + 2))(currentStage);
      if ( v6 < (*((int (__fastcall **)(RBX::EdgeBuffer *))this->_vptr$IStage + 2))(this) )
      {
        if ( !IsGrounded )
          return;
        goto LABEL_12;
      }
      v7 = PrimitiveAssembly->currentStage;
      if ( v7 )
      {
        v8 = (*((__int64 (__fastcall **)(RBX::IStage *))v7->_vptr$IStage + 2))(v7);
        if ( v8 <= (*((int (__fastcall **)(RBX::EdgeBuffer *))this->_vptr$IStage + 2))(this) && !IsGrounded )
          return;
      }
      else
      {
LABEL_16:
        if ( !IsGrounded )
          return;
      }
    }
LABEL_12:
    (*((void (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 6))(e);
    (*((void (__fastcall **)(RBX::IStage *, RBX::Edge *))this->downstream->RBX::IWorldStage::RBX::IStage::_vptr$IStage
     + 3))(
      this->downstream,
      e);
  }
}


// Address: 0x1e41880 | Name: _ZN3RBX10EdgeBuffer24assemblyPrimitiveRemovedEPNS_9PrimitiveE
void __fastcall RBX::EdgeBuffer::assemblyPrimitiveRemoved(RBX::EdgeBuffer *this, RBX::Primitive *p)
{
  __int64 v3; // rax
  int v4; // ebp
  RBX::Joint *Joint; // rax
  RBX::Joint *v6; // rbx
  RBX::IStage *currentStage; // rdi
  int v8; // r12d

  v3 = *((_QWORD *)p + 17);
  if ( v3 && *(RBX::Primitive **)(v3 + 200) != p )
    RBX::ContactManager::onPrimitiveDissassembled(*(RBX::ContactManager **)(v3 + 784), p);
  if ( (int)((*((_QWORD *)p + 63) - *((_QWORD *)p + 62)) >> 4) > 0 )
  {
    v4 = 0;
    do
    {
      Joint = RBX::Primitive::getJoint(p, v4);
      if ( this )
      {
        v6 = Joint;
        currentStage = Joint->currentStage;
        if ( currentStage )
        {
          v8 = (*((__int64 (__fastcall **)(RBX::IStage *))currentStage->_vptr$IStage + 2))(currentStage);
          if ( v8 > (*((int (__fastcall **)(RBX::EdgeBuffer *))this->_vptr$IStage + 2))(this) )
            (*((void (__fastcall **)(RBX::IStage *, RBX::Joint *))this->downstream->RBX::IWorldStage::RBX::IStage::_vptr$IStage
             + 4))(
              this->downstream,
              v6);
        }
      }
      ++v4;
    }
    while ( v4 < (int)((*((_QWORD *)p + 63) - *((_QWORD *)p + 62)) >> 4) );
  }
}


// Address: 0x1e41940 | Name: _ZN3RBX10EdgeBuffer22removeEdgeIfDownstreamEPNS_4EdgeE
void __fastcall RBX::EdgeBuffer::removeEdgeIfDownstream(RBX::EdgeBuffer *this, RBX::Edge *e)
{
  RBX::IStage *currentStage; // rdi
  int v4; // ebp

  if ( this )
  {
    currentStage = e->currentStage;
    if ( currentStage )
    {
      v4 = (*((__int64 (__fastcall **)(RBX::IStage *))currentStage->_vptr$IStage + 2))(currentStage);
      if ( v4 > (*((int (__fastcall **)(RBX::EdgeBuffer *))this->_vptr$IStage + 2))(this) )
        (*((void (__fastcall **)(RBX::IStage *, RBX::Edge *))this->downstream->RBX::IWorldStage::RBX::IStage::_vptr$IStage
         + 4))(
          this->downstream,
          e);
    }
  }
}


// Address: 0x1e41990 | Name: _ZN3RBX10EdgeBuffer15pushKinematicOkEPNS_4EdgeE
bool __fastcall RBX::EdgeBuffer::pushKinematicOk(RBX::EdgeBuffer *this, RBX::Edge *e)
{
  RBX::Assembly *PrimitiveAssembly; // rbx
  bool IsGrounded; // bp
  bool v5; // al
  RBX::IStage *currentStage; // rdi
  int v7; // r15d
  RBX::IStage *v8; // rdi
  int v9; // ebx

  PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(e->prim0);
  IsGrounded = RBX::Assembly::computeIsGrounded(PrimitiveAssembly);
  v5 = 0;
  if ( PrimitiveAssembly )
  {
    if ( this )
    {
      currentStage = PrimitiveAssembly->currentStage;
      if ( currentStage )
      {
        v7 = (*((__int64 (__fastcall **)(RBX::IStage *))currentStage->_vptr$IStage + 2))(currentStage);
        if ( v7 >= (*((int (__fastcall **)(RBX::EdgeBuffer *))this->_vptr$IStage + 2))(this)
          && (v8 = PrimitiveAssembly->currentStage) != 0 )
        {
          v9 = (*((__int64 (__fastcall **)(RBX::IStage *))v8->_vptr$IStage + 2))(v8);
          v5 = v9 > (*((int (__fastcall **)(RBX::EdgeBuffer *))this->_vptr$IStage + 2))(this);
        }
        else
        {
          v5 = 0;
        }
      }
    }
  }
  return v5 || IsGrounded;
}


// Address: 0x1e41a10 | Name: _ZN3RBX10EdgeBuffer12pushSpringOkEPNS_4EdgeE
bool __fastcall RBX::EdgeBuffer::pushSpringOk(RBX::EdgeBuffer *this, RBX::Edge *e)
{
  RBX::Assembly *PrimitiveAssembly; // r14
  RBX::Assembly *v4; // rax
  RBX::Assembly *v5; // r15
  bool result; // al
  RBX::IStage *currentStage; // rdi
  int v8; // ebp
  int v9; // ecx
  RBX::IStage *v10; // rdi
  int v11; // ebp
  RBX::IStage *v12; // rdi
  int v13; // ebp
  RBX::IStage *v14; // rdi
  int v15; // ebp

  PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(e->prim0);
  v4 = RBX::Assembly::getPrimitiveAssembly(e->prim1);
  if ( !PrimitiveAssembly )
    return 0;
  v5 = v4;
  result = 0;
  if ( this )
  {
    currentStage = PrimitiveAssembly->currentStage;
    if ( currentStage )
    {
      v8 = (*((__int64 (__fastcall **)(RBX::IStage *))currentStage->_vptr$IStage + 2))(currentStage);
      v9 = (*((__int64 (__fastcall **)(RBX::EdgeBuffer *))this->_vptr$IStage + 2))(this);
      result = 0;
      if ( v5 )
      {
        if ( v8 >= v9 )
        {
          v10 = v5->currentStage;
          if ( v10 )
          {
            v11 = (*((__int64 (__fastcall **)(RBX::IStage *))v10->_vptr$IStage + 2))(v10);
            if ( v11 >= (*((int (__fastcall **)(RBX::EdgeBuffer *))this->_vptr$IStage + 2))(this) )
            {
              v12 = PrimitiveAssembly->currentStage;
              if ( v12 )
              {
                v13 = (*((__int64 (__fastcall **)(RBX::IStage *))v12->_vptr$IStage + 2))(v12);
                if ( v13 > (*((int (__fastcall **)(RBX::EdgeBuffer *))this->_vptr$IStage + 2))(this) )
                  return PrimitiveAssembly != v5;
              }
              v14 = v5->currentStage;
              if ( v14 )
              {
                v15 = (*((__int64 (__fastcall **)(RBX::IStage *))v14->_vptr$IStage + 2))(v14);
                if ( v15 > (*((int (__fastcall **)(RBX::EdgeBuffer *))this->_vptr$IStage + 2))(this) )
                  return PrimitiveAssembly != v5;
              }
            }
          }
          return 0;
        }
      }
    }
  }
  return result;
}


// Address: 0x1e41af0 | Name: _ZN3RBX10EdgeBuffer11onEdgeAddedEPNS_4EdgeE
void __fastcall RBX::EdgeBuffer::onEdgeAdded(RBX::EdgeBuffer *this, RBX::Edge *e)
{
  RBX::IPipelined::putInStage(e, this);
  RBX::EdgeBuffer::pushEdgeIfOk(this, e);
}


// Address: 0x1e41b20 | Name: _ZN3RBX10EdgeBuffer14onEdgeRemovingEPNS_4EdgeE
void __fastcall RBX::EdgeBuffer::onEdgeRemoving(RBX::EdgeBuffer *this, RBX::Edge *e)
{
  RBX::IStage *currentStage; // rdi
  int v4; // ebp

  if ( this )
  {
    currentStage = e->currentStage;
    if ( currentStage )
    {
      v4 = (*((__int64 (__fastcall **)(RBX::IStage *))currentStage->_vptr$IStage + 2))(currentStage);
      if ( v4 > (*((int (__fastcall **)(RBX::EdgeBuffer *))this->_vptr$IStage + 2))(this) )
        (*((void (__fastcall **)(RBX::IStage *, RBX::Edge *))this->downstream->RBX::IWorldStage::RBX::IStage::_vptr$IStage
         + 4))(
          this->downstream,
          e);
    }
  }
  RBX::IPipelined::removeFromStage(e, this);
}


// Address: 0x1e41c90 | Name: _GLOBAL__sub_I_EdgeBuffer.cpp
void __cdecl GLOBAL__sub_I_EdgeBuffer_cpp()
{
  qword_2AAFF48 = (__int64)boost::system::generic_category();
  qword_2AAFF50 = (__int64)boost::system::generic_category();
  qword_2AAFF58 = (__int64)boost::system::system_category();
}


