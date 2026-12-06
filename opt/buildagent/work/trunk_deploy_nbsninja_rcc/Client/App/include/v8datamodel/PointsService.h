// Address: 0x1a626e0 | Name: _ZN3RBX13PointsServiceD2Ev
void __fastcall RBX::PointsService::~PointsService(RBX::PointsService *this)
{
  void *v2; // rdi
  _QWORD *v3; // r15
  __int64 v4; // r12
  _QWORD *v5; // rbx
  volatile signed __int32 *v6; // rdi

  *(_QWORD *)this = &off_29354A0;
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 35);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 34);
  v2 = (void *)*((_QWORD *)this + 31);
  if ( v2 )
  {
    *((_QWORD *)this + 32) = v2;
    operator delete(v2);
  }
  v3 = (_QWORD *)*((_QWORD *)this + 28);
  if ( v3 )
  {
    if ( *((_QWORD *)this + 25) )
    {
      v4 = *((_QWORD *)this + 24);
      v5 = (_QWORD *)v3[v4];
      do
      {
        v3[v4] = *v5;
        std::__vector_base<std::pair<boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>>::~__vector_base((std::__vector_base<std::pair<boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> >> *)(v5 + 4));
        operator delete(v5);
        --*((_QWORD *)this + 25);
        v5 = (_QWORD *)v3[v4];
      }
      while ( v5 );
      v3 = (_QWORD *)*((_QWORD *)this + 28);
    }
    operator delete(v3);
    *(_OWORD *)((char *)this + 216) = 0;
  }
  while ( pthread_mutex_destroy((pthread_mutex_t *)((char *)this + 144)) == 4 )
    ;
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 17);
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 17);
  if ( v6 && !_InterlockedSub(v6 + 1, 1u) )
    operator delete((void *)v6);
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x1a62800 | Name: _ZN3RBX13PointsServiceD0Ev
void __fastcall RBX::PointsService::~PointsService(RBX::PointsService *this)
{
  RBX::PointsService::~PointsService(this);
  operator delete(this);
}


