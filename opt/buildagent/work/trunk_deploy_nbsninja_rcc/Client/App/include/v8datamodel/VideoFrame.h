// Address: 0x1c31110 | Name: _ZN3RBX8VideoJobD0Ev
void __fastcall RBX::VideoJob::~VideoJob(RBX::VideoJob *this)
{
  RBX::TaskScheduler::Job::~Job(this);
  operator delete(this);
}


