// Address: 0x1352160 | Name: _ZN3RBX10ThreadPoolD0Ev
void __fastcall RBX::ThreadPool::~ThreadPool(RBX::ThreadPool *this)
{
  RBX::BaseThreadPool::~BaseThreadPool(this);
  operator delete(this);
}


// Address: 0x1352180 | Name: _ZN3RBX18PriorityThreadPoolD0Ev
void __fastcall RBX::PriorityThreadPool::~PriorityThreadPool(RBX::PriorityThreadPool *this)
{
  RBX::BaseThreadPool::~BaseThreadPool(this);
  operator delete(this);
}


