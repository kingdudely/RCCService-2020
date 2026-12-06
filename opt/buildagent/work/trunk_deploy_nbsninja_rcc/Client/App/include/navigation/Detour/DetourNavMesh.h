// Address: 0x1edc4e0 | Name: _ZNK9dtNavMesh19getTileAndPolyByRefERK13dtTilePolyRefPPK10dtMeshTilePPK6dtPoly
dtStatus __fastcall dtNavMesh::getTileAndPolyByRef(
        const dtNavMesh *this,
        const dtTilePolyRef *ref,
        const dtMeshTile_0 **tile,
        const dtPoly **poly)
{
  dtMeshTile *v4; // r8
  unsigned int v5; // r9d
  dtStatus result; // eax

  v4 = ref->tile;
  if ( !ref->tile )
    return 0x80000000;
  v5 = *((_DWORD *)ref + 2);
  result = -2147483640;
  if ( v4->salt == v5 >> 20 && (v5 & 0xFFFFF) < v4->header->polyCount )
  {
    *tile = v4;
    *poly = &v4->polys[*((_DWORD *)ref + 2) & 0xFFFFF];
    return 0x40000000;
  }
  return result;
}


