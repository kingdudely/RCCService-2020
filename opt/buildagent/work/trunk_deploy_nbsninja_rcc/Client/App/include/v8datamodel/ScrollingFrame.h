// Address: 0x1a9eaa0 | Name: _ZNK3RBX14ScrollingFrame19getScrollingEnabledEv
bool __fastcall RBX::ScrollingFrame::getScrollingEnabled(const RBX::ScrollingFrame *this)
{
  return *((_BYTE *)this + 2128);
}


// Address: 0x1a9eab0 | Name: _ZNK3RBX14ScrollingFrame13getCanvasSizeEv
RBX::UDim2 __fastcall RBX::ScrollingFrame::getCanvasSize(const RBX::ScrollingFrame *this)
{
  return *(RBX::UDim2 *)((char *)this + 2152);
}


// Address: 0x1a9eac0 | Name: _ZNK3RBX14ScrollingFrame17getCanvasPositionEv
RBX::Vector2 __fastcall RBX::ScrollingFrame::getCanvasPosition(const RBX::ScrollingFrame *this)
{
  return (RBX::Vector2)*((_QWORD *)this + 271);
}


// Address: 0x1a9ead0 | Name: _ZNK3RBX14ScrollingFrame21getScrollBarThicknessEv
int __fastcall RBX::ScrollingFrame::getScrollBarThickness(const RBX::ScrollingFrame *this)
{
  return *((_DWORD *)this + 533);
}


// Address: 0x1a9eae0 | Name: _ZNK3RBX14ScrollingFrame22getScrollBarImageColorEv
RBX::Color3 __fastcall RBX::ScrollingFrame::getScrollBarImageColor(const RBX::ScrollingFrame *this)
{
  RBX::Color3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.r = *((_QWORD *)this + 267);
  result.b = *((float *)this + 536);
  return result;
}


// Address: 0x1a9eb00 | Name: _ZNK3RBX14ScrollingFrame29getScrollBarImageTransparencyEv
float __fastcall RBX::ScrollingFrame::getScrollBarImageTransparency(const RBX::ScrollingFrame *this)
{
  return *((float *)this + 537);
}


// Address: 0x1a9eb10 | Name: _ZNK3RBX14ScrollingFrame28getVerticalScrollBarPositionEv
RBX::ScrollingFrame::VerticalScrollBarPosition __fastcall RBX::ScrollingFrame::getVerticalScrollBarPosition(
        const RBX::ScrollingFrame *this)
{
  return *((_DWORD *)this + 544);
}


// Address: 0x1a9ec80 | Name: _ZNK3RBX14ScrollingFrame25getVerticalScrollBarInsetEv
RBX::ScrollingFrame::ScrollBarInset __fastcall RBX::ScrollingFrame::getVerticalScrollBarInset(
        const RBX::ScrollingFrame *this)
{
  return *((_DWORD *)this + 545);
}


// Address: 0x1a9edf0 | Name: _ZNK3RBX14ScrollingFrame27getHorizontalScrollBarInsetEv
RBX::ScrollingFrame::ScrollBarInset __fastcall RBX::ScrollingFrame::getHorizontalScrollBarInset(
        const RBX::ScrollingFrame *this)
{
  return *((_DWORD *)this + 546);
}


// Address: 0x1a9ee00 | Name: _ZNK3RBX14ScrollingFrame11getTopImageEv
RBX::ScrollingFrame *__fastcall RBX::ScrollingFrame::getTopImage(RBX::ScrollingFrame *this, __int64 a2)
{
  std::string::basic_string(this, a2 + 2056);
  return this;
}


// Address: 0x1a9ef70 | Name: _ZNK3RBX14ScrollingFrame11getMidImageEv
RBX::ScrollingFrame *__fastcall RBX::ScrollingFrame::getMidImage(RBX::ScrollingFrame *this, __int64 a2)
{
  std::string::basic_string(this, a2 + 2080);
  return this;
}


// Address: 0x1a9ef90 | Name: _ZNK3RBX14ScrollingFrame14getBottomImageEv
RBX::ScrollingFrame *__fastcall RBX::ScrollingFrame::getBottomImage(RBX::ScrollingFrame *this, __int64 a2)
{
  std::string::basic_string(this, a2 + 2104);
  return this;
}


// Address: 0x1a9f8d0 | Name: _ZN3RBX14ScrollingFrameD2Ev
void __fastcall RBX::ScrollingFrame::~ScrollingFrame(RBX::ScrollingFrame *this)
{
  volatile signed __int32 *v2; // rdi
  volatile signed __int32 *v3; // rdi
  volatile signed __int32 *v4; // rdi
  volatile signed __int32 *v5; // rdi
  volatile signed __int32 *v6; // rdi
  volatile signed __int32 *v7; // rdi
  volatile signed __int32 *v8; // r14
  __int64 v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rcx
  void *v15; // rdi
  volatile signed __int32 *v16; // r14
  volatile signed __int32 *v17; // rdi

  *(_QWORD *)this = off_2939E20;
  *((_QWORD *)this + 16) = &off_293A140;
  *((_QWORD *)this + 168) = &off_293A190;
  *((_QWORD *)this + 171) = &off_293A1B8;
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 297);
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 297);
  if ( v2 && !_InterlockedSub(v2 + 1, 1u) )
    operator delete((void *)v2);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 296);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 296);
  if ( v3 && !_InterlockedSub(v3 + 1, 1u) )
    operator delete((void *)v3);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 295);
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 295);
  if ( v4 && !_InterlockedSub(v4 + 1, 1u) )
    operator delete((void *)v4);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 294);
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 294);
  if ( v5 && !_InterlockedSub(v5 + 1, 1u) )
    operator delete((void *)v5);
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 293);
  if ( v6 && !_InterlockedSub(v6 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 291);
  if ( v7 && !_InterlockedSub(v7 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
  v8 = (volatile signed __int32 *)*((_QWORD *)this + 288);
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  if ( (*((_BYTE *)this + 2104) & 1) != 0 )
  {
    operator delete(*((void **)this + 265));
    if ( (*((_BYTE *)this + 2080) & 1) == 0 )
    {
LABEL_25:
      if ( (*((_BYTE *)this + 2056) & 1) == 0 )
        goto LABEL_27;
      goto LABEL_26;
    }
  }
  else if ( (*((_BYTE *)this + 2080) & 1) == 0 )
  {
    goto LABEL_25;
  }
  operator delete(*((void **)this + 262));
  if ( (*((_BYTE *)this + 2056) & 1) != 0 )
LABEL_26:
    operator delete(*((void **)this + 259));
LABEL_27:
  RBX::GuiDrawImage::~GuiDrawImage((RBX::ScrollingFrame *)((char *)this + 1976));
  RBX::GuiDrawImage::~GuiDrawImage((RBX::ScrollingFrame *)((char *)this + 1896));
  RBX::GuiDrawImage::~GuiDrawImage((RBX::ScrollingFrame *)((char *)this + 1816));
  RBX::GuiDrawImage::~GuiDrawImage((RBX::ScrollingFrame *)((char *)this + 1736));
  RBX::GuiDrawImage::~GuiDrawImage((RBX::ScrollingFrame *)((char *)this + 1656));
  RBX::GuiDrawImage::~GuiDrawImage((RBX::ScrollingFrame *)((char *)this + 1576));
  *((_QWORD *)this + 171) = &off_293B5B8;
  v9 = *((_QWORD *)this + 186);
  if ( v9 )
  {
    v10 = *((_QWORD *)this + 183);
    v11 = *((_QWORD *)this + 184);
    if ( v9 != 1 )
    {
      v12 = (*((_QWORD *)this + 186) & 1LL) - v9;
      do
      {
        while ( 1 )
        {
          v13 = v11 + 12;
          *((_QWORD *)this + 184) = v13;
          if ( v13 == v10 )
          {
            v13 = *((_QWORD *)this + 182);
            *((_QWORD *)this + 184) = v13;
          }
          v11 = v13 + 12;
          *((_QWORD *)this + 184) = v11;
          if ( v11 == v10 )
            break;
          v12 += 2;
          if ( !v12 )
            goto LABEL_36;
        }
        v11 = *((_QWORD *)this + 182);
        *((_QWORD *)this + 184) = v11;
        v12 += 2;
      }
      while ( v12 );
    }
LABEL_36:
    if ( (v9 & 1) != 0 )
    {
      v14 = v11 + 12;
      *((_QWORD *)this + 184) = v14;
      if ( v14 == v10 )
        *((_QWORD *)this + 184) = *((_QWORD *)this + 182);
    }
  }
  v15 = (void *)*((_QWORD *)this + 182);
  if ( v15 )
    operator delete(v15);
  v16 = (volatile signed __int32 *)*((_QWORD *)this + 177);
  if ( v16 )
  {
    if ( !_InterlockedSub(v16 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
      if ( !_InterlockedSub(v16 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
    }
  }
  *((_QWORD *)this + 168) = &off_288D438;
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 170);
  v17 = (volatile signed __int32 *)*((_QWORD *)this + 170);
  if ( v17 && !_InterlockedSub(v17 + 1, 1u) )
    operator delete((void *)v17);
  RBX::GuiObject::~GuiObject((RBX::GuiObject *)this);
}


// Address: 0x1a9fc20 | Name: _ZN3RBX14ScrollingFrameD0Ev
void __fastcall RBX::ScrollingFrame::~ScrollingFrame(RBX::ScrollingFrame *this)
{
  RBX::ScrollingFrame::~ScrollingFrame(this);
  operator delete(this);
}


// Address: 0x1a9fc70 | Name: _ZThn1344_N3RBX14ScrollingFrameD1Ev
void __fastcall `non-virtual thunk to'RBX::ScrollingFrame::~ScrollingFrame(RBX::ScrollingFrame *this)
{
  RBX::ScrollingFrame::~ScrollingFrame((RBX::ScrollingFrame *)((char *)this - 1344));
}


// Address: 0x1a9fc80 | Name: _ZThn1344_N3RBX14ScrollingFrameD0Ev
void __fastcall `non-virtual thunk to'RBX::ScrollingFrame::~ScrollingFrame(RBX::ScrollingFrame *this)
{
  RBX::ScrollingFrame::~ScrollingFrame((RBX::ScrollingFrame *)((char *)this - 1344));
  operator delete((char *)this - 1344);
}


