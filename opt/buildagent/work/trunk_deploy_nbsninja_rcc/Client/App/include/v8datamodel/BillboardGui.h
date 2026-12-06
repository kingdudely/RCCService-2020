// Address: 0x19c0d30 | Name: _ZNK3RBX12BillboardGui19getAdorneeDangerousEv
RBX::Instance *__fastcall RBX::BillboardGui::getAdorneeDangerous(const RBX::BillboardGui *this)
{
  volatile signed __int32 *v1; // rbx
  signed __int32 v2; // eax
  RBX::Instance *v3; // r14
  signed __int32 v4; // ett

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 124);
  if ( !v1 )
    return 0;
  v2 = *((_DWORD *)v1 + 2);
  v3 = 0;
  while ( v2 )
  {
    v4 = v2;
    v2 = _InterlockedCompareExchange(v1 + 2, v2 + 1, v2);
    if ( v4 == v2 )
    {
      v3 = (RBX::Instance *)*((_QWORD *)this + 123);
      if ( !_InterlockedSub(v1 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
        if ( !_InterlockedSub(v1 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
      }
      return v3;
    }
  }
  return v3;
}


// Address: 0x19c0f30 | Name: _ZNK3RBX12BillboardGui9getActiveEv
bool __fastcall RBX::BillboardGui::getActive(const RBX::BillboardGui *this)
{
  return *((_BYTE *)this + 873);
}


// Address: 0x19c11e0 | Name: _ZNK3RBX12BillboardGui19getPlayerToHideFromEv
RBX::Instance *__fastcall RBX::BillboardGui::getPlayerToHideFrom(const RBX::BillboardGui *this)
{
  volatile signed __int32 *v1; // rbx
  signed __int32 v2; // eax
  RBX::Instance *v3; // r14
  signed __int32 v4; // ett

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 122);
  if ( !v1 )
    return 0;
  v2 = *((_DWORD *)v1 + 2);
  v3 = 0;
  while ( v2 )
  {
    v4 = v2;
    v2 = _InterlockedCompareExchange(v1 + 2, v2 + 1, v2);
    if ( v4 == v2 )
    {
      v3 = (RBX::Instance *)*((_QWORD *)this + 121);
      if ( !_InterlockedSub(v1 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
        if ( !_InterlockedSub(v1 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
      }
      return v3;
    }
  }
  return v3;
}


// Address: 0x19c1250 | Name: _ZNK3RBX12BillboardGui14getMaxDistanceEv
float __fastcall RBX::BillboardGui::getMaxDistance(const RBX::BillboardGui *this)
{
  return *((float *)this + 219);
}


// Address: 0x19c1260 | Name: _ZNK3RBX12BillboardGui21getDistanceUpperLimitEv
float __fastcall RBX::BillboardGui::getDistanceUpperLimit(const RBX::BillboardGui *this)
{
  return *((float *)this + 220);
}


// Address: 0x19c1270 | Name: _ZNK3RBX12BillboardGui21getDistanceLowerLimitEv
float __fastcall RBX::BillboardGui::getDistanceLowerLimit(const RBX::BillboardGui *this)
{
  return *((float *)this + 221);
}


// Address: 0x19c1280 | Name: _ZNK3RBX12BillboardGui15getDistanceStepEv
float __fastcall RBX::BillboardGui::getDistanceStep(const RBX::BillboardGui *this)
{
  return *((float *)this + 222);
}


// Address: 0x19c1290 | Name: _ZNK3RBX12BillboardGui18getCurrentDistanceEv
float __fastcall RBX::BillboardGui::getCurrentDistance(const RBX::BillboardGui *this)
{
  return *((float *)this + 223);
}


// Address: 0x19c13e0 | Name: _ZN3RBX12BillboardGuiD2Ev
void __fastcall RBX::BillboardGui::~BillboardGui(RBX::BillboardGui *this)
{
  volatile signed __int32 *v2; // rdi
  volatile signed __int32 *v3; // rdi
  __int64 v4; // rax
  void (__fastcall *v5)(char *, char *, __int64); // rax

  *(_QWORD *)this = off_2929FC0;
  *((_QWORD *)this + 16) = &off_292A208;
  *((_QWORD *)this + 57) = &off_292A258;
  *((_QWORD *)this + 59) = &off_292A280;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 124);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 122);
  if ( v3 && !_InterlockedSub(v3 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
  v4 = *((_QWORD *)this + 96);
  if ( v4 )
  {
    if ( (v4 & 1) == 0 )
    {
      v5 = *(void (__fastcall **)(char *, char *, __int64))(v4 & 0xFFFFFFFFFFFFFFFELL);
      if ( v5 )
        v5((char *)this + 776, (char *)this + 776, 2);
    }
    *((_QWORD *)this + 96) = 0;
  }
  RBX::GuiLayerCollector::~GuiLayerCollector(this);
}


// Address: 0x19c14b0 | Name: _ZN3RBX12BillboardGuiD0Ev
void __fastcall RBX::BillboardGui::~BillboardGui(RBX::BillboardGui *this)
{
  RBX::BillboardGui::~BillboardGui(this);
  operator delete(this);
}


// Address: 0x19c1500 | Name: _ZNK3RBX12BillboardGui9isVisibleERKN3G3D6Rect2DE
bool __fastcall RBX::BillboardGui::isVisible(const RBX::BillboardGui *this, const RBX::Rect2D *rect)
{
  return 1;
}


// Address: 0x19c1510 | Name: _ZThn128_NK3RBX12BillboardGui9isVisibleERKN3G3D6Rect2DE
void __fastcall `non-virtual thunk to'RBX::BillboardGui::isVisible(
        const RBX::BillboardGui *this,
        const RBX::Rect2D *rect)
{
  ;
}


// Address: 0x19c1520 | Name: _ZThn456_N3RBX12BillboardGuiD1Ev
void __fastcall `non-virtual thunk to'RBX::BillboardGui::~BillboardGui(RBX::BillboardGui *this)
{
  RBX::BillboardGui::~BillboardGui((RBX::BillboardGui *)((char *)this - 456));
}


// Address: 0x19c1530 | Name: _ZThn456_N3RBX12BillboardGuiD0Ev
void __fastcall `non-virtual thunk to'RBX::BillboardGui::~BillboardGui(RBX::BillboardGui *this)
{
  RBX::BillboardGui::~BillboardGui((RBX::BillboardGui *)((char *)this - 456));
  operator delete((char *)this - 456);
}


// Address: 0x19c1550 | Name: _ZThn472_N3RBX12BillboardGuiD1Ev
void __fastcall `non-virtual thunk to'RBX::BillboardGui::~BillboardGui(RBX::BillboardGui *this)
{
  RBX::BillboardGui::~BillboardGui((RBX::BillboardGui *)((char *)this - 472));
}


// Address: 0x19c1560 | Name: _ZThn472_N3RBX12BillboardGuiD0Ev
void __fastcall `non-virtual thunk to'RBX::BillboardGui::~BillboardGui(RBX::BillboardGui *this)
{
  RBX::BillboardGui::~BillboardGui((RBX::BillboardGui *)((char *)this - 472));
  operator delete((char *)this - 472);
}


