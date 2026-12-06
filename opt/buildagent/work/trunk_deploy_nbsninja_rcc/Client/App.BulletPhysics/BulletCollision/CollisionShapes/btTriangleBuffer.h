// Address: 0x1dca280 | Name: _ZN16btTriangleBufferD2Ev
void __fastcall btTriangleBuffer::~btTriangleBuffer(btTriangleBuffer *this)
{
  btTriangle *m_data; // rdi

  this->_vptr$btTriangleCallback = (int (**)(void))off_299C4E8;
  m_data = this->m_triangleBuffer.m_data;
  if ( m_data )
  {
    if ( this->m_triangleBuffer.m_ownsMemory )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(m_data);
    }
    this->m_triangleBuffer.m_data = 0;
  }
  this->m_triangleBuffer.m_ownsMemory = 1;
  this->m_triangleBuffer.m_data = 0;
  *(_QWORD *)&this->m_triangleBuffer.m_size = 0;
}


// Address: 0x1dca2d0 | Name: _ZN16btTriangleBufferD0Ev
void __fastcall btTriangleBuffer::~btTriangleBuffer(btTriangleBuffer *this)
{
  btTriangle *m_data; // rdi

  this->_vptr$btTriangleCallback = (int (**)(void))off_299C4E8;
  m_data = this->m_triangleBuffer.m_data;
  if ( m_data && this->m_triangleBuffer.m_ownsMemory )
  {
    ++gNumAlignedFree;
    sAlignedFreeFunc(m_data);
  }
  operator delete(this);
}


