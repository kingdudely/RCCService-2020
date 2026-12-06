// Address: 0xfa0f00 | Name: _ZN3RBX7Network19DeserializedTagItemD0Ev
// Alternative name is 'j__ZdlPv_197'
// attributes: thunk
void __fastcall RBX::Network::DeserializedTagItem::~DeserializedTagItem(RBX::Network::DeserializedTagItem *this)
{
  operator delete(this);
}


// Address: 0xfa0f10 | Name: _ZN3RBX7Network10Replicator7TagItemD2Ev
void __fastcall RBX::Network::Replicator::TagItem::~TagItem(RBX::Network::Replicator::TagItem *this)
{
  boost::detail::function::vtable_base *vtable; // rax
  void (__fastcall *v2)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax

  this->_vptr$Item = (int (**)(void))off_28870F8;
  vtable = this->readyCallback.vtable;
  if ( vtable )
  {
    if ( ((unsigned __int8)vtable & 1) == 0 )
    {
      v2 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v2 )
        v2(&this->readyCallback.functor, &this->readyCallback.functor, 2);
    }
    this->readyCallback.vtable = 0;
  }
}


// Address: 0xfa0f60 | Name: _ZN3RBX7Network10Replicator7TagItemD0Ev
void __fastcall RBX::Network::Replicator::TagItem::~TagItem(RBX::Network::Replicator::TagItem *this)
{
  boost::detail::function::vtable_base *vtable; // rax
  void (__fastcall *v2)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax

  this->_vptr$Item = (int (**)(void))off_28870F8;
  vtable = this->readyCallback.vtable;
  if ( vtable )
  {
    if ( ((unsigned __int8)vtable & 1) == 0 )
    {
      v2 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v2 )
        v2(&this->readyCallback.functor, &this->readyCallback.functor, 2);
    }
  }
  operator delete(this);
}


