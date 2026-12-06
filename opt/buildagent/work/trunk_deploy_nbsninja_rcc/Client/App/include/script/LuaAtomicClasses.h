// Address: 0x1183af0 | Name: _ZN3RBX3Lua20NumberSequenceBridge18pushNumberSequenceEP9lua_StateRKNS_14NumberSequenceE
void __fastcall RBX::Lua::NumberSequenceBridge::pushNumberSequence(lua_State *L, const RBX::NumberSequence *v)
{
  float v2; // xmm2_4
  RBX::NumberSequence *v3; // rax
  void *ptr[4]; // [rsp+8h] [rbp-20h] BYREF

  RBX::NumberSequence::NumberSequence((RBX::NumberSequence *)ptr, v, 9.9999998e21, v2);
  v3 = (RBX::NumberSequence *)RBX::Lua::allocUserData(L, off_285A618, 0x18u, dword_2A0D490);
  RBX::NumberSequence::NumberSequence(v3, (const RBX::NumberSequence *)ptr, 9.9999998e21, v2);
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
}


// Address: 0x1183cc0 | Name: _ZN3RBX3Lua19ColorSequenceBridge17pushColorSequenceEP9lua_StateRKNS_13ColorSequenceE
void __fastcall RBX::Lua::ColorSequenceBridge::pushColorSequence(lua_State *L, const RBX::ColorSequence *v)
{
  RBX::ColorSequence *v2; // rax
  void *ptr[4]; // [rsp+8h] [rbp-20h] BYREF

  RBX::ColorSequence::ColorSequence((RBX::ColorSequence *)ptr, v);
  v2 = (RBX::ColorSequence *)RBX::Lua::allocUserData(L, off_285A620, 0x18u, dword_2A0D4A0);
  RBX::ColorSequence::ColorSequence(v2, (const RBX::ColorSequence *)ptr);
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
}


