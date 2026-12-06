// Address: 0x24bced0 | Name: ec_enc_init
void __fastcall ec_enc_init(ec_enc *_this, unsigned __int8 *_buf, opus_uint32 _size)
{
  _this->buf = _buf;
  *(_OWORD *)&_this->end_offs = xmmword_3E98F0;
  *(_QWORD *)&_this->rem = 0xFFFFFFFFLL;
  *(_OWORD *)&_this->offs = xmmword_3E99E0;
  _this->storage = _size;
}


// Address: 0x24bcf00 | Name: ec_encode
void __fastcall ec_encode(ec_enc *_this, unsigned int _fl, unsigned int _fh, unsigned int _ft)
{
  opus_uint32 rng; // r9d
  unsigned int v5; // eax
  unsigned int v6; // r8d
  opus_uint32 val; // r10d
  opus_uint32 v8; // r9d
  opus_uint32 v9; // r10d
  int rem; // edx
  __int64 offs; // r8
  int v12; // ecx
  unsigned __int8 *buf; // rcx
  opus_uint32 ext; // edx
  unsigned __int8 v15; // r10
  __int64 v16; // rsi
  int v17; // ecx
  unsigned __int8 *v18; // rax
  bool v19; // zf

  rng = _this->rng;
  v5 = rng / _ft;
  if ( _fl )
  {
    _this->val += rng - v5 * (_ft - _fl);
    v6 = v5 * (_fh - _fl);
  }
  else
  {
    v6 = rng - (_ft - _fh) * v5;
  }
  _this->rng = v6;
  if ( v6 <= (unsigned int)&unk_800000 )
  {
    val = _this->val;
    do
    {
      v8 = val >> 23;
      if ( val >> 23 == 255 )
      {
        ++_this->ext;
      }
      else
      {
        v9 = val >> 31;
        rem = _this->rem;
        if ( rem >= 0 )
        {
          offs = _this->offs;
          v12 = -1;
          if ( (unsigned int)(offs + _this->end_offs) < _this->storage )
          {
            buf = _this->buf;
            _this->offs = offs + 1;
            buf[offs] = v9 + rem;
            v12 = 0;
          }
          _this->error |= v12;
        }
        ext = _this->ext;
        if ( ext )
        {
          v15 = v9 - 1;
          do
          {
            v16 = _this->offs;
            v17 = -1;
            if ( (unsigned int)(v16 + _this->end_offs) < _this->storage )
            {
              v18 = _this->buf;
              _this->offs = v16 + 1;
              v18[v16] = v15;
              ext = _this->ext;
              v17 = 0;
            }
            _this->error |= v17;
            v19 = ext-- == 1;
            _this->ext = ext;
          }
          while ( !v19 );
        }
        _this->rem = (unsigned __int8)v8;
        v6 = _this->rng;
        val = _this->val;
      }
      val = (val << 8) & 0x7FFFFF00;
      _this->val = val;
      v6 <<= 8;
      _this->rng = v6;
      _this->nbits_total += 8;
    }
    while ( v6 < (unsigned int)&unk_800001 );
  }
}


// Address: 0x24bd020 | Name: ec_encode_bin
void __fastcall ec_encode_bin(ec_enc *_this, unsigned int _fl, unsigned int _fh, unsigned int _bits)
{
  opus_uint32 rng; // r8d
  opus_uint32 v5; // r9d
  int v6; // eax
  unsigned int v7; // edx
  opus_uint32 val; // r10d
  opus_uint32 v9; // r8d
  opus_uint32 v10; // r10d
  int rem; // edx
  __int64 offs; // r9
  int v13; // ecx
  unsigned __int8 *buf; // rcx
  opus_uint32 ext; // edx
  unsigned __int8 v16; // r10
  __int64 v17; // rsi
  int v18; // ecx
  unsigned __int8 *v19; // rax
  bool v20; // zf

  rng = _this->rng;
  v5 = rng >> _bits;
  v6 = 1 << _bits;
  if ( _fl )
  {
    _this->val += rng - v5 * (v6 - _fl);
    v7 = v5 * (_fh - _fl);
  }
  else
  {
    v7 = rng - (v6 - _fh) * v5;
  }
  _this->rng = v7;
  if ( v7 <= (unsigned int)&unk_800000 )
  {
    val = _this->val;
    do
    {
      v9 = val >> 23;
      if ( val >> 23 == 255 )
      {
        ++_this->ext;
      }
      else
      {
        v10 = val >> 31;
        rem = _this->rem;
        if ( rem >= 0 )
        {
          offs = _this->offs;
          v13 = -1;
          if ( (unsigned int)(offs + _this->end_offs) < _this->storage )
          {
            buf = _this->buf;
            _this->offs = offs + 1;
            buf[offs] = v10 + rem;
            v13 = 0;
          }
          _this->error |= v13;
        }
        ext = _this->ext;
        if ( ext )
        {
          v16 = v10 - 1;
          do
          {
            v17 = _this->offs;
            v18 = -1;
            if ( (unsigned int)(v17 + _this->end_offs) < _this->storage )
            {
              v19 = _this->buf;
              _this->offs = v17 + 1;
              v19[v17] = v16;
              ext = _this->ext;
              v18 = 0;
            }
            _this->error |= v18;
            v20 = ext-- == 1;
            _this->ext = ext;
          }
          while ( !v20 );
        }
        _this->rem = (unsigned __int8)v9;
        v7 = _this->rng;
        val = _this->val;
      }
      val = (val << 8) & 0x7FFFFF00;
      _this->val = val;
      v7 <<= 8;
      _this->rng = v7;
      _this->nbits_total += 8;
    }
    while ( v7 < (unsigned int)&unk_800001 );
  }
}


// Address: 0x24bd140 | Name: ec_enc_bit_logp
void __fastcall ec_enc_bit_logp(ec_enc *_this, int _val, unsigned int _logp)
{
  opus_uint32 v3; // eax
  unsigned int rng; // r8d
  opus_uint32 val; // r10d
  opus_uint32 v6; // r9d
  opus_uint32 v7; // r10d
  int rem; // edx
  __int64 offs; // r8
  int v10; // ecx
  unsigned __int8 *buf; // rcx
  opus_uint32 ext; // edx
  unsigned __int8 v13; // r10
  __int64 v14; // rsi
  int v15; // ecx
  unsigned __int8 *v16; // rax
  bool v17; // zf

  v3 = _this->rng >> _logp;
  rng = _this->rng - v3;
  if ( _val )
  {
    _this->val += rng;
    rng = v3;
  }
  _this->rng = rng;
  if ( rng <= (unsigned int)&unk_800000 )
  {
    val = _this->val;
    do
    {
      v6 = val >> 23;
      if ( val >> 23 == 255 )
      {
        ++_this->ext;
      }
      else
      {
        v7 = val >> 31;
        rem = _this->rem;
        if ( rem >= 0 )
        {
          offs = _this->offs;
          v10 = -1;
          if ( (unsigned int)(offs + _this->end_offs) < _this->storage )
          {
            buf = _this->buf;
            _this->offs = offs + 1;
            buf[offs] = v7 + rem;
            v10 = 0;
          }
          _this->error |= v10;
        }
        ext = _this->ext;
        if ( ext )
        {
          v13 = v7 - 1;
          do
          {
            v14 = _this->offs;
            v15 = -1;
            if ( (unsigned int)(v14 + _this->end_offs) < _this->storage )
            {
              v16 = _this->buf;
              _this->offs = v14 + 1;
              v16[v14] = v13;
              ext = _this->ext;
              v15 = 0;
            }
            _this->error |= v15;
            v17 = ext-- == 1;
            _this->ext = ext;
          }
          while ( !v17 );
        }
        _this->rem = (unsigned __int8)v6;
        rng = _this->rng;
        val = _this->val;
      }
      val = (val << 8) & 0x7FFFFF00;
      _this->val = val;
      rng <<= 8;
      _this->rng = rng;
      _this->nbits_total += 8;
    }
    while ( rng < (unsigned int)&unk_800001 );
  }
}


// Address: 0x24bd250 | Name: ec_enc_icdf
void __fastcall ec_enc_icdf(ec_enc *_this, int _s, const unsigned __int8 *_icdf, unsigned int _ftb)
{
  opus_uint32 rng; // r8d
  opus_uint32 v5; // eax
  unsigned int v6; // r8d
  opus_uint32 val; // r10d
  opus_uint32 v8; // r9d
  opus_uint32 v9; // r10d
  int rem; // edx
  __int64 offs; // r8
  int v12; // ecx
  unsigned __int8 *buf; // rcx
  opus_uint32 ext; // edx
  unsigned __int8 v15; // r10
  __int64 v16; // rsi
  int v17; // ecx
  unsigned __int8 *v18; // rax
  bool v19; // zf

  rng = _this->rng;
  v5 = rng >> _ftb;
  if ( _s <= 0 )
  {
    v6 = rng - _icdf[_s] * v5;
  }
  else
  {
    _this->val = _this->val + rng - v5 * _icdf[_s - 1];
    v6 = v5 * (_icdf[_s - 1] - _icdf[_s]);
  }
  _this->rng = v6;
  if ( v6 <= (unsigned int)&unk_800000 )
  {
    val = _this->val;
    do
    {
      v8 = val >> 23;
      if ( val >> 23 == 255 )
      {
        ++_this->ext;
      }
      else
      {
        v9 = val >> 31;
        rem = _this->rem;
        if ( rem >= 0 )
        {
          offs = _this->offs;
          v12 = -1;
          if ( (unsigned int)(offs + _this->end_offs) < _this->storage )
          {
            buf = _this->buf;
            _this->offs = offs + 1;
            buf[offs] = v9 + rem;
            v12 = 0;
          }
          _this->error |= v12;
        }
        ext = _this->ext;
        if ( ext )
        {
          v15 = v9 - 1;
          do
          {
            v16 = _this->offs;
            v17 = -1;
            if ( (unsigned int)(v16 + _this->end_offs) < _this->storage )
            {
              v18 = _this->buf;
              _this->offs = v16 + 1;
              v18[v16] = v15;
              ext = _this->ext;
              v17 = 0;
            }
            _this->error |= v17;
            v19 = ext-- == 1;
            _this->ext = ext;
          }
          while ( !v19 );
        }
        _this->rem = (unsigned __int8)v8;
        v6 = _this->rng;
        val = _this->val;
      }
      val = (val << 8) & 0x7FFFFF00;
      _this->val = val;
      v6 <<= 8;
      _this->rng = v6;
      _this->nbits_total += 8;
    }
    while ( v6 < (unsigned int)&unk_800001 );
  }
}


// Address: 0x24bd380 | Name: ec_enc_uint
void __fastcall ec_enc_uint(ec_enc *_this, opus_uint32 _fl, opus_uint32 _ft)
{
  unsigned int v5; // r12d
  unsigned int v6; // r12d
  unsigned int v7; // r14d
  ec_window end_window; // r10d
  int nend_bits; // ecx
  unsigned int v10; // esi
  int v11; // esi
  int v12; // edi
  int v13; // r8d
  opus_uint32 storage; // esi
  opus_uint32 end_offs; // eax
  int v16; // ebx
  unsigned __int8 *buf; // rdx
  opus_uint32 v18; // eax

  if ( _ft <= 1 )
    celt_fatal(
      "assertion failed: _ft>1",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/entenc.c",
      180);
  _BitScanReverse(&v5, _ft - 1);
  v6 = (v5 ^ 0xFFFFFFE0) + 33;
  if ( v6 < 9 )
  {
    ec_encode(_this, _fl, _fl + 1, _ft);
  }
  else
  {
    v7 = v6 - 8;
    ec_encode(_this, _fl >> (v6 - 8), (_fl >> (v6 - 8)) + 1, ((_ft - 1) >> (v6 - 8)) + 1);
    end_window = _this->end_window;
    nend_bits = _this->nend_bits;
    v10 = nend_bits + v6 - 8;
    if ( v10 >= 0x21 )
    {
      v11 = -16;
      if ( ~nend_bits >= -17 && nend_bits != 16 )
        v11 = ~nend_bits;
      v12 = nend_bits + 8;
      v13 = nend_bits + v11 + 8;
      do
      {
        storage = _this->storage;
        end_offs = _this->end_offs;
        v16 = -1;
        if ( end_offs + _this->offs < storage )
        {
          buf = _this->buf;
          v18 = end_offs + 1;
          _this->end_offs = v18;
          buf[storage - v18] = end_window;
          v16 = 0;
        }
        _this->error |= v16;
        end_window >>= 8;
        v12 -= 8;
      }
      while ( v12 > 15 );
      nend_bits = nend_bits - 8 - (v13 & 0xFFFFFFF8);
      v10 = nend_bits + v7;
    }
    _this->end_window = end_window | ((_fl & ~(-1 << (v6 - 8))) << nend_bits);
    _this->nend_bits = v10;
    _this->nbits_total += v7;
  }
}


// Address: 0x24bd4c0 | Name: ec_enc_bits
void __fastcall ec_enc_bits(ec_enc *_this, opus_uint32 _fl, unsigned int _bits)
{
  ec_window end_window; // r9d
  int nend_bits; // ecx
  int v5; // eax
  int v6; // ebx
  unsigned int v7; // r8d
  int v8; // eax
  opus_uint32 storage; // r10d
  opus_uint32 end_offs; // r11d
  int v11; // ebx
  unsigned __int8 *buf; // rbx
  opus_uint32 v13; // r11d

  if ( !_bits )
    celt_fatal(
      "assertion failed: _bits>0",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/entenc.c",
      198);
  end_window = _this->end_window;
  nend_bits = _this->nend_bits;
  v5 = nend_bits + _bits;
  if ( nend_bits + _bits >= 0x21 )
  {
    v6 = -16;
    if ( ~nend_bits >= -17 && nend_bits != 16 )
      v6 = ~nend_bits;
    v7 = (nend_bits + v6 + 8) & 0xFFFFFFF8;
    v8 = nend_bits + 8;
    do
    {
      storage = _this->storage;
      end_offs = _this->end_offs;
      v11 = -1;
      if ( end_offs + _this->offs < storage )
      {
        buf = _this->buf;
        v13 = end_offs + 1;
        _this->end_offs = v13;
        buf[storage - v13] = end_window;
        v11 = 0;
      }
      _this->error |= v11;
      end_window >>= 8;
      v8 -= 8;
    }
    while ( v8 > 15 );
    nend_bits = nend_bits - 8 - v7;
    v5 = nend_bits + _bits;
  }
  _this->end_window = end_window | (_fl << nend_bits);
  _this->nend_bits = v5;
  _this->nbits_total += _bits;
}


// Address: 0x24bd580 | Name: ec_enc_patch_initial_bits
void __fastcall ec_enc_patch_initial_bits(ec_enc *_this, unsigned int _val, unsigned int _nbits)
{
  char v3; // r8
  int v4; // eax
  int rem; // r9d

  if ( _nbits >= 9 )
    celt_fatal(
      "assertion failed: _nbits<=EC_SYM_BITS",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/entenc.c",
      217);
  v3 = 8 - _nbits;
  v4 = ~(-1 << _nbits) << (8 - _nbits);
  if ( _this->offs )
  {
    *_this->buf = *_this->buf & ~(_BYTE)v4 | ((_BYTE)_val << v3);
  }
  else
  {
    rem = _this->rem;
    if ( rem < 0 )
    {
      if ( _this->rng <= 0x80000000 >> _nbits )
        _this->val = _this->val & ~(v4 << 23) | (_val << (v3 + 23));
      else
        _this->error = -1;
    }
    else
    {
      _this->rem = ~v4 & rem | (_val << v3);
    }
  }
}


// Address: 0x24bd620 | Name: ec_enc_shrink
void __fastcall ec_enc_shrink(ec_enc *_this, opus_uint32 _size)
{
  size_t end_offs; // rdx

  end_offs = _this->end_offs;
  if ( (int)end_offs + _this->offs > _size )
    celt_fatal(
      "assertion failed: _this->offs+_this->end_offs<=_size",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/entenc.c",
      238);
  memmove(&_this->buf[_size - end_offs], &_this->buf[_this->storage - end_offs], end_offs);
  _this->storage = _size;
}


// Address: 0x24bd670 | Name: ec_enc_done
void __fastcall ec_enc_done(ec_enc *_this)
{
  opus_uint32 rng; // edi
  opus_uint32 val; // eax
  unsigned int v4; // ecx
  unsigned int v5; // ecx
  unsigned int v6; // esi
  int v7; // edx
  int *p_rem; // r8
  int v9; // r14d
  int v10; // esi
  unsigned int v11; // r14d
  int v12; // r10d
  int v13; // eax
  __int64 offs; // r9
  int v15; // esi
  unsigned __int8 *buf; // rsi
  opus_uint32 ext; // eax
  __int64 v18; // rsi
  int v19; // edi
  unsigned __int8 *v20; // rax
  bool v21; // zf
  bool v22; // cc
  int v23; // eax
  __int64 v24; // rcx
  int v25; // edx
  unsigned __int8 *v26; // rdx
  opus_uint32 v27; // ecx
  __int64 v28; // rax
  int v29; // edx
  unsigned __int8 *v30; // rcx
  ec_window end_window; // ebp
  int nend_bits; // r12d
  int v33; // ecx
  int *p_error; // r15
  unsigned int v35; // r8d
  int v36; // ecx
  opus_uint32 storage; // esi
  opus_uint32 end_offs; // edi
  int v39; // edx
  unsigned __int8 *v40; // rax
  opus_uint32 v41; // edi
  int v42; // edx
  opus_uint32 v43; // eax
  opus_uint32 v44; // edx

  rng = _this->rng;
  val = _this->val;
  _BitScanReverse(&v4, rng);
  v5 = v4 ^ 0x1F;
  v6 = 0x7FFFFFFFu >> v5;
  v7 = ((0x7FFFFFFFu >> v5) + val) & ((int)0x80000000 >> v5);
  if ( (v6 | (v6 + val) & ((int)0x80000000 >> v5)) >= val + rng )
  {
    ++v5;
    v7 = ((v6 >> 1) + val) & ~(v6 >> 1);
  }
  else if ( !v5 )
  {
    p_rem = &_this->rem;
    v9 = 0;
    goto LABEL_21;
  }
  p_rem = &_this->rem;
  v10 = -9;
  if ( (int)~v5 >= -10 && v5 != 9 )
    v10 = ~v5;
  v11 = (v5 + v10 + 8) & 0xFFFFFFF8;
  v12 = v5;
  do
  {
    if ( (unsigned int)v7 >> 23 == 255 )
    {
      ++_this->ext;
    }
    else
    {
      v13 = *p_rem;
      if ( *p_rem >= 0 )
      {
        offs = _this->offs;
        v15 = -1;
        if ( (unsigned int)(offs + _this->end_offs) < _this->storage )
        {
          buf = _this->buf;
          _this->offs = offs + 1;
          buf[offs] = (v7 < 0) + v13;
          v15 = 0;
        }
        _this->error |= v15;
      }
      ext = _this->ext;
      if ( ext )
      {
        do
        {
          v18 = _this->offs;
          v19 = -1;
          if ( (unsigned int)(v18 + _this->end_offs) < _this->storage )
          {
            v20 = _this->buf;
            _this->offs = v18 + 1;
            v20[v18] = (v7 < 0) - 1;
            ext = _this->ext;
            v19 = 0;
          }
          _this->error |= v19;
          v21 = ext-- == 1;
          _this->ext = ext;
        }
        while ( !v21 );
      }
      *p_rem = (unsigned __int8)((unsigned int)v7 >> 23);
    }
    v7 = (v7 << 8) & 0x7FFFFF00;
    v22 = v12 <= 8;
    v12 -= 8;
  }
  while ( !v22 );
  v9 = v11 - (v5 - 8);
LABEL_21:
  v23 = *p_rem;
  if ( *p_rem < 0 )
  {
    v27 = _this->ext;
    if ( !v27 )
      goto LABEL_31;
  }
  else
  {
    v24 = _this->offs;
    v25 = -1;
    if ( (unsigned int)(v24 + _this->end_offs) < _this->storage )
    {
      v26 = _this->buf;
      _this->offs = v24 + 1;
      v26[v24] = v23;
      v25 = 0;
    }
    _this->error |= v25;
    v27 = _this->ext;
    if ( !v27 )
      goto LABEL_30;
  }
  do
  {
    v28 = _this->offs;
    v29 = -1;
    if ( (unsigned int)(v28 + _this->end_offs) < _this->storage )
    {
      v30 = _this->buf;
      _this->offs = v28 + 1;
      v30[v28] = -1;
      v27 = _this->ext;
      v29 = 0;
    }
    _this->error |= v29;
    v21 = v27-- == 1;
    _this->ext = v27;
  }
  while ( !v21 );
LABEL_30:
  *p_rem = 0;
LABEL_31:
  end_window = _this->end_window;
  nend_bits = _this->nend_bits;
  if ( nend_bits <= 7 )
  {
    p_error = &_this->error;
    if ( _this->error )
      return;
    goto LABEL_41;
  }
  v33 = -16;
  if ( ~nend_bits >= -17 && nend_bits != 16 )
    v33 = ~nend_bits;
  p_error = &_this->error;
  v35 = (nend_bits + v33 + 8) & 0xFFFFFFF8;
  v36 = nend_bits + 8;
  do
  {
    storage = _this->storage;
    end_offs = _this->end_offs;
    v39 = -1;
    if ( end_offs + _this->offs < storage )
    {
      v40 = _this->buf;
      v41 = end_offs + 1;
      _this->end_offs = v41;
      v40[storage - v41] = end_window;
      v39 = 0;
    }
    v42 = *p_error | v39;
    *p_error = v42;
    end_window >>= 8;
    v36 -= 8;
  }
  while ( v36 > 15 );
  nend_bits = nend_bits - 8 - v35;
  if ( !v42 )
  {
LABEL_41:
    memset(&_this->buf[_this->offs], 0, _this->storage - _this->offs - _this->end_offs);
    if ( nend_bits > 0 )
    {
      v43 = _this->storage;
      v44 = _this->end_offs;
      if ( v44 >= v43 )
      {
        *p_error = -1;
      }
      else
      {
        if ( nend_bits > v9 && v44 + _this->offs >= v43 )
        {
          end_window &= ~(-1 << v9);
          *p_error = -1;
        }
        _this->buf[~v44 + v43] |= end_window;
      }
    }
  }
}


