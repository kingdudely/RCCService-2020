// Address: 0x24d8fa0 | Name: floor0_unpack
vorbis_info_floor *__fastcall floor0_unpack(vorbis_info *vi, oggpack_buffer *opb)
{
  _QWORD *v2; // rbx
  int v3; // r15d
  __int64 v4; // r12
  __int64 v5; // r13
  int v6; // eax
  __int64 v7; // r15
  __int64 v8; // rbp
  int v9; // eax
  __int64 v10; // rax
  _DWORD *codec_setup; // [rsp+0h] [rbp-38h]

  codec_setup = vi->codec_setup;
  v2 = malloc(0x70u);
  v3 = oggpack_read(opb, 8);
  *(_DWORD *)v2 = v3;
  v4 = oggpack_read(opb, 16);
  v2[1] = v4;
  v5 = oggpack_read(opb, 16);
  v2[2] = v5;
  *((_DWORD *)v2 + 6) = oggpack_read(opb, 6);
  *((_DWORD *)v2 + 7) = oggpack_read(opb, 8);
  v6 = oggpack_read(opb, 4) + 1;
  *((_DWORD *)v2 + 8) = v6;
  if ( v3 > 0 && v4 > 0 && v5 > 0 && v6 > 0 )
  {
    v7 = v6;
    v8 = 0;
    while ( 1 )
    {
      v9 = oggpack_read(opb, 8);
      *((_DWORD *)v2 + v8 + 9) = v9;
      if ( v9 < 0 )
        break;
      if ( codec_setup[8] <= v9 )
        break;
      v10 = *(_QWORD *)&codec_setup[2 * v9 + 714];
      if ( !*(_DWORD *)(v10 + 24) || *(__int64 *)v10 <= 0 )
        break;
      if ( ++v8 >= v7 )
        return v2;
    }
    goto LABEL_13;
  }
  if ( v2 )
LABEL_13:
    free(v2);
  return 0;
}


// Address: 0x24d90b0 | Name: floor0_look
vorbis_look_floor *__fastcall floor0_look(vorbis_dsp_state *vd, vorbis_info_floor *i)
{
  _DWORD *v2; // rbx

  v2 = calloc(1u, 0x30u);
  v2[1] = *(_DWORD *)i;
  *v2 = *((_DWORD *)i + 4);
  *((_QWORD *)v2 + 3) = i;
  *((_QWORD *)v2 + 1) = calloc(2u, 8u);
  return v2;
}


// Address: 0x24d9100 | Name: floor0_free_info
void __fastcall floor0_free_info(vorbis_info_floor *i)
{
  if ( i )
    free(i);
}


// Address: 0x24d9110 | Name: floor0_free_look
void __fastcall floor0_free_look(vorbis_look_floor *i)
{
  void **v2; // rdi

  if ( i )
  {
    v2 = (void **)*((_QWORD *)i + 1);
    if ( v2 )
    {
      if ( *v2 )
      {
        free(*v2);
        v2 = (void **)*((_QWORD *)i + 1);
      }
      if ( v2[1] )
      {
        free(v2[1]);
        v2 = (void **)*((_QWORD *)i + 1);
      }
      free(v2);
    }
    free(i);
  }
}


// Address: 0x24d9160 | Name: floor0_inverse1
void *__fastcall floor0_inverse1(vorbis_block *vb, vorbis_look_floor *i)
{
  __int64 v2; // rbp
  oggpack_buffer *p_opb; // r13
  int v4; // r12d
  int v5; // r14d
  int v6; // eax
  int v7; // eax
  codebook *v8; // rbp
  float *v9; // r15
  __int64 v10; // rax
  int v11; // ecx
  float v12; // xmm1_4
  __int64 dim; // rsi
  __int64 v14; // rdx
  __int64 v15; // rbx
  float v17; // [rsp+Ch] [rbp-3Ch]

  v2 = *((_QWORD *)i + 3);
  p_opb = &vb->opb;
  v4 = oggpack_read(&vb->opb, *(_DWORD *)(v2 + 24));
  if ( v4 <= 0 )
    return 0;
  v5 = -1 << *(_BYTE *)(v2 + 24);
  v17 = (float)*(int *)(v2 + 28);
  v6 = ov_ilog(*(_DWORD *)(v2 + 32));
  v7 = oggpack_read(p_opb, v6);
  if ( v7 == -1 )
    return 0;
  if ( *(_DWORD *)(v2 + 32) <= v7 )
    return 0;
  v8 = (codebook *)(*((_QWORD *)vb->vd->vi->codec_setup + 613) + 96LL * *(int *)(v2 + 4LL * v7 + 36));
  v9 = (float *)vorbis_block_alloc(vb, 4 * (v8->dim + *((int *)i + 1)) + 4);
  if ( vorbis_book_decodev_set(v8, v9, p_opb, *((_DWORD *)i + 1)) == -1 )
    return 0;
  v10 = *((int *)i + 1);
  if ( v10 > 0 )
  {
    v11 = 0;
    v12 = 0.0;
    do
    {
      if ( v11 < (int)v10 )
      {
        dim = v8->dim;
        v14 = 0;
        do
        {
          if ( dim <= v14 )
            break;
          v9[v11 + v14] = v9[v11 + v14] + v12;
          v15 = v11 + v14++ + 1;
        }
        while ( v15 < v10 );
        v11 += v14;
      }
      v12 = v9[v11 - 1];
    }
    while ( v11 < (int)v10 );
  }
  v9[v10] = (float)((float)v4 / (float)~v5) * v17;
  return v9;
}


// Address: 0x24d92d0 | Name: floor0_inverse2
int __fastcall floor0_inverse2(vorbis_block *vb, vorbis_look_floor *i, void *memo, float *out)
{
  __int64 v6; // r12
  __int64 v7; // r8
  __int64 W; // rcx
  int v9; // ebx
  __int64 v10; // r15
  __int64 v11; // r14
  int v12; // ebp
  float v13; // xmm0_4
  __int64 v14; // r15
  __int64 v15; // r12
  float v16; // xmm0_4
  double v17; // xmm0_8
  int v18; // eax
  int v19; // ecx
  __int64 v20; // rax
  __int64 v21; // rcx
  float v23; // [rsp+4h] [rbp-84h]
  float v24; // [rsp+4h] [rbp-84h]
  float j; // [rsp+4h] [rbp-84h]
  float v26; // [rsp+8h] [rbp-80h]
  double v27; // [rsp+10h] [rbp-78h]
  double v28; // [rsp+10h] [rbp-78h]
  float *v29; // [rsp+18h] [rbp-70h]
  __int64 v30; // [rsp+28h] [rbp-60h]
  __int64 v31; // [rsp+30h] [rbp-58h]
  __int64 v32; // [rsp+40h] [rbp-48h]
  __int64 v33; // [rsp+48h] [rbp-40h]
  double v34; // [rsp+50h] [rbp-38h]

  v6 = *((_QWORD *)i + 1);
  v7 = *((_QWORD *)i + 3);
  W = vb->W;
  if ( !*(_QWORD *)(v6 + 8 * W) )
  {
    v29 = out;
    v32 = vb->W;
    v10 = (int)W;
    v11 = *((_QWORD *)vb->vd->vi->codec_setup + (int)W) / 2LL;
    v12 = *(_DWORD *)i;
    v33 = *((_QWORD *)i + 3);
    v23 = (float)(int)*(_QWORD *)(v7 + 8);
    *(_QWORD *)(v6 + 8LL * (int)W) = malloc(((v11 << 32) + 0x100000000LL) >> 30);
    if ( (int)v11 <= 0 )
    {
      v6 = *((_QWORD *)i + 1);
      v20 = v10;
      v14 = *(_QWORD *)(v6 + 8 * v10);
      v21 = 0;
      out = v29;
    }
    else
    {
      v24 = v23 * 0.5;
      v27 = atan((float)(0.00073999999 * v24)) * 13.10000038146973;
      v13 = (double)v12
          / ((float)(0.000099999997 * v24) + atan((float)((float)(v24 * v24) * 0.0000000185)) * 2.240000009536743 + v27);
      v34 = v13;
      v31 = v10;
      v30 = *((_QWORD *)i + 1);
      v14 = *(_QWORD *)(v30 + 8 * v10);
      v15 = 0;
      v16 = v24 / (float)(int)v11;
      for ( j = v16; ; v16 = j )
      {
        v26 = (float)(int)v15 * v16;
        v28 = atan((float)(v26 * 0.00073999999)) * 13.10000038146973;
        v17 = atan((float)((float)(v26 * v26) * 0.0000000185));
        v18 = (int)floor((v17 * 2.240000009536743 + v28 + (float)(v26 * 0.000099999997)) * v34);
        v19 = v12 - 1;
        if ( v12 > v18 )
          v19 = v18;
        *(_DWORD *)(v14 + 4 * v15) = v19;
        if ( (unsigned int)v11 - 1LL == v15 )
          break;
        ++v15;
        v12 = *(_DWORD *)i;
      }
      out = v29;
      v20 = v31;
      v6 = v30;
      v21 = (unsigned int)v11;
    }
    *(_DWORD *)(v14 + 4 * v21) = -1;
    *((_DWORD *)i + v20 + 4) = v11;
    v7 = v33;
    W = v32;
    if ( memo )
      goto LABEL_3;
LABEL_13:
    v9 = 0;
    memset(out, 0, 4LL * *((int *)i + W + 4));
    return v9;
  }
  if ( !memo )
    goto LABEL_13;
LABEL_3:
  vorbis_lsp_to_curve(
    out,
    *(int **)(v6 + 8 * W),
    *((_DWORD *)i + W + 4),
    *(_DWORD *)i,
    (float *)memo,
    *((_DWORD *)i + 1),
    *((float *)memo + *((int *)i + 1)),
    (float)*(int *)(v7 + 28));
  return 1;
}


