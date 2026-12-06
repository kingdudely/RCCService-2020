// Address: 0x1acdc80 | Name: _ZNK3RBX18PartOperationAsset12getChildDataEv
const RBX::BinaryString *__fastcall RBX::PartOperationAsset::getChildData(const RBX::PartOperationAsset *this)
{
  return (const RBX::PartOperationAsset *)((char *)this + 168);
}


// Address: 0x1acddf0 | Name: _ZNK3RBX18PartOperationAsset11getMeshDataEv
const RBX::BinaryString *__fastcall RBX::PartOperationAsset::getMeshData(const RBX::PartOperationAsset *this)
{
  return (const RBX::PartOperationAsset *)((char *)this + 144);
}


// Address: 0x1acdf80 | Name: _ZN3RBX18PartOperationAssetD2Ev
void __fastcall RBX::PartOperationAsset::~PartOperationAsset(RBX::PartOperationAsset *this)
{
  volatile signed __int32 *v1; // r14

  *(_QWORD *)this = &off_2947E08;
  if ( (*((_BYTE *)this + 168) & 1) != 0 )
    operator delete(*((void **)this + 23));
  if ( (*((_BYTE *)this + 144) & 1) != 0 )
    operator delete(*((void **)this + 20));
  v1 = (volatile signed __int32 *)*((_QWORD *)this + 17);
  if ( v1 )
  {
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x1ace000 | Name: _ZN3RBX18PartOperationAssetD0Ev
void __fastcall RBX::PartOperationAsset::~PartOperationAsset(RBX::PartOperationAsset *this)
{
  volatile signed __int32 *v1; // r14

  *(_QWORD *)this = &off_2947E08;
  if ( (*((_BYTE *)this + 168) & 1) != 0 )
    operator delete(*((void **)this + 23));
  if ( (*((_BYTE *)this + 144) & 1) != 0 )
    operator delete(*((void **)this + 20));
  v1 = (volatile signed __int32 *)*((_QWORD *)this + 17);
  if ( v1 )
  {
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
  RBX::Instance::~Instance((RBX::Instance *)this);
  operator delete(this);
}


