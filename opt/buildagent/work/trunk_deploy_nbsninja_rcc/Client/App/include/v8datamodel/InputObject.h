// Address: 0x1586da0 | Name: _ZNK3RBX11InputObject14isMainWindowIdEv
bool __fastcall RBX::InputObject::isMainWindowId(const RBX::InputObject *this)
{
  size_t v1; // rdx
  void *v2; // rbx
  char *v3; // rsi
  __int64 v4; // rdx
  char v5; // bp
  _BYTE v7[8]; // [rsp+0h] [rbp-28h] BYREF
  size_t n; // [rsp+8h] [rbp-20h]
  void *s1; // [rsp+10h] [rbp-18h]

  std::string::basic_string(v7, (char *)this + 248);
  v1 = (unsigned __int64)v7[0] >> 1;
  if ( (v7[0] & 1) != 0 )
    v1 = n;
  if ( (xmmword_2A50F20 & 1) != 0 )
  {
    if ( v1 != *((_QWORD *)&xmmword_2A50F20 + 1) )
      goto LABEL_17;
  }
  else if ( v1 != (unsigned __int64)(unsigned __int8)xmmword_2A50F20 >> 1 )
  {
    goto LABEL_17;
  }
  v2 = s1;
  if ( (xmmword_2A50F20 & 1) != 0 )
    v3 = (char *)qword_2A50F30;
  else
    v3 = (char *)&xmmword_2A50F20 + 1;
  if ( (v7[0] & 1) != 0 )
  {
    if ( v1 )
      v5 = memcmp(s1, v3, v1) == 0;
    else
      v5 = 1;
    goto LABEL_23;
  }
  if ( !v1 )
    return 1;
  v4 = 0;
  while ( v7[v4 + 1] == v3[v4] )
  {
    if ( (unsigned __int64)v7[0] >> 1 == ++v4 )
    {
      v5 = 1;
      if ( (v7[0] & 1) != 0 )
        goto LABEL_18;
      return v5;
    }
  }
LABEL_17:
  v5 = 0;
  if ( (v7[0] & 1) != 0 )
  {
LABEL_18:
    v2 = s1;
LABEL_23:
    operator delete(v2);
  }
  return v5;
}


// Address: 0x184c770 | Name: _ZNK3RBX11InputObject16getUserInputTypeEv
RBX::InputObject::UserInputType __fastcall RBX::InputObject::getUserInputType(const RBX::InputObject *this)
{
  return *((_DWORD *)this + 32);
}


// Address: 0x184c8e0 | Name: _ZNK3RBX11InputObject17getUserInputStateEv
RBX::InputObject::UserInputState __fastcall RBX::InputObject::getUserInputState(const RBX::InputObject *this)
{
  return *((_DWORD *)this + 34);
}


// Address: 0x184c8f0 | Name: _ZN3RBX11InputObject16setInputStateLuaENS0_14UserInputStateE
void __fastcall RBX::InputObject::setInputStateLua(
        RBX::InputObject *this,
        RBX::InputObject::UserInputState newInputState)
{
  if ( *((_DWORD *)this + 34) != newInputState )
  {
    *((_DWORD *)this + 34) = newInputState;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A51010);
    rbx::signal<void ()(RBX::InputObject::UserInputState)>::operator()(
      (rbx::signal<void (RBX::InputObject::UserInputState)> *)this + 34,
      *((RBX::InputObject::UserInputState *)this + 34));
  }
}


// Address: 0x184cbe0 | Name: _ZNK3RBX11InputObject8getDeltaEv
G3D::Vector3 __fastcall RBX::InputObject::getDelta(const RBX::InputObject *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = *((_QWORD *)this + 19);
  result.z = *((float *)this + 40);
  return result;
}


// Address: 0x184cc00 | Name: _ZNK3RBX11InputObject10getKeyCodeEv
RBX::KeyCode __fastcall RBX::InputObject::getKeyCode(const RBX::InputObject *this)
{
  return *((_DWORD *)this + 56);
}


// Address: 0x184d0f0 | Name: _ZNK3RBX11InputObject11askAddChildEPKNS_8InstanceE
bool __fastcall RBX::InputObject::askAddChild(const RBX::InputObject *this, const RBX::Instance *instance)
{
  return 0;
}


// Address: 0x184d100 | Name: _ZNK3RBX11InputObject14askForbidChildEPKNS_8InstanceE
bool __fastcall RBX::InputObject::askForbidChild(const RBX::InputObject *this, const RBX::Instance *instance)
{
  return 1;
}


// Address: 0x184d110 | Name: _ZNK3RBX11InputObject15askForbidParentEPKNS_8InstanceE
bool __fastcall RBX::InputObject::askForbidParent(const RBX::InputObject *this, const RBX::Instance *instance)
{
  return 1;
}


// Address: 0x184d120 | Name: _ZNK3RBX11InputObject12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::InputObject::askSetParent(const RBX::InputObject *this, const RBX::Instance *instance)
{
  return 0;
}


