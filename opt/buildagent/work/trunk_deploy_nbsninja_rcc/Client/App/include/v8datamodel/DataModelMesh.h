// Address: 0x15d2e80 | Name: _ZNK3RBX13DataModelMesh17getLevelOfDetailXEv
RBX::DataModelMesh::LODType __fastcall RBX::DataModelMesh::getLevelOfDetailX(const RBX::DataModelMesh *this)
{
  return this->LODx;
}


// Address: 0x15d2ff0 | Name: _ZNK3RBX13DataModelMesh17getLevelOfDetailYEv
RBX::DataModelMesh::LODType __fastcall RBX::DataModelMesh::getLevelOfDetailY(const RBX::DataModelMesh *this)
{
  return this->LODy;
}


// Address: 0x15d3000 | Name: _ZNK3RBX13DataModelMesh8getScaleEv
const G3D::Vector3 *__fastcall RBX::DataModelMesh::getScale(const RBX::DataModelMesh *this)
{
  return &this->scale;
}


// Address: 0x15d3160 | Name: _ZNK3RBX13DataModelMesh12getVertColorEv
const G3D::Vector3 *__fastcall RBX::DataModelMesh::getVertColor(const RBX::DataModelMesh *this)
{
  return &this->vertColor;
}


// Address: 0x15d3170 | Name: _ZNK3RBX13DataModelMesh9getOffsetEv
const G3D::Vector3 *__fastcall RBX::DataModelMesh::getOffset(const RBX::DataModelMesh *this)
{
  return &this->offset;
}


// Address: 0x15d3250 | Name: _ZN3RBX13DataModelMeshD0Ev
void __fastcall RBX::DataModelMesh::~DataModelMesh(RBX::DataModelMesh *this)
{
  RBX::Instance::~Instance(this);
  operator delete(this);
}


