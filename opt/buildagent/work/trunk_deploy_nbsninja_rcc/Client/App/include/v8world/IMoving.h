// Address: 0x1fd8c60 | Name: _ZN3RBX8Graphics12SceneUpdater12isPartStaticEPNS_12PartInstanceE
bool __fastcall RBX::Graphics::SceneUpdater::isPartStatic(RBX::PartInstance *part)
{
  return LODWORD(part->iMovingManager) == 0;
}


