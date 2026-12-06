// Address: 0x256ffd0 | Name: _ZN4pplx7details10event_implD2Ev
void __fastcall pplx::details::event_impl::~event_impl(pplx::details::event_impl *this)
{
  std::condition_variable::~condition_variable(&this->_condition);
  std::mutex::~mutex(&this->_lock);
}


// Address: 0x26cebf0 | Name: _ZN4pplx7details15linux_schedulerD2Ev
void __fastcall pplx::details::linux_scheduler::~linux_scheduler(pplx::details::linux_scheduler *this)
{
  ;
}


// Address: 0x26cec00 | Name: _ZN4pplx7details15linux_schedulerD0Ev
// Alternative name is 'j__ZdlPv_2057'
// attributes: thunk
void __fastcall pplx::details::linux_scheduler::~linux_scheduler(pplx::details::linux_scheduler *this)
{
  operator delete(this);
}


