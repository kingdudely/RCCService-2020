// Address: 0x1fc3790 | Name: _ZN3RBX8Graphics18FastClusterBindingD0Ev
void __fastcall RBX::Graphics::FastClusterBinding::~FastClusterBinding(RBX::Graphics::FastClusterBinding *this)
{
  RBX::GfxBinding::~GfxBinding(this);
  operator delete(this);
}


