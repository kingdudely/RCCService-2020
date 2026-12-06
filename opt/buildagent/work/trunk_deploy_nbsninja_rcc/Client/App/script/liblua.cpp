// Address: 0x1165df0 | Name: _GLOBAL__sub_I_liblua.cpp
void __cdecl GLOBAL__sub_I_liblua_cpp()
{
  _DWORD *v0; // rax

  qword_2A0D2E0 = (__int64)boost::system::generic_category();
  qword_2A0D2E8 = (__int64)boost::system::generic_category();
  qword_2A0D2F0 = (__int64)boost::system::system_category();
  stru_2A0D2F8.value = 0;
  stru_2A0D2F8.name = "LuauFailFaster";
  dword_2A0D308 = FLog::RegisterFlag("LuauFailFaster", &stru_2A0D2F8, FastVarType::FASTVARTYPE_DYNAMIC);
  v0 = operator new(4u);
  *v0 = 0;
  dword_2A0D310 = (unsigned int)&dword_2A0D310 - (_DWORD)v0;
  dword_2A0D314 = (unsigned int)&dword_2A0D310 - HIDWORD(v0);
  dword_2A0D318 = (_DWORD)v0 - (unsigned int)&dword_2A0D318;
  dword_2A0D31C = HIDWORD(v0) - (unsigned int)&dword_2A0D318;
  __cxa_atexit((void (*)(void *))RBX::ObscureHackFlag<1313402154>::~ObscureHackFlag, &dword_2A0D310, &dso_handle);
  stru_2A0D330.value = 1;
  stru_2A0D330.name = "LuaStrlibLimitMatchDepth";
  dword_2A0D340 = FLog::RegisterFlag("LuaStrlibLimitMatchDepth", &stru_2A0D330, FastVarType::FASTVARTYPE_DYNAMIC);
}


