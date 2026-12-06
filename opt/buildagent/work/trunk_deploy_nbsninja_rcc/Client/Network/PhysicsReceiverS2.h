// Address: 0xf3f970 | Name: _ZN3RBX7Network23DeserializedTouchItemS2D2Ev
void __fastcall RBX::Network::DeserializedTouchItemS2::~DeserializedTouchItemS2(
        RBX::Network::DeserializedTouchItemS2 *this)
{
  *(_QWORD *)this = off_28842A0;
  std::__vector_base<RBX::TouchPair>::~__vector_base((RBX::Network::DeserializedTouchItemS2 *)((char *)this + 16));
}


// Address: 0xf3f990 | Name: _ZN3RBX7Network23DeserializedTouchItemS2D0Ev
void __fastcall RBX::Network::DeserializedTouchItemS2::~DeserializedTouchItemS2(
        RBX::Network::DeserializedTouchItemS2 *this)
{
  *(_QWORD *)this = off_28842A0;
  std::__vector_base<RBX::TouchPair>::~__vector_base((RBX::Network::DeserializedTouchItemS2 *)((char *)this + 16));
  operator delete(this);
}


