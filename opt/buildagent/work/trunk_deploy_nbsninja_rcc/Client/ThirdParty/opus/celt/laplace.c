// Address: 0x24c1e10 | Name: ec_laplace_encode
// local variable allocation has failed, the output may be wrong!
void __fastcall ec_laplace_encode(ec_enc *enc, int *value, unsigned int fs_0, int decay)
{
  int v4; // r9d
  int v5; // r8d
  unsigned int v6; // eax
  bool v7; // r11
  int v8; // r10d
  int v9; // ecx
  int v10; // r8d
  int v11; // r9d
  unsigned int v12; // r8d
  unsigned int v13; // eax

  v4 = *value;
  if ( *value )
  {
    v5 = -v4;
    if ( -v4 < 1 )
      v5 = *value;
    v6 = ((32736 - fs_0) * (0x4000 - decay)) >> 15;
    v7 = v6 == 0;
    v8 = 1;
    if ( v5 >= 2 && v6 )
    {
      v8 = 1;
      do
      {
        fs_0 += 2 * v6 + 2;
        ++v8;
        v6 = (decay * 2 * v6) >> 15;
        v7 = v6 == 0;
      }
      while ( v5 > v8 && v6 );
    }
    v9 = v4 >> 31;
    if ( v7 )
    {
      v10 = v5 - v8;
      v11 = ((int)((((unsigned int)v4 >> 31) | 0x8000) - fs_0) >> 1) - 1;
      if ( v10 <= v11 )
        v11 = v10;
      v12 = v9 + fs_0 + 2 * v11 + 1;
      *(_QWORD *)&fs_0 = v12 != 0x8000;
      *value = v9 ^ (v11 + v9 + v8);
    }
    else
    {
      v13 = v6 + 1;
      v12 = fs_0 + (v13 & ~v9);
      fs_0 = v13;
    }
    if ( fs_0 + v12 >= 0x8001 )
      celt_fatal(
        "assertion failed: fl+fs<=32768",
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/laplace.c",
        88);
    if ( !fs_0 )
      celt_fatal(
        "assertion failed: fs>0",
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/laplace.c",
        89);
  }
  else
  {
    v12 = 0;
  }
  ec_encode_bin(enc, v12, v12 + fs_0, 0xFu);
}


// Address: 0x24c1f40 | Name: ec_laplace_decode
int __fastcall ec_laplace_decode(ec_dec *dec, unsigned int fs_0, int decay)
{
  unsigned int v6; // eax
  unsigned int v7; // esi
  int v8; // ebp
  unsigned int v9; // ecx
  unsigned int v10; // esi
  int v11; // edx
  unsigned int v12; // edi
  unsigned int v13; // ecx
  unsigned int v14; // edx

  v6 = ec_decode_bin(dec, 0xFu);
  v7 = 0;
  if ( v6 >= fs_0 )
  {
    v10 = ((32736 - fs_0) * (0x4000 - decay)) >> 15;
    v9 = 1;
    if ( v10 )
    {
      v11 = 1;
      while ( 1 )
      {
        v12 = fs_0 + 2 * v10 + 2;
        if ( v6 < v12 )
          break;
        ++v11;
        v10 = (decay * 2 * v10) >> 15;
        fs_0 = v12;
        if ( !v10 )
          goto LABEL_9;
      }
      v9 = v10 + 1;
    }
    else
    {
      v12 = fs_0;
      v11 = 1;
LABEL_9:
      v11 += (v6 - v12) >> 1;
      fs_0 = v12 + ((v6 - v12) & 0xFFFFFFFE);
    }
    v7 = fs_0;
    if ( v6 >= fs_0 + v9 )
      v7 = fs_0 + v9;
    if ( v7 >= 0x8000 )
      celt_fatal(
        "assertion failed: fl<32768",
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/laplace.c",
        128);
    v8 = -v11;
    if ( v6 >= fs_0 + v9 )
      v8 = v11;
    if ( v7 > v6 )
      celt_fatal(
        "assertion failed: fl<=fm",
        "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/laplace.c",
        130);
  }
  else
  {
    v8 = 0;
    v9 = fs_0;
  }
  v13 = v7 + v9;
  v14 = 0x8000;
  if ( v13 < 0x8000 )
    v14 = v13;
  if ( v6 >= v14 )
    celt_fatal(
      "assertion failed: fm<IMIN(fl+fs,32768)",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/laplace.c",
      131);
  ec_dec_update(dec, v7, v14, 0x8000u);
  return v8;
}


