// Address: 0x1b4d2b0 | Name: _ZNK3RBX5Teams11askAddChildEPKNS_8InstanceE
bool __fastcall RBX::Teams::askAddChild(const RBX::Teams *this, const RBX::Instance *child)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !child )
    return 0;
  descriptor = child->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  return *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364);
}


