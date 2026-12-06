// Address: 0x1fa2750 | Name: _ZN3RBX5AdornD2Ev
void __fastcall RBX::Adorn::~Adorn(RBX::Adorn *this)
{
  __int64 v2; // r15
  __int64 v3; // rbx
  volatile signed __int32 *v4; // r12
  void *v5; // rdi
  volatile signed __int32 *v6; // rbx

  *(_QWORD *)this = &off_29A5638;
  v2 = *((_QWORD *)this + 6);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 7);
    if ( v3 == v2 )
    {
      v5 = (void *)*((_QWORD *)this + 6);
    }
    else
    {
      do
      {
        v4 = *(volatile signed __int32 **)(v3 - 8);
        if ( v4 )
        {
          if ( !_InterlockedSub(v4 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
            if ( !_InterlockedSub(v4 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
          }
        }
        v3 -= 16;
      }
      while ( v2 != v3 );
      v5 = (void *)*((_QWORD *)this + 6);
    }
    *((_QWORD *)this + 7) = v2;
    operator delete(v5);
  }
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 5);
  if ( v6 && !_InterlockedSub(v6 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
    if ( !_InterlockedSub(v6 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
  }
}


// Address: 0x1fa2810 | Name: _ZN3RBX5AdornD0Ev
void __fastcall __noreturn RBX::Adorn::~Adorn(RBX::Adorn *this)
{
  BUG();
}


// Address: 0x1fa2820 | Name: _ZN3RBX5Adorn6objectERKN3G3D15CoordinateFrameERKNS1_7Vector3ERKNS1_6SphereERKNS1_6Color4ERKNS1_7Vector4ENS0_4MeshEiNS0_8MaterialENS0_4PassE
void __fastcall RBX::Adorn::object(
        RBX::Adorn *this,
        const RBX::CoordinateFrame *cframe,
        const RBX::Vector3 *scale,
        const RBX::Sphere *bounds,
        const RBX::Color4 *color,
        const RBX::Vector4 *params,
        RBX::Adorn::Mesh mesh,
        int segments,
        RBX::Adorn::Material material,
        RBX::Adorn::Pass renderPass)
{
  ;
}


// Address: 0x1fa2830 | Name: _ZNK3RBX5Adorn9isVisibleERKNS_7ExtentsERKN3G3D15CoordinateFrameE
bool __fastcall RBX::Adorn::isVisible(
        const RBX::Adorn *this,
        const RBX::Extents *extents,
        const RBX::CoordinateFrame *cframe)
{
  return 1;
}


