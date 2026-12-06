// Address: 0x18f5340 | Name: _ZNK3RBX8MeshPart12getTextureIdEv
const RBX::TextureId *__fastcall RBX::MeshPart::getTextureId(const RBX::MeshPart *this)
{
  return (const RBX::MeshPart *)((char *)this + 448);
}


// Address: 0x18f5350 | Name: _ZNK3RBX8MeshPart9getMeshIdEv
const RBX::MeshId *__fastcall RBX::MeshPart::getMeshId(const RBX::MeshPart *this)
{
  return (const RBX::MeshPart *)((char *)this + 424);
}


// Address: 0x18f5360 | Name: _ZNK3RBX8MeshPart14getPhysicsDataEv
const RBX::BinaryString *__fastcall RBX::MeshPart::getPhysicsData(const RBX::MeshPart *this)
{
  return (const RBX::MeshPart *)((char *)this + 328);
}


// Address: 0x18f5370 | Name: _ZNK3RBX8MeshPart17getRenderFidelityEv
RBX::RenderFidelity __fastcall RBX::MeshPart::getRenderFidelity(const RBX::MeshPart *this)
{
  return *((_DWORD *)this + 105);
}


// Address: 0x18f5900 | Name: _ZN3RBX8MeshPartD1Ev
void __fastcall RBX::MeshPart::~MeshPart(RBX::MeshPart *this)
{
  *(_QWORD *)this = &off_2903428;
  *((_QWORD *)this + 16) = &off_2903750;
  *((_QWORD *)this + 20) = &off_2903790;
  *((_QWORD *)this + 25) = &off_29037F8;
  if ( (*((_BYTE *)this + 448) & 1) != 0 )
    operator delete(*((void **)this + 58));
  if ( (*((_BYTE *)this + 424) & 1) != 0 )
    operator delete(*((void **)this + 55));
  *(_QWORD *)this = off_2903CA8;
  *((_QWORD *)this + 16) = &off_2962760;
  *((_QWORD *)this + 20) = &off_29627A0;
  *((_QWORD *)this + 25) = &off_2903FE8;
  if ( (*((_BYTE *)this + 376) & 1) != 0 )
    operator delete(*((void **)this + 49));
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(
    (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)this
  + 44);
  if ( (*((_BYTE *)this + 328) & 1) != 0 )
    operator delete(*((void **)this + 43));
  RBX::PartInstance::~PartInstance((RBX::PartInstance *)this, &off_2903860);
}


// Address: 0x18f59f0 | Name: _ZN3RBX8MeshPartD0Ev
void __fastcall RBX::MeshPart::~MeshPart(RBX::MeshPart *this)
{
  *(_QWORD *)this = &off_2903428;
  *((_QWORD *)this + 16) = &off_2903750;
  *((_QWORD *)this + 20) = &off_2903790;
  *((_QWORD *)this + 25) = &off_29037F8;
  if ( (*((_BYTE *)this + 448) & 1) != 0 )
    operator delete(*((void **)this + 58));
  if ( (*((_BYTE *)this + 424) & 1) != 0 )
    operator delete(*((void **)this + 55));
  *(_QWORD *)this = off_2903CA8;
  *((_QWORD *)this + 16) = &off_2962760;
  *((_QWORD *)this + 20) = &off_29627A0;
  *((_QWORD *)this + 25) = &off_2903FE8;
  if ( (*((_BYTE *)this + 376) & 1) != 0 )
    operator delete(*((void **)this + 49));
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(
    (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)this
  + 44);
  if ( (*((_BYTE *)this + 328) & 1) != 0 )
    operator delete(*((void **)this + 43));
  RBX::PartInstance::~PartInstance((RBX::PartInstance *)this, &off_2903860);
  operator delete(this);
}


// Address: 0x18f5ae0 | Name: _ZThn200_N3RBX8MeshPartD1Ev
void __fastcall `non-virtual thunk to'RBX::MeshPart::~MeshPart(RBX::MeshPart *this)
{
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *v1; // rbx

  *((_QWORD *)this - 25) = &off_2903428;
  *((_QWORD *)this - 9) = &off_2903750;
  *((_QWORD *)this - 5) = &off_2903790;
  *(_QWORD *)this = &off_29037F8;
  v1 = (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)((char *)this - 200);
  if ( (*((_BYTE *)this + 248) & 1) != 0 )
    operator delete(v1[58].h);
  if ( ((__int64)v1[53].h & 1) != 0 )
    operator delete(v1[55].h);
  v1->h = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)off_2903CA8;
  v1[16].h = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)&off_2962760;
  v1[20].h = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)&off_29627A0;
  *(_QWORD *)this = &off_2903FE8;
  if ( ((__int64)v1[47].h & 1) != 0 )
    operator delete(v1[49].h);
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(v1 + 44);
  if ( ((__int64)v1[41].h & 1) != 0 )
    operator delete(v1[43].h);
  RBX::PartInstance::~PartInstance((RBX::PartInstance *)v1, &off_2903860);
}


// Address: 0x18f5bc0 | Name: _ZThn200_N3RBX8MeshPartD0Ev
void __fastcall `non-virtual thunk to'RBX::MeshPart::~MeshPart(RBX::MeshPart *this)
{
  RBX::MeshPart::~MeshPart((RBX::MeshPart *)((char *)this - 200));
}


