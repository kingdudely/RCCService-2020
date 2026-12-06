// Address: 0x122b540 | Name: _ZN3RBX13CameraSubject17getContactManagerEv
RBX::ContactManager *__fastcall RBX::CameraSubject::getContactManager(RBX::CameraSubject *this)
{
  RBX::Instance *v1; // rax
  RBX::World *WorldIfInWorldRoot; // rax

  if ( !this )
    return 0;
  v1 = (RBX::Instance *)__dynamic_cast(
                          this,
                          (const struct __class_type_info *)&`typeinfo for'RBX::CameraSubject,
                          (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                          -2);
  if ( !v1 )
    return 0;
  WorldIfInWorldRoot = RBX::WorldRoot::getWorldIfInWorldRoot(v1);
  if ( WorldIfInWorldRoot )
    return (RBX::ContactManager *)*((_QWORD *)WorldIfInWorldRoot + 98);
  else
    return 0;
}


// Address: 0x122b590 | Name: _GLOBAL__sub_I_CameraSubject.cpp
void __cdecl GLOBAL__sub_I_CameraSubject_cpp()
{
  qword_2A11960 = (__int64)boost::system::generic_category();
  qword_2A11968 = (__int64)boost::system::generic_category();
  qword_2A11970 = (__int64)boost::system::system_category();
}


