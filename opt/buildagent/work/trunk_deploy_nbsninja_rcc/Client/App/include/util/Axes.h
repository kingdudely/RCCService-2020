// Address: 0x14351d0 | Name: _ZN3RBX10ArcHandles7setAxesENS_4AxesE
void __fastcall RBX::ArcHandles::setAxes(RBX::ArcHandles *this, RBX::Axes value)
{
  if ( this->axes.axisMask != value.axisMask )
  {
    this->axes = value;
    RBX::Instance::raisePropertyChanged(this, &stru_2A1FEB0);
  }
}


