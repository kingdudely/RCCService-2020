// Address: 0x1f96e40 | Name: _ZN3RBX8Graphics10BufferPoolC2EPNS0_6DeviceE
void __fastcall RBX::Graphics::BufferPool::BufferPool(RBX::Graphics::BufferPool *this, RBX::Graphics::Device *dev)
{
  *(_OWORD *)this = 0;
  *((_DWORD *)this + 4) = 0;
  *((_OWORD *)this + 4) = 0;
  *((_OWORD *)this + 3) = 0;
  *((_OWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = dev;
}


// Address: 0x1f96e60 | Name: _ZN3RBX8Graphics10BufferPool6borrowEj
__int64 __fastcall RBX::Graphics::BufferPool::borrow(__int64 a1, __m128i *this, unsigned int bytesize)
{
  int v6; // r12d
  __int64 v7; // rax
  __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  __int64 v10; // rdx
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rsi
  __int64 v13; // rbp
  unsigned int v14; // r12d
  unsigned __int64 v15; // rdx
  __int64 v16; // r13
  unsigned int v17; // r8d
  const void *v18; // rdx
  __int64 v19; // rbp
  __m128i v20; // xmm0
  __m128i v21; // xmm1
  __m128i v22; // xmm3
  __m128 v23; // xmm1
  __int64 v24; // r12
  __int64 v25; // rbp
  __int64 v26; // rbx
  __int64 v27; // r12
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  volatile signed __int32 *v30; // rbx
  volatile signed __int32 *v31; // r12
  const void *v32; // rdx
  __int64 v33; // rbp
  FLog::Channel v34; // al
  unsigned __int32 v35; // esi
  _QWORD v37[8]; // [rsp+8h] [rbp-40h] BYREF

  v6 = bytesize + 4095;
  v7 = *((_QWORD *)this + 7);
  v8 = *((_QWORD *)this + 8) - v7;
  if ( v8 )
  {
    v9 = 0xAAAAAAAAAAAAAAABLL * (v8 >> 3);
    v10 = *((_QWORD *)this + 7);
    v11 = v9;
    v12 = v9;
    do
    {
      v12 = (__int64)(v11 + (v12 >> 63)) >> 1;
      v13 = 3 * v12;
      if ( *(_DWORD *)(v10 + 24 * v12 + 16) < bytesize )
      {
        v12 = v11 + ~v12;
        v10 += 8 * v13 + 24;
      }
      v11 = v12;
    }
    while ( v12 );
  }
  else
  {
    v9 = 0;
    v10 = *((_QWORD *)this + 7);
  }
  v14 = v6 & 0xFFFFF000;
  v15 = -1431655765 * (unsigned int)((unsigned __int64)(v10 - v7) >> 3);
  *(_OWORD *)a1 = 0;
  if ( v15 >= v9 || (v16 = 3 * v15, v17 = *(_DWORD *)(v7 + 24 * v15 + 16), v14 >= v17 + 4096) )
  {
    (*(void (__fastcall **)(_QWORD *, _QWORD, __int64, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 3) + 120LL))(
      v37,
      *((_QWORD *)this + 3),
      2,
      v14,
      0,
      0);
    v32 = (const void *)v37[0];
    v33 = v37[1];
    *(_QWORD *)a1 = v37[0];
    *(_QWORD *)(a1 + 8) = v33;
    v34 = byte_2AB8308;
    v35 = v14 + this->m128i_i32[1];
    ++this->m128i_i32[0];
    this->m128i_i32[1] = v35;
    if ( v34 )
      FLog::FastLogFormatted(v34, "buffer 0x%p : request for %u, created new for %u", v32, bytesize, v14);
  }
  else
  {
    v18 = *(const void **)(v7 + 24 * v15);
    *(_QWORD *)a1 = v18;
    v19 = *(_QWORD *)(v7 + 8 * v16 + 8);
    *(_OWORD *)(v7 + 8 * v16) = 0;
    *(_QWORD *)(a1 + 8) = v19;
    v20 = _mm_loadu_si128(this);
    v21 = _mm_cvtsi32_si128(v17);
    v22 = _mm_unpacklo_epi64(
            _mm_unpacklo_epi32(_mm_cvtsi32_si128(1u), v21),
            _mm_unpacklo_epi32(_mm_cvtsi32_si128(0xFFFFFFFF), v21));
    v23 = (__m128)_mm_add_epi32(v20, v22);
    *(__m128 *)this = _mm_shuffle_ps(v23, _mm_shuffle_ps((__m128)_mm_sub_epi32(v20, v22), v23, 35), 36);
    if ( byte_2AB8308 )
      FLog::FastLogFormatted(byte_2AB8308, "buffer 0x%p : request for %u, found a match, size %u", v18, bytesize, v17);
    v24 = *((_QWORD *)this + 8);
    v25 = *((_QWORD *)this + 7) + 8 * v16;
    v26 = v25 + 24;
    if ( v25 + 24 == v24 )
      goto LABEL_31;
    v27 = v24 - 24;
    v28 = 0;
    do
    {
      v29 = *(_OWORD *)(v25 + 24);
      *(_OWORD *)(v25 + 24) = v28;
      v30 = *(volatile signed __int32 **)(v25 + 8);
      *(_OWORD *)v25 = v29;
      if ( v30 )
      {
        if ( !_InterlockedSub(v30 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 16LL))(v30);
          v28 = 0;
          if ( !_InterlockedSub(v30 + 3, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v30 + 24LL))(
              v30,
              *(double *)&v29,
              0.0);
            v28 = 0;
          }
        }
      }
      *(_QWORD *)(v25 + 16) = *(_QWORD *)(v25 + 40);
      v25 += 24;
    }
    while ( v27 != v25 );
    v26 = *((_QWORD *)this + 8);
    if ( v26 != v25 )
    {
LABEL_31:
      do
      {
        v31 = *(volatile signed __int32 **)(v26 - 16);
        if ( v31 )
        {
          if ( !_InterlockedSub(v31 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 16LL))(v31);
            if ( !_InterlockedSub(v31 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
          }
        }
        v26 -= 24;
      }
      while ( v25 != v26 );
    }
    *((_QWORD *)this + 8) = v25;
  }
  return a1;
}


// Address: 0x1f97130 | Name: _ZN3RBX8Graphics10BufferPool7recycleERKN5boost10shared_ptrINS0_6BufferEEE
void __fastcall RBX::Graphics::BufferPool::recycle(
        RBX::Graphics::BufferPool *this,
        const RBX::Graphics::BufferPool::Bref *buf)
{
  _DWORD *px; // rax
  boost::detail::sp_counted_base *pi; // rcx
  _DWORD *v4; // rcx
  _QWORD *v5; // rcx
  boost::detail::sp_counted_base *v6; // rax
  boost::detail::sp_counted_base *v7; // rbx
  RBX::Graphics::BufferPool::Recycled v8; // [rsp+0h] [rbp-28h] BYREF

  px = buf->px;
  v8.buf.px = buf->px;
  pi = buf->pn.pi_;
  v8.buf.pn.pi_ = pi;
  if ( pi )
  {
    _InterlockedAdd(&pi->use_count_, 1u);
    v4 = buf->px;
  }
  else
  {
    v4 = px;
  }
  v8.size = v4[15];
  v8.tick = *((_DWORD *)this + 4);
  v5 = (_QWORD *)*((_QWORD *)this + 5);
  if ( v5 == *((_QWORD **)this + 6) )
  {
    std::vector<RBX::Graphics::BufferPool::Recycled>::__push_back_slow_path<RBX::Graphics::BufferPool::Recycled const&>(
      (RBX::Graphics::BufferPool *)((char *)this + 32),
      &v8);
  }
  else
  {
    *v5 = px;
    v6 = v8.buf.pn.pi_;
    v5[1] = v8.buf.pn.pi_;
    if ( v6 )
      _InterlockedAdd(&v6->use_count_, 1u);
    v5[2] = *(_QWORD *)&v8.size;
    *((_QWORD *)this + 5) += 24LL;
  }
  --*(_DWORD *)this;
  *((_DWORD *)this + 1) -= v8.size;
  if ( byte_2AB8308 )
    FLog::FastLogFormatted(byte_2AB8308, "buffer 0x%p : recycled", buf->px);
  v7 = v8.buf.pn.pi_;
  if ( v8.buf.pn.pi_ && !_InterlockedSub(&v8.buf.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
    if ( !_InterlockedSub(&v7->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
  }
}


// Address: 0x1f97250 | Name: _ZN3RBX8Graphics10BufferPool8endFrameEv
void __fastcall RBX::Graphics::BufferPool::endFrame(RBX::Graphics::BufferPool *this)
{
  std::vector<RBX::Graphics::BufferPool::Recycled>::const_iterator v1; // r12
  const RBX::Graphics::BufferPool::Recycled *v2; // rax
  const RBX::Graphics::BufferPool::Recycled *v3; // r13
  RBX::Graphics::BufferPool::Bref v4; // xmm1
  unsigned int v5; // eax
  RBX::Graphics::BufferPool::Recycled *v6; // rbp
  unsigned int tick; // ecx
  RBX::Graphics::BufferPool::Bref buf; // xmm2
  __int64 v9; // r14
  RBX::Graphics::BufferPool::Bref v10; // xmm0
  volatile signed __int32 *pi; // rbx
  volatile signed __int32 *v12; // rbx
  unsigned int v13; // ecx
  const RBX::Graphics::BufferPool::Recycled *v14; // rbp
  std::vector<RBX::Graphics::BufferPool::Recycled>::const_iterator v15; // rdx
  std::__wrap_iter<const RBX::Graphics::BufferPool::Recycled *>::iterator_type i; // rbx
  const RBX::Graphics::BufferPool::Recycled *v17; // r13
  std::vector<RBX::Graphics::BufferPool::Recycled>::const_iterator v18; // rbx
  RBX::Graphics::BufferPool::Bref v19; // xmm1
  unsigned int v20; // eax
  RBX::Graphics::BufferPool::Recycled *v21; // rbp
  unsigned int v22; // ecx
  RBX::Graphics::BufferPool::Bref v23; // xmm2
  __int64 v24; // r14
  RBX::Graphics::BufferPool::Bref v25; // xmm0
  volatile signed __int32 *v26; // r12
  volatile signed __int32 *v27; // r12
  const RBX::Graphics::BufferPool::Recycled *v28; // r14
  std::vector<RBX::Graphics::BufferPool::Recycled>::const_iterator v29; // rdx
  const void **v30; // rbp
  const void **v31; // rax
  volatile signed __int32 *v32; // rcx
  struct {_BYTE gap0;} *v33; // rdx
  std::vector<RBX::Graphics::BufferPool::Recycled> *v34; // [rsp+10h] [rbp-38h]

  v34 = (RBX::Graphics::BufferPool *)((char *)this + 56);
  v1.__i = (std::__wrap_iter<const RBX::Graphics::BufferPool::Recycled *>::iterator_type)*((_QWORD *)this + 7);
  v2 = (const RBX::Graphics::BufferPool::Recycled *)*((_QWORD *)this + 8);
  if ( 0xAAAAAAAAAAAAAAABLL * (((char *)v2 - (char *)v1.__i) >> 3) <= 0x14 )
  {
    if ( v2 != v1.__i )
    {
      v13 = *((_DWORD *)this + 4);
      do
      {
        v1.__i->tick = v13;
        ++v1.__i;
      }
      while ( v2 != v1.__i );
    }
  }
  else
  {
    if ( v2 != v1.__i )
    {
      v3 = (const RBX::Graphics::BufferPool::Recycled *)*((_QWORD *)this + 7);
      v4 = 0;
      v1.__i = (std::__wrap_iter<const RBX::Graphics::BufferPool::Recycled *>::iterator_type)*((_QWORD *)this + 8);
      do
      {
        v5 = *((_DWORD *)this + 4);
        v6 = (RBX::Graphics::BufferPool::Recycled *)v3;
        while ( v6->tick + 60 < v5 )
        {
          if ( v1.__i == ++v6 )
            goto LABEL_26;
        }
        v3 = v6 + 1;
        do
        {
          if ( v3 == v1.__i )
          {
            v1.__i = v6;
            goto LABEL_26;
          }
          tick = v1.__i[-1].tick;
          --v1.__i;
        }
        while ( tick + 60 >= v5 );
        buf = v6->buf;
        v6->buf = v4;
        v9 = *(_QWORD *)&v6->size;
        v10 = v1.__i->buf;
        v1.__i->buf = v4;
        pi = (volatile signed __int32 *)v6->buf.pn.pi_;
        v6->buf = v10;
        if ( pi )
        {
          if ( !_InterlockedSub(pi + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
            v4 = 0;
            if ( !_InterlockedSub(pi + 3, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, double, double, double))(*(_QWORD *)pi + 24LL))(
                pi,
                *(double *)&v10.px,
                0.0,
                *(double *)&buf.px);
              v4 = 0;
            }
          }
        }
        *(_QWORD *)&v6->size = *(_QWORD *)&v1.__i->size;
        v12 = (volatile signed __int32 *)v1.__i->buf.pn.pi_;
        v1.__i->buf = buf;
        if ( v12 )
        {
          if ( !_InterlockedSub(v12 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v12 + 16LL))(
              v12,
              *(double *)&v10.px,
              *(double *)&v4.px);
            v4 = 0;
            if ( !_InterlockedSub(v12 + 3, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v12 + 24LL))(
                v12,
                *(double *)&v10.px,
                0.0);
              v4 = 0;
            }
          }
        }
        *(_QWORD *)&v1.__i->size = v9;
      }
      while ( v3 != v1.__i );
    }
LABEL_26:
    v14 = (const RBX::Graphics::BufferPool::Recycled *)*((_QWORD *)this + 8);
    v15.__i = v1.__i;
    if ( v1.__i != v14 )
    {
      i = v1.__i;
      do
      {
        if ( byte_2AB8308 )
          FLog::FastLogFormatted(byte_2AB8308, "buffer 0x%p : destroyed", i->buf.px);
        --*((_DWORD *)this + 2);
        *((_DWORD *)this + 3) -= i->size;
        ++i;
      }
      while ( v14 != i );
      v15.__i = (std::__wrap_iter<const RBX::Graphics::BufferPool::Recycled *>::iterator_type)*((_QWORD *)this + 8);
    }
    std::vector<RBX::Graphics::BufferPool::Recycled>::erase(v34, v1, v15);
  }
  v17 = (const RBX::Graphics::BufferPool::Recycled *)*((_QWORD *)this + 4);
  v18.__i = (std::__wrap_iter<const RBX::Graphics::BufferPool::Recycled *>::iterator_type)*((_QWORD *)this + 5);
  if ( v17 == v18.__i )
  {
    v18.__i = (std::__wrap_iter<const RBX::Graphics::BufferPool::Recycled *>::iterator_type)*((_QWORD *)this + 4);
  }
  else
  {
    v19 = 0;
    do
    {
      v20 = *((_DWORD *)this + 4);
      v21 = (RBX::Graphics::BufferPool::Recycled *)v17;
      while ( v21->tick + 2 < v20 )
      {
        if ( v18.__i == ++v21 )
          goto LABEL_54;
      }
      v17 = v21 + 1;
      do
      {
        if ( v17 == v18.__i )
        {
          v18.__i = v21;
          goto LABEL_54;
        }
        v22 = v18.__i[-1].tick;
        --v18.__i;
      }
      while ( v22 + 2 >= v20 );
      v23 = v21->buf;
      v21->buf = v19;
      v24 = *(_QWORD *)&v21->size;
      v25 = v18.__i->buf;
      v18.__i->buf = v19;
      v26 = (volatile signed __int32 *)v21->buf.pn.pi_;
      v21->buf = v25;
      if ( v26 )
      {
        if ( !_InterlockedSub(v26 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
          v19 = 0;
          if ( !_InterlockedSub(v26 + 3, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, double, double, double))(*(_QWORD *)v26 + 24LL))(
              v26,
              *(double *)&v25.px,
              0.0,
              *(double *)&v23.px);
            v19 = 0;
          }
        }
      }
      *(_QWORD *)&v21->size = *(_QWORD *)&v18.__i->size;
      v27 = (volatile signed __int32 *)v18.__i->buf.pn.pi_;
      v18.__i->buf = v23;
      if ( v27 )
      {
        if ( !_InterlockedSub(v27 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v27 + 16LL))(
            v27,
            *(double *)&v25.px,
            *(double *)&v19.px);
          v19 = 0;
          if ( !_InterlockedSub(v27 + 3, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v27 + 24LL))(
              v27,
              *(double *)&v25.px,
              0.0);
            v19 = 0;
          }
        }
      }
      *(_QWORD *)&v18.__i->size = v24;
    }
    while ( v17 != v18.__i );
  }
LABEL_54:
  v28 = (const RBX::Graphics::BufferPool::Recycled *)*((_QWORD *)this + 5);
  v29.__i = v18.__i;
  if ( v18.__i != v28 )
  {
    v30 = (const void **)v18.__i;
    do
    {
      v31 = (const void **)*((_QWORD *)this + 8);
      if ( v31 == *((const void ***)this + 9) )
      {
        std::vector<RBX::Graphics::BufferPool::Recycled>::__push_back_slow_path<RBX::Graphics::BufferPool::Recycled const&>(
          v34,
          (const RBX::Graphics::BufferPool::Recycled *)v30);
      }
      else
      {
        *v31 = *v30;
        v32 = (volatile signed __int32 *)v30[1];
        v31[1] = (const void *)v32;
        if ( v32 )
          _InterlockedAdd(v32 + 2, 1u);
        v31[2] = v30[2];
        *((_QWORD *)this + 8) += 24LL;
      }
      ++*((_DWORD *)this + 2);
      *((_DWORD *)this + 3) += *((_DWORD *)v30 + 4);
      if ( byte_2AB8308 )
        FLog::FastLogFormatted(byte_2AB8308, "buffer 0x%p : moved off cooldown", *v30);
      v30 += 3;
    }
    while ( v28 != (const RBX::Graphics::BufferPool::Recycled *)v30 );
    v29.__i = (std::__wrap_iter<const RBX::Graphics::BufferPool::Recycled *>::iterator_type)*((_QWORD *)this + 5);
  }
  std::vector<RBX::Graphics::BufferPool::Recycled>::erase((RBX::Graphics::BufferPool *)((char *)this + 32), v18, v29);
  std::__sort<RBX::Graphics::BufferPool::endFrame(void)::$_3 &,RBX::Graphics::BufferPool::Recycled *>(
    *((RBX::Graphics::BufferPool::Recycled **)this + 7),
    *((RBX::Graphics::BufferPool::Recycled **)this + 8),
    v33);
  ++*((_DWORD *)this + 4);
}


// Address: 0x1f98ee0 | Name: _GLOBAL__sub_I_BufferPool.cpp
void __cdecl GLOBAL__sub_I_BufferPool_cpp()
{
  qword_2AB82F0 = (__int64)boost::system::generic_category();
  qword_2AB82F8 = (__int64)boost::system::generic_category();
  qword_2AB8300 = (__int64)boost::system::system_category();
  dword_2AB830C = FLog::RegisterLogGroup("BufferPool", &byte_2AB8308, FastVarType::FASTVARTYPE_STATIC);
}


