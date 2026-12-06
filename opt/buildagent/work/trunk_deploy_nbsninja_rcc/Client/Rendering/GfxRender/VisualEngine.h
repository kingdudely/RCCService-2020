// Address: 0x1f93f80 | Name: _ZNK3RBX8Graphics12VisualEngine11isShadowmapEv
bool __fastcall RBX::Graphics::VisualEngine::isShadowmap(const RBX::Graphics::VisualEngine *this)
{
  return RBX::Lighting::isShadowmap(*((RBX::LightingTechnology_0 *)this + 500));
}


// Address: 0x1f93f90 | Name: _ZNK3RBX8Graphics12VisualEngine5isHdrEv
bool __fastcall RBX::Graphics::VisualEngine::isHdr(const RBX::Graphics::VisualEngine *this)
{
  return RBX::Lighting::isHdr(*((RBX::LightingTechnology_0 *)this + 500));
}


// Address: 0x1f94a30 | Name: _ZN3RBX8Graphics12VisualEngine10WindowDataD2Ev
void __fastcall RBX::Graphics::VisualEngine::WindowData::~WindowData(RBX::Graphics::VisualEngine::WindowData *this)
{
  RBX::Graphics::RenderQueue *value; // r14
  RBX::Graphics::VertexStreamer *v3; // r14
  RBX::Graphics::AdornRender *v4; // rdi

  value = this->renderQueue.__ptr_.__value_;
  this->renderQueue.__ptr_.__value_ = 0;
  if ( value )
  {
    RBX::Graphics::RenderQueue::~RenderQueue(value);
    operator delete(value);
  }
  v3 = this->vertexStreamer.__ptr_.__value_;
  this->vertexStreamer.__ptr_.__value_ = 0;
  if ( v3 )
  {
    RBX::Graphics::VertexStreamer::~VertexStreamer(v3);
    operator delete(v3);
  }
  v4 = this->adornRender.__ptr_.__value_;
  this->adornRender.__ptr_.__value_ = 0;
  if ( v4 )
    (*(void (__fastcall **)(RBX::Graphics::AdornRender *))(*(_QWORD *)v4 + 16LL))(v4);
}


