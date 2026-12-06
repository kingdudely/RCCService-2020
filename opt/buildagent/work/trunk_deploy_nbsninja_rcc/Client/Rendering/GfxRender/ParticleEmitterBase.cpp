// Address: 0x202a810 | Name: _ZN3RBX8Graphics19ParticleEmitterBaseC2EPNS0_12VisualEngineENS0_17CullableSceneNode8CullModeEj
void __fastcall RBX::Graphics::ParticleEmitterBase::ParticleEmitterBase(
        RBX::Graphics::ParticleEmitterBase *this,
        RBX::Graphics::VisualEngine *visualEngine,
        RBX::Graphics::CullableSceneNode::CullMode cullMode,
        unsigned int flags)
{
  RBX::Graphics::RenderNode::RenderNode(this, visualEngine, cullMode, flags);
  *((_OWORD *)this + 11) = 0;
  *((_OWORD *)this + 10) = 0;
  *((_QWORD *)this + 24) = 0;
  *(_QWORD *)this = off_29A6F00;
  *((_QWORD *)this + 19) = off_29A6F40;
}


// Address: 0x202a850 | Name: _ZN3RBX8Graphics19ParticleEmitterBaseD2Ev
void __fastcall RBX::Graphics::ParticleEmitterBase::~ParticleEmitterBase(RBX::Graphics::ParticleEmitterBase *this)
{
  RBX::GfxBinding::~GfxBinding((RBX::Graphics::ParticleEmitterBase *)((char *)this + 152));
  RBX::Graphics::RenderNode::~RenderNode(this);
}


// Address: 0x202a870 | Name: _ZThn152_N3RBX8Graphics19ParticleEmitterBaseD1Ev
void __fastcall `non-virtual thunk to'RBX::Graphics::ParticleEmitterBase::~ParticleEmitterBase(
        RBX::Graphics::ParticleEmitterBase *this)
{
  RBX::GfxBinding::~GfxBinding(this);
  RBX::Graphics::RenderNode::~RenderNode((RBX::Graphics::ParticleEmitterBase *)((char *)this - 152));
}


// Address: 0x202a890 | Name: _ZN3RBX8Graphics19ParticleEmitterBaseD0Ev
void __fastcall RBX::Graphics::ParticleEmitterBase::~ParticleEmitterBase(RBX::Graphics::ParticleEmitterBase *this)
{
  RBX::GfxBinding::~GfxBinding((RBX::Graphics::ParticleEmitterBase *)((char *)this + 152));
  RBX::Graphics::RenderNode::~RenderNode(this);
  operator delete(this);
}


// Address: 0x202a8c0 | Name: _ZThn152_N3RBX8Graphics19ParticleEmitterBaseD0Ev
void __fastcall `non-virtual thunk to'RBX::Graphics::ParticleEmitterBase::~ParticleEmitterBase(
        RBX::Graphics::ParticleEmitterBase *this)
{
  RBX::GfxBinding::~GfxBinding(this);
  RBX::Graphics::RenderNode::~RenderNode((RBX::Graphics::ParticleEmitterBase *)((char *)this - 152));
  operator delete((char *)this - 152);
}


// Address: 0x202a910 | Name: _GLOBAL__sub_I_ParticleEmitterBase.cpp
void __cdecl GLOBAL__sub_I_ParticleEmitterBase_cpp()
{
  qword_2ABA640 = (__int64)boost::system::generic_category();
  qword_2ABA648 = (__int64)boost::system::generic_category();
  qword_2ABA650 = (__int64)boost::system::system_category();
  qword_2ABA658 = 0x1000000020LL;
  dword_2ABA660 = 32;
}


