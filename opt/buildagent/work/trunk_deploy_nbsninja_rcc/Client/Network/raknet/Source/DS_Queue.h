// Address: 0xe6e350 | Name: _ZN6RakNet10BPSTrackerD2Ev
void __fastcall RakNet::BPSTracker::~BPSTracker(RakNet::BPSTracker *this)
{
  RakNet::BPSTracker::TimeAndValue2 *array; // rdi

  if ( this->dataQueue.allocation_size )
  {
    array = this->dataQueue.array;
    if ( array )
      operator delete[](&array[-1].time);
  }
}


// Address: 0xe6e380 | Name: _ZN6RakNet10BPSTracker13ClearExpired1Em
void __fastcall RakNet::BPSTracker::ClearExpired1(RakNet::BPSTracker *this, RakNet::TimeUS time)
{
  unsigned int head; // edx
  unsigned int tail; // r9d
  RakNet::BPSTracker::TimeAndValue2 *array; // r10
  unsigned int v5; // eax
  __int64 v6; // rdx
  unsigned int v7; // eax

  head = this->dataQueue.head;
  tail = this->dataQueue.tail;
  if ( head != tail )
  {
    array = this->dataQueue.array;
    do
    {
      v5 = head;
      v6 = head;
      if ( array[v6].time + 1000000 >= time )
        break;
      this->lastSec1 -= array[v6].value1;
      v7 = v5 + 1;
      head = 0;
      if ( v7 != this->dataQueue.allocation_size )
        head = v7;
      this->dataQueue.head = head;
    }
    while ( head != tail );
  }
}


// Address: 0xe738b0 | Name: _ZN6RakNet16ReliabilityLayer36GetMessageNumberNodeByDatagramNumberENS_8uint24_tEPm
RakNet::ReliabilityLayer::MessageNumberNode *__fastcall RakNet::ReliabilityLayer::GetMessageNumberNodeByDatagramNumber(
        RakNet::ReliabilityLayer *this,
        int *datagramNumber,
        RakNet::CCTimeType *timeSent)
{
  unsigned int v3; // r8d
  unsigned int v4; // eax
  RakNet::ReliabilityLayer::MessageNumberNode *result; // rax
  int v6; // ecx
  int v7; // esi
  unsigned int v8; // ecx
  unsigned int v9; // esi
  unsigned int v10; // ecx
  unsigned int v11; // esi
  __int64 v12; // rdi
  __int64 v13; // rcx

  v3 = *((_DWORD *)this + 12);
  v4 = *((_DWORD *)this + 13);
  if ( v4 == v3 )
    return 0;
  v6 = *datagramNumber;
  v7 = *((_DWORD *)this + 30) - *datagramNumber;
  if ( v7 && (v7 & 0xFFFFFFu) < (unsigned int)&unk_7FFFFF )
    return 0;
  v8 = (v6 - *((_DWORD *)this + 30)) & 0xFFFFFF;
  v9 = v4 - v3;
  if ( v4 < v3 )
    v9 = *((_DWORD *)this + 14) + v4 - v3;
  result = 0;
  if ( v8 < v9 )
  {
    v10 = v3 + v8;
    v11 = *((_DWORD *)this + 14);
    v12 = *((_QWORD *)this + 5);
    if ( v10 >= v11 )
      LODWORD(result) = v11;
    v13 = 16LL * (v10 - (unsigned int)result);
    *timeSent = *(_QWORD *)(v12 + v13 + 8);
    return *(RakNet::ReliabilityLayer::MessageNumberNode **)(v12 + v13);
  }
  return result;
}


// Address: 0xe793a0 | Name: _ZN14DataStructures5QueueIN6RakNet16ReliabilityLayer19DatagramHistoryNodeEED2Ev
void __fastcall DataStructures::Queue<RakNet::ReliabilityLayer::DatagramHistoryNode>::~Queue(
        DataStructures::Queue<RakNet::ReliabilityLayer::DatagramHistoryNode> *this)
{
  RakNet::ReliabilityLayer::DatagramHistoryNode *array; // rdi

  if ( this->allocation_size )
  {
    array = this->array;
    if ( array )
      operator delete[](array);
  }
}


// Address: 0xe793c0 | Name: _ZN14DataStructures5QueueIPN6RakNet14InternalPacketEED2Ev
void __fastcall DataStructures::Queue<RakNet::InternalPacket *>::~Queue(
        DataStructures::Queue<RakNet::InternalPacket *> *this)
{
  RakNet::InternalPacket **array; // rdi

  if ( this->allocation_size )
  {
    array = this->array;
    if ( array )
      operator delete[](array);
  }
}


// Address: 0xe7a150 | Name: _ZN14DataStructures5QueueIPN6RakNet14InternalPacketEE4PushERKS3_PKcj
void __fastcall DataStructures::Queue<RakNet::InternalPacket *>::Push(
        DataStructures::Queue<RakNet::InternalPacket *> *this,
        RakNet::InternalPacket *const *input,
        const char *file,
        unsigned int line)
{
  __int64 allocation_size; // rbx
  RakNet::InternalPacket *v6; // rax
  RakNet::InternalPacket **array; // rcx
  __int64 tail; // rdx
  unsigned int v9; // r14d
  signed int v10; // r12d
  size_t v11; // rdi
  RakNet::InternalPacket **v12; // rbp
  RakNet::InternalPacket **v13; // rdi
  __int64 v14; // rsi
  RakNet::InternalPacket **v15; // rax
  unsigned int v16; // ecx

  allocation_size = this->allocation_size;
  if ( !this->allocation_size )
  {
    v15 = (RakNet::InternalPacket **)operator new[](0x80u);
    this->array = v15;
    *(_QWORD *)&this->head = 0x100000000LL;
    *v15 = *input;
    this->allocation_size = 16;
    return;
  }
  v6 = *input;
  array = this->array;
  tail = this->tail;
  v9 = tail + 1;
  this->tail = tail + 1;
  array[tail] = v6;
  if ( (_DWORD)tail + 1 == (_DWORD)allocation_size )
  {
    this->tail = 0;
    v9 = 0;
  }
  if ( v9 == this->head )
  {
    v10 = 2 * allocation_size;
    if ( 2 * (_DWORD)allocation_size )
    {
      v11 = -1;
      if ( is_mul_ok(8u, v10) )
        v11 = 8LL * v10;
      v12 = (RakNet::InternalPacket **)operator new[](v11);
      v13 = this->array;
      if ( (_DWORD)allocation_size == 1 )
      {
        v14 = 0;
      }
      else
      {
        v14 = 0;
        v16 = v9;
        do
        {
          v12[v14] = v13[v16 % (unsigned int)allocation_size];
          v12[v14 + 1] = v13[(v16 + 1) % (unsigned int)allocation_size];
          v14 += 2;
          v16 += 2;
        }
        while ( allocation_size - (allocation_size & 1) != v14 );
        if ( (allocation_size & 1) == 0 )
          goto LABEL_15;
      }
      v12[v14] = v13[((unsigned int)v14 + v9) % (unsigned int)allocation_size];
LABEL_15:
      this->head = 0;
      this->tail = allocation_size;
      this->allocation_size = v10;
      operator delete[](v13);
      this->array = v12;
    }
  }
}


// Address: 0xe7a620 | Name: _ZN14DataStructures5QueueIbE4PushERKbPKcj
void __fastcall DataStructures::Queue<bool>::Push(
        DataStructures::Queue<bool> *this,
        const bool *input,
        const char *file,
        unsigned int line)
{
  __int64 allocation_size; // rbx
  bool v5; // al
  bool *array; // r12
  __int64 tail; // rcx
  unsigned int v8; // r15d
  signed int v9; // r13d
  bool *v10; // rbp
  __int64 v11; // rsi
  bool *v12; // rax
  unsigned int v13; // ecx

  allocation_size = this->allocation_size;
  if ( !this->allocation_size )
  {
    v12 = (bool *)operator new[](0x10u);
    this->array = v12;
    *(_QWORD *)&this->head = 0x100000000LL;
    *v12 = *input;
    this->allocation_size = 16;
    return;
  }
  v5 = *input;
  array = this->array;
  tail = this->tail;
  v8 = tail + 1;
  this->tail = tail + 1;
  array[tail] = v5;
  if ( (_DWORD)tail + 1 == (_DWORD)allocation_size )
  {
    this->tail = 0;
    v8 = 0;
  }
  if ( v8 == this->head )
  {
    v9 = 2 * allocation_size;
    if ( 2 * (_DWORD)allocation_size )
    {
      v10 = (bool *)operator new[](v9);
      if ( (_DWORD)allocation_size == 1 )
      {
        v11 = 0;
      }
      else
      {
        v11 = 0;
        v13 = v8;
        do
        {
          v10[v11] = array[v13 % (unsigned int)allocation_size];
          v10[v11 + 1] = array[(v13 + 1) % (unsigned int)allocation_size];
          v11 += 2;
          v13 += 2;
        }
        while ( allocation_size - (allocation_size & 1) != v11 );
        if ( (allocation_size & 1) == 0 )
          goto LABEL_13;
      }
      v10[v11] = array[((unsigned int)v11 + v8) % (unsigned int)allocation_size];
LABEL_13:
      this->head = 0;
      this->tail = allocation_size;
      this->allocation_size = v9;
      operator delete[](array);
      this->array = v10;
    }
  }
}


// Address: 0xe7afa0 | Name: _ZN14DataStructures5QueueIPN6RakNet16ReliabilityLayer11DataAndTimeEE4PushERKS4_PKcj
void __fastcall DataStructures::Queue<RakNet::ReliabilityLayer::DataAndTime *>::Push(
        DataStructures::Queue<RakNet::ReliabilityLayer::DataAndTime *> *this,
        RakNet::ReliabilityLayer::DataAndTime *const *input,
        const char *file,
        unsigned int line)
{
  __int64 allocation_size; // rbx
  RakNet::ReliabilityLayer::DataAndTime *v6; // rax
  RakNet::ReliabilityLayer::DataAndTime **array; // rcx
  __int64 tail; // rdx
  unsigned int v9; // r14d
  signed int v10; // r12d
  size_t v11; // rdi
  RakNet::ReliabilityLayer::DataAndTime **v12; // rbp
  RakNet::ReliabilityLayer::DataAndTime **v13; // rdi
  __int64 v14; // rsi
  RakNet::ReliabilityLayer::DataAndTime **v15; // rax
  unsigned int v16; // ecx

  allocation_size = this->allocation_size;
  if ( !this->allocation_size )
  {
    v15 = (RakNet::ReliabilityLayer::DataAndTime **)operator new[](0x80u);
    this->array = v15;
    *(_QWORD *)&this->head = 0x100000000LL;
    *v15 = *input;
    this->allocation_size = 16;
    return;
  }
  v6 = *input;
  array = this->array;
  tail = this->tail;
  v9 = tail + 1;
  this->tail = tail + 1;
  array[tail] = v6;
  if ( (_DWORD)tail + 1 == (_DWORD)allocation_size )
  {
    this->tail = 0;
    v9 = 0;
  }
  if ( v9 == this->head )
  {
    v10 = 2 * allocation_size;
    if ( 2 * (_DWORD)allocation_size )
    {
      v11 = -1;
      if ( is_mul_ok(8u, v10) )
        v11 = 8LL * v10;
      v12 = (RakNet::ReliabilityLayer::DataAndTime **)operator new[](v11);
      v13 = this->array;
      if ( (_DWORD)allocation_size == 1 )
      {
        v14 = 0;
      }
      else
      {
        v14 = 0;
        v16 = v9;
        do
        {
          v12[v14] = v13[v16 % (unsigned int)allocation_size];
          v12[v14 + 1] = v13[(v16 + 1) % (unsigned int)allocation_size];
          v14 += 2;
          v16 += 2;
        }
        while ( allocation_size - (allocation_size & 1) != v14 );
        if ( (allocation_size & 1) == 0 )
          goto LABEL_15;
      }
      v12[v14] = v13[((unsigned int)v14 + v9) % (unsigned int)allocation_size];
LABEL_15:
      this->head = 0;
      this->tail = allocation_size;
      this->allocation_size = v10;
      operator delete[](v13);
      this->array = v12;
    }
  }
}


// Address: 0xe7bee0 | Name: _ZN14DataStructures5QueueIN6RakNet16ReliabilityLayer19DatagramHistoryNodeEE4PushERKS3_PKcj
void __fastcall DataStructures::Queue<RakNet::ReliabilityLayer::DatagramHistoryNode>::Push(
        DataStructures::Queue<RakNet::ReliabilityLayer::DatagramHistoryNode> *this,
        const RakNet::ReliabilityLayer::DatagramHistoryNode *input,
        const char *file,
        unsigned int line)
{
  RakNet::ReliabilityLayer::DatagramHistoryNode *array; // rax
  __int64 tail; // rcx
  unsigned int v7; // r15d
  __int64 allocation_size; // rbp
  signed int v9; // r13d
  size_t v10; // rdi
  RakNet::ReliabilityLayer::DatagramHistoryNode *v11; // rbx
  RakNet::ReliabilityLayer::DatagramHistoryNode *v12; // rdi
  RakNet::ReliabilityLayer::DatagramHistoryNode *v13; // r10
  __int64 v14; // rsi
  RakNet::ReliabilityLayer::DatagramHistoryNode *v15; // rax
  RakNet::ReliabilityLayer::DatagramHistoryNode *v16; // rbx
  unsigned int v17; // ecx

  if ( !this->allocation_size )
  {
    v15 = (RakNet::ReliabilityLayer::DatagramHistoryNode *)operator new[](0x100u);
    v15[15] = 0;
    v15[14] = 0;
    v15[13] = 0;
    v15[12] = 0;
    v15[11] = 0;
    v15[10] = 0;
    v15[9] = 0;
    v15[8] = 0;
    v15[7] = 0;
    v15[6] = 0;
    v15[5] = 0;
    v15[4] = 0;
    v15[3] = 0;
    v15[2] = 0;
    v15[1] = 0;
    this->array = v15;
    *(_QWORD *)&this->head = 0x100000000LL;
    *v15 = *input;
    this->allocation_size = 16;
    return;
  }
  array = this->array;
  tail = this->tail;
  this->tail = tail + 1;
  array[tail] = *input;
  v7 = this->tail;
  allocation_size = this->allocation_size;
  if ( v7 == (_DWORD)allocation_size )
  {
    this->tail = 0;
    v7 = 0;
  }
  if ( v7 == this->head )
  {
    v9 = 2 * allocation_size;
    if ( 2 * (_DWORD)allocation_size )
    {
      v10 = -1;
      if ( is_mul_ok(0x10u, v9) )
        v10 = 16LL * v9;
      v11 = (RakNet::ReliabilityLayer::DatagramHistoryNode *)operator new[](v10);
      memset(v11, 0, 16LL * v9);
      v12 = this->array;
      if ( (_DWORD)allocation_size )
      {
        if ( (_DWORD)allocation_size == 1 )
        {
          v13 = v11;
          v14 = 0;
        }
        else
        {
          v13 = v11;
          v16 = v11 + 1;
          v14 = 0;
          v17 = v7;
          do
          {
            v16[-1] = v12[v17 % (unsigned int)allocation_size];
            *v16 = v12[(v17 + 1) % (unsigned int)allocation_size];
            v14 += 2;
            v17 += 2;
            v16 += 2;
          }
          while ( allocation_size - (allocation_size & 1) != v14 );
        }
        v11 = v13;
        if ( (allocation_size & 1) != 0 )
          v13[v14] = v12[((unsigned int)v14 + v7) % (unsigned int)allocation_size];
        this->head = 0;
        this->tail = allocation_size;
        this->allocation_size = v9;
      }
      else
      {
        this->head = 0;
        this->tail = 0;
        this->allocation_size = v9;
        if ( !v12 )
          goto LABEL_20;
      }
      operator delete[](v12);
LABEL_20:
      this->array = v11;
    }
  }
}


// Address: 0xe7c650 | Name: _ZN14DataStructures5QueueIN6RakNet10BPSTracker13TimeAndValue2EE4PushERKS3_PKcj
void __fastcall DataStructures::Queue<RakNet::BPSTracker::TimeAndValue2>::Push(
        DataStructures::Queue<RakNet::BPSTracker::TimeAndValue2> *this,
        const RakNet::BPSTracker::TimeAndValue2 *input,
        const char *file,
        unsigned int line)
{
  RakNet::BPSTracker::TimeAndValue2 *array; // rax
  __int64 tail; // rcx
  unsigned int v7; // r15d
  __int64 allocation_size; // r13
  signed int v9; // r12d
  __int64 v10; // rax
  bool v11; // cf
  __int64 v12; // rax
  size_t v13; // rdi
  _QWORD *v14; // rax
  RakNet::BPSTracker::TimeAndValue2 *v15; // r14
  RakNet::BPSTracker::TimeAndValue2 *v16; // rdi
  __int64 v17; // rbp
  char *v18; // rax
  _OWORD *v19; // rcx
  unsigned int v20; // esi

  if ( !this->allocation_size )
  {
    v18 = (char *)operator new[](0x108u);
    *(_QWORD *)v18 = 16;
    this->array = (RakNet::BPSTracker::TimeAndValue2 *)(v18 + 8);
    *(_QWORD *)&this->head = 0x100000000LL;
    *(RakNet::BPSTracker::TimeAndValue2 *)(v18 + 8) = *input;
    this->allocation_size = 16;
    return;
  }
  array = this->array;
  tail = this->tail;
  this->tail = tail + 1;
  array[tail] = *input;
  v7 = this->tail;
  allocation_size = this->allocation_size;
  if ( v7 == (_DWORD)allocation_size )
  {
    this->tail = 0;
    v7 = 0;
  }
  if ( v7 == this->head )
  {
    v9 = 2 * allocation_size;
    if ( 2 * (_DWORD)allocation_size )
    {
      v10 = 16LL * v9;
      v11 = __CFADD__(v10, 8);
      v12 = v10 + 8;
      v13 = -1;
      if ( v11 )
        v12 = -1;
      if ( is_mul_ok(0x10u, v9) )
        v13 = v12;
      v14 = operator new[](v13);
      *v14 = v9;
      v15 = (RakNet::BPSTracker::TimeAndValue2 *)(v14 + 1);
      v16 = this->array;
      if ( !(_DWORD)allocation_size )
      {
        this->head = 0;
        this->tail = 0;
        this->allocation_size = v9;
        if ( !v16 )
          goto LABEL_22;
        goto LABEL_21;
      }
      if ( (_DWORD)allocation_size == 1 )
      {
        v17 = 0;
      }
      else
      {
        v19 = v14 + 3;
        v17 = 0;
        v20 = v7;
        do
        {
          *(v19 - 1) = v16[v20 % (unsigned int)allocation_size];
          *v19 = v16[(v20 + 1) % (unsigned int)allocation_size];
          v17 += 2;
          v20 += 2;
          v19 += 2;
        }
        while ( allocation_size - (allocation_size & 1) != v17 );
        if ( (allocation_size & 1) == 0 )
          goto LABEL_20;
      }
      v15[v17] = v16[((unsigned int)v17 + v7) % (unsigned int)allocation_size];
LABEL_20:
      this->head = 0;
      this->tail = allocation_size;
      this->allocation_size = v9;
LABEL_21:
      operator delete[](&v16[-1].time);
LABEL_22:
      this->array = v15;
    }
  }
}


// Address: 0xe934b0 | Name: _ZN14DataStructures5QueueIPN6RakNet6PacketEE4PushERKS3_PKcj
void __fastcall DataStructures::Queue<RakNet::Packet *>::Push(
        DataStructures::Queue<RakNet::Packet *> *this,
        RakNet::Packet *const *input,
        const char *file,
        unsigned int line)
{
  __int64 allocation_size; // rbx
  RakNet::Packet *v6; // rax
  RakNet::Packet **array; // rcx
  __int64 tail; // rdx
  unsigned int v9; // r14d
  signed int v10; // r12d
  size_t v11; // rdi
  RakNet::Packet **v12; // rbp
  RakNet::Packet **v13; // rdi
  __int64 v14; // rsi
  RakNet::Packet **v15; // rax
  unsigned int v16; // ecx

  allocation_size = this->allocation_size;
  if ( !this->allocation_size )
  {
    v15 = (RakNet::Packet **)operator new[](0x80u);
    this->array = v15;
    *(_QWORD *)&this->head = 0x100000000LL;
    *v15 = *input;
    this->allocation_size = 16;
    return;
  }
  v6 = *input;
  array = this->array;
  tail = this->tail;
  v9 = tail + 1;
  this->tail = tail + 1;
  array[tail] = v6;
  if ( (_DWORD)tail + 1 == (_DWORD)allocation_size )
  {
    this->tail = 0;
    v9 = 0;
  }
  if ( v9 == this->head )
  {
    v10 = 2 * allocation_size;
    if ( 2 * (_DWORD)allocation_size )
    {
      v11 = -1;
      if ( is_mul_ok(8u, v10) )
        v11 = 8LL * v10;
      v12 = (RakNet::Packet **)operator new[](v11);
      v13 = this->array;
      if ( (_DWORD)allocation_size == 1 )
      {
        v14 = 0;
      }
      else
      {
        v14 = 0;
        v16 = v9;
        do
        {
          v12[v14] = v13[v16 % (unsigned int)allocation_size];
          v12[v14 + 1] = v13[(v16 + 1) % (unsigned int)allocation_size];
          v14 += 2;
          v16 += 2;
        }
        while ( allocation_size - (allocation_size & 1) != v14 );
        if ( (allocation_size & 1) == 0 )
          goto LABEL_15;
      }
      v12[v14] = v13[((unsigned int)v14 + v9) % (unsigned int)allocation_size];
LABEL_15:
      this->head = 0;
      this->tail = allocation_size;
      this->allocation_size = v10;
      operator delete[](v13);
      this->array = v12;
    }
  }
}


// Address: 0xe938d0 | Name: _ZN14DataStructures5QueueIPN6RakNet7RakPeer25RequestedConnectionStructEE4PushERKS4_PKcj
void __fastcall DataStructures::Queue<RakNet::RakPeer::RequestedConnectionStruct *>::Push(
        DataStructures::Queue<RakNet::RakPeer::RequestedConnectionStruct *> *this,
        RakNet::RakPeer::RequestedConnectionStruct *const *input,
        const char *file,
        unsigned int line)
{
  __int64 allocation_size; // rbx
  RakNet::RakPeer::RequestedConnectionStruct *v6; // rax
  RakNet::RakPeer::RequestedConnectionStruct **array; // rcx
  __int64 tail; // rdx
  unsigned int v9; // r14d
  signed int v10; // r12d
  size_t v11; // rdi
  RakNet::RakPeer::RequestedConnectionStruct **v12; // rbp
  RakNet::RakPeer::RequestedConnectionStruct **v13; // rdi
  __int64 v14; // rsi
  RakNet::RakPeer::RequestedConnectionStruct **v15; // rax
  unsigned int v16; // ecx

  allocation_size = this->allocation_size;
  if ( !this->allocation_size )
  {
    v15 = (RakNet::RakPeer::RequestedConnectionStruct **)operator new[](0x80u);
    this->array = v15;
    *(_QWORD *)&this->head = 0x100000000LL;
    *v15 = *input;
    this->allocation_size = 16;
    return;
  }
  v6 = *input;
  array = this->array;
  tail = this->tail;
  v9 = tail + 1;
  this->tail = tail + 1;
  array[tail] = v6;
  if ( (_DWORD)tail + 1 == (_DWORD)allocation_size )
  {
    this->tail = 0;
    v9 = 0;
  }
  if ( v9 == this->head )
  {
    v10 = 2 * allocation_size;
    if ( 2 * (_DWORD)allocation_size )
    {
      v11 = -1;
      if ( is_mul_ok(8u, v10) )
        v11 = 8LL * v10;
      v12 = (RakNet::RakPeer::RequestedConnectionStruct **)operator new[](v11);
      v13 = this->array;
      if ( (_DWORD)allocation_size == 1 )
      {
        v14 = 0;
      }
      else
      {
        v14 = 0;
        v16 = v9;
        do
        {
          v12[v14] = v13[v16 % (unsigned int)allocation_size];
          v12[v14 + 1] = v13[(v16 + 1) % (unsigned int)allocation_size];
          v14 += 2;
          v16 += 2;
        }
        while ( allocation_size - (allocation_size & 1) != v14 );
        if ( (allocation_size & 1) == 0 )
          goto LABEL_15;
      }
      v12[v14] = v13[((unsigned int)v14 + v9) % (unsigned int)allocation_size];
LABEL_15:
      this->head = 0;
      this->tail = allocation_size;
      this->allocation_size = v10;
      operator delete[](v13);
      this->array = v12;
    }
  }
}


// Address: 0xe96390 | Name: _ZN14DataStructures5QueueIPN6RakNet7RakPeer21BufferedCommandStructEE4PushERKS4_PKcj
void __fastcall DataStructures::Queue<RakNet::RakPeer::BufferedCommandStruct *>::Push(
        DataStructures::Queue<RakNet::RakPeer::BufferedCommandStruct *> *this,
        RakNet::RakPeer::BufferedCommandStruct *const *input,
        const char *file,
        unsigned int line)
{
  __int64 allocation_size; // rbx
  RakNet::RakPeer::BufferedCommandStruct *v6; // rax
  RakNet::RakPeer::BufferedCommandStruct **array; // rcx
  __int64 tail; // rdx
  unsigned int v9; // r14d
  signed int v10; // r12d
  size_t v11; // rdi
  RakNet::RakPeer::BufferedCommandStruct **v12; // rbp
  RakNet::RakPeer::BufferedCommandStruct **v13; // rdi
  __int64 v14; // rsi
  RakNet::RakPeer::BufferedCommandStruct **v15; // rax
  unsigned int v16; // ecx

  allocation_size = this->allocation_size;
  if ( !this->allocation_size )
  {
    v15 = (RakNet::RakPeer::BufferedCommandStruct **)operator new[](0x80u);
    this->array = v15;
    *(_QWORD *)&this->head = 0x100000000LL;
    *v15 = *input;
    this->allocation_size = 16;
    return;
  }
  v6 = *input;
  array = this->array;
  tail = this->tail;
  v9 = tail + 1;
  this->tail = tail + 1;
  array[tail] = v6;
  if ( (_DWORD)tail + 1 == (_DWORD)allocation_size )
  {
    this->tail = 0;
    v9 = 0;
  }
  if ( v9 == this->head )
  {
    v10 = 2 * allocation_size;
    if ( 2 * (_DWORD)allocation_size )
    {
      v11 = -1;
      if ( is_mul_ok(8u, v10) )
        v11 = 8LL * v10;
      v12 = (RakNet::RakPeer::BufferedCommandStruct **)operator new[](v11);
      v13 = this->array;
      if ( (_DWORD)allocation_size == 1 )
      {
        v14 = 0;
      }
      else
      {
        v14 = 0;
        v16 = v9;
        do
        {
          v12[v14] = v13[v16 % (unsigned int)allocation_size];
          v12[v14 + 1] = v13[(v16 + 1) % (unsigned int)allocation_size];
          v14 += 2;
          v16 += 2;
        }
        while ( allocation_size - (allocation_size & 1) != v14 );
        if ( (allocation_size & 1) == 0 )
          goto LABEL_15;
      }
      v12[v14] = v13[((unsigned int)v14 + v9) % (unsigned int)allocation_size];
LABEL_15:
      this->head = 0;
      this->tail = allocation_size;
      this->allocation_size = v10;
      operator delete[](v13);
      this->array = v12;
    }
  }
}


// Address: 0xe96a60 | Name: _ZN14DataStructures5QueueIPN6RakNet7RakPeer17SocketQueryOutputEE4PushERKS4_PKcj
void __fastcall DataStructures::Queue<RakNet::RakPeer::SocketQueryOutput *>::Push(
        DataStructures::Queue<RakNet::RakPeer::SocketQueryOutput *> *this,
        RakNet::RakPeer::SocketQueryOutput *const *input,
        const char *file,
        unsigned int line)
{
  __int64 allocation_size; // rbx
  RakNet::RakPeer::SocketQueryOutput *v6; // rax
  RakNet::RakPeer::SocketQueryOutput **array; // rcx
  __int64 tail; // rdx
  unsigned int v9; // r14d
  signed int v10; // r12d
  size_t v11; // rdi
  RakNet::RakPeer::SocketQueryOutput **v12; // rbp
  RakNet::RakPeer::SocketQueryOutput **v13; // rdi
  __int64 v14; // rsi
  RakNet::RakPeer::SocketQueryOutput **v15; // rax
  unsigned int v16; // ecx

  allocation_size = this->allocation_size;
  if ( !this->allocation_size )
  {
    v15 = (RakNet::RakPeer::SocketQueryOutput **)operator new[](0x80u);
    this->array = v15;
    *(_QWORD *)&this->head = 0x100000000LL;
    *v15 = *input;
    this->allocation_size = 16;
    return;
  }
  v6 = *input;
  array = this->array;
  tail = this->tail;
  v9 = tail + 1;
  this->tail = tail + 1;
  array[tail] = v6;
  if ( (_DWORD)tail + 1 == (_DWORD)allocation_size )
  {
    this->tail = 0;
    v9 = 0;
  }
  if ( v9 == this->head )
  {
    v10 = 2 * allocation_size;
    if ( 2 * (_DWORD)allocation_size )
    {
      v11 = -1;
      if ( is_mul_ok(8u, v10) )
        v11 = 8LL * v10;
      v12 = (RakNet::RakPeer::SocketQueryOutput **)operator new[](v11);
      v13 = this->array;
      if ( (_DWORD)allocation_size == 1 )
      {
        v14 = 0;
      }
      else
      {
        v14 = 0;
        v16 = v9;
        do
        {
          v12[v14] = v13[v16 % (unsigned int)allocation_size];
          v12[v14 + 1] = v13[(v16 + 1) % (unsigned int)allocation_size];
          v14 += 2;
          v16 += 2;
        }
        while ( allocation_size - (allocation_size & 1) != v14 );
        if ( (allocation_size & 1) == 0 )
          goto LABEL_15;
      }
      v12[v14] = v13[((unsigned int)v14 + v9) % (unsigned int)allocation_size];
LABEL_15:
      this->head = 0;
      this->tail = allocation_size;
      this->allocation_size = v10;
      operator delete[](v13);
      this->array = v12;
    }
  }
}


// Address: 0xe96dc0 | Name: _ZN14DataStructures5QueueIPN6RakNet7RakPeer14RecvFromStructEE4PushERKS4_PKcj
void __fastcall DataStructures::Queue<RakNet::RakPeer::RecvFromStruct *>::Push(
        DataStructures::Queue<RakNet::RakPeer::RecvFromStruct *> *this,
        RakNet::RakPeer::RecvFromStruct *const *input,
        const char *file,
        unsigned int line)
{
  __int64 allocation_size; // rbx
  RakNet::RakPeer::RecvFromStruct *v6; // rax
  RakNet::RakPeer::RecvFromStruct **array; // rcx
  __int64 tail; // rdx
  unsigned int v9; // r14d
  signed int v10; // r12d
  size_t v11; // rdi
  RakNet::RakPeer::RecvFromStruct **v12; // rbp
  RakNet::RakPeer::RecvFromStruct **v13; // rdi
  __int64 v14; // rsi
  RakNet::RakPeer::RecvFromStruct **v15; // rax
  unsigned int v16; // ecx

  allocation_size = this->allocation_size;
  if ( !this->allocation_size )
  {
    v15 = (RakNet::RakPeer::RecvFromStruct **)operator new[](0x80u);
    this->array = v15;
    *(_QWORD *)&this->head = 0x100000000LL;
    *v15 = *input;
    this->allocation_size = 16;
    return;
  }
  v6 = *input;
  array = this->array;
  tail = this->tail;
  v9 = tail + 1;
  this->tail = tail + 1;
  array[tail] = v6;
  if ( (_DWORD)tail + 1 == (_DWORD)allocation_size )
  {
    this->tail = 0;
    v9 = 0;
  }
  if ( v9 == this->head )
  {
    v10 = 2 * allocation_size;
    if ( 2 * (_DWORD)allocation_size )
    {
      v11 = -1;
      if ( is_mul_ok(8u, v10) )
        v11 = 8LL * v10;
      v12 = (RakNet::RakPeer::RecvFromStruct **)operator new[](v11);
      v13 = this->array;
      if ( (_DWORD)allocation_size == 1 )
      {
        v14 = 0;
      }
      else
      {
        v14 = 0;
        v16 = v9;
        do
        {
          v12[v14] = v13[v16 % (unsigned int)allocation_size];
          v12[v14 + 1] = v13[(v16 + 1) % (unsigned int)allocation_size];
          v14 += 2;
          v16 += 2;
        }
        while ( allocation_size - (allocation_size & 1) != v14 );
        if ( (allocation_size & 1) == 0 )
          goto LABEL_15;
      }
      v12[v14] = v13[((unsigned int)v14 + v9) % (unsigned int)allocation_size];
LABEL_15:
      this->head = 0;
      this->tail = allocation_size;
      this->allocation_size = v10;
      operator delete[](v13);
      this->array = v12;
    }
  }
}


// Address: 0xe99960 | Name: _ZN14DataStructures5QueueIN6RakNet13SystemAddressEE4PushERKS2_PKcj
void __fastcall DataStructures::Queue<RakNet::SystemAddress>::Push(
        DataStructures::Queue<RakNet::SystemAddress> *this,
        const RakNet::SystemAddress *input,
        const char *file,
        unsigned int line)
{
  __int64 tail; // rdi
  unsigned int v6; // ecx
  unsigned int allocation_size; // eax
  int v8; // eax
  __int64 v9; // r15
  __int64 v10; // rax
  unsigned __int64 v11; // kr00_8
  size_t v12; // rdi
  RakNet::SystemAddress *v13; // r14
  __int64 v14; // r15
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rbx
  RakNet::SystemAddress *v18; // r15
  RakNet::SystemAddress *v19; // r15

  if ( this->allocation_size )
  {
    tail = this->tail;
    this->tail = tail + 1;
    RakNet::SystemAddress::operator=(&this->array[tail], input);
    v6 = this->tail;
    allocation_size = this->allocation_size;
    if ( v6 == allocation_size )
    {
      this->tail = 0;
      v6 = 0;
    }
    if ( v6 == this->head )
    {
      v8 = 2 * allocation_size;
      if ( v8 )
      {
        v9 = v8;
        v11 = v8;
        v10 = 32LL * v8;
        v12 = -1;
        if ( is_mul_ok(0x20u, v11) )
          v12 = v10;
        v13 = (RakNet::SystemAddress *)operator new[](v12);
        v14 = 32 * v9;
        v15 = 0;
        do
        {
          RakNet::SystemAddress::SystemAddress(&v13[v15 / 0x20]);
          v15 += 32LL;
        }
        while ( v14 != v15 );
        LODWORD(v16) = this->allocation_size;
        if ( (_DWORD)v16 )
        {
          v17 = 0;
          v18 = v13;
          do
          {
            RakNet::SystemAddress::operator=(v18, &this->array[((int)v17++ + this->head) % (unsigned int)v16]);
            v16 = this->allocation_size;
            ++v18;
          }
          while ( v17 < v16 );
        }
        else
        {
          LODWORD(v16) = 0;
        }
        this->head = 0;
        this->tail = v16;
        this->allocation_size = 2 * v16;
        if ( this->array )
          operator delete[](this->array);
        this->array = v13;
      }
    }
  }
  else
  {
    v19 = (RakNet::SystemAddress *)operator new[](0x200u);
    RakNet::SystemAddress::SystemAddress(v19);
    RakNet::SystemAddress::SystemAddress(v19 + 1);
    RakNet::SystemAddress::SystemAddress(v19 + 2);
    RakNet::SystemAddress::SystemAddress(v19 + 3);
    RakNet::SystemAddress::SystemAddress(v19 + 4);
    RakNet::SystemAddress::SystemAddress(v19 + 5);
    RakNet::SystemAddress::SystemAddress(v19 + 6);
    RakNet::SystemAddress::SystemAddress(v19 + 7);
    RakNet::SystemAddress::SystemAddress(v19 + 8);
    RakNet::SystemAddress::SystemAddress(v19 + 9);
    RakNet::SystemAddress::SystemAddress(v19 + 10);
    RakNet::SystemAddress::SystemAddress(v19 + 11);
    RakNet::SystemAddress::SystemAddress(v19 + 12);
    RakNet::SystemAddress::SystemAddress(v19 + 13);
    RakNet::SystemAddress::SystemAddress(v19 + 14);
    RakNet::SystemAddress::SystemAddress(v19 + 15);
    this->array = v19;
    *(_QWORD *)&this->head = 0x100000000LL;
    RakNet::SystemAddress::operator=(v19, input);
    this->allocation_size = 16;
  }
}


// Address: 0xea2500 | Name: _ZN14DataStructures5QueueImE4PushERKmPKcj
void __fastcall DataStructures::Queue<unsigned long>::Push(
        DataStructures::Queue<unsigned long> *this,
        const unsigned __int64 *input,
        const char *file,
        unsigned int line)
{
  __int64 allocation_size; // rbx
  unsigned __int64 v6; // rax
  unsigned __int64 *array; // r12
  __int64 tail; // rcx
  unsigned int v9; // r15d
  signed int v10; // r13d
  size_t v11; // rdi
  unsigned __int64 *v12; // rbp
  __int64 v13; // rsi
  unsigned __int64 *v14; // rax
  unsigned int v15; // ecx

  allocation_size = this->allocation_size;
  if ( !this->allocation_size )
  {
    v14 = (unsigned __int64 *)operator new[](0x80u);
    this->array = v14;
    *(_QWORD *)&this->head = 0x100000000LL;
    *v14 = *input;
    this->allocation_size = 16;
    return;
  }
  v6 = *input;
  array = this->array;
  tail = this->tail;
  v9 = tail + 1;
  this->tail = tail + 1;
  array[tail] = v6;
  if ( (_DWORD)tail + 1 == (_DWORD)allocation_size )
  {
    this->tail = 0;
    v9 = 0;
  }
  if ( v9 == this->head )
  {
    v10 = 2 * allocation_size;
    if ( 2 * (_DWORD)allocation_size )
    {
      v11 = -1;
      if ( is_mul_ok(8u, v10) )
        v11 = 8LL * v10;
      v12 = (unsigned __int64 *)operator new[](v11);
      if ( (_DWORD)allocation_size == 1 )
      {
        v13 = 0;
      }
      else
      {
        v13 = 0;
        v15 = v9;
        do
        {
          v12[v13] = array[v15 % (unsigned int)allocation_size];
          v12[v13 + 1] = array[(v15 + 1) % (unsigned int)allocation_size];
          v13 += 2;
          v15 += 2;
        }
        while ( allocation_size - (allocation_size & 1) != v13 );
        if ( (allocation_size & 1) == 0 )
          goto LABEL_15;
      }
      v12[v13] = array[((unsigned int)v13 + v9) % (unsigned int)allocation_size];
LABEL_15:
      this->head = 0;
      this->tail = allocation_size;
      this->allocation_size = v10;
      operator delete[](array);
      this->array = v12;
    }
  }
}


// Address: 0xeaef90 | Name: _ZN14DataStructures5QueueIN6RakNet13SystemAddressEED2Ev
void __fastcall DataStructures::Queue<RakNet::SystemAddress>::~Queue(
        DataStructures::Queue<RakNet::SystemAddress> *this)
{
  RakNet::SystemAddress *array; // rdi

  if ( this->allocation_size )
  {
    array = this->array;
    if ( array )
      operator delete[](array);
  }
}


// Address: 0xeaf310 | Name: _ZN14DataStructures5QueueIPN6RakNet6PacketEED2Ev
void __fastcall DataStructures::Queue<RakNet::Packet *>::~Queue(DataStructures::Queue<RakNet::Packet *> *this)
{
  RakNet::Packet **array; // rdi

  if ( this->allocation_size )
  {
    array = this->array;
    if ( array )
      operator delete[](array);
  }
}


// Address: 0xeafd60 | Name: _ZN14DataStructures5QueueIPN6RakNet13SystemAddressEE4PushERKS3_PKcj
void __fastcall DataStructures::Queue<RakNet::SystemAddress *>::Push(
        DataStructures::Queue<RakNet::SystemAddress *> *this,
        RakNet::SystemAddress *const *input,
        const char *file,
        unsigned int line)
{
  __int64 allocation_size; // rbx
  RakNet::SystemAddress *v6; // rax
  RakNet::SystemAddress **array; // rcx
  __int64 tail; // rdx
  unsigned int v9; // r14d
  signed int v10; // r12d
  size_t v11; // rdi
  RakNet::SystemAddress **v12; // rbp
  RakNet::SystemAddress **v13; // rdi
  __int64 v14; // rsi
  RakNet::SystemAddress **v15; // rax
  unsigned int v16; // ecx

  allocation_size = this->allocation_size;
  if ( !this->allocation_size )
  {
    v15 = (RakNet::SystemAddress **)operator new[](0x80u);
    this->array = v15;
    *(_QWORD *)&this->head = 0x100000000LL;
    *v15 = *input;
    this->allocation_size = 16;
    return;
  }
  v6 = *input;
  array = this->array;
  tail = this->tail;
  v9 = tail + 1;
  this->tail = tail + 1;
  array[tail] = v6;
  if ( (_DWORD)tail + 1 == (_DWORD)allocation_size )
  {
    this->tail = 0;
    v9 = 0;
  }
  if ( v9 == this->head )
  {
    v10 = 2 * allocation_size;
    if ( 2 * (_DWORD)allocation_size )
    {
      v11 = -1;
      if ( is_mul_ok(8u, v10) )
        v11 = 8LL * v10;
      v12 = (RakNet::SystemAddress **)operator new[](v11);
      v13 = this->array;
      if ( (_DWORD)allocation_size == 1 )
      {
        v14 = 0;
      }
      else
      {
        v14 = 0;
        v16 = v9;
        do
        {
          v12[v14] = v13[v16 % (unsigned int)allocation_size];
          v12[v14 + 1] = v13[(v16 + 1) % (unsigned int)allocation_size];
          v14 += 2;
          v16 += 2;
        }
        while ( allocation_size - (allocation_size & 1) != v14 );
        if ( (allocation_size & 1) == 0 )
          goto LABEL_15;
      }
      v12[v14] = v13[((unsigned int)v14 + v9) % (unsigned int)allocation_size];
LABEL_15:
      this->head = 0;
      this->tail = allocation_size;
      this->allocation_size = v10;
      operator delete[](v13);
      this->array = v12;
    }
  }
}


