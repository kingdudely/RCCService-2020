// Address: 0x13f54a0 | Name: _ZN3RBX11AdvDragTool11onMouseDownEPNS_12PartInstanceERKN3G3D7Vector3ERKNSt3__16vectorIPNS_8InstanceENS7_9allocatorISA_EEEERKN5boost10shared_ptrINS_11InputObjectEEEPNS_9WorkspaceENSH_IS9_EE
RBX::PartInstance *__fastcall RBX::AdvDragTool::onMouseDown(
        RBX::PartInstance *hitPart,
        RBX::PartInstance *hitWorld,
        const G3D::Vector3 *dragInstances,
        const boost::shared_ptr<RBX::InputObject> *inputObject,
        RBX::Workspace *workspace,
        RBX::Workspace *a6,
        boost::shared_ptr<RBX::Instance> selectIfNoDrag)
{
  volatile signed __int32 *v10; // rbx
  char *v11; // r15
  char *v12; // rbx
  volatile signed __int32 *v13; // rdi
  void *v14; // rdi
  void *ptr[2]; // [rsp+0h] [rbp-58h] BYREF
  __int64 v17; // [rsp+10h] [rbp-48h]
  RBX::Workspace *args; // [rsp+20h] [rbp-38h] BYREF
  RBX::PartInstance *v19; // [rsp+28h] [rbp-30h] BYREF
  __int64 v20; // [rsp+30h] [rbp-28h]
  volatile signed __int32 *v21; // [rsp+38h] [rbp-20h]

  v19 = hitWorld;
  args = a6;
  *(_OWORD *)ptr = 0;
  v17 = 0;
  RBX::DragUtilities::instancesToParts((const std::vector<RBX::Instance *> *)inputObject, ptr);
  RBX::Creatable<RBX::MouseCommand>::create<RBX::AdvLuaDragTool,RBX::PartInstance *&,G3D::Vector3 const&,std::vector<boost::weak_ptr<RBX::PartInstance>> &,RBX::Workspace *&,boost::shared_ptr<RBX::Instance> &>(
    &v19,
    dragInstances,
    (std::vector<boost::weak_ptr<RBX::PartInstance>> *)ptr,
    &args,
    (boost::shared_ptr<RBX::Instance> *)selectIfNoDrag.px);
  v10 = v21;
  (*(void (__fastcall **)(RBX::PartInstance *, __int64, RBX::Workspace *))(*(_QWORD *)v20 + 72LL))(
    hitPart,
    v20,
    workspace);
  if ( v10 )
  {
    if ( !_InterlockedSub(v10 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  v11 = (char *)ptr[0];
  if ( ptr[0] )
  {
    v12 = (char *)ptr[1];
    if ( ptr[1] == ptr[0] )
    {
      v14 = ptr[0];
    }
    else
    {
      do
      {
        v13 = (volatile signed __int32 *)*((_QWORD *)v12 - 1);
        if ( v13 && !_InterlockedSub(v13 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
        v12 -= 16;
      }
      while ( v11 != v12 );
      v14 = ptr[0];
    }
    ptr[1] = v11;
    operator delete(v14);
  }
  return hitPart;
}


// Address: 0x13f58b0 | Name: _GLOBAL__sub_I_AdvDragTool.cpp
void __cdecl GLOBAL__sub_I_AdvDragTool_cpp()
{
  qword_2A1EB20 = (__int64)boost::system::generic_category();
  qword_2A1EB28 = (__int64)boost::system::generic_category();
  qword_2A1EB30 = (__int64)boost::system::system_category();
}


