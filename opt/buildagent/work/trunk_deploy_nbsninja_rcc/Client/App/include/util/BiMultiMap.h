// Address: 0x1e58220 | Name: _ZN3RBX10BiMultiMapIPNS_9PrimitiveEPNS_5JointEE10removePairERKS2_RKS4_
void __fastcall RBX::BiMultiMap<RBX::Primitive *,RBX::Joint *>::removePair(
        RBX::BiMultiMap<RBX::Primitive *,RBX::Joint *> *this,
        RBX::Primitive *const *left,
        RBX::Joint *const *right)
{
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // r9
  std::__tree_node_base<void *> *v5; // rdi
  RBX::Primitive *v6; // rsi
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v7; // rcx
  std::__tree_node_base<void *> *v8; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *> *v9; // rax
  __int64 v10; // rbx
  bool v11; // zf
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v12; // rbx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v13; // rax
  std::__tree_node_base<void *> *v14; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *> *parent; // rcx
  std::__tree_node_base<void *> **p_left; // rax
  std::__tree_node_base<void *> *v17; // rax

  p_pair1 = &this->internalMap.__tree_.__pair1_;
  v5 = this->internalMap.__tree_.__pair1_.__value_.__left_;
  v6 = *left;
  v7 = p_pair1;
  if ( v5 )
  {
    v7 = p_pair1;
    v8 = v5;
    do
    {
      if ( v8[1].__left_ >= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v6 )
        v7 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v8;
      v8 = (std::__tree_node_base<void *> *)*((_QWORD *)&v8->__left_
                                            + (v8[1].__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v6));
    }
    while ( v8 );
  }
  while ( 1 )
  {
    v12 = v7;
    v13 = p_pair1;
    if ( v5 )
    {
      v13 = p_pair1;
      v14 = v5;
      do
      {
        if ( (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v6 < v14[1].__left_ )
          v13 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v14;
        v14 = (std::__tree_node_base<void *> *)*((_QWORD *)&v14->__left_
                                               + ((std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v6 >= v14[1].__left_));
      }
      while ( v14 );
    }
    if ( v12 == v13 )
      break;
    v9 = v12[1].__value_.__left_;
    if ( v12[5].__value_.__left_ == (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*right )
    {
      if ( v9 )
      {
        do
        {
          parent = v9;
          v9 = v9->__left_;
        }
        while ( v9 );
      }
      else
      {
        parent = v12[2].__value_.__left_;
        if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)parent->__left_ != v12 )
        {
          p_left = &v12[2].__value_.__left_;
          do
          {
            v17 = *p_left;
            parent = v17->__parent_;
            v11 = parent->__left_ == v17;
            p_left = (std::__tree_node_base<void *> **)&v17->__parent_;
          }
          while ( !v11 );
        }
      }
      if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)this->internalMap.__tree_.__begin_node_ == v12 )
        this->internalMap.__tree_.__begin_node_ = parent;
      --this->internalMap.__tree_.__pair3_.__value_;
      std::__tree_remove<std::__tree_node_base<void *> *>(v5, (std::__tree_node_base<void *> *)v12);
      operator delete(v12);
      return;
    }
    if ( v9 )
    {
      do
      {
        v7 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v9;
        v9 = v9->__left_;
      }
      while ( v9 );
    }
    else
    {
      v7 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v12[2].__value_.__left_;
      if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v7->__value_.__left_ != v12 )
      {
        v10 = (__int64)&v12[2];
        do
        {
          v7 = *(std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> **)(*(_QWORD *)v10 + 16LL);
          v11 = v7->__value_.__left_ == *(std::__tree_end_node<std::__tree_node_base<void *> *>::pointer *)v10;
          v10 = *(_QWORD *)v10 + 16LL;
        }
        while ( !v11 );
      }
    }
  }
}


