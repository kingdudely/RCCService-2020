// Address: 0x11e07e0 | Name: _ZN3RBX11ScriptStats14stopCollectionERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::ScriptStats::stopCollection(RBX::ScriptStats *this, const std::string *scriptHash)
{
  std::__tree<std::__value_type<std::string,RBX::ScriptStats::StatCollection>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ScriptStats::StatCollection>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ScriptStats::StatCollection> > >::iterator v2; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rbx
  RBX::Time v4; // xmm0_8
  unsigned __int32 v5; // r14d
  unsigned __int32 v6; // esi
  unsigned __int32 v7; // esi
  int left_high; // edx
  __int64 v9; // rcx
  int v10; // eax
  int v11; // edi
  int v12; // ebp
  int v13; // edi
  int v14; // ecx
  int v15; // eax

  v2.__ptr_ = std::__tree<std::__value_type<std::string,RBX::ScriptStats::StatCollection>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ScriptStats::StatCollection>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::ScriptStats::StatCollection>>>::find<std::string>(
                &this->scriptActivityMap.__tree_,
                scriptHash).__ptr_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v2.__ptr_ != &this->scriptActivityMap.__tree_.__pair1_ )
  {
    left = v2.__ptr_[7].__left_;
    v4.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    if ( *(double *)&left[64].__is_black_ != v4.sec )
    {
      *(double *)&left[64].__is_black_ = v4.sec;
      v5 = (int)((v4.sec - *(double *)&left[64].__parent_) * 2048.0);
      v6 = _InterlockedExchange((volatile __int32 *)&left[64], v5);
      if ( v6 < v5 )
      {
        v7 = v6 + 1;
        if ( v7 <= v5 )
        {
          left_high = HIDWORD(left[64].__left_);
          do
          {
            v9 = v7 & 0x7FF;
            v10 = *((char *)&left->__left_ + v9);
            if ( v10 > 0 )
            {
              v11 = v10 & 7;
              if ( (unsigned int)(v10 - 1) >= 7 )
              {
                v12 = v11 - v10;
                do
                {
                  _InterlockedSub((volatile signed __int32 *)&left[64].__right_, 1u);
                  _InterlockedSub((volatile signed __int32 *)&left[64].__right_, 1u);
                  _InterlockedSub((volatile signed __int32 *)&left[64].__right_, 1u);
                  _InterlockedSub((volatile signed __int32 *)&left[64].__right_, 1u);
                  _InterlockedSub((volatile signed __int32 *)&left[64].__right_, 1u);
                  _InterlockedSub((volatile signed __int32 *)&left[64].__right_, 1u);
                  _InterlockedSub((volatile signed __int32 *)&left[64].__right_, 1u);
                  _InterlockedSub((volatile signed __int32 *)&left[64].__right_, 1u);
                  v12 += 8;
                }
                while ( v12 );
              }
              if ( (v10 & 7) != 0 )
              {
                v13 = -v11;
                do
                {
                  _InterlockedSub((volatile signed __int32 *)&left[64].__right_, 1u);
                  ++v13;
                }
                while ( v13 );
              }
            }
            *((_BYTE *)&left->__left_ + v9) = left_high;
            if ( left_high > 0 )
            {
              v14 = (left_high & 7) - left_high;
              if ( (unsigned int)(left_high - 1) >= 7 )
              {
                do
                {
                  _InterlockedAdd((volatile signed __int32 *)&left[64].__right_, 1u);
                  _InterlockedAdd((volatile signed __int32 *)&left[64].__right_, 1u);
                  _InterlockedAdd((volatile signed __int32 *)&left[64].__right_, 1u);
                  _InterlockedAdd((volatile signed __int32 *)&left[64].__right_, 1u);
                  _InterlockedAdd((volatile signed __int32 *)&left[64].__right_, 1u);
                  _InterlockedAdd((volatile signed __int32 *)&left[64].__right_, 1u);
                  _InterlockedAdd((volatile signed __int32 *)&left[64].__right_, 1u);
                  _InterlockedAdd((volatile signed __int32 *)&left[64].__right_, 1u);
                  v14 += 8;
                }
                while ( v14 );
              }
              if ( (left_high & 7) != 0 )
              {
                v15 = -(left_high & 7);
                do
                {
                  _InterlockedAdd((volatile signed __int32 *)&left[64].__right_, 1u);
                  ++v15;
                }
                while ( v15 );
              }
            }
            ++v7;
          }
          while ( v7 <= v5 );
        }
      }
    }
    _InterlockedSub((volatile signed __int32 *)&left[64].__left_ + 1, 1u);
  }
}


// Address: 0x11e0990 | Name: _ZN3RBX11ScriptStats15startCollectionERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEb
void __fastcall RBX::ScriptStats::startCollection(
        RBX::ScriptStats *this,
        const std::string *scriptHash,
        bool firstTime)
{
  std::__tree<std::__value_type<std::string,RBX::ScriptStats::StatCollection>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ScriptStats::StatCollection>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ScriptStats::StatCollection> > >::iterator v4; // r14
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v5; // rbx
  RBX::Time v6; // xmm0_8
  unsigned __int32 v7; // r15d
  unsigned __int32 v8; // esi
  unsigned __int32 v9; // esi
  int v10; // edx
  __int64 v11; // rcx
  int v12; // eax
  int v13; // edi
  int v14; // ebp
  int v15; // edi
  int v16; // ecx
  int v17; // eax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v18; // rbx
  RBX::Time v19; // xmm0_8
  unsigned __int32 v20; // eax
  unsigned __int32 v21; // ecx
  __int64 v22; // rdx
  int v23; // ebp
  int v24; // esi
  int v25; // edi
  int v26; // esi
  __int64 v27; // r15
  __int64 v28; // r14
  volatile signed __int32 *v29; // r13
  std::pair<std::__tree_iterator<std::__value_type<std::string,RBX::ScriptStats::StatCollection>,std::__tree_node<std::__value_type<std::string,RBX::ScriptStats::StatCollection>,void *> *,long>,bool> v30; // rax
  std::__tree_iterator<std::__value_type<std::string,RBX::ScriptStats::StatCollection>,std::__tree_node<std::__value_type<std::string,RBX::ScriptStats::StatCollection>,void *> *,long>::__iter_pointer v31; // r15
  bool second; // bl
  volatile signed __int32 *v33; // rbp
  volatile signed __int32 *v34; // rbp
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rbx
  RBX::Time v36; // xmm0_8
  unsigned __int32 v37; // r14d
  unsigned __int32 v38; // esi
  unsigned __int32 v39; // esi
  int left_high; // edx
  __int64 v41; // rcx
  int v42; // eax
  int v43; // edi
  int v44; // ebp
  int v45; // edi
  int v46; // ecx
  int v47; // eax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v48; // rbx
  RBX::Time v49; // xmm0_8
  unsigned __int32 v50; // eax
  unsigned __int32 v51; // ecx
  __int64 v52; // rdx
  int v53; // ebp
  int v54; // esi
  int v55; // edi
  int v56; // esi
  volatile signed __int32 *v57; // [rsp+8h] [rbp-70h]
  __int64 v58; // [rsp+10h] [rbp-68h] BYREF
  volatile signed __int32 *v59; // [rsp+18h] [rbp-60h]
  void *ptr; // [rsp+20h] [rbp-58h]
  __int64 v61; // [rsp+28h] [rbp-50h]
  volatile signed __int32 *v62; // [rsp+30h] [rbp-48h]
  __int64 v63; // [rsp+38h] [rbp-40h]
  volatile signed __int32 *v64; // [rsp+40h] [rbp-38h]

  v4.__ptr_ = std::__tree<std::__value_type<std::string,RBX::ScriptStats::StatCollection>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ScriptStats::StatCollection>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::ScriptStats::StatCollection>>>::find<std::string>(
                &this->scriptActivityMap.__tree_,
                scriptHash).__ptr_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v4.__ptr_ == &this->scriptActivityMap.__tree_.__pair1_ )
  {
    boost::make_shared<RBX::ActivityMeter<2>>();
    v27 = v58;
    v57 = v59;
    boost::make_shared<RBX::InvocationMeter<2>>();
    v28 = v58;
    v29 = v59;
    std::string::basic_string(&v58, scriptHash);
    v61 = v27;
    v62 = v57;
    if ( v57 )
      _InterlockedAdd(v57 + 2, 1u);
    v63 = v28;
    v64 = v29;
    if ( v29 )
      _InterlockedAdd(v29 + 2, 1u);
    v30 = std::__tree<std::__value_type<std::string,RBX::ScriptStats::StatCollection>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ScriptStats::StatCollection>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::ScriptStats::StatCollection>>>::__emplace_unique_key_args<std::string,std::pair<std::string const,RBX::ScriptStats::StatCollection>>(
            &this->scriptActivityMap.__tree_,
            (const std::string *)&v58,
            (std::pair<const std::string,RBX::ScriptStats::StatCollection> *)&v58);
    v31 = v30.first.__ptr_;
    second = v30.second;
    v33 = v64;
    if ( v64 )
    {
      if ( !_InterlockedSub(v64 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 16LL))(v33);
        if ( !_InterlockedSub(v33 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 24LL))(v33);
      }
    }
    v34 = v62;
    if ( v62 )
    {
      if ( !_InterlockedSub(v62 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 16LL))(v34);
        if ( !_InterlockedSub(v34 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 24LL))(v34);
      }
    }
    if ( (v58 & 1) != 0 )
      operator delete(ptr);
    if ( second )
    {
      left = v31[7].__left_;
      v36.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
      if ( *(double *)&left[64].__is_black_ != v36.sec )
      {
        *(double *)&left[64].__is_black_ = v36.sec;
        v37 = (int)((v36.sec - *(double *)&left[64].__parent_) * 2048.0);
        v38 = _InterlockedExchange((volatile __int32 *)&left[64], v37);
        if ( v38 < v37 )
        {
          v39 = v38 + 1;
          if ( v39 <= v37 )
          {
            left_high = HIDWORD(left[64].__left_);
            do
            {
              v41 = v39 & 0x7FF;
              v42 = *((char *)&left->__left_ + v41);
              if ( v42 > 0 )
              {
                v43 = v42 & 7;
                if ( (unsigned int)(v42 - 1) >= 7 )
                {
                  v44 = v43 - v42;
                  do
                  {
                    _InterlockedSub((volatile signed __int32 *)&left[64].__right_, 1u);
                    _InterlockedSub((volatile signed __int32 *)&left[64].__right_, 1u);
                    _InterlockedSub((volatile signed __int32 *)&left[64].__right_, 1u);
                    _InterlockedSub((volatile signed __int32 *)&left[64].__right_, 1u);
                    _InterlockedSub((volatile signed __int32 *)&left[64].__right_, 1u);
                    _InterlockedSub((volatile signed __int32 *)&left[64].__right_, 1u);
                    _InterlockedSub((volatile signed __int32 *)&left[64].__right_, 1u);
                    _InterlockedSub((volatile signed __int32 *)&left[64].__right_, 1u);
                    v44 += 8;
                  }
                  while ( v44 );
                }
                if ( (v42 & 7) != 0 )
                {
                  v45 = -v43;
                  do
                  {
                    _InterlockedSub((volatile signed __int32 *)&left[64].__right_, 1u);
                    ++v45;
                  }
                  while ( v45 );
                }
              }
              *((_BYTE *)&left->__left_ + v41) = left_high;
              if ( left_high > 0 )
              {
                v46 = (left_high & 7) - left_high;
                if ( (unsigned int)(left_high - 1) >= 7 )
                {
                  do
                  {
                    _InterlockedAdd((volatile signed __int32 *)&left[64].__right_, 1u);
                    _InterlockedAdd((volatile signed __int32 *)&left[64].__right_, 1u);
                    _InterlockedAdd((volatile signed __int32 *)&left[64].__right_, 1u);
                    _InterlockedAdd((volatile signed __int32 *)&left[64].__right_, 1u);
                    _InterlockedAdd((volatile signed __int32 *)&left[64].__right_, 1u);
                    _InterlockedAdd((volatile signed __int32 *)&left[64].__right_, 1u);
                    _InterlockedAdd((volatile signed __int32 *)&left[64].__right_, 1u);
                    _InterlockedAdd((volatile signed __int32 *)&left[64].__right_, 1u);
                    v46 += 8;
                  }
                  while ( v46 );
                }
                if ( (left_high & 7) != 0 )
                {
                  v47 = -(left_high & 7);
                  do
                  {
                    _InterlockedAdd((volatile signed __int32 *)&left[64].__right_, 1u);
                    ++v47;
                  }
                  while ( v47 );
                }
              }
              ++v39;
            }
            while ( v39 <= v37 );
          }
        }
      }
      _InterlockedAdd((volatile signed __int32 *)&left[64].__left_ + 1, 1u);
      if ( firstTime )
      {
        v48 = v31[9].__left_;
        v49.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
        if ( *(double *)&v48[64].__parent_ != v49.sec )
        {
          *(double *)&v48[64].__parent_ = v49.sec;
          v50 = (int)((v49.sec - *(double *)&v48[64].__right_) * 2048.0);
          v51 = _InterlockedExchange((volatile __int32 *)&v48[64], v50);
          if ( v51 < v50 )
          {
            while ( ++v51 <= v50 )
            {
              v52 = v51 & 0x7FF;
              v53 = *((char *)&v48->__left_ + v52);
              if ( v53 > 0 )
              {
                v54 = v53 & 7;
                if ( (unsigned int)(v53 - 1) >= 7 )
                {
                  v55 = v54 - v53;
                  do
                  {
                    _InterlockedSub((volatile signed __int32 *)&v48[64].__left_ + 1, 1u);
                    _InterlockedSub((volatile signed __int32 *)&v48[64].__left_ + 1, 1u);
                    _InterlockedSub((volatile signed __int32 *)&v48[64].__left_ + 1, 1u);
                    _InterlockedSub((volatile signed __int32 *)&v48[64].__left_ + 1, 1u);
                    _InterlockedSub((volatile signed __int32 *)&v48[64].__left_ + 1, 1u);
                    _InterlockedSub((volatile signed __int32 *)&v48[64].__left_ + 1, 1u);
                    _InterlockedSub((volatile signed __int32 *)&v48[64].__left_ + 1, 1u);
                    _InterlockedSub((volatile signed __int32 *)&v48[64].__left_ + 1, 1u);
                    v55 += 8;
                  }
                  while ( v55 );
                }
                if ( (v53 & 7) != 0 )
                {
                  v56 = -v54;
                  do
                  {
                    _InterlockedSub((volatile signed __int32 *)&v48[64].__left_ + 1, 1u);
                    ++v56;
                  }
                  while ( v56 );
                }
              }
              *((_BYTE *)&v48->__left_ + v52) = 0;
            }
          }
          *((_BYTE *)&v48->__left_ + (v50 & 0x7FF)) = 1;
          _InterlockedAdd((volatile signed __int32 *)&v48[64].__left_ + 1, 1u);
        }
      }
    }
    if ( v29 )
    {
      if ( !_InterlockedSub(v29 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 16LL))(v29);
        if ( !_InterlockedSub(v29 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
      }
    }
    if ( v57 )
    {
      if ( !_InterlockedSub(v57 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v57 + 16LL))(v57);
        if ( !_InterlockedSub(v57 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v57 + 24LL))(v57);
      }
    }
  }
  else
  {
    v5 = v4.__ptr_[7].__left_;
    v6.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    if ( *(double *)&v5[64].__is_black_ != v6.sec )
    {
      *(double *)&v5[64].__is_black_ = v6.sec;
      v7 = (int)((v6.sec - *(double *)&v5[64].__parent_) * 2048.0);
      v8 = _InterlockedExchange((volatile __int32 *)&v5[64], v7);
      if ( v8 < v7 )
      {
        v9 = v8 + 1;
        if ( v9 <= v7 )
        {
          v10 = HIDWORD(v5[64].__left_);
          do
          {
            v11 = v9 & 0x7FF;
            v12 = *((char *)&v5->__left_ + v11);
            if ( v12 > 0 )
            {
              v13 = v12 & 7;
              if ( (unsigned int)(v12 - 1) >= 7 )
              {
                v14 = v13 - v12;
                do
                {
                  _InterlockedSub((volatile signed __int32 *)&v5[64].__right_, 1u);
                  _InterlockedSub((volatile signed __int32 *)&v5[64].__right_, 1u);
                  _InterlockedSub((volatile signed __int32 *)&v5[64].__right_, 1u);
                  _InterlockedSub((volatile signed __int32 *)&v5[64].__right_, 1u);
                  _InterlockedSub((volatile signed __int32 *)&v5[64].__right_, 1u);
                  _InterlockedSub((volatile signed __int32 *)&v5[64].__right_, 1u);
                  _InterlockedSub((volatile signed __int32 *)&v5[64].__right_, 1u);
                  _InterlockedSub((volatile signed __int32 *)&v5[64].__right_, 1u);
                  v14 += 8;
                }
                while ( v14 );
              }
              if ( (v12 & 7) != 0 )
              {
                v15 = -v13;
                do
                {
                  _InterlockedSub((volatile signed __int32 *)&v5[64].__right_, 1u);
                  ++v15;
                }
                while ( v15 );
              }
            }
            *((_BYTE *)&v5->__left_ + v11) = v10;
            if ( v10 > 0 )
            {
              v16 = (v10 & 7) - v10;
              if ( (unsigned int)(v10 - 1) >= 7 )
              {
                do
                {
                  _InterlockedAdd((volatile signed __int32 *)&v5[64].__right_, 1u);
                  _InterlockedAdd((volatile signed __int32 *)&v5[64].__right_, 1u);
                  _InterlockedAdd((volatile signed __int32 *)&v5[64].__right_, 1u);
                  _InterlockedAdd((volatile signed __int32 *)&v5[64].__right_, 1u);
                  _InterlockedAdd((volatile signed __int32 *)&v5[64].__right_, 1u);
                  _InterlockedAdd((volatile signed __int32 *)&v5[64].__right_, 1u);
                  _InterlockedAdd((volatile signed __int32 *)&v5[64].__right_, 1u);
                  _InterlockedAdd((volatile signed __int32 *)&v5[64].__right_, 1u);
                  v16 += 8;
                }
                while ( v16 );
              }
              if ( (v10 & 7) != 0 )
              {
                v17 = -(v10 & 7);
                do
                {
                  _InterlockedAdd((volatile signed __int32 *)&v5[64].__right_, 1u);
                  ++v17;
                }
                while ( v17 );
              }
            }
            ++v9;
          }
          while ( v9 <= v7 );
        }
      }
    }
    _InterlockedAdd((volatile signed __int32 *)&v5[64].__left_ + 1, 1u);
    if ( firstTime )
    {
      v18 = v4.__ptr_[9].__left_;
      v19.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
      if ( *(double *)&v18[64].__parent_ != v19.sec )
      {
        *(double *)&v18[64].__parent_ = v19.sec;
        v20 = (int)((v19.sec - *(double *)&v18[64].__right_) * 2048.0);
        v21 = _InterlockedExchange((volatile __int32 *)&v18[64], v20);
        if ( v21 < v20 )
        {
          while ( ++v21 <= v20 )
          {
            v22 = v21 & 0x7FF;
            v23 = *((char *)&v18->__left_ + v22);
            if ( v23 > 0 )
            {
              v24 = v23 & 7;
              if ( (unsigned int)(v23 - 1) >= 7 )
              {
                v25 = v24 - v23;
                do
                {
                  _InterlockedSub((volatile signed __int32 *)&v18[64].__left_ + 1, 1u);
                  _InterlockedSub((volatile signed __int32 *)&v18[64].__left_ + 1, 1u);
                  _InterlockedSub((volatile signed __int32 *)&v18[64].__left_ + 1, 1u);
                  _InterlockedSub((volatile signed __int32 *)&v18[64].__left_ + 1, 1u);
                  _InterlockedSub((volatile signed __int32 *)&v18[64].__left_ + 1, 1u);
                  _InterlockedSub((volatile signed __int32 *)&v18[64].__left_ + 1, 1u);
                  _InterlockedSub((volatile signed __int32 *)&v18[64].__left_ + 1, 1u);
                  _InterlockedSub((volatile signed __int32 *)&v18[64].__left_ + 1, 1u);
                  v25 += 8;
                }
                while ( v25 );
              }
              if ( (v23 & 7) != 0 )
              {
                v26 = -v24;
                do
                {
                  _InterlockedSub((volatile signed __int32 *)&v18[64].__left_ + 1, 1u);
                  ++v26;
                }
                while ( v26 );
              }
            }
            *((_BYTE *)&v18->__left_ + v22) = 0;
          }
        }
        *((_BYTE *)&v18->__left_ + (v20 & 0x7FF)) = 1;
        _InterlockedAdd((volatile signed __int32 *)&v18[64].__left_ + 1, 1u);
      }
    }
  }
}


// Address: 0x11e1170 | Name: _ZN3RBX11ScriptStats19scriptResumeStartedERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::ScriptStats::scriptResumeStarted(RBX::ScriptStats *this, const std::string *scriptHash)
{
  unsigned __int64 value; // rax
  std::__split_buffer<std::string *>::pointer *p_begin; // r15
  std::__tree<std::__value_type<std::string,RBX::ScriptStats::StatCollection>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ScriptStats::StatCollection>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ScriptStats::StatCollection> > >::iterator v6; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rbx
  RBX::Time v8; // xmm0_8
  unsigned __int32 v9; // r13d
  unsigned __int32 v10; // esi
  unsigned __int32 v11; // esi
  int left_high; // edx
  __int64 v13; // rcx
  int v14; // eax
  int v15; // edi
  int v16; // ebp
  int v17; // edi
  int v18; // ecx
  int v19; // eax
  std::__split_buffer<std::string *>::pointer begin; // rsi
  std::__split_buffer<std::string *>::pointer end; // rax
  char *v22; // rdx
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rdi

  value = this->scriptStack.c.__size_.__value_;
  if ( value )
  {
    p_begin = &this->scriptStack.c.__map_.__begin_;
    v6.__ptr_ = std::__tree<std::__value_type<std::string,RBX::ScriptStats::StatCollection>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ScriptStats::StatCollection>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::ScriptStats::StatCollection>>>::find<std::string>(
                  &this->scriptActivityMap.__tree_,
                  (const std::string *)((char *)this->scriptStack.c.__map_.__begin_[(value
                                                                                   + this->scriptStack.c.__start_
                                                                                   - 1)
                                                                                  / 0xAA]
                                      + 24 * ((value + this->scriptStack.c.__start_ - 1) % 0xAA))).__ptr_;
    if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v6.__ptr_ != &this->scriptActivityMap.__tree_.__pair1_ )
    {
      left = v6.__ptr_[7].__left_;
      v8.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
      if ( *(double *)&left[64].__is_black_ != v8.sec )
      {
        *(double *)&left[64].__is_black_ = v8.sec;
        v9 = (int)((v8.sec - *(double *)&left[64].__parent_) * 2048.0);
        v10 = _InterlockedExchange((volatile __int32 *)&left[64], v9);
        if ( v10 < v9 )
        {
          v11 = v10 + 1;
          if ( v11 <= v9 )
          {
            left_high = HIDWORD(left[64].__left_);
            do
            {
              v13 = v11 & 0x7FF;
              v14 = *((char *)&left->__left_ + v13);
              if ( v14 > 0 )
              {
                v15 = v14 & 7;
                if ( (unsigned int)(v14 - 1) >= 7 )
                {
                  v16 = v15 - v14;
                  do
                  {
                    _InterlockedSub((volatile signed __int32 *)&left[64].__right_, 1u);
                    _InterlockedSub((volatile signed __int32 *)&left[64].__right_, 1u);
                    _InterlockedSub((volatile signed __int32 *)&left[64].__right_, 1u);
                    _InterlockedSub((volatile signed __int32 *)&left[64].__right_, 1u);
                    _InterlockedSub((volatile signed __int32 *)&left[64].__right_, 1u);
                    _InterlockedSub((volatile signed __int32 *)&left[64].__right_, 1u);
                    _InterlockedSub((volatile signed __int32 *)&left[64].__right_, 1u);
                    _InterlockedSub((volatile signed __int32 *)&left[64].__right_, 1u);
                    v16 += 8;
                  }
                  while ( v16 );
                }
                if ( (v14 & 7) != 0 )
                {
                  v17 = -v15;
                  do
                  {
                    _InterlockedSub((volatile signed __int32 *)&left[64].__right_, 1u);
                    ++v17;
                  }
                  while ( v17 );
                }
              }
              *((_BYTE *)&left->__left_ + v13) = left_high;
              if ( left_high > 0 )
              {
                v18 = (left_high & 7) - left_high;
                if ( (unsigned int)(left_high - 1) >= 7 )
                {
                  do
                  {
                    _InterlockedAdd((volatile signed __int32 *)&left[64].__right_, 1u);
                    _InterlockedAdd((volatile signed __int32 *)&left[64].__right_, 1u);
                    _InterlockedAdd((volatile signed __int32 *)&left[64].__right_, 1u);
                    _InterlockedAdd((volatile signed __int32 *)&left[64].__right_, 1u);
                    _InterlockedAdd((volatile signed __int32 *)&left[64].__right_, 1u);
                    _InterlockedAdd((volatile signed __int32 *)&left[64].__right_, 1u);
                    _InterlockedAdd((volatile signed __int32 *)&left[64].__right_, 1u);
                    _InterlockedAdd((volatile signed __int32 *)&left[64].__right_, 1u);
                    v18 += 8;
                  }
                  while ( v18 );
                }
                if ( (left_high & 7) != 0 )
                {
                  v19 = -(left_high & 7);
                  do
                  {
                    _InterlockedAdd((volatile signed __int32 *)&left[64].__right_, 1u);
                    ++v19;
                  }
                  while ( v19 );
                }
              }
              ++v11;
            }
            while ( v11 <= v9 );
          }
        }
      }
      _InterlockedSub((volatile signed __int32 *)&left[64].__left_ + 1, 1u);
    }
  }
  else
  {
    p_begin = &this->scriptStack.c.__map_.__begin_;
  }
  RBX::ScriptStats::startCollection(this, scriptHash, 1);
  begin = *p_begin;
  end = this->scriptStack.c.__map_.__end_;
  v22 = (char *)(170 * (end - *p_begin) - 1);
  if ( end == *p_begin )
    v22 = (char *)((char *)this->scriptStack.c.__map_.__end_ - (char *)*p_begin);
  v23 = this->scriptStack.c.__start_ + this->scriptStack.c.__size_.__value_;
  if ( v22 == (char *)v23 )
  {
    std::deque<std::string>::__add_back_capacity(&this->scriptStack.c);
    begin = this->scriptStack.c.__map_.__begin_;
    end = this->scriptStack.c.__map_.__end_;
    v23 = this->scriptStack.c.__size_.__value_ + this->scriptStack.c.__start_;
  }
  if ( end == begin )
    v24 = 0;
  else
    v24 = (unsigned __int64)begin[v23 / 0xAA] + 24 * (v23 % 0xAA);
  std::string::basic_string(v24, scriptHash);
  ++this->scriptStack.c.__size_.__value_;
}


// Address: 0x11e1430 | Name: _ZN3RBX11ScriptStats19scriptResumeStoppedERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::ScriptStats::scriptResumeStopped(RBX::ScriptStats *this, const std::string *scriptHash)
{
  std::__tree<std::__value_type<std::string,RBX::ScriptStats::StatCollection>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ScriptStats::StatCollection>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::ScriptStats::StatCollection> > >::iterator v3; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rbx
  RBX::Time v5; // xmm0_8
  unsigned __int32 v6; // r15d
  unsigned __int32 v7; // esi
  unsigned __int32 v8; // esi
  int left_high; // edx
  __int64 v10; // rcx
  int v11; // eax
  int v12; // edi
  int v13; // ebp
  int v14; // edi
  int v15; // ecx
  int v16; // eax
  unsigned __int64 value; // rsi
  unsigned __int64 v18; // rbp
  std::__split_buffer<std::string *>::pointer begin; // rax
  std::string *v20; // rdi
  __int64 v21; // rcx
  __int64 v22; // rax

  v3.__ptr_ = std::__tree<std::__value_type<std::string,RBX::ScriptStats::StatCollection>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::ScriptStats::StatCollection>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::ScriptStats::StatCollection>>>::find<std::string>(
                &this->scriptActivityMap.__tree_,
                scriptHash).__ptr_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v3.__ptr_ != &this->scriptActivityMap.__tree_.__pair1_ )
  {
    left = v3.__ptr_[7].__left_;
    v5.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    if ( *(double *)&left[64].__is_black_ != v5.sec )
    {
      *(double *)&left[64].__is_black_ = v5.sec;
      v6 = (int)((v5.sec - *(double *)&left[64].__parent_) * 2048.0);
      v7 = _InterlockedExchange((volatile __int32 *)&left[64], v6);
      if ( v7 < v6 )
      {
        v8 = v7 + 1;
        if ( v8 <= v6 )
        {
          left_high = HIDWORD(left[64].__left_);
          do
          {
            v10 = v8 & 0x7FF;
            v11 = *((char *)&left->__left_ + v10);
            if ( v11 > 0 )
            {
              v12 = v11 & 7;
              if ( (unsigned int)(v11 - 1) >= 7 )
              {
                v13 = v12 - v11;
                do
                {
                  _InterlockedSub((volatile signed __int32 *)&left[64].__right_, 1u);
                  _InterlockedSub((volatile signed __int32 *)&left[64].__right_, 1u);
                  _InterlockedSub((volatile signed __int32 *)&left[64].__right_, 1u);
                  _InterlockedSub((volatile signed __int32 *)&left[64].__right_, 1u);
                  _InterlockedSub((volatile signed __int32 *)&left[64].__right_, 1u);
                  _InterlockedSub((volatile signed __int32 *)&left[64].__right_, 1u);
                  _InterlockedSub((volatile signed __int32 *)&left[64].__right_, 1u);
                  _InterlockedSub((volatile signed __int32 *)&left[64].__right_, 1u);
                  v13 += 8;
                }
                while ( v13 );
              }
              if ( (v11 & 7) != 0 )
              {
                v14 = -v12;
                do
                {
                  _InterlockedSub((volatile signed __int32 *)&left[64].__right_, 1u);
                  ++v14;
                }
                while ( v14 );
              }
            }
            *((_BYTE *)&left->__left_ + v10) = left_high;
            if ( left_high > 0 )
            {
              v15 = (left_high & 7) - left_high;
              if ( (unsigned int)(left_high - 1) >= 7 )
              {
                do
                {
                  _InterlockedAdd((volatile signed __int32 *)&left[64].__right_, 1u);
                  _InterlockedAdd((volatile signed __int32 *)&left[64].__right_, 1u);
                  _InterlockedAdd((volatile signed __int32 *)&left[64].__right_, 1u);
                  _InterlockedAdd((volatile signed __int32 *)&left[64].__right_, 1u);
                  _InterlockedAdd((volatile signed __int32 *)&left[64].__right_, 1u);
                  _InterlockedAdd((volatile signed __int32 *)&left[64].__right_, 1u);
                  _InterlockedAdd((volatile signed __int32 *)&left[64].__right_, 1u);
                  _InterlockedAdd((volatile signed __int32 *)&left[64].__right_, 1u);
                  v15 += 8;
                }
                while ( v15 );
              }
              if ( (left_high & 7) != 0 )
              {
                v16 = -(left_high & 7);
                do
                {
                  _InterlockedAdd((volatile signed __int32 *)&left[64].__right_, 1u);
                  ++v16;
                }
                while ( v16 );
              }
            }
            ++v8;
          }
          while ( v8 <= v6 );
        }
      }
    }
    _InterlockedSub((volatile signed __int32 *)&left[64].__left_ + 1, 1u);
  }
  value = this->scriptStack.c.__size_.__value_ - 1;
  v18 = value + this->scriptStack.c.__start_;
  begin = this->scriptStack.c.__map_.__begin_;
  v20 = begin[v18 / 0xAA];
  if ( (*((_BYTE *)v20 + 24 * (v18 % 0xAA)) & 1) != 0 )
  {
    operator delete(*((void **)v20 + 3 * (v18 % 0xAA) + 2));
    begin = this->scriptStack.c.__map_.__begin_;
    value = this->scriptStack.c.__size_.__value_ - 1;
    v18 = value + this->scriptStack.c.__start_;
  }
  this->scriptStack.c.__size_.__value_ = value;
  v21 = (char *)this->scriptStack.c.__map_.__end_ - (char *)begin;
  v22 = 170 * (v21 >> 3) - 1;
  if ( !v21 )
    v22 = 0;
  if ( v22 - v18 >= 0x154 )
  {
    operator delete(*((void **)this->scriptStack.c.__map_.__end_ - 1));
    --this->scriptStack.c.__map_.__end_;
    value = this->scriptStack.c.__size_.__value_;
  }
  if ( value )
    RBX::ScriptStats::startCollection(
      this,
      (const std::string *)((char *)this->scriptStack.c.__map_.__begin_[(value + this->scriptStack.c.__start_ - 1)
                                                                      / 0xAA]
                          + 24 * ((value + this->scriptStack.c.__start_ - 1) % 0xAA)),
      0);
}


// Address: 0x11e16e0 | Name: _ZN3RBX12LuaStatsItem4initEv
void __fastcall RBX::LuaStatsItem::init(RBX::LuaStatsItem *this)
{
  volatile signed __int32 *v1; // rbx
  __int64 v2; // rax
  boost::shared_ptr<RBX::Stats::Item> Child; // rax
  volatile signed __int32 *v4; // rbx
  void (__fastcall *v5)(__int128 *, __int128 *, __int64); // rax
  boost::shared_ptr<RBX::Stats::Item> ChildItem; // rax
  volatile signed __int32 *v7; // rbx
  boost::shared_ptr<RBX::Stats::Item> BoundChild; // rax
  volatile signed __int32 *v9; // rbx
  boost::shared_ptr<RBX::Stats::Item> v10; // rax
  volatile signed __int32 *v11; // rbx
  boost::shared_ptr<RBX::Stats::Item> v12; // rax
  volatile signed __int32 *v13; // rbx
  boost::function0<int> v14; // [rsp+0h] [rbp-68h]
  boost::shared_ptr<RBX::Stats::Item> v15; // [rsp+0h] [rbp-68h]
  __int64 v16; // [rsp+18h] [rbp-50h]
  __int128 v17; // [rsp+20h] [rbp-48h] BYREF
  __int64 v18; // [rsp+30h] [rbp-38h]
  _BYTE v19[8]; // [rsp+38h] [rbp-30h] BYREF
  volatile signed __int32 *v20; // [rsp+40h] [rbp-28h]
  __int64 v21; // [rsp+48h] [rbp-20h] BYREF
  volatile signed __int32 *v22; // [rsp+50h] [rbp-18h]

  RBX::Stats::Item::createBoundChildItem<bool>(&v21, (RBX::Instance *)this, "disabled", &byte_2A10938);
  v1 = v22;
  if ( v22 )
  {
    if ( !_InterlockedSub(v22 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
  v2 = *((_QWORD *)this + 20);
  v17 = (unsigned __int64)RBX::ScriptContext::getThreadCount;
  v18 = v2;
  v14.functor.bound_memfunc_ptr.obj_ptr = (char *)off_28A1A78 + 1;
  Child = RBX::Stats::Item::createChildItem<int>((RBX::Stats::Item *)v19, (const char *)this, v14);
  v4 = v20;
  if ( v20 )
  {
    if ( !_InterlockedSub(v20 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::LuaStatsItem *, boost::detail::sp_counted_base *))(*(_QWORD *)v4 + 16LL))(
        v4,
        this,
        Child.pn.pi_);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  if ( v16 )
  {
    if ( (v16 & 1) == 0 )
    {
      v5 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v16 & 0xFFFFFFFFFFFFFFFELL);
      if ( v5 )
        v5(&v17, &v17, 2);
    }
  }
  ChildItem = RBX::Stats::Item::createChildItem(this, "ThreadsResumed");
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 26);
  *(boost::shared_ptr<RBX::Stats::Item> *)((char *)this + 200) = v15;
  if ( v7 )
  {
    if ( !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::LuaStatsItem *, boost::detail::sp_counted_base *))(*(_QWORD *)v7 + 16LL))(
        v7,
        this,
        ChildItem.pn.pi_);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  BoundChild = RBX::Stats::Item::createBoundChildItem<double,double>(
                 this,
                 "ThreadsThrottled",
                 (const RBX::RunningAverage<double,double> *)(*((_QWORD *)this + 20) + 896LL));
  v9 = (volatile signed __int32 *)*((_QWORD *)this + 28);
  *(_OWORD *)((char *)this + 216) = 0;
  if ( v9 )
  {
    if ( !_InterlockedSub(v9 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::LuaStatsItem *, boost::detail::sp_counted_base *))(*(_QWORD *)v9 + 16LL))(
        v9,
        this,
        BoundChild.pn.pi_);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  v10 = RBX::Stats::Item::createChildItem(this, "AverageGcInterval");
  v11 = (volatile signed __int32 *)*((_QWORD *)this + 22);
  *(_OWORD *)((char *)this + 168) = 0;
  if ( v11 )
  {
    if ( !_InterlockedSub(v11 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::LuaStatsItem *, boost::detail::sp_counted_base *))(*(_QWORD *)v11 + 16LL))(
        v11,
        this,
        v10.pn.pi_);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  v12 = RBX::Stats::Item::createChildItem(this, "AverageGcTime");
  v13 = (volatile signed __int32 *)*((_QWORD *)this + 24);
  *(_OWORD *)((char *)this + 184) = 0;
  if ( v13 && !_InterlockedSub(v13 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, RBX::LuaStatsItem *, boost::detail::sp_counted_base *))(*(_QWORD *)v13 + 16LL))(
      v13,
      this,
      v12.pn.pi_);
    if ( !_InterlockedSub(v13 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
  }
}


// Address: 0x11e1a70 | Name: _ZN3RBX12LuaStatsItem6updateEv
void __fastcall RBX::LuaStatsItem::update(RBX::LuaStatsItem *this)
{
  RBX::Stats::Item::formatValue(
    *((RBX::Stats::Item **)this + 21),
    *(double *)(*((_QWORD *)this + 20) + 648LL),
    "%.2f msec",
    *(double *)(*((_QWORD *)this + 20) + 648LL));
  RBX::Stats::Item::formatValue(
    *((RBX::Stats::Item **)this + 23),
    *(double *)(*((_QWORD *)this + 20) + 704LL),
    "%.4f msec",
    *(double *)(*((_QWORD *)this + 20) + 704LL));
  RBX::Stats::Item::formatRate(
    *((RBX::Stats::Item **)this + 25),
    (const RBX::RunningAverageTimeInterval<RBX::Time::Benchmark> *)(*((_QWORD *)this + 20) + 816LL));
}


// Address: 0x11e1ae0 | Name: _ZN3RBX12LuaStatsItem6createEPNS_13ScriptContextE
RBX::LuaStatsItem **__fastcall RBX::LuaStatsItem::create(RBX::LuaStatsItem **a1, RBX::ScriptContext *context)
{
  RBX::ScriptContext *v3; // [rsp+0h] [rbp-18h] BYREF

  v3 = context;
  RBX::Creatable<RBX::Instance>::create<RBX::LuaStatsItem,RBX::ScriptContext *&>(&v3);
  RBX::LuaStatsItem::init(*a1);
  return a1;
}


// Address: 0x11e42a0 | Name: _GLOBAL__sub_I_ScriptStats.cpp
void __cdecl GLOBAL__sub_I_ScriptStats_cpp()
{
  qword_2A10900 = (__int64)boost::system::generic_category();
  qword_2A10908 = (__int64)boost::system::generic_category();
  qword_2A10910 = (__int64)boost::system::system_category();
  xmmword_2A10920 = 0;
  qword_2A10930 = 0;
  qword_2A10930 = (__int64)operator new(0x30u);
  xmmword_2A10920 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_2A10930, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A10920, &dso_handle);
}


