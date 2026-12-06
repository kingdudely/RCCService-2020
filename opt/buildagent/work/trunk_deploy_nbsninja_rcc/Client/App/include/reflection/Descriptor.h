// Address: 0x1106240 | Name: _ZN3RBX10Reflection18PropertyDescriptor10Attributes10deprecatedENS1_13FunctionalityE
RBX::Reflection::PropertyDescriptor::Attributes *__fastcall RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
        RBX::Reflection::PropertyDescriptor::Attributes *__return_ptr retstr,
        RBX::Reflection::PropertyDescriptor::Functionality flags)
{
  retstr->preferred = 0;
  retstr->flags = flags;
  retstr->isDeprecated = 1;
  return retstr;
}


