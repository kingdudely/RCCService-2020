// Address: 0x24aea30 | Name: silk_shell_encoder
void __fastcall silk_shell_encoder(ec_enc *psRangeEnc, const int *pulses0)
{
  __int64 v3; // r14
  int v4; // r15d
  int v5; // r12d
  __int64 v6; // [rsp+10h] [rbp-78h]
  int _s[2]; // [rsp+18h] [rbp-70h]
  __int64 v8; // [rsp+20h] [rbp-68h]
  int v9; // [rsp+28h] [rbp-60h]
  int v10[2]; // [rsp+30h] [rbp-58h]
  int v11; // [rsp+38h] [rbp-50h]
  __int64 v12; // [rsp+40h] [rbp-48h]
  int v13[2]; // [rsp+48h] [rbp-40h]
  __int64 v14; // [rsp+50h] [rbp-38h]

  v3 = *pulses0 + (__int64)pulses0[1];
  v6 = pulses0[2] + (__int64)pulses0[3];
  v4 = v6 + v3;
  v8 = pulses0[6] + (__int64)pulses0[7];
  *(_QWORD *)_s = pulses0[4] + (__int64)pulses0[5];
  v12 = pulses0[10] + (__int64)pulses0[11];
  *(_QWORD *)v10 = pulses0[8] + (__int64)pulses0[9];
  v14 = pulses0[14] + (__int64)pulses0[15];
  *(_QWORD *)v13 = pulses0[12] + (__int64)pulses0[13];
  v5 = v8 + _s[0] + v6 + v3;
  v11 = v14 + v13[0];
  v9 = v12 + v10[0];
  if ( !((v5 + v11 + v9 < 0) ^ __OFADD__(v5, v11 + v9) | (v5 + v11 + v9 == 0)) )
    ec_enc_icdf(psRangeEnc, v5, &silk_shell_code_table3[silk_shell_code_table_offsets[v5 + v11 + v9]], 8u);
  if ( v5 > 0 )
    ec_enc_icdf(psRangeEnc, v4, &silk_shell_code_table2[silk_shell_code_table_offsets[v5]], 8u);
  if ( v4 > 0 )
    ec_enc_icdf(psRangeEnc, v3, &silk_shell_code_table1[silk_shell_code_table_offsets[v4]], 8u);
  if ( (int)v3 > 0 )
    ec_enc_icdf(psRangeEnc, *pulses0, &silk_shell_code_table0[silk_shell_code_table_offsets[v3]], 8u);
  if ( (int)v6 > 0 )
    ec_enc_icdf(psRangeEnc, pulses0[2], &silk_shell_code_table0[silk_shell_code_table_offsets[v6]], 8u);
  if ( (int)v8 + _s[0] > 0 )
    ec_enc_icdf(psRangeEnc, _s[0], &silk_shell_code_table1[silk_shell_code_table_offsets[(int)v8 + _s[0]]], 8u);
  if ( _s[0] > 0 )
    ec_enc_icdf(psRangeEnc, pulses0[4], &silk_shell_code_table0[silk_shell_code_table_offsets[*(_QWORD *)_s]], 8u);
  if ( (int)v8 > 0 )
    ec_enc_icdf(psRangeEnc, pulses0[6], &silk_shell_code_table0[silk_shell_code_table_offsets[v8]], 8u);
  if ( v11 + v9 > 0 )
    ec_enc_icdf(psRangeEnc, v9, &silk_shell_code_table2[silk_shell_code_table_offsets[v11 + v9]], 8u);
  if ( v9 > 0 )
    ec_enc_icdf(psRangeEnc, v10[0], &silk_shell_code_table1[silk_shell_code_table_offsets[v9]], 8u);
  if ( v10[0] > 0 )
    ec_enc_icdf(psRangeEnc, pulses0[8], &silk_shell_code_table0[silk_shell_code_table_offsets[*(_QWORD *)v10]], 8u);
  if ( (int)v12 > 0 )
    ec_enc_icdf(psRangeEnc, pulses0[10], &silk_shell_code_table0[silk_shell_code_table_offsets[v12]], 8u);
  if ( v11 > 0 )
    ec_enc_icdf(psRangeEnc, v13[0], &silk_shell_code_table1[silk_shell_code_table_offsets[v11]], 8u);
  if ( v13[0] > 0 )
    ec_enc_icdf(psRangeEnc, pulses0[12], &silk_shell_code_table0[silk_shell_code_table_offsets[*(_QWORD *)v13]], 8u);
  if ( (int)v14 > 0 )
    ec_enc_icdf(psRangeEnc, pulses0[14], &silk_shell_code_table0[silk_shell_code_table_offsets[v14]], 8u);
}


// Address: 0x24aeda0 | Name: silk_shell_decoder
void __fastcall silk_shell_decoder(opus_int16 *pulses0, ec_dec *psRangeDec, const int pulses4)
{
  int v3; // r12d
  int v4; // ebp
  int v5; // eax
  int v7; // eax
  int v8; // r15d
  int v9; // ebp
  int v10; // eax
  int v11; // r12d
  int v12; // eax
  __int16 v13; // bx
  opus_int16 v14; // ax
  opus_int16 v15; // bx
  opus_int16 v16; // ax
  opus_int16 v17; // bx
  int v18; // eax
  int v19; // ebp
  opus_int16 *v20; // r12
  __int16 v21; // bx
  opus_int16 v22; // ax
  opus_int16 v23; // bx
  opus_int16 v24; // ax
  opus_int16 v25; // bx
  int v26; // ebp
  int v27; // r12d
  int v28; // eax
  int v29; // ebp
  int v30; // eax
  opus_int16 *v31; // rbx
  __int16 v32; // r15
  opus_int16 v33; // ax
  opus_int16 v34; // r15
  opus_int16 v35; // ax
  opus_int16 v36; // bx
  int v37; // eax
  int v38; // ebp
  opus_int16 *v39; // r15
  __int16 v40; // bx
  opus_int16 v41; // ax
  opus_int16 v42; // bx
  opus_int16 v43; // ax
  opus_int16 v44; // bx

  v3 = 0;
  v4 = 0;
  v5 = 0;
  if ( pulses4 <= 0 )
    goto LABEL_8;
  v7 = ec_dec_icdf(psRangeDec, &silk_shell_code_table3[silk_shell_code_table_offsets[pulses4]], 8u);
  v8 = pulses4 - v7;
  if ( v7 << 16 <= 0 )
  {
    v4 = 0;
    goto LABEL_7;
  }
  v9 = (__int16)v7;
  v10 = ec_dec_icdf(psRangeDec, &silk_shell_code_table2[silk_shell_code_table_offsets[(__int16)v7]], 8u);
  v4 = v9 - v10;
  if ( v10 << 16 <= 0 )
  {
LABEL_7:
    v5 = v8;
LABEL_8:
    v8 = v5;
    goto LABEL_9;
  }
  v11 = (__int16)v10;
  v12 = ec_dec_icdf(psRangeDec, &silk_shell_code_table1[silk_shell_code_table_offsets[(__int16)v10]], 8u);
  v3 = v11 - v12;
  if ( v12 << 16 > 0 )
  {
    v13 = v12;
    v14 = ec_dec_icdf(psRangeDec, &silk_shell_code_table0[silk_shell_code_table_offsets[(__int16)v12]], 8u);
    *pulses0 = v14;
    v15 = v13 - v14;
    goto LABEL_10;
  }
LABEL_9:
  *pulses0 = 0;
  v15 = 0;
LABEL_10:
  pulses0[1] = v15;
  if ( v3 << 16 <= 0 )
  {
    pulses0[2] = 0;
    v17 = 0;
  }
  else
  {
    v16 = ec_dec_icdf(psRangeDec, &silk_shell_code_table0[silk_shell_code_table_offsets[(__int16)v3]], 8u);
    pulses0[2] = v16;
    v17 = v3 - v16;
  }
  pulses0[3] = v17;
  if ( v4 << 16 <= 0 )
  {
    v20 = pulses0 + 4;
    v19 = 0;
  }
  else
  {
    v18 = ec_dec_icdf(psRangeDec, &silk_shell_code_table1[silk_shell_code_table_offsets[(__int16)v4]], 8u);
    v19 = (__int16)v4 - v18;
    v20 = pulses0 + 4;
    if ( v18 << 16 > 0 )
    {
      v21 = v18;
      v22 = ec_dec_icdf(psRangeDec, &silk_shell_code_table0[silk_shell_code_table_offsets[(__int16)v18]], 8u);
      *v20 = v22;
      v23 = v21 - v22;
      goto LABEL_18;
    }
  }
  *v20 = 0;
  v23 = 0;
LABEL_18:
  pulses0[5] = v23;
  if ( v19 << 16 <= 0 )
  {
    pulses0[6] = 0;
    v25 = 0;
  }
  else
  {
    v24 = ec_dec_icdf(psRangeDec, &silk_shell_code_table0[silk_shell_code_table_offsets[(__int16)v19]], 8u);
    pulses0[6] = v24;
    v25 = v19 - v24;
  }
  pulses0[7] = v25;
  v26 = 0;
  v27 = 0;
  if ( v8 << 16 <= 0
    || (v28 = ec_dec_icdf(psRangeDec, &silk_shell_code_table2[silk_shell_code_table_offsets[(__int16)v8]], 8u),
        v27 = (__int16)v8 - v28,
        v28 << 16 <= 0) )
  {
    v31 = pulses0 + 8;
  }
  else
  {
    v29 = (__int16)v28;
    v30 = ec_dec_icdf(psRangeDec, &silk_shell_code_table1[silk_shell_code_table_offsets[(__int16)v28]], 8u);
    v26 = v29 - v30;
    v31 = pulses0 + 8;
    if ( v30 << 16 > 0 )
    {
      v32 = v30;
      v33 = ec_dec_icdf(psRangeDec, &silk_shell_code_table0[silk_shell_code_table_offsets[(__int16)v30]], 8u);
      *v31 = v33;
      v34 = v32 - v33;
      goto LABEL_27;
    }
  }
  *v31 = 0;
  v34 = 0;
LABEL_27:
  pulses0[9] = v34;
  if ( v26 << 16 <= 0 )
  {
    pulses0[10] = 0;
    v36 = 0;
  }
  else
  {
    v35 = ec_dec_icdf(psRangeDec, &silk_shell_code_table0[silk_shell_code_table_offsets[(__int16)v26]], 8u);
    pulses0[10] = v35;
    v36 = v26 - v35;
  }
  pulses0[11] = v36;
  if ( v27 << 16 <= 0 )
  {
    v39 = pulses0 + 12;
    v38 = 0;
  }
  else
  {
    v37 = ec_dec_icdf(psRangeDec, &silk_shell_code_table1[silk_shell_code_table_offsets[(__int16)v27]], 8u);
    v38 = (__int16)v27 - v37;
    v39 = pulses0 + 12;
    if ( v37 << 16 > 0 )
    {
      v40 = v37;
      v41 = ec_dec_icdf(psRangeDec, &silk_shell_code_table0[silk_shell_code_table_offsets[(__int16)v37]], 8u);
      *v39 = v41;
      v42 = v40 - v41;
      goto LABEL_35;
    }
  }
  *v39 = 0;
  v42 = 0;
LABEL_35:
  pulses0[13] = v42;
  if ( v38 << 16 <= 0 )
  {
    pulses0[14] = 0;
    v44 = 0;
  }
  else
  {
    v43 = ec_dec_icdf(psRangeDec, &silk_shell_code_table0[silk_shell_code_table_offsets[(__int16)v38]], 8u);
    pulses0[14] = v43;
    v44 = v38 - v43;
  }
  pulses0[15] = v44;
}


