// Address: 0x18422a0 | Name: _ZNK3RBX17ICharacterSubject14getControlModeEv
int __fastcall RBX::ICharacterSubject::getControlMode(const RBX::ICharacterSubject *this)
{
  return *((_DWORD *)RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings>::singleton() + 48);
}


// Address: 0x18422b0 | Name: _ZNK3RBX17ICharacterSubject19getCustomCameraModeEv
int __fastcall RBX::ICharacterSubject::getCustomCameraMode(const RBX::ICharacterSubject *this)
{
  RBX::GameBasicSettings *v1; // rdi

  v1 = RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings>::singleton();
  return RBX::GameBasicSettings::getCameraModeWithDefault(v1);
}


// Address: 0x18422c0 | Name: _ZNK3RBX17ICharacterSubject13isFirstPersonEv
bool __fastcall RBX::ICharacterSubject::isFirstPerson(const RBX::ICharacterSubject *this)
{
  return this->requestedDistance < 4.5;
}


// Address: 0x18422d0 | Name: _ZN3RBX17ICharacterSubject22stepRotationalVelocityERN3G3D7Vector3ES3_
void __fastcall RBX::ICharacterSubject::stepRotationalVelocity(
        RBX::ICharacterSubject *this,
        RBX::Vector3 *cameraLocation,
        RBX::Vector3 *focusLocation)
{
  RBX::GameBasicSettings *v4; // rax
  float v5; // xmm2_4
  __int64 v6; // [rsp+0h] [rbp-28h] BYREF
  float v7; // [rsp+8h] [rbp-20h]

  v4 = RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings>::singleton();
  if ( RBX::GameBasicSettings::getRotationType(v4) == RBX::GameBasicSettings::RotationType::ROTATION_TYPE_CAMERA_RELATIVE )
  {
    v5 = focusLocation->z - cameraLocation->z;
    _mm_storel_ps(
      (double *)&v6,
      _mm_sub_ps((__m128)*(unsigned __int64 *)&focusLocation->x, (__m128)*(unsigned __int64 *)&cameraLocation->x));
    v7 = v5;
    (*(void (__fastcall **)(RBX::ICharacterSubject *, __int64 *, __int64))(*(_QWORD *)this->gap0 + 80LL))(this, &v6, 1);
  }
}


// Address: 0x1842330 | Name: _ZN3RBX17ICharacterSubject13setCameraModeENS_6Camera10CameraModeE
void __fastcall RBX::ICharacterSubject::setCameraMode(RBX::ICharacterSubject *this, RBX::Camera::CameraMode value)
{
  if ( value == RBX::Camera::CameraMode::CAMERAMODE_CLASSIC && this->cameraMode )
    this->requestedDistance = 11.0;
  this->cameraMode = value;
}


// Address: 0x1842350 | Name: _ZN3RBX17ICharacterSubject14setMinDistanceEf
void __fastcall RBX::ICharacterSubject::setMinDistance(RBX::ICharacterSubject *this, float a2, float value)
{
  if ( this->minDistance != a2 )
    this->minDistance = fmaxf(0.5, fminf(this->maxDistance, a2));
}


// Address: 0x1842380 | Name: _ZN3RBX17ICharacterSubject14setMaxDistanceEf
void __fastcall RBX::ICharacterSubject::setMaxDistance(RBX::ICharacterSubject *this, float a2, float value)
{
  if ( this->maxDistance != a2 )
    this->maxDistance = fminf(400.0, fmaxf(this->minDistance, a2));
}


// Address: 0x18423b0 | Name: _GLOBAL__sub_I_ICharacterSubject.cpp
void __cdecl GLOBAL__sub_I_ICharacterSubject_cpp()
{
  qword_2A4F9D0 = (__int64)boost::system::generic_category();
  qword_2A4F9D8 = (__int64)boost::system::generic_category();
  qword_2A4F9E0 = (__int64)boost::system::system_category();
}


