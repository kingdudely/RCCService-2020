// Address: 0x10b0850 | Name: _ZN3RBX13CameraSubject17onCameraHeartbeatERKN3G3D7Vector3ES4_
void __fastcall RBX::CameraSubject::onCameraHeartbeat(
        RBX::CameraSubject *this,
        const RBX::Vector3 *cameraLocation,
        const RBX::Vector3 *focusPoint)
{
  ;
}


// Address: 0x10b0860 | Name: _ZN3RBX13CameraSubject12onCameraNearEf
void __fastcall RBX::CameraSubject::onCameraNear(RBX::CameraSubject *this, double a2, float distance)
{
  ;
}


// Address: 0x10b0870 | Name: _ZN3RBX13CameraSubject25getCameraIgnorePrimitivesERNSt3__16vectorIPKNS_9PrimitiveENS1_9allocatorIS5_EEEE
void __fastcall RBX::CameraSubject::getCameraIgnorePrimitives(
        RBX::CameraSubject *this,
        std::vector<const RBX::Primitive *> *primitives)
{
  ;
}


// Address: 0x10b0880 | Name: _ZN3RBX13CameraSubject28getSelectionIgnorePrimitivesERNSt3__16vectorIPKNS_9PrimitiveENS1_9allocatorIS5_EEEE
void __fastcall RBX::CameraSubject::getSelectionIgnorePrimitives(
        RBX::CameraSubject *this,
        std::vector<const RBX::Primitive *> *primitives)
{
  ;
}


// Address: 0x10b0890 | Name: _ZN3RBX13CameraSubjectD1Ev
void __fastcall __noreturn RBX::CameraSubject::~CameraSubject(RBX::CameraSubject *this)
{
  BUG();
}


// Address: 0x10b08a0 | Name: _ZN3RBX13CameraSubjectD0Ev
void __fastcall __noreturn RBX::CameraSubject::~CameraSubject(RBX::CameraSubject *this)
{
  BUG();
}


// Address: 0x10b08b0 | Name: _ZN3RBX13CameraSubject22stepRotationalVelocityERN3G3D7Vector3ES3_
void __fastcall RBX::CameraSubject::stepRotationalVelocity(
        RBX::CameraSubject *this,
        RBX::Vector3 *cameraLocation,
        RBX::Vector3 *focusLocation)
{
  ;
}


// Address: 0x1842260 | Name: _ZN3RBX17ICharacterSubjectC2Ev
void __fastcall RBX::ICharacterSubject::ICharacterSubject(RBX::ICharacterSubject *this, void **vtt)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rax

  v2 = vtt[1];
  *(_QWORD *)this->gap0 = v2;
  *(_QWORD *)&this->gap0[*(v2 - 5)] = vtt[2];
  v3 = *vtt;
  *(_QWORD *)this->gap0 = *vtt;
  *(_QWORD *)&this->gap0[*(v3 - 5)] = vtt[3];
  *(_OWORD *)&this->requestedDistance = xmmword_3E5110;
}


