// Address: 0x1356000 | Name: _ZN17DeveloperTagUtils14getLabelForTagEN3RBX6Memory12DeveloperTagE
DeveloperTagUtils *__fastcall DeveloperTagUtils::getLabelForTag(DeveloperTagUtils *this, RBX::Memory::DeveloperTag a2)
{
  __int128 v2; // xmm0
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  char *v6; // rax

  switch ( a2 )
  {
    case RBX::Memory::DeveloperTag::DeveloperTag_Internal:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 16;
      strcpy((char *)this + 1, "Internal");
      return this;
    case RBX::Memory::DeveloperTag::DeveloperTag_HttpCache:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 18;
      strcpy((char *)this + 1, "HttpCache");
      return this;
    case RBX::Memory::DeveloperTag::DeveloperTag_Instances:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 18;
      strcpy((char *)this + 1, "Instances");
      return this;
    case RBX::Memory::DeveloperTag::DeveloperTag_Signals:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 14;
      *(_QWORD *)((char *)this + 1) = 0x736C616E676953LL;
      return this;
    case RBX::Memory::DeveloperTag::DeveloperTag_LuaHeap:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 14;
      *(_QWORD *)((char *)this + 1) = 0x7061654861754CLL;
      return this;
    case RBX::Memory::DeveloperTag::DeveloperTag_Script:
      *(_OWORD *)((char *)this + 8) = 0;
      *(_BYTE *)this = 12;
      strcpy((char *)this + 1, "Script");
      return this;
    case RBX::Memory::DeveloperTag::DeveloperTag_PhysicsCollision:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      strcpy((char *)this, " PhysicsCollision");
      return this;
    case RBX::Memory::DeveloperTag::DeveloperTag_PhysicsParts:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 24;
      strcpy((char *)this + 1, "PhysicsParts");
      return this;
    case RBX::Memory::DeveloperTag::DeveloperTag_GraphicsSolidModels:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      strcpy((char *)this, "&GraphicsSolidModels");
      return this;
    case RBX::Memory::DeveloperTag::DeveloperTag_GraphicsMeshParts:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 34;
      v2 = xmmword_3EDFC2;
      goto LABEL_14;
    case RBX::Memory::DeveloperTag::DeveloperTag_GraphicsParticles:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 34;
      v2 = xmmword_3EDFD4;
LABEL_14:
      *(_OWORD *)((char *)this + 1) = v2;
      *((_BYTE *)this + 17) = 115;
      *((_BYTE *)this + 18) = 0;
      return this;
    case RBX::Memory::DeveloperTag::DeveloperTag_GraphicsParts:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 26;
      *(_QWORD *)((char *)this + 6) = 0x7374726150736369LL;
      v3 = 0x7363696870617247LL;
      goto LABEL_25;
    case RBX::Memory::DeveloperTag::DeveloperTag_GraphicsSpatialHash:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      strcpy((char *)this, "&GraphicsSpatialHash");
      return this;
    case RBX::Memory::DeveloperTag::DeveloperTag_GraphicsTerrain:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 30;
      v4 = 0x6E69617272655473LL;
      goto LABEL_19;
    case RBX::Memory::DeveloperTag::DeveloperTag_GraphicsTexture:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 30;
      v4 = 0x6572757478655473LL;
LABEL_19:
      *((_QWORD *)this + 1) = v4;
      v5 = 0x7363696870617247LL;
      goto LABEL_23;
    case RBX::Memory::DeveloperTag::DeveloperTag_GraphicsTextureCharacter:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v6 = (char *)operator new(0x20u);
      *((_QWORD *)this + 2) = v6;
      *(_OWORD *)this = *(_OWORD *)&userJoinData.vtable;
      strcpy(v6, "GraphicsTextureCharacter");
      return this;
    case RBX::Memory::DeveloperTag::DeveloperTag_Sounds:
      *(_OWORD *)((char *)this + 8) = 0;
      *(_BYTE *)this = 12;
      strcpy((char *)this + 1, "Sounds");
      return this;
    case RBX::Memory::DeveloperTag::DeveloperTag_StreamingSounds:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 30;
      *((_QWORD *)this + 1) = 0x73646E756F53676ELL;
      v5 = 0x6E696D6165727453LL;
LABEL_23:
      *(_QWORD *)((char *)this + 1) = v5;
      *((_BYTE *)this + 16) = 0;
      break;
    case RBX::Memory::DeveloperTag::DeveloperTag_TerrainVoxels:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 26;
      *(_QWORD *)((char *)this + 6) = 0x736C65786F566E69LL;
      v3 = 0x566E696172726554LL;
LABEL_25:
      *(_QWORD *)((char *)this + 1) = v3;
      *((_BYTE *)this + 14) = 0;
      break;
    case RBX::Memory::DeveloperTag::DeveloperTag_TerrainPhysics:
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 28;
      strcpy((char *)this + 1, "TerrainPhysics");
      break;
    case RBX::Memory::DeveloperTag::DeveloperTag_Gui:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 6;
      *(_DWORD *)((char *)this + 1) = (_DWORD)&unk_697547;
      break;
    case RBX::Memory::DeveloperTag::DeveloperTag_Animation:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 18;
      strcpy((char *)this + 1, "Animation");
      break;
    case RBX::Memory::DeveloperTag::DeveloperTag_Navigation:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 20;
      strcpy((char *)this + 1, "Navigation");
      break;
    default:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 18;
      strcpy((char *)this + 1, "*Unknown*");
      break;
  }
  return this;
}


// Address: 0x1356410 | Name: _GLOBAL__sub_I_DeveloperTagUtils.cpp
void __cdecl GLOBAL__sub_I_DeveloperTagUtils_cpp()
{
  qword_2A1B818 = (__int64)boost::system::generic_category();
  qword_2A1B820 = (__int64)boost::system::generic_category();
  qword_2A1B828 = (__int64)boost::system::system_category();
}


