// Address: 0x13ce160 | Name: _ZNK3RBX10Attachment10getVisibleEv
bool __fastcall RBX::Attachment::getVisible(const RBX::Attachment *this)
{
  return this->isVisible;
}


// Address: 0x13ce1d0 | Name: _ZN3RBX10AttachmentD2Ev
void __fastcall RBX::Attachment::~Attachment(RBX::Attachment *this)
{
  RBX::IAdornable::~IAdornable(&this->RBX::IAdornable);
  RBX::Instance::~Instance(this);
}


// Address: 0x13ce1f0 | Name: _ZN3RBX10AttachmentD0Ev
void __fastcall RBX::Attachment::~Attachment(RBX::Attachment *this)
{
  RBX::IAdornable::~IAdornable(&this->RBX::IAdornable);
  RBX::Instance::~Instance(this);
  operator delete(this);
}


