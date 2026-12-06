// Address: 0x1ec04d0 | Name: _ZN3RBX17NavigationContextD0Ev
// Alternative name is 'j__ZdlPv_1692'
// attributes: thunk
void __fastcall RBX::NavigationContext::~NavigationContext(RBX::NavigationContext *this)
{
  operator delete(this);
}


// Address: 0x1ec04f0 | Name: _ZN3RBX17NavigationContext5doLogE13rcLogCategoryPKci
void __fastcall RBX::NavigationContext::doLog(
        RBX::NavigationContext *this,
        const rcLogCategory category,
        const char *msg,
        const int len)
{
  FLog::Channel v4; // bp
  size_t v6; // r12
  const char *v7; // r15
  char *v8; // r13
  size_t v9; // rbx
  struct _Unwind_Exception *v10; // rax
  struct _Unwind_Exception *v11; // rbx
  __int128 dest; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  v4 = byte_2AB6CE0;
  if ( !byte_2AB6CE0 )
    return;
  dest = 0;
  ptr = 0;
  if ( (unsigned int)len >= 0xFFFFFFF0 )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    v11 = v10;
    if ( (dest & 1) != 0 )
      operator delete(ptr);
    _Unwind_Resume(v11);
  }
  v6 = len;
  if ( (unsigned int)len >= 0x17 )
  {
    v9 = (len + 16LL) & 0xFFFFFFFFFFFFFFF0LL;
    v8 = (char *)operator new(v9);
    ptr = v8;
    *(_QWORD *)&dest = v9 | 1;
    *((_QWORD *)&dest + 1) = v6;
    v7 = (char *)&dest + 1;
  }
  else
  {
    LOBYTE(dest) = 2 * len;
    v7 = (char *)&dest + 1;
    v8 = (char *)&dest + 1;
    if ( !len )
      goto LABEL_8;
  }
  memcpy(v8, msg, v6);
LABEL_8:
  v8[v6] = 0;
  if ( (dest & 1) != 0 )
    v7 = (const char *)ptr;
  FLog::FastLogS(v4, "Recast/Detour %s", v7);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
}


