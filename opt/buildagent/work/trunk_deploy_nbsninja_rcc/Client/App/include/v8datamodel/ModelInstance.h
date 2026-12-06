// Address: 0x10ee6e0 | Name: _ZN3RBX13ModelInstance17getRenderLocationEv
RBX::CoordinateFrame *__fastcall RBX::ModelInstance::getRenderLocation(
        RBX::CoordinateFrame *__return_ptr retstr,
        RBX::ModelInstance *this)
{
  (*(void (**)(void))(*(_QWORD *)this + 344LL))();
  return retstr;
}


// Address: 0x10ee750 | Name: _ZThn168_N3RBX13ModelInstance17getRenderLocationEv
void __fastcall `non-virtual thunk to'RBX::ModelInstance::getRenderLocation(__int64 a1, RBX::ModelInstance *this)
{
  (*(void (__fastcall **)(__int64, char *))(*((_QWORD *)this - 21) + 344LL))(a1, (char *)this - 168);
}


// Address: 0x18fc970 | Name: _ZNK3RBX13ModelInstance17getModelInPrimaryEv
const RBX::CoordinateFrame *__fastcall RBX::ModelInstance::getModelInPrimary(const RBX::ModelInstance *this)
{
  return (const RBX::CoordinateFrame *)((char *)this + 232);
}


