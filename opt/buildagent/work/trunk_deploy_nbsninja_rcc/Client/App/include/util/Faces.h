// Address: 0x1809970 | Name: _ZN3RBX7Handles8setFacesENS_5FacesE
void __fastcall RBX::Handles::setFaces(RBX::Handles *this, RBX::Faces value)
{
  if ( this->faces.normalIdMask != value.normalIdMask )
  {
    this->faces = value;
    RBX::Instance::raisePropertyChanged(this, &stru_2A4C600);
  }
}


