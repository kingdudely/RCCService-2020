// Address: 0x27ca130 | Name: _ZN3RBX19assertMemoryPatternEPKv
bool __fastcall RBX::assertMemoryPattern(const void *ptr)
{
  return 1;
}


// Address: 0x27ca140 | Name: _GLOBAL__sub_I_Debug.cpp
void __cdecl GLOBAL__sub_I_Debug_cpp()
{
  dword_2CE540C = FLog::RegisterLogGroup("Crash", &byte_2870EE8, FastVarType::FASTVARTYPE_STATIC);
  dword_2CE5414 = FLog::RegisterLogGroup("HangDetection", &byte_2CE5410, FastVarType::FASTVARTYPE_STATIC);
  dword_2CE541C = FLog::RegisterLogGroup("ISteppedLifetime", &byte_2CE5418, FastVarType::FASTVARTYPE_STATIC);
  dword_2CE5424 = FLog::RegisterLogGroup("MutexLifetime", &byte_2CE5420, FastVarType::FASTVARTYPE_STATIC);
  dword_2CE542C = FLog::RegisterLogGroup("TaskSchedulerInit", &byte_2CE5428, FastVarType::FASTVARTYPE_STATIC);
  dword_2CE5434 = FLog::RegisterLogGroup("TaskSchedulerRun", &byte_2CE5430, FastVarType::FASTVARTYPE_STATIC);
}


