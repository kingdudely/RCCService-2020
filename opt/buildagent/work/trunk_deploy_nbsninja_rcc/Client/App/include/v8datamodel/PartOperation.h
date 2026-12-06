// Address: 0x1933280 | Name: _ZNK3RBX13PartOperation11getMeshDataEv
const RBX::BinaryString *__fastcall RBX::PartOperation::getMeshData(const RBX::PartOperation *this)
{
  return (const RBX::PartOperation *)((char *)this + 448);
}


// Address: 0x1933290 | Name: _ZNK3RBX13PartOperation14getPhysicsDataEv
const RBX::BinaryString *__fastcall RBX::PartOperation::getPhysicsData(const RBX::PartOperation *this)
{
  return (const RBX::PartOperation *)((char *)this + 328);
}


// Address: 0x19332a0 | Name: _ZNK3RBX13PartOperation14getInitialSizeEv
RBX::Vector3 __fastcall RBX::PartOperation::getInitialSize(const RBX::PartOperation *this)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = *(_QWORD *)((char *)this + 364);
  result.z = *((float *)this + 93);
  return result;
}


// Address: 0x19332c0 | Name: _ZNK3RBX13PartOperation15getUsePartColorEv
bool __fastcall RBX::PartOperation::getUsePartColor(const RBX::PartOperation *this)
{
  return *((_BYTE *)this + 496);
}


// Address: 0x1933500 | Name: _ZNK3RBX13PartOperation10getAssetIdEv
const RBX::ContentId *__fastcall RBX::PartOperation::getAssetId(const RBX::PartOperation *this)
{
  return (const RBX::PartOperation *)((char *)this + 512);
}


// Address: 0x1933510 | Name: _ZNK3RBX13PartOperation17getRenderFidelityEv
RBX::RenderFidelity __fastcall RBX::PartOperation::getRenderFidelity(const RBX::PartOperation *this)
{
  return *((_DWORD *)this + 118);
}


// Address: 0x1933cd0 | Name: _ZN3RBX13PartOperationD1Ev
void __fastcall RBX::PartOperation::~PartOperation(RBX::PartOperation *this)
{
  RBX::PartOperation::~PartOperation(this, &off_290C5A0);
}


// Address: 0x1933ce0 | Name: _ZN3RBX13PartOperationD0Ev
void __fastcall RBX::PartOperation::~PartOperation(RBX::PartOperation *this)
{
  RBX::PartOperation::~PartOperation(this, &off_290C5A0);
  operator delete(this);
}


// Address: 0x1933d00 | Name: _ZN3RBX13PartOperation23hasThreeDimensionalSizeEv
bool __fastcall RBX::PartOperation::hasThreeDimensionalSize(RBX::PartOperation *this)
{
  return 0;
}


// Address: 0x1933d10 | Name: _ZNK3RBX13PartOperation13getFormFactorEv
RBX::PartInstance::FormFactor __fastcall RBX::PartOperation::getFormFactor(const RBX::PartOperation *this)
{
  return *((_DWORD *)this + 125);
}


// Address: 0x1933d20 | Name: _ZThn200_N3RBX13PartOperationD1Ev
void __fastcall `non-virtual thunk to'RBX::PartOperation::~PartOperation(RBX::PartOperation *this)
{
  RBX::PartOperation::~PartOperation((RBX::PartOperation *)((char *)this - 200), &off_290C5A0);
}


// Address: 0x1933d40 | Name: _ZThn200_N3RBX13PartOperationD0Ev
void __fastcall `non-virtual thunk to'RBX::PartOperation::~PartOperation(RBX::PartOperation *this)
{
  RBX::PartOperation::~PartOperation((RBX::PartOperation *)((char *)this - 200), &off_290C5A0);
  operator delete((char *)this - 200);
}


// Address: 0x1933e30 | Name: _ZN3RBX14UnionOperationD0Ev
void __fastcall RBX::UnionOperation::~UnionOperation(RBX::UnionOperation *this)
{
  RBX::PartOperation::~PartOperation(this, &off_290DCA0);
  operator delete(this);
}


// Address: 0x1933e50 | Name: _ZThn200_N3RBX14UnionOperationD1Ev
void __fastcall `non-virtual thunk to'RBX::UnionOperation::~UnionOperation(RBX::UnionOperation *this)
{
  RBX::PartOperation::~PartOperation((RBX::UnionOperation *)((char *)this - 200), &off_290DCA0);
}


// Address: 0x1933e70 | Name: _ZThn200_N3RBX14UnionOperationD0Ev
void __fastcall `non-virtual thunk to'RBX::UnionOperation::~UnionOperation(RBX::UnionOperation *this)
{
  RBX::PartOperation::~PartOperation((RBX::UnionOperation *)((char *)this - 200), &off_290DCA0);
  operator delete((char *)this - 200);
}


// Address: 0x1933f60 | Name: _ZN3RBX15NegateOperationD0Ev
void __fastcall RBX::NegateOperation::~NegateOperation(RBX::NegateOperation *this)
{
  RBX::PartOperation::~PartOperation(this, &off_290E1B0);
  operator delete(this);
}


// Address: 0x1933f80 | Name: _ZThn200_N3RBX15NegateOperationD1Ev
void __fastcall `non-virtual thunk to'RBX::NegateOperation::~NegateOperation(RBX::NegateOperation *this)
{
  RBX::PartOperation::~PartOperation((RBX::NegateOperation *)((char *)this - 200), &off_290E1B0);
}


// Address: 0x1933fa0 | Name: _ZThn200_N3RBX15NegateOperationD0Ev
void __fastcall `non-virtual thunk to'RBX::NegateOperation::~NegateOperation(RBX::NegateOperation *this)
{
  RBX::PartOperation::~PartOperation((RBX::NegateOperation *)((char *)this - 200), &off_290E1B0);
  operator delete((char *)this - 200);
}


// Address: 0x1934af0 | Name: _ZN3RBX13PartOperationD2Ev
void __fastcall RBX::PartOperation::~PartOperation(RBX::PartOperation *this, void **vtt)
{
  _QWORD *v2; // rax
  volatile signed __int32 *v3; // r15
  _QWORD *v4; // rax

  v2 = *vtt;
  *(_QWORD *)this = *vtt;
  *(_QWORD *)((char *)this + *(v2 - 3)) = vtt[19];
  *((_QWORD *)this + 16) = &off_290C4A8;
  *((_QWORD *)this + 20) = &off_290C4E8;
  *((_QWORD *)this + 25) = vtt[20];
  if ( (*((_BYTE *)this + 512) & 1) != 0 )
    operator delete(*((void **)this + 66));
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 61);
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  if ( (*((_BYTE *)this + 448) & 1) != 0 )
    operator delete(*((void **)this + 58));
  if ( (*((_BYTE *)this + 424) & 1) != 0 )
    operator delete(*((void **)this + 55));
  v4 = vtt[2];
  *(_QWORD *)this = v4;
  *(_QWORD *)((char *)this + *(v4 - 3)) = vtt[15];
  *((_QWORD *)this + 16) = &off_2962760;
  *((_QWORD *)this + 20) = &off_29627A0;
  *((_QWORD *)this + 25) = vtt[16];
  if ( (*((_BYTE *)this + 376) & 1) != 0 )
    operator delete(*((void **)this + 49));
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(
    (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)this
  + 44);
  if ( (*((_BYTE *)this + 328) & 1) != 0 )
    operator delete(*((void **)this + 43));
  RBX::PartInstance::~PartInstance((RBX::PartInstance *)this, vtt + 4);
}


