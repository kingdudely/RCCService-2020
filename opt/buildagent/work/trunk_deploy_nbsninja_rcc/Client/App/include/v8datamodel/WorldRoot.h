// Address: 0x1a8e650 | Name: _ZNK3RBX9WorldRoot19getCameraOwnerModelEv
const RBX::ModelInstance *__fastcall RBX::WorldRoot::getCameraOwnerModel(const RBX::WorldRoot *this)
{
  return this;
}


// Address: 0x1a8e660 | Name: _ZN3RBX9WorldRoot9getCameraEv
RBX::Camera *__fastcall RBX::WorldRoot::getCamera(RBX::WorldRoot *this)
{
  return 0;
}


// Address: 0x1a8e670 | Name: _ZNK3RBX9WorldRoot14getConstCameraEv
const RBX::Camera *__fastcall RBX::WorldRoot::getConstCamera(const RBX::WorldRoot *this)
{
  return 0;
}


// Address: 0x1a8e680 | Name: _ZThn344_N3RBX9WorldRoot9getCameraEv
void __fastcall `non-virtual thunk to'RBX::WorldRoot::getCamera(RBX::WorldRoot *this)
{
  ;
}


// Address: 0x1a8e690 | Name: _ZThn344_NK3RBX9WorldRoot14getConstCameraEv
void __fastcall `non-virtual thunk to'RBX::WorldRoot::getConstCamera(const RBX::WorldRoot *this)
{
  ;
}


// Address: 0x1a8e6a0 | Name: _ZThn344_NK3RBX9WorldRoot19getCameraOwnerModelEv
void __fastcall `non-virtual thunk to'RBX::WorldRoot::getCameraOwnerModel(const RBX::WorldRoot *this)
{
  ;
}


// Address: 0x1c41070 | Name: _ZN3RBX9Workspace20setTerrainWeldsFixedEb
void __fastcall RBX::Workspace::setTerrainWeldsFixed(RBX::Workspace *this, bool value)
{
  if ( (value ^ (*((_BYTE *)this + 480) != 0)) == 1 )
  {
    *((_BYTE *)this + 480) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A94178);
  }
}


// Address: 0x1c4d940 | Name: _ZNK3RBX9WorldRoot20getTerrainWeldsFixedEv
bool __fastcall RBX::WorldRoot::getTerrainWeldsFixed(const RBX::WorldRoot *this)
{
  return *((_BYTE *)this + 480);
}


