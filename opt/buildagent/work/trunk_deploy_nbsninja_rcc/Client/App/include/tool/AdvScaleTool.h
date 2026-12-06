// Address: 0x16eefb0 | Name: _ZN3RBX12AdvScaleToolD2Ev
void __fastcall RBX::AdvScaleTool::~AdvScaleTool(RBX::AdvScaleTool *this)
{
  void *v2; // rdi
  void *v3; // rdi

  *(_QWORD *)this = &off_28D3690;
  v2 = (void *)*((_QWORD *)this + 362);
  if ( v2 )
  {
    *((_QWORD *)this + 363) = v2;
    operator delete(v2);
  }
  v3 = (void *)*((_QWORD *)this + 344);
  if ( v3 )
  {
    *((_QWORD *)this + 345) = v3;
    operator delete(v3);
  }
  std::__vector_base<std::vector<boost::shared_ptr<RBX::Instance>>>::~__vector_base((RBX::AdvScaleTool *)((char *)this + 2728));
  RBX::AdvTransformToolBase::~AdvTransformToolBase(this);
}


// Address: 0x16ef010 | Name: _ZN3RBX12AdvScaleToolD0Ev
void __fastcall RBX::AdvScaleTool::~AdvScaleTool(RBX::AdvScaleTool *this)
{
  void *v2; // rdi
  void *v3; // rdi

  *(_QWORD *)this = &off_28D3690;
  v2 = (void *)*((_QWORD *)this + 362);
  if ( v2 )
  {
    *((_QWORD *)this + 363) = v2;
    operator delete(v2);
  }
  v3 = (void *)*((_QWORD *)this + 344);
  if ( v3 )
  {
    *((_QWORD *)this + 345) = v3;
    operator delete(v3);
  }
  std::__vector_base<std::vector<boost::shared_ptr<RBX::Instance>>>::~__vector_base((RBX::AdvScaleTool *)((char *)this + 2728));
  RBX::AdvTransformToolBase::~AdvTransformToolBase(this);
  operator delete(this);
}


// Address: 0x16ef070 | Name: _ZNK3RBX12AdvScaleTool8isStickyEv
_OWORD *__fastcall RBX::AdvScaleTool::isSticky(_OWORD *a1, RBX::Workspace *const *this)
{
  __int128 v3; // [rsp+0h] [rbp-18h]

  RBX::Creatable<RBX::MouseCommand>::create<RBX::AdvScaleTool,RBX::Workspace * const&>(this + 8);
  *a1 = v3;
  return a1;
}


