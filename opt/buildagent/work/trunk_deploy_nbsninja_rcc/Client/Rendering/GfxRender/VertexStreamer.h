// Address: 0x2042df0 | Name: _ZN3RBX8Graphics14VertexStreamer7UiChunkD0Ev
void __fastcall RBX::Graphics::VertexStreamer::UiChunk::~UiChunk(RBX::Graphics::VertexStreamer::UiChunk *this)
{
  RBX::Graphics::Renderable::~Renderable(this);
  operator delete(this);
}


