// Address: 0x2761150 | Name: _ZN3RBX8Graphics14VertexLayoutGL22getShaderAttributeNameEj
const char *__fastcall RBX::Graphics::VertexLayoutGL::getShaderAttributeName(unsigned int id)
{
  if ( id > 0xB )
    return 0;
  else
    return off_29CA5B0[id];
}


// Address: 0x2761170 | Name: _ZN3RBX8Graphics14VertexLayoutGLC2EPNS0_6DeviceERKNSt3__16vectorINS0_12VertexLayout7ElementENS4_9allocatorIS7_EEEERKNS5_ImNS8_ImEEEE
void __fastcall RBX::Graphics::VertexLayoutGL::VertexLayoutGL(
        RBX::Graphics::VertexLayoutGL *this,
        RBX::Graphics::Device *device,
        const std::vector<RBX::Graphics::VertexLayout::Element> *elements,
        const std::vector<unsigned long> *strides)
{
  RBX::Graphics::VertexLayout::VertexLayout(this, device, elements, strides);
  *(_QWORD *)this = off_29CA620;
}


// Address: 0x2761190 | Name: j__ZN3RBX8Graphics12VertexLayoutD2Ev
// attributes: thunk
void __fastcall RBX::Graphics::VertexLayout::~VertexLayout(RBX::Graphics::VertexLayoutGL *this)
{
  _ZN3RBX8Graphics12VertexLayoutD2Ev(this);
}


// Address: 0x27611a0 | Name: _ZN3RBX8Graphics14VertexLayoutGLD0Ev
void __fastcall RBX::Graphics::VertexLayoutGL::~VertexLayoutGL(RBX::Graphics::VertexLayoutGL *this)
{
  RBX::Graphics::VertexLayout::~VertexLayout(this);
  operator delete(this);
}


// Address: 0x27611c0 | Name: _ZN3RBX8Graphics10GeometryGLC2EPNS0_6DeviceERKN5boost10shared_ptrINS0_12VertexLayoutEEEPKNS5_INS0_6BufferEEEmRSC_j
void __fastcall RBX::Graphics::GeometryGL::GeometryGL(
        RBX::Graphics::GeometryGL *this,
        RBX::Graphics::Device *device,
        const boost::shared_ptr<RBX::Graphics::VertexLayout> *layout,
        const boost::shared_ptr<RBX::Graphics::Buffer> *vertexBuffers,
        size_t vertexBufferCount,
        const boost::shared_ptr<RBX::Graphics::Buffer> *indexBuffer,
        unsigned int baseVertexIndex)
{
  RBX::Graphics::Geometry::Geometry(
    this,
    device,
    layout,
    vertexBuffers,
    vertexBufferCount,
    indexBuffer,
    baseVertexIndex);
  *(_QWORD *)this = off_29CA658;
  *((_DWORD *)this + 32) = 0;
  if ( indexBuffer->px )
    *((_DWORD *)this + 32) = *((_DWORD *)indexBuffer->px + 16);
}


// Address: 0x2761210 | Name: j__ZN3RBX8Graphics8GeometryD2Ev
// attributes: thunk
void __fastcall RBX::Graphics::Geometry::~Geometry(RBX::Graphics::GeometryGL *this)
{
  _ZN3RBX8Graphics8GeometryD2Ev(this);
}


// Address: 0x2761220 | Name: _ZN3RBX8Graphics10GeometryGLD0Ev
void __fastcall RBX::Graphics::GeometryGL::~GeometryGL(RBX::Graphics::GeometryGL *this)
{
  RBX::Graphics::Geometry::~Geometry(this);
  operator delete(this);
}


// Address: 0x2761240 | Name: _ZN3RBX8Graphics10GeometryGL4drawENS0_8Geometry9PrimitiveEjjj
void __fastcall RBX::Graphics::GeometryGL::draw(
        RBX::Graphics::GeometryGL *this,
        RBX::Graphics::Geometry::Primitive primitive,
        unsigned int offset,
        unsigned int count,
        unsigned int instances)
{
  unsigned int v8; // r14d
  __int64 v9; // rax
  int v10; // eax
  RBX::Graphics::GeometryGL *v11; // rdi
  int v12; // eax

  v8 = RBX::Graphics::GeometryGL::bindArrays(this);
  v9 = *((_QWORD *)this + 13);
  if ( instances )
  {
    if ( v9 )
    {
      v10 = *((_DWORD *)this + 32);
      v11 = (RBX::Graphics::GeometryGL *)dword_3E8F60[primitive];
      _glewDrawElementsInstanced((GLenum)v11, count, 2 * (v10 != 2) + 5123, (const void *)(v10 * offset), instances);
    }
    else
    {
      v11 = (RBX::Graphics::GeometryGL *)dword_3E8F60[primitive];
      _glewDrawArraysInstanced((GLenum)v11, offset, count, instances);
    }
  }
  else if ( v9 )
  {
    v12 = *((_DWORD *)this + 32);
    v11 = (RBX::Graphics::GeometryGL *)dword_3E8F60[primitive];
    glDrawElements(v11, count, 2 * (unsigned int)(v12 != 2) + 5123, v12 * offset);
  }
  else
  {
    v11 = (RBX::Graphics::GeometryGL *)dword_3E8F60[primitive];
    glDrawArrays(v11, offset, count);
  }
  RBX::Graphics::GeometryGL::unbindArrays(v11, v8);
}


// Address: 0x2761330 | Name: _ZN3RBX8Graphics10GeometryGL10bindArraysEv
unsigned int __fastcall RBX::Graphics::GeometryGL::bindArrays(RBX::Graphics::GeometryGL *this)
{
  __int64 v1; // rcx
  __int64 v2; // rax
  __int64 v3; // rbx
  __int64 v4; // r14
  unsigned __int64 v5; // r13
  GLuint v6; // ebx
  int v7; // ecx
  GLuint v8; // ecx
  __int64 v9; // r15
  __int64 v10; // rcx
  GLuint v11; // ebp
  unsigned int v12; // r12d
  __int64 v13; // rax
  GLuint v15; // [rsp+8h] [rbp-50h]
  GLsizei v16; // [rsp+Ch] [rbp-4Ch]
  __int64 v17; // [rsp+18h] [rbp-40h]
  __int64 v18; // [rsp+20h] [rbp-38h]

  v1 = *((_QWORD *)this + 7);
  v2 = *(_QWORD *)(v1 + 56);
  LODWORD(v3) = 0;
  v17 = v1;
  if ( *(_QWORD *)(v1 + 64) != v2 )
  {
    v3 = 0;
    v4 = 16;
    v15 = 0;
    v5 = 0;
    do
    {
      v18 = v3;
      v6 = *(_DWORD *)(v2 + v4 - 4);
      v7 = *(_DWORD *)(v2 + v4);
      switch ( v6 )
      {
        case 0u:
          break;
        case 1u:
          v6 = 1;
          break;
        case 2u:
          v8 = v7 + 2;
          goto LABEL_8;
        case 3u:
          v8 = v7 + 4;
LABEL_8:
          v6 = v8;
          break;
        default:
          v6 = -1;
          break;
      }
      v9 = *(unsigned int *)(v2 + v4 - 8);
      v10 = *((_QWORD *)this + 2 * *(unsigned int *)(v2 + v4 - 16) + 9);
      v11 = *(_DWORD *)(v10 + 72);
      v16 = *(_DWORD *)(v10 + 64);
      v12 = *(_DWORD *)(v2 + v4 - 12) + v16 * *((_DWORD *)this + 31);
      if ( v15 != v11 )
      {
        _glewBindBuffer(0x8892u, v11);
        v15 = v11;
      }
      _glewEnableVertexAttribArray(v6);
      _glewVertexAttribPointer(
        v6,
        dword_5F55D0[3 * v9],
        dword_5F55D0[3 * v9 + 1],
        (_DWORD)v9 == 7,
        v16,
        (const void *)v12);
      v3 = v18 | (unsigned int)(1 << v6);
      ++v5;
      v2 = *(_QWORD *)(v17 + 56);
      v4 += 20;
    }
    while ( v5 < 0xCCCCCCCCCCCCCCCDLL * ((*(_QWORD *)(v17 + 64) - v2) >> 2) );
  }
  v13 = *((_QWORD *)this + 13);
  if ( v13 )
    _glewBindBuffer(0x8893u, *(_DWORD *)(v13 + 72));
  return v3;
}


// Address: 0x27614c0 | Name: _ZN3RBX8Graphics10GeometryGL12unbindArraysEj
void __fastcall RBX::Graphics::GeometryGL::unbindArrays(RBX::Graphics::GeometryGL *this, unsigned int mask)
{
  if ( (mask & 1) != 0 )
  {
    _glewDisableVertexAttribArray(0);
    if ( (mask & 2) == 0 )
    {
LABEL_3:
      if ( (mask & 4) == 0 )
        goto LABEL_4;
      goto LABEL_20;
    }
  }
  else if ( (mask & 2) == 0 )
  {
    goto LABEL_3;
  }
  _glewDisableVertexAttribArray(1u);
  if ( (mask & 4) == 0 )
  {
LABEL_4:
    if ( (mask & 8) == 0 )
      goto LABEL_5;
    goto LABEL_21;
  }
LABEL_20:
  _glewDisableVertexAttribArray(2u);
  if ( (mask & 8) == 0 )
  {
LABEL_5:
    if ( (mask & 0x10) == 0 )
      goto LABEL_6;
    goto LABEL_22;
  }
LABEL_21:
  _glewDisableVertexAttribArray(3u);
  if ( (mask & 0x10) == 0 )
  {
LABEL_6:
    if ( (mask & 0x20) == 0 )
      goto LABEL_7;
    goto LABEL_23;
  }
LABEL_22:
  _glewDisableVertexAttribArray(4u);
  if ( (mask & 0x20) == 0 )
  {
LABEL_7:
    if ( (mask & 0x40) == 0 )
      goto LABEL_8;
    goto LABEL_24;
  }
LABEL_23:
  _glewDisableVertexAttribArray(5u);
  if ( (mask & 0x40) == 0 )
  {
LABEL_8:
    if ( (mask & 0x80u) == 0 )
      goto LABEL_9;
    goto LABEL_25;
  }
LABEL_24:
  _glewDisableVertexAttribArray(6u);
  if ( (mask & 0x80u) == 0 )
  {
LABEL_9:
    if ( (mask & 0x100) == 0 )
      goto LABEL_10;
    goto LABEL_26;
  }
LABEL_25:
  _glewDisableVertexAttribArray(7u);
  if ( (mask & 0x100) == 0 )
  {
LABEL_10:
    if ( (mask & 0x200) == 0 )
      goto LABEL_11;
    goto LABEL_27;
  }
LABEL_26:
  _glewDisableVertexAttribArray(8u);
  if ( (mask & 0x200) == 0 )
  {
LABEL_11:
    if ( (mask & 0x400) == 0 )
      goto LABEL_12;
    goto LABEL_28;
  }
LABEL_27:
  _glewDisableVertexAttribArray(9u);
  if ( (mask & 0x400) == 0 )
  {
LABEL_12:
    if ( (mask & 0x800) == 0 )
      goto LABEL_13;
    goto LABEL_29;
  }
LABEL_28:
  _glewDisableVertexAttribArray(0xAu);
  if ( (mask & 0x800) == 0 )
  {
LABEL_13:
    if ( (mask & 0x1000) == 0 )
      goto LABEL_14;
    goto LABEL_30;
  }
LABEL_29:
  _glewDisableVertexAttribArray(0xBu);
  if ( (mask & 0x1000) == 0 )
  {
LABEL_14:
    if ( (mask & 0x2000) == 0 )
      goto LABEL_15;
    goto LABEL_31;
  }
LABEL_30:
  _glewDisableVertexAttribArray(0xCu);
  if ( (mask & 0x2000) == 0 )
  {
LABEL_15:
    if ( (mask & 0x4000) == 0 )
      goto LABEL_16;
    goto LABEL_32;
  }
LABEL_31:
  _glewDisableVertexAttribArray(0xDu);
  if ( (mask & 0x4000) == 0 )
  {
LABEL_16:
    if ( (mask & 0x8000u) == 0 )
      return;
LABEL_33:
    _glewDisableVertexAttribArray(0xFu);
    return;
  }
LABEL_32:
  _glewDisableVertexAttribArray(0xEu);
  if ( (mask & 0x8000u) != 0 )
    goto LABEL_33;
}


// Address: 0x27616f0 | Name: _GLOBAL__sub_I_GeometryGL.cpp
void __cdecl GLOBAL__sub_I_GeometryGL_cpp()
{
  qword_2B134B8 = (__int64)boost::system::generic_category();
  qword_2B134C0 = (__int64)boost::system::generic_category();
  qword_2B134C8 = (__int64)boost::system::system_category();
}


