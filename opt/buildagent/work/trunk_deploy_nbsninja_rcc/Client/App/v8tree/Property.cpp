// Address: 0x1d502b0 | Name: _ZN3RBX15StringConverterIN3G3D12Vector2int16EE15convertToStringERKS2_
__int64 __fastcall RBX::StringConverter<G3D::Vector2int16>::convertToString(__int64 a1, __int16 *a2)
{
  char *v2; // rsi
  unsigned __int64 v3; // rdx
  int v5; // [rsp+4h] [rbp-34h] BYREF
  int v6; // [rsp+8h] [rbp-30h] BYREF
  unsigned __int64 v7; // [rsp+10h] [rbp-28h]
  void *ptr; // [rsp+18h] [rbp-20h]

  v6 = *a2;
  RBX::StringConverter<int>::convertToString(a1, &v6);
  std::string::append(a1, ", ");
  v5 = a2[1];
  RBX::StringConverter<int>::convertToString((__int64)&v6, &v5);
  if ( (v6 & 1) != 0 )
  {
    v2 = (char *)ptr;
    v3 = v7;
  }
  else
  {
    v3 = (unsigned __int64)(unsigned __int8)v6 >> 1;
    v2 = (char *)&v6 + 1;
  }
  std::string::append(a1, v2, v3);
  if ( (v6 & 1) != 0 )
    operator delete(ptr);
  return a1;
}


// Address: 0x1d50380 | Name: _ZN3RBX15StringConverterIN3G3D12Vector2int16EE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<G3D::Vector2int16>::convertToValue(
        const std::string *text,
        G3D::Vector2int16 *value)
{
  unsigned __int64 v4; // rcx
  char *v5; // rax
  unsigned __int64 v6; // rcx
  __int64 v7; // rsi
  char v8; // bl
  char *v9; // rsi
  int v10; // ebx
  const char *v11; // rdi
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rax
  const char *v15; // rdi
  char v16; // [rsp+8h] [rbp-30h] BYREF
  char nptr[15]; // [rsp+9h] [rbp-2Fh] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  v4 = *(unsigned __int8 *)text;
  if ( (v4 & 1) != 0 )
  {
    v5 = (char *)*((_QWORD *)text + 2);
    v6 = *((_QWORD *)text + 1);
    if ( !v6 )
      return 0;
  }
  else
  {
    v5 = (char *)text + 1;
    v6 = v4 >> 1;
    if ( !v6 )
      return 0;
  }
  v7 = 0;
  while ( 1 )
  {
    v8 = v5[v7];
    if ( v8 == 59 || v8 == 44 )
      break;
    if ( v6 == ++v7 )
    {
      v9 = &v5[v6];
      goto LABEL_11;
    }
  }
  v9 = &v5[v7];
LABEL_11:
  v10 = -1;
  if ( v9 != &v5[v6] )
    v10 = (_DWORD)v9 - (_DWORD)v5;
  if ( v10 < 0 )
    return 0;
  std::string::basic_string(&v16, text, 0, v10, text);
  if ( (v16 & 1) != 0 )
    v11 = (const char *)ptr;
  else
    v11 = nptr;
  value->x = strtol(v11, 0, 10);
  if ( (v16 & 1) != 0 )
    operator delete(ptr);
  v12 = *(unsigned __int8 *)text;
  if ( (v12 & 1) != 0 )
  {
    LODWORD(v13) = *((_DWORD *)text + 2);
    if ( v10 >= (int)v13 )
      return 0;
  }
  else
  {
    v13 = v12 >> 1;
    if ( v10 >= (int)v13 )
      return 0;
  }
  std::string::basic_string(&v16, text, v10 + 1, (int)v13 - (v10 + 1), text);
  if ( (v16 & 1) != 0 )
    v15 = (const char *)ptr;
  else
    v15 = nptr;
  value->y = strtol(v15, 0, 10);
  if ( (v16 & 1) != 0 )
    operator delete(ptr);
  return 1;
}


// Address: 0x1d504c0 | Name: _ZN3RBX15StringConverterIN3G3D12Vector3int16EE15convertToStringERKS2_
__int64 __fastcall RBX::StringConverter<G3D::Vector3int16>::convertToString(__int64 a1, __int16 *a2)
{
  char *v3; // rsi
  unsigned __int64 v4; // rdx
  char *v5; // rsi
  unsigned __int64 v6; // rdx
  int v8; // [rsp+Ch] [rbp-2Ch] BYREF
  int v9; // [rsp+10h] [rbp-28h] BYREF
  unsigned __int64 v10; // [rsp+18h] [rbp-20h]
  void *ptr; // [rsp+20h] [rbp-18h]

  v9 = *a2;
  RBX::StringConverter<int>::convertToString(a1, &v9);
  std::string::append(a1, ", ");
  v8 = a2[1];
  RBX::StringConverter<int>::convertToString((__int64)&v9, &v8);
  if ( (v9 & 1) != 0 )
  {
    v3 = (char *)ptr;
    v4 = v10;
  }
  else
  {
    v4 = (unsigned __int64)(unsigned __int8)v9 >> 1;
    v3 = (char *)&v9 + 1;
  }
  std::string::append(a1, v3, v4);
  if ( (v9 & 1) != 0 )
    operator delete(ptr);
  std::string::append(a1, ", ");
  v8 = a2[2];
  RBX::StringConverter<int>::convertToString((__int64)&v9, &v8);
  if ( (v9 & 1) != 0 )
  {
    v5 = (char *)ptr;
    v6 = v10;
  }
  else
  {
    v6 = (unsigned __int64)(unsigned __int8)v9 >> 1;
    v5 = (char *)&v9 + 1;
  }
  std::string::append(a1, v5, v6);
  if ( (v9 & 1) != 0 )
    operator delete(ptr);
  return a1;
}


// Address: 0x1d505f0 | Name: _ZN3RBX15StringConverterIN3G3D12Vector3int16EE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<G3D::Vector3int16>::convertToValue(
        const std::string *text,
        G3D::Vector3int16 *value)
{
  unsigned __int64 v4; // rcx
  char *v5; // rbx
  char *v6; // rax
  unsigned __int64 v7; // rcx
  __int64 v8; // rsi
  char v9; // dl
  char *v10; // rsi
  int v11; // r12d
  const char *v12; // rdi
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rax
  int v16; // ebp
  __int64 v17; // rsi
  char v18; // cl
  char *v19; // rsi
  const char *v20; // rdi
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rax
  const char *v24; // rdi
  char v25; // [rsp+8h] [rbp-40h] BYREF
  char nptr[15]; // [rsp+9h] [rbp-3Fh] BYREF
  void *ptr; // [rsp+18h] [rbp-30h]

  v4 = *(unsigned __int8 *)text;
  v5 = (char *)text + 1;
  if ( (v4 & 1) != 0 )
  {
    v6 = (char *)*((_QWORD *)text + 2);
    v7 = *((_QWORD *)text + 1);
    if ( !v7 )
      return 0;
  }
  else
  {
    v7 = v4 >> 1;
    v6 = (char *)text + 1;
    if ( !v7 )
      return 0;
  }
  v8 = 0;
  while ( 1 )
  {
    v9 = v6[v8];
    if ( v9 == 59 || v9 == 44 )
      break;
    if ( v7 == ++v8 )
    {
      v10 = &v6[v7];
      goto LABEL_11;
    }
  }
  v10 = &v6[v8];
LABEL_11:
  v11 = -1;
  if ( v10 != &v6[v7] )
    v11 = (_DWORD)v10 - (_DWORD)v6;
  if ( v11 < 0 )
    return 0;
  std::string::basic_string(&v25, text, 0, v11, text);
  if ( (v25 & 1) != 0 )
    v12 = (const char *)ptr;
  else
    v12 = nptr;
  value->x = strtol(v12, 0, 10);
  if ( (v25 & 1) != 0 )
    operator delete(ptr);
  v13 = v11 + 1;
  v14 = *(unsigned __int8 *)text;
  if ( (v14 & 1) != 0 )
  {
    v5 = (char *)*((_QWORD *)text + 2);
    v15 = *((_QWORD *)text + 1);
  }
  else
  {
    v15 = v14 >> 1;
  }
  v16 = -1;
  if ( v15 > v13 )
  {
    v17 = v11 + 1;
    while ( 1 )
    {
      v18 = v5[v17];
      if ( v18 == 59 || v18 == 44 )
        break;
      if ( v15 == ++v17 )
      {
        v19 = &v5[v15];
        goto LABEL_29;
      }
    }
    v19 = &v5[v17];
LABEL_29:
    v16 = -1;
    if ( v19 != &v5[v15] )
      v16 = (_DWORD)v19 - (_DWORD)v5;
  }
  if ( v16 <= v11 )
    return 0;
  std::string::basic_string(&v25, text, v13, v16 - (int)v13, text);
  if ( (v25 & 1) != 0 )
    v20 = (const char *)ptr;
  else
    v20 = nptr;
  value->y = strtol(v20, 0, 10);
  if ( (v25 & 1) != 0 )
    operator delete(ptr);
  v21 = *(unsigned __int8 *)text;
  if ( (v21 & 1) != 0 )
  {
    LODWORD(v22) = *((_DWORD *)text + 2);
    if ( v16 >= (int)v22 )
      return 0;
  }
  else
  {
    v22 = v21 >> 1;
    if ( v16 >= (int)v22 )
      return 0;
  }
  std::string::basic_string(&v25, text, v16 + 1, (int)v22 - (v16 + 1), text);
  if ( (v25 & 1) != 0 )
    v24 = (const char *)ptr;
  else
    v24 = nptr;
  value->z = strtol(v24, 0, 10);
  if ( (v25 & 1) != 0 )
    operator delete(ptr);
  return 1;
}


// Address: 0x1d50800 | Name: _ZN3RBX15StringConverterIN3G3D7Vector3EE15convertToStringERKS2_
uintptr_t __fastcall RBX::StringConverter<G3D::Vector3>::convertToString(uintptr_t a1, float *a2)
{
  _BYTE *v3; // rsi
  unsigned __int64 v4; // rdx
  _BYTE *v5; // rsi
  unsigned __int64 v6; // rdx
  unsigned __int8 v8; // [rsp+0h] [rbp-28h] BYREF
  _BYTE v9[7]; // [rsp+1h] [rbp-27h] BYREF
  unsigned __int64 v10; // [rsp+8h] [rbp-20h]
  void *ptr; // [rsp+10h] [rbp-18h]

  RBX::StringConverter<float>::convertToString(a1, a2);
  std::string::append(a1, ", ");
  RBX::StringConverter<float>::convertToString((uintptr_t)&v8, a2 + 1);
  if ( (v8 & 1) != 0 )
  {
    v3 = ptr;
    v4 = v10;
  }
  else
  {
    v4 = (unsigned __int64)v8 >> 1;
    v3 = v9;
  }
  std::string::append(a1, v3, v4);
  if ( (v8 & 1) != 0 )
    operator delete(ptr);
  std::string::append(a1, ", ");
  RBX::StringConverter<float>::convertToString((uintptr_t)&v8, a2 + 2);
  if ( (v8 & 1) != 0 )
  {
    v5 = ptr;
    v6 = v10;
  }
  else
  {
    v6 = (unsigned __int64)v8 >> 1;
    v5 = v9;
  }
  std::string::append(a1, v5, v6);
  if ( (v8 & 1) != 0 )
    operator delete(ptr);
  return a1;
}


// Address: 0x1d50910 | Name: _ZN3RBX15StringConverterIN3G3D7Vector2EE15convertToStringERKS2_
uintptr_t __fastcall RBX::StringConverter<G3D::Vector2>::convertToString(uintptr_t a1, float *a2)
{
  _BYTE *v2; // rsi
  unsigned __int64 v3; // rdx
  unsigned __int8 v5; // [rsp+8h] [rbp-30h] BYREF
  _BYTE v6[15]; // [rsp+9h] [rbp-2Fh] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  RBX::StringConverter<float>::convertToString(a1, a2);
  std::string::append(a1, ", ");
  RBX::StringConverter<float>::convertToString((uintptr_t)&v5, a2 + 1);
  if ( (v5 & 1) != 0 )
  {
    v2 = ptr;
    v3 = *(_QWORD *)&v6[7];
  }
  else
  {
    v3 = (unsigned __int64)v5 >> 1;
    v2 = v6;
  }
  std::string::append(a1, v2, v3);
  if ( (v5 & 1) != 0 )
    operator delete(ptr);
  return a1;
}


// Address: 0x1d509d0 | Name: _ZN3RBX15StringConverterIN3G3D6Rect2DEE15convertToStringERKS2_
uintptr_t __fastcall RBX::StringConverter<G3D::Rect2D>::convertToString(uintptr_t a1, int *a2)
{
  char *v3; // rsi
  unsigned __int64 v4; // rdx
  char *v5; // rsi
  unsigned __int64 v6; // rdx
  char *v7; // rsi
  unsigned __int64 v8; // rdx
  int v10; // [rsp+Ch] [rbp-2Ch] BYREF
  int v11; // [rsp+10h] [rbp-28h] BYREF
  unsigned __int64 v12; // [rsp+18h] [rbp-20h]
  void *ptr; // [rsp+20h] [rbp-18h]

  v11 = *a2;
  RBX::StringConverter<float>::convertToString(a1, (float *)&v11);
  std::string::append(a1, ", ");
  v10 = a2[1];
  RBX::StringConverter<float>::convertToString((uintptr_t)&v11, (float *)&v10);
  if ( (v11 & 1) != 0 )
  {
    v3 = (char *)ptr;
    v4 = v12;
  }
  else
  {
    v4 = (unsigned __int64)(unsigned __int8)v11 >> 1;
    v3 = (char *)&v11 + 1;
  }
  std::string::append(a1, v3, v4);
  if ( (v11 & 1) != 0 )
    operator delete(ptr);
  std::string::append(a1, ", ");
  v10 = a2[2];
  RBX::StringConverter<float>::convertToString((uintptr_t)&v11, (float *)&v10);
  if ( (v11 & 1) != 0 )
  {
    v5 = (char *)ptr;
    v6 = v12;
  }
  else
  {
    v6 = (unsigned __int64)(unsigned __int8)v11 >> 1;
    v5 = (char *)&v11 + 1;
  }
  std::string::append(a1, v5, v6);
  if ( (v11 & 1) != 0 )
    operator delete(ptr);
  std::string::append(a1, ", ");
  v10 = a2[3];
  RBX::StringConverter<float>::convertToString((uintptr_t)&v11, (float *)&v10);
  if ( (v11 & 1) != 0 )
  {
    v7 = (char *)ptr;
    v8 = v12;
  }
  else
  {
    v8 = (unsigned __int64)(unsigned __int8)v11 >> 1;
    v7 = (char *)&v11 + 1;
  }
  std::string::append(a1, v7, v8);
  if ( (v11 & 1) != 0 )
    operator delete(ptr);
  return a1;
}


// Address: 0x1d50b60 | Name: _ZN3RBX15StringConverterINS_18PhysicalPropertiesEE15convertToStringERKS1_
uintptr_t __fastcall RBX::StringConverter<RBX::PhysicalProperties>::convertToString(uintptr_t a1, __int64 a2)
{
  char *v3; // rsi
  unsigned __int64 v4; // rdx
  char *v5; // rsi
  unsigned __int64 v6; // rdx
  char *v7; // rsi
  unsigned __int64 v8; // rdx
  char *v9; // rsi
  unsigned __int64 v10; // rdx
  int v12; // [rsp+Ch] [rbp-2Ch] BYREF
  int v13; // [rsp+10h] [rbp-28h] BYREF
  unsigned __int64 v14; // [rsp+18h] [rbp-20h]
  void *ptr; // [rsp+20h] [rbp-18h]

  if ( *(_BYTE *)a2 )
  {
    v13 = *(_DWORD *)(a2 + 4);
    RBX::StringConverter<float>::convertToString(a1, (float *)&v13);
    std::string::append(a1, ", ");
    v12 = *(_DWORD *)(a2 + 12);
    RBX::StringConverter<float>::convertToString((uintptr_t)&v13, (float *)&v12);
    if ( (v13 & 1) != 0 )
    {
      v3 = (char *)ptr;
      v4 = v14;
    }
    else
    {
      v4 = (unsigned __int64)(unsigned __int8)v13 >> 1;
      v3 = (char *)&v13 + 1;
    }
    std::string::append(a1, v3, v4);
    if ( (v13 & 1) != 0 )
      operator delete(ptr);
    std::string::append(a1, ", ");
    v12 = *(_DWORD *)(a2 + 8);
    RBX::StringConverter<float>::convertToString((uintptr_t)&v13, (float *)&v12);
    if ( (v13 & 1) != 0 )
    {
      v5 = (char *)ptr;
      v6 = v14;
    }
    else
    {
      v6 = (unsigned __int64)(unsigned __int8)v13 >> 1;
      v5 = (char *)&v13 + 1;
    }
    std::string::append(a1, v5, v6);
    if ( (v13 & 1) != 0 )
      operator delete(ptr);
    std::string::append(a1, ", ");
    v12 = *(_DWORD *)(a2 + 16);
    RBX::StringConverter<float>::convertToString((uintptr_t)&v13, (float *)&v12);
    if ( (v13 & 1) != 0 )
    {
      v7 = (char *)ptr;
      v8 = v14;
    }
    else
    {
      v8 = (unsigned __int64)(unsigned __int8)v13 >> 1;
      v7 = (char *)&v13 + 1;
    }
    std::string::append(a1, v7, v8);
    if ( (v13 & 1) != 0 )
      operator delete(ptr);
    std::string::append(a1, ", ");
    v12 = *(_DWORD *)(a2 + 20);
    RBX::StringConverter<float>::convertToString((uintptr_t)&v13, (float *)&v12);
    if ( (v13 & 1) != 0 )
    {
      v9 = (char *)ptr;
      v10 = v14;
    }
    else
    {
      v10 = (unsigned __int64)(unsigned __int8)v13 >> 1;
      v9 = (char *)&v13 + 1;
    }
    std::string::append(a1, v9, v10);
    if ( (v13 & 1) != 0 )
      operator delete(ptr);
  }
  else
  {
    *(_OWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 0;
    *(_BYTE *)a1 = 14;
    *(_QWORD *)(a1 + 1) = 0x746C7561666564LL;
  }
  return a1;
}


// Address: 0x1d50d80 | Name: _ZN3RBX15StringConverterINS_18PhysicalPropertiesEE14convertToValueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS1_
bool __fastcall RBX::StringConverter<RBX::PhysicalProperties>::convertToValue(
        const std::string *text,
        RBX::PhysicalProperties *value)
{
  return 0;
}


// Address: 0x1d50d90 | Name: _ZN3RBX15StringConverterIN3G3D15CoordinateFrameEE15convertToStringERKS2_
uintptr_t __fastcall RBX::StringConverter<G3D::CoordinateFrame>::convertToString(uintptr_t a1, float *a2)
{
  float *v2; // rbx
  unsigned __int64 i; // rbp
  _BYTE *v4; // rsi
  unsigned __int64 v5; // rdx
  _BYTE *v6; // rsi
  unsigned __int64 v7; // rdx
  _BYTE *v8; // rsi
  unsigned __int64 v9; // rdx
  unsigned __int8 v11; // [rsp+0h] [rbp-48h] BYREF
  _BYTE v12[7]; // [rsp+1h] [rbp-47h] BYREF
  unsigned __int64 v13; // [rsp+8h] [rbp-40h]
  void *ptr; // [rsp+10h] [rbp-38h]

  v2 = a2;
  RBX::StringConverter<G3D::Vector3>::convertToString(a1, a2 + 9);
  for ( i = 0; i < 3; ++i )
  {
    std::string::append(a1, ", ");
    RBX::StringConverter<float>::convertToString((uintptr_t)&v11, v2);
    if ( (v11 & 1) != 0 )
    {
      v4 = ptr;
      v5 = v13;
    }
    else
    {
      v5 = (unsigned __int64)v11 >> 1;
      v4 = v12;
    }
    std::string::append(a1, v4, v5);
    if ( (v11 & 1) != 0 )
      operator delete(ptr);
    std::string::append(a1, ", ");
    RBX::StringConverter<float>::convertToString((uintptr_t)&v11, v2 + 1);
    if ( (v11 & 1) != 0 )
    {
      v6 = ptr;
      v7 = v13;
    }
    else
    {
      v7 = (unsigned __int64)v11 >> 1;
      v6 = v12;
    }
    std::string::append(a1, v6, v7);
    if ( (v11 & 1) != 0 )
      operator delete(ptr);
    std::string::append(a1, ", ");
    RBX::StringConverter<float>::convertToString((uintptr_t)&v11, v2 + 2);
    if ( (v11 & 1) != 0 )
    {
      v8 = ptr;
      v9 = v13;
    }
    else
    {
      v9 = (unsigned __int64)v11 >> 1;
      v8 = v12;
    }
    std::string::append(a1, v8, v9);
    if ( (v11 & 1) != 0 )
      operator delete(ptr);
    v2 += 3;
  }
  return a1;
}


// Address: 0x1d50f20 | Name: _ZN3RBX15StringConverterIN3G3D15CoordinateFrameEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<G3D::CoordinateFrame>::convertToValue(
        const std::string *text,
        RBX::CoordinateFrame *value)
{
  return 0;
}


// Address: 0x1d50f30 | Name: _ZN3RBX15StringConverterINS_3Lua13EventInstanceEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::Lua::EventInstance>::convertToValue(
        const std::string *text,
        RBX::Lua::EventInstance *value)
{
  return 0;
}


// Address: 0x1d50f40 | Name: _ZN3RBX15StringConverterINS_7Region3EE15convertToStringERKS1_
uintptr_t __fastcall RBX::StringConverter<RBX::Region3>::convertToString(uintptr_t a1, float *a2)
{
  _BYTE *v2; // rsi
  unsigned __int64 v3; // rdx
  unsigned __int8 v5; // [rsp+8h] [rbp-30h] BYREF
  _BYTE v6[15]; // [rsp+9h] [rbp-2Fh] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  RBX::StringConverter<G3D::CoordinateFrame>::convertToString(a1, a2);
  std::string::append(a1, "; ");
  RBX::StringConverter<G3D::Vector3>::convertToString((uintptr_t)&v5, a2 + 12);
  if ( (v5 & 1) != 0 )
  {
    v2 = ptr;
    v3 = *(_QWORD *)&v6[7];
  }
  else
  {
    v3 = (unsigned __int64)v5 >> 1;
    v2 = v6;
  }
  std::string::append(a1, v2, v3);
  if ( (v5 & 1) != 0 )
    operator delete(ptr);
  return a1;
}


// Address: 0x1d51000 | Name: _ZN3RBX15StringConverterINS_7Region3EE14convertToValueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS1_
bool __fastcall RBX::StringConverter<RBX::Region3>::convertToValue(const std::string *text, RBX::Region3 *value)
{
  return 0;
}


// Address: 0x1d51010 | Name: _ZN3RBX15StringConverterINS_12Region3int16EE15convertToStringERKS1_
__int64 __fastcall RBX::StringConverter<RBX::Region3int16>::convertToString(__int64 a1, __int16 *a2)
{
  _BYTE *v2; // rsi
  unsigned __int64 v3; // rdx
  unsigned __int8 v5; // [rsp+8h] [rbp-30h] BYREF
  _BYTE v6[15]; // [rsp+9h] [rbp-2Fh] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  RBX::StringConverter<G3D::Vector3int16>::convertToString(a1, a2);
  std::string::append(a1, "; ");
  RBX::StringConverter<G3D::Vector3int16>::convertToString((__int64)&v5, a2 + 3);
  if ( (v5 & 1) != 0 )
  {
    v2 = ptr;
    v3 = *(_QWORD *)&v6[7];
  }
  else
  {
    v3 = (unsigned __int64)v5 >> 1;
    v2 = v6;
  }
  std::string::append(a1, v2, v3);
  if ( (v5 & 1) != 0 )
    operator delete(ptr);
  return a1;
}


// Address: 0x1d510d0 | Name: _ZN3RBX15StringConverterINS_12Region3int16EE14convertToValueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS1_
bool __fastcall RBX::StringConverter<RBX::Region3int16>::convertToValue(
        const std::string *text,
        RBX::Region3int16 *value)
{
  return 0;
}


// Address: 0x1d510e0 | Name: _ZN3RBX15StringConverterIN3G3D7Vector3EE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<G3D::Vector3>::convertToValue(const std::string *text, G3D::Vector3 *value)
{
  unsigned __int64 v4; // rcx
  char *v5; // rbx
  char *v6; // rax
  unsigned __int64 v7; // rcx
  __int64 v8; // rsi
  char v9; // dl
  char *v10; // rsi
  int v11; // r12d
  const char *v12; // rdi
  float v13; // xmm0_4
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rax
  int v17; // ebp
  __int64 v18; // rsi
  char v19; // cl
  char *v20; // rsi
  const char *v21; // rdi
  float v22; // xmm0_4
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rax
  const char *v26; // rdi
  float v27; // xmm0_4
  char v28; // [rsp+8h] [rbp-40h] BYREF
  char nptr[15]; // [rsp+9h] [rbp-3Fh] BYREF
  void *ptr; // [rsp+18h] [rbp-30h]

  v4 = *(unsigned __int8 *)text;
  v5 = (char *)text + 1;
  if ( (v4 & 1) != 0 )
  {
    v6 = (char *)*((_QWORD *)text + 2);
    v7 = *((_QWORD *)text + 1);
    if ( !v7 )
      return 0;
  }
  else
  {
    v7 = v4 >> 1;
    v6 = (char *)text + 1;
    if ( !v7 )
      return 0;
  }
  v8 = 0;
  while ( 1 )
  {
    v9 = v6[v8];
    if ( v9 == 59 || v9 == 44 )
      break;
    if ( v7 == ++v8 )
    {
      v10 = &v6[v7];
      goto LABEL_11;
    }
  }
  v10 = &v6[v8];
LABEL_11:
  v11 = -1;
  if ( v10 != &v6[v7] )
    v11 = (_DWORD)v10 - (_DWORD)v6;
  if ( v11 < 0 )
    return 0;
  std::string::basic_string(&v28, text, 0, v11, text);
  if ( (v28 & 1) != 0 )
    v12 = (const char *)ptr;
  else
    v12 = nptr;
  v13 = strtod(v12, 0);
  value->x = v13;
  if ( (v28 & 1) != 0 )
    operator delete(ptr);
  v14 = v11 + 1;
  v15 = *(unsigned __int8 *)text;
  if ( (v15 & 1) != 0 )
  {
    v5 = (char *)*((_QWORD *)text + 2);
    v16 = *((_QWORD *)text + 1);
  }
  else
  {
    v16 = v15 >> 1;
  }
  v17 = -1;
  if ( v16 > v14 )
  {
    v18 = v11 + 1;
    while ( 1 )
    {
      v19 = v5[v18];
      if ( v19 == 59 || v19 == 44 )
        break;
      if ( v16 == ++v18 )
      {
        v20 = &v5[v16];
        goto LABEL_29;
      }
    }
    v20 = &v5[v18];
LABEL_29:
    v17 = -1;
    if ( v20 != &v5[v16] )
      v17 = (_DWORD)v20 - (_DWORD)v5;
  }
  if ( v17 <= v11 )
    return 0;
  std::string::basic_string(&v28, text, v14, v17 - (int)v14, text);
  if ( (v28 & 1) != 0 )
    v21 = (const char *)ptr;
  else
    v21 = nptr;
  v22 = strtod(v21, 0);
  value->y = v22;
  if ( (v28 & 1) != 0 )
    operator delete(ptr);
  v23 = *(unsigned __int8 *)text;
  if ( (v23 & 1) != 0 )
  {
    LODWORD(v24) = *((_DWORD *)text + 2);
    if ( v17 >= (int)v24 )
      return 0;
  }
  else
  {
    v24 = v23 >> 1;
    if ( v17 >= (int)v24 )
      return 0;
  }
  std::string::basic_string(&v28, text, v17 + 1, (int)v24 - (v17 + 1), text);
  if ( (v28 & 1) != 0 )
    v26 = (const char *)ptr;
  else
    v26 = nptr;
  v27 = strtod(v26, 0);
  value->z = v27;
  if ( (v28 & 1) != 0 )
    operator delete(ptr);
  return 1;
}


// Address: 0x1d512f0 | Name: _ZN3RBX15StringConverterIN3G3D7Vector2EE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<G3D::Vector2>::convertToValue(const std::string *text, RBX::Vector2 *value)
{
  unsigned __int64 v4; // rcx
  char *v5; // rax
  unsigned __int64 v6; // rcx
  __int64 v7; // rsi
  char v8; // bl
  char *v9; // rsi
  int v10; // ebx
  const char *v11; // rdi
  float v12; // xmm0_4
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rax
  const char *v16; // rdi
  float v17; // xmm0_4
  char v18; // [rsp+8h] [rbp-30h] BYREF
  char nptr[15]; // [rsp+9h] [rbp-2Fh] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  v4 = *(unsigned __int8 *)text;
  if ( (v4 & 1) != 0 )
  {
    v5 = (char *)*((_QWORD *)text + 2);
    v6 = *((_QWORD *)text + 1);
    if ( !v6 )
      return 0;
  }
  else
  {
    v5 = (char *)text + 1;
    v6 = v4 >> 1;
    if ( !v6 )
      return 0;
  }
  v7 = 0;
  while ( 1 )
  {
    v8 = v5[v7];
    if ( v8 == 59 || v8 == 44 )
      break;
    if ( v6 == ++v7 )
    {
      v9 = &v5[v6];
      goto LABEL_11;
    }
  }
  v9 = &v5[v7];
LABEL_11:
  v10 = -1;
  if ( v9 != &v5[v6] )
    v10 = (_DWORD)v9 - (_DWORD)v5;
  if ( v10 < 0 )
    return 0;
  std::string::basic_string(&v18, text, 0, v10, text);
  if ( (v18 & 1) != 0 )
    v11 = (const char *)ptr;
  else
    v11 = nptr;
  v12 = strtod(v11, 0);
  value->x = v12;
  if ( (v18 & 1) != 0 )
    operator delete(ptr);
  v13 = *(unsigned __int8 *)text;
  if ( (v13 & 1) != 0 )
  {
    LODWORD(v14) = *((_DWORD *)text + 2);
    if ( v10 >= (int)v14 )
      return 0;
  }
  else
  {
    v14 = v13 >> 1;
    if ( v10 >= (int)v14 )
      return 0;
  }
  std::string::basic_string(&v18, text, v10 + 1, (int)v14 - (v10 + 1), text);
  if ( (v18 & 1) != 0 )
    v16 = (const char *)ptr;
  else
    v16 = nptr;
  v17 = strtod(v16, 0);
  value->y = v17;
  if ( (v18 & 1) != 0 )
    operator delete(ptr);
  return 1;
}


// Address: 0x1d51430 | Name: _ZN3RBX15StringConverterIN3G3D6Rect2DEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<G3D::Rect2D>::convertToValue(const std::string *text, G3D::Rect2D *value)
{
  unsigned __int64 v4; // rcx
  char *v5; // r13
  char *v6; // rax
  unsigned __int64 v7; // rcx
  __int64 v8; // rsi
  char v9; // bl
  char *v10; // rsi
  __int64 v11; // rbp
  const char *v12; // rdi
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rcx
  char *v15; // rax
  unsigned __int64 v16; // rcx
  __int64 v17; // r14
  __int64 v18; // rsi
  char v19; // dl
  char *v20; // rsi
  const char *v21; // rdi
  unsigned __int64 v22; // r15
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rax
  int v25; // ebx
  __int64 v26; // rdx
  char v27; // bl
  char *v28; // rdx
  const char *v29; // rdi
  float *p_min; // rbp
  unsigned __int64 v31; // rax
  unsigned __int64 v32; // rax
  const char *v34; // rdi
  float v35; // xmm0_4
  float v36; // xmm0_4
  float v37; // xmm0_4
  double v38; // xmm0_8
  float v39; // xmm5_4
  float v40; // xmm1_4
  float v41; // xmm2_4
  float v42; // xmm5_4
  char v43; // [rsp+8h] [rbp-70h] BYREF
  char nptr[15]; // [rsp+9h] [rbp-6Fh] BYREF
  void *ptr; // [rsp+18h] [rbp-60h]
  double v46; // [rsp+20h] [rbp-58h]
  double v47; // [rsp+28h] [rbp-50h]
  double v48; // [rsp+30h] [rbp-48h]
  float v49; // [rsp+3Ch] [rbp-3Ch]
  G3D::Rect2D *v50; // [rsp+40h] [rbp-38h]

  v4 = *(unsigned __int8 *)text;
  v5 = (char *)text + 1;
  if ( (v4 & 1) != 0 )
  {
    v6 = (char *)*((_QWORD *)text + 2);
    v7 = *((_QWORD *)text + 1);
    if ( !v7 )
      return 0;
  }
  else
  {
    v7 = v4 >> 1;
    v6 = (char *)text + 1;
    if ( !v7 )
      return 0;
  }
  v8 = 0;
  while ( 1 )
  {
    v9 = v6[v8];
    if ( v9 == 59 || v9 == 44 )
      break;
    if ( v7 == ++v8 )
    {
      v10 = &v6[v7];
      goto LABEL_11;
    }
  }
  v10 = &v6[v8];
LABEL_11:
  v11 = -1;
  if ( v10 != &v6[v7] )
    v11 = v10 - v6;
  if ( (int)v11 < 0 )
    return 0;
  std::string::basic_string(&v43, text, 0, (int)v11, text);
  if ( (v43 & 1) != 0 )
    v12 = (const char *)ptr;
  else
    v12 = nptr;
  v48 = strtod(v12, 0);
  if ( (v43 & 1) != 0 )
    operator delete(ptr);
  v13 = ((v11 << 32) + 0x100000000LL) >> 32;
  v14 = *(unsigned __int8 *)text;
  if ( (v14 & 1) != 0 )
  {
    v15 = (char *)*((_QWORD *)text + 2);
    v16 = *((_QWORD *)text + 1);
  }
  else
  {
    v16 = v14 >> 1;
    v15 = v5;
  }
  v17 = -1;
  if ( v16 > v13 )
  {
    v18 = ((v11 << 32) + 0x100000000LL) >> 32;
    while ( 1 )
    {
      v19 = v15[v18];
      if ( v19 == 59 || v19 == 44 )
        break;
      if ( v16 == ++v18 )
      {
        v20 = &v15[v16];
        goto LABEL_29;
      }
    }
    v20 = &v15[v18];
LABEL_29:
    v17 = -1;
    if ( v20 != &v15[v16] )
      v17 = v20 - v15;
  }
  if ( (int)v11 >= (int)v17 )
    return 0;
  std::string::basic_string(&v43, text, v13, (int)v17, text);
  v50 = value;
  if ( (v43 & 1) != 0 )
    v21 = (const char *)ptr;
  else
    v21 = nptr;
  v47 = strtod(v21, 0);
  if ( (v43 & 1) != 0 )
    operator delete(ptr);
  v22 = ((v17 << 32) + 0x100000000LL) >> 32;
  v23 = *(unsigned __int8 *)text;
  if ( (v23 & 1) != 0 )
  {
    v5 = (char *)*((_QWORD *)text + 2);
    v24 = *((_QWORD *)text + 1);
  }
  else
  {
    v24 = v23 >> 1;
  }
  v25 = -1;
  if ( v24 > v22 )
  {
    v26 = ((v17 << 32) + 0x100000000LL) >> 32;
    while ( 1 )
    {
      v27 = v5[v26];
      if ( v27 == 59 || v27 == 44 )
        break;
      if ( v24 == ++v26 )
      {
        v28 = &v5[v24];
        goto LABEL_47;
      }
    }
    v28 = &v5[v26];
LABEL_47:
    v25 = -1;
    if ( v28 != &v5[v24] )
      v25 = (_DWORD)v28 - (_DWORD)v5;
  }
  if ( (int)v17 >= v25 )
    return 0;
  std::string::basic_string(&v43, text, v22, v25, text);
  if ( (v43 & 1) != 0 )
    v29 = (const char *)ptr;
  else
    v29 = nptr;
  p_min = (float *)&v50->min;
  v46 = strtod(v29, 0);
  if ( (v43 & 1) != 0 )
    operator delete(ptr);
  v31 = *(unsigned __int8 *)text;
  if ( (v31 & 1) != 0 )
  {
    LODWORD(v32) = *((_DWORD *)text + 2);
    if ( v25 >= (int)v32 )
      return 0;
  }
  else
  {
    v32 = v31 >> 1;
    if ( v25 >= (int)v32 )
      return 0;
  }
  std::string::basic_string(&v43, text, v25 + 1, (int)v32 - (v25 + 1), text);
  if ( (v43 & 1) != 0 )
    v34 = (const char *)ptr;
  else
    v34 = nptr;
  v35 = v48;
  v49 = v35;
  v36 = v47;
  *(float *)&v47 = v36;
  v37 = v46;
  *(float *)&v48 = v37;
  v38 = strtod(v34, 0);
  v39 = v38;
  if ( (v43 & 1) != 0 )
  {
    *(float *)&v46 = v38;
    operator delete(ptr);
    v39 = *(float *)&v46;
  }
  v40 = fminf(v39, *(float *)&v47);
  v41 = fmaxf(*(float *)&v48, v49);
  v42 = fmaxf(v39, *(float *)&v47);
  *p_min = fminf(*(float *)&v48, v49);
  p_min[1] = v40;
  p_min[2] = v41;
  p_min[3] = v42;
  return 1;
}


// Address: 0x1d517a0 | Name: _ZN3RBX15StringConverterINS_6RbxRayEE15convertToStringERKS1_
__int64 __fastcall RBX::StringConverter<RBX::RbxRay>::convertToString(__int64 a1, float *a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  char *v6; // rsi
  unsigned __int64 v7; // rdx
  int v9[4]; // [rsp+0h] [rbp-68h] BYREF
  void *ptr; // [rsp+10h] [rbp-58h]
  int v11[4]; // [rsp+20h] [rbp-48h] BYREF
  void *v12; // [rsp+30h] [rbp-38h]
  _BYTE v13[16]; // [rsp+38h] [rbp-30h] BYREF
  void *v14; // [rsp+48h] [rbp-20h]

  RBX::StringConverter<G3D::Vector3>::convertToString((uintptr_t)v11, a2);
  v2 = std::string::insert(v11, 0, "{");
  ptr = *(void **)(v2 + 16);
  *(_OWORD *)v9 = *(_OWORD *)v2;
  *(_OWORD *)v2 = 0;
  *(_QWORD *)(v2 + 16) = 0;
  v3 = std::string::append(v9, "}");
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(v3 + 16);
  *(_OWORD *)a1 = *(_OWORD *)v3;
  *(_OWORD *)v3 = 0;
  *(_QWORD *)(v3 + 16) = 0;
  if ( (v9[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v11[0] & 1) != 0 )
    operator delete(v12);
  std::string::append(a1, ", ");
  RBX::StringConverter<G3D::Vector3>::convertToString((uintptr_t)v13, a2 + 3);
  v4 = std::string::insert(v13, 0, "{");
  v12 = *(void **)(v4 + 16);
  *(_OWORD *)v11 = *(_OWORD *)v4;
  *(_OWORD *)v4 = 0;
  *(_QWORD *)(v4 + 16) = 0;
  v5 = std::string::append(v11, "}");
  ptr = *(void **)(v5 + 16);
  *(_OWORD *)v9 = *(_OWORD *)v5;
  *(_OWORD *)v5 = 0;
  *(_QWORD *)(v5 + 16) = 0;
  if ( (v9[0] & 1) != 0 )
  {
    v6 = (char *)ptr;
    v7 = *(_QWORD *)&v9[2];
  }
  else
  {
    v7 = (unsigned __int64)LOBYTE(v9[0]) >> 1;
    v6 = (char *)v9 + 1;
  }
  std::string::append(a1, v6, v7);
  if ( (v9[0] & 1) == 0 )
  {
    if ( (v11[0] & 1) == 0 )
      goto LABEL_10;
LABEL_14:
    operator delete(v12);
    if ( (v13[0] & 1) == 0 )
      return a1;
    goto LABEL_11;
  }
  operator delete(ptr);
  if ( (v11[0] & 1) != 0 )
    goto LABEL_14;
LABEL_10:
  if ( (v13[0] & 1) != 0 )
LABEL_11:
    operator delete(v14);
  return a1;
}


// Address: 0x1d519f0 | Name: _ZN3RBX15StringConverterINS_6RbxRayEE14convertToValueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS1_
bool __fastcall RBX::StringConverter<RBX::RbxRay>::convertToValue(const std::string *text, RBX::RbxRay *value)
{
  bool v2; // bl
  __int64 v3; // rax
  __int64 v4; // r13
  __int64 v5; // rax
  __int64 v6; // r12
  bool v7; // bl
  __int64 v8; // rax
  __int64 v9; // rbx
  int v10; // eax
  _BYTE v12[16]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  v2 = 0;
  v3 = std::string::find(text, 123, 0);
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    v5 = std::string::find(text, 125, (int)v3);
    v6 = v5;
    v2 = 0;
    if ( (int)v5 >= 0 )
    {
      std::string::basic_string(v12, text, ((v4 << 32) + 0x100000000LL) >> 32, (int)v5 + ~(_DWORD)v4, text);
      v7 = RBX::StringConverter<G3D::Vector3>::convertToValue((const std::string *)v12, &value->m_origin);
      if ( (v12[0] & 1) != 0 )
        operator delete(ptr);
      if ( v7
        && (v8 = std::string::find(text, 123, ((v6 << 32) + 0x100000000LL) >> 32), v9 = v8, (int)v8 >= 0)
        && (v10 = std::string::find(text, 125, (int)v8), v10 >= 0) )
      {
        std::string::basic_string(v12, text, ((v9 << 32) + 0x100000000LL) >> 32, ~(_DWORD)v9 + v10, text);
        v2 = RBX::StringConverter<G3D::Vector3>::convertToValue((const std::string *)v12, &value->m_direction);
        if ( (v12[0] & 1) != 0 )
          operator delete(ptr);
      }
      else
      {
        return 0;
      }
    }
  }
  return v2;
}


// Address: 0x1d51b50 | Name: _ZN3RBX15StringConverterINS_10BrickColorEE15convertToStringERKS1_
__int64 __fastcall RBX::StringConverter<RBX::BrickColor>::convertToString(__int64 a1, const RBX::BrickColor *a2)
{
  const std::string *v2; // rax

  v2 = RBX::BrickColor::name(a2);
  std::string::basic_string(a1, v2);
  return a1;
}


// Address: 0x1d51b70 | Name: _ZN3RBX15StringConverterINS_6CellIDEE15convertToStringERKS1_
__int64 __fastcall RBX::StringConverter<RBX::CellID>::convertToString(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  int v4; // ecx
  __int64 v5; // rax
  __int64 v6; // rax
  char *v7; // rsi
  unsigned __int64 v8; // rdx
  int v10[4]; // [rsp+0h] [rbp-78h] BYREF
  void *ptr; // [rsp+10h] [rbp-68h]
  __int128 v12; // [rsp+20h] [rbp-58h] BYREF
  void *v13; // [rsp+30h] [rbp-48h]
  _BYTE v14[16]; // [rsp+38h] [rbp-40h] BYREF
  void *v15; // [rsp+48h] [rbp-30h]
  int v16[2]; // [rsp+50h] [rbp-28h] BYREF
  int v17; // [rsp+58h] [rbp-20h]

  v14[0] = *(_BYTE *)a2;
  RBX::StringConverter<bool>::convertToString((__int64)&v12, v14);
  v2 = std::string::insert(&v12, 0, "{");
  ptr = *(void **)(v2 + 16);
  *(_OWORD *)v10 = *(_OWORD *)v2;
  *(_OWORD *)v2 = 0;
  *(_QWORD *)(v2 + 16) = 0;
  v3 = std::string::append(v10, "}");
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(v3 + 16);
  *(_OWORD *)a1 = *(_OWORD *)v3;
  *(_OWORD *)v3 = 0;
  *(_QWORD *)(v3 + 16) = 0;
  if ( (v10[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v12 & 1) != 0 )
    operator delete(v13);
  std::string::append(a1, ", ");
  v4 = *(_DWORD *)(a2 + 12);
  *(_QWORD *)v16 = *(_QWORD *)(a2 + 4);
  v17 = v4;
  RBX::StringConverter<G3D::Vector3>::convertToString((uintptr_t)v14, (float *)v16);
  v5 = std::string::insert(v14, 0, "{");
  v13 = *(void **)(v5 + 16);
  v12 = *(_OWORD *)v5;
  *(_OWORD *)v5 = 0;
  *(_QWORD *)(v5 + 16) = 0;
  v6 = std::string::append(&v12, "}");
  ptr = *(void **)(v6 + 16);
  *(_OWORD *)v10 = *(_OWORD *)v6;
  *(_OWORD *)v6 = 0;
  *(_QWORD *)(v6 + 16) = 0;
  if ( (v10[0] & 1) != 0 )
  {
    v7 = (char *)ptr;
    v8 = *(_QWORD *)&v10[2];
  }
  else
  {
    v8 = (unsigned __int64)LOBYTE(v10[0]) >> 1;
    v7 = (char *)v10 + 1;
  }
  std::string::append(a1, v7, v8);
  if ( (v10[0] & 1) == 0 )
  {
    if ( (v12 & 1) == 0 )
      goto LABEL_10;
LABEL_14:
    operator delete(v13);
    if ( (v14[0] & 1) == 0 )
      return a1;
    goto LABEL_11;
  }
  operator delete(ptr);
  if ( (v12 & 1) != 0 )
    goto LABEL_14;
LABEL_10:
  if ( (v14[0] & 1) != 0 )
LABEL_11:
    operator delete(v15);
  return a1;
}


// Address: 0x1d51dd0 | Name: _ZN3RBX15StringConverterINS_6CellIDEE14convertToValueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS1_
bool __fastcall RBX::StringConverter<RBX::CellID>::convertToValue(const std::string *text, RBX::CellID *value)
{
  return 0;
}


// Address: 0x1d51de0 | Name: _ZN3RBX15StringConverterIN3G3D6Color3EE15convertToStringERKS2_
__int64 __fastcall RBX::StringConverter<G3D::Color3>::convertToString(__int64 a1, float *a2)
{
  size_t v2; // rax
  size_t v3; // r12
  void *v4; // r15
  size_t v5; // rbx
  char v7[64]; // [rsp+0h] [rbp-68h] BYREF
  unsigned __int64 v8; // [rsp+40h] [rbp-28h]

  v8 = __readfsqword(0x28u);
  snprintf(v7, 0x40u, "%g, %g, %g", *a2, a2[1], a2[2]);
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  v2 = strlen(v7);
  if ( v2 >= 0xFFFFFFFFFFFFFFF0LL )
    std::__basic_string_common<true>::__throw_length_error(a1);
  v3 = v2;
  if ( v2 >= 0x17 )
  {
    v5 = (v2 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v4 = operator new(v5);
    *(_QWORD *)(a1 + 16) = v4;
    *(_QWORD *)a1 = v5 | 1;
    *(_QWORD *)(a1 + 8) = v3;
  }
  else
  {
    *(_BYTE *)a1 = 2 * v2;
    v4 = (void *)(a1 + 1);
    if ( !v2 )
      goto LABEL_7;
  }
  memcpy(v4, v7, v3);
LABEL_7:
  *((_BYTE *)v4 + v3) = 0;
  return a1;
}


// Address: 0x1d51ed0 | Name: _ZN3RBX15StringConverterIN3G3D11Color3uint8EE15convertToStringERKS2_
__int64 __fastcall RBX::StringConverter<G3D::Color3uint8>::convertToString(__int64 a1, unsigned __int8 *a2)
{
  size_t v2; // rax
  size_t v3; // r12
  void *v4; // r15
  size_t v5; // rbx
  char v7[64]; // [rsp+0h] [rbp-68h] BYREF
  unsigned __int64 v8; // [rsp+40h] [rbp-28h]

  v8 = __readfsqword(0x28u);
  snprintf(v7, 0x40u, (const char *)&stru_456C2E.ancestryChangedSignal.head.px + 6, *a2, a2[1], a2[2]);
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  v2 = strlen(v7);
  if ( v2 >= 0xFFFFFFFFFFFFFFF0LL )
    std::__basic_string_common<true>::__throw_length_error(a1);
  v3 = v2;
  if ( v2 >= 0x17 )
  {
    v5 = (v2 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v4 = operator new(v5);
    *(_QWORD *)(a1 + 16) = v4;
    *(_QWORD *)a1 = v5 | 1;
    *(_QWORD *)(a1 + 8) = v3;
  }
  else
  {
    *(_BYTE *)a1 = 2 * v2;
    v4 = (void *)(a1 + 1);
    if ( !v2 )
      goto LABEL_7;
  }
  memcpy(v4, v7, v3);
LABEL_7:
  *((_BYTE *)v4 + v3) = 0;
  return a1;
}


// Address: 0x1d51fb0 | Name: _ZN3RBX15StringConverterIN3G3D6Color3EE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<G3D::Color3>::convertToValue(const std::string *text, G3D::Color3 *value)
{
  unsigned __int64 v4; // rax
  char *v5; // r15
  _BYTE *v6; // rcx
  bool v7; // bp
  char v8; // cl
  const char *v9; // rdi
  unsigned __int64 v10; // rax
  char *v11; // rax
  __int64 v12; // rcx
  const char *v13; // rdi
  __int64 v14; // rdx
  const char *v15; // rdi
  __int64 v16; // rsi
  char v17; // dl
  char *v18; // rsi
  int v19; // r12d
  const char *v20; // rdi
  const char *v21; // rdi
  const char *v22; // rdi
  float v23; // xmm0_4
  float v25; // xmm0_4
  unsigned __int64 v26; // rdx
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // rax
  int v29; // ebp
  __int64 v30; // rsi
  char v31; // cl
  char *v32; // rsi
  const char *v33; // rdi
  float v34; // xmm0_4
  unsigned __int64 v35; // rax
  unsigned __int64 v36; // rax
  const char *v37; // rdi
  unsigned __int8 v38; // [rsp+8h] [rbp-40h] BYREF
  char nptr[7]; // [rsp+9h] [rbp-3Fh] BYREF
  __int64 v40; // [rsp+10h] [rbp-38h]
  void *ptr; // [rsp+18h] [rbp-30h]

  v4 = *(unsigned __int8 *)text;
  v5 = (char *)text + 1;
  v6 = (char *)text + 1;
  if ( (v4 & 1) != 0 )
    v6 = (_BYTE *)*((_QWORD *)text + 2);
  if ( *v6 != 35 )
  {
    v7 = 0;
    std::string::basic_string(&v38, text, 0, 2, text);
    v8 = v38 & 1;
    if ( (v38 & 1) != 0 )
    {
      if ( v40 != 2 )
      {
LABEL_15:
        if ( v8 )
          operator delete(ptr);
        v10 = *(unsigned __int8 *)text;
        if ( !v7 )
        {
          if ( (v10 & 1) != 0 )
          {
            v11 = (char *)*((_QWORD *)text + 2);
            v12 = *((_QWORD *)text + 1);
            if ( !v12 )
              return 0;
          }
          else
          {
            v12 = (unsigned __int8)v10 >> 1;
            v11 = (char *)text + 1;
            if ( !v12 )
              return 0;
          }
          v16 = 0;
          while ( 1 )
          {
            v17 = v11[v16];
            if ( v17 == 59 || v17 == 44 )
              break;
            if ( v12 == ++v16 )
            {
              v18 = &v11[v12];
              goto LABEL_43;
            }
          }
          v18 = &v11[v16];
LABEL_43:
          v19 = -1;
          if ( v18 != &v11[v12] )
            v19 = (_DWORD)v18 - (_DWORD)v11;
          if ( v19 < 0 )
            return 0;
          std::string::basic_string(&v38, text, 0, v19, text);
          if ( (v38 & 1) != 0 )
            v20 = (const char *)ptr;
          else
            v20 = nptr;
          v25 = strtod(v20, 0);
          value->r = v25;
          if ( (v38 & 1) != 0 )
            operator delete(ptr);
          v26 = v19 + 1;
          v27 = *(unsigned __int8 *)text;
          if ( (v27 & 1) != 0 )
          {
            v5 = (char *)*((_QWORD *)text + 2);
            v28 = *((_QWORD *)text + 1);
          }
          else
          {
            v28 = v27 >> 1;
          }
          v29 = -1;
          if ( v28 > v26 )
          {
            v30 = v19 + 1;
            while ( 1 )
            {
              v31 = v5[v30];
              if ( v31 == 59 || v31 == 44 )
                break;
              if ( v28 == ++v30 )
              {
                v32 = &v5[v28];
                goto LABEL_77;
              }
            }
            v32 = &v5[v30];
LABEL_77:
            v29 = -1;
            if ( v32 != &v5[v28] )
              v29 = (_DWORD)v32 - (_DWORD)v5;
          }
          if ( v29 <= v19 )
            return 0;
          std::string::basic_string(&v38, text, v26, v29 - (int)v26, text);
          if ( (v38 & 1) != 0 )
            v33 = (const char *)ptr;
          else
            v33 = nptr;
          v34 = strtod(v33, 0);
          value->g = v34;
          if ( (v38 & 1) != 0 )
            operator delete(ptr);
          v35 = *(unsigned __int8 *)text;
          if ( (v35 & 1) != 0 )
          {
            LODWORD(v36) = *((_DWORD *)text + 2);
            if ( v29 >= (int)v36 )
              return 0;
          }
          else
          {
            v36 = v35 >> 1;
            if ( v29 >= (int)v36 )
              return 0;
          }
          std::string::basic_string(&v38, text, v29 + 1, (int)v36 - (v29 + 1), text);
          if ( (v38 & 1) != 0 )
            v37 = (const char *)ptr;
          else
            v37 = nptr;
          v23 = strtod(v37, 0);
          goto LABEL_61;
        }
        if ( (v10 & 1) != 0 )
        {
          if ( *((_QWORD *)text + 1) != 8 )
            return 0;
        }
        else if ( v10 >> 1 != 8 )
        {
          return 0;
        }
        std::string::basic_string(&v38, text, 2, 2, text);
        if ( (v38 & 1) != 0 )
          v15 = (const char *)ptr;
        else
          v15 = nptr;
        value->r = (float)(int)strtol(v15, 0, 16);
        if ( (v38 & 1) != 0 )
          operator delete(ptr);
        std::string::basic_string(&v38, text, 4, 2, text);
        if ( (v38 & 1) != 0 )
          v21 = (const char *)ptr;
        else
          v21 = nptr;
        value->g = (float)(int)strtol(v21, 0, 16);
        if ( (v38 & 1) != 0 )
          operator delete(ptr);
        v14 = 6;
        goto LABEL_57;
      }
    }
    else if ( (unsigned __int64)v38 >> 1 != 2 )
    {
      goto LABEL_15;
    }
    v7 = (unsigned int)std::string::compare(&v38, 0, -1, "0x", 2) == 0;
    v8 = v38 & 1;
    goto LABEL_15;
  }
  if ( (v4 & 1) != 0 )
  {
    if ( *((_QWORD *)text + 1) != 7 )
      return 0;
    goto LABEL_11;
  }
  if ( v4 >> 1 != 7 )
    return 0;
LABEL_11:
  std::string::basic_string(&v38, text, 1, 2, text);
  if ( (v38 & 1) != 0 )
    v9 = (const char *)ptr;
  else
    v9 = nptr;
  value->r = (float)(int)strtol(v9, 0, 16);
  if ( (v38 & 1) != 0 )
    operator delete(ptr);
  std::string::basic_string(&v38, text, 3, 2, text);
  if ( (v38 & 1) != 0 )
    v13 = (const char *)ptr;
  else
    v13 = nptr;
  value->g = (float)(int)strtol(v13, 0, 16);
  if ( (v38 & 1) != 0 )
    operator delete(ptr);
  v14 = 5;
LABEL_57:
  std::string::basic_string(&v38, text, v14, 2, text);
  if ( (v38 & 1) != 0 )
    v22 = (const char *)ptr;
  else
    v22 = nptr;
  v23 = (float)(int)strtol(v22, 0, 16);
LABEL_61:
  value->b = v23;
  if ( (v38 & 1) != 0 )
    operator delete(ptr);
  return 1;
}


// Address: 0x1d52460 | Name: _ZN3RBX15StringConverterIN3G3D11Color3uint8EE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<G3D::Color3uint8>::convertToValue(
        const std::string *text,
        G3D::Color3uint8 *value)
{
  unsigned __int64 v4; // rax
  char *v5; // r15
  _BYTE *v6; // rcx
  bool v7; // bp
  char v8; // cl
  const char *v9; // rdi
  unsigned __int64 v10; // rax
  char *v11; // rax
  __int64 v12; // rcx
  const char *v13; // rdi
  __int64 v14; // rdx
  const char *v15; // rdi
  __int64 v16; // rsi
  char v17; // dl
  char *v18; // rsi
  int v19; // r12d
  const char *v20; // rdi
  const char *v21; // rdi
  const char *v22; // rdi
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rax
  int v27; // ebp
  __int64 v28; // rsi
  char v29; // cl
  char *v30; // rsi
  const char *v31; // rdi
  unsigned __int64 v32; // rax
  unsigned __int64 v33; // rax
  const char *v34; // rdi
  unsigned __int8 v35; // [rsp+8h] [rbp-40h] BYREF
  char nptr[7]; // [rsp+9h] [rbp-3Fh] BYREF
  __int64 v37; // [rsp+10h] [rbp-38h]
  void *ptr; // [rsp+18h] [rbp-30h]

  v4 = *(unsigned __int8 *)text;
  v5 = (char *)text + 1;
  v6 = (char *)text + 1;
  if ( (v4 & 1) != 0 )
    v6 = (_BYTE *)*((_QWORD *)text + 2);
  if ( *v6 != 35 )
  {
    v7 = 0;
    std::string::basic_string(&v35, text, 0, 2, text);
    v8 = v35 & 1;
    if ( (v35 & 1) != 0 )
    {
      if ( v37 != 2 )
      {
LABEL_15:
        if ( v8 )
          operator delete(ptr);
        v10 = *(unsigned __int8 *)text;
        if ( !v7 )
        {
          if ( (v10 & 1) != 0 )
          {
            v11 = (char *)*((_QWORD *)text + 2);
            v12 = *((_QWORD *)text + 1);
            if ( !v12 )
              return 0;
          }
          else
          {
            v12 = (unsigned __int8)v10 >> 1;
            v11 = (char *)text + 1;
            if ( !v12 )
              return 0;
          }
          v16 = 0;
          while ( 1 )
          {
            v17 = v11[v16];
            if ( v17 == 59 || v17 == 44 )
              break;
            if ( v12 == ++v16 )
            {
              v18 = &v11[v12];
              goto LABEL_43;
            }
          }
          v18 = &v11[v16];
LABEL_43:
          v19 = -1;
          if ( v18 != &v11[v12] )
            v19 = (_DWORD)v18 - (_DWORD)v11;
          if ( v19 < 0 )
            return 0;
          std::string::basic_string(&v35, text, 0, v19, text);
          if ( (v35 & 1) != 0 )
            v20 = (const char *)ptr;
          else
            v20 = nptr;
          value->r = (int)strtod(v20, 0);
          if ( (v35 & 1) != 0 )
            operator delete(ptr);
          v24 = v19 + 1;
          v25 = *(unsigned __int8 *)text;
          if ( (v25 & 1) != 0 )
          {
            v5 = (char *)*((_QWORD *)text + 2);
            v26 = *((_QWORD *)text + 1);
          }
          else
          {
            v26 = v25 >> 1;
          }
          v27 = -1;
          if ( v26 > v24 )
          {
            v28 = v19 + 1;
            while ( 1 )
            {
              v29 = v5[v28];
              if ( v29 == 59 || v29 == 44 )
                break;
              if ( v26 == ++v28 )
              {
                v30 = &v5[v26];
                goto LABEL_76;
              }
            }
            v30 = &v5[v28];
LABEL_76:
            v27 = -1;
            if ( v30 != &v5[v26] )
              v27 = (_DWORD)v30 - (_DWORD)v5;
          }
          if ( v27 <= v19 )
            return 0;
          std::string::basic_string(&v35, text, v24, v27 - (int)v24, text);
          if ( (v35 & 1) != 0 )
            v31 = (const char *)ptr;
          else
            v31 = nptr;
          value->g = (int)strtod(v31, 0);
          if ( (v35 & 1) != 0 )
            operator delete(ptr);
          v32 = *(unsigned __int8 *)text;
          if ( (v32 & 1) != 0 )
          {
            LODWORD(v33) = *((_DWORD *)text + 2);
            if ( v27 >= (int)v33 )
              return 0;
          }
          else
          {
            v33 = v32 >> 1;
            if ( v27 >= (int)v33 )
              return 0;
          }
          std::string::basic_string(&v35, text, v27 + 1, (int)v33 - (v27 + 1), text);
          if ( (v35 & 1) != 0 )
            v34 = (const char *)ptr;
          else
            v34 = nptr;
          value->b = (int)strtod(v34, 0);
          if ( (v35 & 1) == 0 )
            return 1;
LABEL_61:
          operator delete(ptr);
          return 1;
        }
        if ( (v10 & 1) != 0 )
        {
          if ( *((_QWORD *)text + 1) != 8 )
            return 0;
        }
        else if ( v10 >> 1 != 8 )
        {
          return 0;
        }
        std::string::basic_string(&v35, text, 2, 2, text);
        if ( (v35 & 1) != 0 )
          v15 = (const char *)ptr;
        else
          v15 = nptr;
        value->r = strtol(v15, 0, 8);
        if ( (v35 & 1) != 0 )
          operator delete(ptr);
        std::string::basic_string(&v35, text, 4, 2, text);
        if ( (v35 & 1) != 0 )
          v21 = (const char *)ptr;
        else
          v21 = nptr;
        value->g = strtol(v21, 0, 8);
        if ( (v35 & 1) != 0 )
          operator delete(ptr);
        v14 = 6;
LABEL_57:
        std::string::basic_string(&v35, text, v14, 2, text);
        if ( (v35 & 1) != 0 )
          v22 = (const char *)ptr;
        else
          v22 = nptr;
        value->b = strtol(v22, 0, 8);
        if ( (v35 & 1) == 0 )
          return 1;
        goto LABEL_61;
      }
    }
    else if ( (unsigned __int64)v35 >> 1 != 2 )
    {
      goto LABEL_15;
    }
    v7 = (unsigned int)std::string::compare(&v35, 0, -1, "0x", 2) == 0;
    v8 = v35 & 1;
    goto LABEL_15;
  }
  if ( (v4 & 1) != 0 )
  {
    if ( *((_QWORD *)text + 1) != 7 )
      return 0;
    goto LABEL_11;
  }
  if ( v4 >> 1 == 7 )
  {
LABEL_11:
    std::string::basic_string(&v35, text, 1, 2, text);
    if ( (v35 & 1) != 0 )
      v9 = (const char *)ptr;
    else
      v9 = nptr;
    value->r = strtol(v9, 0, 8);
    if ( (v35 & 1) != 0 )
      operator delete(ptr);
    std::string::basic_string(&v35, text, 3, 2, text);
    if ( (v35 & 1) != 0 )
      v13 = (const char *)ptr;
    else
      v13 = nptr;
    value->g = strtol(v13, 0, 8);
    if ( (v35 & 1) != 0 )
      operator delete(ptr);
    v14 = 5;
    goto LABEL_57;
  }
  return 0;
}


// Address: 0x1d528f0 | Name: _ZN3RBX15StringConverterINS_9ContentIdEE14convertToValueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS1_
bool __fastcall RBX::StringConverter<RBX::ContentId>::convertToValue(const std::string *text, RBX::ContentId *value)
{
  __int128 v3; // [rsp+0h] [rbp-28h] BYREF
  __int64 v4; // [rsp+10h] [rbp-18h]

  std::string::basic_string(&v3, text);
  RBX::ContentId::CorrectBackslash((std::string *)&v3);
  if ( (*(_BYTE *)value & 1) != 0 )
  {
    **((_BYTE **)value + 2) = 0;
    *((_QWORD *)value + 1) = 0;
  }
  else
  {
    *(_WORD *)value = 0;
  }
  std::string::reserve(value, 0);
  *((_QWORD *)value + 2) = v4;
  *(_OWORD *)value = v3;
  return 1;
}


// Address: 0x1d52980 | Name: _ZN3RBX15StringConverterINS_10BrickColorEE14convertToValueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS1_
bool __fastcall RBX::StringConverter<RBX::BrickColor>::convertToValue(const std::string *text, RBX::BrickColor *value)
{
  const char *v2; // rdi

  if ( (*(_BYTE *)text & 1) != 0 )
    v2 = (const char *)*((_QWORD *)text + 2);
  else
    v2 = (char *)text + 1;
  value->number = RBX::BrickColor::parse(v2).number;
  return 1;
}


// Address: 0x1d529a0 | Name: _ZN3RBX15StringConverterINS_9ContentIdEE15convertToStringERKS1_
__int64 __fastcall RBX::StringConverter<RBX::ContentId>::convertToString(__int64 a1, __int64 a2)
{
  std::string::basic_string(a1, a2);
  return a1;
}


// Address: 0x1d529b0 | Name: _GLOBAL__sub_I_Property.cpp
void __cdecl GLOBAL__sub_I_Property_cpp()
{
  qword_2AADF90 = (__int64)boost::system::generic_category();
  qword_2AADF98 = (__int64)boost::system::generic_category();
  qword_2AADFA0 = (__int64)boost::system::system_category();
}


