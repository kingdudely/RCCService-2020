// Address: 0x1cf1030 | Name: _ZNK3RBX12UIPageLayout11getCircularEv
bool __fastcall RBX::UIPageLayout::getCircular(const RBX::UIPageLayout *this)
{
  return *((_BYTE *)this + 528);
}


// Address: 0x1cf1190 | Name: _ZNK3RBX12UIPageLayout10getPaddingEv
RBX::UDim __fastcall RBX::UIPageLayout::getPadding(const RBX::UIPageLayout *this)
{
  return *(RBX::UDim *)((char *)this + 532);
}


// Address: 0x1cf11a0 | Name: _ZNK3RBX12UIPageLayout11getAnimatedEv
bool __fastcall RBX::UIPageLayout::getAnimated(const RBX::UIPageLayout *this)
{
  return *((_BYTE *)this + 540);
}


// Address: 0x1cf11b0 | Name: _ZNK3RBX12UIPageLayout14getEasingStyleEv
RBX::TweenInfo::TweenEasingStyle __fastcall RBX::UIPageLayout::getEasingStyle(const RBX::UIPageLayout *this)
{
  return *((_DWORD *)this + 136);
}


// Address: 0x1cf13f0 | Name: _ZNK3RBX12UIPageLayout18getEasingDirectionEv
RBX::TweenInfo::TweenEasingDirection __fastcall RBX::UIPageLayout::getEasingDirection(const RBX::UIPageLayout *this)
{
  return *((_DWORD *)this + 137);
}


// Address: 0x1cf1630 | Name: _ZNK3RBX12UIPageLayout12getTweenTimeEv
float __fastcall RBX::UIPageLayout::getTweenTime(const RBX::UIPageLayout *this)
{
  return *((float *)this + 138);
}


// Address: 0x1cf1640 | Name: _ZNK3RBX12UIPageLayout22getGamepadInputEnabledEv
bool __fastcall RBX::UIPageLayout::getGamepadInputEnabled(const RBX::UIPageLayout *this)
{
  return *((_BYTE *)this + 556);
}


// Address: 0x1cf1650 | Name: _ZNK3RBX12UIPageLayout20getTouchInputEnabledEv
bool __fastcall RBX::UIPageLayout::getTouchInputEnabled(const RBX::UIPageLayout *this)
{
  return *((_BYTE *)this + 557);
}


// Address: 0x1cf1660 | Name: _ZNK3RBX12UIPageLayout26getScrollWheelInputEnabledEv
bool __fastcall RBX::UIPageLayout::getScrollWheelInputEnabled(const RBX::UIPageLayout *this)
{
  return *((_BYTE *)this + 558);
}


// Address: 0x1cf19c0 | Name: _ZN3RBX12UIPageLayoutD2Ev
void __fastcall RBX::UIPageLayout::~UIPageLayout(RBX::UIPageLayout *this)
{
  volatile signed __int32 *v2; // rdi
  volatile signed __int32 *v3; // rdi
  volatile signed __int32 *v4; // rdi
  volatile signed __int32 *v5; // rdi
  volatile signed __int32 *v6; // rdi
  volatile signed __int32 *v7; // rdi
  __int64 v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // rcx
  void *v14; // rdi
  volatile signed __int32 *v15; // r14

  *(_QWORD *)this = off_2991B10;
  *((_QWORD *)this + 35) = &off_2991CD0;
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 79);
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 79);
  if ( v2 && !_InterlockedSub(v2 + 1, 1u) )
    operator delete((void *)v2);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 78);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 78);
  if ( v3 && !_InterlockedSub(v3 + 1, 1u) )
    operator delete((void *)v3);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 77);
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 77);
  if ( v4 && !_InterlockedSub(v4 + 1, 1u) )
    operator delete((void *)v4);
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 76);
  if ( v5 && !_InterlockedSub(v5 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 74);
  if ( v6 && !_InterlockedSub(v6 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 65);
  if ( v7 && !_InterlockedSub(v7 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 63);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 62);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 61);
  *((_QWORD *)this + 35) = &off_293B5B8;
  v8 = *((_QWORD *)this + 50);
  if ( v8 )
  {
    v9 = *((_QWORD *)this + 47);
    v10 = *((_QWORD *)this + 48);
    if ( v8 != 1 )
    {
      v11 = (*((_QWORD *)this + 50) & 1LL) - v8;
      do
      {
        while ( 1 )
        {
          v12 = v10 + 12;
          *((_QWORD *)this + 48) = v12;
          if ( v12 == v9 )
          {
            v12 = *((_QWORD *)this + 46);
            *((_QWORD *)this + 48) = v12;
          }
          v10 = v12 + 12;
          *((_QWORD *)this + 48) = v10;
          if ( v10 == v9 )
            break;
          v11 += 2;
          if ( !v11 )
            goto LABEL_28;
        }
        v10 = *((_QWORD *)this + 46);
        *((_QWORD *)this + 48) = v10;
        v11 += 2;
      }
      while ( v11 );
    }
LABEL_28:
    if ( (v8 & 1) != 0 )
    {
      v13 = v10 + 12;
      *((_QWORD *)this + 48) = v13;
      if ( v13 == v9 )
        *((_QWORD *)this + 48) = *((_QWORD *)this + 46);
    }
  }
  v14 = (void *)*((_QWORD *)this + 46);
  if ( v14 )
    operator delete(v14);
  v15 = (volatile signed __int32 *)*((_QWORD *)this + 41);
  if ( v15 )
  {
    if ( !_InterlockedSub(v15 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
      if ( !_InterlockedSub(v15 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
    }
  }
  RBX::UIGridStyleLayout::~UIGridStyleLayout(this);
}


// Address: 0x1cf1c00 | Name: _ZN3RBX12UIPageLayoutD0Ev
void __fastcall RBX::UIPageLayout::~UIPageLayout(RBX::UIPageLayout *this)
{
  RBX::UIPageLayout::~UIPageLayout(this);
  operator delete(this);
}


