// Address: 0xf1de10 | Name: _ZN3RBX23UnboundedCircularBufferIN5boost8functionIFvvEEEE4growEm
void __fastcall RBX::UnboundedCircularBuffer<boost::function<void ()(void)>>::grow(
        RBX::UnboundedCircularBuffer<boost::function<void ()> > *this,
        size_t needCapacity)
{
  size_t i; // r13
  uint8_t *v3; // rax
  uint8_t *v4; // r14
  unsigned __int64 v5; // rbp
  boost::function0<void>_0 *v6; // r12
  boost::function0<void>_0 *v7; // rbx
  boost::detail::function::vtable_base *vtable; // rax
  void (__fastcall *v9)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax

  for ( i = this->itemCapacity; i < needCapacity; i = (3 * i) >> 1 )
    ;
  v3 = (uint8_t *)RBX::Memory::allocate(32 * i);
  v4 = v3;
  if ( this->itemCount )
  {
    v5 = 0;
    v6 = (boost::function0<void>_0 *)v3;
    do
    {
      v7 = (boost::function0<void>_0 *)&this->buffer[32 * ((v5 + this->read) % this->itemCapacity)];
      v6->vtable = 0;
      boost::function0<void>::move_assign(v6, v7);
      vtable = v7->vtable;
      if ( v7->vtable )
      {
        if ( ((unsigned __int8)vtable & 1) == 0 )
        {
          v9 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v9 )
            v9(&v7->functor, &v7->functor, 2);
        }
        v7->vtable = 0;
      }
      ++v5;
      ++v6;
    }
    while ( v5 < this->itemCount );
  }
  RBX::Memory::deallocate(this->buffer);
  this->read = 0;
  this->itemCapacity = i;
  this->buffer = v4;
}


// Address: 0x27bf0e0 | Name: _ZN3RBX23UnboundedCircularBufferIN5boost8functionIFvvEEEED2Ev
void __fastcall RBX::UnboundedCircularBuffer<boost::function<void ()(void)>>::~UnboundedCircularBuffer(
        RBX::UnboundedCircularBuffer<boost::function<void ()> > *this)
{
  size_t read; // rtt
  boost::function0<void>_0 *v2; // rbx
  boost::detail::function::vtable_base *vtable; // rax
  void (__fastcall *v4)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  size_t itemCount; // rcx
  void (__fastcall *v6)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function0<void>_0 v7; // [rsp+8h] [rbp-40h] BYREF

  if ( this->itemCount )
  {
    do
    {
      read = this->read;
      v2 = (boost::function0<void>_0 *)&this->buffer[32 * (read % this->itemCapacity)];
      this->read = (read + 1) % this->itemCapacity;
      v7.vtable = 0;
      boost::function0<void>::move_assign(&v7, v2);
      vtable = v2->vtable;
      if ( v2->vtable )
      {
        if ( ((unsigned __int8)vtable & 1) == 0 )
        {
          v4 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v4 )
            v4(&v2->functor, &v2->functor, 2);
        }
        v2->vtable = 0;
      }
      itemCount = this->itemCount - 1;
      this->itemCount = itemCount;
      if ( v7.vtable )
      {
        if ( ((__int64)v7.vtable & 1) == 0 )
        {
          v6 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v7.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v6 )
          {
            v6(&v7.functor, &v7.functor, 2);
            itemCount = this->itemCount;
          }
        }
        v7.vtable = 0;
      }
    }
    while ( itemCount );
  }
  RBX::Memory::deallocate(this->buffer);
}


