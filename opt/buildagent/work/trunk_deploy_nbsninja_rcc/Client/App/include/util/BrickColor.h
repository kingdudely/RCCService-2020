// Address: 0x12194b0 | Name: _ZN3RBX10hash_valueERKNS_10BrickColorE
size_t __fastcall RBX::hash_value(const RBX::BrickColor *c)
{
  return c->number;
}


// Address: 0x13d0010 | Name: _ZN3RBX11Constraints10Constraint8setColorERKNS_10BrickColorE
void __fastcall RBX::Constraints::Constraint::setColor(
        RBX::Constraints::Constraint *this,
        const RBX::BrickColor *value)
{
  if ( value->number != this->color.number )
  {
    this->color = (RBX::BrickColor)value->number;
    RBX::Instance::raisePropertyChanged(this, &stru_2A1CF80);
  }
}


// Address: 0x1ace570 | Name: _ZN3RBX13SpawnLocation12setTeamColorENS_10BrickColorE
void __fastcall RBX::SpawnLocation::setTeamColor(RBX::SpawnLocation *this, RBX::BrickColor color)
{
  this->teamColor = color;
  RBX::Instance::raisePropertyChanged(this, &stru_2A79F38);
}


// Address: 0x1b4a4f0 | Name: _ZN3RBX4Team12setTeamColorENS_10BrickColorE
void __fastcall RBX::Team::setTeamColor(RBX::Team *this, RBX::BrickColor color)
{
  if ( this->color.number != color.number )
  {
    this->color = color;
    RBX::Instance::raisePropertyChanged(this, &stru_2A81918);
  }
}


// Address: 0x1ca1bd0 | Name: _ZN3RBX9FlagStand12setTeamColorENS_10BrickColorE
void __fastcall RBX::FlagStand::setTeamColor(RBX::FlagStand *this, RBX::BrickColor color)
{
  this->teamColor = color;
  RBX::Instance::raisePropertyChanged(this, &stru_2A5E8A8);
}


// Address: 0x1ca4b90 | Name: _ZN3RBX4Flag12setTeamColorENS_10BrickColorE
void __fastcall RBX::Flag::setTeamColor(RBX::BrickColor *this, RBX::BrickColor color)
{
  *(this + 158) = color;
  RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A9F200);
}


