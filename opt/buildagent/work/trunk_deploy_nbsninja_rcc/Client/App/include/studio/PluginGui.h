// Address: 0x1a27dd0 | Name: _ZN3RBX9PluginGuiD2Ev
void __fastcall RBX::PluginGui::~PluginGui(RBX::PluginGui *this)
{
  volatile signed __int32 *v1; // r14
  __int64 v2; // rax
  void (__fastcall *v3)(char *, char *, __int64); // rax
  __int64 v4; // rax
  void (__fastcall *v5)(char *, char *, __int64); // rax

  *(_QWORD *)this = off_292E5A0;
  *((_QWORD *)this + 16) = &off_292E7D8;
  *((_QWORD *)this + 57) = &off_292E828;
  *((_QWORD *)this + 59) = &off_292E850;
  v1 = (volatile signed __int32 *)*((_QWORD *)this + 118);
  if ( v1 )
  {
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
  if ( (*((_BYTE *)this + 904) & 1) != 0 )
    operator delete(*((void **)this + 115));
  v2 = *((_QWORD *)this + 109);
  if ( v2 )
  {
    if ( (v2 & 1) == 0 )
    {
      v3 = *(void (__fastcall **)(char *, char *, __int64))(v2 & 0xFFFFFFFFFFFFFFFELL);
      if ( v3 )
        v3((char *)this + 880, (char *)this + 880, 2);
    }
    *((_QWORD *)this + 109) = 0;
  }
  v4 = *((_QWORD *)this + 105);
  if ( v4 )
  {
    if ( (v4 & 1) == 0 )
    {
      v5 = *(void (__fastcall **)(char *, char *, __int64))(v4 & 0xFFFFFFFFFFFFFFFELL);
      if ( v5 )
        v5((char *)this + 848, (char *)this + 848, 2);
    }
    *((_QWORD *)this + 105) = 0;
  }
  if ( (*((_BYTE *)this + 808) & 1) != 0 )
    operator delete(*((void **)this + 103));
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 100);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 99);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 98);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 97);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 96);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 95);
  RBX::GuiLayerCollector::~GuiLayerCollector(this);
}


// Address: 0x1a27f50 | Name: _ZN3RBX9PluginGuiD0Ev
void __fastcall RBX::PluginGui::~PluginGui(RBX::PluginGui *this)
{
  RBX::PluginGui::~PluginGui(this);
  operator delete(this);
}


// Address: 0x1a27fa0 | Name: _ZNK3RBX9PluginGui23getScreenPositionOffsetERKN3G3D7Vector3E
RBX::Vector3 __fastcall RBX::PluginGui::getScreenPositionOffset(
        const RBX::PluginGui *this,
        const RBX::Vector3 *position)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = 0;
  result.z = 0.0;
  return result;
}


// Address: 0x1a27fb0 | Name: _ZN3RBX9PluginGui22getInputPositionOffsetERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::Vector3 __fastcall RBX::PluginGui::getInputPositionOffset(
        RBX::PluginGui *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = 0;
  result.z = 0.0;
  return result;
}


// Address: 0x1a27fc0 | Name: _ZThn456_N3RBX9PluginGuiD1Ev
void __fastcall `non-virtual thunk to'RBX::PluginGui::~PluginGui(RBX::PluginGui *this)
{
  RBX::PluginGui::~PluginGui((RBX::PluginGui *)((char *)this - 456));
}


// Address: 0x1a27fd0 | Name: _ZThn456_N3RBX9PluginGuiD0Ev
void __fastcall `non-virtual thunk to'RBX::PluginGui::~PluginGui(RBX::PluginGui *this)
{
  RBX::PluginGui::~PluginGui((RBX::PluginGui *)((char *)this - 456));
  operator delete((char *)this - 456);
}


// Address: 0x1a27ff0 | Name: _ZThn472_N3RBX9PluginGuiD1Ev
void __fastcall `non-virtual thunk to'RBX::PluginGui::~PluginGui(RBX::PluginGui *this)
{
  RBX::PluginGui::~PluginGui((RBX::PluginGui *)((char *)this - 472));
}


// Address: 0x1a28000 | Name: _ZThn472_N3RBX9PluginGuiD0Ev
void __fastcall `non-virtual thunk to'RBX::PluginGui::~PluginGui(RBX::PluginGui *this)
{
  RBX::PluginGui::~PluginGui((RBX::PluginGui *)((char *)this - 472));
  operator delete((char *)this - 472);
}


