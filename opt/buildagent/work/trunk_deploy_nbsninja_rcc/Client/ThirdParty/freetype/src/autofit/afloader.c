// Address: 0x27e6260 | Name: af_loader_compute_darkening
FT_Int32 __fastcall af_loader_compute_darkening(AF_Loader loader, FT_Face face, FT_Pos standard_width)
{
  AF_Module module; // rbp
  unsigned __int64 v5; // rbx
  __int64 v6; // r14
  FT_Int32 result; // eax
  FT_Int v8; // r13d
  FT_Int v9; // r12d
  FT_Int v10; // r10d
  FT_Int v11; // r9d
  FT_Int v12; // esi
  FT_Int v13; // r8d
  FT_Int v14; // edx
  FT_Int v15; // ebp
  __int64 v16; // r15
  unsigned int v17; // eax
  unsigned int v18; // ecx
  __int64 v19; // rax
  FT_Long v20; // rdi
  FT_Long v21; // rdi
  FT_Long v22; // rdi
  FT_Long v23; // rbp
  int v24; // eax
  FT_Long v25; // rbp
  FT_Long v26; // rdi
  FT_Long v27; // rdi
  FT_Int v28; // ebp
  int v29; // eax
  int v30; // ecx
  int v31; // r15d
  FT_Int v32; // eax
  FT_Int v33; // ebp
  int v34; // eax
  FT_Long v35; // r15
  FT_Int v36; // [rsp+4h] [rbp-54h]
  FT_Int v37; // [rsp+Ch] [rbp-4Ch]
  FT_Int v38; // [rsp+10h] [rbp-48h]
  FT_Int v39; // [rsp+18h] [rbp-40h]
  FT_Int v40; // [rsp+20h] [rbp-38h]

  module = loader->globals->module;
  v5 = 0x40000;
  if ( face->size->metrics.x_ppem >= 4uLL )
    v5 = (unsigned __int64)face->size->metrics.x_ppem << 16;
  v6 = FT_DivFix(65536000, (unsigned __int64)face->units_per_EM << 16);
  result = 0;
  if ( v6 >= 655 )
  {
    v8 = module->darken_params[0];
    v9 = module->darken_params[1];
    v10 = module->darken_params[2];
    v11 = module->darken_params[3];
    v12 = module->darken_params[4];
    v13 = module->darken_params[5];
    v14 = module->darken_params[6];
    v15 = module->darken_params[7];
    if ( standard_width <= 0 )
      v16 = 4915200;
    else
      v16 = (int)((unsigned __int64)((int)((_DWORD)standard_width << 16) * (__int64)(int)v6
                                   + (((int)((_DWORD)standard_width << 16) * (__int64)(int)v6) >> 63)
                                   + 0x8000) >> 16);
    _BitScanReverse(&v17, v16);
    _BitScanReverse(&v18, v5);
    if ( v17 + v18 < 0x2E )
      v19 = (int)((((v16 * (int)v5) >> 63) + ((v16 * (int)v5) | 0x8000uLL)) >> 16);
    else
      v19 = (unsigned int)(v14 << 16);
    v20 = (unsigned int)(v8 << 16);
    if ( v19 < v20 )
    {
      v21 = (unsigned int)(v9 << 16);
LABEL_12:
      v22 = FT_DivFix(v21, v5);
      return (int)(FT_DivFix(v22, v6) + 0x8000) >> 16;
    }
    v40 = v11;
    v36 = v14;
    v38 = v15;
    v39 = v13;
    v23 = (unsigned int)(v10 << 16);
    if ( v19 >= v23 )
    {
      v26 = (unsigned int)(v12 << 16);
      if ( v19 >= v26 )
      {
        if ( v19 >= (unsigned int)(v14 << 16) )
          goto LABEL_27;
        goto LABEL_22;
      }
    }
    else
    {
      v37 = v10;
      v24 = FT_DivFix(v20, v5);
      v10 = v37;
      if ( v37 != v8 )
      {
        v25 = FT_MulDiv((int)v16 - v24, v40 - v9, v37 - v8);
        v22 = v25 + FT_DivFix((unsigned int)(v9 << 16), v5);
        return (int)(FT_DivFix(v22, v6) + 0x8000) >> 16;
      }
    }
    v27 = v23;
    v28 = v10;
    v29 = FT_DivFix(v27, v5);
    v30 = v12 - v28;
    if ( v12 != v28 )
    {
      v31 = v16 - v29;
      v32 = v39;
      v33 = v40;
LABEL_24:
      v35 = FT_MulDiv(v31, v32 - v33, v30);
      v22 = v35 + FT_DivFix((unsigned int)(v33 << 16), v5);
      return (int)(FT_DivFix(v22, v6) + 0x8000) >> 16;
    }
    v26 = (unsigned int)(v12 << 16);
LABEL_22:
    v34 = FT_DivFix(v26, v5);
    v30 = v36 - v12;
    if ( v36 != v12 )
    {
      v31 = v16 - v34;
      v33 = v39;
      v32 = v38;
      goto LABEL_24;
    }
LABEL_27:
    v21 = (unsigned int)(v38 << 16);
    goto LABEL_12;
  }
  return result;
}


