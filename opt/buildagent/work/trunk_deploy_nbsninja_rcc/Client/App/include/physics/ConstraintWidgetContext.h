// Address: 0x13d8610 | Name: _ZN3RBX11Constraints13WidgetContext6sphereERKN3G3D7Vector3EfRKNS2_6Color3E
void __fastcall RBX::Constraints::WidgetContext::sphere(
        RBX::Constraints::WidgetContext *this,
        const RBX::Vector3 *center,
        float radius,
        const RBX::Color3 *color)
{
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, const RBX::Vector3 *, const RBX::Color3 *, float))this->_vptr$WidgetContext
   + 8))(
    this,
    center,
    color,
    radius * (float)((float)(this->intensity * 0.02) + 1.0));
}


// Address: 0x13d8690 | Name: _ZN3RBX11Constraints13WidgetContext8cylinderERKN3G3D7Vector3ES5_ffRKNS2_6Color3E
void __fastcall RBX::Constraints::WidgetContext::cylinder(
        RBX::Constraints::WidgetContext *this,
        const RBX::Vector3 *center,
        const RBX::Vector3 *axis,
        float length,
        float radius,
        const RBX::Color3 *color)
{
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, const RBX::Vector3 *, const RBX::Vector3 *, const RBX::Color3 *, float, float))this->_vptr$WidgetContext
   + 10))(
    this,
    center,
    axis,
    color,
    length * (float)((float)(this->intensity * 0.02) + 1.0),
    radius * (float)((float)(this->intensity * 0.02) + 1.0));
}


// Address: 0x13d8820 | Name: _ZN3RBX11Constraints13WidgetContext8openConeERKN3G3D7Vector3ES5_ffRKNS2_6Color3E
void __fastcall RBX::Constraints::WidgetContext::openCone(
        RBX::Constraints::WidgetContext *this,
        const RBX::Vector3 *basePoint,
        const RBX::Vector3 *direction,
        float length,
        float radius,
        const RBX::Color3 *color)
{
  (*((void (__fastcall **)(RBX::Constraints::WidgetContext *, const RBX::Vector3 *, const RBX::Vector3 *, const RBX::Color3 *, float, float))this->_vptr$WidgetContext
   + 12))(
    this,
    basePoint,
    direction,
    color,
    length * (float)((float)(this->intensity * 0.02) + 1.0),
    radius * (float)((float)(this->intensity * 0.02) + 1.0));
}


// Address: 0x13dd900 | Name: _ZN3RBX11Constraints12AdornContextC2EPNS_5AdornEfb
void __fastcall RBX::Constraints::AdornContext::AdornContext(
        RBX::Constraints::AdornContext *this,
        RBX::Adorn *adorn,
        float scale,
        _BOOL4 globalOnTop)
{
  this->pass = RBX::Constraints::WidgetContext::Pass::Rendering;
  this->onTop = globalOnTop;
  this->globalOnTop = globalOnTop;
  *(_DWORD *)&this->showDetails = 256;
  this->intensity = 1.0;
  this->configs.scale = scale;
  this->_vptr$WidgetContext = (int (**)(void))&off_28B11A0;
  this->adorn = adorn;
  this->renderPass = 2 * globalOnTop + 1;
}


// Address: 0x13de030 | Name: _ZN3RBX11Constraints12AdornContext11setMaterialENS_5Adorn8MaterialE
void __fastcall RBX::Constraints::AdornContext::setMaterial(
        RBX::Constraints::AdornContext *this,
        RBX::Adorn::Material newMaterial)
{
  this->material = newMaterial;
  *((_DWORD *)this->adorn + 7) = newMaterial;
}


// Address: 0x13de040 | Name: _ZN3RBX11Constraints12AdornContext8setOnTopEb
void __fastcall RBX::Constraints::AdornContext::setOnTop(RBX::Constraints::AdornContext *this, bool onTop)
{
  RBX::Adorn::Pass v2; // ecx
  _BOOL4 globalOnTop; // eax

  if ( onTop )
  {
    v2 = RBX::Adorn::Pass::Pass_OnTopWithDepth;
    LOBYTE(globalOnTop) = 1;
  }
  else
  {
    globalOnTop = this->globalOnTop;
    v2 = 2 * globalOnTop + 1;
  }
  this->onTop = globalOnTop;
  this->renderPass = v2;
}


// Address: 0x13dec30 | Name: _ZN3RBX11Constraints13WidgetContext11setMaterialENS_5Adorn8MaterialE
void __fastcall RBX::Constraints::WidgetContext::setMaterial(
        RBX::Constraints::WidgetContext *this,
        RBX::Adorn::Material newMaterial)
{
  this->material = newMaterial;
}


// Address: 0x13dec40 | Name: _ZN3RBX11Constraints13WidgetContext8setOnTopEb
void __fastcall RBX::Constraints::WidgetContext::setOnTop(RBX::Constraints::WidgetContext *this, bool _onTop)
{
  char globalOnTop; // al

  globalOnTop = 1;
  if ( !_onTop )
    globalOnTop = this->globalOnTop;
  this->onTop = globalOnTop;
}


// Address: 0x13ded20 | Name: _ZN3RBX11Constraints14RayCastContextD2Ev
void __fastcall RBX::Constraints::RayCastContext::~RayCastContext(RBX::Constraints::RayCastContext *this)
{
  void *v2; // rdi
  __int64 v3; // r15
  __int64 v4; // rbx
  __int64 v5; // r12
  void *v6; // rdi

  *(_QWORD *)this = off_28B1220;
  v2 = (void *)*((_QWORD *)this + 13);
  if ( v2 )
  {
    *((_QWORD *)this + 14) = v2;
    operator delete(v2);
  }
  v3 = *((_QWORD *)this + 10);
  if ( v3 )
  {
    v4 = *((_QWORD *)this + 11);
    if ( v4 == v3 )
    {
      v6 = (void *)*((_QWORD *)this + 10);
    }
    else
    {
      do
      {
        if ( (*(_BYTE *)(v4 - 24) & 1) != 0 )
          operator delete(*(void **)(v4 - 8));
        v5 = v4 - 104;
        if ( (*(_BYTE *)(v4 - 48) & 1) != 0 )
          operator delete(*(void **)(v4 - 32));
        v4 -= 104;
      }
      while ( v3 != v5 );
      v6 = (void *)*((_QWORD *)this + 10);
    }
    *((_QWORD *)this + 11) = v3;
    operator delete(v6);
  }
}


// Address: 0x13dedc0 | Name: _ZN3RBX11Constraints14RayCastContextD0Ev
void __fastcall RBX::Constraints::RayCastContext::~RayCastContext(RBX::Constraints::RayCastContext *this)
{
  RBX::Constraints::RayCastContext::~RayCastContext(this);
  operator delete(this);
}


// Address: 0x13dede0 | Name: _ZN3RBX11Constraints14RayCastContext15setMainInstanceEPNS_8InstanceE
void __fastcall RBX::Constraints::RayCastContext::setMainInstance(
        RBX::Constraints::RayCastContext *this,
        RBX::Instance *instance)
{
  *((_QWORD *)this + 8) = instance;
}


// Address: 0x13dedf0 | Name: _ZN3RBX11Constraints14RayCastContext19setInstanceToSelectEPNS_8InstanceE
void __fastcall RBX::Constraints::RayCastContext::setInstanceToSelect(
        RBX::Constraints::RayCastContext *this,
        RBX::Instance *instance)
{
  *((_QWORD *)this + 7) = instance;
}


// Address: 0x13dee00 | Name: _ZN3RBX11Constraints13WidgetContext12selectionBoxERKN3G3D15CoordinateFrameERKNS2_7Vector3ERKNS2_6Color4Ef
void __fastcall RBX::Constraints::WidgetContext::selectionBox(
        RBX::Constraints::WidgetContext *this,
        const RBX::CoordinateFrame *cframe,
        const RBX::Vector3 *gridSize,
        const G3D::Color4 *color,
        float lineThickness)
{
  ;
}


// Address: 0x13dee10 | Name: _ZN3RBX11Constraints12AdornContextD0Ev
// Alternative name is 'j__ZdlPv_541'
// attributes: thunk
void __fastcall RBX::Constraints::AdornContext::~AdornContext(RBX::Constraints::AdornContext *this)
{
  operator delete(this);
}


// Address: 0x13dee20 | Name: _ZN3RBX11Constraints13WidgetContext15setMainInstanceEPNS_8InstanceE
void __fastcall RBX::Constraints::WidgetContext::setMainInstance(
        RBX::Constraints::WidgetContext *this,
        RBX::Instance *instance)
{
  ;
}


// Address: 0x13dee30 | Name: _ZN3RBX11Constraints13WidgetContext19setInstanceToSelectEPNS_8InstanceE
void __fastcall RBX::Constraints::WidgetContext::setInstanceToSelect(
        RBX::Constraints::WidgetContext *this,
        RBX::Instance *instance)
{
  ;
}


// Address: 0x13dee40 | Name: _ZN3RBX11Constraints13WidgetContext12tooltipResetEv
void __fastcall RBX::Constraints::WidgetContext::tooltipReset(RBX::Constraints::WidgetContext *this)
{
  ;
}


// Address: 0x13dee50 | Name: _ZN3RBX11Constraints13WidgetContextD2Ev
void __fastcall RBX::Constraints::WidgetContext::~WidgetContext(RBX::Constraints::WidgetContext *this)
{
  ;
}


