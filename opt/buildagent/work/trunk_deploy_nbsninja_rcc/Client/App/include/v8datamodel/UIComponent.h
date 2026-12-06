// Address: 0x1ce7f50 | Name: _ZNK3RBX11UIComponent15askForbidParentEPKNS_8InstanceE
bool __fastcall RBX::UIComponent::askForbidParent(const RBX::UIComponent *this, const RBX::Instance *instance)
{
  return (*((__int64 (__fastcall **)(const RBX::UIComponent *, const RBX::Instance *))this->_vptr$EventSource + 27))(
           this,
           instance)
       ^ 1;
}


// Address: 0x1ce9350 | Name: _ZNK3RBX11UIComponent25getPropertyOverrideStatusEPKNS_10Reflection18PropertyDescriptorE
RBX::Instance::PropertyOverrideStatus __fastcall RBX::UIComponent::getPropertyOverrideStatus(
        const RBX::UIComponent *this,
        const RBX::Reflection::PropertyDescriptor *p)
{
  return RBX::Instance::PropertyOverrideStatus::None;
}


// Address: 0x1ce9d80 | Name: _ZN3RBX11UIComponentD0Ev
void __fastcall RBX::UIComponent::~UIComponent(RBX::UIComponent *this)
{
  RBX::Instance::~Instance(this);
  operator delete(this);
}


