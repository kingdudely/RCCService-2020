// Address: 0x201ce00 | Name: _ZN3RBX8Graphics14TextureManager11LoadedImageD2Ev
void __fastcall RBX::Graphics::TextureManager::LoadedImage::~LoadedImage(
        RBX::Graphics::TextureManager::LoadedImage *this)
{
  volatile signed __int32 *v1; // rbx
  volatile signed __int32 *v2; // rbx

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 18);
  if ( v1 )
  {
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 16);
  if ( v2 && !_InterlockedSub(v2 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
    if ( !_InterlockedSub(v2 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  }
  if ( (*((_BYTE *)this + 80) & 1) != 0 )
  {
    operator delete(*((void **)this + 12));
    if ( (*((_BYTE *)this + 48) & 1) == 0 )
    {
LABEL_11:
      if ( (*((_BYTE *)this + 24) & 1) == 0 )
        goto LABEL_12;
      goto LABEL_16;
    }
  }
  else if ( (*((_BYTE *)this + 48) & 1) == 0 )
  {
    goto LABEL_11;
  }
  operator delete(*((void **)this + 8));
  if ( (*((_BYTE *)this + 24) & 1) == 0 )
  {
LABEL_12:
    if ( (*(_BYTE *)this & 1) == 0 )
      return;
LABEL_17:
    operator delete(*((void **)this + 2));
    return;
  }
LABEL_16:
  operator delete(*((void **)this + 5));
  if ( (*(_BYTE *)this & 1) != 0 )
    goto LABEL_17;
}


// Address: 0x201de20 | Name: _ZN3RBX8Graphics14TextureManager11TextureDataD2Ev
void __fastcall RBX::Graphics::TextureManager::TextureData::~TextureData(
        RBX::Graphics::TextureManager::TextureData *this)
{
  volatile signed __int32 *v2; // rbx
  __int64 v3; // r15
  __int64 v4; // rbx
  volatile signed __int32 *v5; // r12
  void *v6; // rdi

  v2 = (volatile signed __int32 *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  v3 = *((_QWORD *)this + 3);
  if ( v3 )
  {
    v4 = *((_QWORD *)this + 4);
    if ( v4 == v3 )
    {
      v6 = (void *)*((_QWORD *)this + 3);
    }
    else
    {
      do
      {
        v5 = *(volatile signed __int32 **)(v4 - 8);
        if ( v5 )
        {
          if ( !_InterlockedSub(v5 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
            if ( !_InterlockedSub(v5 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
          }
        }
        v4 -= 16;
      }
      while ( v3 != v4 );
      v6 = (void *)*((_QWORD *)this + 3);
    }
    *((_QWORD *)this + 4) = v3;
    operator delete(v6);
  }
  if ( (*(_BYTE *)this & 1) != 0 )
    operator delete(*((void **)this + 2));
}


// Address: 0x201e220 | Name: _ZN3RBX8Graphics14TextureManager11LoadedImageaSERKS2_
RBX::Graphics::TextureManager::LoadedImage *__fastcall RBX::Graphics::TextureManager::LoadedImage::operator=(
        RBX::Graphics::TextureManager::LoadedImage *this,
        const RBX::Graphics::TextureManager::LoadedImage *a2)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9
  int v6; // edx
  void *v7; // rcx
  size_t v8; // r8
  const void *v9; // r9
  int v10; // edx
  void *v11; // rcx
  size_t v12; // r8
  const void *v13; // r9
  int v14; // edx
  void *v15; // rcx
  size_t v16; // r8
  const void *v17; // r9
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax
  volatile signed __int32 *v21; // r15
  __int64 v22; // rcx
  __int64 v23; // rax
  volatile signed __int32 *v24; // r15

  std::string::operator=((soap *)this, (int)a2, v2, v3, v4, v5);
  std::string::operator=((soap *)((char *)this + 24), (_DWORD)a2 + 24, v6, v7, v8, v9);
  std::string::operator=((soap *)((char *)this + 48), (_DWORD)a2 + 48, v10, v11, v12, v13);
  *((_DWORD *)this + 18) = *((_DWORD *)a2 + 18);
  std::string::operator=((soap *)((char *)this + 80), (_DWORD)a2 + 80, v14, v15, v16, v17);
  v18 = *((_QWORD *)a2 + 13);
  *(_QWORD *)((char *)this + 109) = *(_QWORD *)((char *)a2 + 109);
  *((_QWORD *)this + 13) = v18;
  v19 = *((_QWORD *)a2 + 15);
  v20 = *((_QWORD *)a2 + 16);
  if ( v20 )
    _InterlockedAdd((volatile signed __int32 *)(v20 + 8), 1u);
  *((_QWORD *)this + 15) = v19;
  v21 = (volatile signed __int32 *)*((_QWORD *)this + 16);
  *((_QWORD *)this + 16) = v20;
  if ( v21 )
  {
    if ( !_InterlockedSub(v21 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
      if ( !_InterlockedSub(v21 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
    }
  }
  v22 = *((_QWORD *)a2 + 17);
  v23 = *((_QWORD *)a2 + 18);
  if ( v23 )
    _InterlockedAdd((volatile signed __int32 *)(v23 + 8), 1u);
  *((_QWORD *)this + 17) = v22;
  v24 = (volatile signed __int32 *)*((_QWORD *)this + 18);
  *((_QWORD *)this + 18) = v23;
  if ( v24 )
  {
    if ( !_InterlockedSub(v24 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
      if ( !_InterlockedSub(v24 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
    }
  }
  *((_QWORD *)this + 21) = *((_QWORD *)a2 + 21);
  *(_OWORD *)((char *)this + 152) = *(_OWORD *)((char *)a2 + 152);
  return this;
}


// Address: 0x2022f00 | Name: _ZN3RBX8Graphics14TextureManager11LoadedImageC2ERKS2_
void __fastcall RBX::Graphics::TextureManager::LoadedImage::LoadedImage(
        RBX::Graphics::TextureManager::LoadedImage *this,
        const RBX::Graphics::TextureManager::LoadedImage *a2)
{
  __int64 v2; // rax
  __int64 v3; // rax

  std::string::basic_string(this, a2);
  std::string::basic_string((char *)this + 24, (char *)a2 + 24);
  std::string::basic_string((char *)this + 48, (char *)a2 + 48);
  *((_DWORD *)this + 18) = *((_DWORD *)a2 + 18);
  std::string::basic_string((char *)this + 80, (char *)a2 + 80);
  *(_OWORD *)((char *)this + 104) = *(_OWORD *)((char *)a2 + 104);
  *((_QWORD *)this + 15) = *((_QWORD *)a2 + 15);
  v2 = *((_QWORD *)a2 + 16);
  *((_QWORD *)this + 16) = v2;
  if ( v2 )
    _InterlockedAdd((volatile signed __int32 *)(v2 + 8), 1u);
  *((_QWORD *)this + 17) = *((_QWORD *)a2 + 17);
  v3 = *((_QWORD *)a2 + 18);
  *((_QWORD *)this + 18) = v3;
  if ( v3 )
    _InterlockedAdd((volatile signed __int32 *)(v3 + 8), 1u);
  *((_QWORD *)this + 21) = *((_QWORD *)a2 + 21);
  *(_OWORD *)((char *)this + 152) = *(_OWORD *)((char *)a2 + 152);
}


