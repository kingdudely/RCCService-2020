// Address: 0x24d2c50 | Name: vorbis_synthesis
int __fastcall vorbis_synthesis(vorbis_block *vb, ogg_packet *op)
{
  vorbis_dsp_state *vd; // rax
  vorbis_info *vi; // r12
  _DWORD *backend_state; // rbp
  int *codec_setup; // r13
  char v6; // al
  char v7; // cl
  __int64 v8; // rcx
  int result; // eax
  int v10; // eax
  __int64 v11; // rbp
  int *v12; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r15
  __int64 W; // rax
  __int64 v17; // rbp
  __int64 v18; // rax

  if ( vb && (vd = vb->vd) != 0 )
  {
    vi = vd->vi;
    backend_state = vd->backend_state;
    if ( vi )
    {
      codec_setup = (int *)vi->codec_setup;
      v6 = 1;
      v7 = 1;
      goto LABEL_7;
    }
    v7 = 1;
    v6 = 0;
    vi = 0;
  }
  else
  {
    v6 = 0;
    vi = 0;
    v7 = 0;
    backend_state = 0;
  }
  codec_setup = 0;
LABEL_7:
  if ( !vb || !codec_setup || !v6 || !v7 || !backend_state )
    return -136;
  vorbis_block_ripcord(vb);
  oggpack_readinit(&vb->opb, op->packet, op->bytes);
  v8 = oggpack_read(&vb->opb, 1);
  result = -135;
  if ( v8 )
    return result;
  v10 = oggpack_read(&vb->opb, backend_state[20]);
  if ( v10 == -1 )
    return -136;
  vb->mode = v10;
  v11 = v10;
  v12 = *(int **)&codec_setup[2 * v10 + 10];
  if ( !v12 )
    return -136;
  v13 = *v12;
  vb->W = v13;
  if ( v13 )
  {
    vb->lW = oggpack_read(&vb->opb, 1);
    v14 = oggpack_read(&vb->opb, 1);
    vb->nW = v14;
    result = -136;
    if ( v14 == -1 )
      return result;
    v15 = v11;
    W = vb->W;
  }
  else
  {
    v15 = v11;
    vb->lW = 0;
    vb->nW = 0;
    W = 0;
  }
  *(_OWORD *)&vb->granulepos = *(_OWORD *)&op->granulepos;
  vb->eofflag = op->e_o_s;
  vb->pcmend = codec_setup[2 * W];
  vb->pcm = (float **)vorbis_block_alloc(vb, 8LL * vi->channels);
  if ( vi->channels > 0 )
  {
    v17 = 0;
    do
      vb->pcm[v17++] = (float *)vorbis_block_alloc(vb, 4LL * vb->pcmend);
    while ( v17 < vi->channels );
  }
  v18 = *(int *)(*(_QWORD *)&codec_setup[2 * v15 + 10] + 12LL);
  return mapping_P[codec_setup[v18 + 138]]->inverse(vb, *(vorbis_info_mapping **)&codec_setup[2 * v18 + 202]);
}


// Address: 0x24d2e30 | Name: vorbis_synthesis_trackonly
int __fastcall vorbis_synthesis_trackonly(vorbis_block *vb, ogg_packet *op)
{
  vorbis_dsp_state *vd; // rax
  _DWORD *backend_state; // r13
  _QWORD *codec_setup; // r12
  oggpack_buffer *p_opb; // r15
  int v6; // ebp
  int v8; // eax
  int *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax

  vd = vb->vd;
  backend_state = vd->backend_state;
  codec_setup = vd->vi->codec_setup;
  p_opb = &vb->opb;
  vorbis_block_ripcord(vb);
  oggpack_readinit(&vb->opb, op->packet, op->bytes);
  v6 = -135;
  if ( !oggpack_read(&vb->opb, 1) )
  {
    v8 = oggpack_read(p_opb, backend_state[20]);
    v6 = -136;
    if ( v8 != -1 )
    {
      vb->mode = v8;
      v9 = (int *)codec_setup[v8 + 5];
      if ( v9 )
      {
        v10 = *v9;
        vb->W = v10;
        if ( v10 )
        {
          vb->lW = oggpack_read(p_opb, 1);
          v11 = oggpack_read(p_opb, 1);
          vb->nW = v11;
          if ( v11 == -1 )
            return v6;
        }
        else
        {
          vb->lW = 0;
          vb->nW = 0;
        }
        *(_OWORD *)&vb->granulepos = *(_OWORD *)&op->granulepos;
        vb->eofflag = op->e_o_s;
        vb->pcmend = 0;
        vb->pcm = 0;
        return 0;
      }
    }
  }
  return v6;
}


// Address: 0x24d2f30 | Name: vorbis_packet_blocksize
__int64 __fastcall vorbis_packet_blocksize(vorbis_info *vi, ogg_packet *op)
{
  _DWORD *codec_setup; // rbx
  __int64 result; // rax
  __int64 v4; // rcx
  int v5; // eax
  int v6; // ecx
  int *v7; // rcx
  oggpack_buffer v8; // [rsp+0h] [rbp-38h] BYREF

  codec_setup = vi->codec_setup;
  result = -129;
  if ( codec_setup )
  {
    if ( (int)codec_setup[4] > 0 )
    {
      oggpack_readinit(&v8, op->packet, op->bytes);
      v4 = oggpack_read(&v8, 1);
      result = -135;
      if ( !v4 )
      {
        v5 = ov_ilog(codec_setup[4] - 1);
        v6 = oggpack_read(&v8, v5);
        result = -136;
        if ( v6 != -1 )
        {
          v7 = *(int **)&codec_setup[2 * v6 + 10];
          if ( v7 )
            return *(_QWORD *)&codec_setup[2 * *v7];
        }
      }
    }
  }
  return result;
}


// Address: 0x24d2fc0 | Name: vorbis_synthesis_halfrate
int __fastcall vorbis_synthesis_halfrate(vorbis_info *vi, int flag)
{
  __int64 *codec_setup; // rcx
  int result; // eax

  codec_setup = (__int64 *)vi->codec_setup;
  if ( !flag || (result = -1, *codec_setup >= 65) )
  {
    *((_DWORD *)codec_setup + 1444) = flag != 0;
    return 0;
  }
  return result;
}


// Address: 0x24d2ff0 | Name: vorbis_synthesis_halfrate_p
int __fastcall vorbis_synthesis_halfrate_p(vorbis_info *vi)
{
  return *((_DWORD *)vi->codec_setup + 1444);
}


