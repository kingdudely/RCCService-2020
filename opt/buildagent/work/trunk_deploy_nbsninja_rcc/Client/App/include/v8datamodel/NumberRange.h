// Address: 0x1555800 | Name: _ZN3RBX21CustomParticleEmitter8setSpeedERKNS_11NumberRangeE
void __fastcall RBX::CustomParticleEmitter::setSpeed(RBX::CustomParticleEmitter *this, const RBX::NumberRange *v)
{
  if ( *((float *)this + 70) != v->min || *((float *)this + 71) != v->max )
  {
    *((RBX::NumberRange *)this + 35) = *v;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A2BC10);
  }
}


// Address: 0x15558d0 | Name: _ZN3RBX21CustomParticleEmitter11setRotationERKNS_11NumberRangeE
void __fastcall RBX::CustomParticleEmitter::setRotation(RBX::CustomParticleEmitter *this, const RBX::NumberRange *v)
{
  if ( *((float *)this + 74) != v->min || *((float *)this + 75) != v->max )
  {
    *((RBX::NumberRange *)this + 37) = *v;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A2BD18);
  }
}


// Address: 0x1555910 | Name: _ZN3RBX21CustomParticleEmitter11setRotSpeedERKNS_11NumberRangeE
void __fastcall RBX::CustomParticleEmitter::setRotSpeed(RBX::CustomParticleEmitter *this, const RBX::NumberRange *v)
{
  if ( *((float *)this + 76) != v->min || *((float *)this + 77) != v->max )
  {
    *((RBX::NumberRange *)this + 38) = *v;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A2BD70);
  }
}


// Address: 0x1555950 | Name: _ZN3RBX21CustomParticleEmitter11setLifetimeERKNS_11NumberRangeE
void __fastcall RBX::CustomParticleEmitter::setLifetime(RBX::CustomParticleEmitter *this, const RBX::NumberRange *v)
{
  if ( *((float *)this + 78) != v->min || *((float *)this + 79) != v->max )
  {
    *((RBX::NumberRange *)this + 39) = *v;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A2BDC8);
  }
}


