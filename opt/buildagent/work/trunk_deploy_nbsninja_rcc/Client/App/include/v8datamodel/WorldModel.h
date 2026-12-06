// Address: 0x1c5abd0 | Name: _ZN3RBX10WorldModelD1Ev
void __fastcall RBX::WorldModel::~WorldModel(RBX::WorldModel *this)
{
  *(_QWORD *)this = off_2973E28;
  *((_QWORD *)this + 16) = &off_2973FD0;
  *((_QWORD *)this + 21) = &off_2974038;
  *(__m128i *)((char *)this + 344) = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)off_2974090,
                                       (__m128i)(unsigned __int64)off_29740C8);
  RBX::WorldRoot::~WorldRoot(this, &off_29740F0);
}


// Address: 0x1c5ac30 | Name: _ZN3RBX10WorldModelD0Ev
void __fastcall RBX::WorldModel::~WorldModel(RBX::WorldModel *this)
{
  *(_QWORD *)this = off_2973E28;
  *((_QWORD *)this + 16) = &off_2973FD0;
  *((_QWORD *)this + 21) = &off_2974038;
  *(__m128i *)((char *)this + 344) = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)off_2974090,
                                       (__m128i)(unsigned __int64)off_29740C8);
  RBX::WorldRoot::~WorldRoot(this, &off_29740F0);
  operator delete(this);
}


// Address: 0x1c5aca0 | Name: _ZThn168_N3RBX10WorldModelD1Ev
void __fastcall `non-virtual thunk to'RBX::WorldModel::~WorldModel(RBX::WorldModel *this)
{
  *((_QWORD *)this - 21) = off_2973E28;
  *((_QWORD *)this - 5) = &off_2973FD0;
  *(_QWORD *)this = &off_2974038;
  *((__m128i *)this + 11) = _mm_unpacklo_epi64(
                              (__m128i)(unsigned __int64)off_2974090,
                              (__m128i)(unsigned __int64)off_29740C8);
  RBX::WorldRoot::~WorldRoot((RBX::WorldModel *)((char *)this - 168), &off_29740F0);
}


// Address: 0x1c5ad00 | Name: _ZThn168_N3RBX10WorldModelD0Ev
void __fastcall `non-virtual thunk to'RBX::WorldModel::~WorldModel(RBX::WorldModel *this)
{
  *((_QWORD *)this - 21) = off_2973E28;
  *((_QWORD *)this - 5) = &off_2973FD0;
  *(_QWORD *)this = &off_2974038;
  *((__m128i *)this + 11) = _mm_unpacklo_epi64(
                              (__m128i)(unsigned __int64)off_2974090,
                              (__m128i)(unsigned __int64)off_29740C8);
  RBX::WorldRoot::~WorldRoot((RBX::WorldModel *)((char *)this - 168), &off_29740F0);
  operator delete((char *)this - 168);
}


// Address: 0x1c5ad70 | Name: _ZThn344_N3RBX10WorldModelD1Ev
void __fastcall `non-virtual thunk to'RBX::WorldModel::~WorldModel(RBX::WorldModel *this)
{
  *((_QWORD *)this - 43) = off_2973E28;
  *((_QWORD *)this - 27) = &off_2973FD0;
  *((_QWORD *)this - 22) = &off_2974038;
  *(__m128i *)this = _mm_unpacklo_epi64((__m128i)(unsigned __int64)off_2974090, (__m128i)(unsigned __int64)off_29740C8);
  RBX::WorldRoot::~WorldRoot((RBX::WorldModel *)((char *)this - 344), &off_29740F0);
}


// Address: 0x1c5add0 | Name: _ZThn344_N3RBX10WorldModelD0Ev
void __fastcall `non-virtual thunk to'RBX::WorldModel::~WorldModel(RBX::WorldModel *this)
{
  *((_QWORD *)this - 43) = off_2973E28;
  *((_QWORD *)this - 27) = &off_2973FD0;
  *((_QWORD *)this - 22) = &off_2974038;
  *(__m128i *)this = _mm_unpacklo_epi64((__m128i)(unsigned __int64)off_2974090, (__m128i)(unsigned __int64)off_29740C8);
  RBX::WorldRoot::~WorldRoot((RBX::WorldModel *)((char *)this - 344), &off_29740F0);
  operator delete((char *)this - 344);
}


// Address: 0x1c5ae40 | Name: _ZThn352_N3RBX10WorldModelD1Ev
void __fastcall `non-virtual thunk to'RBX::WorldModel::~WorldModel(RBX::WorldModel *this)
{
  *((_QWORD *)this - 44) = off_2973E28;
  *((_QWORD *)this - 28) = &off_2973FD0;
  *((_QWORD *)this - 23) = &off_2974038;
  *(__m128i *)((char *)this - 8) = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)off_2974090,
                                     (__m128i)(unsigned __int64)off_29740C8);
  RBX::WorldRoot::~WorldRoot((RBX::WorldModel *)((char *)this - 352), &off_29740F0);
}


// Address: 0x1c5aea0 | Name: _ZThn352_N3RBX10WorldModelD0Ev
void __fastcall `non-virtual thunk to'RBX::WorldModel::~WorldModel(RBX::WorldModel *this)
{
  *((_QWORD *)this - 44) = off_2973E28;
  *((_QWORD *)this - 28) = &off_2973FD0;
  *((_QWORD *)this - 23) = &off_2974038;
  *(__m128i *)((char *)this - 8) = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)off_2974090,
                                     (__m128i)(unsigned __int64)off_29740C8);
  RBX::WorldRoot::~WorldRoot((RBX::WorldModel *)((char *)this - 352), &off_29740F0);
  operator delete((char *)this - 352);
}


