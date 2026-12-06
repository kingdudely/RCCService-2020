// Address: 0x24e3780 | Name: vorbis_bitrate_init
void __fastcall vorbis_bitrate_init(vorbis_info *vi, bitrate_manager_state *bm)
{
  double *codec_setup; // r14
  __int64 v3; // r15
  __int64 v4; // rcx
  double rate; // xmm1_8
  __int64 v6; // rax
  double v7; // [rsp+0h] [rbp-28h]

  codec_setup = (double *)vi->codec_setup;
  *(_OWORD *)&bm->vb = 0;
  *(_OWORD *)&bm->short_per_long = 0;
  *(_OWORD *)&bm->min_bitsper = 0;
  *(_OWORD *)&bm->minmax_reservoir = 0;
  *(_OWORD *)&bm->managed = 0;
  v3 = *((_QWORD *)codec_setup + 683);
  if ( v3 > 0 )
  {
    v4 = *(_QWORD *)codec_setup >> 1;
    rate = (double)(int)vi->rate;
    bm->short_per_long = *((_QWORD *)codec_setup + 1) / *(__int64 *)codec_setup;
    bm->managed = 1;
    v7 = (double)(int)v4;
    bm->avg_bitsper = (unsigned int)(int)rint((double)(int)*((_QWORD *)codec_setup + 680) * (double)(int)v4 / rate);
    bm->min_bitsper = (unsigned int)(int)rint((double)(int)*((_QWORD *)codec_setup + 681) * v7 / rate);
    bm->max_bitsper = (unsigned int)(int)rint((double)(int)*((_QWORD *)codec_setup + 682) * v7 / rate);
    bm->avgfloat = 7.0;
    v6 = (unsigned int)(int)((double)(int)v3 * codec_setup[684]);
    bm->minmax_reservoir = v6;
    bm->avg_reservoir = v6;
  }
}


// Address: 0x24e3890 | Name: vorbis_bitrate_clear
void __fastcall vorbis_bitrate_clear(bitrate_manager_state *bm)
{
  *(_OWORD *)&bm->vb = 0;
  *(_OWORD *)&bm->short_per_long = 0;
  *(_OWORD *)&bm->min_bitsper = 0;
  *(_OWORD *)&bm->minmax_reservoir = 0;
  *(_OWORD *)&bm->managed = 0;
}


// Address: 0x24e38b0 | Name: vorbis_bitrate_managed
int __fastcall vorbis_bitrate_managed(vorbis_block *vb)
{
  return *((_DWORD *)vb->vd->backend_state + 36) != 0;
}


// Address: 0x24e38d0 | Name: vorbis_bitrate_addblock
int __fastcall vorbis_bitrate_addblock(vorbis_block *vb)
{
  vorbis_dsp_state *vd; // rax
  oggpack_buffer **internal; // r14
  char *backend_state; // r12
  __int64 i; // rbp
  __int64 v5; // r13
  __int64 v6; // rbx
  __int64 W; // rcx
  __int64 v8; // rax
  __int64 v9; // rbx
  unsigned __int64 v10; // rdx
  __int64 v11; // r15
  unsigned __int64 v12; // rdx
  double v13; // xmm0_8
  __int64 v14; // rax
  __int64 v15; // rcx
  char v16; // cc
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 v19; // rax
  int result; // eax
  __int64 v21; // rbx
  __int64 v22; // rax
  __int64 v23; // rax
  double v24; // xmm4_8
  __int64 v25; // rbx
  int v26; // eax
  __int64 v27; // rbp
  __int64 v28; // rax
  oggpack_buffer *v29; // rdi
  __int64 v30; // rbx
  __int64 v31; // r15
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // [rsp+8h] [rbp-90h]
  double *codec_setup; // [rsp+10h] [rbp-88h]
  __int64 *v39; // [rsp+18h] [rbp-80h]
  __int64 v40; // [rsp+20h] [rbp-78h]
  __int64 v41; // [rsp+28h] [rbp-70h]
  int v42; // [rsp+38h] [rbp-60h]
  vorbis_info *vi; // [rsp+48h] [rbp-50h]

  vd = vb->vd;
  internal = (oggpack_buffer **)vb->internal;
  backend_state = (char *)vd->backend_state;
  vi = vd->vi;
  codec_setup = (double *)vi->codec_setup;
  LODWORD(i) = (int)rint(*((double *)backend_state + 25));
  v5 = (int)i;
  v6 = oggpack_bytes(internal[(int)i + 2]);
  W = vb->W;
  v8 = *((_QWORD *)backend_state + 22);
  if ( W )
  {
    v40 = v8 * *((_QWORD *)backend_state + 24);
    v39 = (__int64 *)(backend_state + 184);
    v41 = *((_QWORD *)backend_state + 23) * *((_QWORD *)backend_state + 24);
    if ( *((_DWORD *)backend_state + 36) )
      goto LABEL_3;
  }
  else
  {
    v39 = (__int64 *)(backend_state + 184);
    v41 = *((_QWORD *)backend_state + 23);
    v40 = *((_QWORD *)backend_state + 22);
    if ( *((_DWORD *)backend_state + 36) )
    {
LABEL_3:
      v9 = 8 * v6;
      v37 = (unsigned int)(int)((double)(int)*((_QWORD *)codec_setup + 683) * codec_setup[684]);
      v10 = *(_QWORD *)&codec_setup[W];
      *((_QWORD *)backend_state + 26) = vb;
      v11 = *((_QWORD *)backend_state + 21);
      if ( v11 <= 0 )
      {
LABEL_29:
        if ( v9 < v40 && v8 > 0 && *((_QWORD *)backend_state + 20) + v9 - v40 < 0 )
        {
          for ( i = (int)i; i <= 13; ++i )
          {
            v9 = 8 * oggpack_bytes(internal[i + 3]);
            if ( *((_QWORD *)backend_state + 20) + v9 - v40 >= 0 )
              break;
          }
          LODWORD(i) = i + 1;
        }
        if ( v9 > v41 && *v39 > 0 && *((_QWORD *)backend_state + 20) + v9 - v41 > *((_QWORD *)codec_setup + 683) )
        {
          i = (int)i;
          if ( (int)i > 0 )
          {
            do
            {
              v9 = 8 * oggpack_bytes(internal[i + 1]);
              if ( *((_QWORD *)backend_state + 20) + v9 - v41 <= *((_QWORD *)codec_setup + 683) )
                break;
              v16 = (i - 1 < 0) ^ __OFADD__(-1, i) | (i == 1);
              --i;
            }
            while ( !v16 );
          }
          LODWORD(i) = i - 1;
        }
        if ( (int)i < 0 )
        {
          v31 = (v41 + *((_QWORD *)codec_setup + 683) - *((_QWORD *)backend_state + 20)) / 8;
          *((_DWORD *)backend_state + 54) = 0;
          if ( oggpack_bytes(internal[2]) <= v31 )
          {
LABEL_53:
            if ( *((__int64 *)backend_state + 22) > 0 || *v39 > 0 )
            {
              if ( (v41 <= 0 || (v32 = v9 - v41, v9 <= v41)) && (v40 <= 0 || (v32 = v9 - v40, v9 >= v40)) )
              {
                v34 = *((_QWORD *)backend_state + 20);
                if ( v34 <= v37 )
                {
                  if ( v40 > 0 )
                  {
                    v36 = v9 - v40 + v34;
                    if ( v36 > v37 )
                      v36 = v37;
                    *((_QWORD *)backend_state + 20) = v36;
                    goto LABEL_60;
                  }
                }
                else if ( v41 > 0 )
                {
                  v35 = v9 - v41 + v34;
                  if ( v35 < v37 )
                    v35 = v37;
                  *((_QWORD *)backend_state + 20) = v35;
                  goto LABEL_60;
                }
                *((_QWORD *)backend_state + 20) = v37;
              }
              else
              {
                *((_QWORD *)backend_state + 20) += v32;
              }
            }
LABEL_60:
            v33 = *((_QWORD *)backend_state + 21);
            result = 0;
            if ( v33 > 0 )
            {
              if ( vb->W )
                v33 *= *((_QWORD *)backend_state + 24);
              *((_QWORD *)backend_state + 19) += v9 - v33;
            }
            return result;
          }
          oggpack_writetrunc(internal[2], 8 * v31);
          v29 = internal[2];
        }
        else
        {
          v25 = (v40 + 7 - *((_QWORD *)backend_state + 20)) / 8;
          v26 = 14;
          if ( (int)i < 15 )
            v26 = i;
          *((_DWORD *)backend_state + 54) = v26;
          v27 = v26;
          v28 = oggpack_bytes(internal[v26 + 2]);
          v29 = internal[v27 + 2];
          if ( v25 > v28 )
          {
            v30 = v25 + 1 - v28;
            do
            {
              oggpack_write(v29, 0, 8);
              v29 = internal[v27 + 2];
              --v30;
            }
            while ( v30 > 1 );
          }
        }
        v9 = 8 * oggpack_bytes(v29);
        goto LABEL_53;
      }
      v12 = v10 >> 1;
      if ( W )
        v11 *= *((_QWORD *)backend_state + 24);
      v13 = 15.0 / codec_setup[685];
      v14 = *((_QWORD *)backend_state + 19);
      v15 = v14 + v9 - v11;
      v42 = v12;
      if ( v15 <= v37 )
      {
        if ( v15 >= v37 )
          goto LABEL_28;
        v16 = v9 < v11;
        v21 = v9 - v11;
        if ( !v16 || (int)i > 13 || v14 + v21 >= v37 )
          goto LABEL_28;
        while ( 1 )
        {
          v22 = 8 * oggpack_bytes(internal[v5 + 3]);
          v16 = v22 < v11;
          v23 = v22 - v11;
          if ( !v16 || v5 > 12 )
            break;
          ++v5;
          if ( *((_QWORD *)backend_state + 19) + v23 >= v37 )
            goto LABEL_27;
        }
        LODWORD(v5) = v5 + 1;
      }
      else
      {
        v16 = v9 <= v11;
        v17 = v9 - v11;
        if ( v16 || (int)i <= 0 )
          goto LABEL_28;
        if ( v14 + v17 > v37 )
        {
          while ( 1 )
          {
            v18 = 8 * oggpack_bytes(internal[v5 + 1]);
            v16 = v18 <= v11;
            v19 = v18 - v11;
            if ( v16 || v5 < 2 )
              break;
            --v5;
            if ( *((_QWORD *)backend_state + 19) + v19 <= v37 )
              goto LABEL_27;
          }
          LODWORD(v5) = v5 - 1;
        }
      }
LABEL_27:
      LODWORD(i) = v5;
LABEL_28:
      v24 = fmin(
              v13,
              fmax(-v13, rint((double)(int)i - *((double *)backend_state + 25)) / (double)v42 * (double)(int)vi->rate))
          / (double)(int)vi->rate
          * (double)v42
          + *((double *)backend_state + 25);
      *((double *)backend_state + 25) = v24;
      LODWORD(i) = (int)rint(v24);
      v9 = 8 * oggpack_bytes(internal[(int)i + 2]);
      v8 = *((_QWORD *)backend_state + 22);
      goto LABEL_29;
    }
  }
  result = -1;
  if ( !*((_QWORD *)backend_state + 26) )
  {
    *((_QWORD *)backend_state + 26) = vb;
    return 0;
  }
  return result;
}


// Address: 0x24e3e50 | Name: vorbis_bitrate_flushpacket
int __fastcall vorbis_bitrate_flushpacket(vorbis_dsp_state *vd, ogg_packet *op)
{
  int *backend_state; // r14
  __int64 v3; // rbx
  __int64 v4; // r12
  __int64 v5; // r13

  backend_state = (int *)vd->backend_state;
  v3 = *((_QWORD *)backend_state + 26);
  if ( !v3 )
    return 0;
  if ( op )
  {
    v4 = *(_QWORD *)(v3 + 184);
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 104) + 136LL) + 144LL) )
      v5 = backend_state[54];
    else
      v5 = 7;
    op->packet = oggpack_get_buffer(*(oggpack_buffer **)(v4 + 8 * v5 + 16));
    op->bytes = oggpack_bytes(*(oggpack_buffer **)(v4 + 8 * v5 + 16));
    op->b_o_s = 0;
    op->e_o_s = *(int *)(v3 + 80);
    *(_OWORD *)&op->granulepos = *(_OWORD *)(v3 + 88);
  }
  *((_QWORD *)backend_state + 26) = 0;
  return 1;
}


