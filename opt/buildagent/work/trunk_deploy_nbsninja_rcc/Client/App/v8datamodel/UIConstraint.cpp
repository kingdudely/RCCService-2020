// Address: 0x1ce9e30 | Name: _ZN3RBX12UIConstraintC2Ev
void __fastcall RBX::UIConstraint::UIConstraint(RBX::UIConstraint *this)
{
  char v1; // [rsp+0h] [rbp-28h] BYREF
  char v2[13]; // [rsp+1h] [rbp-27h] BYREF
  __int16 v3; // [rsp+Eh] [rbp-1Ah]
  void *ptr; // [rsp+10h] [rbp-18h]

  RBX::UIComponent::UIComponent(this);
  this->_vptr$EventSource = (int (**)(void))&off_2990A08;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_2990870;
  v3 = 0;
  ptr = 0;
  v1 = 24;
  strcpy(v2, "UIConstraint");
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1ce9ee0 | Name: _ZN3RBX12UIConstraint17onAncestorChangedERKNS_15AncestorChangedE
void __fastcall RBX::UIConstraint::onAncestorChanged(RBX::UIConstraint *this, const RBX::AncestorChanged *event)
{
  RBX::GuiBase2d *oldParent; // r14
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::UILayout *v5; // r14
  const RBX::Reflection::ClassDescriptor *v6; // rbx
  RBX::Reflection::ClassDescriptor *v7; // rax
  RBX::GuiBase2d *newParent; // r14
  const RBX::Reflection::ClassDescriptor *v9; // rbx
  RBX::Reflection::ClassDescriptor *v10; // rax
  RBX::UILayout *v11; // rbx
  const RBX::Reflection::ClassDescriptor *v12; // r14
  RBX::Reflection::ClassDescriptor *v13; // rax

  RBX::Instance::onAncestorChanged(this, event);
  if ( event->child == this )
  {
    oldParent = (RBX::GuiBase2d *)event->oldParent;
    if ( oldParent )
    {
      descriptor = oldParent->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        RBX::GuiBase2d::parentLayoutSizingChanged(oldParent);
      }
      else
      {
        v5 = (RBX::UILayout *)event->oldParent;
        if ( v5 )
        {
          v6 = v5->descriptor;
          v7 = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)v6 + 363) - (unsigned int)*((unsigned __int16 *)v7 + 363) <= *((unsigned __int16 *)v7
                                                                                                  + 364) )
            RBX::UILayout::parentLayoutSizingChanged(v5);
        }
      }
    }
    newParent = (RBX::GuiBase2d *)event->newParent;
    if ( newParent )
    {
      v9 = newParent->descriptor;
      v10 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v9 + 363) - (unsigned int)*((unsigned __int16 *)v10 + 363) <= *((unsigned __int16 *)v10
                                                                                               + 364) )
      {
        RBX::GuiBase2d::parentLayoutSizingChanged(newParent);
      }
      else
      {
        v11 = (RBX::UILayout *)event->newParent;
        if ( v11 )
        {
          v12 = v11->descriptor;
          v13 = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)v12 + 363) - (unsigned int)*((unsigned __int16 *)v13 + 363) <= *((unsigned __int16 *)v13 + 364) )
            RBX::UILayout::parentLayoutSizingChanged(v11);
        }
      }
    }
  }
}


// Address: 0x1ce9ff0 | Name: _ZN3RBX12UIConstraint8setDirtyEv
void __fastcall RBX::UIConstraint::setDirty(RBX::UIConstraint *this)
{
  RBX::GuiBase2d *parent; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::UILayout *v4; // rbx
  const RBX::Reflection::ClassDescriptor *v5; // r14
  RBX::Reflection::ClassDescriptor *v6; // rax

  parent = (RBX::GuiBase2d *)this->parent;
  if ( parent )
  {
    descriptor = parent->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      RBX::GuiBase2d::parentLayoutSizingChanged(parent);
    }
    else
    {
      v4 = (RBX::UILayout *)this->parent;
      if ( v4 )
      {
        v5 = v4->descriptor;
        v6 = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)v5 + 363) - (unsigned int)*((unsigned __int16 *)v6 + 363) <= *((unsigned __int16 *)v6
                                                                                                + 364) )
          RBX::UILayout::parentLayoutSizingChanged(v4);
      }
    }
  }
}


// Address: 0x1cea080 | Name: _Z22Class_getDescriptorPtrPN3RBX12UIConstraintE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::UIConstraint *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2AA5F48;
  if ( !qword_2AA5F48 )
  {
    if ( !(_BYTE)byte_2AA6288 )
    {
      if ( __cxa_guard_acquire(&byte_2AA6288) )
      {
        DescriptorPtr = Class_getDescriptorPtr(0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2AA5F50,
          DescriptorPtr,
          "UIConstraint",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::UIConstraint,false>::~ClassRegistrar,
          &unk_2AA5F50,
          &dso_handle);
        __cxa_guard_release(&byte_2AA6288);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2AA5F50;
    qword_2AA5F48 = (RBX::Reflection::ClassDescriptor *)&unk_2AA5F50;
  }
  return result;
}


// Address: 0x1cea170 | Name: _Z16Class_getNamePtrPN3RBX12UIConstraintE
const RBX::Name *__fastcall Class_getNamePtr(RBX::UIConstraint *a1)
{
  const RBX::Name *result; // rax

  result = qword_2AA6290;
  if ( !qword_2AA6290 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2AA6290 = result;
  }
  return result;
}


// Address: 0x1cea220 | Name: _GLOBAL__sub_I_UIConstraint.cpp
void __cdecl GLOBAL__sub_I_UIConstraint_cpp()
{
  qword_2AA5F30 = (__int64)boost::system::generic_category();
  qword_2AA5F38 = (__int64)boost::system::generic_category();
  qword_2AA5F40 = (__int64)boost::system::system_category();
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::UIConstraint>)(&autoClassRegistrar_0);
}


