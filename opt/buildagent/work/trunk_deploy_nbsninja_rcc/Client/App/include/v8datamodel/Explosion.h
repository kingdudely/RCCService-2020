// Address: 0x1708690 | Name: _ZNK3RBX9Explosion14getBlastRadiusEv
float __fastcall RBX::Explosion::getBlastRadius(const RBX::Explosion *this)
{
  return this->blastRadius;
}


// Address: 0x17087f0 | Name: _ZNK3RBX9Explosion16getDestroyJointsEv
float __fastcall RBX::Explosion::getDestroyJoints(const RBX::Explosion *this)
{
  return this->destroyJointRadiusPercent;
}


// Address: 0x1708ad0 | Name: _ZNK3RBX9Explosion16getExplosionTypeEv
RBX::Explosion::ExplosionType __fastcall RBX::Explosion::getExplosionType(const RBX::Explosion *this)
{
  return this->explosionType;
}


// Address: 0x1709010 | Name: _ZN3RBX9Explosion17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::Explosion::onServiceProvider(
        RBX::Explosion *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  RBX::Instance::onServiceProvider(this, oldProvider, newProvider);
  RBX::IStepped::onServiceProviderIStepped(&this->RBX::IStepped, oldProvider, newProvider);
}


// Address: 0x1709040 | Name: _ZNK3RBX9Explosion19shouldRender3dAdornEv
bool __fastcall RBX::Explosion::shouldRender3dAdorn(const RBX::Explosion *this)
{
  return 1;
}


// Address: 0x1709050 | Name: _ZThn128_NK3RBX9Explosion19shouldRender3dAdornEv
void __fastcall `non-virtual thunk to'RBX::Explosion::shouldRender3dAdorn(const RBX::Explosion *this)
{
  ;
}


