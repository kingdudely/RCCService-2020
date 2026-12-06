// Address: 0x1357af0 | Name: _ZN3RBX14CircularBufferC2Ev
void __fastcall RBX::CircularBuffer::CircularBuffer(RBX::CircularBuffer *this)
{
  *(_OWORD *)&this->head = 0;
  *(_OWORD *)&this->buffer = 0;
}


