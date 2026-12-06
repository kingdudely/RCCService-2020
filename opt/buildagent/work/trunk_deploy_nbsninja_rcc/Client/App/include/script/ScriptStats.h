// Address: 0x11e1fa0 | Name: _ZN3RBX12LuaStatsItemD2Ev
void __fastcall RBX::LuaStatsItem::~LuaStatsItem(RBX::LuaStatsItem *this)
{
  volatile signed __int32 *v1; // rbx
  volatile signed __int32 *v2; // rbx
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rbx

  *(_QWORD *)this = &off_28A1860;
  v1 = (volatile signed __int32 *)*((_QWORD *)this + 28);
  if ( v1 )
  {
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 26);
  if ( v2 )
  {
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 24);
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 22);
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  *(_QWORD *)this = &off_294C8C0;
  if ( (*((_BYTE *)this + 136) & 1) != 0 )
    operator delete(*((void **)this + 19));
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x11e20c0 | Name: _ZN3RBX12LuaStatsItemD0Ev
void __fastcall RBX::LuaStatsItem::~LuaStatsItem(RBX::LuaStatsItem *this)
{
  RBX::LuaStatsItem::~LuaStatsItem(this);
  operator delete(this);
}


// Address: 0x11e3f50 | Name: _ZN3RBX12LuaStatsItemC2EPNS_13ScriptContextE
void __fastcall RBX::LuaStatsItem::LuaStatsItem(RBX::LuaStatsItem *this, RBX::ScriptContext *context)
{
  __int128 v2; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  RBX::Instance::Instance((RBX::Instance *)this);
  *(_QWORD *)this = &off_28810B8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(0);
  *((_OWORD *)this + 9) = 0;
  *((_OWORD *)this + 8) = 0;
  *(_QWORD *)this = &off_28A1860;
  *((_QWORD *)this + 20) = context;
  *(_OWORD *)((char *)this + 216) = 0;
  *(_OWORD *)((char *)this + 200) = 0;
  *(_OWORD *)((char *)this + 184) = 0;
  *(_OWORD *)((char *)this + 168) = 0;
  v2 = 0;
  ptr = 0;
  LOBYTE(v2) = 6;
  *(_DWORD *)((char *)&v2 + 1) = (_DWORD)&unk_61754C;
  RBX::Instance::setName((RBX::Instance *)this, (const std::string *)&v2);
  if ( (v2 & 1) != 0 )
    operator delete(ptr);
}


