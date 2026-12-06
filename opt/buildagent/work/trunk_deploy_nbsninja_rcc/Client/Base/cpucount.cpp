// Address: 0x27c6be0 | Name: _Z23RbxTotalUsableCoreCountj
// attributes: thunk
unsigned int __fastcall RbxTotalUsableCoreCount(unsigned int defaultValue)
{
  return RBX::SystemUtil::getCPUCoreCount();
}


