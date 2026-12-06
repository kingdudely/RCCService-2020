// Address: 0xfd9490 | Name: _ZN3RBX7Network15NetworkOwnerJobD2Ev
void __fastcall RBX::Network::NetworkOwnerJob::~NetworkOwnerJob(RBX::Network::NetworkOwnerJob *this)
{
  volatile signed __int32 *v2; // rdi

  *(_QWORD *)this = off_2889290;
  std::__tree<std::__value_type<RBX::SystemAddress,RBX::Network::NetworkOwnerJob::ClientLocation>,std::__map_value_compare<RBX::SystemAddress,std::__value_type<RBX::SystemAddress,RBX::Network::NetworkOwnerJob::ClientLocation>,std::less<RBX::SystemAddress>,true>,std::allocator<std::__value_type<RBX::SystemAddress,RBX::Network::NetworkOwnerJob::ClientLocation>>>::destroy(
    (std::__tree<std::__value_type<RBX::SystemAddress,RBX::Network::NetworkOwnerJob::ClientLocation>,std::__map_value_compare<RBX::SystemAddress,std::__value_type<RBX::SystemAddress,RBX::Network::NetworkOwnerJob::ClientLocation>,std::less<RBX::SystemAddress>,true>,std::allocator<std::__value_type<RBX::SystemAddress,RBX::Network::NetworkOwnerJob::ClientLocation> > > *)this
  + 20,
    *((std::__tree<std::__value_type<RBX::SystemAddress,RBX::Network::NetworkOwnerJob::ClientLocation>,std::__map_value_compare<RBX::SystemAddress,std::__value_type<RBX::SystemAddress,RBX::Network::NetworkOwnerJob::ClientLocation>,std::less<RBX::SystemAddress>,true>,std::allocator<std::__value_type<RBX::SystemAddress,RBX::Network::NetworkOwnerJob::ClientLocation> > >::__node_pointer *)this
    + 61));
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 59);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  RBX::TaskScheduler::Job::~Job(this);
}


// Address: 0xfd94e0 | Name: _ZN3RBX7Network15NetworkOwnerJobD0Ev
void __fastcall RBX::Network::NetworkOwnerJob::~NetworkOwnerJob(RBX::Network::NetworkOwnerJob *this)
{
  volatile signed __int32 *v2; // rdi

  *(_QWORD *)this = off_2889290;
  std::__tree<std::__value_type<RBX::SystemAddress,RBX::Network::NetworkOwnerJob::ClientLocation>,std::__map_value_compare<RBX::SystemAddress,std::__value_type<RBX::SystemAddress,RBX::Network::NetworkOwnerJob::ClientLocation>,std::less<RBX::SystemAddress>,true>,std::allocator<std::__value_type<RBX::SystemAddress,RBX::Network::NetworkOwnerJob::ClientLocation>>>::destroy(
    (std::__tree<std::__value_type<RBX::SystemAddress,RBX::Network::NetworkOwnerJob::ClientLocation>,std::__map_value_compare<RBX::SystemAddress,std::__value_type<RBX::SystemAddress,RBX::Network::NetworkOwnerJob::ClientLocation>,std::less<RBX::SystemAddress>,true>,std::allocator<std::__value_type<RBX::SystemAddress,RBX::Network::NetworkOwnerJob::ClientLocation> > > *)this
  + 20,
    *((std::__tree<std::__value_type<RBX::SystemAddress,RBX::Network::NetworkOwnerJob::ClientLocation>,std::__map_value_compare<RBX::SystemAddress,std::__value_type<RBX::SystemAddress,RBX::Network::NetworkOwnerJob::ClientLocation>,std::less<RBX::SystemAddress>,true>,std::allocator<std::__value_type<RBX::SystemAddress,RBX::Network::NetworkOwnerJob::ClientLocation> > >::__node_pointer *)this
    + 61));
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 59);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  RBX::TaskScheduler::Job::~Job(this);
  operator delete(this);
}


