// Address: 0x1a17ea0 | Name: _ZN3RBX13PlayerScripts25registerTouchMovementModeENS_17GameBasicSettings17TouchMovementModeE
void __fastcall RBX::PlayerScripts::registerTouchMovementMode(
        RBX::PlayerScripts *this,
        RBX::GameBasicSettings::TouchMovementMode movementMode)
{
  RBX::registerMovementMode<RBX::GameBasicSettings::TouchMovementMode>(
    movementMode,
    &this->registeredTouchMovementModes,
    &this->touchMovementModeChangedSignal,
    &this->hasRegisteredTouchMovement);
}


// Address: 0x1a17ec0 | Name: _ZN3RBX13PlayerScripts23clearTouchMovementModesEv
void __fastcall RBX::PlayerScripts::clearTouchMovementModes(RBX::PlayerScripts *this)
{
  std::__tree<RBX::GameBasicSettings::TouchMovementMode>::destroy(
    &this->registeredTouchMovementModes.__tree_,
    (std::__tree<RBX::GameBasicSettings::TouchMovementMode>::__node_pointer)this->registeredTouchMovementModes.__tree_.__pair1_.__value_.__left_);
  this->registeredTouchMovementModes.__tree_.__begin_node_ = &this->registeredTouchMovementModes.__tree_.__pair1_.__value_;
  *(_OWORD *)&this->registeredTouchMovementModes.__tree_.__pair1_.__value_.__left_ = 0;
  rbx::signal<void ()(void)>::operator()(&this->touchMovementModeChangedSignal);
}


// Address: 0x1a17f10 | Name: _ZN3RBX13PlayerScripts28registerComputerMovementModeENS_17GameBasicSettings20ComputerMovementModeE
void __fastcall RBX::PlayerScripts::registerComputerMovementMode(
        RBX::PlayerScripts *this,
        RBX::GameBasicSettings::ComputerMovementMode movementMode)
{
  RBX::registerMovementMode<RBX::GameBasicSettings::ComputerMovementMode>(
    movementMode,
    &this->registeredComputerMovementModes,
    &this->computerMovementModeChangedSignal,
    &this->hasRegisteredComputerMovement);
}


// Address: 0x1a17f30 | Name: _ZN3RBX13PlayerScripts26clearComputerMovementModesEv
void __fastcall RBX::PlayerScripts::clearComputerMovementModes(RBX::PlayerScripts *this)
{
  std::__tree<RBX::GameBasicSettings::ComputerMovementMode>::destroy(
    &this->registeredComputerMovementModes.__tree_,
    (std::__tree<RBX::GameBasicSettings::ComputerMovementMode>::__node_pointer)this->registeredComputerMovementModes.__tree_.__pair1_.__value_.__left_);
  this->registeredComputerMovementModes.__tree_.__begin_node_ = &this->registeredComputerMovementModes.__tree_.__pair1_.__value_;
  *(_OWORD *)&this->registeredComputerMovementModes.__tree_.__pair1_.__value_.__left_ = 0;
  rbx::signal<void ()(void)>::operator()(&this->computerMovementModeChangedSignal);
}


// Address: 0x1a17f80 | Name: _ZN3RBX13PlayerScripts31registerTouchCameraMovementModeENS_17GameBasicSettings23TouchCameraMovementModeE
void __fastcall RBX::PlayerScripts::registerTouchCameraMovementMode(
        RBX::PlayerScripts *this,
        RBX::GameBasicSettings::TouchCameraMovementMode movementMode)
{
  RBX::registerMovementMode<RBX::GameBasicSettings::TouchCameraMovementMode>(
    movementMode,
    &this->registeredTouchCameraMovementModes,
    &this->touchCameraMovementModeChangedSignal,
    &this->hasRegisteredTouchCameraMovement);
}


// Address: 0x1a17fa0 | Name: _ZN3RBX13PlayerScripts29clearTouchCameraMovementModesEv
void __fastcall RBX::PlayerScripts::clearTouchCameraMovementModes(RBX::PlayerScripts *this)
{
  std::__tree<RBX::GameBasicSettings::TouchCameraMovementMode>::destroy(
    &this->registeredTouchCameraMovementModes.__tree_,
    (std::__tree<RBX::GameBasicSettings::TouchCameraMovementMode>::__node_pointer)this->registeredTouchCameraMovementModes.__tree_.__pair1_.__value_.__left_);
  this->registeredTouchCameraMovementModes.__tree_.__begin_node_ = &this->registeredTouchCameraMovementModes.__tree_.__pair1_.__value_;
  *(_OWORD *)&this->registeredTouchCameraMovementModes.__tree_.__pair1_.__value_.__left_ = 0;
  rbx::signal<void ()(void)>::operator()(&this->touchCameraMovementModeChangedSignal);
}


// Address: 0x1a17ff0 | Name: _ZN3RBX13PlayerScripts34registerComputerCameraMovementModeENS_17GameBasicSettings26ComputerCameraMovementModeE
void __fastcall RBX::PlayerScripts::registerComputerCameraMovementMode(
        RBX::PlayerScripts *this,
        RBX::GameBasicSettings::ComputerCameraMovementMode movementMode)
{
  RBX::registerMovementMode<RBX::GameBasicSettings::ComputerCameraMovementMode>(
    movementMode,
    &this->registeredComputerCameraMovementModes,
    &this->computerCameraMovementModeChangedSignal,
    &this->hasRegisteredComputerCameraMovement);
}


// Address: 0x1a18010 | Name: _ZN3RBX13PlayerScripts32clearComputerCameraMovementModesEv
void __fastcall RBX::PlayerScripts::clearComputerCameraMovementModes(RBX::PlayerScripts *this)
{
  std::__tree<RBX::GameBasicSettings::ComputerCameraMovementMode>::destroy(
    &this->registeredComputerCameraMovementModes.__tree_,
    (std::__tree<RBX::GameBasicSettings::ComputerCameraMovementMode>::__node_pointer)this->registeredComputerCameraMovementModes.__tree_.__pair1_.__value_.__left_);
  this->registeredComputerCameraMovementModes.__tree_.__begin_node_ = &this->registeredComputerCameraMovementModes.__tree_.__pair1_.__value_;
  *(_OWORD *)&this->registeredComputerCameraMovementModes.__tree_.__pair1_.__value_.__left_ = 0;
  rbx::signal<void ()(void)>::operator()(&this->computerCameraMovementModeChangedSignal);
}


// Address: 0x1a18060 | Name: _ZN3RBX13PlayerScripts31getRegisteredTouchMovementModesEv
__int64 __fastcall RBX::PlayerScripts::getRegisteredTouchMovementModes(__int64 a1, RBX::PlayerScripts *this)
{
  std::__tree<RBX::GameBasicSettings::TouchMovementMode>::__iter_pointer begin_node; // rbp
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 *v5; // r13
  __int64 *v6; // rcx
  int left_high; // ecx
  __int64 *v8; // r14
  int v9; // eax
  std::__tree_node_base<void *> *v10; // rax
  _QWORD *p_left; // rax
  RBX::PlayerScripts *left; // rcx
  __int64 v13; // rbp
  bool v14; // zf
  __int64 v15; // rbx
  __m256i v17; // [rsp+0h] [rbp-58h] BYREF
  __int64 v18; // [rsp+20h] [rbp-38h]

  v18 = a1;
  *(_OWORD *)&v17.m256i_u64[2] = 0;
  v17.m256i_i64[1] = (__int64)&v17.m256i_i64[2];
  begin_node = this->registeredTouchMovementModes.__tree_.__begin_node_;
  if ( begin_node != (std::__tree<RBX::GameBasicSettings::TouchMovementMode>::__iter_pointer)&this->registeredTouchMovementModes.__tree_.__pair1_ )
  {
    v3 = 0;
LABEL_17:
    v5 = &v17.m256i_i64[2];
    do
    {
      if ( v3 )
      {
        v8 = v5 + 1;
      }
      else
      {
        v5 = &v17.m256i_i64[2];
        v8 = &v17.m256i_i64[2];
      }
LABEL_21:
      if ( !*v8 )
        goto LABEL_24;
LABEL_27:
      p_left = &begin_node[1].__left_->__left_;
      if ( p_left )
      {
        do
        {
          left = (RBX::PlayerScripts *)p_left;
          p_left = (_QWORD *)*p_left;
        }
        while ( p_left );
      }
      else
      {
        left = (RBX::PlayerScripts *)begin_node[2].__left_;
        if ( (std::__tree<RBX::GameBasicSettings::TouchMovementMode>::__iter_pointer)left->_vptr$EventSource != begin_node )
        {
          v13 = (__int64)&begin_node[2];
          do
          {
            left = *(RBX::PlayerScripts **)(*(_QWORD *)v13 + 16LL);
            v14 = left->_vptr$EventSource == *(int (***)(void))v13;
            v13 = *(_QWORD *)v13 + 16LL;
          }
          while ( !v14 );
        }
      }
      if ( left == (RBX::PlayerScripts *)&this->registeredTouchMovementModes.__tree_.__pair1_ )
        goto LABEL_34;
      v3 = v17.m256i_i64[2];
      begin_node = (std::__tree<RBX::GameBasicSettings::TouchMovementMode>::__iter_pointer)left;
      if ( (unsigned __int64 *)v17.m256i_i64[1] == &v17.m256i_u64[2] )
        goto LABEL_17;
      v4 = v17.m256i_i64[2];
      v5 = &v17.m256i_i64[2];
      if ( v17.m256i_i64[2] )
      {
        do
        {
          v5 = (__int64 *)v4;
          v4 = *(_QWORD *)(v4 + 8);
        }
        while ( v4 );
      }
      else
      {
        do
        {
          v6 = v5;
          v5 = (__int64 *)v5[2];
        }
        while ( (__int64 *)*v5 == v6 );
      }
      left_high = HIDWORD(begin_node[3].__left_);
    }
    while ( *((_DWORD *)v5 + 7) < left_high );
    if ( v17.m256i_i64[2] )
    {
      v8 = &v17.m256i_i64[2];
      do
      {
        while ( 1 )
        {
          v5 = (__int64 *)v3;
          v9 = *(_DWORD *)(v3 + 28);
          if ( left_high < v9 )
            break;
          if ( v9 >= left_high )
            goto LABEL_21;
          v8 = v5 + 1;
          v3 = v5[1];
          if ( !v3 )
            goto LABEL_24;
        }
        v3 = *v5;
        v8 = v5;
      }
      while ( *v5 );
      v8 = v5;
    }
    else
    {
      v8 = &v17.m256i_i64[2];
      v5 = &v17.m256i_i64[2];
    }
LABEL_24:
    v10 = (std::__tree_node_base<void *> *)operator new(0x20u);
    *((_DWORD *)&v10->__is_black_ + 1) = HIDWORD(begin_node[3].__left_);
    *(_OWORD *)&v10->__left_ = 0;
    v10->__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v5;
    *v8 = (__int64)v10;
    if ( *(_QWORD *)v17.m256i_i64[1] )
    {
      v17.m256i_i64[1] = *(_QWORD *)v17.m256i_i64[1];
      v10 = (std::__tree_node_base<void *> *)*v8;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
      (std::__tree_node_base<void *> *)v17.m256i_i64[2],
      v10);
    ++v17.m256i_i64[3];
    goto LABEL_27;
  }
LABEL_34:
  v15 = v18;
  RBX::convertSetToValueArray<RBX::GameBasicSettings::TouchMovementMode>(*(std::set<RBX::GameBasicSettings::TouchMovementMode> *)v17.m256i_i8);
  std::__tree<RBX::GameBasicSettings::TouchMovementMode>::destroy(
    (std::__tree<RBX::GameBasicSettings::TouchMovementMode> *)&v17.m256i_u64[1],
    (std::__tree<RBX::GameBasicSettings::TouchMovementMode>::__node_pointer)v17.m256i_i64[2]);
  return v15;
}


// Address: 0x1a18260 | Name: _ZN3RBX13PlayerScripts34getRegisteredComputerMovementModesEv
__int64 __fastcall RBX::PlayerScripts::getRegisteredComputerMovementModes(__int64 a1, RBX::PlayerScripts *this)
{
  std::__tree<RBX::GameBasicSettings::ComputerMovementMode>::__iter_pointer begin_node; // rbp
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 *v5; // r13
  __int64 *v6; // rcx
  int left_high; // ecx
  __int64 *v8; // r14
  int v9; // eax
  std::__tree_node_base<void *> *v10; // rax
  _QWORD *p_left; // rax
  RBX::PlayerScripts *left; // rcx
  __int64 v13; // rbp
  bool v14; // zf
  __int64 v15; // rbx
  __m256i v17; // [rsp+0h] [rbp-58h] BYREF
  __int64 v18; // [rsp+20h] [rbp-38h]

  v18 = a1;
  *(_OWORD *)&v17.m256i_u64[2] = 0;
  v17.m256i_i64[1] = (__int64)&v17.m256i_i64[2];
  begin_node = this->registeredComputerMovementModes.__tree_.__begin_node_;
  if ( begin_node != (std::__tree<RBX::GameBasicSettings::ComputerMovementMode>::__iter_pointer)&this->registeredComputerMovementModes.__tree_.__pair1_ )
  {
    v3 = 0;
LABEL_17:
    v5 = &v17.m256i_i64[2];
    do
    {
      if ( v3 )
      {
        v8 = v5 + 1;
      }
      else
      {
        v5 = &v17.m256i_i64[2];
        v8 = &v17.m256i_i64[2];
      }
LABEL_21:
      if ( !*v8 )
        goto LABEL_24;
LABEL_27:
      p_left = &begin_node[1].__left_->__left_;
      if ( p_left )
      {
        do
        {
          left = (RBX::PlayerScripts *)p_left;
          p_left = (_QWORD *)*p_left;
        }
        while ( p_left );
      }
      else
      {
        left = (RBX::PlayerScripts *)begin_node[2].__left_;
        if ( (std::__tree<RBX::GameBasicSettings::ComputerMovementMode>::__iter_pointer)left->_vptr$EventSource != begin_node )
        {
          v13 = (__int64)&begin_node[2];
          do
          {
            left = *(RBX::PlayerScripts **)(*(_QWORD *)v13 + 16LL);
            v14 = left->_vptr$EventSource == *(int (***)(void))v13;
            v13 = *(_QWORD *)v13 + 16LL;
          }
          while ( !v14 );
        }
      }
      if ( left == (RBX::PlayerScripts *)&this->registeredComputerMovementModes.__tree_.__pair1_ )
        goto LABEL_34;
      v3 = v17.m256i_i64[2];
      begin_node = (std::__tree<RBX::GameBasicSettings::ComputerMovementMode>::__iter_pointer)left;
      if ( (unsigned __int64 *)v17.m256i_i64[1] == &v17.m256i_u64[2] )
        goto LABEL_17;
      v4 = v17.m256i_i64[2];
      v5 = &v17.m256i_i64[2];
      if ( v17.m256i_i64[2] )
      {
        do
        {
          v5 = (__int64 *)v4;
          v4 = *(_QWORD *)(v4 + 8);
        }
        while ( v4 );
      }
      else
      {
        do
        {
          v6 = v5;
          v5 = (__int64 *)v5[2];
        }
        while ( (__int64 *)*v5 == v6 );
      }
      left_high = HIDWORD(begin_node[3].__left_);
    }
    while ( *((_DWORD *)v5 + 7) < left_high );
    if ( v17.m256i_i64[2] )
    {
      v8 = &v17.m256i_i64[2];
      do
      {
        while ( 1 )
        {
          v5 = (__int64 *)v3;
          v9 = *(_DWORD *)(v3 + 28);
          if ( left_high < v9 )
            break;
          if ( v9 >= left_high )
            goto LABEL_21;
          v8 = v5 + 1;
          v3 = v5[1];
          if ( !v3 )
            goto LABEL_24;
        }
        v3 = *v5;
        v8 = v5;
      }
      while ( *v5 );
      v8 = v5;
    }
    else
    {
      v8 = &v17.m256i_i64[2];
      v5 = &v17.m256i_i64[2];
    }
LABEL_24:
    v10 = (std::__tree_node_base<void *> *)operator new(0x20u);
    *((_DWORD *)&v10->__is_black_ + 1) = HIDWORD(begin_node[3].__left_);
    *(_OWORD *)&v10->__left_ = 0;
    v10->__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v5;
    *v8 = (__int64)v10;
    if ( *(_QWORD *)v17.m256i_i64[1] )
    {
      v17.m256i_i64[1] = *(_QWORD *)v17.m256i_i64[1];
      v10 = (std::__tree_node_base<void *> *)*v8;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
      (std::__tree_node_base<void *> *)v17.m256i_i64[2],
      v10);
    ++v17.m256i_i64[3];
    goto LABEL_27;
  }
LABEL_34:
  v15 = v18;
  RBX::convertSetToValueArray<RBX::GameBasicSettings::ComputerMovementMode>(*(std::set<RBX::GameBasicSettings::ComputerMovementMode> *)v17.m256i_i8);
  std::__tree<RBX::GameBasicSettings::ComputerMovementMode>::destroy(
    (std::__tree<RBX::GameBasicSettings::ComputerMovementMode> *)&v17.m256i_u64[1],
    (std::__tree<RBX::GameBasicSettings::ComputerMovementMode>::__node_pointer)v17.m256i_i64[2]);
  return v15;
}


// Address: 0x1a18460 | Name: _ZN3RBX13PlayerScripts37getRegisteredTouchCameraMovementModesEv
__int64 __fastcall RBX::PlayerScripts::getRegisteredTouchCameraMovementModes(__int64 a1, RBX::PlayerScripts *this)
{
  std::__tree<RBX::GameBasicSettings::TouchCameraMovementMode>::__iter_pointer begin_node; // rbp
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 *v5; // r13
  __int64 *v6; // rcx
  int left_high; // ecx
  __int64 *v8; // r14
  int v9; // eax
  std::__tree_node_base<void *> *v10; // rax
  _QWORD *p_left; // rax
  RBX::PlayerScripts *left; // rcx
  __int64 v13; // rbp
  bool v14; // zf
  __int64 v15; // rbx
  __m256i v17; // [rsp+0h] [rbp-58h] BYREF
  __int64 v18; // [rsp+20h] [rbp-38h]

  v18 = a1;
  *(_OWORD *)&v17.m256i_u64[2] = 0;
  v17.m256i_i64[1] = (__int64)&v17.m256i_i64[2];
  begin_node = this->registeredTouchCameraMovementModes.__tree_.__begin_node_;
  if ( begin_node != (std::__tree<RBX::GameBasicSettings::TouchCameraMovementMode>::__iter_pointer)&this->registeredTouchCameraMovementModes.__tree_.__pair1_ )
  {
    v3 = 0;
LABEL_17:
    v5 = &v17.m256i_i64[2];
    do
    {
      if ( v3 )
      {
        v8 = v5 + 1;
      }
      else
      {
        v5 = &v17.m256i_i64[2];
        v8 = &v17.m256i_i64[2];
      }
LABEL_21:
      if ( !*v8 )
        goto LABEL_24;
LABEL_27:
      p_left = &begin_node[1].__left_->__left_;
      if ( p_left )
      {
        do
        {
          left = (RBX::PlayerScripts *)p_left;
          p_left = (_QWORD *)*p_left;
        }
        while ( p_left );
      }
      else
      {
        left = (RBX::PlayerScripts *)begin_node[2].__left_;
        if ( (std::__tree<RBX::GameBasicSettings::TouchCameraMovementMode>::__iter_pointer)left->_vptr$EventSource != begin_node )
        {
          v13 = (__int64)&begin_node[2];
          do
          {
            left = *(RBX::PlayerScripts **)(*(_QWORD *)v13 + 16LL);
            v14 = left->_vptr$EventSource == *(int (***)(void))v13;
            v13 = *(_QWORD *)v13 + 16LL;
          }
          while ( !v14 );
        }
      }
      if ( left == (RBX::PlayerScripts *)&this->registeredTouchCameraMovementModes.__tree_.__pair1_ )
        goto LABEL_34;
      v3 = v17.m256i_i64[2];
      begin_node = (std::__tree<RBX::GameBasicSettings::TouchCameraMovementMode>::__iter_pointer)left;
      if ( (unsigned __int64 *)v17.m256i_i64[1] == &v17.m256i_u64[2] )
        goto LABEL_17;
      v4 = v17.m256i_i64[2];
      v5 = &v17.m256i_i64[2];
      if ( v17.m256i_i64[2] )
      {
        do
        {
          v5 = (__int64 *)v4;
          v4 = *(_QWORD *)(v4 + 8);
        }
        while ( v4 );
      }
      else
      {
        do
        {
          v6 = v5;
          v5 = (__int64 *)v5[2];
        }
        while ( (__int64 *)*v5 == v6 );
      }
      left_high = HIDWORD(begin_node[3].__left_);
    }
    while ( *((_DWORD *)v5 + 7) < left_high );
    if ( v17.m256i_i64[2] )
    {
      v8 = &v17.m256i_i64[2];
      do
      {
        while ( 1 )
        {
          v5 = (__int64 *)v3;
          v9 = *(_DWORD *)(v3 + 28);
          if ( left_high < v9 )
            break;
          if ( v9 >= left_high )
            goto LABEL_21;
          v8 = v5 + 1;
          v3 = v5[1];
          if ( !v3 )
            goto LABEL_24;
        }
        v3 = *v5;
        v8 = v5;
      }
      while ( *v5 );
      v8 = v5;
    }
    else
    {
      v8 = &v17.m256i_i64[2];
      v5 = &v17.m256i_i64[2];
    }
LABEL_24:
    v10 = (std::__tree_node_base<void *> *)operator new(0x20u);
    *((_DWORD *)&v10->__is_black_ + 1) = HIDWORD(begin_node[3].__left_);
    *(_OWORD *)&v10->__left_ = 0;
    v10->__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v5;
    *v8 = (__int64)v10;
    if ( *(_QWORD *)v17.m256i_i64[1] )
    {
      v17.m256i_i64[1] = *(_QWORD *)v17.m256i_i64[1];
      v10 = (std::__tree_node_base<void *> *)*v8;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
      (std::__tree_node_base<void *> *)v17.m256i_i64[2],
      v10);
    ++v17.m256i_i64[3];
    goto LABEL_27;
  }
LABEL_34:
  v15 = v18;
  RBX::convertSetToValueArray<RBX::GameBasicSettings::TouchCameraMovementMode>(*(std::set<RBX::GameBasicSettings::TouchCameraMovementMode> *)v17.m256i_i8);
  std::__tree<RBX::GameBasicSettings::TouchCameraMovementMode>::destroy(
    (std::__tree<RBX::GameBasicSettings::TouchCameraMovementMode> *)&v17.m256i_u64[1],
    (std::__tree<RBX::GameBasicSettings::TouchCameraMovementMode>::__node_pointer)v17.m256i_i64[2]);
  return v15;
}


// Address: 0x1a18660 | Name: _ZN3RBX13PlayerScripts40getRegisteredComputerCameraMovementModesEv
__int64 __fastcall RBX::PlayerScripts::getRegisteredComputerCameraMovementModes(__int64 a1, RBX::PlayerScripts *this)
{
  std::__tree<RBX::GameBasicSettings::ComputerCameraMovementMode>::__iter_pointer begin_node; // rbp
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 *v5; // r13
  __int64 *v6; // rcx
  int left_high; // ecx
  __int64 *v8; // r14
  int v9; // eax
  std::__tree_node_base<void *> *v10; // rax
  _QWORD *p_left; // rax
  RBX::PlayerScripts *left; // rcx
  __int64 v13; // rbp
  bool v14; // zf
  __int64 v15; // rbx
  __m256i v17; // [rsp+0h] [rbp-58h] BYREF
  __int64 v18; // [rsp+20h] [rbp-38h]

  v18 = a1;
  *(_OWORD *)&v17.m256i_u64[2] = 0;
  v17.m256i_i64[1] = (__int64)&v17.m256i_i64[2];
  begin_node = this->registeredComputerCameraMovementModes.__tree_.__begin_node_;
  if ( begin_node != (std::__tree<RBX::GameBasicSettings::ComputerCameraMovementMode>::__iter_pointer)&this->registeredComputerCameraMovementModes.__tree_.__pair1_ )
  {
    v3 = 0;
LABEL_17:
    v5 = &v17.m256i_i64[2];
    do
    {
      if ( v3 )
      {
        v8 = v5 + 1;
      }
      else
      {
        v5 = &v17.m256i_i64[2];
        v8 = &v17.m256i_i64[2];
      }
LABEL_21:
      if ( !*v8 )
        goto LABEL_24;
LABEL_27:
      p_left = &begin_node[1].__left_->__left_;
      if ( p_left )
      {
        do
        {
          left = (RBX::PlayerScripts *)p_left;
          p_left = (_QWORD *)*p_left;
        }
        while ( p_left );
      }
      else
      {
        left = (RBX::PlayerScripts *)begin_node[2].__left_;
        if ( (std::__tree<RBX::GameBasicSettings::ComputerCameraMovementMode>::__iter_pointer)left->_vptr$EventSource != begin_node )
        {
          v13 = (__int64)&begin_node[2];
          do
          {
            left = *(RBX::PlayerScripts **)(*(_QWORD *)v13 + 16LL);
            v14 = left->_vptr$EventSource == *(int (***)(void))v13;
            v13 = *(_QWORD *)v13 + 16LL;
          }
          while ( !v14 );
        }
      }
      if ( left == (RBX::PlayerScripts *)&this->registeredComputerCameraMovementModes.__tree_.__pair1_ )
        goto LABEL_34;
      v3 = v17.m256i_i64[2];
      begin_node = (std::__tree<RBX::GameBasicSettings::ComputerCameraMovementMode>::__iter_pointer)left;
      if ( (unsigned __int64 *)v17.m256i_i64[1] == &v17.m256i_u64[2] )
        goto LABEL_17;
      v4 = v17.m256i_i64[2];
      v5 = &v17.m256i_i64[2];
      if ( v17.m256i_i64[2] )
      {
        do
        {
          v5 = (__int64 *)v4;
          v4 = *(_QWORD *)(v4 + 8);
        }
        while ( v4 );
      }
      else
      {
        do
        {
          v6 = v5;
          v5 = (__int64 *)v5[2];
        }
        while ( (__int64 *)*v5 == v6 );
      }
      left_high = HIDWORD(begin_node[3].__left_);
    }
    while ( *((_DWORD *)v5 + 7) < left_high );
    if ( v17.m256i_i64[2] )
    {
      v8 = &v17.m256i_i64[2];
      do
      {
        while ( 1 )
        {
          v5 = (__int64 *)v3;
          v9 = *(_DWORD *)(v3 + 28);
          if ( left_high < v9 )
            break;
          if ( v9 >= left_high )
            goto LABEL_21;
          v8 = v5 + 1;
          v3 = v5[1];
          if ( !v3 )
            goto LABEL_24;
        }
        v3 = *v5;
        v8 = v5;
      }
      while ( *v5 );
      v8 = v5;
    }
    else
    {
      v8 = &v17.m256i_i64[2];
      v5 = &v17.m256i_i64[2];
    }
LABEL_24:
    v10 = (std::__tree_node_base<void *> *)operator new(0x20u);
    *((_DWORD *)&v10->__is_black_ + 1) = HIDWORD(begin_node[3].__left_);
    *(_OWORD *)&v10->__left_ = 0;
    v10->__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v5;
    *v8 = (__int64)v10;
    if ( *(_QWORD *)v17.m256i_i64[1] )
    {
      v17.m256i_i64[1] = *(_QWORD *)v17.m256i_i64[1];
      v10 = (std::__tree_node_base<void *> *)*v8;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
      (std::__tree_node_base<void *> *)v17.m256i_i64[2],
      v10);
    ++v17.m256i_i64[3];
    goto LABEL_27;
  }
LABEL_34:
  v15 = v18;
  RBX::convertSetToValueArray<RBX::GameBasicSettings::ComputerCameraMovementMode>(*(std::set<RBX::GameBasicSettings::ComputerCameraMovementMode> *)v17.m256i_i8);
  std::__tree<RBX::GameBasicSettings::ComputerCameraMovementMode>::destroy(
    (std::__tree<RBX::GameBasicSettings::ComputerCameraMovementMode> *)&v17.m256i_u64[1],
    (std::__tree<RBX::GameBasicSettings::ComputerCameraMovementMode>::__node_pointer)v17.m256i_i64[2]);
  return v15;
}


// Address: 0x1a18860 | Name: _ZN3RBX13PlayerScriptsC2Ev
void __fastcall RBX::PlayerScripts::PlayerScripts(RBX::PlayerScripts *this)
{
  std::set<RBX::GameBasicSettings::TouchMovementMode> *p_registeredTouchMovementModes; // r14
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // r13
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v3; // r15
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v4; // r12
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *left; // rbx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v6; // rbp
  int left_high; // eax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v8; // rax
  std::__tree_node_base<void *> *v9; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v10; // rcx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v11; // rbx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v12; // rbp
  int v13; // eax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v14; // rax
  std::__tree_node_base<void *> *v15; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v16; // rcx
  char *v17; // rbx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v18; // rbp
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v19; // r14
  int v20; // eax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v21; // rax
  std::__tree_node_base<void *> *v22; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v23; // rcx
  int v24; // eax
  char *v25; // rax
  std::__tree_node_base<void *> *v26; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v27; // rcx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v28; // r14
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v29; // rbx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v30; // rbp
  RBX::PlayerScripts *v31; // r13
  int v32; // eax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v33; // rax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v34; // rbx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v35; // rbp
  int v36; // eax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v37; // rax
  std::__tree_node_base<void *> *v38; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v39; // rcx
  std::__tree_node_base<void *> *v40; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v41; // rcx
  int v42; // eax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v43; // rax
  std::__tree_node_base<void *> *v44; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v45; // rcx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v46; // r14
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v47; // rbx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v48; // rbp
  std::set<RBX::GameBasicSettings::ComputerMovementMode> *p_registeredComputerMovementModes; // r12
  int v50; // eax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v51; // rax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v52; // rbx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v53; // rbp
  int v54; // eax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v55; // rax
  std::__tree_node_base<void *> *v56; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v57; // rcx
  std::__tree_node_base<void *> *v58; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v59; // rcx
  int v60; // eax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v61; // rax
  std::__tree_node_base<void *> *v62; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v63; // rcx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_right; // r12
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v65; // r14
  char *v66; // rbx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v67; // rbp
  std::set<RBX::GameBasicSettings::ComputerCameraMovementMode> *p_registeredComputerCameraMovementModes; // r15
  int v69; // eax
  char *v70; // rax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v71; // rbx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v72; // rbp
  int v73; // eax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v74; // rax
  std::__tree_node_base<void *> *v75; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v76; // rcx
  std::__tree_node_base<void *> *v77; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v78; // rcx
  int v79; // eax
  std::__tree_node_base<void *> *right; // rax
  std::__tree_node_base<void *> *v81; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v82; // rcx
  std::set<RBX::GameBasicSettings::TouchCameraMovementMode> *p_registeredTouchCameraMovementModes; // [rsp+10h] [rbp-78h]
  std::set<RBX::GameBasicSettings::TouchMovementMode> *v84; // [rsp+18h] [rbp-70h]
  char v85; // [rsp+30h] [rbp-58h] BYREF
  char v86[15]; // [rsp+31h] [rbp-57h] BYREF
  void *ptr; // [rsp+40h] [rbp-48h]
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v88; // [rsp+50h] [rbp-38h]

  RBX::Instance::Instance(this);
  this->_vptr$EventSource = (int (**)(void))&off_292E028;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_292D848;
  this->_vptr$IScriptFilter = (int (**)(void))&off_292D990;
  p_registeredTouchMovementModes = &this->registeredTouchMovementModes;
  p_pair1 = &this->registeredTouchMovementModes.__tree_.__pair1_;
  *(_OWORD *)&this->registeredTouchMovementModes.__tree_.__pair1_.__value_.__left_ = 0;
  *(_OWORD *)&this->computerMovementModeChangedSignal.head.px = 0;
  *(_OWORD *)&this->touchMovementModeChangedSignal.head.px = 0;
  this->hasRegisteredTouchMovement = 0;
  this->registeredTouchMovementModes.__tree_.__begin_node_ = &this->registeredTouchMovementModes.__tree_.__pair1_.__value_;
  this->hasRegisteredComputerMovement = 0;
  v3 = &this->registeredComputerMovementModes.__tree_.__pair1_;
  *(_OWORD *)&this->registeredComputerMovementModes.__tree_.__pair1_.__value_.__left_ = 0;
  this->registeredComputerMovementModes.__tree_.__begin_node_ = &this->registeredComputerMovementModes.__tree_.__pair1_.__value_;
  this->hasRegisteredTouchCameraMovement = 0;
  p_registeredTouchCameraMovementModes = &this->registeredTouchCameraMovementModes;
  v4 = &this->registeredTouchCameraMovementModes.__tree_.__pair1_;
  *(_OWORD *)&this->registeredTouchCameraMovementModes.__tree_.__pair1_.__value_.__left_ = 0;
  this->registeredTouchCameraMovementModes.__tree_.__begin_node_ = &this->registeredTouchCameraMovementModes.__tree_.__pair1_.__value_;
  this->hasRegisteredComputerCameraMovement = 0;
  *(_OWORD *)&this->registeredComputerCameraMovementModes.__tree_.__pair1_.__value_.__left_ = 0;
  v88 = &this->registeredComputerCameraMovementModes.__tree_.__pair1_;
  this->registeredComputerCameraMovementModes.__tree_.__begin_node_ = &this->registeredComputerCameraMovementModes.__tree_.__pair1_.__value_;
  ptr = 0;
  v85 = 26;
  strcpy(v86, "PlayerScripts");
  v86[14] = 0;
  v84 = &this->registeredTouchMovementModes;
  RBX::Instance::setName(this, (const std::string *)&v85);
  if ( (v85 & 1) != 0 )
    operator delete(ptr);
  left = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)p_pair1->__value_.__left_;
  if ( !p_pair1->__value_.__left_ )
  {
    left = &this->registeredTouchMovementModes.__tree_.__pair1_;
    v6 = &this->registeredTouchMovementModes.__tree_.__pair1_;
LABEL_16:
    v9 = (std::__tree_node_base<void *> *)operator new(0x20u);
    *((_DWORD *)&v9->__is_black_ + 1) = 0;
    *(_OWORD *)&v9->__left_ = 0;
    v9->__parent_ = &left->__value_;
    v6->__value_.__left_ = v9;
    v10 = p_registeredTouchMovementModes->__tree_.__begin_node_->__left_;
    if ( v10 )
    {
      p_registeredTouchMovementModes->__tree_.__begin_node_ = v10;
      v9 = v6->__value_.__left_;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
      this->registeredTouchMovementModes.__tree_.__pair1_.__value_.__left_,
      v9);
    ++this->registeredTouchMovementModes.__tree_.__pair3_.__value_;
    if ( stru_2A6A390.value )
      goto LABEL_34;
    goto LABEL_19;
  }
  v6 = &this->registeredTouchMovementModes.__tree_.__pair1_;
  while ( 1 )
  {
    left_high = HIDWORD(left[3].__value_.__left_);
    if ( left_high > 0 )
      break;
    if ( left_high >= 0
      || (v6 = left + 1,
          (v8 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)left[1].__value_.__left_) == 0) )
    {
      if ( !v6->__value_.__left_ )
        goto LABEL_16;
      goto LABEL_12;
    }
LABEL_5:
    left = v8;
  }
  v8 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)left->__value_.__left_;
  v6 = left;
  if ( left->__value_.__left_ )
    goto LABEL_5;
  v6 = left;
  if ( !left->__value_.__left_ )
    goto LABEL_16;
LABEL_12:
  if ( stru_2A6A390.value )
    goto LABEL_34;
LABEL_19:
  v11 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)p_pair1->__value_.__left_;
  if ( !p_pair1->__value_.__left_ )
  {
    v11 = &this->registeredTouchMovementModes.__tree_.__pair1_;
    v12 = &this->registeredTouchMovementModes.__tree_.__pair1_;
    goto LABEL_31;
  }
  v12 = &this->registeredTouchMovementModes.__tree_.__pair1_;
  while ( 2 )
  {
    v13 = HIDWORD(v11[3].__value_.__left_);
    if ( v13 < 2 )
    {
      if ( v13 == 1
        || (v12 = v11 + 1,
            (v14 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v11[1].__value_.__left_) == 0) )
      {
        if ( v12->__value_.__left_ )
          goto LABEL_34;
        goto LABEL_31;
      }
      goto LABEL_21;
    }
    v14 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v11->__value_.__left_;
    v12 = v11;
    if ( v11->__value_.__left_ )
    {
LABEL_21:
      v11 = v14;
      continue;
    }
    break;
  }
  v12 = v11;
  if ( v11->__value_.__left_ )
    goto LABEL_34;
LABEL_31:
  v15 = (std::__tree_node_base<void *> *)operator new(0x20u);
  *((_DWORD *)&v15->__is_black_ + 1) = 1;
  *(_OWORD *)&v15->__left_ = 0;
  v15->__parent_ = &v11->__value_;
  v12->__value_.__left_ = v15;
  v16 = p_registeredTouchMovementModes->__tree_.__begin_node_->__left_;
  if ( v16 )
  {
    p_registeredTouchMovementModes->__tree_.__begin_node_ = v16;
    v15 = v12->__value_.__left_;
  }
  std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
    this->registeredTouchMovementModes.__tree_.__pair1_.__value_.__left_,
    v15);
  ++this->registeredTouchMovementModes.__tree_.__pair3_.__value_;
LABEL_34:
  v17 = (char *)p_pair1->__value_.__left_;
  if ( !p_pair1->__value_.__left_ )
  {
    v18 = &this->registeredTouchMovementModes.__tree_.__pair1_;
    v19 = &this->registeredTouchMovementModes.__tree_.__pair1_;
LABEL_47:
    v22 = (std::__tree_node_base<void *> *)operator new(0x20u);
    *((_DWORD *)&v22->__is_black_ + 1) = 4;
    *(_OWORD *)&v22->__left_ = 0;
    v22->__parent_ = &v18->__value_;
    v19->__value_.__left_ = v22;
    v23 = v84->__tree_.__begin_node_->__left_;
    if ( v23 )
    {
      v84->__tree_.__begin_node_ = v23;
      v22 = v19->__value_.__left_;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
      this->registeredTouchMovementModes.__tree_.__pair1_.__value_.__left_,
      v22);
    ++this->registeredTouchMovementModes.__tree_.__pair3_.__value_;
    v17 = (char *)this->registeredTouchMovementModes.__tree_.__pair1_.__value_.__left_;
    if ( v17 )
    {
      while ( 1 )
      {
LABEL_53:
        v24 = *((_DWORD *)v17 + 7);
        if ( v24 < 6 )
        {
          if ( v24 == 5
            || (p_pair1 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)(v17 + 8),
                (v25 = (char *)*((_QWORD *)v17 + 1)) == 0) )
          {
            if ( p_pair1->__value_.__left_ )
              goto LABEL_63;
            goto LABEL_59;
          }
        }
        else
        {
          v25 = *(char **)v17;
          p_pair1 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v17;
          if ( !*(_QWORD *)v17 )
          {
            p_pair1 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v17;
            if ( !*(_QWORD *)v17 )
              goto LABEL_59;
            goto LABEL_63;
          }
        }
        v17 = v25;
      }
    }
    goto LABEL_50;
  }
  v18 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)p_pair1->__value_.__left_;
  v19 = &this->registeredTouchMovementModes.__tree_.__pair1_;
  while ( 2 )
  {
    v20 = HIDWORD(v18[3].__value_.__left_);
    if ( v20 < 5 )
    {
      if ( v20 == 4
        || (v19 = v18 + 1,
            (v21 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v18[1].__value_.__left_) == 0) )
      {
        if ( !v19->__value_.__left_ )
          goto LABEL_47;
        goto LABEL_43;
      }
      goto LABEL_36;
    }
    v21 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v18->__value_.__left_;
    v19 = v18;
    if ( v18->__value_.__left_ )
    {
LABEL_36:
      v18 = v21;
      continue;
    }
    break;
  }
  v19 = v18;
  if ( !v18->__value_.__left_ )
    goto LABEL_47;
LABEL_43:
  if ( v17 )
    goto LABEL_53;
LABEL_50:
  v17 = (char *)&this->registeredTouchMovementModes.__tree_.__pair1_;
  if ( !p_pair1->__value_.__left_ )
  {
LABEL_59:
    v26 = (std::__tree_node_base<void *> *)operator new(0x20u);
    *((_DWORD *)&v26->__is_black_ + 1) = 5;
    *(_OWORD *)&v26->__left_ = 0;
    v26->__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v17;
    p_pair1->__value_.__left_ = v26;
    v27 = v84->__tree_.__begin_node_->__left_;
    if ( v27 )
    {
      v84->__tree_.__begin_node_ = v27;
      v26 = p_pair1->__value_.__left_;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
      this->registeredTouchMovementModes.__tree_.__pair1_.__value_.__left_,
      v26);
    ++this->registeredTouchMovementModes.__tree_.__pair3_.__value_;
  }
LABEL_63:
  v28 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v4->__value_.__left_;
  if ( !v4->__value_.__left_ )
  {
    v29 = &this->registeredTouchCameraMovementModes.__tree_.__pair1_;
    v30 = &this->registeredTouchCameraMovementModes.__tree_.__pair1_;
    v31 = this;
    goto LABEL_85;
  }
  v29 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v4->__value_.__left_;
  v30 = &this->registeredTouchCameraMovementModes.__tree_.__pair1_;
  v31 = this;
  while ( 2 )
  {
    v32 = HIDWORD(v29[3].__value_.__left_);
    if ( v32 > 0 )
    {
      v33 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v29->__value_.__left_;
      v30 = v29;
      if ( !v29->__value_.__left_ )
      {
        v30 = v29;
        if ( !v29->__value_.__left_ )
          goto LABEL_85;
LABEL_72:
        if ( !v28 )
          goto LABEL_88;
        goto LABEL_73;
      }
      goto LABEL_65;
    }
    if ( v32 < 0 )
    {
      v30 = v29 + 1;
      v33 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v29[1].__value_.__left_;
      if ( v33 )
      {
LABEL_65:
        v29 = v33;
        continue;
      }
    }
    break;
  }
  if ( v30->__value_.__left_ )
    goto LABEL_72;
LABEL_85:
  v38 = (std::__tree_node_base<void *> *)operator new(0x20u);
  *((_DWORD *)&v38->__is_black_ + 1) = 0;
  *(_OWORD *)&v38->__left_ = 0;
  v38->__parent_ = &v29->__value_;
  v30->__value_.__left_ = v38;
  v39 = p_registeredTouchCameraMovementModes->__tree_.__begin_node_->__left_;
  if ( v39 )
  {
    p_registeredTouchCameraMovementModes->__tree_.__begin_node_ = v39;
    v38 = v30->__value_.__left_;
  }
  std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
    v31->registeredTouchCameraMovementModes.__tree_.__pair1_.__value_.__left_,
    v38);
  ++v31->registeredTouchCameraMovementModes.__tree_.__pair3_.__value_;
  v28 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v31->registeredTouchCameraMovementModes.__tree_.__pair1_.__value_.__left_;
  if ( !v28 )
  {
LABEL_88:
    v34 = &this->registeredTouchCameraMovementModes.__tree_.__pair1_;
    v35 = &this->registeredTouchCameraMovementModes.__tree_.__pair1_;
    if ( !v4->__value_.__left_ )
      goto LABEL_91;
LABEL_81:
    if ( v28 )
      goto LABEL_97;
    goto LABEL_94;
  }
LABEL_73:
  v34 = v28;
  v35 = &this->registeredTouchCameraMovementModes.__tree_.__pair1_;
  while ( 2 )
  {
    v36 = HIDWORD(v34[3].__value_.__left_);
    if ( v36 < 2 )
    {
      if ( v36 == 1
        || (v35 = v34 + 1,
            (v37 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v34[1].__value_.__left_) == 0) )
      {
        if ( !v35->__value_.__left_ )
          goto LABEL_91;
        goto LABEL_81;
      }
      goto LABEL_74;
    }
    v37 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v34->__value_.__left_;
    v35 = v34;
    if ( v34->__value_.__left_ )
    {
LABEL_74:
      v34 = v37;
      continue;
    }
    break;
  }
  v35 = v34;
  if ( v34->__value_.__left_ )
    goto LABEL_81;
LABEL_91:
  v40 = (std::__tree_node_base<void *> *)operator new(0x20u);
  *((_DWORD *)&v40->__is_black_ + 1) = 1;
  *(_OWORD *)&v40->__left_ = 0;
  v40->__parent_ = &v34->__value_;
  v35->__value_.__left_ = v40;
  v41 = p_registeredTouchCameraMovementModes->__tree_.__begin_node_->__left_;
  if ( v41 )
  {
    p_registeredTouchCameraMovementModes->__tree_.__begin_node_ = v41;
    v40 = v35->__value_.__left_;
  }
  std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
    v31->registeredTouchCameraMovementModes.__tree_.__pair1_.__value_.__left_,
    v40);
  ++v31->registeredTouchCameraMovementModes.__tree_.__pair3_.__value_;
  v28 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v31->registeredTouchCameraMovementModes.__tree_.__pair1_.__value_.__left_;
  if ( v28 )
  {
    while ( 1 )
    {
LABEL_97:
      v42 = HIDWORD(v28[3].__value_.__left_);
      if ( v42 < 3 )
      {
        if ( v42 == 2
          || (v4 = v28 + 1,
              (v43 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v28[1].__value_.__left_) == 0) )
        {
          if ( v4->__value_.__left_ )
            goto LABEL_107;
          goto LABEL_103;
        }
      }
      else
      {
        v43 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v28->__value_.__left_;
        v4 = v28;
        if ( !v28->__value_.__left_ )
        {
          v4 = v28;
          if ( !v28->__value_.__left_ )
            goto LABEL_103;
          goto LABEL_107;
        }
      }
      v28 = v43;
    }
  }
LABEL_94:
  v28 = &this->registeredTouchCameraMovementModes.__tree_.__pair1_;
  if ( !v4->__value_.__left_ )
  {
LABEL_103:
    v44 = (std::__tree_node_base<void *> *)operator new(0x20u);
    *((_DWORD *)&v44->__is_black_ + 1) = 2;
    *(_OWORD *)&v44->__left_ = 0;
    v44->__parent_ = &v28->__value_;
    v4->__value_.__left_ = v44;
    v45 = p_registeredTouchCameraMovementModes->__tree_.__begin_node_->__left_;
    if ( v45 )
    {
      p_registeredTouchCameraMovementModes->__tree_.__begin_node_ = v45;
      v44 = v4->__value_.__left_;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
      v31->registeredTouchCameraMovementModes.__tree_.__pair1_.__value_.__left_,
      v44);
    ++v31->registeredTouchCameraMovementModes.__tree_.__pair3_.__value_;
  }
LABEL_107:
  v46 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v3->__value_.__left_;
  if ( !v3->__value_.__left_ )
  {
    v47 = &this->registeredComputerMovementModes.__tree_.__pair1_;
    v48 = &this->registeredComputerMovementModes.__tree_.__pair1_;
    p_registeredComputerMovementModes = &this->registeredComputerMovementModes;
    goto LABEL_129;
  }
  v47 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v3->__value_.__left_;
  v48 = &this->registeredComputerMovementModes.__tree_.__pair1_;
  p_registeredComputerMovementModes = &this->registeredComputerMovementModes;
  while ( 2 )
  {
    v50 = HIDWORD(v47[3].__value_.__left_);
    if ( v50 > 0 )
    {
      v51 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v47->__value_.__left_;
      v48 = v47;
      if ( !v47->__value_.__left_ )
      {
        v48 = v47;
        if ( !v47->__value_.__left_ )
          goto LABEL_129;
LABEL_116:
        if ( !v46 )
          goto LABEL_132;
        goto LABEL_117;
      }
      goto LABEL_109;
    }
    if ( v50 < 0 )
    {
      v48 = v47 + 1;
      v51 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v47[1].__value_.__left_;
      if ( v51 )
      {
LABEL_109:
        v47 = v51;
        continue;
      }
    }
    break;
  }
  if ( v48->__value_.__left_ )
    goto LABEL_116;
LABEL_129:
  v56 = (std::__tree_node_base<void *> *)operator new(0x20u);
  *((_DWORD *)&v56->__is_black_ + 1) = 0;
  *(_OWORD *)&v56->__left_ = 0;
  v56->__parent_ = &v47->__value_;
  v48->__value_.__left_ = v56;
  v57 = p_registeredComputerMovementModes->__tree_.__begin_node_->__left_;
  if ( v57 )
  {
    p_registeredComputerMovementModes->__tree_.__begin_node_ = v57;
    v56 = v48->__value_.__left_;
  }
  std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
    v31->registeredComputerMovementModes.__tree_.__pair1_.__value_.__left_,
    v56);
  ++v31->registeredComputerMovementModes.__tree_.__pair3_.__value_;
  v46 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v31->registeredComputerMovementModes.__tree_.__pair1_.__value_.__left_;
  if ( !v46 )
  {
LABEL_132:
    v52 = &this->registeredComputerMovementModes.__tree_.__pair1_;
    v53 = &this->registeredComputerMovementModes.__tree_.__pair1_;
    if ( !v3->__value_.__left_ )
      goto LABEL_135;
LABEL_125:
    if ( v46 )
      goto LABEL_141;
    goto LABEL_138;
  }
LABEL_117:
  v52 = v46;
  v53 = &this->registeredComputerMovementModes.__tree_.__pair1_;
  while ( 2 )
  {
    v54 = HIDWORD(v52[3].__value_.__left_);
    if ( v54 < 2 )
    {
      if ( v54 == 1
        || (v53 = v52 + 1,
            (v55 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v52[1].__value_.__left_) == 0) )
      {
        if ( !v53->__value_.__left_ )
          goto LABEL_135;
        goto LABEL_125;
      }
      goto LABEL_118;
    }
    v55 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v52->__value_.__left_;
    v53 = v52;
    if ( v52->__value_.__left_ )
    {
LABEL_118:
      v52 = v55;
      continue;
    }
    break;
  }
  v53 = v52;
  if ( v52->__value_.__left_ )
    goto LABEL_125;
LABEL_135:
  v58 = (std::__tree_node_base<void *> *)operator new(0x20u);
  *((_DWORD *)&v58->__is_black_ + 1) = 1;
  *(_OWORD *)&v58->__left_ = 0;
  v58->__parent_ = &v52->__value_;
  v53->__value_.__left_ = v58;
  v59 = p_registeredComputerMovementModes->__tree_.__begin_node_->__left_;
  if ( v59 )
  {
    p_registeredComputerMovementModes->__tree_.__begin_node_ = v59;
    v58 = v53->__value_.__left_;
  }
  std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
    v31->registeredComputerMovementModes.__tree_.__pair1_.__value_.__left_,
    v58);
  ++v31->registeredComputerMovementModes.__tree_.__pair3_.__value_;
  v46 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v31->registeredComputerMovementModes.__tree_.__pair1_.__value_.__left_;
  if ( v46 )
  {
    while ( 1 )
    {
LABEL_141:
      v60 = HIDWORD(v46[3].__value_.__left_);
      if ( v60 < 3 )
      {
        if ( v60 == 2
          || (v3 = v46 + 1,
              (v61 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v46[1].__value_.__left_) == 0) )
        {
          if ( v3->__value_.__left_ )
            goto LABEL_151;
          goto LABEL_147;
        }
      }
      else
      {
        v61 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v46->__value_.__left_;
        v3 = v46;
        if ( !v46->__value_.__left_ )
        {
          v3 = v46;
          if ( !v46->__value_.__left_ )
            goto LABEL_147;
          goto LABEL_151;
        }
      }
      v46 = v61;
    }
  }
LABEL_138:
  v46 = &this->registeredComputerMovementModes.__tree_.__pair1_;
  if ( !v3->__value_.__left_ )
  {
LABEL_147:
    v62 = (std::__tree_node_base<void *> *)operator new(0x20u);
    *((_DWORD *)&v62->__is_black_ + 1) = 2;
    *(_OWORD *)&v62->__left_ = 0;
    v62->__parent_ = &v46->__value_;
    v3->__value_.__left_ = v62;
    v63 = p_registeredComputerMovementModes->__tree_.__begin_node_->__left_;
    if ( v63 )
    {
      p_registeredComputerMovementModes->__tree_.__begin_node_ = v63;
      v62 = v3->__value_.__left_;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
      v31->registeredComputerMovementModes.__tree_.__pair1_.__value_.__left_,
      v62);
    ++v31->registeredComputerMovementModes.__tree_.__pair3_.__value_;
  }
LABEL_151:
  p_right = v88;
  v65 = v88->__value_.__left_;
  if ( !v88->__value_.__left_ )
  {
    v66 = (char *)v88;
    v67 = v88;
    p_registeredComputerCameraMovementModes = &this->registeredComputerCameraMovementModes;
    goto LABEL_173;
  }
  v66 = (char *)v88->__value_.__left_;
  v67 = v88;
  p_registeredComputerCameraMovementModes = &this->registeredComputerCameraMovementModes;
  while ( 2 )
  {
    v69 = *((_DWORD *)v66 + 7);
    if ( v69 > 0 )
    {
      v70 = *(char **)v66;
      v67 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v66;
      if ( !*(_QWORD *)v66 )
      {
        v67 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v66;
        if ( !*(_QWORD *)v66 )
          goto LABEL_173;
LABEL_160:
        if ( !v65 )
          goto LABEL_176;
        goto LABEL_161;
      }
      goto LABEL_153;
    }
    if ( v69 < 0 )
    {
      v67 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)(v66 + 8);
      v70 = (char *)*((_QWORD *)v66 + 1);
      if ( v70 )
      {
LABEL_153:
        v66 = v70;
        continue;
      }
    }
    break;
  }
  if ( v67->__value_.__left_ )
    goto LABEL_160;
LABEL_173:
  v75 = (std::__tree_node_base<void *> *)operator new(0x20u);
  *((_DWORD *)&v75->__is_black_ + 1) = 0;
  *(_OWORD *)&v75->__left_ = 0;
  v75->__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v66;
  v67->__value_.__left_ = v75;
  v76 = p_registeredComputerCameraMovementModes->__tree_.__begin_node_->__left_;
  if ( v76 )
  {
    p_registeredComputerCameraMovementModes->__tree_.__begin_node_ = v76;
    v75 = v67->__value_.__left_;
  }
  std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
    v31->registeredComputerCameraMovementModes.__tree_.__pair1_.__value_.__left_,
    v75);
  ++v31->registeredComputerCameraMovementModes.__tree_.__pair3_.__value_;
  v65 = v31->registeredComputerCameraMovementModes.__tree_.__pair1_.__value_.__left_;
  if ( !v65 )
  {
LABEL_176:
    v71 = p_right;
    v72 = p_right;
    if ( !p_right->__value_.__left_ )
      goto LABEL_179;
LABEL_169:
    if ( v65 )
      goto LABEL_185;
    goto LABEL_182;
  }
LABEL_161:
  v71 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v65;
  v72 = p_right;
  while ( 2 )
  {
    v73 = HIDWORD(v71[3].__value_.__left_);
    if ( v73 < 2 )
    {
      if ( v73 == 1
        || (v72 = v71 + 1,
            (v74 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v71[1].__value_.__left_) == 0) )
      {
        if ( !v72->__value_.__left_ )
          goto LABEL_179;
        goto LABEL_169;
      }
      goto LABEL_162;
    }
    v74 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v71->__value_.__left_;
    v72 = v71;
    if ( v71->__value_.__left_ )
    {
LABEL_162:
      v71 = v74;
      continue;
    }
    break;
  }
  v72 = v71;
  if ( v71->__value_.__left_ )
    goto LABEL_169;
LABEL_179:
  v77 = (std::__tree_node_base<void *> *)operator new(0x20u);
  *((_DWORD *)&v77->__is_black_ + 1) = 1;
  *(_OWORD *)&v77->__left_ = 0;
  v77->__parent_ = &v71->__value_;
  v72->__value_.__left_ = v77;
  v78 = p_registeredComputerCameraMovementModes->__tree_.__begin_node_->__left_;
  if ( v78 )
  {
    p_registeredComputerCameraMovementModes->__tree_.__begin_node_ = v78;
    v77 = v72->__value_.__left_;
  }
  std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
    v31->registeredComputerCameraMovementModes.__tree_.__pair1_.__value_.__left_,
    v77);
  ++v31->registeredComputerCameraMovementModes.__tree_.__pair3_.__value_;
  v65 = v31->registeredComputerCameraMovementModes.__tree_.__pair1_.__value_.__left_;
  if ( v65 )
  {
    while ( 1 )
    {
LABEL_185:
      v79 = *((_DWORD *)&v65->__is_black_ + 1);
      if ( v79 < 3 )
      {
        if ( v79 == 2
          || (p_right = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)&v65->__right_,
              (right = v65->__right_) == 0) )
        {
          if ( p_right->__value_.__left_ )
            return;
          goto LABEL_191;
        }
      }
      else
      {
        right = v65->__left_;
        p_right = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v65;
        if ( !v65->__left_ )
        {
          p_right = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v65;
          if ( !v65->__left_ )
            goto LABEL_191;
          return;
        }
      }
      v65 = right;
    }
  }
LABEL_182:
  v65 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)p_right;
  if ( !p_right->__value_.__left_ )
  {
LABEL_191:
    v81 = (std::__tree_node_base<void *> *)operator new(0x20u);
    *((_DWORD *)&v81->__is_black_ + 1) = 2;
    *(_OWORD *)&v81->__left_ = 0;
    v81->__parent_ = v65;
    p_right->__value_.__left_ = v81;
    v82 = p_registeredComputerCameraMovementModes->__tree_.__begin_node_->__left_;
    if ( v82 )
    {
      p_registeredComputerCameraMovementModes->__tree_.__begin_node_ = v82;
      v81 = p_right->__value_.__left_;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
      v31->registeredComputerCameraMovementModes.__tree_.__pair1_.__value_.__left_,
      v81);
    ++v31->registeredComputerCameraMovementModes.__tree_.__pair3_.__value_;
  }
}


// Address: 0x1a194a0 | Name: _ZNK3RBX13PlayerScripts12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::PlayerScripts::askSetParent(const RBX::PlayerScripts *this, const RBX::Instance *parent)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !parent )
    return 0;
  descriptor = parent->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  return *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364);
}


// Address: 0x1a194e0 | Name: _ZNK3RBX13PlayerScripts15askForbidParentEPKNS_8InstanceE
bool __fastcall RBX::PlayerScripts::askForbidParent(const RBX::PlayerScripts *this, const RBX::Instance *parent)
{
  return (*((__int64 (__fastcall **)(const RBX::PlayerScripts *, const RBX::Instance *))this->_vptr$EventSource + 27))(
           this,
           parent)
       ^ 1;
}


// Address: 0x1a194f0 | Name: _ZNK3RBX13PlayerScripts11askAddChildEPKNS_8InstanceE
bool __fastcall RBX::PlayerScripts::askAddChild(const RBX::PlayerScripts *this, const RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v4; // ecx
  bool v5; // bp
  const RBX::Reflection::ClassDescriptor *v6; // r14
  RBX::Reflection::ClassDescriptor *v7; // rax
  const RBX::Reflection::ClassDescriptor *v8; // rbx
  RBX::Reflection::ClassDescriptor *v9; // rax

  if ( !instance )
    return 0;
  descriptor = instance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  v4 = *((unsigned __int16 *)descriptor + 363) - *((unsigned __int16 *)DescriptorPtr + 363);
  v5 = 1;
  if ( v4 > *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    v6 = instance->descriptor;
    v7 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v6 + 363) - (unsigned int)*((unsigned __int16 *)v7 + 363) > *((unsigned __int16 *)v7 + 364) )
    {
      v8 = instance->descriptor;
      v9 = Class_getDescriptorPtr(0);
      return *((unsigned __int16 *)v8 + 363) - (unsigned int)*((unsigned __int16 *)v9 + 363) <= *((unsigned __int16 *)v9
                                                                                                + 364);
    }
  }
  return v5;
}


// Address: 0x1a19580 | Name: _ZNK3RBX13PlayerScripts14askForbidChildEPKNS_8InstanceE
bool __fastcall RBX::PlayerScripts::askForbidChild(const RBX::PlayerScripts *this, const RBX::Instance *instance)
{
  return (*((__int64 (__fastcall **)(const RBX::PlayerScripts *, const RBX::Instance *))this->_vptr$EventSource + 24))(
           this,
           instance)
       ^ 1;
}


// Address: 0x1a19590 | Name: _ZN3RBX13PlayerScripts15scriptShouldRunEPNS_10BaseScriptE
bool __fastcall RBX::PlayerScripts::scriptShouldRun(RBX::PlayerScripts *this, RBX::BaseScript *script)
{
  __int64 v2; // r12
  bool v3; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *LocalPlayer; // rax

  v2 = *((_QWORD *)script + 3);
  v3 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( script
    && *(unsigned __int16 *)(v2 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    LocalPlayer = (RBX::Instance *)RBX::Players::findLocalPlayer(this);
    return LocalPlayer && this->parent == LocalPlayer;
  }
  return v3;
}


// Address: 0x1a19600 | Name: _ZThn128_N3RBX13PlayerScripts15scriptShouldRunEPNS_10BaseScriptE
void __fastcall `non-virtual thunk to'RBX::PlayerScripts::scriptShouldRun(
        RBX::PlayerScripts *this,
        RBX::BaseScript *script)
{
  __int64 v2; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v2 = *((_QWORD *)script + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( script )
  {
    if ( *(unsigned __int16 *)(v2 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      RBX::Players::findLocalPlayer((RBX::PlayerScripts *)((char *)this - 128));
  }
}


// Address: 0x1a19670 | Name: _ZN3RBX13PlayerScripts24CopyStarterPlayerScriptsEPNS_20StarterPlayerScriptsE
void __fastcall RBX::PlayerScripts::CopyStarterPlayerScripts(
        RBX::PlayerScripts *this,
        RBX::StarterPlayerScripts *scripts)
{
  __int64 v3; // rbp
  unsigned __int64 i; // r13
  _QWORD *px; // rax
  RBX::PlayerScripts *v6; // rsi
  boost::shared_ptr<RBX::Instance> v7; // rax
  volatile signed __int32 *v8; // rbx
  std::__tree<std::__value_type<boost::shared_ptr<RBX::Instance>,bool>,std::__map_value_compare<boost::shared_ptr<RBX::Instance>,std::__value_type<boost::shared_ptr<RBX::Instance>,bool>,std::less<boost::shared_ptr<RBX::Instance> >,true>,std::allocator<std::__value_type<boost::shared_ptr<RBX::Instance>,bool> > >::__iter_pointer begin_node; // rbx
  _QWORD *p_left; // rcx
  std::__tree<std::__value_type<boost::shared_ptr<RBX::Instance>,bool>,std::__map_value_compare<boost::shared_ptr<RBX::Instance>,std::__value_type<boost::shared_ptr<RBX::Instance>,bool>,std::less<boost::shared_ptr<RBX::Instance> >,true>,std::allocator<std::__value_type<boost::shared_ptr<RBX::Instance>,bool> > > *left; // rax
  __int64 v12; // rbx
  bool v13; // zf
  std::__tree<std::__value_type<boost::shared_ptr<RBX::Instance>,bool>,std::__map_value_compare<boost::shared_ptr<RBX::Instance>,std::__value_type<boost::shared_ptr<RBX::Instance>,bool>,std::less<boost::shared_ptr<RBX::Instance> >,true>,std::allocator<std::__value_type<boost::shared_ptr<RBX::Instance>,bool> > > v14; // [rsp+0h] [rbp-58h] BYREF
  $85C2A896ABEAF45C8268DBF8E53C53BC func; // [rsp+18h] [rbp-40h] BYREF
  volatile signed __int32 *v16; // [rsp+20h] [rbp-38h]

  if ( scripts )
  {
    *(_OWORD *)&v14.__pair1_.__value_.__left_ = 0;
    v14.__begin_node_ = &v14.__pair1_.__value_;
    func.archivableStatus = (std::map<boost::shared_ptr<RBX::Instance>,bool> *)&v14;
    RBX::Instance::visitDescendants<RBX::copyChildrenToPlayerScripts(RBX::Instance*,RBX::Instance*)::$_2>(
      scripts,
      (const const struct __cppobj {std::map<boost::shared_ptr<RBX::Instance>,bool> *archivableStatus;} *)&func);
    v3 = 0;
    for ( i = 0; ; ++i )
    {
      px = scripts->children.object.px;
      if ( !px || i >= (__int64)(px[1] - *px) >> 4 )
        break;
      v6 = *(RBX::PlayerScripts **)(*px + v3);
      v7 = RBX::Instance::clone(v6, RBX::CreatorRole::EngineCreator);
      if ( func.archivableStatus )
      {
        v6 = this;
        RBX::Instance::setParentInternal((RBX::Instance *)func.archivableStatus, this, 0);
      }
      v8 = v16;
      if ( v16 )
      {
        if ( !_InterlockedSub(v16 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, RBX::PlayerScripts *, boost::detail::sp_counted_base *))(*(_QWORD *)v8 + 16LL))(
            v8,
            v6,
            v7.pn.pi_);
          if ( !_InterlockedSub(v8 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
        }
      }
      v3 += 16;
    }
    begin_node = v14.__begin_node_;
    if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v14.__begin_node_ != &v14.__pair1_ )
    {
      do
      {
        ((void (__fastcall *)(std::__tree_end_node<std::__tree_node_base<void *> *>::pointer, _QWORD))begin_node[4].__left_->__left_[2].__left_)(
          begin_node[4].__left_,
          LOBYTE(begin_node[6].__left_));
        p_left = &begin_node[1].__left_->__left_;
        if ( p_left )
        {
          do
          {
            left = (std::__tree<std::__value_type<boost::shared_ptr<RBX::Instance>,bool>,std::__map_value_compare<boost::shared_ptr<RBX::Instance>,std::__value_type<boost::shared_ptr<RBX::Instance>,bool>,std::less<boost::shared_ptr<RBX::Instance> >,true>,std::allocator<std::__value_type<boost::shared_ptr<RBX::Instance>,bool> > > *)p_left;
            p_left = (_QWORD *)*p_left;
          }
          while ( p_left );
        }
        else
        {
          left = (std::__tree<std::__value_type<boost::shared_ptr<RBX::Instance>,bool>,std::__map_value_compare<boost::shared_ptr<RBX::Instance>,std::__value_type<boost::shared_ptr<RBX::Instance>,bool>,std::less<boost::shared_ptr<RBX::Instance> >,true>,std::allocator<std::__value_type<boost::shared_ptr<RBX::Instance>,bool> > > *)begin_node[2].__left_;
          if ( left->__begin_node_ != begin_node )
          {
            v12 = (__int64)&begin_node[2];
            do
            {
              left = *(std::__tree<std::__value_type<boost::shared_ptr<RBX::Instance>,bool>,std::__map_value_compare<boost::shared_ptr<RBX::Instance>,std::__value_type<boost::shared_ptr<RBX::Instance>,bool>,std::less<boost::shared_ptr<RBX::Instance> >,true>,std::allocator<std::__value_type<boost::shared_ptr<RBX::Instance>,bool> > > **)(*(_QWORD *)v12 + 16LL);
              v13 = left->__begin_node_ == *(std::__tree<std::__value_type<boost::shared_ptr<RBX::Instance>,bool>,std::__map_value_compare<boost::shared_ptr<RBX::Instance>,std::__value_type<boost::shared_ptr<RBX::Instance>,bool>,std::less<boost::shared_ptr<RBX::Instance> >,true>,std::allocator<std::__value_type<boost::shared_ptr<RBX::Instance>,bool> > >::__iter_pointer *)v12;
              v12 = *(_QWORD *)v12 + 16LL;
            }
            while ( !v13 );
          }
        }
        begin_node = (std::__tree<std::__value_type<boost::shared_ptr<RBX::Instance>,bool>,std::__map_value_compare<boost::shared_ptr<RBX::Instance>,std::__value_type<boost::shared_ptr<RBX::Instance>,bool>,std::less<boost::shared_ptr<RBX::Instance> >,true>,std::allocator<std::__value_type<boost::shared_ptr<RBX::Instance>,bool> > >::__iter_pointer)left;
      }
      while ( left != (std::__tree<std::__value_type<boost::shared_ptr<RBX::Instance>,bool>,std::__map_value_compare<boost::shared_ptr<RBX::Instance>,std::__value_type<boost::shared_ptr<RBX::Instance>,bool>,std::less<boost::shared_ptr<RBX::Instance> >,true>,std::allocator<std::__value_type<boost::shared_ptr<RBX::Instance>,bool> > > *)&v14.__pair1_ );
    }
    std::__tree<std::__value_type<boost::shared_ptr<RBX::Instance>,bool>,std::__map_value_compare<boost::shared_ptr<RBX::Instance>,std::__value_type<boost::shared_ptr<RBX::Instance>,bool>,std::less<boost::shared_ptr<RBX::Instance>>,true>,std::allocator<std::__value_type<boost::shared_ptr<RBX::Instance>,bool>>>::destroy(
      &v14,
      (std::__tree<std::__value_type<boost::shared_ptr<RBX::Instance>,bool>,std::__map_value_compare<boost::shared_ptr<RBX::Instance>,std::__value_type<boost::shared_ptr<RBX::Instance>,bool>,std::less<boost::shared_ptr<RBX::Instance> >,true>,std::allocator<std::__value_type<boost::shared_ptr<RBX::Instance>,bool> > >::__node_pointer)v14.__pair1_.__value_.__left_);
  }
}


// Address: 0x1a19840 | Name: _ZN3RBX20isPlayerScriptModuleERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
bool __fastcall RBX::isPlayerScriptModule(const std::string *moduleFullName)
{
  unsigned __int64 v1; // rcx
  char *v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rbp
  __int64 v5; // rsi
  char v6; // bl
  __int64 v7; // rbx
  char v8; // bp
  _BYTE v10[8]; // [rsp+0h] [rbp-88h] BYREF
  __int64 v11; // [rsp+8h] [rbp-80h]
  void *ptr; // [rsp+10h] [rbp-78h]
  _BYTE v13[16]; // [rsp+18h] [rbp-70h] BYREF
  void *v14; // [rsp+28h] [rbp-60h]
  _BYTE v15[16]; // [rsp+30h] [rbp-58h] BYREF
  void *v16; // [rsp+40h] [rbp-48h]
  _BYTE v17[16]; // [rsp+48h] [rbp-40h] BYREF
  void *v18; // [rsp+58h] [rbp-30h]
  _BYTE v19[16]; // [rsp+60h] [rbp-28h] BYREF
  void *v20; // [rsp+70h] [rbp-18h]

  v1 = *(unsigned __int8 *)moduleFullName;
  if ( (v1 & 1) != 0 )
  {
    v2 = (char *)*((_QWORD *)moduleFullName + 2);
    v3 = *((_QWORD *)moduleFullName + 1);
    if ( v3 < 7 )
      goto LABEL_14;
  }
  else
  {
    v2 = (char *)moduleFullName + 1;
    v3 = v1 >> 1;
    if ( v3 < 7 )
      goto LABEL_14;
  }
  v4 = (__int64)&v2[v3 - 7];
  v5 = 0;
  while ( *(_BYTE *)(v4 + v5 + 6) != 101
       || *(_BYTE *)(v4 + v5 + 5) != 108
       || *(_BYTE *)(v4 + v5 + 4) != 117
       || *(_BYTE *)(v4 + v5 + 3) != 100
       || *(_BYTE *)(v4 + v5 + 2) != 111
       || *(_BYTE *)(v4 + v5 + 1) != 109
       || *(_BYTE *)(v4 + v5) != 46 )
  {
    if ( 6 - v3 == --v5 )
      goto LABEL_14;
  }
  if ( v5 != 7 )
  {
    v6 = 1;
    if ( v5 + v3 != 6 )
      return v6;
  }
LABEL_14:
  std::string::basic_string(v13, moduleFullName);
  boost::filesystem::path::parent_path((boost::filesystem::path *)v10);
  if ( (v10[0] & 1) != 0 )
  {
    v7 = v11;
    operator delete(ptr);
    if ( !v7 )
    {
LABEL_16:
      v6 = 0;
      if ( (v13[0] & 1) == 0 )
        return v6;
      goto LABEL_40;
    }
  }
  else if ( v10[0] <= 1u )
  {
    goto LABEL_16;
  }
  boost::filesystem::path::parent_path((boost::filesystem::path *)v10);
  if ( !boost::filesystem::path::compare((const boost::filesystem::path *)v10, "StarterPlayerScripts") )
  {
    v6 = 0;
    if ( (v10[0] & 1) == 0 )
      goto LABEL_39;
    goto LABEL_26;
  }
  boost::filesystem::path::parent_path((boost::filesystem::path *)v19);
  if ( !boost::filesystem::path::compare((const boost::filesystem::path *)v19, "StarterPlayerScripts_NewStructure") )
  {
    v6 = 0;
    if ( (v19[0] & 1) == 0 )
      goto LABEL_38;
    goto LABEL_29;
  }
  if ( stru_2A6A3C0.value )
  {
    boost::filesystem::path::parent_path((boost::filesystem::path *)v17);
    v8 = 1;
    if ( !boost::filesystem::path::compare((const boost::filesystem::path *)v17, "StarterPlayerScriptsCommon") )
    {
      v6 = 0;
      if ( (v17[0] & 1) == 0 )
        goto LABEL_37;
LABEL_36:
      operator delete(v18);
      goto LABEL_37;
    }
  }
  else
  {
    v8 = 0;
  }
  boost::filesystem::path::parent_path((boost::filesystem::path *)v15);
  v6 = boost::filesystem::path::compare((const boost::filesystem::path *)v15, "StarterCharacterScripts") != 0;
  if ( (v15[0] & 1) != 0 )
    operator delete(v16);
  if ( v8 && (v17[0] & 1) != 0 )
    goto LABEL_36;
LABEL_37:
  if ( (v19[0] & 1) != 0 )
  {
LABEL_29:
    operator delete(v20);
    if ( (v10[0] & 1) == 0 )
      goto LABEL_39;
LABEL_26:
    operator delete(ptr);
    if ( (v13[0] & 1) == 0 )
      return v6;
    goto LABEL_40;
  }
LABEL_38:
  if ( (v10[0] & 1) != 0 )
    goto LABEL_26;
LABEL_39:
  if ( (v13[0] & 1) != 0 )
LABEL_40:
    operator delete(v14);
  return v6;
}


// Address: 0x1a19b50 | Name: _ZN3RBX29getScriptInstanceTypeFromNameERKN5boost10filesystem4pathEPNS_10ScriptTypeE
RBX *__fastcall RBX::getScriptInstanceTypeFromName(RBX *this, const boost::filesystem::path *a2, RBX::ScriptType *a3)
{
  char *v5; // r8
  signed __int64 v6; // rdx
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rcx
  char *v10; // rcx
  char *v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // rcx
  signed __int64 v14; // rcx
  __int64 v15; // rbx
  unsigned __int8 v17; // [rsp+8h] [rbp-50h] BYREF
  char v18; // [rsp+9h] [rbp-4Fh] BYREF
  __int64 v19; // [rsp+10h] [rbp-48h]
  void *v20; // [rsp+18h] [rbp-40h]
  _BYTE v21[16]; // [rsp+20h] [rbp-38h] BYREF
  void *ptr; // [rsp+30h] [rbp-28h]

  boost::filesystem::path::filename((boost::filesystem::path *)v21);
  std::string::basic_string(&v17, v21);
  if ( (v21[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v17 & 1) != 0 )
  {
    v5 = (char *)v20;
    v6 = v19;
    if ( v19 < 7 )
      goto LABEL_20;
  }
  else
  {
    v6 = (unsigned __int64)v17 >> 1;
    v5 = &v18;
    if ( (unsigned __int64)v6 < 7 )
      goto LABEL_20;
  }
  v7 = (__int64)&v5[v6 - 7];
  v8 = 0;
  if ( v6 != 6 )
  {
    while ( *(_BYTE *)(v7 + v8 + 6) != 114
         || *(_BYTE *)(v7 + v8 + 5) != 101
         || *(_BYTE *)(v7 + v8 + 4) != 118
         || *(_BYTE *)(v7 + v8 + 3) != 114
         || *(_BYTE *)(v7 + v8 + 2) != 101
         || *(_BYTE *)(v7 + v8 + 1) != 115
         || *(_BYTE *)(v7 + v8) != 46 )
    {
      if ( 6 - v6 == --v8 )
        goto LABEL_20;
    }
    if ( v8 != 7 )
    {
      v9 = v6 + v8 - 7;
      if ( v9 != -1 )
      {
        *a3 = RBX::ScriptType::Server;
        std::string::basic_string(this, &v17, 0, v9, &v17);
        goto LABEL_48;
      }
    }
  }
LABEL_20:
  v10 = &v5[v6];
  if ( v6 >= 7 )
  {
    v11 = &v5[v6 - 7];
    v12 = 0;
    while ( v11[v12 + 6] != 116
         || v11[v12 + 5] != 110
         || v11[v12 + 4] != 101
         || v11[v12 + 3] != 105
         || v11[v12 + 2] != 108
         || v11[v12 + 1] != 99
         || v11[v12] != 46 )
    {
      if ( 6 - v6 == --v12 )
        goto LABEL_33;
    }
    if ( v12 != 7 )
    {
      v13 = v6 + v12 - 7;
      if ( v13 != -1 )
      {
        *a3 = RBX::ScriptType::Client;
        std::string::basic_string(this, &v17, 0, v13, &v17);
        goto LABEL_48;
      }
    }
LABEL_33:
    v14 = 6 - v6;
    do
    {
      if ( v11[6] == 101
        && v11[5] == 108
        && v11[4] == 117
        && v11[3] == 100
        && v11[2] == 111
        && v11[1] == 109
        && *v11 == 46 )
      {
        v10 = v11;
        goto LABEL_44;
      }
      ++v14;
      --v11;
    }
    while ( v14 );
    v10 = &v5[v6];
  }
LABEL_44:
  v15 = -1;
  if ( v10 != &v5[v6] )
    v15 = v10 - v5;
  if ( ((v15 == -1) & (unsigned __int8)~RBX::isPlayerScriptModule(a2)) != 0 )
  {
    *a3 = RBX::ScriptType::Client;
    std::string::basic_string(this, &v17);
  }
  else
  {
    *a3 = RBX::ScriptType::Module;
    std::string::basic_string(this, &v17, 0, v15, &v17);
  }
LABEL_48:
  if ( (v17 & 1) != 0 )
    operator delete(v20);
  return this;
}


// Address: 0x1a19e00 | Name: _ZN3RBX9splitPathERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
__int64 __fastcall RBX::splitPath(__int64 a1, unsigned __int8 *a2)
{
  unsigned __int64 v2; // r13
  unsigned __int8 *v3; // rbp
  unsigned __int64 v4; // r13
  unsigned __int64 v5; // rbx
  __int128 v8; // [rsp+8h] [rbp-60h] BYREF
  __int64 v9; // [rsp+18h] [rbp-50h]
  __int128 v10; // [rsp+20h] [rbp-48h] BYREF
  __int64 v11; // [rsp+30h] [rbp-38h]

  v2 = *a2;
  if ( (v2 & 1) != 0 )
  {
    v3 = (unsigned __int8 *)*((_QWORD *)a2 + 2);
    v4 = *((_QWORD *)a2 + 1);
  }
  else
  {
    v3 = a2 + 1;
    v4 = v2 >> 1;
  }
  v5 = v4;
  do
  {
    if ( !v5 )
      goto LABEL_8;
  }
  while ( !memchr(&unk_413B15, v3[--v5], 2u) );
  if ( v5 + 1 <= 1 )
  {
LABEL_8:
    *(_OWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 0;
    std::string::basic_string(a1 + 24, a2);
    return a1;
  }
  if ( v5 == v4 - 1 )
  {
    std::string::basic_string(a1, a2);
    *(_OWORD *)(a1 + 24) = 0;
    *(_QWORD *)(a1 + 40) = 0;
    *(_BYTE *)(a1 + 25) = 0;
  }
  else
  {
    std::string::basic_string(&v8, a2, 0, v5, a2);
    std::string::basic_string(&v10, a2, v5 + 1, -1, a2);
    *(_QWORD *)(a1 + 16) = v9;
    *(_OWORD *)a1 = v8;
    *(_OWORD *)(a1 + 24) = v10;
    *(_QWORD *)(a1 + 40) = v11;
  }
  return a1;
}


// Address: 0x1a19f50 | Name: _ZN3RBX22createModuleScriptImplEN5boost10shared_ptrIKNS_17LuaScriptFileDescEEE
boost::shared_ptr<const RBX::LuaScriptFileDesc>::element_type *__fastcall RBX::createModuleScriptImpl(
        boost::shared_ptr<const RBX::LuaScriptFileDesc> fileInfo)
{
  RBX::ModuleScript *v1; // r15
  _BYTE v3[16]; // [rsp+0h] [rbp-68h] BYREF
  void *v4; // [rsp+10h] [rbp-58h]
  char v5; // [rsp+18h] [rbp-50h]
  void *ptr; // [rsp+28h] [rbp-40h]
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v7; // [rsp+30h] [rbp-38h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v8; // [rsp+38h] [rbp-30h] BYREF
  RBX::ModuleScript *v9[2]; // [rsp+40h] [rbp-28h]

  RBX::Creatable<RBX::Instance>::create<RBX::ModuleScript>();
  v1 = v9[0];
  if ( LuaVM::canCompileScripts() )
    RBX::ProtectedString::fromTrustedSource(
      (RBX::ProtectedString *)v3,
      (std::string *)(fileInfo.pn.pi_->_vptr$sp_counted_base + 7));
  else
    RBX::ProtectedString::fromBytecode(
      (RBX::ProtectedString *)v3,
      (std::string *)(fileInfo.pn.pi_->_vptr$sp_counted_base + 7));
  RBX::ModuleScript::setSource(v1, (const RBX::ProtectedString *)v3);
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v8);
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v7);
  if ( (v5 & 1) != 0 )
    operator delete(ptr);
  if ( (v3[0] & 1) != 0 )
    operator delete(v4);
  *(_OWORD *)fileInfo.px = *(_OWORD *)v9;
  return fileInfo.px;
}


// Address: 0x1a1a080 | Name: _ZN3RBX22createServerScriptImplEN5boost10shared_ptrIKNS_17LuaScriptFileDescEEE
boost::shared_ptr<const RBX::LuaScriptFileDesc>::element_type *__fastcall RBX::createServerScriptImpl(
        boost::shared_ptr<const RBX::LuaScriptFileDesc> fileInfo)
{
  __int128 v1; // xmm0
  RBX::Script *v3[2]; // [rsp+0h] [rbp-68h]
  _BYTE v4[16]; // [rsp+10h] [rbp-58h] BYREF
  void *v5; // [rsp+20h] [rbp-48h]
  char v6; // [rsp+28h] [rbp-40h]
  void *ptr; // [rsp+38h] [rbp-30h]
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v8; // [rsp+40h] [rbp-28h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v9; // [rsp+48h] [rbp-20h] BYREF

  if ( LuaVM::canCompileScripts() )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::Script>();
    RBX::ProtectedString::fromTrustedSource(
      (RBX::ProtectedString *)v4,
      (std::string *)(fileInfo.pn.pi_->_vptr$sp_counted_base + 7));
    RBX::Script::setEmbeddedCode(v3[0], (const RBX::ProtectedString *)v4);
    boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v9);
    boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v8);
    if ( (v6 & 1) != 0 )
      operator delete(ptr);
    if ( (v4[0] & 1) != 0 )
      operator delete(v5);
    v1 = *(_OWORD *)v3;
  }
  else
  {
    v1 = 0;
  }
  *(_OWORD *)fileInfo.px = v1;
  return fileInfo.px;
}


// Address: 0x1a1a190 | Name: _ZN3RBX21createLocalScriptImplEN5boost10shared_ptrIKNS_17LuaScriptFileDescEEENS1_INS_8InstanceEEES6_
boost::shared_ptr<const RBX::LuaScriptFileDesc>::element_type *__fastcall RBX::createLocalScriptImpl(
        boost::shared_ptr<const RBX::LuaScriptFileDesc> fileInfo,
        boost::shared_ptr<RBX::Instance> parent,
        boost::shared_ptr<RBX::Instance> context)
{
  RBX::Instance **pi; // rbx
  boost::shared_ptr<RBX::Instance>::element_type *px; // r15
  RBX::Script *v5; // rbx
  __int128 v6; // xmm0
  RBX::DataModel *v7; // rax
  RBX::ScriptContext *v8; // rax
  RBX::ScriptContext *v9; // rbx
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v10; // rax
  volatile signed __int32 *v11; // rbx
  const RBX::Instance *v12; // rbx
  RBX::Instance *ConstFirstChildByName; // rbx
  int (**v15)(void); // [rsp+0h] [rbp-98h] BYREF
  volatile signed __int32 *v16; // [rsp+8h] [rbp-90h]
  _BYTE v17[16]; // [rsp+10h] [rbp-88h] BYREF
  void *v18; // [rsp+20h] [rbp-78h]
  char v19; // [rsp+28h] [rbp-70h]
  void *ptr; // [rsp+38h] [rbp-60h]
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v21; // [rsp+40h] [rbp-58h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v22; // [rsp+48h] [rbp-50h] BYREF
  RBX::Script *v23[2]; // [rsp+50h] [rbp-48h]
  _BYTE v24[16]; // [rsp+60h] [rbp-38h] BYREF
  void *v25; // [rsp+70h] [rbp-28h]

  pi = (RBX::Instance **)parent.pn.pi_;
  px = parent.px;
  if ( LuaVM::canCompileScripts() )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::LocalScript>();
    v5 = v23[0];
    RBX::ProtectedString::fromTrustedSource(
      (RBX::ProtectedString *)v17,
      (std::string *)(fileInfo.pn.pi_->_vptr$sp_counted_base + 7));
    RBX::Script::setEmbeddedCode(v5, (const RBX::ProtectedString *)v17);
    boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v22);
    boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v21);
    if ( (v19 & 1) != 0 )
      operator delete(ptr);
    if ( (v17[0] & 1) != 0 )
      operator delete(v18);
    v6 = *(_OWORD *)v23;
    goto LABEL_22;
  }
  v7 = RBX::DataModel::get(*pi);
  if ( !v7 )
    goto LABEL_21;
  v8 = RBX::ServiceProvider::create<RBX::ScriptContext>((RBX::DataModel *)((char *)v7 + 136));
  if ( !v8 )
    goto LABEL_21;
  v9 = v8;
  std::string::basic_string(v24, fileInfo.pn.pi_->_vptr$sp_counted_base + 1);
  v15 = px->_vptr$EventSource;
  v10 = px->weak_this_.px;
  v16 = (volatile signed __int32 *)v10;
  if ( v10 )
    _InterlockedAdd((volatile signed __int32 *)&v10->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>, 1u);
  RBX::ScriptContext::addCoreScriptLocal(v9, (__int64)v24, (__int64)&v15);
  v11 = v16;
  if ( v16 )
  {
    if ( !_InterlockedSub(v16 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  if ( (v24[0] & 1) != 0 )
    operator delete(v25);
  v12 = (const RBX::Instance *)px->_vptr$EventSource;
  std::string::basic_string(v17, fileInfo.pn.pi_->_vptr$sp_counted_base + 1);
  ConstFirstChildByName = (RBX::Instance *)RBX::Instance::findConstFirstChildByName(v12, (const std::string *)v17);
  if ( (v17[0] & 1) != 0 )
    operator delete(v18);
  if ( !ConstFirstChildByName )
  {
LABEL_21:
    v6 = 0;
LABEL_22:
    *(_OWORD *)fileInfo.px = v6;
    return fileInfo.px;
  }
  RBX::shared_from<RBX::Instance>(
    (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)fileInfo.px,
    ConstFirstChildByName);
  return fileInfo.px;
}


// Address: 0x1a1a410 | Name: _ZN3RBX23getOrCreatePlayerScriptERKN5boost9unordered13unordered_mapINSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEENS0_10shared_ptrIKNS_17LuaScriptFileDescEEENS0_4hashIS9_EENS3_8equal_toIS9_EENS7_INS3_4pairIKS9_SD_EEEEEERNS3_3mapINS0_10filesystem4pathENSA_INS_8InstanceEEENS3_4lessISR_EENS7_INSI_IKSR_ST_EEEEEERSJ_ST_
// local variable allocation has failed, the output may be wrong!
const boost::unordered::unordered_map<std::string,boost::shared_ptr<const RBX::LuaScriptFileDesc>,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,boost::shared_ptr<const RBX::LuaScriptFileDesc> > > > *__fastcall RBX::getOrCreatePlayerScript(
        boost::unordered::unordered_map<std::string,boost::shared_ptr<const RBX::LuaScriptFileDesc>,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,boost::shared_ptr<const RBX::LuaScriptFileDesc> > > > *playerScriptsData,
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<const RBX::LuaScriptFileDesc> > >,std::string,boost::shared_ptr<const RBX::LuaScriptFileDesc>,boost::hash<std::string>,std::equal_to<std::string > > > *pathToRootInstance,
        std::map<boost::filesystem::path,boost::shared_ptr<RBX::Instance>> *path,
        boost::shared_ptr<RBX::Instance> context)
{
  char *px; // rbp
  unsigned __int64 v6; // rax
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v7; // rax
  __int128 v9; // xmm0
  unsigned __int64 v10; // rcx
  char *v11; // r14
  char *v12; // rax
  unsigned __int64 v13; // rcx
  __int64 v14; // rdx
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<const RBX::LuaScriptFileDesc> > >,std::string,boost::shared_ptr<const RBX::LuaScriptFileDesc>,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v18; // rax
  int v19; // edx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<const RBX::LuaScriptFileDesc> > >,std::string,boost::shared_ptr<const RBX::LuaScriptFileDesc>,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v20; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<const RBX::LuaScriptFileDesc> > >,std::string,boost::shared_ptr<const RBX::LuaScriptFileDesc>,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v21; // r8
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<const RBX::LuaScriptFileDesc> > >,std::string,boost::shared_ptr<const RBX::LuaScriptFileDesc>,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v22; // r9
  volatile signed __int32 *v23; // rbx
  _QWORD *v24; // rax
  int v25; // edx
  void *v26; // rcx
  size_t v27; // r8
  const void *v28; // r9
  __int64 v29; // rsi
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // rbp
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // r13
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v32; // rbx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v33; // r12
  int v34; // eax
  bool v35; // zf
  volatile signed __int32 *v36; // rbx
  std::map<boost::filesystem::path,boost::shared_ptr<RBX::Instance>>::mapped_type *v37; // rax
  _QWORD *p_current; // rbp
  boost::detail::sp_counted_base *v39; // rax
  volatile signed __int32 *v40; // rbx
  boost::shared_ptr<const RBX::LuaScriptFileDesc> v41; // rdi
  boost::shared_ptr<RBX::Instance> v42; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v43; // r13
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v44; // rbx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v45; // rbp
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v46; // r12
  int v47; // eax
  const std::string *v48; // rbx
  unsigned __int64 v49; // rax
  unsigned __int64 v50; // rax
  __int64 v51; // rcx
  unsigned __int64 v52; // rax
  unsigned __int64 v53; // rdx
  unsigned __int64 v54; // rdi
  unsigned __int64 v55; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<const RBX::LuaScriptFileDesc> > >,std::string,boost::shared_ptr<const RBX::LuaScriptFileDesc>,boost::hash<std::string>,std::equal_to<std::string > > >::value_type *v56; // rax
  __int64 v57; // r8 OVERLAPPED
  _DWORD *v59; // rcx
  volatile signed __int32 *v60; // r12
  __m128i si128; // xmm1
  __int64 v62; // rax
  RBX::Instance *v63; // r14
  boost::detail::sp_counted_base *v64; // r13
  __int64 v65; // rax
  volatile signed __int32 *v66; // rbp
  boost::shared_ptr<RBX::Instance> v67; // rdx
  boost::detail::sp_counted_base *v68; // rbx
  volatile signed __int32 *v69; // rbx
  volatile signed __int32 *h; // rbx
  volatile signed __int32 *bucket_count; // rbx
  volatile signed __int32 *v72; // [rsp+8h] [rbp-1A0h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<const RBX::LuaScriptFileDesc> > >,std::string,boost::shared_ptr<const RBX::LuaScriptFileDesc>,boost::hash<std::string>,std::equal_to<std::string > > > *v73[2]; // [rsp+10h] [rbp-198h] BYREF
  std::tuple<> __args; // [rsp+28h] [rbp-180h] BYREF
  boost::shared_ptr<const RBX::LuaScriptFileDesc> v75; // [rsp+30h] [rbp-178h] BYREF
  __int128 k; // [rsp+40h] [rbp-168h] BYREF
  void *size; // [rsp+50h] [rbp-158h]
  boost::unordered::unordered_map<std::string,boost::shared_ptr<const RBX::LuaScriptFileDesc>,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,boost::shared_ptr<const RBX::LuaScriptFileDesc> > > > *v78; // [rsp+58h] [rbp-150h]
  __m128i v79; // [rsp+60h] [rbp-148h] BYREF
  void *buckets; // [rsp+70h] [rbp-138h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<const RBX::LuaScriptFileDesc> > >,std::string,boost::shared_ptr<const RBX::LuaScriptFileDesc>,boost::hash<std::string>,std::equal_to<std::string > > >::key_type *v81; // [rsp+80h] [rbp-128h]
  _BYTE v82[16]; // [rsp+88h] [rbp-120h] BYREF
  void *ptr; // [rsp+98h] [rbp-110h]
  __int128 v84; // [rsp+A0h] [rbp-108h] BYREF
  void *v85; // [rsp+B0h] [rbp-F8h]
  boost::unordered::unordered_map<std::string,boost::shared_ptr<const RBX::LuaScriptFileDesc>,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,boost::shared_ptr<const RBX::LuaScriptFileDesc> > > > v86; // [rsp+C0h] [rbp-E8h] BYREF
  std::map<boost::filesystem::path,boost::shared_ptr<RBX::Instance>> *v87; // [rsp+F8h] [rbp-B0h]
  boost::detail::sp_counted_base *pi; // [rsp+100h] [rbp-A8h]
  boost::shared_ptr<RBX::Instance> v89; // [rsp+108h] [rbp-A0h] BYREF
  _DWORD *v90; // [rsp+118h] [rbp-90h] BYREF
  volatile signed __int32 *v91; // [rsp+120h] [rbp-88h]
  boost::shared_ptr<RBX::Instance>::element_type *v92; // [rsp+128h] [rbp-80h]
  __int64 v93; // [rsp+130h] [rbp-78h]
  _QWORD parent[2]; // [rsp+138h] [rbp-70h] BYREF
  _QWORD fileInfo[2]; // [rsp+148h] [rbp-60h] BYREF
  _QWORD v96[2]; // [rsp+158h] [rbp-50h] BYREF
  _QWORD contexta[8]; // [rsp+168h] [rbp-40h] BYREF

  pi = context.pn.pi_;
  px = (char *)context.px;
  v73[0] = pathToRootInstance;
  v6 = LOBYTE(context.px->_vptr$EventSource);
  if ( (v6 & 1) != 0 )
    v7 = context.px->weak_this_.px;
  else
    v7 = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)(v6 >> 1);
  if ( !v7 )
  {
    *(_OWORD *)&playerScriptsData->table_.current_ = 0;
    return playerScriptsData;
  }
  k = 0;
  size = 0;
  v79 = 0;
  buckets = 0;
  RBX::splitPath((__int64)&v86, (unsigned __int8 *)context.px);
  LOWORD(k) = 0;
  std::string::reserve(&k, 0);
  size = (void *)v86.table_.size_;
  k = *(_OWORD *)&v86.table_.current_;
  memset(&v86, 0, 24);
  if ( (v79.m128i_i8[0] & 1) != 0 )
  {
    *(_BYTE *)buckets = 0;
    v79.m128i_i64[1] = 0;
  }
  else
  {
    v79.m128i_i16[0] = 0;
  }
  std::string::reserve(&v79, 0);
  buckets = v86.table_.buckets_;
  v79 = _mm_loadu_si128((const __m128i *)&v86.table_.mlf_);
  v9 = 0;
  memset(&v86.table_.mlf_, 0, 24);
  if ( v86.table_.current_ )
  {
    operator delete((void *)v86.table_.size_);
    v9 = 0;
  }
  v84 = v9;
  v85 = 0;
  v10 = (unsigned __int8)*px;
  v11 = px + 1;
  if ( (v10 & 1) != 0 )
  {
    v12 = (char *)*((_QWORD *)px + 2);
    v13 = *((_QWORD *)px + 1);
  }
  else
  {
    v13 = v10 >> 1;
    v12 = px + 1;
  }
  v81 = px;
  if ( !v13 )
  {
    v15 = 0;
    goto LABEL_24;
  }
  v14 = v13 & 1;
  if ( v13 == 1 )
  {
    v15 = 0;
    if ( !v14 )
      goto LABEL_24;
LABEL_23:
    v15 ^= (v15 << 6) + 2654435769u + (v15 >> 2) + *v12;
    goto LABEL_24;
  }
  v16 = v14 - v13;
  v15 = 0;
  do
  {
    v17 = v15 ^ (*v12 + (v15 >> 2) + (v15 << 6) + 2654435769u);
    v15 = v17 ^ (v12[1] + (v17 >> 2) + (v17 << 6) + 2654435769u);
    v12 += 2;
    v16 += 2LL;
  }
  while ( v16 );
  px = (char *)v81;
  if ( v14 )
    goto LABEL_23;
LABEL_24:
  v18.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<RBX::LuaScriptFileDesc const>>>,std::string,boost::shared_ptr<RBX::LuaScriptFileDesc const>,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                v73[0],
                2147483649u
              * ((21
                * ((265 * ((~v15 + (v15 << 21)) ^ ((~v15 + (v15 << 21)) >> 24)))
                 ^ ((265 * ((~v15 + (v15 << 21)) ^ ((~v15 + (v15 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v15 + (v15 << 21)) ^ ((~v15 + (v15 << 21)) >> 24)))
                  ^ ((265 * ((~v15 + (v15 << 21)) ^ ((~v15 + (v15 << 21)) >> 24))) >> 14))) >> 28)),
                (const std::string *)px,
                (const std::equal_to<std::string > *)&v73[0]->funcs_[(unsigned __int8)v73[0]->current_]).node_;
  v93 = 2147483649LL;
  v23 = 0;
  if ( v18.node_ )
  {
    v24 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<RBX::LuaScriptFileDesc const>>>,std::string,boost::shared_ptr<RBX::LuaScriptFileDesc const>,boost::hash<std::string>,std::equal_to<std::string>>>::at(
            v73[0],
            px);
    v29 = v24[3];
    v23 = (volatile signed __int32 *)v24[4];
    if ( v23 )
      _InterlockedAdd(v23 + 2, 1u);
    std::string::operator=((soap *)&v84, v29 + 32, v25, v26, v27, v28);
  }
  else
  {
    std::string::operator=((soap *)&v84, (int)&v79, v19, v20.node_, (size_t)v21.node_, v22.node_);
  }
  v72 = v23;
  std::string::basic_string(v82, &k);
  std::string::basic_string(&v86, &v84);
  boost::filesystem::path::operator/=((boost::filesystem::path *)v82, (const boost::filesystem::path *)&v86);
  v78 = playerScriptsData;
  if ( v86.table_.current_ )
    operator delete((void *)v86.table_.size_);
  p_pair1 = &path->__tree_.__pair1_;
  left = path->__tree_.__pair1_.__value_.__left_;
  v87 = path;
  if ( !left )
    goto LABEL_41;
  v32 = &path->__tree_.__pair1_;
  v33 = &path->__tree_.__pair1_;
  do
  {
    v34 = boost::filesystem::path::compare(
            (const boost::filesystem::path *)&left[1],
            (const boost::filesystem::path *)v82);
    if ( v34 >= 0 )
      v32 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)left;
    left = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*((_QWORD *)&left->__left_ + (v34 < 0));
  }
  while ( left );
  p_pair1 = v33;
  v35 = v32 == v33;
  path = v87;
  if ( v35
    || boost::filesystem::path::compare((const boost::filesystem::path *)v82, (const boost::filesystem::path *)&v32[4]) < 0 )
  {
LABEL_41:
    contexta[0] = pi->_vptr$sp_counted_base;
    v40 = *(volatile signed __int32 **)&pi->use_count_;
    contexta[1] = v40;
    if ( v40 )
      _InterlockedAdd(v40 + 2, 1u);
    v41.pn.pi_ = (boost::detail::sp_counted_base *)v73[0];
    v42 = RBX::getOrCreatePlayerScript(
            &v86,
            (std::map<boost::filesystem::path,boost::shared_ptr<RBX::Instance>> *)v73[0],
            (const std::string *)path,
            (boost::shared_ptr<RBX::Instance>)__PAIR128__(contexta, &k));
    if ( v40 )
    {
      if ( !_InterlockedSub(v40 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<const RBX::LuaScriptFileDesc> > >,std::string,boost::shared_ptr<const RBX::LuaScriptFileDesc>,boost::hash<std::string>,std::equal_to<std::string > > > *, boost::detail::sp_counted_base *))(*(_QWORD *)v40 + 16LL))(
          v40,
          v73[0],
          v42.pn.pi_);
        if ( !_InterlockedSub(v40 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 24LL))(v40);
      }
    }
    v43 = *(boost::shared_ptr<RBX::Instance>::element_type **)&v86.table_.current_;
    if ( !*(_QWORD *)&v86.table_.current_ )
      goto LABEL_56;
    v44 = p_pair1;
    v45 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)p_pair1->__value_.__left_;
    if ( !v45 )
      goto LABEL_141;
    v92 = *(boost::shared_ptr<RBX::Instance>::element_type **)&v86.table_.current_;
    v46 = v44;
    do
    {
      v47 = boost::filesystem::path::compare(
              (const boost::filesystem::path *)&v45[4],
              (const boost::filesystem::path *)v82);
      if ( v47 >= 0 )
        v44 = v45;
      v45 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v45[v47 < 0].__value_.__left_;
    }
    while ( v45 );
    v43 = v92;
    if ( v44 == v46
      || boost::filesystem::path::compare(
           (const boost::filesystem::path *)v82,
           (const boost::filesystem::path *)&v44[4]) < 0 )
    {
LABEL_141:
      v41.pn.pi_ = (boost::detail::sp_counted_base *)&v84;
      if ( RBX::Instance::findConstFirstChildByName(v43, (const std::string *)&v84) )
      {
LABEL_56:
        p_current = &v78->table_.current_;
        *(_OWORD *)&v78->table_.current_ = 0;
LABEL_121:
        bucket_count = (volatile signed __int32 *)v86.table_.bucket_count_;
        if ( v86.table_.bucket_count_ )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(v86.table_.bucket_count_ + 8), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *, boost::detail::sp_counted_base *))(*(_QWORD *)bucket_count + 16LL))(
              bucket_count,
              v41.pn.pi_,
              v42.pn.pi_);
            if ( !_InterlockedSub(bucket_count + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)bucket_count + 24LL))(bucket_count);
          }
        }
        v36 = v72;
LABEL_126:
        if ( (v82[0] & 1) != 0 )
          goto LABEL_132;
LABEL_127:
        if ( (v84 & 1) != 0 )
          goto LABEL_133;
        goto LABEL_128;
      }
    }
    v48 = (const std::string *)v81;
    v49 = *(unsigned __int8 *)v81;
    if ( (v49 & 1) != 0 )
    {
      v11 = (char *)*((_QWORD *)v81 + 2);
      v50 = *((_QWORD *)v81 + 1);
      if ( v50 )
        goto LABEL_59;
    }
    else
    {
      v50 = v49 >> 1;
      if ( v50 )
      {
LABEL_59:
        v51 = v50 & 1;
        if ( v50 == 1 )
        {
          v52 = 0;
          if ( !v51 )
            goto LABEL_68;
        }
        else
        {
          v53 = v51 - v50;
          v52 = 0;
          do
          {
            v54 = v52 ^ (*v11 + (v52 >> 2) + (v52 << 6) + 2654435769u);
            v52 = v54 ^ (v11[1] + (v54 >> 2) + (v54 << 6) + 2654435769u);
            v11 += 2;
            v53 += 2LL;
          }
          while ( v53 );
          v48 = (const std::string *)v81;
          if ( !v51 )
          {
LABEL_68:
            v55 = 265 * ((~v52 + (v52 << 21)) ^ ((~v52 + (v52 << 21)) >> 24));
            v41.pn.pi_ = (boost::detail::sp_counted_base *)(v93
                                                          * ((21 * (v55 ^ (v55 >> 14)))
                                                           ^ ((21 * (v55 ^ (v55 >> 14))) >> 28)));
            if ( !boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<RBX::LuaScriptFileDesc const>>>,std::string,boost::shared_ptr<RBX::LuaScriptFileDesc const>,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                    v73[0],
                    (size_t)v41.pn.pi_,
                    v48,
                    (const std::equal_to<std::string > *)&v73[0]->funcs_[(unsigned __int8)v73[0]->current_]).node_ )
            {
              v42 = (boost::shared_ptr<RBX::Instance>)RBX::Creatable<RBX::Instance>::create<RBX::Folder>();
              v63 = (RBX::Instance *)v75.px;
              v64 = v75.pn.pi_;
              if ( v75.pn.pi_ )
              {
                _InterlockedAdd(&v75.pn.pi_->use_count_, 1u);
                if ( !_InterlockedSub(&v75.pn.pi_->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::detail::sp_counted_base *, boost::detail::sp_counted_base *))v75.pn.pi_->_vptr$sp_counted_base
                   + 2))(
                    v75.pn.pi_,
                    v41.pn.pi_,
                    v42.pn.pi_);
                  if ( !_InterlockedSub(&v75.pn.pi_->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v75.pn.pi_->_vptr$sp_counted_base + 3))(v75.pn.pi_);
                }
              }
              goto LABEL_111;
            }
            v56 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<RBX::LuaScriptFileDesc const>>>,std::string,boost::shared_ptr<RBX::LuaScriptFileDesc const>,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                    v73[0],
                    v48);
            v59 = (_DWORD *)*((_QWORD *)v56 + 3);
            v60 = (volatile signed __int32 *)*((_QWORD *)v56 + 4);
            if ( v60 )
              _InterlockedAdd(v60 + 2, 1u);
            if ( *v59 )
            {
              if ( *v59 != 1 )
              {
                v90 = v59;
                v91 = v60;
                if ( v60 )
                  _InterlockedAdd(v60 + 2, 1u);
                v89.px = v43;
                v89.pn.pi_ = (boost::detail::sp_counted_base *)v86.table_.bucket_count_;
                if ( v86.table_.bucket_count_ )
                  _InterlockedAdd((volatile signed __int32 *)(v86.table_.bucket_count_ + 8), 1u);
                parent[0] = pi->_vptr$sp_counted_base;
                v66 = *(volatile signed __int32 **)&pi->use_count_;
                parent[1] = v66;
                if ( v66 )
                  _InterlockedAdd(v66 + 2, 1u);
                v41.px = &v75;
                v41.pn.pi_ = (boost::detail::sp_counted_base *)&v90;
                v67.px = (boost::shared_ptr<RBX::Instance>::element_type *)&v89;
                v67.pn.pi_ = (boost::detail::sp_counted_base *)parent;
                RBX::createLocalScriptImpl(v41, v67, *(boost::shared_ptr<RBX::Instance> *)&v57);
                si128 = _mm_load_si128((const __m128i *)&v75);
                v75 = 0;
                *(__m128i *)v73 = si128;
                if ( v66 )
                {
                  if ( !_InterlockedSub(v66 + 2, 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v66 + 16LL))(v66);
                    si128 = _mm_load_si128((const __m128i *)v73);
                    if ( !_InterlockedSub(v66 + 3, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v66 + 24LL))(
                        v66,
                        0.0,
                        *(double *)si128.m128i_i64);
                      si128 = _mm_load_si128((const __m128i *)v73);
                    }
                  }
                }
                v68 = v89.pn.pi_;
                if ( v89.pn.pi_ )
                {
                  if ( !_InterlockedSub(&v89.pn.pi_->use_count_, 1u) )
                  {
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *, double, double))v68->_vptr$sp_counted_base
                     + 2))(
                      v68,
                      0.0,
                      *(double *)si128.m128i_i64);
                    si128 = _mm_load_si128((const __m128i *)v73);
                    if ( !_InterlockedSub(&v68->weak_count_, 1u) )
                    {
                      (*((void (__fastcall **)(boost::detail::sp_counted_base *, double, double))v68->_vptr$sp_counted_base
                       + 3))(
                        v68,
                        0.0,
                        *(double *)si128.m128i_i64);
                      si128 = _mm_load_si128((const __m128i *)v73);
                    }
                  }
                }
                v69 = v91;
                if ( v91 )
                {
                  if ( !_InterlockedSub(v91 + 2, 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v69 + 16LL))(
                      v69,
                      0.0,
                      *(double *)si128.m128i_i64);
                    si128 = _mm_load_si128((const __m128i *)v73);
                    if ( !_InterlockedSub(v69 + 3, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v69 + 24LL))(
                        v69,
                        0.0,
                        *(double *)si128.m128i_i64);
                      si128 = _mm_load_si128((const __m128i *)v73);
                    }
                  }
                }
                goto LABEL_107;
              }
              fileInfo[0] = v59;
              fileInfo[1] = v60;
              if ( v60 )
                _InterlockedAdd(v60 + 2, 1u);
              v41.px = &v75;
              v41.pn.pi_ = (boost::detail::sp_counted_base *)fileInfo;
              RBX::createServerScriptImpl(v41);
              si128 = _mm_load_si128((const __m128i *)&v75);
              v75 = 0;
              if ( !v60
                || _InterlockedSub(v60 + 2, 1u)
                || (v62 = *(_QWORD *)v60,
                    *(__m128i *)v73 = si128,
                    (*(void (__fastcall **)(volatile signed __int32 *))(v62 + 16))(v60),
                    si128 = _mm_load_si128((const __m128i *)v73),
                    _InterlockedSub(v60 + 3, 1u)) )
              {
LABEL_107:
                v63 = (RBX::Instance *)si128.m128i_i64[0];
                v64 = (boost::detail::sp_counted_base *)_mm_shuffle_epi32(si128, 78).m128i_u64[0];
                if ( v60 )
                {
                  if ( !_InterlockedSub(v60 + 2, 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v60 + 16LL))(v60);
                    if ( !_InterlockedSub(v60 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v60 + 24LL))(v60);
                  }
                }
LABEL_111:
                p_current = &v78->table_.current_;
                if ( v63 )
                {
                  (*((void (__fastcall **)(RBX::Instance *, __int128 *, boost::detail::sp_counted_base *))v63->_vptr$EventSource
                   + 14))(
                    v63,
                    &v84,
                    v42.pn.pi_);
                  (*((void (__fastcall **)(RBX::Instance *, _QWORD))v63->_vptr$EventSource + 8))(v63, 0);
                  v75.px = v82;
                  v42 = (boost::shared_ptr<RBX::Instance>)std::__tree<std::__value_type<boost::filesystem::path,boost::shared_ptr<RBX::Instance>>,std::__map_value_compare<boost::filesystem::path,std::__value_type<boost::filesystem::path,boost::shared_ptr<RBX::Instance>>,std::less<boost::filesystem::path>,true>,std::allocator<std::__value_type<boost::filesystem::path,boost::shared_ptr<RBX::Instance>>>>::__emplace_unique_key_args<boost::filesystem::path,std::piecewise_construct_t const&,std::tuple<boost::filesystem::path const&>,std::tuple<>>(
                                                            &v87->__tree_,
                                                            (const boost::filesystem::path *)v82,
                                                            &stru_535C80,
                                                            (std::tuple<const boost::filesystem::path &> *)&v75,
                                                            &__args);
                  if ( v64 )
                    _InterlockedAdd(&v64->use_count_, 1u);
                  *(_QWORD *)&v42.px->archivable = v63;
                  h = (volatile signed __int32 *)v42.px->name.h.h;
                  v42.px->name.h.h = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *)v64;
                  if ( h )
                  {
                    if ( !_InterlockedSub(h + 2, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *, _BYTE *, boost::detail::sp_counted_base *))(*(_QWORD *)h + 16LL))(
                        h,
                        v82,
                        v42.pn.pi_);
                      if ( !_InterlockedSub(h + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)h + 24LL))(h);
                    }
                  }
                  v41.pn.pi_ = *(boost::detail::sp_counted_base **)&v86.table_.current_;
                  if ( *(_QWORD *)&v86.table_.current_ )
                    RBX::Instance::setParentInternal(v63, *(RBX::Instance **)&v86.table_.current_, 0);
                }
                *p_current = v63;
                p_current[1] = v64;
                goto LABEL_121;
              }
            }
            else
            {
              v96[0] = v59;
              v96[1] = v60;
              if ( v60 )
                _InterlockedAdd(v60 + 2, 1u);
              v41.px = &v75;
              v41.pn.pi_ = (boost::detail::sp_counted_base *)v96;
              RBX::createModuleScriptImpl(v41);
              si128 = _mm_load_si128((const __m128i *)&v75);
              v75 = 0;
              if ( !v60 )
                goto LABEL_107;
              if ( _InterlockedSub(v60 + 2, 1u) )
                goto LABEL_107;
              v65 = *(_QWORD *)v60;
              *(__m128i *)v73 = si128;
              (*(void (__fastcall **)(volatile signed __int32 *))(v65 + 16))(v60);
              si128 = _mm_load_si128((const __m128i *)v73);
              if ( _InterlockedSub(v60 + 3, 1u) )
                goto LABEL_107;
            }
            (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v60 + 24LL))(
              v60,
              0.0,
              *(double *)si128.m128i_i64);
            si128 = _mm_load_si128((const __m128i *)v73);
            goto LABEL_107;
          }
        }
        v52 ^= (v52 << 6) + 2654435769u + (v52 >> 2) + *v11;
        goto LABEL_68;
      }
    }
    v52 = 0;
    goto LABEL_68;
  }
  v36 = v72;
  v37 = std::map<boost::filesystem::path,boost::shared_ptr<RBX::Instance>>::at(
          path,
          (const std::map<boost::filesystem::path,boost::shared_ptr<RBX::Instance>>::key_type *)v82);
  p_current = &v78->table_.current_;
  *(_QWORD *)&v78->table_.current_ = v37->px;
  v39 = v37->pn.pi_;
  p_current[1] = v39;
  if ( !v39 )
    goto LABEL_126;
  _InterlockedAdd(&v39->use_count_, 1u);
  if ( (v82[0] & 1) == 0 )
    goto LABEL_127;
LABEL_132:
  operator delete(ptr);
  if ( (v84 & 1) != 0 )
  {
LABEL_133:
    operator delete(v85);
    if ( !v36 )
      goto LABEL_134;
LABEL_129:
    if ( !_InterlockedSub(v36 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 16LL))(v36);
      if ( !_InterlockedSub(v36 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 24LL))(v36);
    }
    goto LABEL_134;
  }
LABEL_128:
  if ( v36 )
    goto LABEL_129;
LABEL_134:
  if ( (v79.m128i_i8[0] & 1) != 0 )
    operator delete(buckets);
  if ( (k & 1) != 0 )
    operator delete(size);
  return (const boost::unordered::unordered_map<std::string,boost::shared_ptr<const RBX::LuaScriptFileDesc>,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,boost::shared_ptr<const RBX::LuaScriptFileDesc> > > > *)p_current;
}


// Address: 0x1a1b2a0 | Name: _ZN3RBX13PlayerScripts29CreatePlayerScriptsFromLuaGenEv
void __fastcall RBX::PlayerScripts::CreatePlayerScriptsFromLuaGen(RBX::PlayerScripts *this)
{
  RBX::Instance *v1; // rsi
  RBX::StarterPlayerScripts ***px; // rax
  RBX::StarterPlayerScripts **v3; // rbp
  RBX::StarterPlayerScripts **v4; // r15
  RBX::StarterPlayerScripts *v5; // r14
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::StarterPlayerScripts> v8; // rax
  size_t bucket_count; // rbp
  __int64 *v10; // rax
  __int64 v11; // rbp
  __int64 v12; // r15
  __int64 v13; // rbx
  RBX::Reflection::ClassDescriptor *v14; // rax
  boost::shared_ptr<RBX::StarterCharacterScripts> v15; // rax
  volatile signed __int32 *v16; // rbp
  std::pair<std::__tree_iterator<std::__value_type<boost::filesystem::path,boost::shared_ptr<RBX::Instance> >,std::__tree_node<std::__value_type<boost::filesystem::path,boost::shared_ptr<RBX::Instance> >,void *> *,long>,bool> v17; // rax
  __m128i si128; // xmm0
  volatile signed __int32 *left; // rbx
  volatile signed __int32 *v20; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer next; // r12
  RBX::ScriptType v22; // r14d
  RBX::LuaScriptFileDesc *v23; // rbp
  boost::shared_ptr<const RBX::LuaScriptFileDesc> v24; // kr00_16
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<const RBX::LuaScriptFileDesc> > >,std::string,boost::shared_ptr<const RBX::LuaScriptFileDesc>,boost::hash<std::string>,std::equal_to<std::string > > >::emplace_return v25; // rax
  volatile signed __int32 *pi; // rbp
  volatile signed __int32 *v27; // rbp
  boost::detail::sp_counted_base *v28; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer i; // r13
  volatile signed __int32 *v30; // rbx
  volatile signed __int32 *v31; // rbp
  volatile signed __int32 *v32; // rbp
  volatile signed __int32 *v33; // rbp
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,CoreScripts::CoreScriptInfo> >,std::string,CoreScripts::CoreScriptInfo,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // rdi
  bucket *v35; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,CoreScripts::CoreScriptInfo> >,std::string,CoreScripts::CoreScriptInfo,boost::hash<std::string>,std::equal_to<std::string > > > v36; // [rsp+0h] [rbp-188h] BYREF
  RBX::Instance *newParent; // [rsp+38h] [rbp-150h]
  std::tuple<> __args[16]; // [rsp+40h] [rbp-148h] BYREF
  void *v39; // [rsp+50h] [rbp-138h]
  boost::shared_ptr<const RBX::LuaScriptFileDesc> v40; // [rsp+58h] [rbp-130h]
  std::tuple<boost::filesystem::path &&> k[2]; // [rsp+70h] [rbp-118h] BYREF
  void *v42; // [rsp+80h] [rbp-108h]
  boost::shared_ptr<const RBX::LuaScriptFileDesc> v43; // [rsp+88h] [rbp-100h]
  RBX::ScriptType scriptType; // [rsp+A4h] [rbp-E4h] BYREF
  std::__tree<std::__value_type<boost::filesystem::path,boost::shared_ptr<RBX::Instance> >,std::__map_value_compare<boost::filesystem::path,std::__value_type<boost::filesystem::path,boost::shared_ptr<RBX::Instance> >,std::less<boost::filesystem::path>,true>,std::allocator<std::__value_type<boost::filesystem::path,boost::shared_ptr<RBX::Instance> > > > v45; // [rsp+A8h] [rbp-E0h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<const RBX::LuaScriptFileDesc> > >,std::string,boost::shared_ptr<const RBX::LuaScriptFileDesc>,boost::hash<std::string>,std::equal_to<std::string > > > v46; // [rsp+C0h] [rbp-C8h] BYREF
  boost::shared_ptr<const RBX::LuaScriptFileDesc> v47; // [rsp+F8h] [rbp-90h] BYREF
  _BYTE v48[16]; // [rsp+108h] [rbp-80h] BYREF
  void *v49; // [rsp+118h] [rbp-70h]
  __m128i context; // [rsp+120h] [rbp-68h] BYREF
  __m128i v51; // [rsp+130h] [rbp-58h]
  boost::unordered::unordered_map<std::string,boost::shared_ptr<const RBX::LuaScriptFileDesc>,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,boost::shared_ptr<const RBX::LuaScriptFileDesc> > > > playerScriptsData; // [rsp+148h] [rbp-40h] BYREF

  newParent = this;
  px = (RBX::StarterPlayerScripts ***)this->children.object.px;
  if ( !px || (v3 = *px, v4 = px[1], *px == v4) )
  {
LABEL_6:
    this = (RBX::PlayerScripts *)&v36;
    v8 = RBX::Creatable<RBX::Instance>::create<RBX::StarterPlayerScripts>();
    v5 = *(RBX::StarterPlayerScripts **)&v36.current_;
    if ( *(_QWORD *)&v36.current_ )
    {
      this = *(RBX::PlayerScripts **)&v36.current_;
      v1 = newParent;
      RBX::Instance::setParentInternal(*(RBX::Instance **)&v36.current_, newParent, 0);
    }
    bucket_count = v36.bucket_count_;
    if ( v36.bucket_count_ )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(v36.bucket_count_ + 8), 1u) )
      {
        this = (RBX::PlayerScripts *)bucket_count;
        (*(void (__fastcall **)(size_t, RBX::Instance *, boost::detail::sp_counted_base *))(*(_QWORD *)bucket_count
                                                                                          + 16LL))(
          bucket_count,
          v1,
          v8.pn.pi_);
        if ( !_InterlockedSub((volatile signed __int32 *)(bucket_count + 12), 1u) )
        {
          this = (RBX::PlayerScripts *)bucket_count;
          (*(void (__fastcall **)(size_t))(*(_QWORD *)bucket_count + 24LL))(bucket_count);
        }
      }
    }
  }
  else
  {
    while ( 1 )
    {
      v5 = *v3;
      if ( *v3 )
      {
        descriptor = v5->descriptor;
        DescriptorPtr = Class_getDescriptorPtr((RBX::StarterPlayerScripts *)this);
        if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
          break;
      }
      v3 += 2;
      if ( v4 == v3 )
        goto LABEL_6;
    }
  }
  v10 = (__int64 *)newParent->children.object.px;
  if ( !v10 || (v11 = *v10, v12 = v10[1], *v10 == v12) )
  {
LABEL_17:
    v15 = RBX::Creatable<RBX::Instance>::create<RBX::StarterCharacterScripts>();
    if ( *(_QWORD *)&v36.current_ )
    {
      v1 = newParent;
      RBX::Instance::setParentInternal(*(RBX::Instance **)&v36.current_, newParent, 0);
    }
    v16 = (volatile signed __int32 *)v36.bucket_count_;
    if ( v36.bucket_count_ )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(v36.bucket_count_ + 8), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Instance *, boost::detail::sp_counted_base *))(*(_QWORD *)v16 + 16LL))(
          v16,
          v1,
          v15.pn.pi_);
        if ( !_InterlockedSub(v16 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
      }
    }
  }
  else
  {
    while ( 1 )
    {
      if ( *(_QWORD *)v11 )
      {
        v13 = *(_QWORD *)(*(_QWORD *)v11 + 24LL);
        v14 = Class_getDescriptorPtr((RBX::StarterCharacterScripts *)this);
        if ( *(unsigned __int16 *)(v13 + 726) - (unsigned int)*((unsigned __int16 *)v14 + 363) <= *((unsigned __int16 *)v14
                                                                                                  + 364) )
          break;
      }
      v11 += 16;
      if ( v12 == v11 )
        goto LABEL_17;
    }
  }
  *(_OWORD *)&v45.__pair1_.__value_.__left_ = 0;
  v45.__begin_node_ = &v45.__pair1_.__value_;
  RBX::shared_from<RBX::StarterPlayerScripts>(v5);
  v36.size_ = 0x7374706900LL;
  v36.current_ = 40;
  *(__m128i *)v36.funcs_[0].data_.buf = _mm_loadu_si128((const __m128i *)"StarterPlayerScripts");
  k[0].__base_.__value_ = (boost::filesystem::path *)&v36;
  v17 = std::__tree<std::__value_type<boost::filesystem::path,boost::shared_ptr<RBX::Instance>>,std::__map_value_compare<boost::filesystem::path,std::__value_type<boost::filesystem::path,boost::shared_ptr<RBX::Instance>>,std::less<boost::filesystem::path>,true>,std::allocator<std::__value_type<boost::filesystem::path,boost::shared_ptr<RBX::Instance>>>>::__emplace_unique_key_args<boost::filesystem::path,std::piecewise_construct_t const&,std::tuple<boost::filesystem::path&&>,std::tuple<>>(
          &v45,
          (const boost::filesystem::path *)&v36,
          &stru_535C80,
          k,
          __args);
  si128 = _mm_load_si128((const __m128i *)&v46);
  *(_OWORD *)&v46.current_ = 0;
  left = (volatile signed __int32 *)v17.first.__ptr_[8].__left_;
  *(__m128i *)&v17.first.__ptr_[7].__left_ = si128;
  if ( left )
  {
    if ( !_InterlockedSub(left + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,CoreScripts::CoreScriptInfo> >,std::string,CoreScripts::CoreScriptInfo,boost::hash<std::string>,std::equal_to<std::string > > > *, _QWORD))(*(_QWORD *)left + 16LL))(
        left,
        &v36,
        *(_QWORD *)&v17.second);
      if ( !_InterlockedSub(left + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)left + 24LL))(left);
    }
  }
  if ( v36.current_ )
    operator delete((void *)v36.size_);
  v20 = (volatile signed __int32 *)v46.bucket_count_;
  if ( v46.bucket_count_ )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(v46.bucket_count_ + 8), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,CoreScripts::CoreScriptInfo> >,std::string,CoreScripts::CoreScriptInfo,boost::hash<std::string>,std::equal_to<std::string > > > *, _QWORD))(*(_QWORD *)v20 + 16LL))(
        v20,
        &v36,
        *(_QWORD *)&v17.second);
      if ( !_InterlockedSub(v20 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
    }
  }
  LuaVM::getBytecodePlayerScripts((LuaVM::ScriptsMap *)&v36);
  v46.current_ = 0;
  *(_OWORD *)&v46.bucket_count_ = 0x10u;
  v46.mlf_ = 1.0;
  *(_OWORD *)&v46.max_load_ = 0;
  if ( v36.size_ )
  {
    next = v36.buckets_[v36.bucket_count_].next_;
    if ( next )
    {
      do
      {
        std::string::basic_string(k, &next[2]);
        RBX::getScriptInstanceTypeFromName((RBX *)v48, (const boost::filesystem::path *)k, &scriptType);
        if ( ((__int64)k[0].__base_.__value_ & 1) != 0 )
          operator delete(v42);
        v22 = scriptType;
        if ( scriptType != RBX::ScriptType::Server )
        {
          v23 = (RBX::LuaScriptFileDesc *)operator new(0x50u);
          RBX::LuaScriptFileDesc::LuaScriptFileDesc(
            v23,
            v22,
            (const std::string *)&next[2],
            (const std::string *)v48,
            (const std::string *)&next[11]);
          boost::shared_ptr<RBX::LuaScriptFileDesc const>::shared_ptr<RBX::LuaScriptFileDesc>(&v47, v23);
          std::string::basic_string(__args, &next[2]);
          v40 = v47;
          v24 = v47;
          if ( v47.pn.pi_ )
          {
            _InterlockedAdd(&v47.pn.pi_->use_count_, 1u);
            v24 = v40;
          }
          v42 = v39;
          *(__m128i *)&k[0].__base_.__value_ = _mm_load_si128((const __m128i *)__args);
          *(_OWORD *)&__args[0].gap0 = 0;
          v39 = 0;
          v43 = v24;
          v40 = 0;
          v25 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<RBX::LuaScriptFileDesc const>>>,std::string,boost::shared_ptr<RBX::LuaScriptFileDesc const>,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,boost::shared_ptr<RBX::LuaScriptFileDesc const>>>(
                  &v46,
                  k,
                  (std::pair<const std::string,boost::shared_ptr<const RBX::LuaScriptFileDesc> > *)k);
          pi = (volatile signed __int32 *)v43.pn.pi_;
          if ( v43.pn.pi_ )
          {
            if ( !_InterlockedSub(&v43.pn.pi_->use_count_, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, std::tuple<boost::filesystem::path &&> *, _QWORD))(*(_QWORD *)pi + 16LL))(
                pi,
                k,
                *(_QWORD *)&v25.second);
              if ( !_InterlockedSub(pi + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
            }
          }
          if ( ((__int64)k[0].__base_.__value_ & 1) != 0 )
            operator delete(v42);
          v27 = (volatile signed __int32 *)v40.pn.pi_;
          if ( v40.pn.pi_ )
          {
            if ( !_InterlockedSub(&v40.pn.pi_->use_count_, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, std::tuple<boost::filesystem::path &&> *, _QWORD))(*(_QWORD *)v27 + 16LL))(
                v27,
                k,
                *(_QWORD *)&v25.second);
              if ( !_InterlockedSub(v27 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
            }
          }
          if ( (__args[0].gap0 & 1) != 0 )
            operator delete(v39);
          v28 = v47.pn.pi_;
          if ( v47.pn.pi_ )
          {
            if ( !_InterlockedSub(&v47.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *, std::tuple<boost::filesystem::path &&> *, _QWORD))v28->_vptr$sp_counted_base
               + 2))(
                v28,
                k,
                *(_QWORD *)&v25.second);
              if ( !_InterlockedSub(&v28->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 3))(v28);
            }
          }
        }
        if ( (v48[0] & 1) != 0 )
          operator delete(v49);
        next = next->next_;
      }
      while ( next );
      if ( v46.size_ )
      {
        for ( i = v46.buckets_[v46.bucket_count_].next_; i; i = i->next_ )
        {
          std::string::basic_string(k, &i[2]);
          v30 = (volatile signed __int32 *)i[6].next_;
          if ( v30 )
            _InterlockedAdd(v30 + 2, 1u);
          RBX::shared_from<RBX::PlayerScripts>((RBX::PlayerScripts *)newParent);
          v51 = _mm_load_si128((const __m128i *)__args);
          context = v51;
          *(_OWORD *)&__args[0].gap0 = 0;
          RBX::getOrCreatePlayerScript(
            &playerScriptsData,
            &v46,
            (std::map<boost::filesystem::path,boost::shared_ptr<RBX::Instance>> *)&v45,
            (boost::shared_ptr<RBX::Instance>)__PAIR128__(&context, (unsigned __int64)&i[2]));
          v31 = (volatile signed __int32 *)playerScriptsData.table_.bucket_count_;
          if ( playerScriptsData.table_.bucket_count_ )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(playerScriptsData.table_.bucket_count_ + 8), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 16LL))(v31);
              if ( !_InterlockedSub(v31 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
            }
          }
          v32 = (volatile signed __int32 *)context.m128i_i64[1];
          if ( context.m128i_i64[1] )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(context.m128i_i64[1] + 8), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
              if ( !_InterlockedSub(v32 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
            }
          }
          v33 = *(volatile signed __int32 **)&__args[8].gap0;
          if ( *(_QWORD *)&__args[8].gap0 )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&__args[8].gap0 + 8LL), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 16LL))(v33);
              if ( !_InterlockedSub(v33 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 24LL))(v33);
            }
          }
          if ( v30 )
          {
            if ( !_InterlockedSub(v30 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 16LL))(v30);
              if ( !_InterlockedSub(v30 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
            }
          }
          if ( ((__int64)k[0].__base_.__value_ & 1) != 0 )
            operator delete(v42);
        }
      }
    }
  }
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<RBX::LuaScriptFileDesc const>>>,std::string,boost::shared_ptr<RBX::LuaScriptFileDesc const>,boost::hash<std::string>,std::equal_to<std::string>>>::~table(&v46);
  buckets = v36.buckets_;
  if ( v36.buckets_ )
  {
    if ( v36.size_ )
    {
      v35 = &v36.buckets_[v36.bucket_count_];
      do
        boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,CoreScripts::CoreScriptInfo>>,std::string,CoreScripts::CoreScriptInfo,boost::hash<std::string>,std::equal_to<std::string>>>::delete_node(
          &v36,
          v35);
      while ( v35->next_ );
      buckets = v36.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&v36.max_load_ = 0;
  }
  std::__tree<std::__value_type<boost::filesystem::path,boost::shared_ptr<RBX::Instance>>,std::__map_value_compare<boost::filesystem::path,std::__value_type<boost::filesystem::path,boost::shared_ptr<RBX::Instance>>,std::less<boost::filesystem::path>,true>,std::allocator<std::__value_type<boost::filesystem::path,boost::shared_ptr<RBX::Instance>>>>::destroy(
    &v45,
    (std::__tree<std::__value_type<boost::filesystem::path,boost::shared_ptr<RBX::Instance> >,std::__map_value_compare<boost::filesystem::path,std::__value_type<boost::filesystem::path,boost::shared_ptr<RBX::Instance> >,std::less<boost::filesystem::path>,true>,std::allocator<std::__value_type<boost::filesystem::path,boost::shared_ptr<RBX::Instance> > > >::__node_pointer)v45.__pair1_.__value_.__left_);
}


// Address: 0x1a1bcf0 | Name: _ZN3RBX20StarterPlayerScriptsC2Ev
void __fastcall RBX::StarterPlayerScripts::StarterPlayerScripts(RBX::StarterPlayerScripts *this)
{
  void *v1[7]; // [rsp+0h] [rbp-38h] BYREF

  RBX::Instance::Instance(this);
  this->_vptr$EventSource = (int (**)(void))&off_292E288;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_292D9A8;
  *(_OWORD *)((char *)&this->gameLoadedConnection.con.weak_slot.p_ + 2) = 0;
  *(_OWORD *)&this->initializeDefaultScriptsConnection.con.weak_slot.p_ = 0;
  strcpy((char *)&v1[2] + 1, "ipts");
  HIWORD(v1[2]) = 0;
  strcpy((char *)v1, "(StarterPlayerSc");
  RBX::Instance::setName(this, (const std::string *)v1);
  if ( ((__int64)v1[0] & 1) != 0 )
    operator delete(v1[2]);
}


// Address: 0x1a1be20 | Name: _ZNK3RBX20StarterPlayerScripts12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::StarterPlayerScripts::askSetParent(
        const RBX::StarterPlayerScripts *this,
        const RBX::Instance *parent)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !parent )
    return 0;
  descriptor = parent->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  return *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364);
}


// Address: 0x1a1be60 | Name: _ZNK3RBX20StarterPlayerScripts15askForbidParentEPKNS_8InstanceE
bool __fastcall RBX::StarterPlayerScripts::askForbidParent(
        const RBX::StarterPlayerScripts *this,
        const RBX::Instance *parent)
{
  return (*((__int64 (__fastcall **)(const RBX::StarterPlayerScripts *, const RBX::Instance *))this->_vptr$EventSource
          + 27))(
           this,
           parent)
       ^ 1;
}


// Address: 0x1a1be70 | Name: _ZNK3RBX20StarterPlayerScripts11askAddChildEPKNS_8InstanceE
bool __fastcall RBX::StarterPlayerScripts::askAddChild(
        const RBX::StarterPlayerScripts *this,
        const RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v4; // ecx
  bool v5; // bp
  const RBX::Reflection::ClassDescriptor *v6; // r14
  RBX::Reflection::ClassDescriptor *v7; // rax
  const RBX::Reflection::ClassDescriptor *v8; // rbx
  RBX::Reflection::ClassDescriptor *v9; // rax

  if ( !instance )
    return 0;
  descriptor = instance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  v4 = *((unsigned __int16 *)descriptor + 363) - *((unsigned __int16 *)DescriptorPtr + 363);
  v5 = 1;
  if ( v4 > *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    v6 = instance->descriptor;
    v7 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v6 + 363) - (unsigned int)*((unsigned __int16 *)v7 + 363) > *((unsigned __int16 *)v7 + 364) )
    {
      v8 = instance->descriptor;
      v9 = Class_getDescriptorPtr(0);
      return *((unsigned __int16 *)v8 + 363) - (unsigned int)*((unsigned __int16 *)v9 + 363) <= *((unsigned __int16 *)v9
                                                                                                + 364);
    }
  }
  return v5;
}


// Address: 0x1a1bf00 | Name: _ZNK3RBX20StarterPlayerScripts14askForbidChildEPKNS_8InstanceE
bool __fastcall RBX::StarterPlayerScripts::askForbidChild(
        const RBX::StarterPlayerScripts *this,
        const RBX::Instance *instance)
{
  return (*((__int64 (__fastcall **)(const RBX::StarterPlayerScripts *, const RBX::Instance *))this->_vptr$EventSource
          + 24))(
           this,
           instance)
       ^ 1;
}


// Address: 0x1a1bf10 | Name: _ZN3RBX20StarterPlayerScripts24InitializeDefaultScriptsEv
void __fastcall RBX::StarterPlayerScripts::InitializeDefaultScripts(RBX::StarterPlayerScripts *this)
{
  RBX::StarterPlayerScripts *v1; // rbp
  const std::string *v2; // rax
  RBX::Instance *parent; // rax
  RBX::StarterPlayerScripts *v4; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::ContentProvider *v7; // r13
  const boost::filesystem::path *v8; // rbx
  std::tuple<> *p_args; // r12
  char *v10; // rsi
  const std::string *AssetTypeNone; // rax
  std::tuple<> *v12; // rbp
  RBX::LuaScriptFileDesc *v13; // r12
  boost::shared_ptr<const RBX::LuaScriptFileDesc> v14; // kr00_16
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<const RBX::LuaScriptFileDesc> > >,std::string,boost::shared_ptr<const RBX::LuaScriptFileDesc>,boost::hash<std::string>,std::equal_to<std::string > > >::emplace_return v15; // rax
  volatile signed __int32 *pi; // rbp
  volatile signed __int32 *v17; // rbp
  boost::detail::sp_counted_base *v18; // rbp
  volatile signed __int32 *v19; // rbp
  RBX::StarterCharacterScripts *v20; // r13
  RBX::Instance *v21; // rax
  RBX::StarterPlayerScripts *v22; // rbx
  const RBX::Reflection::ClassDescriptor *v23; // rbp
  RBX::Reflection::ClassDescriptor *v24; // rax
  unsigned int v25; // ecx
  bool v26; // bp
  bool v27; // r14
  __m128i *v28; // rax
  std::pair<std::__tree_iterator<std::__value_type<boost::filesystem::path,boost::shared_ptr<RBX::Instance> >,std::__tree_node<std::__value_type<boost::filesystem::path,boost::shared_ptr<RBX::Instance> >,void *> *,long>,bool> v29; // rax
  __m128i si128; // xmm0
  volatile signed __int32 *left; // rbx
  volatile signed __int32 *v32; // rbx
  RBX::StarterCharacterScripts *v33; // rdi
  boost::shared_ptr<RBX::Instance>::element_type *px; // r15
  const RBX::Instance ***v35; // rax
  const RBX::Instance **v36; // rbp
  const RBX::Instance **v37; // r14
  const RBX::Instance *v38; // r12
  const RBX::Reflection::ClassDescriptor *v39; // rbx
  RBX::Reflection::ClassDescriptor *v40; // rax
  const RBX::Instance ***v41; // rax
  const RBX::Instance **v42; // rbp
  const RBX::Instance **v43; // r15
  const RBX::Instance *v44; // r12
  const RBX::Reflection::ClassDescriptor *v45; // rbx
  RBX::Reflection::ClassDescriptor *v46; // rax
  std::pair<std::__tree_iterator<std::__value_type<boost::filesystem::path,boost::shared_ptr<RBX::Instance> >,std::__tree_node<std::__value_type<boost::filesystem::path,boost::shared_ptr<RBX::Instance> >,void *> *,long>,bool> v47; // rax
  __m128i v48; // xmm0
  volatile signed __int32 *v49; // rbx
  volatile signed __int32 *v50; // rbx
  __m128i *v51; // rax
  std::pair<std::__tree_iterator<std::__value_type<boost::filesystem::path,boost::shared_ptr<RBX::Instance> >,std::__tree_node<std::__value_type<boost::filesystem::path,boost::shared_ptr<RBX::Instance> >,void *> *,long>,bool> v52; // rax
  __m128i v53; // xmm0
  volatile signed __int32 *v54; // rbx
  RBX::StarterCharacterScripts *i; // rax
  const RBX::Reflection::ClassDescriptor *v56; // rbp
  RBX::Reflection::ClassDescriptor *v57; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v58; // rax
  RBX::StarterCharacterScripts ***v59; // rax
  RBX::StarterCharacterScripts **v60; // rbp
  RBX::StarterCharacterScripts **v61; // r15
  RBX::StarterCharacterScripts *v62; // r12
  const RBX::Reflection::ClassDescriptor *v63; // rbx
  RBX::Reflection::ClassDescriptor *v64; // rax
  boost::unordered::detail::ptr_bucket::link_pointer j; // r14
  volatile signed __int32 *bucket_count; // rbp
  volatile signed __int32 *v67; // rbp
  volatile signed __int32 *v68; // rbp
  boost::filesystem::path *v69; // rbx
  uint64_t v70; // r14
  boost::filesystem::path *v71; // rax
  boost::filesystem::path *v72; // rbp
  boost::filesystem::path *v73; // rdi
  __m128i *v74; // rax
  std::pair<std::__tree_iterator<std::__value_type<boost::filesystem::path,boost::shared_ptr<RBX::Instance> >,std::__tree_node<std::__value_type<boost::filesystem::path,boost::shared_ptr<RBX::Instance> >,void *> *,long>,bool> v75; // rax
  __int128 v76; // xmm0
  volatile signed __int32 *v77; // rbx
  volatile signed __int32 *v78; // rbx
  __m128i *v79; // rax
  std::pair<std::__tree_iterator<std::__value_type<boost::filesystem::path,boost::shared_ptr<RBX::Instance> >,std::__tree_node<std::__value_type<boost::filesystem::path,boost::shared_ptr<RBX::Instance> >,void *> *,long>,bool> v80; // rax
  __int128 v81; // xmm0
  volatile signed __int32 *v82; // rbx
  _BYTE v83[24]; // [rsp+0h] [rbp-1E8h] BYREF
  boost::shared_ptr<const RBX::LuaScriptFileDesc> v84; // [rsp+18h] [rbp-1D0h]
  _BYTE v85[24]; // [rsp+30h] [rbp-1B8h] BYREF
  std::map<boost::filesystem::path,boost::shared_ptr<RBX::Instance>> k; // [rsp+50h] [rbp-198h] BYREF
  boost::shared_ptr<const RBX::LuaScriptFileDesc> v87; // [rsp+68h] [rbp-180h]
  std::tuple<boost::filesystem::path &&> v88; // [rsp+80h] [rbp-168h] BYREF
  char *v89; // [rsp+90h] [rbp-158h]
  RBX::StarterPlayerScripts *r; // [rsp+98h] [rbp-150h]
  boost::filesystem::path *p[2]; // [rsp+A0h] [rbp-148h] BYREF
  __int64 v92; // [rsp+B0h] [rbp-138h]
  RBX::ScriptType scriptType; // [rsp+BCh] [rbp-12Ch] BYREF
  std::tuple<> __args; // [rsp+C0h] [rbp-128h] BYREF
  void *v95; // [rsp+D0h] [rbp-118h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::shared_ptr<const RBX::LuaScriptFileDesc> > >,std::string,boost::shared_ptr<const RBX::LuaScriptFileDesc>,boost::hash<std::string>,std::equal_to<std::string > > > v96; // [rsp+D8h] [rbp-110h] BYREF
  uint64_t enterTimestamp; // [rsp+108h] [rbp-E0h]
  RBX::Profiler::Token token; // [rsp+110h] [rbp-D8h]
  boost::shared_ptr<const RBX::LuaScriptFileDesc> v99; // [rsp+118h] [rbp-D0h] BYREF
  std::string *contents; // [rsp+128h] [rbp-C0h] BYREF
  volatile signed __int32 *v101; // [rsp+130h] [rbp-B8h]
  _BYTE v102[16]; // [rsp+138h] [rbp-B0h] BYREF
  void *v103; // [rsp+148h] [rbp-A0h]
  _BYTE v104[16]; // [rsp+150h] [rbp-98h] BYREF
  void *v105; // [rsp+160h] [rbp-88h]
  _BYTE v106[16]; // [rsp+168h] [rbp-80h] BYREF
  void *v107; // [rsp+178h] [rbp-70h]
  __m128i context; // [rsp+180h] [rbp-68h] BYREF
  __m128i v109; // [rsp+190h] [rbp-58h]
  boost::unordered::unordered_map<std::string,boost::shared_ptr<const RBX::LuaScriptFileDesc>,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,boost::shared_ptr<const RBX::LuaScriptFileDesc> > > > playerScriptsData; // [rsp+1A8h] [rbp-40h] BYREF

  if ( this->defaultScriptsLoadRequested )
    return;
  v1 = this;
  r = this;
  if ( !(_BYTE)byte_2A6A9A0 && __cxa_guard_acquire(&byte_2A6A9A0) )
  {
    qword_2A6A998 = RBX::Profiler::getToken("Systems", "InstallDefaultScripts", -1);
    __cxa_guard_release(&byte_2A6A9A0);
    v1 = r;
  }
  *(_OWORD *)p = 0;
  v92 = 0;
  token = qword_2A6A998;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2A6A998);
  v2 = RBX::ContentProvider::assetFolder();
  RBX::utf8_decode(&k, v2);
  std::string::basic_string(&v96, &k);
  boost::filesystem::path::operator/=((boost::filesystem::path *)&v96, "scripts");
  boost::filesystem::path::operator/=((boost::filesystem::path *)&v96, "PlayerScripts");
  std::string::basic_string(v104, &v96);
  if ( v96.current_ )
    operator delete((void *)v96.size_);
  if ( ((__int64)k.__tree_.__begin_node_ & 1) != 0 )
    operator delete((void *)k.__tree_.__pair3_.__value_);
  RBX::CorescriptConfigurer::findLuaFilesInFolder(
    (const std::string *)v104,
    (const boost::filesystem::path *)v104,
    (std::vector<boost::filesystem::path> *)p,
    1);
  v96.current_ = 0;
  *(_OWORD *)&v96.bucket_count_ = 0x10u;
  v96.mlf_ = 1.0;
  *(_OWORD *)&v96.max_load_ = 0;
  parent = v1->parent;
  if ( parent )
  {
    do
    {
      v4 = (RBX::StarterPlayerScripts *)parent;
      parent = parent->parent;
    }
    while ( parent );
  }
  else
  {
    v4 = v1;
  }
  descriptor = v4->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    v7 = RBX::ServiceProvider::create<RBX::ContentProvider>((const RBX::ServiceProvider *)v4);
    if ( v7 )
    {
      v8 = p[0];
      if ( p[0] != p[1] )
      {
        p_args = &__args;
        do
        {
          v85[0] = 42;
          *(__m128i *)&v85[1] = _mm_loadu_si128((const __m128i *)&xmmword_3F9EBD);
          strcpy(&v85[14], "rScripts");
          v85[23] = 0;
          boost::filesystem::path::operator/=((boost::filesystem::path *)v85, v8);
          std::string::basic_string(&v88, v85);
          v10 = (char *)&v88.__base_.__value_ + 1;
          if ( ((__int64)v88.__base_.__value_ & 1) != 0 )
            v10 = v89;
          RBX::ContentId::fromAssets((RBX::ContentId *)p_args, v10);
          AssetTypeNone = RBX::ContentProvider::getAssetTypeNone();
          RBX::ContentProvider::getContentStringSync(
            (RBX::ContentProvider *)&contents,
            v7,
            (const RBX::ContentId *)p_args,
            AssetTypeNone,
            1,
            1);
          if ( contents )
          {
            std::string::basic_string(v106, v8);
            memset(&k, 0, sizeof(k));
            boost::filesystem::path::replace_extension(
              (boost::filesystem::path *)v106,
              (const boost::filesystem::path *)&k);
            if ( ((__int64)k.__tree_.__begin_node_ & 1) != 0 )
              operator delete((void *)k.__tree_.__pair3_.__value_);
            v12 = p_args;
            RBX::getScriptInstanceTypeFromName((RBX *)v102, (const boost::filesystem::path *)v106, &scriptType);
            v13 = (RBX::LuaScriptFileDesc *)operator new(0x50u);
            RBX::LuaScriptFileDesc::LuaScriptFileDesc(
              v13,
              scriptType,
              (const std::string *)v85,
              (const std::string *)v102,
              contents);
            boost::shared_ptr<RBX::LuaScriptFileDesc const>::shared_ptr<RBX::LuaScriptFileDesc>(&v99, v13);
            std::string::basic_string(v83, v106);
            v84 = v99;
            p_args = v12;
            v14 = v99;
            if ( v99.pn.pi_ )
            {
              _InterlockedAdd(&v99.pn.pi_->use_count_, 1u);
              v14 = v84;
            }
            k.__tree_.__pair3_.__value_ = *(_QWORD *)&v83[16];
            *(__m128i *)&k.__tree_.__begin_node_ = _mm_load_si128((const __m128i *)v83);
            memset(v83, 0, sizeof(v83));
            v87 = v14;
            v84 = 0;
            v15 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<RBX::LuaScriptFileDesc const>>>,std::string,boost::shared_ptr<RBX::LuaScriptFileDesc const>,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,boost::shared_ptr<RBX::LuaScriptFileDesc const>>>(
                    &v96,
                    &k,
                    (std::pair<const std::string,boost::shared_ptr<const RBX::LuaScriptFileDesc> > *)&k);
            pi = (volatile signed __int32 *)v87.pn.pi_;
            if ( v87.pn.pi_ )
            {
              if ( !_InterlockedSub(&v87.pn.pi_->use_count_, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *, std::map<boost::filesystem::path,boost::shared_ptr<RBX::Instance>> *, _QWORD))(*(_QWORD *)pi + 16LL))(
                  pi,
                  &k,
                  *(_QWORD *)&v15.second);
                if ( !_InterlockedSub(pi + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
              }
            }
            if ( ((__int64)k.__tree_.__begin_node_ & 1) != 0 )
              operator delete((void *)k.__tree_.__pair3_.__value_);
            v17 = (volatile signed __int32 *)v84.pn.pi_;
            if ( v84.pn.pi_ )
            {
              if ( !_InterlockedSub(&v84.pn.pi_->use_count_, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *, std::map<boost::filesystem::path,boost::shared_ptr<RBX::Instance>> *, _QWORD))(*(_QWORD *)v17 + 16LL))(
                  v17,
                  &k,
                  *(_QWORD *)&v15.second);
                if ( !_InterlockedSub(v17 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
              }
            }
            if ( (v83[0] & 1) != 0 )
              operator delete(*(void **)&v83[16]);
            v18 = v99.pn.pi_;
            if ( v99.pn.pi_ )
            {
              if ( !_InterlockedSub(&v99.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *, std::map<boost::filesystem::path,boost::shared_ptr<RBX::Instance>> *, _QWORD))v18->_vptr$sp_counted_base
                 + 2))(
                  v18,
                  &k,
                  *(_QWORD *)&v15.second);
                if ( !_InterlockedSub(&v18->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 3))(v18);
              }
            }
            if ( (v102[0] & 1) != 0 )
              operator delete(v103);
            if ( (v106[0] & 1) != 0 )
              operator delete(v107);
          }
          v19 = v101;
          if ( v101 )
          {
            if ( !_InterlockedSub(v101 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
              if ( !_InterlockedSub(v19 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
            }
          }
          if ( (__args.gap0 & 1) != 0 )
          {
            operator delete(v95);
            if ( ((__int64)v88.__base_.__value_ & 1) != 0 )
              goto LABEL_16;
          }
          else if ( ((__int64)v88.__base_.__value_ & 1) != 0 )
          {
LABEL_16:
            operator delete(v89);
            if ( (v85[0] & 1) == 0 )
              goto LABEL_53;
LABEL_52:
            operator delete(*(void **)&v85[16]);
            goto LABEL_53;
          }
          if ( (v85[0] & 1) != 0 )
            goto LABEL_52;
LABEL_53:
          v8 = (const boost::filesystem::path *)((char *)v8 + 24);
        }
        while ( v8 != p[1] );
      }
    }
  }
  *(_OWORD *)&k.__tree_.__pair1_.__value_.__left_ = 0;
  k.__tree_.__begin_node_ = &k.__tree_.__pair1_.__value_;
  v20 = (RBX::StarterCharacterScripts *)r;
  v21 = r->parent;
  if ( v21 )
  {
    do
    {
      v22 = (RBX::StarterPlayerScripts *)v21;
      v21 = v21->parent;
    }
    while ( v21 );
  }
  else
  {
    v22 = r;
  }
  v23 = v22->descriptor;
  v24 = Class_getDescriptorPtr(0);
  v25 = *((unsigned __int16 *)v23 + 363) - *((unsigned __int16 *)v24 + 363);
  v26 = 0;
  v27 = 0;
  if ( v25 <= *((unsigned __int16 *)v24 + 364) )
  {
    v33 = (RBX::StarterCharacterScripts *)v22;
    px = RBX::ServiceProvider::refByClass<RBX::StarterPlayerService>((const RBX::ServiceProvider *)v22)->px;
    if ( px )
    {
      if ( !stru_2A6A3C0.value )
        goto LABEL_78;
      v35 = (const RBX::Instance ***)px->children.object.px;
      if ( v35 )
      {
        v36 = *v35;
        v37 = v35[1];
        if ( *v35 != v37 )
        {
          while ( 1 )
          {
            v38 = *v36;
            if ( *v36 )
            {
              v39 = v38->descriptor;
              v40 = Class_getDescriptorPtr(v33);
              if ( *((unsigned __int16 *)v39 + 363) - (unsigned int)*((unsigned __int16 *)v40 + 363) <= *((unsigned __int16 *)v40 + 364) )
                break;
            }
            v36 += 2;
            if ( v37 == v36 )
              goto LABEL_78;
          }
          memset(v83, 0, sizeof(v83));
          strcpy(v83, "\nSound");
          v33 = (RBX::StarterCharacterScripts *)v38;
          v27 = RBX::Instance::findConstFirstChildByName(v38, (const std::string *)v83) != 0;
          if ( (v83[0] & 1) != 0 )
          {
            v33 = *(RBX::StarterCharacterScripts **)&v83[16];
            operator delete(*(void **)&v83[16]);
          }
          goto LABEL_79;
        }
LABEL_78:
        v27 = 0;
LABEL_79:
        v41 = (const RBX::Instance ***)px->children.object.px;
        if ( !v41 || (v42 = *v41, v43 = v41[1], *v41 == v43) )
        {
LABEL_84:
          v26 = 0;
          if ( !stru_2A6A3C0.value )
            goto LABEL_87;
          goto LABEL_60;
        }
        while ( 1 )
        {
          v44 = *v42;
          if ( *v42 )
          {
            v45 = v44->descriptor;
            v46 = Class_getDescriptorPtr(v33);
            if ( *((unsigned __int16 *)v45 + 363) - (unsigned int)*((unsigned __int16 *)v46 + 363) <= *((unsigned __int16 *)v46 + 364) )
              break;
          }
          v42 += 2;
          if ( v43 == v42 )
            goto LABEL_84;
        }
        *(_WORD *)&v83[14] = 0;
        *(_QWORD *)&v83[16] = 0;
        v83[0] = 24;
        strcpy(&v83[1], "CameraScript");
        v26 = 1;
        if ( !RBX::Instance::findConstFirstChildByName(v44, (const std::string *)v83) )
        {
          *(_QWORD *)&v85[16] = 0;
          v85[0] = 26;
          strcpy(&v85[1], "ControlScript");
          v85[15] = 0;
          v26 = RBX::Instance::findConstFirstChildByName(v44, (const std::string *)v85) != 0;
          if ( (v85[0] & 1) != 0 )
            operator delete(*(void **)&v85[16]);
        }
        if ( (v83[0] & 1) != 0 )
        {
          operator delete(*(void **)&v83[16]);
          if ( !stru_2A6A3C0.value )
            goto LABEL_87;
          goto LABEL_60;
        }
        goto LABEL_59;
      }
    }
    v26 = 0;
    v27 = 0;
    if ( !stru_2A6A3C0.value )
      goto LABEL_87;
    goto LABEL_60;
  }
LABEL_59:
  if ( !stru_2A6A3C0.value )
    goto LABEL_87;
LABEL_60:
  if ( !v27 )
  {
    RBX::shared_from<RBX::StarterPlayerScripts>(v20);
    memset(v83, 0, sizeof(v83));
    v28 = (__m128i *)operator new(0x20u);
    *(_QWORD *)&v83[16] = v28;
    *(_OWORD *)v83 = *(_OWORD *)&errorFunction.vtable;
    strcpy(&v28->m128i_i8[10], "yerScriptsCommon");
    *v28 = _mm_loadu_si128((const __m128i *)"StarterPlayerScriptsCommon");
    v88.__base_.__value_ = (boost::filesystem::path *)v83;
    v29 = std::__tree<std::__value_type<boost::filesystem::path,boost::shared_ptr<RBX::Instance>>,std::__map_value_compare<boost::filesystem::path,std::__value_type<boost::filesystem::path,boost::shared_ptr<RBX::Instance>>,std::less<boost::filesystem::path>,true>,std::allocator<std::__value_type<boost::filesystem::path,boost::shared_ptr<RBX::Instance>>>>::__emplace_unique_key_args<boost::filesystem::path,std::piecewise_construct_t const&,std::tuple<boost::filesystem::path&&>,std::tuple<>>(
            &k.__tree_,
            (const boost::filesystem::path *)v83,
            &stru_535C80,
            &v88,
            &__args);
    si128 = _mm_load_si128((const __m128i *)v85);
    *(_OWORD *)v85 = 0;
    left = (volatile signed __int32 *)v29.first.__ptr_[8].__left_;
    *(__m128i *)&v29.first.__ptr_[7].__left_ = si128;
    if ( left )
    {
      if ( !_InterlockedSub(left + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, _BYTE *, _QWORD))(*(_QWORD *)left + 16LL))(
          left,
          v83,
          *(_QWORD *)&v29.second);
        if ( !_InterlockedSub(left + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)left + 24LL))(left);
      }
    }
    if ( (v83[0] & 1) != 0 )
      operator delete(*(void **)&v83[16]);
    v32 = *(volatile signed __int32 **)&v85[8];
    if ( *(_QWORD *)&v85[8] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v85[8] + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, _BYTE *, _QWORD))(*(_QWORD *)v32 + 16LL))(
          v32,
          v83,
          *(_QWORD *)&v29.second);
        if ( !_InterlockedSub(v32 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
      }
    }
  }
LABEL_87:
  if ( v26 )
  {
    RBX::shared_from<RBX::StarterPlayerScripts>(v20);
    *(_QWORD *)&v83[16] = 0x7374706900LL;
    v83[0] = 40;
    *(__m128i *)&v83[1] = _mm_loadu_si128((const __m128i *)"StarterPlayerScripts");
    v88.__base_.__value_ = (boost::filesystem::path *)v83;
    v47 = std::__tree<std::__value_type<boost::filesystem::path,boost::shared_ptr<RBX::Instance>>,std::__map_value_compare<boost::filesystem::path,std::__value_type<boost::filesystem::path,boost::shared_ptr<RBX::Instance>>,std::less<boost::filesystem::path>,true>,std::allocator<std::__value_type<boost::filesystem::path,boost::shared_ptr<RBX::Instance>>>>::__emplace_unique_key_args<boost::filesystem::path,std::piecewise_construct_t const&,std::tuple<boost::filesystem::path&&>,std::tuple<>>(
            &k.__tree_,
            (const boost::filesystem::path *)v83,
            &stru_535C80,
            &v88,
            &__args);
    v48 = _mm_load_si128((const __m128i *)v85);
    *(_OWORD *)v85 = 0;
    v49 = (volatile signed __int32 *)v47.first.__ptr_[8].__left_;
    *(__m128i *)&v47.first.__ptr_[7].__left_ = v48;
    if ( v49 )
    {
      if ( !_InterlockedSub(v49 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, _BYTE *, _QWORD))(*(_QWORD *)v49 + 16LL))(
          v49,
          v83,
          *(_QWORD *)&v47.second);
        if ( !_InterlockedSub(v49 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 24LL))(v49);
      }
    }
    if ( (v83[0] & 1) != 0 )
      operator delete(*(void **)&v83[16]);
    v50 = *(volatile signed __int32 **)&v85[8];
    if ( *(_QWORD *)&v85[8] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v85[8] + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, _BYTE *, _QWORD))(*(_QWORD *)v50 + 16LL))(
          v50,
          v83,
          *(_QWORD *)&v47.second);
        if ( !_InterlockedSub(v50 + 3, 1u) )
LABEL_107:
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v50 + 24LL))(v50);
      }
    }
  }
  else
  {
    RBX::shared_from<RBX::StarterPlayerScripts>(v20);
    memset(v83, 0, sizeof(v83));
    v51 = (__m128i *)operator new(0x30u);
    *(_QWORD *)&v83[16] = v51;
    *(_OWORD *)v83 = xmmword_3E8C20;
    strcpy(v51[1].m128i_i8, "ipts_NewStructure");
    *v51 = _mm_loadu_si128((const __m128i *)"StarterPlayerScripts_NewStructure");
    v88.__base_.__value_ = (boost::filesystem::path *)v83;
    v52 = std::__tree<std::__value_type<boost::filesystem::path,boost::shared_ptr<RBX::Instance>>,std::__map_value_compare<boost::filesystem::path,std::__value_type<boost::filesystem::path,boost::shared_ptr<RBX::Instance>>,std::less<boost::filesystem::path>,true>,std::allocator<std::__value_type<boost::filesystem::path,boost::shared_ptr<RBX::Instance>>>>::__emplace_unique_key_args<boost::filesystem::path,std::piecewise_construct_t const&,std::tuple<boost::filesystem::path&&>,std::tuple<>>(
            &k.__tree_,
            (const boost::filesystem::path *)v83,
            &stru_535C80,
            &v88,
            &__args);
    v53 = _mm_load_si128((const __m128i *)v85);
    *(_OWORD *)v85 = 0;
    v54 = (volatile signed __int32 *)v52.first.__ptr_[8].__left_;
    *(__m128i *)&v52.first.__ptr_[7].__left_ = v53;
    if ( v54 )
    {
      if ( !_InterlockedSub(v54 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, _BYTE *, _QWORD))(*(_QWORD *)v54 + 16LL))(
          v54,
          v83,
          *(_QWORD *)&v52.second);
        if ( !_InterlockedSub(v54 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v54 + 24LL))(v54);
      }
    }
    if ( (v83[0] & 1) != 0 )
      operator delete(*(void **)&v83[16]);
    v50 = *(volatile signed __int32 **)&v85[8];
    if ( *(_QWORD *)&v85[8] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v85[8] + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, _BYTE *, _QWORD))(*(_QWORD *)v50 + 16LL))(
          v50,
          v83,
          *(_QWORD *)&v52.second);
        if ( !_InterlockedSub(v50 + 3, 1u) )
          goto LABEL_107;
      }
    }
  }
  for ( i = (RBX::StarterCharacterScripts *)v20->parent; i; i = (RBX::StarterCharacterScripts *)i->parent )
    v20 = i;
  v56 = v20->descriptor;
  v57 = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)v56 + 363) - (unsigned int)*((unsigned __int16 *)v57 + 363) > *((unsigned __int16 *)v57
                                                                                           + 364) )
    goto LABEL_117;
  v58 = RBX::ServiceProvider::refByClass<RBX::StarterPlayerService>((const RBX::ServiceProvider *)v20)->px;
  if ( !v58 )
    goto LABEL_117;
  v59 = (RBX::StarterCharacterScripts ***)v58->children.object.px;
  if ( !v59 )
    goto LABEL_117;
  v60 = *v59;
  v61 = v59[1];
  if ( *v59 == v61 )
    goto LABEL_117;
  while ( 1 )
  {
    v62 = *v60;
    if ( *v60 )
    {
      v63 = v62->descriptor;
      v64 = Class_getDescriptorPtr(v20);
      if ( *((unsigned __int16 *)v63 + 363) - (unsigned int)*((unsigned __int16 *)v64 + 363) <= *((unsigned __int16 *)v64
                                                                                                + 364) )
        break;
    }
    v60 += 2;
    if ( v61 == v60 )
      goto LABEL_117;
  }
  if ( stru_2A6A3C0.value )
  {
    if ( !v27 )
      goto LABEL_117;
    RBX::shared_from<RBX::StarterCharacterScripts>(v62);
    memset(v83, 0, sizeof(v83));
    v74 = (__m128i *)operator new(0x20u);
    *(_QWORD *)&v83[16] = v74;
    *(_OWORD *)v83 = xmmword_3E8C30;
    *v74 = _mm_loadu_si128((const __m128i *)"StarterCharacterScripts");
    strcpy(&v74->m128i_i8[15], "rScripts");
    v88.__base_.__value_ = (boost::filesystem::path *)v83;
    v75 = std::__tree<std::__value_type<boost::filesystem::path,boost::shared_ptr<RBX::Instance>>,std::__map_value_compare<boost::filesystem::path,std::__value_type<boost::filesystem::path,boost::shared_ptr<RBX::Instance>>,std::less<boost::filesystem::path>,true>,std::allocator<std::__value_type<boost::filesystem::path,boost::shared_ptr<RBX::Instance>>>>::__emplace_unique_key_args<boost::filesystem::path,std::piecewise_construct_t const&,std::tuple<boost::filesystem::path&&>,std::tuple<>>(
            &k.__tree_,
            (const boost::filesystem::path *)v83,
            &stru_535C80,
            &v88,
            &__args);
    v76 = *(_OWORD *)v85;
    *(_OWORD *)v85 = 0;
    v77 = (volatile signed __int32 *)v75.first.__ptr_[8].__left_;
    *(_OWORD *)&v75.first.__ptr_[7].__left_ = v76;
    if ( v77 )
    {
      if ( !_InterlockedSub(v77 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, _BYTE *, _QWORD))(*(_QWORD *)v77 + 16LL))(
          v77,
          v83,
          *(_QWORD *)&v75.second);
        if ( !_InterlockedSub(v77 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v77 + 24LL))(v77);
      }
    }
    if ( (v83[0] & 1) != 0 )
      operator delete(*(void **)&v83[16]);
    v78 = *(volatile signed __int32 **)&v85[8];
    if ( !*(_QWORD *)&v85[8] )
      goto LABEL_117;
    if ( _InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v85[8] + 8LL), 1u) )
      goto LABEL_117;
    (*(void (__fastcall **)(volatile signed __int32 *, _BYTE *, _QWORD))(*(_QWORD *)v78 + 16LL))(
      v78,
      v83,
      *(_QWORD *)&v75.second);
    if ( _InterlockedSub(v78 + 3, 1u) )
      goto LABEL_117;
  }
  else
  {
    RBX::shared_from<RBX::StarterCharacterScripts>(v62);
    memset(v83, 0, sizeof(v83));
    v79 = (__m128i *)operator new(0x20u);
    *(_QWORD *)&v83[16] = v79;
    *(_OWORD *)v83 = xmmword_3E8C30;
    *v79 = _mm_loadu_si128((const __m128i *)"StarterCharacterScripts");
    strcpy(&v79->m128i_i8[15], "rScripts");
    v88.__base_.__value_ = (boost::filesystem::path *)v83;
    v80 = std::__tree<std::__value_type<boost::filesystem::path,boost::shared_ptr<RBX::Instance>>,std::__map_value_compare<boost::filesystem::path,std::__value_type<boost::filesystem::path,boost::shared_ptr<RBX::Instance>>,std::less<boost::filesystem::path>,true>,std::allocator<std::__value_type<boost::filesystem::path,boost::shared_ptr<RBX::Instance>>>>::__emplace_unique_key_args<boost::filesystem::path,std::piecewise_construct_t const&,std::tuple<boost::filesystem::path&&>,std::tuple<>>(
            &k.__tree_,
            (const boost::filesystem::path *)v83,
            &stru_535C80,
            &v88,
            &__args);
    v81 = *(_OWORD *)v85;
    *(_OWORD *)v85 = 0;
    v82 = (volatile signed __int32 *)v80.first.__ptr_[8].__left_;
    *(_OWORD *)&v80.first.__ptr_[7].__left_ = v81;
    if ( v82 )
    {
      if ( !_InterlockedSub(v82 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, _BYTE *, _QWORD))(*(_QWORD *)v82 + 16LL))(
          v82,
          v83,
          *(_QWORD *)&v80.second);
        if ( !_InterlockedSub(v82 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v82 + 24LL))(v82);
      }
    }
    if ( (v83[0] & 1) != 0 )
      operator delete(*(void **)&v83[16]);
    v78 = *(volatile signed __int32 **)&v85[8];
    if ( !*(_QWORD *)&v85[8] )
      goto LABEL_117;
    if ( _InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v85[8] + 8LL), 1u) )
      goto LABEL_117;
    (*(void (__fastcall **)(volatile signed __int32 *, _BYTE *, _QWORD))(*(_QWORD *)v78 + 16LL))(
      v78,
      v83,
      *(_QWORD *)&v80.second);
    if ( _InterlockedSub(v78 + 3, 1u) )
      goto LABEL_117;
  }
  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v78 + 24LL))(v78);
LABEL_117:
  if ( v96.size_ )
  {
    for ( j = v96.buckets_[v96.bucket_count_].next_; j; j = j->next_ )
    {
      RBX::shared_from<RBX::StarterPlayerScripts>(r);
      v109 = _mm_load_si128((const __m128i *)v83);
      context = v109;
      *(_OWORD *)v83 = 0;
      RBX::getOrCreatePlayerScript(
        &playerScriptsData,
        &v96,
        &k,
        (boost::shared_ptr<RBX::Instance>)__PAIR128__(&context, (unsigned __int64)&j[2]));
      bucket_count = (volatile signed __int32 *)playerScriptsData.table_.bucket_count_;
      if ( playerScriptsData.table_.bucket_count_ )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(playerScriptsData.table_.bucket_count_ + 8), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)bucket_count + 16LL))(bucket_count);
          if ( !_InterlockedSub(bucket_count + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)bucket_count + 24LL))(bucket_count);
        }
      }
      v67 = (volatile signed __int32 *)context.m128i_i64[1];
      if ( context.m128i_i64[1] )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(context.m128i_i64[1] + 8), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v67 + 16LL))(v67);
          if ( !_InterlockedSub(v67 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v67 + 24LL))(v67);
        }
      }
      v68 = *(volatile signed __int32 **)&v83[8];
      if ( *(_QWORD *)&v83[8] )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v83[8] + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v68 + 16LL))(v68);
          if ( !_InterlockedSub(v68 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v68 + 24LL))(v68);
        }
      }
    }
  }
  r->defaultScriptsLoadRequested = 1;
  std::__tree<std::__value_type<boost::filesystem::path,boost::shared_ptr<RBX::Instance>>,std::__map_value_compare<boost::filesystem::path,std::__value_type<boost::filesystem::path,boost::shared_ptr<RBX::Instance>>,std::less<boost::filesystem::path>,true>,std::allocator<std::__value_type<boost::filesystem::path,boost::shared_ptr<RBX::Instance>>>>::destroy(
    &k.__tree_,
    (std::__tree<std::__value_type<boost::filesystem::path,boost::shared_ptr<RBX::Instance> >,std::__map_value_compare<boost::filesystem::path,std::__value_type<boost::filesystem::path,boost::shared_ptr<RBX::Instance> >,std::less<boost::filesystem::path>,true>,std::allocator<std::__value_type<boost::filesystem::path,boost::shared_ptr<RBX::Instance> > > >::__node_pointer)k.__tree_.__pair1_.__value_.__left_);
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<RBX::LuaScriptFileDesc const>>>,std::string,boost::shared_ptr<RBX::LuaScriptFileDesc const>,boost::hash<std::string>,std::equal_to<std::string>>>::~table(&v96);
  if ( (v104[0] & 1) != 0 )
    operator delete(v105);
  v69 = p[0];
  v70 = enterTimestamp;
  if ( p[0] )
  {
    v71 = p[1];
    if ( p[1] == p[0] )
    {
      v73 = p[0];
    }
    else
    {
      do
      {
        v72 = (boost::filesystem::path *)((char *)v71 - 24);
        if ( (*((_BYTE *)v71 - 24) & 1) != 0 )
          operator delete(*((void **)v71 - 1));
        v71 = v72;
      }
      while ( v69 != v72 );
      v73 = p[0];
    }
    p[1] = v69;
    operator delete(v73);
  }
  RBX::Profiler::leaveRegion(token, v70);
}


// Address: 0x1a1d5a0 | Name: _ZN3RBX20StarterPlayerScripts34InitializeDefaultScriptsRunServiceENS_13RunTransitionE
void __fastcall RBX::StarterPlayerScripts::InitializeDefaultScriptsRunService(
        RBX::StarterPlayerScripts *this,
        RBX::RunTransition transition)
{
  unsigned int v2; // r14d

  v2 = RBX::Memory::setCurrentCategory(dword_2A6A3D4);
  if ( transition == 0x100000000LL )
  {
    RBX::StarterPlayerScripts::InitializeDefaultScripts(this);
    rbx::signals::connection::disconnect(&this->initializeDefaultScriptsConnection.con);
  }
  RBX::Memory::setCurrentCategory(v2);
}


// Address: 0x1a1d610 | Name: _ZN3RBX20StarterPlayerScripts10gameLoadedEv
void __fastcall RBX::StarterPlayerScripts::gameLoaded(RBX::StarterPlayerScripts *this)
{
  RBX::Player *LocalPlayer; // rax
  RBX::PlayerScripts ***v2; // rax
  RBX::PlayerScripts **v3; // rbx
  RBX::PlayerScripts **v4; // r12
  RBX::PlayerScripts *v5; // r15
  const RBX::Reflection::ClassDescriptor *descriptor; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !RBX::Players::isCloudEdit(this) )
  {
    LocalPlayer = RBX::Players::findLocalPlayer(this);
    if ( LocalPlayer )
    {
      v2 = (RBX::PlayerScripts ***)*((_QWORD *)LocalPlayer + 9);
      if ( v2 )
      {
        v3 = *v2;
        v4 = v2[1];
        if ( *v2 != v4 )
        {
          while ( 1 )
          {
            v5 = *v3;
            if ( *v3 )
            {
              descriptor = v5->descriptor;
              DescriptorPtr = Class_getDescriptorPtr((RBX::PlayerScripts *)this);
              if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
                break;
            }
            v3 += 2;
            if ( v4 == v3 )
              return;
          }
          RBX::PlayerScripts::CopyStarterPlayerScripts(v5, this);
        }
      }
    }
  }
}


// Address: 0x1a1d6b0 | Name: _ZN3RBX20StarterPlayerScripts17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::StarterPlayerScripts::onServiceProvider(
        RBX::StarterPlayerScripts *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  RBX::Instance *parent; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const char *v8; // rdx
  RBX::DataModel *v9; // rax
  RBX::DataModel *v10; // rax
  RBX::DataModel *v11; // r15
  RBX::RunService *v12; // rax
  RBX::RunService *v13; // rbx
  unsigned int v14; // r12d
  void *v15; // rbp
  rbx::signals::signal_base *p_runTransitionSignal; // rbx
  rbx::signals::slot_base *p; // rdi
  unsigned int v18; // ebp
  char *v19; // rbx
  rbx::signals::signal_base *v20; // r15
  rbx::signals::scoped_connection *p_gameLoadedConnection; // r14
  rbx::signals::slot_base *v22; // rdi
  rbx::signals::connection other; // [rsp+8h] [rbp-40h] BYREF
  void *ptr; // [rsp+18h] [rbp-30h]

  if ( oldProvider )
    rbx::signals::connection::disconnect(&this->initializeDefaultScriptsConnection.con);
  RBX::Instance::onServiceProvider(this, oldProvider, newProvider);
  if ( !newProvider )
    goto LABEL_13;
  parent = this->parent;
  if ( parent )
  {
    descriptor = parent->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      goto LABEL_13;
  }
  RBX::Instance::getFullName((RBX::Instance *)&other);
  if ( ((__int64)other.weak_slot.p_ & 1) != 0 )
    v8 = (const char *)ptr;
  else
    v8 = (char *)&other.weak_slot.p_ + 1;
  RBX::StandardOut::printf(MESSAGE_WARNING, "StarterPlayerScripts must be a child of StarterPlayer.  %s is not.", v8);
  if ( ((__int64)other.weak_slot.p_ & 1) != 0 )
    operator delete(ptr);
  v9 = RBX::DataModel::get((RBX::Instance *)newProvider);
  if ( v9 && *((_DWORD *)v9 + 492) != 3 )
  {
    RBX::StandardOut::printf(
      MESSAGE_WARNING,
      "Children removed from StarterPlayerScripts not parented to StarterPlayer.");
    RBX::Instance::removeAllChildren(this);
  }
  else
  {
LABEL_13:
    v10 = RBX::DataModel::get((RBX::Instance *)newProvider);
    if ( v10 )
    {
      v11 = v10;
      if ( newProvider )
      {
        if ( *((_DWORD *)v10 + 492) == 2 )
        {
          v12 = RBX::ServiceProvider::create<RBX::RunService>(newProvider);
          if ( v12 )
          {
            v13 = v12;
            if ( v12->runState == RBX::RunState::RS_RUNNING )
            {
              RBX::StarterPlayerScripts::InitializeDefaultScripts(this);
            }
            else
            {
              v14 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
              v15 = operator new(0x30u);
              p_runTransitionSignal = &v13->runTransitionSignal;
              *(_QWORD *)v15 = 0x100000000LL;
              *((_QWORD *)v15 + 1) = rbx::signals::slot_with_functor<RBX::StarterPlayerScripts::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_0,RBX::RunTransition>::do_call;
              *((_QWORD *)v15 + 2) = rbx::signals::slot_with_functor<RBX::StarterPlayerScripts::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_0,RBX::RunTransition>::do_dtor;
              *((_QWORD *)v15 + 3) = 0;
              *((_QWORD *)v15 + 4) = p_runTransitionSignal;
              *((_QWORD *)v15 + 5) = this;
              rbx::signals::signal_base::insert(p_runTransitionSignal, (rbx::signals::slot_base *)v15);
              other.weak_slot.p_ = (rbx::signals::slot_base *)v15;
              _InterlockedAdd((volatile signed __int32 *)v15 + 1, 1u);
              RBX::Memory::setCurrentCategory(v14);
              if ( rbx::signals::connection::operator!=(&this->initializeDefaultScriptsConnection.con, &other) )
              {
                rbx::signals::connection::disconnect(&this->initializeDefaultScriptsConnection.con);
                rbx::signals::connection::operator=(&this->initializeDefaultScriptsConnection.con, &other);
              }
              p = other.weak_slot.p_;
              if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
                operator delete(p);
            }
          }
        }
      }
      v18 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
      v19 = (char *)operator new(0x30u);
      v20 = (rbx::signals::signal_base *)((char *)v11 + 424);
      *(_QWORD *)v19 = 0x100000000LL;
      *(__m128i *)(v19 + 8) = _mm_unpacklo_epi64(
                                (__m128i)(unsigned __int64)rbx::signals::slot_with_functor<RBX::StarterPlayerScripts::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_1>::do_call,
                                (__m128i)(unsigned __int64)rbx::signals::slot_with_functor<RBX::StarterPlayerScripts::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_1>::do_dtor);
      *((_QWORD *)v19 + 3) = 0;
      *((_QWORD *)v19 + 4) = v20;
      *((_QWORD *)v19 + 5) = this;
      rbx::signals::signal_base::insert(v20, (rbx::signals::slot_base *)v19);
      other.weak_slot.p_ = (rbx::signals::slot_base *)v19;
      _InterlockedAdd((volatile signed __int32 *)v19 + 1, 1u);
      RBX::Memory::setCurrentCategory(v18);
      p_gameLoadedConnection = &this->gameLoadedConnection;
      if ( rbx::signals::connection::operator!=(&p_gameLoadedConnection->con, &other) )
      {
        rbx::signals::connection::disconnect(&p_gameLoadedConnection->con);
        rbx::signals::connection::operator=(&p_gameLoadedConnection->con, &other);
      }
      v22 = other.weak_slot.p_;
      if ( other.weak_slot.p_ )
      {
        if ( !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
          operator delete(v22);
      }
    }
  }
}


// Address: 0x1a1d9f0 | Name: _ZN3RBX23StarterCharacterScriptsC2Ev
void __fastcall RBX::StarterCharacterScripts::StarterCharacterScripts(RBX::StarterCharacterScripts *this)
{
  __int128 v1; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  RBX::StarterPlayerScripts::StarterPlayerScripts(this);
  this->_vptr$EventSource = (int (**)(void))&off_292E3C8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_292DAF0;
  ptr = operator new(0x20u);
  v1 = xmmword_3E8C30;
  strcpy((char *)ptr, "StarterCharacterScripts");
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1a1dab0 | Name: _ZNK3RBX23StarterCharacterScripts11askAddChildEPKNS_8InstanceE
bool __fastcall RBX::StarterCharacterScripts::askAddChild(
        const RBX::StarterCharacterScripts *this,
        const RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v4; // ecx
  bool v5; // bp
  const RBX::Reflection::ClassDescriptor *v6; // r14
  RBX::Reflection::ClassDescriptor *v7; // rax
  const RBX::Reflection::ClassDescriptor *v8; // r14
  RBX::Reflection::ClassDescriptor *v9; // rax
  const RBX::Reflection::ClassDescriptor *v10; // rbx
  RBX::Reflection::ClassDescriptor *v11; // rax

  if ( !instance )
    return 0;
  descriptor = instance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  v4 = *((unsigned __int16 *)descriptor + 363) - *((unsigned __int16 *)DescriptorPtr + 363);
  v5 = 1;
  if ( v4 > *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    v6 = instance->descriptor;
    v7 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v6 + 363) - (unsigned int)*((unsigned __int16 *)v7 + 363) > *((unsigned __int16 *)v7 + 364) )
    {
      v8 = instance->descriptor;
      v9 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v8 + 363) - (unsigned int)*((unsigned __int16 *)v9 + 363) > *((unsigned __int16 *)v9
                                                                                             + 364) )
      {
        v10 = instance->descriptor;
        v11 = Class_getDescriptorPtr(0);
        return *((unsigned __int16 *)v10 + 363) - (unsigned int)*((unsigned __int16 *)v11 + 363) <= *((unsigned __int16 *)v11 + 364);
      }
    }
  }
  return v5;
}


// Address: 0x1a1db70 | Name: _ZN3RBX23StarterCharacterScripts17onServiceProviderEPNS_15ServiceProviderES2_
// attributes: thunk
void __fastcall RBX::StarterCharacterScripts::onServiceProvider(
        RBX::StarterCharacterScripts *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  RBX::Instance::onServiceProvider(this, oldProvider, newProvider);
}


// Address: 0x1a1db80 | Name: _Z22Class_getDescriptorPtrPN3RBX13PlayerScriptsE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::PlayerScripts *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A6A9A8;
  if ( !qword_2A6A9A8 )
  {
    if ( !(_BYTE)byte_2A6ACF0 )
    {
      if ( __cxa_guard_acquire(&byte_2A6ACF0) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 1;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A6A9B0,
          v2,
          "PlayerScripts",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A6ACE8._vptr$ICreator = (int (**)(void))&off_292DE68;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A6A9B8, &stru_2A6ACE8);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::PlayerScripts,true>::~ClassRegistrar,
          &unk_2A6A9B0,
          &dso_handle);
        __cxa_guard_release(&byte_2A6ACF0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A6A9B0;
    qword_2A6A9A8 = (RBX::Reflection::ClassDescriptor *)&unk_2A6A9B0;
  }
  return result;
}


// Address: 0x1a1dcd0 | Name: _Z16Class_getNamePtrPN3RBX13PlayerScriptsE
const RBX::Name *__fastcall Class_getNamePtr(RBX::PlayerScripts *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A6ACF8;
  if ( !qword_2A6ACF8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A6ACF8 = (RBX::PlayerScripts *)result;
  }
  return result;
}


// Address: 0x1a1dd00 | Name: _Z22Class_getDescriptorPtrPN3RBX20StarterPlayerScriptsE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::StarterPlayerScripts *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A6AD08;
  if ( !qword_2A6AD08 )
  {
    if ( !(_BYTE)byte_2A6B050 )
    {
      if ( __cxa_guard_acquire(&byte_2A6B050) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 11;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A6AD10,
          v2,
          "StarterPlayerScripts",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A6B048._vptr$ICreator = (int (**)(void))&off_292DE98;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A6AD18, &stru_2A6B048);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::StarterPlayerScripts,true>::~ClassRegistrar,
          &unk_2A6AD10,
          &dso_handle);
        __cxa_guard_release(&byte_2A6B050);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A6AD10;
    qword_2A6AD08 = (RBX::Reflection::ClassDescriptor *)&unk_2A6AD10;
  }
  return result;
}


// Address: 0x1a1de50 | Name: _Z16Class_getNamePtrPN3RBX20StarterPlayerScriptsE
const RBX::Name *__fastcall Class_getNamePtr(RBX::StarterPlayerScripts *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A6B058;
  if ( !qword_2A6B058 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A6B058 = (RBX::StarterPlayerScripts *)result;
  }
  return result;
}


// Address: 0x1a1de80 | Name: _Z22Class_getDescriptorPtrPN3RBX23StarterCharacterScriptsE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::StarterCharacterScripts *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A6B068;
  if ( !qword_2A6B068 )
  {
    if ( !(_BYTE)byte_2A6B3B0 )
    {
      if ( __cxa_guard_acquire(&byte_2A6B3B0) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::StarterPlayerScripts *)&byte_2A6B3B0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 11;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A6B070,
          DescriptorPtr,
          "StarterCharacterScripts",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A6B3A8._vptr$ICreator = (int (**)(void))&off_292DEC8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A6B078, &stru_2A6B3A8);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::StarterCharacterScripts,true>::~ClassRegistrar,
          &unk_2A6B070,
          &dso_handle);
        __cxa_guard_release(&byte_2A6B3B0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A6B070;
    qword_2A6B068 = (RBX::Reflection::ClassDescriptor *)&unk_2A6B070;
  }
  return result;
}


// Address: 0x1a1dfd0 | Name: _Z16Class_getNamePtrPN3RBX23StarterCharacterScriptsE
const RBX::Name *__fastcall Class_getNamePtr(RBX::StarterCharacterScripts *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A6B3B8;
  if ( !qword_2A6B3B8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A6B3B8 = (RBX::StarterCharacterScripts *)result;
  }
  return result;
}


// Address: 0x1a1e890 | Name: _ZN3RBX20registerMovementModeINS_17GameBasicSettings17TouchMovementModeEEEvT_RNSt3__13setIS3_NS4_4lessIS3_EENS4_9allocatorIS3_EEEERN3rbx6signalIFvvEEERb
void __fastcall RBX::registerMovementMode<RBX::GameBasicSettings::TouchMovementMode>(
        RBX::GameBasicSettings::TouchMovementMode movementMode,
        std::set<RBX::GameBasicSettings::TouchMovementMode> *registeredMovementModes,
        rbx::signal<void ()> *changedSignal,
        bool *hasRegistered)
{
  char *p_pair1; // rbx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v6; // rbp
  bool v7; // cc
  char *v8; // rax
  std::__tree_node_base<void *> *v9; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rcx

  if ( !*hasRegistered )
  {
    *hasRegistered = 1;
    p_pair1 = (char *)&registeredMovementModes->__tree_.__pair1_;
    std::__tree<RBX::GameBasicSettings::TouchMovementMode>::destroy(
      &registeredMovementModes->__tree_,
      (std::__tree<RBX::GameBasicSettings::TouchMovementMode>::__node_pointer)registeredMovementModes->__tree_.__pair1_.__value_.__left_);
    registeredMovementModes->__tree_.__begin_node_ = &registeredMovementModes->__tree_.__pair1_.__value_;
    *(_OWORD *)&registeredMovementModes->__tree_.__pair1_.__value_.__left_ = 0;
    goto LABEL_13;
  }
  p_pair1 = (char *)registeredMovementModes->__tree_.__pair1_.__value_.__left_;
  if ( !p_pair1 )
  {
    p_pair1 = (char *)&registeredMovementModes->__tree_.__pair1_;
LABEL_13:
    v6 = &registeredMovementModes->__tree_.__pair1_;
    if ( registeredMovementModes->__tree_.__pair1_.__value_.__left_ )
      return;
    goto LABEL_14;
  }
  v6 = &registeredMovementModes->__tree_.__pair1_;
  v7 = *((_DWORD *)p_pair1 + 7) < movementMode;
  if ( *((_DWORD *)p_pair1 + 7) > movementMode )
    goto LABEL_7;
  while ( v7 )
  {
    v6 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)(p_pair1 + 8);
    v8 = (char *)*((_QWORD *)p_pair1 + 1);
    if ( !v8 )
      break;
    while ( 1 )
    {
      p_pair1 = v8;
      v7 = *((_DWORD *)v8 + 7) < movementMode;
      if ( *((_DWORD *)v8 + 7) <= movementMode )
        break;
LABEL_7:
      v8 = *(char **)p_pair1;
      v6 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)p_pair1;
      if ( !*(_QWORD *)p_pair1 )
      {
        v6 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)p_pair1;
        goto LABEL_9;
      }
    }
  }
LABEL_9:
  if ( !v6->__value_.__left_ )
  {
LABEL_14:
    v9 = (std::__tree_node_base<void *> *)operator new(0x20u);
    *((_DWORD *)&v9->__is_black_ + 1) = movementMode;
    *(_OWORD *)&v9->__left_ = 0;
    v9->__parent_ = (std::__tree_node_base<void *>::__parent_pointer)p_pair1;
    v6->__value_.__left_ = v9;
    left = registeredMovementModes->__tree_.__begin_node_->__left_;
    if ( left )
    {
      registeredMovementModes->__tree_.__begin_node_ = left;
      v9 = v6->__value_.__left_;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
      registeredMovementModes->__tree_.__pair1_.__value_.__left_,
      v9);
    ++registeredMovementModes->__tree_.__pair3_.__value_;
    rbx::signal<void ()(void)>::operator()(changedSignal);
  }
}


// Address: 0x1a1e980 | Name: _ZN3RBX20registerMovementModeINS_17GameBasicSettings23TouchCameraMovementModeEEEvT_RNSt3__13setIS3_NS4_4lessIS3_EENS4_9allocatorIS3_EEEERN3rbx6signalIFvvEEERb
void __fastcall RBX::registerMovementMode<RBX::GameBasicSettings::TouchCameraMovementMode>(
        RBX::GameBasicSettings::TouchCameraMovementMode movementMode,
        std::set<RBX::GameBasicSettings::TouchCameraMovementMode> *registeredMovementModes,
        rbx::signal<void ()> *changedSignal,
        bool *hasRegistered)
{
  char *p_pair1; // rbx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v6; // rbp
  bool v7; // cc
  char *v8; // rax
  std::__tree_node_base<void *> *v9; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rcx

  if ( !*hasRegistered )
  {
    *hasRegistered = 1;
    p_pair1 = (char *)&registeredMovementModes->__tree_.__pair1_;
    std::__tree<RBX::GameBasicSettings::TouchCameraMovementMode>::destroy(
      &registeredMovementModes->__tree_,
      (std::__tree<RBX::GameBasicSettings::TouchCameraMovementMode>::__node_pointer)registeredMovementModes->__tree_.__pair1_.__value_.__left_);
    registeredMovementModes->__tree_.__begin_node_ = &registeredMovementModes->__tree_.__pair1_.__value_;
    *(_OWORD *)&registeredMovementModes->__tree_.__pair1_.__value_.__left_ = 0;
    goto LABEL_13;
  }
  p_pair1 = (char *)registeredMovementModes->__tree_.__pair1_.__value_.__left_;
  if ( !p_pair1 )
  {
    p_pair1 = (char *)&registeredMovementModes->__tree_.__pair1_;
LABEL_13:
    v6 = &registeredMovementModes->__tree_.__pair1_;
    if ( registeredMovementModes->__tree_.__pair1_.__value_.__left_ )
      return;
    goto LABEL_14;
  }
  v6 = &registeredMovementModes->__tree_.__pair1_;
  v7 = *((_DWORD *)p_pair1 + 7) < movementMode;
  if ( *((_DWORD *)p_pair1 + 7) > movementMode )
    goto LABEL_7;
  while ( v7 )
  {
    v6 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)(p_pair1 + 8);
    v8 = (char *)*((_QWORD *)p_pair1 + 1);
    if ( !v8 )
      break;
    while ( 1 )
    {
      p_pair1 = v8;
      v7 = *((_DWORD *)v8 + 7) < movementMode;
      if ( *((_DWORD *)v8 + 7) <= movementMode )
        break;
LABEL_7:
      v8 = *(char **)p_pair1;
      v6 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)p_pair1;
      if ( !*(_QWORD *)p_pair1 )
      {
        v6 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)p_pair1;
        goto LABEL_9;
      }
    }
  }
LABEL_9:
  if ( !v6->__value_.__left_ )
  {
LABEL_14:
    v9 = (std::__tree_node_base<void *> *)operator new(0x20u);
    *((_DWORD *)&v9->__is_black_ + 1) = movementMode;
    *(_OWORD *)&v9->__left_ = 0;
    v9->__parent_ = (std::__tree_node_base<void *>::__parent_pointer)p_pair1;
    v6->__value_.__left_ = v9;
    left = registeredMovementModes->__tree_.__begin_node_->__left_;
    if ( left )
    {
      registeredMovementModes->__tree_.__begin_node_ = left;
      v9 = v6->__value_.__left_;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
      registeredMovementModes->__tree_.__pair1_.__value_.__left_,
      v9);
    ++registeredMovementModes->__tree_.__pair3_.__value_;
    rbx::signal<void ()(void)>::operator()(changedSignal);
  }
}


// Address: 0x1a1ea70 | Name: _ZN3RBX20registerMovementModeINS_17GameBasicSettings20ComputerMovementModeEEEvT_RNSt3__13setIS3_NS4_4lessIS3_EENS4_9allocatorIS3_EEEERN3rbx6signalIFvvEEERb
void __fastcall RBX::registerMovementMode<RBX::GameBasicSettings::ComputerMovementMode>(
        RBX::GameBasicSettings::ComputerMovementMode movementMode,
        std::set<RBX::GameBasicSettings::ComputerMovementMode> *registeredMovementModes,
        rbx::signal<void ()> *changedSignal,
        bool *hasRegistered)
{
  char *p_pair1; // rbx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v6; // rbp
  bool v7; // cc
  char *v8; // rax
  std::__tree_node_base<void *> *v9; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rcx

  if ( !*hasRegistered )
  {
    *hasRegistered = 1;
    p_pair1 = (char *)&registeredMovementModes->__tree_.__pair1_;
    std::__tree<RBX::GameBasicSettings::ComputerMovementMode>::destroy(
      &registeredMovementModes->__tree_,
      (std::__tree<RBX::GameBasicSettings::ComputerMovementMode>::__node_pointer)registeredMovementModes->__tree_.__pair1_.__value_.__left_);
    registeredMovementModes->__tree_.__begin_node_ = &registeredMovementModes->__tree_.__pair1_.__value_;
    *(_OWORD *)&registeredMovementModes->__tree_.__pair1_.__value_.__left_ = 0;
    goto LABEL_13;
  }
  p_pair1 = (char *)registeredMovementModes->__tree_.__pair1_.__value_.__left_;
  if ( !p_pair1 )
  {
    p_pair1 = (char *)&registeredMovementModes->__tree_.__pair1_;
LABEL_13:
    v6 = &registeredMovementModes->__tree_.__pair1_;
    if ( registeredMovementModes->__tree_.__pair1_.__value_.__left_ )
      return;
    goto LABEL_14;
  }
  v6 = &registeredMovementModes->__tree_.__pair1_;
  v7 = *((_DWORD *)p_pair1 + 7) < movementMode;
  if ( *((_DWORD *)p_pair1 + 7) > movementMode )
    goto LABEL_7;
  while ( v7 )
  {
    v6 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)(p_pair1 + 8);
    v8 = (char *)*((_QWORD *)p_pair1 + 1);
    if ( !v8 )
      break;
    while ( 1 )
    {
      p_pair1 = v8;
      v7 = *((_DWORD *)v8 + 7) < movementMode;
      if ( *((_DWORD *)v8 + 7) <= movementMode )
        break;
LABEL_7:
      v8 = *(char **)p_pair1;
      v6 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)p_pair1;
      if ( !*(_QWORD *)p_pair1 )
      {
        v6 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)p_pair1;
        goto LABEL_9;
      }
    }
  }
LABEL_9:
  if ( !v6->__value_.__left_ )
  {
LABEL_14:
    v9 = (std::__tree_node_base<void *> *)operator new(0x20u);
    *((_DWORD *)&v9->__is_black_ + 1) = movementMode;
    *(_OWORD *)&v9->__left_ = 0;
    v9->__parent_ = (std::__tree_node_base<void *>::__parent_pointer)p_pair1;
    v6->__value_.__left_ = v9;
    left = registeredMovementModes->__tree_.__begin_node_->__left_;
    if ( left )
    {
      registeredMovementModes->__tree_.__begin_node_ = left;
      v9 = v6->__value_.__left_;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
      registeredMovementModes->__tree_.__pair1_.__value_.__left_,
      v9);
    ++registeredMovementModes->__tree_.__pair3_.__value_;
    rbx::signal<void ()(void)>::operator()(changedSignal);
  }
}


// Address: 0x1a1eb60 | Name: _ZN3RBX20registerMovementModeINS_17GameBasicSettings26ComputerCameraMovementModeEEEvT_RNSt3__13setIS3_NS4_4lessIS3_EENS4_9allocatorIS3_EEEERN3rbx6signalIFvvEEERb
void __fastcall RBX::registerMovementMode<RBX::GameBasicSettings::ComputerCameraMovementMode>(
        RBX::GameBasicSettings::ComputerCameraMovementMode movementMode,
        std::set<RBX::GameBasicSettings::ComputerCameraMovementMode> *registeredMovementModes,
        rbx::signal<void ()> *changedSignal,
        bool *hasRegistered)
{
  char *p_pair1; // rbx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v6; // rbp
  bool v7; // cc
  char *v8; // rax
  std::__tree_node_base<void *> *v9; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rcx

  if ( !*hasRegistered )
  {
    *hasRegistered = 1;
    p_pair1 = (char *)&registeredMovementModes->__tree_.__pair1_;
    std::__tree<RBX::GameBasicSettings::ComputerCameraMovementMode>::destroy(
      &registeredMovementModes->__tree_,
      (std::__tree<RBX::GameBasicSettings::ComputerCameraMovementMode>::__node_pointer)registeredMovementModes->__tree_.__pair1_.__value_.__left_);
    registeredMovementModes->__tree_.__begin_node_ = &registeredMovementModes->__tree_.__pair1_.__value_;
    *(_OWORD *)&registeredMovementModes->__tree_.__pair1_.__value_.__left_ = 0;
    goto LABEL_13;
  }
  p_pair1 = (char *)registeredMovementModes->__tree_.__pair1_.__value_.__left_;
  if ( !p_pair1 )
  {
    p_pair1 = (char *)&registeredMovementModes->__tree_.__pair1_;
LABEL_13:
    v6 = &registeredMovementModes->__tree_.__pair1_;
    if ( registeredMovementModes->__tree_.__pair1_.__value_.__left_ )
      return;
    goto LABEL_14;
  }
  v6 = &registeredMovementModes->__tree_.__pair1_;
  v7 = *((_DWORD *)p_pair1 + 7) < movementMode;
  if ( *((_DWORD *)p_pair1 + 7) > movementMode )
    goto LABEL_7;
  while ( v7 )
  {
    v6 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)(p_pair1 + 8);
    v8 = (char *)*((_QWORD *)p_pair1 + 1);
    if ( !v8 )
      break;
    while ( 1 )
    {
      p_pair1 = v8;
      v7 = *((_DWORD *)v8 + 7) < movementMode;
      if ( *((_DWORD *)v8 + 7) <= movementMode )
        break;
LABEL_7:
      v8 = *(char **)p_pair1;
      v6 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)p_pair1;
      if ( !*(_QWORD *)p_pair1 )
      {
        v6 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)p_pair1;
        goto LABEL_9;
      }
    }
  }
LABEL_9:
  if ( !v6->__value_.__left_ )
  {
LABEL_14:
    v9 = (std::__tree_node_base<void *> *)operator new(0x20u);
    *((_DWORD *)&v9->__is_black_ + 1) = movementMode;
    *(_OWORD *)&v9->__left_ = 0;
    v9->__parent_ = (std::__tree_node_base<void *>::__parent_pointer)p_pair1;
    v6->__value_.__left_ = v9;
    left = registeredMovementModes->__tree_.__begin_node_->__left_;
    if ( left )
    {
      registeredMovementModes->__tree_.__begin_node_ = left;
      v9 = v6->__value_.__left_;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
      registeredMovementModes->__tree_.__pair1_.__value_.__left_,
      v9);
    ++registeredMovementModes->__tree_.__pair3_.__value_;
    rbx::signal<void ()(void)>::operator()(changedSignal);
  }
}


// Address: 0x1a1ec50 | Name: _ZN3RBX22convertSetToValueArrayINS_17GameBasicSettings23TouchCameraMovementModeEEEN5boost10shared_ptrIKNSt3__16vectorINS_10Reflection7VariantENS5_9allocatorIS8_EEEEEENS5_3setIT_NS5_4lessISF_EENS9_ISF_EEEE
_OWORD *__fastcall RBX::convertSetToValueArray<RBX::GameBasicSettings::TouchCameraMovementMode>(_OWORD *a1, _QWORD *a2)
{
  _QWORD *v2; // r13
  int v3; // ebx
  unsigned __int64 v4; // r12
  const rbx::implementation::type_holder *holder; // rax
  _QWORD *v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // r13
  bool v9; // zf
  std::vector<RBX::Reflection::Variant> *v11[2]; // [rsp+0h] [rbp-D8h]
  __m128i v12; // [rsp+20h] [rbp-B8h] BYREF
  RBX::Reflection::Variant __x; // [rsp+30h] [rbp-A8h] BYREF
  unsigned __int64 v14; // [rsp+A0h] [rbp-38h]

  v14 = __readfsqword(0x28u);
  boost::make_shared<std::vector<RBX::Reflection::Variant>>();
  v2 = (_QWORD *)*a2;
  if ( (_QWORD *)*a2 != a2 + 1 )
  {
    v12 = _mm_unpacklo_epi64(
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GameBasicSettings::TouchCameraMovementMode>::construct_func,
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GameBasicSettings::TouchCameraMovementMode>::moveConstruct_func);
    do
    {
      v3 = *((_DWORD *)v2 + 7);
      __x._type = RBX::Reflection::Type::getSingleton<RBX::GameBasicSettings::TouchCameraMovementMode>();
      __x.value.holder = 0;
      *(_DWORD *)__x.value.data = v3;
      if ( !(_BYTE)byte_2A3BCB0 && __cxa_guard_acquire(&byte_2A3BCB0) )
      {
        xmmword_2A3BC98 = (__int128)_mm_load_si128(&v12);
        qword_2A3BCA8 = (__int64)rbx::implementation::typed_holder<RBX::GameBasicSettings::TouchCameraMovementMode>::destruct_func;
        __cxa_guard_release(&byte_2A3BCB0);
      }
      __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_2A3BC98;
      v4 = *((_QWORD *)v11[0] + 1);
      if ( v4 >= *((_QWORD *)v11[0] + 2) )
      {
        std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v11[0], &__x);
        if ( __x.value.holder )
          __x.value.holder->destruct(__x.value.data);
      }
      else
      {
        *(_QWORD *)v4 = __x._type;
        *(_QWORD *)(v4 + 8) = 0;
        if ( __x.value.holder )
        {
          __x.value.holder->moveConstruct(__x.value.data, (char *)(v4 + 16));
          holder = __x.value.holder;
        }
        else
        {
          holder = 0;
        }
        *(_QWORD *)(v4 + 8) = holder;
        if ( __x.value.holder )
        {
          __x.value.holder->destruct(__x.value.data);
          __x.value.holder = 0;
        }
        __x._type = RBX::Reflection::Type::getSingleton<void>();
        if ( __x.value.holder )
        {
          __x.value.holder->destruct(__x.value.data);
          __x.value.holder = 0;
        }
        *((_QWORD *)v11[0] + 1) += 112LL;
      }
      v6 = (_QWORD *)v2[1];
      if ( v6 )
      {
        do
        {
          v7 = v6;
          v6 = (_QWORD *)*v6;
        }
        while ( v6 );
      }
      else
      {
        v7 = (_QWORD *)v2[2];
        if ( (_QWORD *)*v7 != v2 )
        {
          v8 = (__int64)(v2 + 2);
          do
          {
            v7 = *(_QWORD **)(*(_QWORD *)v8 + 16LL);
            v9 = *v7 == *(_QWORD *)v8;
            v8 = *(_QWORD *)v8 + 16LL;
          }
          while ( !v9 );
        }
      }
      v2 = v7;
    }
    while ( v7 != a2 + 1 );
  }
  *a1 = *(_OWORD *)v11;
  return a1;
}


// Address: 0x1a1eee0 | Name: _ZN3RBX22convertSetToValueArrayINS_17GameBasicSettings17TouchMovementModeEEEN5boost10shared_ptrIKNSt3__16vectorINS_10Reflection7VariantENS5_9allocatorIS8_EEEEEENS5_3setIT_NS5_4lessISF_EENS9_ISF_EEEE
_OWORD *__fastcall RBX::convertSetToValueArray<RBX::GameBasicSettings::TouchMovementMode>(_OWORD *a1, _QWORD *a2)
{
  _QWORD *v2; // r13
  int v3; // ebx
  unsigned __int64 v4; // r12
  const rbx::implementation::type_holder *holder; // rax
  _QWORD *v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // r13
  bool v9; // zf
  std::vector<RBX::Reflection::Variant> *v11[2]; // [rsp+0h] [rbp-D8h]
  __m128i v12; // [rsp+20h] [rbp-B8h] BYREF
  RBX::Reflection::Variant __x; // [rsp+30h] [rbp-A8h] BYREF
  unsigned __int64 v14; // [rsp+A0h] [rbp-38h]

  v14 = __readfsqword(0x28u);
  boost::make_shared<std::vector<RBX::Reflection::Variant>>();
  v2 = (_QWORD *)*a2;
  if ( (_QWORD *)*a2 != a2 + 1 )
  {
    v12 = _mm_unpacklo_epi64(
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GameBasicSettings::TouchMovementMode>::construct_func,
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GameBasicSettings::TouchMovementMode>::moveConstruct_func);
    do
    {
      v3 = *((_DWORD *)v2 + 7);
      __x._type = RBX::Reflection::Type::getSingleton<RBX::GameBasicSettings::TouchMovementMode>();
      __x.value.holder = 0;
      *(_DWORD *)__x.value.data = v3;
      if ( !(_BYTE)byte_2A3BCF0 && __cxa_guard_acquire(&byte_2A3BCF0) )
      {
        xmmword_2A3BCD8 = (__int128)_mm_load_si128(&v12);
        qword_2A3BCE8 = (__int64)rbx::implementation::typed_holder<RBX::GameBasicSettings::TouchMovementMode>::destruct_func;
        __cxa_guard_release(&byte_2A3BCF0);
      }
      __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_2A3BCD8;
      v4 = *((_QWORD *)v11[0] + 1);
      if ( v4 >= *((_QWORD *)v11[0] + 2) )
      {
        std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v11[0], &__x);
        if ( __x.value.holder )
          __x.value.holder->destruct(__x.value.data);
      }
      else
      {
        *(_QWORD *)v4 = __x._type;
        *(_QWORD *)(v4 + 8) = 0;
        if ( __x.value.holder )
        {
          __x.value.holder->moveConstruct(__x.value.data, (char *)(v4 + 16));
          holder = __x.value.holder;
        }
        else
        {
          holder = 0;
        }
        *(_QWORD *)(v4 + 8) = holder;
        if ( __x.value.holder )
        {
          __x.value.holder->destruct(__x.value.data);
          __x.value.holder = 0;
        }
        __x._type = RBX::Reflection::Type::getSingleton<void>();
        if ( __x.value.holder )
        {
          __x.value.holder->destruct(__x.value.data);
          __x.value.holder = 0;
        }
        *((_QWORD *)v11[0] + 1) += 112LL;
      }
      v6 = (_QWORD *)v2[1];
      if ( v6 )
      {
        do
        {
          v7 = v6;
          v6 = (_QWORD *)*v6;
        }
        while ( v6 );
      }
      else
      {
        v7 = (_QWORD *)v2[2];
        if ( (_QWORD *)*v7 != v2 )
        {
          v8 = (__int64)(v2 + 2);
          do
          {
            v7 = *(_QWORD **)(*(_QWORD *)v8 + 16LL);
            v9 = *v7 == *(_QWORD *)v8;
            v8 = *(_QWORD *)v8 + 16LL;
          }
          while ( !v9 );
        }
      }
      v2 = v7;
    }
    while ( v7 != a2 + 1 );
  }
  *a1 = *(_OWORD *)v11;
  return a1;
}


// Address: 0x1a1f170 | Name: _ZN3RBX22convertSetToValueArrayINS_17GameBasicSettings20ComputerMovementModeEEEN5boost10shared_ptrIKNSt3__16vectorINS_10Reflection7VariantENS5_9allocatorIS8_EEEEEENS5_3setIT_NS5_4lessISF_EENS9_ISF_EEEE
_OWORD *__fastcall RBX::convertSetToValueArray<RBX::GameBasicSettings::ComputerMovementMode>(_OWORD *a1, _QWORD *a2)
{
  _QWORD *v2; // r13
  int v3; // ebx
  unsigned __int64 v4; // r12
  const rbx::implementation::type_holder *holder; // rax
  _QWORD *v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // r13
  bool v9; // zf
  std::vector<RBX::Reflection::Variant> *v11[2]; // [rsp+0h] [rbp-D8h]
  __m128i v12; // [rsp+20h] [rbp-B8h] BYREF
  RBX::Reflection::Variant __x; // [rsp+30h] [rbp-A8h] BYREF
  unsigned __int64 v14; // [rsp+A0h] [rbp-38h]

  v14 = __readfsqword(0x28u);
  boost::make_shared<std::vector<RBX::Reflection::Variant>>();
  v2 = (_QWORD *)*a2;
  if ( (_QWORD *)*a2 != a2 + 1 )
  {
    v12 = _mm_unpacklo_epi64(
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GameBasicSettings::ComputerMovementMode>::construct_func,
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GameBasicSettings::ComputerMovementMode>::moveConstruct_func);
    do
    {
      v3 = *((_DWORD *)v2 + 7);
      __x._type = RBX::Reflection::Type::getSingleton<RBX::GameBasicSettings::ComputerMovementMode>();
      __x.value.holder = 0;
      *(_DWORD *)__x.value.data = v3;
      if ( !(_BYTE)byte_2A3BD10 && __cxa_guard_acquire(&byte_2A3BD10) )
      {
        xmmword_2A3BCF8 = (__int128)_mm_load_si128(&v12);
        qword_2A3BD08 = (__int64)rbx::implementation::typed_holder<RBX::GameBasicSettings::ComputerMovementMode>::destruct_func;
        __cxa_guard_release(&byte_2A3BD10);
      }
      __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_2A3BCF8;
      v4 = *((_QWORD *)v11[0] + 1);
      if ( v4 >= *((_QWORD *)v11[0] + 2) )
      {
        std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v11[0], &__x);
        if ( __x.value.holder )
          __x.value.holder->destruct(__x.value.data);
      }
      else
      {
        *(_QWORD *)v4 = __x._type;
        *(_QWORD *)(v4 + 8) = 0;
        if ( __x.value.holder )
        {
          __x.value.holder->moveConstruct(__x.value.data, (char *)(v4 + 16));
          holder = __x.value.holder;
        }
        else
        {
          holder = 0;
        }
        *(_QWORD *)(v4 + 8) = holder;
        if ( __x.value.holder )
        {
          __x.value.holder->destruct(__x.value.data);
          __x.value.holder = 0;
        }
        __x._type = RBX::Reflection::Type::getSingleton<void>();
        if ( __x.value.holder )
        {
          __x.value.holder->destruct(__x.value.data);
          __x.value.holder = 0;
        }
        *((_QWORD *)v11[0] + 1) += 112LL;
      }
      v6 = (_QWORD *)v2[1];
      if ( v6 )
      {
        do
        {
          v7 = v6;
          v6 = (_QWORD *)*v6;
        }
        while ( v6 );
      }
      else
      {
        v7 = (_QWORD *)v2[2];
        if ( (_QWORD *)*v7 != v2 )
        {
          v8 = (__int64)(v2 + 2);
          do
          {
            v7 = *(_QWORD **)(*(_QWORD *)v8 + 16LL);
            v9 = *v7 == *(_QWORD *)v8;
            v8 = *(_QWORD *)v8 + 16LL;
          }
          while ( !v9 );
        }
      }
      v2 = v7;
    }
    while ( v7 != a2 + 1 );
  }
  *a1 = *(_OWORD *)v11;
  return a1;
}


// Address: 0x1a1f400 | Name: _ZN3RBX22convertSetToValueArrayINS_17GameBasicSettings26ComputerCameraMovementModeEEEN5boost10shared_ptrIKNSt3__16vectorINS_10Reflection7VariantENS5_9allocatorIS8_EEEEEENS5_3setIT_NS5_4lessISF_EENS9_ISF_EEEE
_OWORD *__fastcall RBX::convertSetToValueArray<RBX::GameBasicSettings::ComputerCameraMovementMode>(
        _OWORD *a1,
        _QWORD *a2)
{
  _QWORD *v2; // r13
  int v3; // ebx
  unsigned __int64 v4; // r12
  const rbx::implementation::type_holder *holder; // rax
  _QWORD *v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // r13
  bool v9; // zf
  std::vector<RBX::Reflection::Variant> *v11[2]; // [rsp+0h] [rbp-D8h]
  __m128i v12; // [rsp+20h] [rbp-B8h] BYREF
  RBX::Reflection::Variant __x; // [rsp+30h] [rbp-A8h] BYREF
  unsigned __int64 v14; // [rsp+A0h] [rbp-38h]

  v14 = __readfsqword(0x28u);
  boost::make_shared<std::vector<RBX::Reflection::Variant>>();
  v2 = (_QWORD *)*a2;
  if ( (_QWORD *)*a2 != a2 + 1 )
  {
    v12 = _mm_unpacklo_epi64(
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GameBasicSettings::ComputerCameraMovementMode>::construct_func,
            (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::GameBasicSettings::ComputerCameraMovementMode>::moveConstruct_func);
    do
    {
      v3 = *((_DWORD *)v2 + 7);
      __x._type = RBX::Reflection::Type::getSingleton<RBX::GameBasicSettings::ComputerCameraMovementMode>();
      __x.value.holder = 0;
      *(_DWORD *)__x.value.data = v3;
      if ( !(_BYTE)byte_2A3BCD0 && __cxa_guard_acquire(&byte_2A3BCD0) )
      {
        xmmword_2A3BCB8 = (__int128)_mm_load_si128(&v12);
        qword_2A3BCC8 = (__int64)rbx::implementation::typed_holder<RBX::GameBasicSettings::ComputerCameraMovementMode>::destruct_func;
        __cxa_guard_release(&byte_2A3BCD0);
      }
      __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_2A3BCB8;
      v4 = *((_QWORD *)v11[0] + 1);
      if ( v4 >= *((_QWORD *)v11[0] + 2) )
      {
        std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v11[0], &__x);
        if ( __x.value.holder )
          __x.value.holder->destruct(__x.value.data);
      }
      else
      {
        *(_QWORD *)v4 = __x._type;
        *(_QWORD *)(v4 + 8) = 0;
        if ( __x.value.holder )
        {
          __x.value.holder->moveConstruct(__x.value.data, (char *)(v4 + 16));
          holder = __x.value.holder;
        }
        else
        {
          holder = 0;
        }
        *(_QWORD *)(v4 + 8) = holder;
        if ( __x.value.holder )
        {
          __x.value.holder->destruct(__x.value.data);
          __x.value.holder = 0;
        }
        __x._type = RBX::Reflection::Type::getSingleton<void>();
        if ( __x.value.holder )
        {
          __x.value.holder->destruct(__x.value.data);
          __x.value.holder = 0;
        }
        *((_QWORD *)v11[0] + 1) += 112LL;
      }
      v6 = (_QWORD *)v2[1];
      if ( v6 )
      {
        do
        {
          v7 = v6;
          v6 = (_QWORD *)*v6;
        }
        while ( v6 );
      }
      else
      {
        v7 = (_QWORD *)v2[2];
        if ( (_QWORD *)*v7 != v2 )
        {
          v8 = (__int64)(v2 + 2);
          do
          {
            v7 = *(_QWORD **)(*(_QWORD *)v8 + 16LL);
            v9 = *v7 == *(_QWORD *)v8;
            v8 = *(_QWORD *)v8 + 16LL;
          }
          while ( !v9 );
        }
      }
      v2 = v7;
    }
    while ( v7 != a2 + 1 );
  }
  *a1 = *(_OWORD *)v11;
  return a1;
}


// Address: 0x1a21f70 | Name: _GLOBAL__sub_I_PlayerScripts.cpp
void __cdecl GLOBAL__sub_I_PlayerScripts_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor *v1; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // rax
  RBX::Reflection::ClassDescriptor *v4; // rax
  RBX::Reflection::ClassDescriptor *v5; // rax
  RBX::Reflection::ClassDescriptor *v6; // rax
  RBX::Reflection::ClassDescriptor *v7; // rax
  RBX::Reflection::ClassDescriptor *v8; // rax
  RBX::Reflection::ClassDescriptor *v9; // rax
  RBX::Reflection::ClassDescriptor *v10; // rax
  RBX::Reflection::ClassDescriptor *v11; // rax
  RBX::Reflection::Descriptor::Attributes v12; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v13; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v14; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v15; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v16; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v17; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v18; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v19; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v20; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v21; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v22; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v23; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v24; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v25; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v26; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v27; // 0:r8.1,8:r9.8

  qword_2A6A378 = (__int64)boost::system::generic_category();
  qword_2A6A380 = (__int64)boost::system::generic_category();
  qword_2A6A388 = (__int64)boost::system::system_category();
  stru_2A6A390.value = 0;
  stru_2A6A390.name = "UnregisterThumbstick";
  dword_2A6A3A0 = FLog::RegisterFlag("UnregisterThumbstick", &stru_2A6A390, FastVarType::FASTVARTYPE_STATIC);
  stru_2A6A3A8.value = 0;
  stru_2A6A3A8.name = "UserMakeThumbstickDynamic";
  dword_2A6A3B8 = FLog::RegisterFlag("UserMakeThumbstickDynamic", &stru_2A6A3A8, FastVarType::FASTVARTYPE_STATIC);
  stru_2A6A3C0.value = 0;
  stru_2A6A3C0.name = "NewCharacterSoundScript";
  dword_2A6A3D0 = FLog::RegisterFlag("NewCharacterSoundScript", &stru_2A6A3C0, FastVarType::FASTVARTYPE_STATIC);
  dword_2A6A3D4 = RBX::Memory::registerCategory(
                    (const char *)&stru_3EF239,
                    RBX::Memory::DeveloperTag::DeveloperTag_Internal);
  DescriptorPtr = Class_getDescriptorPtr((RBX::PlayerScripts *)&stru_3EF239);
  v12.isDeprecated = 0;
  v12.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A6A3D8,
    DescriptorPtr,
    "RegisterTouchMovementMode",
    RBX::Security::Permissions::None,
    v12);
  qword_2A6A3D8[0] = &off_292DD08;
  qword_2A6A440 = (__int64)RBX::PlayerScripts::registerTouchMovementMode;
  xmmword_2A6A448 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::PlayerScripts,void ()(RBX::GameBasicSettings::TouchMovementMode),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::PlayerScripts,void (RBX::GameBasicSettings::TouchMovementMode),1> *)qword_2A6A3D8,
    "movementMode");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::PlayerScripts,void ()(RBX::GameBasicSettings::TouchMovementMode),1>::~BoundFuncDesc,
    qword_2A6A3D8,
    &dso_handle);
  v1 = Class_getDescriptorPtr((RBX::PlayerScripts *)RBX::Reflection::BoundFuncDesc<RBX::PlayerScripts,void ()(RBX::GameBasicSettings::TouchMovementMode),1>::~BoundFuncDesc);
  v13.isDeprecated = 0;
  v13.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A6A458,
    v1,
    "ClearTouchMovementModes",
    RBX::Security::Permissions::None,
    v13);
  qword_2A6A458[0] = &off_292DEF8;
  xmmword_2A6A4C0 = (unsigned __int64)RBX::PlayerScripts::clearTouchMovementModes;
  qword_2A6A498 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A6A458, &dso_handle);
  v2 = Class_getDescriptorPtr((RBX::PlayerScripts *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v14.isDeprecated = 0;
  v14.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A6A4D0,
    v2,
    "RegisterComputerMovementMode",
    RBX::Security::Permissions::None,
    v14);
  qword_2A6A4D0[0] = &off_292DD78;
  qword_2A6A538 = (__int64)RBX::PlayerScripts::registerComputerMovementMode;
  xmmword_2A6A540 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::PlayerScripts,void ()(RBX::GameBasicSettings::ComputerMovementMode),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::PlayerScripts,void (RBX::GameBasicSettings::ComputerMovementMode),1> *)qword_2A6A4D0,
    "movementMode");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::PlayerScripts,void ()(RBX::GameBasicSettings::ComputerMovementMode),1>::~BoundFuncDesc,
    qword_2A6A4D0,
    &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::PlayerScripts *)RBX::Reflection::BoundFuncDesc<RBX::PlayerScripts,void ()(RBX::GameBasicSettings::ComputerMovementMode),1>::~BoundFuncDesc);
  v15.isDeprecated = 0;
  v15.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A6A550,
    v3,
    "ClearComputerMovementModes",
    RBX::Security::Permissions::None,
    v15);
  qword_2A6A550[0] = &off_292DEF8;
  xmmword_2A6A5B8 = (unsigned __int64)RBX::PlayerScripts::clearComputerMovementModes;
  qword_2A6A590 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A6A550, &dso_handle);
  v4 = Class_getDescriptorPtr((RBX::PlayerScripts *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v16.isDeprecated = 0;
  v16.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A6A5C8,
    v4,
    "RegisterTouchCameraMovementMode",
    RBX::Security::Permissions::None,
    v16);
  qword_2A6A5C8[0] = &off_292DDC8;
  qword_2A6A630 = (__int64)RBX::PlayerScripts::registerTouchCameraMovementMode;
  xmmword_2A6A638 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::PlayerScripts,void ()(RBX::GameBasicSettings::TouchCameraMovementMode),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::PlayerScripts,void (RBX::GameBasicSettings::TouchCameraMovementMode),1> *)qword_2A6A5C8,
    "cameraMovementMode");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::PlayerScripts,void ()(RBX::GameBasicSettings::TouchCameraMovementMode),1>::~BoundFuncDesc,
    qword_2A6A5C8,
    &dso_handle);
  v5 = Class_getDescriptorPtr((RBX::PlayerScripts *)RBX::Reflection::BoundFuncDesc<RBX::PlayerScripts,void ()(RBX::GameBasicSettings::TouchCameraMovementMode),1>::~BoundFuncDesc);
  v17.isDeprecated = 0;
  v17.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A6A648,
    v5,
    "ClearTouchCameraMovementModes",
    RBX::Security::Permissions::None,
    v17);
  qword_2A6A648[0] = &off_292DEF8;
  xmmword_2A6A6B0 = (unsigned __int64)RBX::PlayerScripts::clearTouchCameraMovementModes;
  qword_2A6A688 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A6A648, &dso_handle);
  v6 = Class_getDescriptorPtr((RBX::PlayerScripts *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v18.isDeprecated = 0;
  v18.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A6A6C0,
    v6,
    "RegisterComputerCameraMovementMode",
    RBX::Security::Permissions::None,
    v18);
  qword_2A6A6C0[0] = &off_292DE18;
  qword_2A6A728 = (__int64)RBX::PlayerScripts::registerComputerCameraMovementMode;
  xmmword_2A6A730 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::PlayerScripts,void ()(RBX::GameBasicSettings::ComputerCameraMovementMode),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::PlayerScripts,void (RBX::GameBasicSettings::ComputerCameraMovementMode),1> *)qword_2A6A6C0,
    "cameraMovementMode");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::PlayerScripts,void ()(RBX::GameBasicSettings::ComputerCameraMovementMode),1>::~BoundFuncDesc,
    qword_2A6A6C0,
    &dso_handle);
  v7 = Class_getDescriptorPtr((RBX::PlayerScripts *)RBX::Reflection::BoundFuncDesc<RBX::PlayerScripts,void ()(RBX::GameBasicSettings::ComputerCameraMovementMode),1>::~BoundFuncDesc);
  v19.isDeprecated = 0;
  v19.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)&qword_2A6A740,
    v7,
    "ClearComputerCameraMovementModes",
    RBX::Security::Permissions::None,
    v19);
  qword_2A6A740 = &off_292DEF8;
  xmmword_2A6A7A8 = (unsigned __int64)RBX::PlayerScripts::clearComputerCameraMovementModes;
  qword_2A6A780 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, &qword_2A6A740, &dso_handle);
  v20.isDeprecated = 0;
  v20.preferred = 0;
  RBX::Reflection::EventDesc<RBX::PlayerScripts,void ()(void),rbx::signal<void ()(void)>,rbx::signal<void ()(void)> RBX::PlayerScripts::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::PlayerScripts,void (),rbx::signal<void ()>,rbx::signal<void ()> RBX::PlayerScripts::*> *)&unk_2863E40,
    (rbx::signal<void ()> *)&inputbuff.encodingTable[6],
    "TouchMovementModeRegistered",
    RBX::Security::Permissions::RobloxScript,
    v20);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2863E40, &dso_handle);
  v21.isDeprecated = 0;
  v21.preferred = 0;
  RBX::Reflection::EventDesc<RBX::PlayerScripts,void ()(void),rbx::signal<void ()(void)>,rbx::signal<void ()(void)> RBX::PlayerScripts::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::PlayerScripts,void (),rbx::signal<void ()>,rbx::signal<void ()> RBX::PlayerScripts::*> *)&unk_2863EA8,
    (rbx::signal<void ()> *)&inputbuff.encodingTable[7],
    "ComputerMovementModeRegistered",
    RBX::Security::Permissions::RobloxScript,
    v21);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2863EA8, &dso_handle);
  v8 = Class_getDescriptorPtr((RBX::PlayerScripts *)RBX::Reflection::EventDescriptor::~EventDescriptor);
  v22.isDeprecated = 0;
  v22.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A6A7B8,
    v8,
    "GetRegisteredTouchMovementModes",
    RBX::Security::Permissions::RobloxScript,
    v22);
  qword_2A6A7B8[0] = &off_292DFD8;
  xmmword_2A6A820 = (unsigned __int64)RBX::PlayerScripts::getRegisteredTouchMovementModes;
  qword_2A6A7F8 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A6A7B8, &dso_handle);
  v9 = Class_getDescriptorPtr((RBX::PlayerScripts *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v23.isDeprecated = 0;
  v23.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A6A830,
    v9,
    "GetRegisteredComputerMovementModes",
    RBX::Security::Permissions::RobloxScript,
    v23);
  qword_2A6A830[0] = &off_292DFD8;
  xmmword_2A6A898 = (unsigned __int64)RBX::PlayerScripts::getRegisteredComputerMovementModes;
  qword_2A6A870 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A6A830, &dso_handle);
  v24.isDeprecated = 0;
  v24.preferred = 0;
  RBX::Reflection::EventDesc<RBX::PlayerScripts,void ()(void),rbx::signal<void ()(void)>,rbx::signal<void ()(void)> RBX::PlayerScripts::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::PlayerScripts,void (),rbx::signal<void ()>,rbx::signal<void ()> RBX::PlayerScripts::*> *)&unk_2863F10,
    (rbx::signal<void ()> *)&inputbuff.encodingTable[6].bitLength,
    "TouchCameraMovementModeRegistered",
    RBX::Security::Permissions::RobloxScript,
    v24);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2863F10, &dso_handle);
  v25.isDeprecated = 0;
  v25.preferred = 0;
  RBX::Reflection::EventDesc<RBX::PlayerScripts,void ()(void),rbx::signal<void ()(void)>,rbx::signal<void ()(void)> RBX::PlayerScripts::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::PlayerScripts,void (),rbx::signal<void ()>,rbx::signal<void ()> RBX::PlayerScripts::*> *)&unk_2863F78,
    (rbx::signal<void ()> *)&inputbuff.encodingTable[7].bitLength,
    "ComputerCameraMovementModeRegistered",
    RBX::Security::Permissions::RobloxScript,
    v25);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2863F78, &dso_handle);
  v10 = Class_getDescriptorPtr((RBX::PlayerScripts *)RBX::Reflection::EventDescriptor::~EventDescriptor);
  v26.isDeprecated = 0;
  v26.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A6A8A8,
    v10,
    "GetRegisteredTouchCameraMovementModes",
    RBX::Security::Permissions::RobloxScript,
    v26);
  qword_2A6A8A8[0] = &off_292DFD8;
  xmmword_2A6A910 = (unsigned __int64)RBX::PlayerScripts::getRegisteredTouchCameraMovementModes;
  qword_2A6A8E8 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A6A8A8, &dso_handle);
  v11 = Class_getDescriptorPtr((RBX::PlayerScripts *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v27.isDeprecated = 0;
  v27.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A6A920,
    v11,
    "GetRegisteredComputerCameraMovementModes",
    RBX::Security::Permissions::RobloxScript,
    v27);
  qword_2A6A920[0] = &off_292DFD8;
  xmmword_2A6A988 = (unsigned __int64)RBX::PlayerScripts::getRegisteredComputerCameraMovementModes;
  qword_2A6A960 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A6A920, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_2);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_3);
}


