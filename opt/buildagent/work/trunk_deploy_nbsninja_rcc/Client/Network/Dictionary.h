// Address: 0xf6c2b0 | Name: _ZN3RBX7Network18ReceiverDictionaryINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEE7receiveERNS0_13NetworkStreamERS8_NS2_8functionIFvSB_SC_EEE
bool __fastcall RBX::Network::ReceiverDictionary<std::string>::receive(
        RBX::Network::ReceiverDictionary<std::string > *this,
        RBX::Network::NetworkStream *stream,
        std::string *value,
        __int64 a4)
{
  __int64 v4; // rax
  __int64 v9; // rdi
  int v10; // edx
  void *v11; // rcx
  size_t v12; // r8
  const void *v13; // r9
  unsigned __int8 inOutByteArray[33]; // [rsp+1h] [rbp-21h] BYREF

  inOutByteArray[0] = HIBYTE(v4);
  RBX::Network::NetworkStream::ReadBytes(stream, inOutByteArray, 1u);
  if ( inOutByteArray[0] )
  {
    if ( (inOutByteArray[0] & 0x80u) == 0 )
      return RBX::Network::ReceiverDictionary<std::string>::get(this, inOutByteArray[0], value);
    v9 = *(_QWORD *)(a4 + 32);
    if ( v9 )
      (*(void (__fastcall **)(__int64, RBX::Network::NetworkStream *, std::string *))(*(_QWORD *)v9 + 48LL))(
        v9,
        stream,
        value);
    else
      RBX::operator>>(stream, value);
    std::string::operator=((soap *)((char *)this + 24 * (inOutByteArray[0] & 0x7F)), (int)value, v10, v11, v12, v13);
  }
  else
  {
    RBX::Network::ReceiverDictionary<std::string>::setDefault(value);
  }
  return 1;
}


// Address: 0xf717b0 | Name: _ZN3RBX7Network16SenderDictionaryINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEE4sendERNS0_13NetworkStreamERKS8_NS2_8functionIFvSB_SD_EEE
void __fastcall RBX::Network::SenderDictionary<std::string>::send(
        RBX::Network::SenderDictionary<std::string > *this,
        RBX::Network::NetworkStream *stream,
        const std::string *value,
        __int64 a4)
{
  char v7; // bl
  std::pair<std::__tree_iterator<std::__value_type<std::string,unsigned char>,std::__tree_node<std::__value_type<std::string,unsigned char>,void *> *,long>,bool> v8; // rax
  std::__tree_iterator<std::__value_type<std::string,unsigned char>,std::__tree_node<std::__value_type<std::string,unsigned char>,void *> *,long>::__iter_pointer v9; // r13
  bool second; // bp
  int v11; // edx
  std::__tree<std::__value_type<std::string,unsigned char>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned char>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,unsigned char> > >::iterator v12; // rcx
  std::__tree<std::__value_type<std::string,unsigned char>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned char>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,unsigned char> > >::iterator v13; // r8
  std::__tree<std::__value_type<std::string,unsigned char>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned char>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,unsigned char> > >::iterator v14; // r9
  std::__tree<std::__value_type<std::string,unsigned char>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned char>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,unsigned char> > >::iterator v15; // r13
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer parent; // rax
  std::__tree_iterator<std::__value_type<std::string,unsigned char>,std::__tree_node<std::__value_type<std::string,unsigned char>,void *> *,long>::__iter_pointer p_parent; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v19; // rcx
  bool v20; // zf
  __int64 v21; // rdi
  _BYTE v22[16]; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  char v24; // [rsp+18h] [rbp-40h]
  __int64 v25; // [rsp+20h] [rbp-38h]

  if ( RBX::Network::SenderDictionary<std::string>::isDefaultValue(value) )
  {
    v22[0] = 0;
LABEL_11:
    RBX::Network::NetworkStream::writeBytes(stream, v22, 1u);
    return;
  }
  v25 = a4;
  v7 = *((_BYTE *)this + 3096);
  std::string::basic_string(v22, value);
  v24 = v7;
  v8 = std::__tree<std::__value_type<std::string,unsigned char>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned char>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned char>>>::__emplace_unique_key_args<std::string,std::pair<std::string const,unsigned char>>(
         (std::__tree<std::__value_type<std::string,unsigned char>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned char>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,unsigned char> > > *)this,
         (const std::string *)v22,
         (std::pair<const std::string,unsigned char> *)v22);
  v9 = v8.first.__ptr_;
  second = v8.second;
  if ( (v22[0] & 1) != 0 )
    operator delete(ptr);
  if ( !second )
  {
    v22[0] = v9[7].__left_;
    goto LABEL_11;
  }
  v15.__ptr_ = std::__tree<std::__value_type<std::string,unsigned char>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned char>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,unsigned char>>>::find<std::string>(
                 (std::__tree<std::__value_type<std::string,unsigned char>,std::__map_value_compare<std::string,std::__value_type<std::string,unsigned char>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,unsigned char> > > *)this,
                 (RBX::Network::SenderDictionary<std::string > *)((char *)this + 24 * *((int *)this + 774) + 24)).__ptr_;
  if ( v15.__ptr_ != (std::__tree_iterator<std::__value_type<std::string,unsigned char>,std::__tree_node<std::__value_type<std::string,unsigned char>,void *> *,long>::__iter_pointer)((char *)this + 8) )
  {
    left = v15.__ptr_[1].__left_;
    if ( left )
    {
      do
      {
        parent = left;
        left = left->__left_;
      }
      while ( left );
    }
    else
    {
      parent = v15.__ptr_[2].__left_;
      if ( parent->__left_ != v15.__ptr_ )
      {
        p_parent = v15.__ptr_ + 2;
        do
        {
          v19 = p_parent->__left_;
          parent = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v19->__parent_;
          v20 = parent->__left_ == v19;
          p_parent = (std::__tree_iterator<std::__value_type<std::string,unsigned char>,std::__tree_node<std::__value_type<std::string,unsigned char>,void *> *,long>::__iter_pointer)&v19->__parent_;
        }
        while ( !v20 );
      }
    }
    if ( *(std::__tree_iterator<std::__value_type<std::string,unsigned char>,std::__tree_node<std::__value_type<std::string,unsigned char>,void *> *,long>::__iter_pointer *)this == v15.__ptr_ )
      *(_QWORD *)this = parent;
    --*((_QWORD *)this + 2);
    std::__tree_remove<std::__tree_node_base<void *> *>(
      *((std::__tree_node_base<void *> **)this + 1),
      (std::__tree_node_base<void *> *)v15.__ptr_);
    if ( ((__int64)v15.__ptr_[4].__left_ & 1) != 0 )
      operator delete(v15.__ptr_[6].__left_);
    operator delete(v15.__ptr_);
  }
  std::string::operator=(
    (soap *)((char *)this + 24 * *((int *)this + 774) + 24),
    (int)value,
    v11,
    v12.__ptr_,
    (size_t)v13.__ptr_,
    v14.__ptr_);
  v22[0] = *((_BYTE *)this + 3096) | 0x80;
  RBX::Network::NetworkStream::writeBytes(stream, v22, 1u);
  v21 = *(_QWORD *)(v25 + 32);
  if ( v21 )
    (*(void (__fastcall **)(__int64, RBX::Network::NetworkStream *, const std::string *))(*(_QWORD *)v21 + 48LL))(
      v21,
      stream,
      value);
  else
    RBX::Network::NetworkStream::writeString(stream, value);
  *((_DWORD *)this + 774) = *((_DWORD *)this + 774) % 127 + 1;
}


// Address: 0xf719b0 | Name: _ZN3RBX7Network16SenderDictionaryINS_13SystemAddressEE4sendERNS0_13NetworkStreamERKS2_NSt3__18functionIFvS5_S7_EEE
void __fastcall RBX::Network::SenderDictionary<RBX::SystemAddress>::send(
        RBX::Network::SenderDictionary<RBX::SystemAddress> *this,
        RBX::Network::NetworkStream *stream,
        const RBX::SystemAddress *value,
        __int64 a4)
{
  unsigned __int8 nextIndex; // al
  std::pair<std::__tree_iterator<std::__value_type<RBX::SystemAddress,unsigned char>,std::__tree_node<std::__value_type<RBX::SystemAddress,unsigned char>,void *> *,long>,bool> v9; // rax
  __int64 v10; // rax
  __int64 v11; // rdi
  char *v12; // rsi
  char v13; // [rsp+5h] [rbp-33h] BYREF
  char v14; // [rsp+6h] [rbp-32h] BYREF
  char inByteArray; // [rsp+7h] [rbp-31h] BYREF
  std::pair<const RBX::SystemAddress,unsigned char> __args; // [rsp+8h] [rbp-30h] BYREF

  if ( __PAIR64__(value->port, value->binaryAddress) == 0xFFFFFFFFFFFFLL )
  {
    v13 = 0;
    v12 = &v13;
LABEL_9:
    RBX::Network::NetworkStream::writeBytes(stream, v12, 1u);
    return;
  }
  nextIndex = this->nextIndex;
  __args.first = *value;
  __args.second = nextIndex;
  v9 = std::__tree<std::__value_type<RBX::SystemAddress,unsigned char>,std::__map_value_compare<RBX::SystemAddress,std::__value_type<RBX::SystemAddress,unsigned char>,std::less<RBX::SystemAddress>,true>,std::allocator<std::__value_type<RBX::SystemAddress,unsigned char>>>::__emplace_unique_key_args<RBX::SystemAddress,std::pair<RBX::SystemAddress const,unsigned char>>(
         &this->dictionary.__tree_,
         &__args.first,
         &__args);
  if ( !v9.second )
  {
    v14 = BYTE4(v9.first.__ptr_[4].__left_);
    v12 = &v14;
    goto LABEL_9;
  }
  std::__tree<std::__value_type<RBX::SystemAddress,unsigned char>,std::__map_value_compare<RBX::SystemAddress,std::__value_type<RBX::SystemAddress,unsigned char>,std::less<RBX::SystemAddress>,true>,std::allocator<std::__value_type<RBX::SystemAddress,unsigned char>>>::__erase_unique<RBX::SystemAddress>(
    &this->dictionary.__tree_,
    &this->items[this->nextIndex]);
  v10 = this->nextIndex;
  this->items[v10].port = value->port;
  this->items[v10].binaryAddress = value->binaryAddress;
  inByteArray = LOBYTE(this->nextIndex) | 0x80;
  RBX::Network::NetworkStream::writeBytes(stream, &inByteArray, 1u);
  v11 = *(_QWORD *)(a4 + 32);
  if ( v11 )
    (*(void (__fastcall **)(__int64, RBX::Network::NetworkStream *, const RBX::SystemAddress *))(*(_QWORD *)v11 + 48LL))(
      v11,
      stream,
      value);
  else
    RBX::Network::NetworkStream::writeSystemAddress(stream, value);
  this->nextIndex = this->nextIndex % 127 + 1;
}


// Address: 0xf89c20 | Name: _ZN3RBX7Network18ReceiverDictionaryINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEE3getEhRS8_
bool __fastcall RBX::Network::ReceiverDictionary<std::string>::get(
        RBX::Network::ReceiverDictionary<std::string > *this,
        unsigned __int8 id,
        std::string *value)
{
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9
  RBX *exception; // r14

  if ( (id & 0x80u) != 0 )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Receiving id out of range %d", id);
    goto LABEL_6;
  }
  std::string::operator=((soap *)value, (_DWORD)this + 24 * id, (int)value, v3, v4, v5);
  if ( RBX::Network::SenderDictionary<std::string>::isDefaultValue(value) )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Receiving id %d which is mapped to default", id);
LABEL_6:
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  return 1;
}


// Address: 0xf8aae0 | Name: _ZN3RBX7Network18ReceiverDictionaryINS_13SystemAddressEE3getEhRS2_
bool __fastcall RBX::Network::ReceiverDictionary<RBX::SystemAddress>::get(
        RBX::Network::ReceiverDictionary<RBX::SystemAddress> *this,
        unsigned __int8 id,
        RBX::SystemAddress *value)
{
  unsigned int binaryAddress; // eax
  RBX *exception; // r14

  if ( (id & 0x80u) != 0 )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Receiving id out of range %d", id);
    goto LABEL_7;
  }
  value->port = this->dictionary[id].port;
  binaryAddress = this->dictionary[id].binaryAddress;
  value->binaryAddress = binaryAddress;
  if ( binaryAddress == -1 && value->port == 0xFFFF )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Receiving id %d which is mapped to default", id);
LABEL_7:
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  return 1;
}


