// Address: 0x27f6280 | Name: cf2_computeDarkening
void __fastcall cf2_computeDarkening(
        CF2_F16Dot16 emRatio,
        FT_Long ppem,
        CF2_F16Dot16 stemWidth,
        CF2_F16Dot16 *darkenAmount,
        CF2_F16Dot16 boldenAmount,
        FT_Bool stemDarkened,
        FT_Int *darkenParams)
{
  int v10; // r12d
  FT_Int v11; // edi
  FT_Int v12; // r11d
  FT_Int v13; // r8d
  FT_Int v14; // r9d
  unsigned __int64 v15; // r13
  unsigned int v16; // eax
  unsigned int v17; // ecx
  unsigned __int64 v18; // rax
  CF2_F16Dot16 v19; // eax
  int v20; // ecx
  FT_Long v21; // rdi
  CF2_F16Dot16 v22; // eax
  FT_Int v23; // r12d
  int v24; // eax
  int v25; // r15d
  FT_Int v26; // ecx
  FT_Long v27; // rax
  FT_Long v28; // r15
  FT_Int v29; // r12d
  int v30; // eax
  int v31; // r13d
  FT_Long v32; // rsi
  FT_Int v33; // r15d
  int v34; // eax
  int v35; // r12d
  int v36; // r12d
  FT_Long b_; // [rsp+0h] [rbp-58h]
  FT_Int v38; // [rsp+Ch] [rbp-4Ch]
  FT_Int v39; // [rsp+10h] [rbp-48h]
  FT_Int v40; // [rsp+14h] [rbp-44h]
  FT_Int v41; // [rsp+18h] [rbp-40h]
  FT_Int v42; // [rsp+1Ch] [rbp-3Ch]
  int v43; // [rsp+24h] [rbp-34h]

  *darkenAmount = 0;
  if ( emRatio >= 655 && (stemDarkened != 0 || boldenAmount != 0) )
  {
    if ( !stemDarkened )
    {
      v19 = 0;
LABEL_25:
      *darkenAmount = v19 + boldenAmount / 2;
      return;
    }
    v10 = *darkenParams;
    v11 = darkenParams[1];
    v12 = darkenParams[4];
    v42 = darkenParams[5];
    v13 = darkenParams[6];
    v14 = darkenParams[7];
    v15 = (unsigned __int64)((boldenAmount + stemWidth) * (__int64)emRatio
                           + (((boldenAmount + stemWidth) * (__int64)emRatio) >> 63)
                           + 0x8000) >> 16;
    _BitScanReverse(&v16, v15);
    _BitScanReverse(&v17, ppem);
    if ( v16 + v17 < 0x2E )
      v18 = (unsigned __int64)((int)v15 * (__int64)(int)ppem + (((int)v15 * (__int64)(int)ppem) >> 63) + 0x8000) >> 16;
    else
      LODWORD(v18) = v13 << 16;
    v20 = v10 << 16;
    if ( (int)v18 < v10 << 16 )
    {
      v21 = v11 << 16;
      ppem = (int)ppem;
LABEL_10:
      v22 = FT_DivFix(v21, ppem);
LABEL_24:
      *darkenAmount = v22;
      v19 = FT_DivFix(v22, 2 * emRatio);
      *darkenAmount = v19;
      goto LABEL_25;
    }
    v43 = *darkenParams;
    v41 = darkenParams[3];
    v23 = darkenParams[2];
    v40 = darkenParams[7];
    if ( (int)v18 >= v23 << 16 )
    {
      v26 = v12 << 16;
      if ( (int)v18 >= v12 << 16 )
      {
        v28 = (int)ppem;
        v29 = darkenParams[6];
        if ( (int)v18 >= v13 << 16 )
        {
LABEL_28:
          v21 = v14 << 16;
          ppem = v28;
          goto LABEL_10;
        }
LABEL_22:
        b_ = v28;
        v32 = v28;
        v33 = v12;
        v34 = FT_DivFix(v26, v32);
        v35 = v29 - v33;
        if ( v35 )
        {
          v36 = FT_MulDiv((int)v15 - v34, v40 - v42, v35);
          v22 = v36 + FT_DivFix(v42 << 16, b_);
          goto LABEL_24;
        }
        v14 = v40;
        v28 = b_;
        goto LABEL_28;
      }
      v39 = darkenParams[4];
      v38 = darkenParams[6];
      v27 = (int)ppem;
    }
    else
    {
      v39 = darkenParams[4];
      v38 = darkenParams[6];
      v24 = FT_DivFix(v20, (int)ppem);
      if ( v23 != v43 )
      {
        v25 = FT_MulDiv((int)v15 - v24, v41 - v11, v23 - v43);
        v22 = v25 + FT_DivFix(v11 << 16, (int)ppem);
        goto LABEL_24;
      }
      v27 = (int)ppem;
    }
    v28 = v27;
    v30 = FT_DivFix(v23 << 16, v27);
    v12 = v39;
    if ( v39 != v23 )
    {
      v31 = FT_MulDiv((int)v15 - v30, v42 - v41, v39 - v23);
      v22 = v31 + FT_DivFix(v41 << 16, v28);
      goto LABEL_24;
    }
    v26 = v39 << 16;
    v29 = v38;
    goto LABEL_22;
  }
}


