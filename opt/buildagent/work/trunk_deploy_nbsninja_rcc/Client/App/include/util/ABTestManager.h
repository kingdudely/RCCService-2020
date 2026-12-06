// Address: 0x173de40 | Name: _ZN3RBX13ABTestManagerD2Ev
void __fastcall RBX::ABTestManager::~ABTestManager(RBX::ABTestManager *this)
{
  void *v2; // rdi
  void *v3; // rdi

  v2 = (void *)*((_QWORD *)this + 9);
  if ( v2 )
  {
    *((_QWORD *)this + 10) = v2;
    operator delete(v2);
  }
  v3 = (void *)*((_QWORD *)this + 6);
  if ( v3 )
  {
    *((_QWORD *)this + 7) = v3;
    operator delete(v3);
  }
  std::__tree<std::__value_type<std::string const*,int *>,std::__map_value_compare<std::string const*,std::__value_type<std::string const*,int *>,std::less<std::string const*>,true>,std::allocator<std::__value_type<std::string const*,int *>>>::destroy(
    (std::__tree<std::__value_type<const std::string *,int *>,std::__map_value_compare<const std::string *,std::__value_type<const std::string *,int *>,std::less<const std::string *>,true>,std::allocator<std::__value_type<const std::string *,int *> > > *)this
  + 1,
    *((std::__tree<std::__value_type<const std::string *,int *>,std::__map_value_compare<const std::string *,std::__value_type<const std::string *,int *>,std::less<const std::string *>,true>,std::allocator<std::__value_type<const std::string *,int *> > >::__node_pointer *)this
    + 4));
  std::__tree<std::__value_type<std::string,RBX::ABTestManager::ABTest>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestManager::ABTest>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::ABTestManager::ABTest>>>::destroy(
    (std::__tree<std::__value_type<std::string,RBX::ABTestManager::ABTest>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestManager::ABTest>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ABTestManager::ABTest> > > *)this,
    *((std::__tree<std::__value_type<std::string,RBX::ABTestManager::ABTest>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ABTestManager::ABTest>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ABTestManager::ABTest> > >::__node_pointer *)this
    + 1));
}


