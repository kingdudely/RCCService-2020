// Address: 0x1ea48e0 | Name: _ZN3RBX6Voxel26Mesher12packMaterialEPKNS0_13MaterialTableEjRKN3G3D7Vector3Ej
RBX::Color4uint8 __fastcall RBX::Voxel2::Mesher::packMaterial(
        const RBX::Voxel2::MaterialTable *materials,
        unsigned int material,
        const RBX::Vector3 *normal,
        unsigned int seed)
{
  __int64 v4; // rdi
  __int64 v5; // rsi
  float y; // xmm4_4
  float v7; // xmm3_4
  float z; // xmm1_4
  float v9; // xmm2_4
  __int64 v10; // rax
  double v11; // xmm0_8
  float v12; // xmm1_4
  unsigned __int8 *v13; // rdi
  bool v14; // cc
  float x; // xmm1_4
  float v16; // xmm0_4
  float v17; // xmm3_4
  float v18; // xmm2_4
  int v19; // eax
  bool v20; // cf
  bool v21; // zf

  v4 = *((_QWORD *)materials + 3);
  v5 = 32LL * material;
  if ( *(_DWORD *)(v4 + v5 + 16) == 1 )
  {
    y = normal->y;
    v7 = fabs(normal->x);
    z = normal->z;
    v9 = fabs(z);
    if ( y <= v7 || (LODWORD(v10) = 8, y <= v9) )
    {
      if ( (float)-v7 <= y || (LODWORD(v10) = 13, (float)-v9 <= y) )
      {
        if ( v7 > v9 )
        {
          v10 = normal->x < 0.0;
LABEL_22:
          v13 = (unsigned __int8 *)(v5 + v4 + 4);
          return (RBX::Color4uint8)(*v13 | (seed << 16) | ((_DWORD)v10 << 8));
        }
        v19 = 0;
        v20 = z > 0.0;
        v21 = z == 0.0;
LABEL_21:
        LOBYTE(v19) = !v20 && !v21;
        LODWORD(v10) = v19 | 2;
        goto LABEL_22;
      }
LABEL_19:
      v13 = (unsigned __int8 *)(v5 + v4 + 8);
      return (RBX::Color4uint8)(*v13 | (seed << 16) | ((_DWORD)v10 << 8));
    }
  }
  else
  {
    v11 = normal->y;
    LODWORD(v10) = 8;
    if ( v11 <= 0.9 )
    {
      if ( v11 <= 0.4 )
      {
        LODWORD(v10) = 13;
        if ( v11 >= -0.8 )
        {
          v14 = v11 >= -0.6;
          x = normal->x;
          v16 = normal->z;
          v17 = fabs(normal->x);
          v18 = fabs(v16);
          if ( v14 )
          {
            if ( v17 > (float)(v18 + v18) )
            {
              v10 = x < 0.0;
              goto LABEL_22;
            }
            if ( v18 <= (float)(v17 + v17) )
            {
              LODWORD(v10) = (v16 < 0.0) + 2 * (x < 0.0) + 4;
              goto LABEL_22;
            }
            v19 = 0;
            v20 = v16 > 0.0;
            v21 = v16 == 0.0;
            goto LABEL_21;
          }
          v10 = x < 0.0;
          if ( v17 <= v18 )
            LODWORD(v10) = (v16 < 0.0) | 2;
          LODWORD(v10) = v10 + 14;
        }
        goto LABEL_19;
      }
      v12 = normal->z;
      v10 = normal->x < 0.0;
      if ( fabs(normal->x) <= fabs(v12) )
        LODWORD(v10) = (v12 < 0.0) | 2;
      LODWORD(v10) = v10 + 9;
    }
  }
  v13 = (unsigned __int8 *)(v5 + v4);
  return (RBX::Color4uint8)(*v13 | (seed << 16) | ((_DWORD)v10 << 8));
}


