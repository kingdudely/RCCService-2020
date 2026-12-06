// Address: 0x27bd4e0 | Name: _ZN3RBX10RbxDbgInfoC2Ev
void __fastcall RBX::RbxDbgInfo::RbxDbgInfo(RBX::RbxDbgInfo *this)
{
  memset(this, 0, sizeof(RBX::RbxDbgInfo));
}


// Address: 0x27bd4f0 | Name: _ZN3RBX10RbxDbgInfo8AddPlaceEl
void __fastcall RBX::RbxDbgInfo::AddPlace(int64_t ID)
{
  RBX::RbxDbgInfo::s_instance.PlaceIDs[3] = RBX::RbxDbgInfo::s_instance.PlaceIDs[2];
  *(_OWORD *)&RBX::RbxDbgInfo::s_instance.Place1 = *(_OWORD *)RBX::RbxDbgInfo::s_instance.PlaceIDs;
  RBX::RbxDbgInfo::s_instance.PlaceIDs[0] = ID;
  ++RBX::RbxDbgInfo::s_instance.PlaceCounter;
}


// Address: 0x27bd520 | Name: _ZN3RBX10RbxDbgInfo11RemovePlaceEl
void __fastcall RBX::RbxDbgInfo::RemovePlace(int64_t ID)
{
  __int64 v1; // rax

  --RBX::RbxDbgInfo::s_instance.PlaceCounter;
  if ( RBX::RbxDbgInfo::s_instance.PlaceIDs[0] == ID )
  {
    v1 = 0;
  }
  else if ( RBX::RbxDbgInfo::s_instance.PlaceIDs[1] == ID )
  {
    v1 = 1;
  }
  else
  {
    if ( RBX::RbxDbgInfo::s_instance.PlaceIDs[2] != ID )
    {
      if ( RBX::RbxDbgInfo::s_instance.PlaceIDs[3] != ID )
        return;
      goto LABEL_11;
    }
    v1 = 2;
  }
  RBX::RbxDbgInfo::s_instance.PlaceIDs[v1] = RBX::RbxDbgInfo::s_instance.PlaceIDs[v1 + 1];
  if ( v1 != 2 )
  {
    RBX::RbxDbgInfo::s_instance.PlaceIDs[v1 + 1] = RBX::RbxDbgInfo::s_instance.PlaceIDs[v1 + 2];
    if ( v1 != 1 )
      RBX::RbxDbgInfo::s_instance.PlaceIDs[v1 + 2] = RBX::RbxDbgInfo::s_instance.PlaceIDs[v1 + 3];
  }
LABEL_11:
  RBX::RbxDbgInfo::s_instance.PlaceIDs[3] = 0;
}


// Address: 0x27bd5c0 | Name: _ZN3RBX10RbxDbgInfo14SetGfxCardNameEPKc
void __fastcall RBX::RbxDbgInfo::SetGfxCardName(const char *s)
{
  strncpy(RBX::RbxDbgInfo::s_instance.GfxCardName, s, 0x7Fu);
  RBX::RbxDbgInfo::s_instance.GfxCardName[127] = 0;
}


// Address: 0x27bd5f0 | Name: _ZN3RBX10RbxDbgInfo23SetGfxCardDriverVersionEPKc
void __fastcall RBX::RbxDbgInfo::SetGfxCardDriverVersion(const char *s)
{
  strncpy(RBX::RbxDbgInfo::s_instance.GfxCardDriverVersion, s, 0x7Fu);
  RBX::RbxDbgInfo::s_instance.GfxCardDriverVersion[127] = 0;
}


// Address: 0x27bd620 | Name: _ZN3RBX10RbxDbgInfo16SetGfxCardVendorEPKc
void __fastcall RBX::RbxDbgInfo::SetGfxCardVendor(const char *s)
{
  strncpy(RBX::RbxDbgInfo::s_instance.GfxCardVendorName, s, 0x7Fu);
  RBX::RbxDbgInfo::s_instance.GfxCardVendorName[127] = 0;
}


// Address: 0x27bd650 | Name: _ZN3RBX10RbxDbgInfo10SetCPUNameEPKc
void __fastcall RBX::RbxDbgInfo::SetCPUName(const char *s)
{
  strncpy(RBX::RbxDbgInfo::s_instance.CPUName, s, 0x7Fu);
  RBX::RbxDbgInfo::s_instance.CPUName[127] = 0;
}


// Address: 0x27bd680 | Name: _ZN3RBX10RbxDbgInfo11SetServerIPEPKc
void __fastcall RBX::RbxDbgInfo::SetServerIP(const char *s)
{
  strncpy(RBX::RbxDbgInfo::s_instance.ServerIP, s, 0x7Fu);
  RBX::RbxDbgInfo::s_instance.ServerIP[127] = 0;
}


// Address: 0x27bd6b0 | Name: _ZN3RBX12RccDebugInfo17SetLastServerModeEPKc
void __fastcall RBX::RccDebugInfo::SetLastServerMode(const char *s)
{
  strncpy(byte_2CE4520, s, 0x7Fu);
  byte_2CE459F = 0;
}


// Address: 0x27bd6e0 | Name: _ZN3RBX12RccDebugInfo17GetServerTypeNameEi
const char *__fastcall RBX::RccDebugInfo::GetServerTypeName(int rccServerType)
{
  unsigned int v1; // edi

  v1 = rccServerType - 1;
  if ( v1 > 3 )
    return "Unknown";
  else
    return off_29CAF50[v1];
}


