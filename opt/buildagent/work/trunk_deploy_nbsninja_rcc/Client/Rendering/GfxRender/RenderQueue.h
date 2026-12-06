// Address: 0x1f962a0 | Name: _ZN3RBX8Graphics11RenderQueueD2Ev
void __fastcall RBX::Graphics::RenderQueue::~RenderQueue(RBX::Graphics::RenderQueue *this)
{
  void *v2; // rdi
  void *v3; // rdi
  void *v4; // rdi
  void *v5; // rdi
  void *v6; // rdi
  void *v7; // rdi
  void *v8; // rdi
  void *v9; // rdi
  void *v10; // rdi
  void *v11; // rdi
  void *v12; // rdi
  void *v13; // rdi
  void *v14; // rdi
  void *v15; // rdi

  v2 = (void *)*((_QWORD *)this + 39);
  if ( v2 )
  {
    *((_QWORD *)this + 40) = v2;
    operator delete(v2);
  }
  v3 = (void *)*((_QWORD *)this + 36);
  if ( v3 )
  {
    *((_QWORD *)this + 37) = v3;
    operator delete(v3);
  }
  v4 = (void *)*((_QWORD *)this + 33);
  if ( v4 )
  {
    *((_QWORD *)this + 34) = v4;
    operator delete(v4);
  }
  v5 = (void *)*((_QWORD *)this + 30);
  if ( v5 )
  {
    *((_QWORD *)this + 31) = v5;
    operator delete(v5);
  }
  v6 = (void *)*((_QWORD *)this + 27);
  if ( v6 )
  {
    *((_QWORD *)this + 28) = v6;
    operator delete(v6);
  }
  v7 = (void *)*((_QWORD *)this + 24);
  if ( v7 )
  {
    *((_QWORD *)this + 25) = v7;
    operator delete(v7);
  }
  v8 = (void *)*((_QWORD *)this + 21);
  if ( v8 )
  {
    *((_QWORD *)this + 22) = v8;
    operator delete(v8);
  }
  v9 = (void *)*((_QWORD *)this + 18);
  if ( v9 )
  {
    *((_QWORD *)this + 19) = v9;
    operator delete(v9);
  }
  v10 = (void *)*((_QWORD *)this + 15);
  if ( v10 )
  {
    *((_QWORD *)this + 16) = v10;
    operator delete(v10);
  }
  v11 = (void *)*((_QWORD *)this + 12);
  if ( v11 )
  {
    *((_QWORD *)this + 13) = v11;
    operator delete(v11);
  }
  v12 = (void *)*((_QWORD *)this + 9);
  if ( v12 )
  {
    *((_QWORD *)this + 10) = v12;
    operator delete(v12);
  }
  v13 = (void *)*((_QWORD *)this + 6);
  if ( v13 )
  {
    *((_QWORD *)this + 7) = v13;
    operator delete(v13);
  }
  v14 = (void *)*((_QWORD *)this + 3);
  if ( v14 )
  {
    *((_QWORD *)this + 4) = v14;
    operator delete(v14);
  }
  v15 = *(void **)this;
  if ( *(_QWORD *)this )
  {
    *((_QWORD *)this + 1) = v15;
    operator delete(v15);
  }
}


