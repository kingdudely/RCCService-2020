// Address: 0x1e583e0 | Name: _ZN3RBX11GroundStageD2Ev
void __fastcall RBX::GroundStage::~GroundStage(RBX::GroundStage *this)
{
  ;
}


// Address: 0x1e583f0 | Name: _ZN3RBX11GroundStageD0Ev
// Alternative name is 'j__ZdlPv_1673'
// attributes: thunk
void __fastcall RBX::GroundStage::~GroundStage(RBX::GroundStage *this)
{
  operator delete(this);
}


// Address: 0x1e58410 | Name: _ZN3RBX11GroundStage16onPrimitiveAddedEPNS_9PrimitiveE
void __fastcall RBX::GroundStage::onPrimitiveAdded(RBX::GroundStage *this, RBX::Primitive *p)
{
  char v2; // al

  RBX::IPipelined::putInStage((RBX::IPipelined *)p, this);
  RBX::EdgeStage::onPrimitiveAdded((RBX::EdgeStage *)this->downstream, p);
  v2 = 1;
  if ( !*((_BYTE *)p + 594) )
    v2 = *((_BYTE *)p + 595) != 0;
  RBX::GroundStage::addGroundJoint(this, p, v2);
}


// Address: 0x1e58460 | Name: _ZN3RBX11GroundStage14addGroundJointEPNS_9PrimitiveEb
void __fastcall RBX::GroundStage::addGroundJoint(RBX::GroundStage *this, RBX::Primitive *p, bool grounded)
{
  RBX::Joint *v4; // rbx
  void (__fastcall **v5)(RBX::AnchorJoint *__hidden); // rax
  void (__fastcall **v6)(RBX::Joint *__hidden); // rcx
  RBX::CoordinateFrame v7; // [rsp+0h] [rbp-88h] BYREF
  RBX::CoordinateFrame _jointCoord0; // [rsp+30h] [rbp-58h] BYREF

  v4 = (RBX::Joint *)operator new(0xD0u);
  *(_OWORD *)&_jointCoord0.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&_jointCoord0.rotation.elt[1][1] = 0x3F800000u;
  _jointCoord0.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&_jointCoord0.translation.x, (__m128)0LL);
  _jointCoord0.translation.z = 0.0;
  *(_OWORD *)&v7.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&v7.rotation.elt[1][1] = 0x3F800000u;
  v7.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&v7.translation.x, (__m128)0LL);
  v7.translation.z = 0.0;
  RBX::Joint::Joint(v4, p, 0, &_jointCoord0, &v7);
  if ( grounded )
  {
    v5 = off_29A0E48;
    v6 = &off_29A0D78;
  }
  else
  {
    v5 = (void (__fastcall **)(RBX::AnchorJoint *__hidden))off_29A0F78;
    v6 = &off_29A0EA8;
  }
  v4->_vptr$IPipelined = (int (**)(void))v6;
  v4->_vptr$SpanningEdge = (int (**)(void))v5;
  RBX::IPipelined::putInPipeline(v4, this);
  (*((void (__fastcall **)(RBX::IStage *, RBX::Joint *, double))this->downstream->RBX::IWorldStage::RBX::IStage::_vptr$IStage
   + 3))(
    this->downstream,
    v4,
    COERCE_DOUBLE(1065353216));
}


// Address: 0x1e585a0 | Name: _ZN3RBX11GroundStage19onPrimitiveRemovingEPNS_9PrimitiveE
void __fastcall RBX::GroundStage::onPrimitiveRemoving(RBX::GroundStage *this, RBX::Primitive *p)
{
  RBX::JointType v3; // esi
  RBX::Joint *SpanningTreeJoint; // rax
  RBX::IPipelined *v5; // rbx

  if ( *((_BYTE *)p + 594) || *((_BYTE *)p + 595) )
    v3 = RBX::JointType::ANCHOR_JOINT;
  else
    v3 = RBX::JointType::FREE_JOINT;
  SpanningTreeJoint = RBX::Joint::getSpanningTreeJoint(p, v3);
  if ( SpanningTreeJoint )
  {
    v5 = SpanningTreeJoint;
    (*((void (__fastcall **)(RBX::IStage *, RBX::Joint *))this->downstream->RBX::IWorldStage::RBX::IStage::_vptr$IStage
     + 4))(
      this->downstream,
      SpanningTreeJoint);
    RBX::IPipelined::removeFromPipeline(v5, this);
    (*((void (__fastcall **)(RBX::IPipelined *, _QWORD, _QWORD))v5->_vptr$IPipelined + 4))(v5, 0, 0);
    (*((void (__fastcall **)(RBX::IPipelined *, __int64, _QWORD))v5->_vptr$IPipelined + 4))(v5, 1, 0);
    (*((void (__fastcall **)(RBX::IPipelined *))v5->_vptr$IPipelined + 1))(v5);
  }
  RBX::EdgeStage::onPrimitiveRemoving((RBX::EdgeStage *)this->downstream, p);
  RBX::IPipelined::removeFromStage((RBX::IPipelined *)p, this);
}


// Address: 0x1e58640 | Name: _ZN3RBX11GroundStage17removeGroundJointEPNS_9PrimitiveEb
void __fastcall RBX::GroundStage::removeGroundJoint(RBX::GroundStage *this, RBX::Primitive *p, bool grounded)
{
  RBX::JointType v3; // eax
  RBX::Joint *SpanningTreeJoint; // rax
  RBX::IPipelined *v5; // rbx

  v3 = RBX::JointType::FREE_JOINT;
  if ( grounded )
    v3 = RBX::JointType::ANCHOR_JOINT;
  SpanningTreeJoint = RBX::Joint::getSpanningTreeJoint(p, v3);
  if ( SpanningTreeJoint )
  {
    v5 = SpanningTreeJoint;
    (*((void (__fastcall **)(RBX::IStage *, RBX::Joint *))this->downstream->RBX::IWorldStage::RBX::IStage::_vptr$IStage
     + 4))(
      this->downstream,
      SpanningTreeJoint);
    RBX::IPipelined::removeFromPipeline(v5, this);
    (*((void (__fastcall **)(RBX::IPipelined *, _QWORD, _QWORD))v5->_vptr$IPipelined + 4))(v5, 0, 0);
    (*((void (__fastcall **)(RBX::IPipelined *, __int64, _QWORD))v5->_vptr$IPipelined + 4))(v5, 1, 0);
    (*((void (__fastcall **)(RBX::IPipelined *))v5->_vptr$IPipelined + 1))(v5);
  }
}


// Address: 0x1e586c0 | Name: _ZN3RBX11GroundStage24onPrimitiveFixedChangingEPNS_9PrimitiveE
void __fastcall RBX::GroundStage::onPrimitiveFixedChanging(RBX::GroundStage *this, RBX::Primitive *p)
{
  RBX::JointType v3; // esi
  RBX::Joint *SpanningTreeJoint; // rax
  RBX::IPipelined *v5; // rbx

  if ( RBX::Joint::findConstSpanningTreeJoint(p, RBX::JointType::ANCHOR_JOINT) )
    v3 = RBX::JointType::ANCHOR_JOINT;
  else
    v3 = RBX::JointType::FREE_JOINT;
  SpanningTreeJoint = RBX::Joint::getSpanningTreeJoint(p, v3);
  if ( SpanningTreeJoint )
  {
    v5 = SpanningTreeJoint;
    (*((void (__fastcall **)(RBX::IStage *, RBX::Joint *))this->downstream->RBX::IWorldStage::RBX::IStage::_vptr$IStage
     + 4))(
      this->downstream,
      SpanningTreeJoint);
    RBX::IPipelined::removeFromPipeline(v5, this);
    (*((void (__fastcall **)(RBX::IPipelined *, _QWORD, _QWORD))v5->_vptr$IPipelined + 4))(v5, 0, 0);
    (*((void (__fastcall **)(RBX::IPipelined *, __int64, _QWORD))v5->_vptr$IPipelined + 4))(v5, 1, 0);
    (*((void (__fastcall **)(RBX::IPipelined *))v5->_vptr$IPipelined + 1))(v5);
  }
}


// Address: 0x1e58740 | Name: _ZN3RBX11GroundStage23onPrimitiveFixedChangedEPNS_9PrimitiveE
void __fastcall RBX::GroundStage::onPrimitiveFixedChanged(RBX::GroundStage *this, RBX::Primitive *p)
{
  char v3; // al
  RBX::RigidJoint *FirstRigid; // rax
  RBX::RigidJoint *NextRigid; // rbx
  RBX::Primitive *prim0; // rsi

  v3 = 1;
  if ( !*((_BYTE *)p + 594) )
    v3 = *((_BYTE *)p + 595) != 0;
  RBX::GroundStage::addGroundJoint(this, p, v3);
  if ( !*((_WORD *)p + 297) )
    RBX::GroundStage::rebuildFreeGround(this, p);
  FirstRigid = RBX::Primitive::getFirstRigid(p);
  if ( FirstRigid )
  {
    NextRigid = FirstRigid;
    do
    {
      prim0 = NextRigid->prim0;
      if ( prim0 == p )
        prim0 = NextRigid->prim1;
      RBX::GroundStage::rebuildFreeGround(this, prim0);
      NextRigid = RBX::Primitive::getNextRigid(p, NextRigid);
    }
    while ( NextRigid );
  }
}


// Address: 0x1e587d0 | Name: _ZN3RBX11GroundStage17rebuildFreeGroundEPNS_9PrimitiveE
void __fastcall RBX::GroundStage::rebuildFreeGround(RBX::GroundStage *this, RBX::Primitive *p)
{
  RBX::Joint *SpanningTreeJoint; // rax
  RBX::IPipelined *v3; // r15

  if ( !*((_BYTE *)p + 594)
    && !*((_BYTE *)p + 595)
    && !RBX::Joint::findConstSpanningTreeJoint(p, RBX::JointType::FREE_JOINT) )
  {
    SpanningTreeJoint = RBX::Joint::getSpanningTreeJoint(p, RBX::JointType::ANCHOR_JOINT);
    if ( SpanningTreeJoint )
    {
      v3 = SpanningTreeJoint;
      (*((void (__fastcall **)(RBX::IStage *, RBX::Joint *))this->downstream->RBX::IWorldStage::RBX::IStage::_vptr$IStage
       + 4))(
        this->downstream,
        SpanningTreeJoint);
      RBX::IPipelined::removeFromPipeline(v3, this);
      (*((void (__fastcall **)(RBX::IPipelined *, _QWORD, _QWORD))v3->_vptr$IPipelined + 4))(v3, 0, 0);
      (*((void (__fastcall **)(RBX::IPipelined *, __int64, _QWORD))v3->_vptr$IPipelined + 4))(v3, 1, 0);
      (*((void (__fastcall **)(RBX::IPipelined *))v3->_vptr$IPipelined + 1))(v3);
    }
    RBX::GroundStage::addGroundJoint(this, p, 0);
  }
}


// Address: 0x1e58870 | Name: _ZN3RBX11GroundStage13rebuildOthersEPNS_9PrimitiveE
void __fastcall RBX::GroundStage::rebuildOthers(RBX::GroundStage *this, RBX::Primitive *changedP)
{
  RBX::RigidJoint *FirstRigid; // rax
  RBX::RigidJoint *NextRigid; // rbx
  RBX::Primitive *prim0; // rsi

  FirstRigid = RBX::Primitive::getFirstRigid(changedP);
  if ( FirstRigid )
  {
    NextRigid = FirstRigid;
    do
    {
      prim0 = NextRigid->prim0;
      if ( prim0 == changedP )
        prim0 = NextRigid->prim1;
      RBX::GroundStage::rebuildFreeGround(this, prim0);
      NextRigid = RBX::Primitive::getNextRigid(changedP, NextRigid);
    }
    while ( NextRigid );
  }
}


// Address: 0x1e588c0 | Name: _ZN3RBX11GroundStage15kernelJointHereEPNS_9PrimitiveE
bool __fastcall RBX::GroundStage::kernelJointHere(RBX::GroundStage *this, RBX::Primitive *p)
{
  int v2; // ebx
  RBX::Joint *Joint; // r15

  v2 = 0;
  if ( (int)((*((_QWORD *)p + 63) - *((_QWORD *)p + 62)) >> 4) > 0 )
  {
    while ( 1 )
    {
      Joint = RBX::Primitive::getJoint(p, v2);
      if ( !(*((unsigned int (__fastcall **)(RBX::Joint *))Joint->_vptr$IPipelined + 5))(Joint)
        && (*((unsigned int (__fastcall **)(RBX::Joint *))Joint->_vptr$IPipelined + 7))(Joint) == 27 )
      {
        break;
      }
      if ( ++v2 >= (int)((*((_QWORD *)p + 63) - *((_QWORD *)p + 62)) >> 4) )
      {
        LOBYTE(v2) = 0;
        return v2;
      }
    }
    LOBYTE(v2) = 1;
  }
  return v2;
}


// Address: 0x1e58930 | Name: _ZN3RBX11GroundStage11onEdgeAddedEPNS_4EdgeE
void __fastcall RBX::GroundStage::onEdgeAdded(RBX::GroundStage *this, RBX::Edge *e)
{
  RBX::Primitive *prim0; // rsi
  RBX::Primitive *prim1; // rax
  bool v5; // cl

  if ( !(*((unsigned int (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 5))(e) )
    (*((void (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 7))(e);
  RBX::IWorldStage::onEdgeAdded(this, e);
  if ( (*((unsigned int (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 5))(e)
    || (*((unsigned int (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 7))(e) - 1 > 3 )
  {
    return;
  }
  prim0 = e->prim0;
  prim1 = e->prim1;
  v5 = 1;
  if ( *((_BYTE *)prim0 + 594) )
  {
    if ( *((_BYTE *)prim1 + 594) )
      goto LABEL_7;
  }
  else
  {
    v5 = *((_BYTE *)prim0 + 595) != 0;
    if ( *((_BYTE *)prim1 + 594) )
    {
LABEL_7:
      if ( !v5 )
      {
LABEL_14:
        RBX::GroundStage::rebuildFreeGround(this, prim0);
        return;
      }
      return;
    }
  }
  if ( (v5 ^ (*((_BYTE *)prim1 + 595) != 0)) == 1 )
  {
    if ( v5 )
    {
      RBX::GroundStage::rebuildFreeGround(this, e->prim1);
      return;
    }
    goto LABEL_14;
  }
}


// Address: 0x1e589f0 | Name: _ZN3RBX11GroundStage18onKernelJointAddedEPNS_11KernelJointE
void __fastcall RBX::GroundStage::onKernelJointAdded(RBX::GroundStage *this, RBX::KernelJoint *k)
{
  ;
}


// Address: 0x1e58a00 | Name: _ZN3RBX11GroundStage23checkForFreeGroundJointEPNS_10RigidJointE
void __fastcall RBX::GroundStage::checkForFreeGroundJoint(RBX::GroundStage *this, RBX::RigidJoint *r)
{
  RBX::Primitive *prim0; // rsi
  RBX::Primitive *prim1; // rax
  bool v5; // cl

  prim0 = r->prim0;
  prim1 = r->prim1;
  v5 = 1;
  if ( *((_BYTE *)prim0 + 594) )
  {
    if ( *((_BYTE *)prim1 + 594) )
      goto LABEL_3;
LABEL_6:
    if ( (v5 ^ (*((_BYTE *)prim1 + 595) != 0)) != 1 )
      return;
    if ( v5 )
      prim0 = prim1;
    goto LABEL_9;
  }
  v5 = *((_BYTE *)prim0 + 595) != 0;
  if ( !*((_BYTE *)prim1 + 594) )
    goto LABEL_6;
LABEL_3:
  if ( !v5 )
LABEL_9:
    RBX::GroundStage::rebuildFreeGround(this, prim0);
}


// Address: 0x1e58a60 | Name: _ZN3RBX11GroundStage14onEdgeRemovingEPNS_4EdgeE
void __fastcall RBX::GroundStage::onEdgeRemoving(RBX::GroundStage *this, RBX::Edge *e)
{
  RBX::Primitive *prim0; // rsi
  RBX::Primitive *prim1; // rax
  bool v5; // cl

  RBX::IWorldStage::onEdgeRemoving(this, e);
  if ( (*((unsigned int (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 5))(e)
    || (*((unsigned int (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 7))(e) - 1 > 3 )
  {
    goto LABEL_12;
  }
  prim0 = e->prim0;
  prim1 = e->prim1;
  v5 = 1;
  if ( *((_BYTE *)prim0 + 594) )
  {
    if ( *((_BYTE *)prim1 + 594) )
      goto LABEL_5;
LABEL_8:
    if ( (v5 ^ (*((_BYTE *)prim1 + 595) != 0)) != 1 )
      goto LABEL_12;
    if ( v5 )
      prim0 = e->prim1;
    goto LABEL_11;
  }
  v5 = *((_BYTE *)prim0 + 595) != 0;
  if ( !*((_BYTE *)prim1 + 594) )
    goto LABEL_8;
LABEL_5:
  if ( !v5 )
LABEL_11:
    RBX::GroundStage::rebuildFreeGround(this, prim0);
LABEL_12:
  if ( !(*((unsigned int (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 5))(e) )
    (*((void (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 7))(e);
}


// Address: 0x1e58b10 | Name: _ZN3RBX11GroundStage21onKernelJointRemovingEPNS_11KernelJointE
void __fastcall RBX::GroundStage::onKernelJointRemoving(RBX::GroundStage *this, RBX::KernelJoint *k)
{
  ;
}


// Address: 0x1e58b20 | Name: _ZN3RBX11GroundStage21heaviestRigidToGroundEPNS_9PrimitiveE
RBX::RigidJoint *__fastcall RBX::GroundStage::heaviestRigidToGround(RBX::GroundStage *this, RBX::Primitive *p)
{
  RBX::RigidJoint *FirstRigid; // rax
  RBX::RigidJoint *NextRigid; // rbx
  RBX::RigidJoint *v4; // r15
  RBX::Primitive *prim0; // rax

  FirstRigid = RBX::Primitive::getFirstRigid(p);
  if ( FirstRigid )
  {
    NextRigid = FirstRigid;
    v4 = 0;
    while ( 1 )
    {
      prim0 = NextRigid->prim0;
      if ( prim0 == p )
      {
        prim0 = NextRigid->prim1;
        if ( *((_BYTE *)prim0 + 594) )
        {
LABEL_8:
          if ( !v4
            || (*((unsigned __int8 (__fastcall **)(RBX::SpanningEdge *, RBX::SpanningEdge *))NextRigid->_vptr$SpanningEdge
                + 2))(
                 &NextRigid->RBX::SpanningEdge,
                 &v4->RBX::SpanningEdge) )
          {
            v4 = NextRigid;
          }
          goto LABEL_11;
        }
      }
      else if ( *((_BYTE *)prim0 + 594) )
      {
        goto LABEL_8;
      }
      if ( *((_BYTE *)prim0 + 595) )
        goto LABEL_8;
LABEL_11:
      NextRigid = RBX::Primitive::getNextRigid(p, NextRigid);
      if ( !NextRigid )
        return v4;
    }
  }
  return 0;
}


// Address: 0x1e58c80 | Name: _GLOBAL__sub_I_GroundStage.cpp
void __cdecl GLOBAL__sub_I_GroundStage_cpp()
{
  qword_2AB02E8 = (__int64)boost::system::generic_category();
  qword_2AB02F0 = (__int64)boost::system::generic_category();
  qword_2AB02F8 = (__int64)boost::system::system_category();
}


