// Address: 0x2648210 | Name: _ZN11websocketpp6random13random_device13int_generatorIjNS_11concurrency5basicEEclEv
unsigned int __fastcall websocketpp::random::random_device::int_generator<unsigned int,websocketpp::concurrency::basic>::operator()(
        websocketpp::random::random_device::int_generator<unsigned int,websocketpp::concurrency::basic> *this)
{
  std::mutex *p_m_lock; // r14
  std::uniform_int_distribution<unsigned int>::result_type a; // ebp
  std::uniform_int_distribution<unsigned int>::result_type v4; // r12d
  unsigned int v5; // r12d
  unsigned int v6; // eax
  unsigned __int64 v7; // rdi
  unsigned int v8; // ebx
  unsigned int v9; // ebp

  p_m_lock = &this->m_lock;
  std::mutex::lock(&this->m_lock);
  a = this->m_dis.__p_.__a_;
  v4 = this->m_dis.__p_.__b_ - a;
  if ( v4 )
  {
    v5 = v4 + 1;
    if ( v5 )
    {
      _BitScanReverse(&v6, v5);
      v7 = ((32LL - (v6 ^ 0x1F) - (unsigned __int64)(v5 << (33 - (32 - (v6 ^ 0x1F))) >> (33 - (32 - (v6 ^ 0x1F))) == 0)) >> 5)
         - ((((32 - ((unsigned __int8)v6 ^ 0x1F) - (v5 << (33 - (32 - (v6 ^ 0x1F))) >> (33 - (32 - (v6 ^ 0x1F))) == 0))
            & 0x1F) == 0)
          - 1LL);
      v8 = 0xFFFFFFFF >> (32
                        - (32LL
                         - (v6 ^ 0x1F)
                         - (unsigned __int64)(v5 << (33 - (32 - (v6 ^ 0x1F))) >> (33 - (32 - (v6 ^ 0x1F))) == 0))
                        / v7);
      if ( v7 > 32LL
              - (v6 ^ 0x1F)
              - (unsigned __int64)(v5 << (33 - (32 - (v6 ^ 0x1F))) >> (33 - (32 - (v6 ^ 0x1F))) == 0) )
        v8 = 0;
      do
        v9 = v8 & std::random_device::operator()(this);
      while ( v9 >= v5 );
      a = this->m_dis.__p_.__a_ + v9;
    }
    else
    {
      a = std::random_device::operator()(this);
    }
  }
  std::mutex::unlock(p_m_lock);
  return a;
}


