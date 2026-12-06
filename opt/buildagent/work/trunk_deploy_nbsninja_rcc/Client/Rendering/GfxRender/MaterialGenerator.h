// Address: 0x1f95110 | Name: _ZN3RBX8Graphics17MaterialGeneratorD2Ev
void __fastcall RBX::Graphics::MaterialGenerator::~MaterialGenerator(RBX::Graphics::MaterialGenerator *this)
{
  volatile signed __int32 *v1; // rbx
  volatile signed __int32 *v2; // rbx
  __int64 i; // rbx
  volatile signed __int32 *v4; // r15
  void **v5; // rbx
  __int64 v6; // r15
  __int64 v7; // rbx
  volatile signed __int32 *v8; // r15
  __int64 v9; // rbx
  volatile signed __int32 *v10; // r15

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 317509);
  if ( v1 )
  {
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 317507);
  if ( v2 )
  {
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  for ( i = 0; i != -185856; i -= 16 )
  {
    v4 = *(volatile signed __int32 **)((char *)this + i + 2540032);
    if ( v4 )
    {
      if ( !_InterlockedSub(v4 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
    }
  }
  v5 = (void **)((char *)this + 2354104);
  v6 = -309760;
  do
  {
    if ( ((_BYTE)v5[7] & 1) != 0 )
      operator delete(v5[9]);
    boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<RBX::Graphics::Material>>>,std::string,boost::shared_ptr<RBX::Graphics::Material>,boost::hash<std::string>,std::equal_to<std::string>>>::~table((boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<RBX::Graphics::Material> > >,std::string,boost::shared_ptr<RBX::Graphics::Material>,boost::hash<std::string>,std::equal_to<std::string > > > *)v5);
    v5 -= 10;
    v6 += 80;
  }
  while ( v6 );
  v7 = 1982464;
  do
  {
    v8 = *(volatile signed __int32 **)((char *)this + v7 + 61952);
    if ( v8 )
    {
      if ( !_InterlockedSub(v8 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
      }
    }
    v7 -= 16;
  }
  while ( v7 );
  v9 = 61952;
  do
  {
    v10 = *(volatile signed __int32 **)((char *)this + v9);
    if ( v10 && !_InterlockedSub(v10 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
    v9 -= 16;
  }
  while ( v9 );
}


