// Address: 0x1623180 | Name: _ZNK3RBX8FileMesh9getMeshIdEv
const RBX::MeshId *__fastcall RBX::FileMesh::getMeshId(const RBX::FileMesh *this)
{
  return (const RBX::FileMesh *)((char *)this + 200);
}


// Address: 0x16231c0 | Name: _ZNK3RBX8FileMesh12getTextureIdEv
const RBX::TextureId *__fastcall RBX::FileMesh::getTextureId(const RBX::FileMesh *this)
{
  return (const RBX::FileMesh *)((char *)this + 176);
}


// Address: 0x1623230 | Name: _ZN3RBX8FileMeshD2Ev
void __fastcall RBX::FileMesh::~FileMesh(RBX::FileMesh *this)
{
  *(_QWORD *)this = &off_28CE080;
  if ( (*((_BYTE *)this + 200) & 1) != 0 )
    operator delete(*((void **)this + 27));
  if ( (*((_BYTE *)this + 176) & 1) != 0 )
    operator delete(*((void **)this + 24));
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x1623280 | Name: _ZN3RBX8FileMeshD0Ev
void __fastcall RBX::FileMesh::~FileMesh(RBX::FileMesh *this)
{
  *(_QWORD *)this = &off_28CE080;
  if ( (*((_BYTE *)this + 200) & 1) != 0 )
    operator delete(*((void **)this + 27));
  if ( (*((_BYTE *)this + 176) & 1) != 0 )
    operator delete(*((void **)this + 24));
  RBX::Instance::~Instance((RBX::Instance *)this);
  operator delete(this);
}


