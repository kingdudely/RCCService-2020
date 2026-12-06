// Address: 0x18f0bc0 | Name: _ZN3RBX17MegaClusterHelper15importHeightMapEN5boost8weak_ptrINS_19MegaClusterInstanceEEEP9lua_State
__int64 __fastcall RBX::MegaClusterHelper::importHeightMap(
        boost::weak_ptr<RBX::MegaClusterInstance> weakTerrain,
        lua_State *L)
{
  return 0;
}


// Address: 0x18f0bd0 | Name: _ZN3RBX17MegaClusterHelper15smoothHeightMapERNSt3__16vectorINS0_15VoxelImportInfoENS1_9allocatorIS3_EEEERKNS_6Voxel26RegionEN5boost8weak_ptrINS_19MegaClusterInstanceEEENSD_INS_9DataModelEEE
void __fastcall RBX::MegaClusterHelper::smoothHeightMap(
        std::vector<RBX::MegaClusterHelper::VoxelImportInfo> *sampledHeightMap,
        const RBX::Voxel2::Region *region,
        boost::weak_ptr<RBX::MegaClusterInstance> weakTerrain,
        boost::weak_ptr<RBX::DataModel> weakDataModel)
{
  ;
}


// Address: 0x18f0be0 | Name: _ZN3RBX17MegaClusterHelper21computePaddingForAxisERNSt3__16vectorINS0_15VoxelImportInfoENS1_9allocatorIS3_EEEERKNS_6Voxel23BoxEib
void __fastcall RBX::MegaClusterHelper::computePaddingForAxis(
        std::vector<RBX::MegaClusterHelper::VoxelImportInfo> *sampledHeightMap,
        const RBX::Voxel2::Box_0 *box,
        int index,
        bool isXAxis)
{
  ;
}


// Address: 0x18f0bf0 | Name: _GLOBAL__sub_I_MegaClusterHelper.cpp
void __cdecl GLOBAL__sub_I_MegaClusterHelper_cpp()
{
  qword_2A5A620 = (__int64)boost::system::generic_category();
  qword_2A5A628 = (__int64)boost::system::generic_category();
  qword_2A5A630 = (__int64)boost::system::system_category();
  stru_2A5A638.value = 0;
  stru_2A5A638.name = "StudioImportLayeredHeightmaps";
  dword_2A5A648 = FLog::RegisterFlag("StudioImportLayeredHeightmaps", &stru_2A5A638, FastVarType::FASTVARTYPE_STATIC);
}


