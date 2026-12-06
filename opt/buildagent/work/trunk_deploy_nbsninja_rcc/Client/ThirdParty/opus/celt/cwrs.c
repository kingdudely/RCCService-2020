// Address: 0x24c4b90 | Name: encode_pulses
void __fastcall encode_pulses(const int *_y, int _n, int _k, ec_enc *_enc)
{
  __int64 v4; // r10
  unsigned int v5; // r11d
  opus_uint32 v6; // r9d
  unsigned __int64 v7; // rax
  unsigned int v8; // r14d
  int v9; // ebx
  const opus_uint32 *v10; // rbp
  __int64 v11; // rbx
  int v12; // r11d
  unsigned __int64 v13; // rbx
  unsigned int v14; // r15d
  __int64 v15; // rbp
  int v16; // eax
  const opus_uint32 *v17; // rax
  int v18; // edi
  int v19; // edx
  int v20; // ebp
  const opus_uint32 *v21; // rbp

  if ( _k <= 0 )
    celt_fatal(
      "assertion failed: _k>0",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/cwrs.c",
      459);
  if ( _n <= 1 )
    celt_fatal(
      "assertion failed: _n>=2",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/cwrs.c",
      444);
  v4 = _n;
  v5 = -_y[_n - 1];
  if ( (int)v5 < 1 )
    v5 = _y[_n - 1];
  v6 = (unsigned int)_y[_n - 1] >> 31;
  v7 = 2;
  do
  {
    v8 = v5;
    v9 = v5;
    if ( v7 < v5 )
      v9 = v7;
    v10 = CELT_PVQ_U_ROW[v9];
    v11 = v5;
    if ( v7 > v5 )
      v11 = (unsigned int)v7;
    v6 += v10[v11];
    v12 = -_y[v4 - 2];
    if ( v12 < 1 )
      v12 = _y[v4 - 2];
    v5 = v8 + v12;
    if ( _y[v4 - 2] < 0 )
    {
      v13 = v5 + 1;
      v14 = v5 + 1;
      if ( v7 <= v5 )
        v14 = v7;
      v15 = (unsigned int)v7;
      if ( v7 <= v13 )
        v15 = (unsigned int)v13;
      v6 += CELT_PVQ_U_ROW[v14][v15];
    }
    --v4;
    ++v7;
  }
  while ( v4 > 1 );
  v16 = _k;
  if ( _n <= _k )
    v16 = _n;
  v17 = CELT_PVQ_U_ROW[v16];
  v18 = _k;
  if ( _n >= _k )
    v18 = _n;
  v19 = _k + 1;
  v20 = v19;
  if ( v19 > _n )
    v20 = _n;
  v21 = CELT_PVQ_U_ROW[v20];
  if ( v19 < _n )
    v19 = _n;
  ec_enc_uint(_enc, v6, v17[v18] + v21[v19]);
}


// Address: 0x24c4cc0 | Name: decode_pulses
opus_val32 __fastcall decode_pulses(int *_y, int _n, int _k, ec_dec *_dec)
{
  int v4; // r14d
  int v7; // eax
  const opus_uint32 *v8; // rax
  int v9; // esi
  int v10; // edi
  const opus_uint32 *v11; // rdi
  opus_uint32 v12; // eax
  float v13; // xmm0_4
  unsigned int v14; // esi
  __int64 v15; // rcx
  const opus_uint32 *v16; // rdi
  opus_uint32 v17; // ebp
  const opus_uint32 *v18; // rdi
  opus_uint32 v19; // ebp
  int v20; // esi
  opus_uint32 v21; // eax
  __int64 v22; // rdx
  const opus_uint32 *v23; // rdi
  opus_uint32 v24; // ebp
  int v25; // edi
  opus_uint32 v26; // eax
  __int64 v27; // rdx
  const opus_uint32 *v28; // rbx
  int v29; // eax
  int v30; // esi
  unsigned int v32; // eax
  int v33; // ecx
  __int16 v34; // r14
  int v35; // ecx
  unsigned int v36; // edx
  unsigned int v37; // esi
  __int16 v38; // ax
  int v39; // ecx
  __int16 v40; // ax

  v4 = _k;
  v7 = _k;
  if ( _n <= _k )
    v7 = _n;
  v8 = CELT_PVQ_U_ROW[v7];
  if ( _n >= _k )
    _k = _n;
  v9 = v4 + 1;
  v10 = v4 + 1;
  if ( v4 + 1 > _n )
    v10 = _n;
  v11 = CELT_PVQ_U_ROW[v10];
  if ( v9 < _n )
    v9 = _n;
  v12 = ec_dec_uint(_dec, v8[_k] + v11[v9]);
  if ( v4 <= 0 )
    celt_fatal(
      "assertion failed: _k>0",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/cwrs.c",
      469);
  if ( _n < 2 )
    celt_fatal(
      "assertion failed: _n>1",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/cwrs.c",
      470);
  v13 = 0.0;
  if ( _n == 2 )
  {
    v14 = v12;
  }
  else
  {
    v15 = _n;
    v13 = 0.0;
    do
    {
      if ( v15 <= v4 )
      {
        v18 = CELT_PVQ_U_ROW[v15];
        v19 = v18[v4 + 1];
        v20 = -(v12 >= v19);
        v21 = v12 - (v20 & v19);
        if ( v18[v15] <= v21 )
        {
          v22 = v4 + 1LL;
          do
            v24 = v18[--v22];
          while ( v24 > v21 );
        }
        else
        {
          v22 = v15;
          do
          {
            v23 = CELT_PVQ_U_ROW[--v22];
            v24 = v23[v15];
          }
          while ( v24 > v21 );
        }
        v30 = (__int16)(v20 ^ (v20 + v4 - v22));
        *_y = v30;
        v13 = v13 + (float)((float)v30 * (float)v30);
        v4 = v22;
        v14 = v21 - v24;
      }
      else
      {
        v16 = CELT_PVQ_U_ROW[v4];
        v17 = CELT_PVQ_U_ROW[v4 + 1][v15];
        v14 = v12 - v16[v15];
        if ( v12 < v16[v15] || v12 >= v17 )
        {
          v25 = -(v12 >= v17);
          v26 = v12 - (v25 & v17);
          v27 = 0;
          do
          {
            v28 = (&CELT_PVQ_U_ROW[v4 - 1])[v27--];
            v14 = v26 - v28[v15];
          }
          while ( v26 < v28[v15] );
          v29 = (__int16)(v25 ^ (v25 - v27));
          v4 += v27;
          *_y = v29;
          v13 = v13 + (float)((float)v29 * (float)v29);
        }
        else
        {
          *_y = 0;
        }
      }
      ++_y;
      v12 = v14;
    }
    while ( v15-- > 3 );
  }
  v32 = 2 * v4 + 1;
  v33 = v14 >= v32;
  v34 = v4 - v33;
  v35 = -v33;
  v36 = v14 - (v35 & v32);
  v37 = (v36 + 1) >> 1;
  v38 = (v36 + 1) & 1;
  if ( !v37 )
    v38 = v36;
  v39 = (__int16)(v35 ^ (v34 - v37));
  v40 = (v37 - v38) ^ -v38;
  *_y = v39;
  _y[1] = v40;
  return (float)((float)v40 * (float)v40) + (float)((float)((float)v39 * (float)v39) + v13);
}


