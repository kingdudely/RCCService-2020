// Address: 0x1cd6030 | Name: _ZN3RBX10Reflection8EnumDescINS_17KeywordFilterTypeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::KeywordFilterType>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::KeywordFilterType> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "KeywordFilterType");
  *(_QWORD *)this = &off_29767D0;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_298EBC0, 2);
}


// Address: 0x1cd6080 | Name: _GLOBAL__sub_I_KeywordFilter.cpp
void __cdecl GLOBAL__sub_I_KeywordFilter_cpp()
{
  _DWORD *v0; // rax

  qword_2AA4130 = (__int64)boost::system::generic_category();
  qword_2AA4138 = (__int64)boost::system::generic_category();
  qword_2AA4140 = (__int64)boost::system::system_category();
  v0 = operator new(4u);
  *v0 = 0;
  dword_2AA4148 = (unsigned int)&dword_2AA4148 - (_DWORD)v0;
  dword_2AA414C = (unsigned int)&dword_2AA4148 - HIDWORD(v0);
  dword_2AA4150 = (_DWORD)v0 - (unsigned int)&dword_2AA4150;
  dword_2AA4154 = HIDWORD(v0) - (unsigned int)&dword_2AA4150;
  __cxa_atexit((void (*)(void *))RBX::ObscureHackFlag<1313402154>::~ObscureHackFlag, &dword_2AA4148, &dso_handle);
}


