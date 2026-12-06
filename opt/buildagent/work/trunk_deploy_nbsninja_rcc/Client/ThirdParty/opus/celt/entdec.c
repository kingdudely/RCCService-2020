// Address: 0x24bc720 | Name: ec_dec_init
void __fastcall ec_dec_init(ec_dec *_this, unsigned __int8 *_buf, opus_uint32 _storage)
{
  int v3; // r10d
  opus_uint32 v4; // r8d
  unsigned int v5; // eax
  opus_uint32 v6; // ecx
  __int64 v7; // r9
  opus_uint32 v8; // eax
  int v9; // r9d
  int v10; // r11d
  opus_uint32 v11; // ecx

  _this->buf = _buf;
  _this->storage = _storage;
  *(_OWORD *)&_this->end_offs = xmmword_3E5DF0;
  *(_QWORD *)&_this->offs = 0x8000000000LL;
  v3 = 0;
  v4 = 0;
  v5 = 0;
  if ( _storage )
  {
    _this->offs = 1;
    v5 = *_buf;
    v4 = 1;
  }
  _this->rem = v5;
  v6 = (v5 >> 1) ^ 0x7F;
  _this->val = v6;
  _this->error = 0;
  _this->nbits_total = 17;
  _this->rng = 0x8000;
  if ( v4 < _storage )
  {
    v7 = v4++;
    _this->offs = v4;
    v3 = _buf[v7];
  }
  _this->rem = v3;
  v8 = ((v6 << 8) | (unsigned __int8)((v3 | (v5 << 8)) >> 1)) ^ 0xFF;
  _this->val = v8;
  _this->nbits_total = 25;
  _this->rng = (unsigned int)&unk_800000;
  v9 = 0;
  if ( v4 >= _storage )
  {
    v10 = 0;
  }
  else
  {
    _this->offs = v4 + 1;
    v10 = _buf[v4++];
  }
  _this->rem = v10;
  v11 = ((v8 << 8) | (unsigned __int8)((v10 | (unsigned int)(v3 << 8)) >> 1)) ^ 0xFF;
  _this->val = v11;
  _this->nbits_total = 33;
  _this->rng = 0x80000000;
  if ( v4 < _storage )
  {
    _this->offs = v4 + 1;
    v9 = _buf[v4];
  }
  _this->rem = v9;
  _this->val = ((v11 << 8) | (unsigned __int8)((v9 | (unsigned int)(v10 << 8)) >> 1)) ^ 0xFF;
}


// Address: 0x24bc850 | Name: ec_decode
unsigned int __fastcall ec_decode(ec_dec *_this, unsigned int _ft)
{
  opus_uint32 val; // r8d
  opus_uint32 v3; // ecx
  int v4; // eax
  unsigned int v5; // ecx

  val = _this->val;
  v3 = _this->rng / _ft;
  _this->ext = v3;
  v4 = val / v3;
  v5 = val / v3 + 1;
  if ( v5 <= _ft )
    v5 = _ft;
  return v5 + ~v4;
}


// Address: 0x24bc880 | Name: ec_decode_bin
unsigned int __fastcall ec_decode_bin(ec_dec *_this, unsigned int _bits)
{
  char v2; // cl
  opus_uint32 val; // eax
  opus_uint32 v4; // esi
  int v5; // eax
  int v6; // edx

  v2 = _bits;
  val = _this->val;
  v4 = _this->rng >> _bits;
  _this->ext = v4;
  v5 = val / v4;
  v6 = 1 << v2;
  if ( v5 + 1 > (unsigned int)(1 << v2) )
    v6 = v5 + 1;
  return v6 + ~v5;
}


// Address: 0x24bc8b0 | Name: ec_dec_update
void __fastcall ec_dec_update(ec_dec *_this, unsigned int _fl, unsigned int _fh, unsigned int _ft)
{
  opus_uint32 ext; // r8d
  unsigned int v5; // ecx
  opus_uint32 v6; // eax
  opus_uint32 v7; // r8d
  opus_uint32 *p_rng; // rdx
  opus_uint32 storage; // r9d
  int rem; // ecx
  opus_uint32 offs; // r10d
  int v12; // edx
  int v13; // esi
  unsigned __int8 *buf; // r11
  __int64 v15; // rsi

  ext = _this->ext;
  v5 = ext * (_ft - _fh);
  v6 = _this->val - v5;
  _this->val = v6;
  if ( _fl )
  {
    v7 = (_fh - _fl) * ext;
    p_rng = &_this->rng;
  }
  else
  {
    p_rng = &_this->rng;
    v7 = _this->rng - v5;
  }
  *p_rng = v7;
  if ( v7 <= (unsigned int)&unk_800000 )
  {
    storage = _this->storage;
    rem = _this->rem;
    offs = _this->offs;
    v12 = _this->nbits_total + 8;
    do
    {
      _this->nbits_total = v12;
      v7 <<= 8;
      _this->rng = v7;
      v13 = 0;
      if ( offs < storage )
      {
        buf = _this->buf;
        v15 = offs++;
        _this->offs = offs;
        v13 = buf[v15];
      }
      _this->rem = v13;
      v6 = ((unsigned __int8)((v13 | (unsigned int)(rem << 8)) >> 1) | (v6 << 8) & 0x7FFFFF00) ^ 0xFF;
      _this->val = v6;
      v12 += 8;
      rem = v13;
    }
    while ( v7 < (unsigned int)&unk_800001 );
  }
}


// Address: 0x24bc960 | Name: ec_dec_bit_logp
int __fastcall ec_dec_bit_logp(ec_dec *_this, unsigned int _logp)
{
  opus_uint32 rng; // edx
  opus_uint32 v3; // r10d
  int result; // eax
  opus_uint32 val; // ecx
  bool v6; // cf
  opus_uint32 v7; // ecx
  opus_uint32 storage; // r8d
  int rem; // edx
  opus_uint32 offs; // r9d
  int v11; // esi
  int v12; // r11d
  unsigned __int8 *buf; // r11

  rng = _this->rng;
  v3 = rng >> _logp;
  result = 0;
  val = _this->val;
  v6 = val < rng >> _logp;
  v7 = val - (rng >> _logp);
  if ( v6 )
  {
    v7 = _this->val;
  }
  else
  {
    _this->val = v7;
    v3 = rng - v3;
  }
  LOBYTE(result) = v6;
  _this->rng = v3;
  if ( v3 <= (unsigned int)&unk_800000 )
  {
    storage = _this->storage;
    rem = _this->rem;
    offs = _this->offs;
    v11 = _this->nbits_total + 8;
    do
    {
      _this->nbits_total = v11;
      v3 <<= 8;
      _this->rng = v3;
      v12 = 0;
      if ( offs < storage )
      {
        buf = _this->buf;
        _this->offs = offs + 1;
        v12 = buf[offs++];
      }
      _this->rem = v12;
      v7 = ((unsigned __int8)((v12 | (unsigned int)(rem << 8)) >> 1) | (v7 << 8) & 0x7FFFFF00) ^ 0xFF;
      _this->val = v7;
      v11 += 8;
      rem = v12;
    }
    while ( v3 < (unsigned int)&unk_800001 );
  }
  return result;
}


// Address: 0x24bca10 | Name: ec_dec_icdf
int __fastcall ec_dec_icdf(ec_dec *_this, const unsigned __int8 *_icdf, unsigned int _ftb)
{
  opus_uint32 rng; // r8d
  opus_uint32 val; // r9d
  opus_uint32 v5; // r10d
  int result; // eax
  opus_uint32 v7; // ecx
  opus_uint32 v8; // edx
  opus_uint32 v9; // ecx
  opus_uint32 storage; // r8d
  int rem; // esi
  opus_uint32 offs; // r9d
  int v13; // r10d
  int v14; // r11d
  unsigned __int8 *buf; // r11

  rng = _this->rng;
  val = _this->val;
  v5 = rng >> _ftb;
  result = -1;
  do
  {
    v7 = rng;
    rng = v5 * *_icdf;
    ++result;
    ++_icdf;
    v8 = val - rng;
  }
  while ( val < rng );
  _this->val = v8;
  v9 = v7 - rng;
  _this->rng = v9;
  if ( v9 <= (unsigned int)&unk_800000 )
  {
    storage = _this->storage;
    rem = _this->rem;
    offs = _this->offs;
    v13 = _this->nbits_total + 8;
    do
    {
      _this->nbits_total = v13;
      v9 <<= 8;
      _this->rng = v9;
      v14 = 0;
      if ( offs < storage )
      {
        buf = _this->buf;
        _this->offs = offs + 1;
        v14 = buf[offs++];
      }
      _this->rem = v14;
      v8 = ((unsigned __int8)((v14 | (unsigned int)(rem << 8)) >> 1) | (v8 << 8) & 0x7FFFFF00) ^ 0xFF;
      _this->val = v8;
      v13 += 8;
      rem = v14;
    }
    while ( v9 < (unsigned int)&unk_800001 );
  }
  return result;
}


// Address: 0x24bcae0 | Name: ec_dec_uint
opus_uint32 __fastcall ec_dec_uint(ec_dec *_this, opus_uint32 _ft)
{
  opus_uint32 v2; // r10d
  unsigned int v3; // r9d
  unsigned int v4; // r9d
  unsigned int v5; // r9d
  unsigned int v6; // ebx
  opus_uint32 v7; // r15d
  opus_uint32 v8; // esi
  unsigned int v9; // r8d
  unsigned int v10; // eax
  int v11; // ebp
  opus_uint32 v12; // esi
  opus_uint32 v13; // r15d
  opus_uint32 v14; // r8d
  int v15; // edx
  opus_uint32 v16; // r11d
  int v17; // ebp
  int v18; // ebx
  unsigned __int8 *v19; // r14
  unsigned int v20; // eax
  ec_window end_window; // esi
  int nend_bits; // r8d
  int v23; // r14d
  opus_uint32 v24; // r12d
  opus_uint32 end_offs; // r13d
  int v26; // edx
  unsigned __int8 *v27; // rcx
  int v28; // edx
  opus_uint32 rng; // r8d
  opus_uint32 val; // ecx
  opus_uint32 v31; // r9d
  opus_uint32 v32; // eax
  opus_uint32 v33; // r11d
  opus_uint32 v34; // eax
  opus_uint32 v35; // ecx
  opus_uint32 v36; // r8d
  opus_uint32 storage; // r9d
  int rem; // ebx
  opus_uint32 offs; // ebp
  int v40; // esi
  int v41; // edx
  unsigned __int8 *buf; // rdx
  __int64 v43; // rax
  int v44; // ebx
  unsigned __int8 *v45; // rcx
  int v46; // ebp
  int v47; // esi
  unsigned __int8 *v48; // rcx
  bool v49; // cc

  if ( _ft <= 1 )
    celt_fatal(
      "assertion failed: _ft>1",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/entdec.c",
      203);
  v2 = _ft - 1;
  _BitScanReverse(&v3, _ft - 1);
  v4 = (v3 ^ 0xFFFFFFE0) + 33;
  if ( v4 < 9 )
  {
    rng = _this->rng;
    val = _this->val;
    v31 = rng / _ft;
    _this->ext = rng / _ft;
    v32 = val / (rng / _ft) + 1;
    if ( v32 <= _ft )
      v32 = _ft;
    v33 = v32 + ~(val / v31);
    v34 = v31 * (_ft + ~v33);
    v35 = val - v34;
    _this->val = v35;
    v36 = rng - v34;
    if ( v33 )
      v36 = v31;
    _this->rng = v36;
    if ( v36 <= (unsigned int)&unk_800000 )
    {
      storage = _this->storage;
      rem = _this->rem;
      offs = _this->offs;
      v40 = _this->nbits_total + 8;
      do
      {
        _this->nbits_total = v40;
        v36 <<= 8;
        _this->rng = v36;
        v41 = 0;
        if ( offs < storage )
        {
          buf = _this->buf;
          v43 = offs++;
          _this->offs = offs;
          v41 = buf[v43];
        }
        _this->rem = v41;
        v35 = ((unsigned __int8)((v41 | (unsigned int)(rem << 8)) >> 1) | (v35 << 8) & 0x7FFFFF00) ^ 0xFF;
        _this->val = v35;
        v40 += 8;
        rem = v41;
      }
      while ( v36 < (unsigned int)&unk_800001 );
    }
  }
  else
  {
    v5 = v4 - 8;
    v6 = (v2 >> v5) + 1;
    v7 = _this->rng;
    v8 = _this->val;
    v9 = v7 / v6;
    _this->ext = v7 / v6;
    if ( v8 / (v7 / v6) + 1 > v6 )
      v6 = v8 / v9 + 1;
    v10 = v6 + ~(v8 / v9);
    v11 = v9 * ((v2 >> v5) - v10);
    v12 = v8 - v11;
    _this->val = v12;
    v13 = v7 - v11;
    if ( v10 )
      v13 = v9;
    _this->rng = v13;
    if ( v13 <= (unsigned int)&unk_800000 )
    {
      v14 = _this->storage;
      v15 = _this->rem;
      v16 = _this->offs;
      v17 = _this->nbits_total + 8;
      do
      {
        _this->nbits_total = v17;
        v13 <<= 8;
        _this->rng = v13;
        v18 = 0;
        if ( v16 < v14 )
        {
          v19 = _this->buf;
          _this->offs = v16 + 1;
          v18 = v19[v16++];
        }
        _this->rem = v18;
        v12 = ((unsigned __int8)((v18 | (unsigned int)(v15 << 8)) >> 1) | (v12 << 8) & 0x7FFFFF00) ^ 0xFF;
        _this->val = v12;
        v17 += 8;
        v15 = v18;
      }
      while ( v13 < (unsigned int)&unk_800001 );
    }
    v20 = v10 << v5;
    end_window = _this->end_window;
    nend_bits = _this->nend_bits;
    if ( nend_bits < v5 )
    {
      v23 = 17;
      if ( nend_bits > 16 )
        v23 = _this->nend_bits;
      v24 = _this->storage;
      end_offs = _this->end_offs;
      if ( (((_BYTE)v23 + 7 - (_BYTE)nend_bits) & 8) != 0 )
      {
        v28 = _this->nend_bits;
      }
      else
      {
        v26 = 0;
        if ( end_offs < v24 )
        {
          v27 = _this->buf;
          _this->end_offs = ++end_offs;
          v26 = v27[v24 - end_offs];
        }
        end_window |= v26 << nend_bits;
        v28 = nend_bits + 8;
      }
      if ( (unsigned int)(v23 + 7 - nend_bits) >= 8 )
      {
        do
        {
          v44 = 0;
          if ( end_offs >= v24 )
          {
            v46 = 0;
          }
          else
          {
            v45 = _this->buf;
            _this->end_offs = ++end_offs;
            v46 = v45[v24 - end_offs];
          }
          v47 = (v46 << v28) | end_window;
          if ( end_offs < v24 )
          {
            v48 = _this->buf;
            _this->end_offs = ++end_offs;
            v44 = v48[v24 - end_offs];
          }
          end_window = (v44 << (v28 + 8)) | v47;
          v49 = v28 < 9;
          v28 += 16;
        }
        while ( v49 );
      }
      nend_bits += ((v23 + 7 - nend_bits) & 0xFFFFFFF8) + 8;
    }
    v33 = v20 | end_window & ~(-1 << v5);
    _this->end_window = end_window >> v5;
    _this->nend_bits = nend_bits - v5;
    _this->nbits_total += v5;
    if ( v33 > v2 )
    {
      _this->error = 1;
      return v2;
    }
  }
  return v33;
}


// Address: 0x24bcde0 | Name: ec_dec_bits
opus_uint32 __fastcall ec_dec_bits(ec_dec *_this, unsigned int _bits)
{
  ec_window end_window; // edx
  signed int nend_bits; // r9d
  int v5; // r11d
  unsigned int v6; // r11d
  opus_uint32 storage; // r10d
  opus_uint32 end_offs; // ebp
  int v9; // esi
  unsigned __int8 *buf; // rax
  int v11; // esi
  unsigned int v12; // r9d
  int v13; // ebx
  unsigned __int8 *v14; // rax
  int v15; // eax
  int v16; // edx
  unsigned __int8 *v17; // rax
  bool v18; // cc

  end_window = _this->end_window;
  nend_bits = _this->nend_bits;
  if ( nend_bits < _bits )
  {
    v5 = 17;
    if ( nend_bits > 16 )
      v5 = _this->nend_bits;
    v6 = v5 + 7 - nend_bits;
    storage = _this->storage;
    end_offs = _this->end_offs;
    if ( (v6 & 8) != 0 )
    {
      v11 = _this->nend_bits;
    }
    else
    {
      v9 = 0;
      if ( end_offs < storage )
      {
        buf = _this->buf;
        _this->end_offs = ++end_offs;
        v9 = buf[storage - end_offs];
      }
      end_window |= v9 << nend_bits;
      v11 = nend_bits + 8;
    }
    v12 = (v6 & 0xFFFFFFF8) + nend_bits;
    if ( v6 >= 8 )
    {
      do
      {
        v13 = 0;
        if ( end_offs >= storage )
        {
          v15 = 0;
        }
        else
        {
          v14 = _this->buf;
          _this->end_offs = ++end_offs;
          v15 = v14[storage - end_offs];
        }
        v16 = (v15 << v11) | end_window;
        if ( end_offs < storage )
        {
          v17 = _this->buf;
          _this->end_offs = ++end_offs;
          v13 = v17[storage - end_offs];
        }
        end_window = (v13 << (v11 + 8)) | v16;
        v18 = v11 < 9;
        v11 += 16;
      }
      while ( v18 );
    }
    nend_bits = v12 + 8;
  }
  _this->end_window = end_window >> _bits;
  _this->nend_bits = nend_bits - _bits;
  _this->nbits_total += _bits;
  return end_window & ~(-1 << _bits);
}


