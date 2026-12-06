// Address: 0x1c58e00 | Name: _ZN3RBX8DropTool14createDropToolERKN3G3D7Vector3ERKNSt3__16vectorIPNS_8InstanceENS5_9allocatorIS8_EEEEPNS_9WorkspaceEN5boost10shared_ptrIS7_EEb
const RBX::Vector3 *__fastcall RBX::DropTool::createDropTool(
        const RBX::Vector3 *hitLocal,
        const G3D::Vector3 *dragInstances,
        RBX::Workspace *workspace,
        boost::shared_ptr<RBX::Instance> selectIfNoDrag,
        bool suppressPartsAlign)
{
  boost::shared_ptr<RBX::Instance> *pi; // r14
  RBX::PartInstance **v7; // rbx
  volatile signed __int32 *v8; // r13
  signed __int32 v9; // eax
  RBX::PartInstance *v10; // rbp
  signed __int32 v11; // ett
  RBX::PartInstance **v12; // rbp
  volatile signed __int32 *v13; // rdi
  RBX::PartInstance **v14; // rdi
  bool v16; // [rsp+Fh] [rbp-79h] BYREF
  __int128 parts; // [rsp+10h] [rbp-78h] BYREF
  __int64 v18; // [rsp+20h] [rbp-68h]
  RBX::PartInstance *v19; // [rsp+30h] [rbp-58h] BYREF
  RBX::Workspace *args; // [rsp+38h] [rbp-50h] BYREF
  __int128 v21; // [rsp+40h] [rbp-48h]

  pi = (boost::shared_ptr<RBX::Instance> *)selectIfNoDrag.pn.pi_;
  args = (RBX::Workspace *)selectIfNoDrag.px;
  v16 = suppressPartsAlign;
  parts = 0;
  v18 = 0;
  RBX::DragUtilities::instancesToParts(workspace, &parts);
  v7 = (RBX::PartInstance **)parts;
  if ( *((_QWORD *)&parts + 1) == (_QWORD)parts )
  {
    *(_OWORD *)&hitLocal->x = 0;
    if ( !v7 )
      return hitLocal;
    goto LABEL_16;
  }
  v8 = *(volatile signed __int32 **)(parts + 8);
  if ( v8 )
  {
    v9 = *((_DWORD *)v8 + 2);
    v10 = 0;
    while ( v9 )
    {
      v11 = v9;
      v9 = _InterlockedCompareExchange(v8 + 2, v9 + 1, v9);
      if ( v11 == v9 )
      {
        v10 = *v7;
        if ( !_InterlockedSub(v8 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
          if ( !_InterlockedSub(v8 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
        }
        break;
      }
    }
  }
  else
  {
    v10 = 0;
  }
  v19 = v10;
  if ( *((_QWORD *)&parts + 1) - (_QWORD)parts == 16 )
    RBX::Creatable<RBX::MouseCommand>::create<RBX::PartDropTool,RBX::PartInstance *&,G3D::Vector3 const&,RBX::Workspace *&,boost::shared_ptr<RBX::Instance> &>(
      &v19,
      dragInstances,
      &args,
      pi);
  else
    RBX::Creatable<RBX::MouseCommand>::create<RBX::GroupDropTool,RBX::PartInstance *&,std::vector<boost::weak_ptr<RBX::PartInstance>> &,RBX::Workspace *&,bool &>(
      &v19,
      (std::vector<boost::weak_ptr<RBX::PartInstance>> *)&parts,
      &args,
      &v16);
  *(_OWORD *)&hitLocal->x = v21;
  v7 = (RBX::PartInstance **)parts;
  if ( (_QWORD)parts )
  {
LABEL_16:
    v12 = (RBX::PartInstance **)*((_QWORD *)&parts + 1);
    if ( *((RBX::PartInstance ***)&parts + 1) == v7 )
    {
      v14 = v7;
    }
    else
    {
      do
      {
        v13 = (volatile signed __int32 *)*(v12 - 1);
        if ( v13 && !_InterlockedSub(v13 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
        v12 -= 2;
      }
      while ( v7 != v12 );
      v14 = (RBX::PartInstance **)parts;
    }
    *((_QWORD *)&parts + 1) = v7;
    operator delete(v14);
  }
  return hitLocal;
}


// Address: 0x1c59430 | Name: _GLOBAL__sub_I_DropTool.cpp
void __cdecl GLOBAL__sub_I_DropTool_cpp()
{
  qword_2A94F88 = (__int64)boost::system::generic_category();
  qword_2A94F90 = (__int64)boost::system::generic_category();
  qword_2A94F98 = (__int64)boost::system::system_category();
}


