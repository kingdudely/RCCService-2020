// Address: 0x1abb050 | Name: _ZN3RBX3Sky11setSkyboxUpERKNS_9TextureIdE
void __fastcall RBX::Sky::setSkyboxUp(RBX::Sky *this, const RBX::TextureId *texId)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9

  if ( RBX::operator!=(texId, (RBX::Sky *)((char *)this + 128)) )
  {
    std::string::operator=((soap *)((char *)this + 128), (int)texId, v2, v3, v4, v5);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &RBX::Sky::prop_SkyUp);
  }
}


// Address: 0x1abb0a0 | Name: _ZN3RBX3Sky11setSkyboxLfERKNS_9TextureIdE
void __fastcall RBX::Sky::setSkyboxLf(RBX::Sky *this, const RBX::TextureId *texId)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9

  if ( RBX::operator!=(texId, (RBX::Sky *)((char *)this + 152)) )
  {
    std::string::operator=((soap *)((char *)this + 152), (int)texId, v2, v3, v4, v5);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &RBX::Sky::prop_SkyLf);
  }
}


// Address: 0x1abb0f0 | Name: _ZN3RBX3Sky11setSkyboxRtERKNS_9TextureIdE
void __fastcall RBX::Sky::setSkyboxRt(RBX::Sky *this, const RBX::TextureId *texId)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9

  if ( RBX::operator!=(texId, (RBX::Sky *)((char *)this + 176)) )
  {
    std::string::operator=((soap *)((char *)this + 176), (int)texId, v2, v3, v4, v5);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &RBX::Sky::prop_SkyRt);
  }
}


// Address: 0x1abb140 | Name: _ZN3RBX3Sky11setSkyboxBkERKNS_9TextureIdE
void __fastcall RBX::Sky::setSkyboxBk(RBX::Sky *this, const RBX::TextureId *texId)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9

  if ( RBX::operator!=(texId, (RBX::Sky *)((char *)this + 200)) )
  {
    std::string::operator=((soap *)((char *)this + 200), (int)texId, v2, v3, v4, v5);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &RBX::Sky::prop_SkyBk);
  }
}


// Address: 0x1abb190 | Name: _ZN3RBX3Sky11setSkyboxFtERKNS_9TextureIdE
void __fastcall RBX::Sky::setSkyboxFt(RBX::Sky *this, const RBX::TextureId *texId)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9
  void (*f)(const RBX::TextureId *); // [rsp+8h] [rbp-20h] BYREF

  if ( RBX::operator!=(texId, (RBX::Sky *)((char *)this + 224)) )
  {
    std::string::operator=((soap *)((char *)this + 224), (int)texId, v2, v3, v4, v5);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &RBX::Sky::prop_SkyFt);
    f = sendSkyBoxStats;
    boost::call_once<void (*)(RBX::TextureId const&),RBX::TextureId const&>(&stru_2A77968, &f, texId);
  }
}


// Address: 0x1abb200 | Name: _ZN3RBX3Sky11setSkyboxDnERKNS_9TextureIdE
void __fastcall RBX::Sky::setSkyboxDn(RBX::Sky *this, const RBX::TextureId *texId)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9

  if ( RBX::operator!=(texId, (RBX::Sky *)((char *)this + 248)) )
  {
    std::string::operator=((soap *)((char *)this + 248), (int)texId, v2, v3, v4, v5);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &RBX::Sky::prop_SkyDn);
  }
}


// Address: 0x1abb250 | Name: _ZN3RBX3Sky15setSunTextureIdERKNS_9TextureIdE
void __fastcall RBX::Sky::setSunTextureId(RBX::Sky *this, const RBX::TextureId *texId)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9

  if ( RBX::operator!=(texId, (RBX::Sky *)((char *)this + 272)) )
  {
    std::string::operator=((soap *)((char *)this + 272), (int)texId, v2, v3, v4, v5);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &RBX::Sky::prop_Sun);
  }
}


// Address: 0x1abb2a0 | Name: _ZN3RBX3Sky16setMoonTextureIdERKNS_9TextureIdE
void __fastcall RBX::Sky::setMoonTextureId(RBX::Sky *this, const RBX::TextureId *texId)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9

  if ( RBX::operator!=(texId, (RBX::Sky *)((char *)this + 296)) )
  {
    std::string::operator=((soap *)((char *)this + 296), (int)texId, v2, v3, v4, v5);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &RBX::Sky::prop_Moon);
  }
}


// Address: 0x1abb2f0 | Name: _ZN3RBX3Sky17setSunAngularSizeEf
void __fastcall RBX::Sky::setSunAngularSize(RBX::Sky *this, float a2, float size)
{
  float v3; // xmm0_4

  v3 = fminf(60.0, fmaxf(0.0, a2));
  if ( *((float *)this + 80) != v3 )
  {
    *((float *)this + 80) = v3;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &RBX::Sky::prop_SunAngularSize);
  }
}


// Address: 0x1abb330 | Name: _ZN3RBX3Sky18setMoonAngularSizeEf
void __fastcall RBX::Sky::setMoonAngularSize(RBX::Sky *this, float a2, float size)
{
  float v3; // xmm0_4

  v3 = fminf(60.0, fmaxf(0.0, a2));
  if ( *((float *)this + 81) != v3 )
  {
    *((float *)this + 81) = v3;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &RBX::Sky::prop_MoonAngularSize);
  }
}


// Address: 0x1abb370 | Name: _ZN3RBX3Sky11setNumStarsEi
void __fastcall RBX::Sky::setNumStars(RBX::Sky *this, int value)
{
  int v2; // ecx
  int v3; // eax

  v2 = 5000;
  if ( value < 5001 )
    v2 = value;
  v3 = 0;
  if ( v2 >= 0 )
    v3 = v2;
  if ( v3 != *((_DWORD *)this + 83) )
  {
    *((_DWORD *)this + 83) = v3;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &RBX::Sky::prop_StarCount);
  }
}


// Address: 0x1abb3a0 | Name: _ZN3RBX3SkyC2Ev
void __fastcall RBX::Sky::Sky(RBX::Sky *this)
{
  _WORD *v1; // r14
  _WORD *v2; // r12
  _WORD *v3; // r13
  _WORD *v4; // r15
  _WORD *v5; // rbp
  char *v6; // rbp
  char *v7; // rbp
  char *v8; // rbp
  __int128 v9; // [rsp+0h] [rbp-88h] BYREF
  void *ptr; // [rsp+10h] [rbp-78h]
  _BYTE v11[16]; // [rsp+20h] [rbp-68h] BYREF
  void *v12; // [rsp+30h] [rbp-58h]
  char *v13; // [rsp+38h] [rbp-50h]
  char *v14; // [rsp+40h] [rbp-48h]
  char *v15; // [rsp+48h] [rbp-40h]
  _WORD *v16; // [rsp+50h] [rbp-38h]

  RBX::Instance::Instance((RBX::Instance *)this);
  *(_QWORD *)this = &off_2945788;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_29451B8;
  v1 = (_WORD *)((char *)this + 128);
  v16 = (_WORD *)((char *)this + 152);
  v15 = (char *)this + 176;
  v14 = (char *)this + 200;
  v13 = (char *)this + 224;
  v2 = (_WORD *)((char *)this + 248);
  v3 = (_WORD *)((char *)this + 272);
  v4 = (_WORD *)((char *)this + 296);
  *((_OWORD *)this + 19) = 0;
  *((_OWORD *)this + 18) = 0;
  *((_OWORD *)this + 17) = 0;
  *((_OWORD *)this + 16) = 0;
  *((_OWORD *)this + 15) = 0;
  *((_OWORD *)this + 14) = 0;
  *((_OWORD *)this + 13) = 0;
  *((_OWORD *)this + 12) = 0;
  *((_OWORD *)this + 11) = 0;
  *((_OWORD *)this + 10) = 0;
  *((_OWORD *)this + 9) = 0;
  *((_OWORD *)this + 8) = 0;
  *((_QWORD *)this + 40) = 0x4130000041A80000LL;
  *((_BYTE *)this + 328) = 1;
  *((_DWORD *)this + 83) = 3000;
  v9 = 0;
  ptr = 0;
  LOBYTE(v9) = 6;
  *(_DWORD *)((char *)&v9 + 1) = (_DWORD)&unk_796B53;
  RBX::Instance::setName((RBX::Instance *)this, (const std::string *)&v9);
  if ( (v9 & 1) != 0 )
    operator delete(ptr);
  RBX::ContentId::fromAssets((RBX::ContentId *)v11, (const char *)&stru_44C75B.descriptor + 6);
  std::string::basic_string(&v9, v11);
  if ( (*(_BYTE *)v1 & 1) != 0 )
  {
    **((_BYTE **)this + 18) = 0;
    *((_QWORD *)this + 17) = 0;
  }
  else
  {
    *v1 = 0;
  }
  std::string::reserve((char *)this + 128, 0);
  *((_QWORD *)this + 18) = ptr;
  *(_OWORD *)v1 = v9;
  v9 = 0;
  ptr = 0;
  if ( (v11[0] & 1) != 0 )
    operator delete(v12);
  RBX::ContentId::fromAssets((RBX::ContentId *)v11, &stru_483548.mx.m.__size[23]);
  std::string::basic_string(&v9, v11);
  v5 = v16;
  if ( (*(_BYTE *)v16 & 1) != 0 )
  {
    **((_BYTE **)this + 21) = 0;
    *((_QWORD *)this + 20) = 0;
  }
  else
  {
    *v16 = 0;
  }
  std::string::reserve(v5, 0);
  *((_QWORD *)v5 + 2) = ptr;
  *(_OWORD *)v5 = v9;
  v9 = 0;
  ptr = 0;
  if ( (v11[0] & 1) != 0 )
    operator delete(v12);
  v6 = v15;
  RBX::ContentId::fromAssets((RBX::ContentId *)v11, "textures/sky/sky512_rt.tex");
  std::string::basic_string(&v9, v11);
  if ( (*v6 & 1) != 0 )
  {
    **((_BYTE **)this + 24) = 0;
    *((_QWORD *)this + 23) = 0;
  }
  else
  {
    *(_WORD *)v6 = 0;
  }
  std::string::reserve(v6, 0);
  *((_QWORD *)v6 + 2) = ptr;
  *(_OWORD *)v6 = v9;
  v9 = 0;
  ptr = 0;
  if ( (v11[0] & 1) != 0 )
    operator delete(v12);
  v7 = v14;
  RBX::ContentId::fromAssets((RBX::ContentId *)v11, "textures/sky/sky512_bk.tex");
  std::string::basic_string(&v9, v11);
  if ( (*v7 & 1) != 0 )
  {
    **((_BYTE **)this + 27) = 0;
    *((_QWORD *)this + 26) = 0;
  }
  else
  {
    *(_WORD *)v7 = 0;
  }
  std::string::reserve(v7, 0);
  *((_QWORD *)v7 + 2) = ptr;
  *(_OWORD *)v7 = v9;
  v9 = 0;
  ptr = 0;
  if ( (v11[0] & 1) != 0 )
    operator delete(v12);
  v8 = v13;
  RBX::ContentId::fromAssets((RBX::ContentId *)v11, (const char *)&stru_44C75B.isParentLocked);
  std::string::basic_string(&v9, v11);
  if ( (*v8 & 1) != 0 )
  {
    **((_BYTE **)this + 30) = 0;
    *((_QWORD *)this + 29) = 0;
  }
  else
  {
    *(_WORD *)v8 = 0;
  }
  std::string::reserve(v8, 0);
  *((_QWORD *)v8 + 2) = ptr;
  *(_OWORD *)v8 = v9;
  v9 = 0;
  ptr = 0;
  if ( (v11[0] & 1) != 0 )
    operator delete(v12);
  RBX::ContentId::fromAssets((RBX::ContentId *)v11, "textures/sky/sky512_dn.tex");
  std::string::basic_string(&v9, v11);
  if ( (*(_BYTE *)v2 & 1) != 0 )
  {
    **((_BYTE **)this + 33) = 0;
    *((_QWORD *)this + 32) = 0;
  }
  else
  {
    *v2 = 0;
  }
  std::string::reserve((char *)this + 248, 0);
  *((_QWORD *)this + 33) = ptr;
  *(_OWORD *)v2 = v9;
  v9 = 0;
  ptr = 0;
  if ( (v11[0] & 1) != 0 )
    operator delete(v12);
  RBX::ContentId::fromAssets((RBX::ContentId *)v11, "sky/sun.jpg");
  std::string::basic_string(&v9, v11);
  if ( (*(_BYTE *)v3 & 1) != 0 )
  {
    **((_BYTE **)this + 36) = 0;
    *((_QWORD *)this + 35) = 0;
  }
  else
  {
    *v3 = 0;
  }
  std::string::reserve((char *)this + 272, 0);
  *((_QWORD *)this + 36) = ptr;
  *(_OWORD *)v3 = v9;
  v9 = 0;
  ptr = 0;
  if ( (v11[0] & 1) != 0 )
    operator delete(v12);
  RBX::ContentId::fromAssets((RBX::ContentId *)v11, "sky/moon.jpg");
  std::string::basic_string(&v9, v11);
  if ( (*(_BYTE *)v4 & 1) != 0 )
  {
    **((_BYTE **)this + 39) = 0;
    *((_QWORD *)this + 38) = 0;
  }
  else
  {
    *v4 = 0;
  }
  std::string::reserve((char *)this + 296, 0);
  *((_QWORD *)this + 39) = ptr;
  *(_OWORD *)v4 = v9;
  v9 = 0;
  ptr = 0;
  if ( (v11[0] & 1) != 0 )
    operator delete(v12);
}


// Address: 0x1abba70 | Name: _ZL15sendSkyBoxStatsRKN3RBX9TextureIdE
void __fastcall sendSkyBoxStats(const RBX::TextureId *texId)
{
  char v1; // al
  const char *p_label; // rdx
  char v3; // [rsp+0h] [rbp-38h] BYREF
  char label; // [rsp+1h] [rbp-37h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]
  _BYTE v6[8]; // [rsp+18h] [rbp-20h] BYREF
  __int64 v7; // [rsp+20h] [rbp-18h]
  void *v8; // [rsp+28h] [rbp-10h]

  RBX::ContentId::getAssetId((RBX::ContentId *)v6, (__int64)texId);
  v1 = v6[0] & 1;
  if ( (v6[0] & 1) != 0 )
  {
    if ( !v7 )
      goto LABEL_11;
  }
  else if ( !((unsigned __int64)v6[0] >> 1) )
  {
    goto LABEL_11;
  }
  RBX::ContentId::getAssetId((RBX::ContentId *)&v3, (__int64)texId);
  if ( (v3 & 1) != 0 )
    p_label = (const char *)ptr;
  else
    p_label = &label;
  RBX::Analytics::Event::trackEvent("Game", "SkyBox", p_label, 0, 0);
  if ( (v3 & 1) != 0 )
    operator delete(ptr);
  v1 = v6[0] & 1;
LABEL_11:
  if ( v1 )
    operator delete(v8);
}


// Address: 0x1abbb50 | Name: _Z22Class_getDescriptorPtrPN3RBX3SkyE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Sky *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A77970;
  if ( !qword_2A77970 )
  {
    if ( !(_BYTE)byte_2A77CB8 )
    {
      if ( __cxa_guard_acquire(&byte_2A77CB8) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A77978,
          v2,
          "Sky",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A77CB0._vptr$ICreator = (int (**)(void))&off_2945338;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A77980, &stru_2A77CB0);
        __cxa_atexit((void (*)(void *))RBX::ClassRegistrar<RBX::Sky,true>::~ClassRegistrar, &unk_2A77978, &dso_handle);
        __cxa_guard_release(&byte_2A77CB8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A77978;
    qword_2A77970 = (RBX::Reflection::ClassDescriptor *)&unk_2A77978;
  }
  return result;
}


// Address: 0x1abbca0 | Name: _Z16Class_getNamePtrPN3RBX3SkyE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Sky *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A77CC0;
  if ( !qword_2A77CC0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A77CC0 = result;
  }
  return result;
}


// Address: 0x1abc9d0 | Name: _GLOBAL__sub_I_Sky.cpp
void __cdecl GLOBAL__sub_I_Sky_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v1; // rbx
  const RBX::Reflection::Type *v2; // rax
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsb; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsc; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsd; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagse; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsf; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsg; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsh; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsi; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsj; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsk; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+28h] [rbp-50h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes v16; // [rsp+40h] [rbp-38h]

  qword_2A77530 = (__int64)boost::system::generic_category();
  qword_2A77538 = (__int64)boost::system::generic_category();
  qword_2A77540 = (__int64)boost::system::system_category();
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flags.flags = *(_QWORD *)&attributes.isDeprecated;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Sky::setSkyboxUp;
  RBX::Reflection::PropDescriptor<RBX::Sky,RBX::TextureId>::PropDescriptor<RBX::TextureId const& (RBX::Sky::*)(void)const,void (RBX::Sky::*)(RBX::TextureId const&)>(
    &RBX::Sky::prop_SkyUp,
    "SkyboxUp",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Sky::getSkyboxUp,
    0,
    RBX::Security::Permissions::None,
    flags,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::~TypedPropertyDescriptor,
    &RBX::Sky::prop_SkyUp,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsa.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Sky::setSkyboxLf;
  RBX::Reflection::PropDescriptor<RBX::Sky,RBX::TextureId>::PropDescriptor<RBX::TextureId const& (RBX::Sky::*)(void)const,void (RBX::Sky::*)(RBX::TextureId const&)>(
    &RBX::Sky::prop_SkyLf,
    "SkyboxLf",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Sky::getSkyboxLf,
    0,
    RBX::Security::Permissions::None,
    flagsa,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::~TypedPropertyDescriptor,
    &RBX::Sky::prop_SkyLf,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsb.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Sky::setSkyboxRt;
  RBX::Reflection::PropDescriptor<RBX::Sky,RBX::TextureId>::PropDescriptor<RBX::TextureId const& (RBX::Sky::*)(void)const,void (RBX::Sky::*)(RBX::TextureId const&)>(
    &RBX::Sky::prop_SkyRt,
    "SkyboxRt",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Sky::getSkyboxRt,
    0,
    RBX::Security::Permissions::None,
    flagsb,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::~TypedPropertyDescriptor,
    &RBX::Sky::prop_SkyRt,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsc.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Sky::setSkyboxBk;
  RBX::Reflection::PropDescriptor<RBX::Sky,RBX::TextureId>::PropDescriptor<RBX::TextureId const& (RBX::Sky::*)(void)const,void (RBX::Sky::*)(RBX::TextureId const&)>(
    &RBX::Sky::prop_SkyBk,
    "SkyboxBk",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Sky::getSkyboxBk,
    0,
    RBX::Security::Permissions::None,
    flagsc,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::~TypedPropertyDescriptor,
    &RBX::Sky::prop_SkyBk,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsd.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Sky::setSkyboxFt;
  RBX::Reflection::PropDescriptor<RBX::Sky,RBX::TextureId>::PropDescriptor<RBX::TextureId const& (RBX::Sky::*)(void)const,void (RBX::Sky::*)(RBX::TextureId const&)>(
    &RBX::Sky::prop_SkyFt,
    "SkyboxFt",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Sky::getSkyboxFt,
    0,
    RBX::Security::Permissions::None,
    flagsd,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::~TypedPropertyDescriptor,
    &RBX::Sky::prop_SkyFt,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagse.flags = *(_QWORD *)&attributes.isDeprecated;
  flagse.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Sky::setSkyboxDn;
  RBX::Reflection::PropDescriptor<RBX::Sky,RBX::TextureId>::PropDescriptor<RBX::TextureId const& (RBX::Sky::*)(void)const,void (RBX::Sky::*)(RBX::TextureId const&)>(
    &RBX::Sky::prop_SkyDn,
    "SkyboxDn",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Sky::getSkyboxDn,
    0,
    RBX::Security::Permissions::None,
    flagse,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::~TypedPropertyDescriptor,
    &RBX::Sky::prop_SkyDn,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsf.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Sky::setSunTextureId;
  RBX::Reflection::PropDescriptor<RBX::Sky,RBX::TextureId>::PropDescriptor<RBX::TextureId const& (RBX::Sky::*)(void)const,void (RBX::Sky::*)(RBX::TextureId const&)>(
    &RBX::Sky::prop_Sun,
    "SunTextureId",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Sky::getSunTextureId,
    0,
    RBX::Security::Permissions::None,
    flagsf,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::~TypedPropertyDescriptor,
    &RBX::Sky::prop_Sun,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsg.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Sky::setMoonTextureId;
  RBX::Reflection::PropDescriptor<RBX::Sky,RBX::TextureId>::PropDescriptor<RBX::TextureId const& (RBX::Sky::*)(void)const,void (RBX::Sky::*)(RBX::TextureId const&)>(
    &RBX::Sky::prop_Moon,
    "MoonTextureId",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Sky::getMoonTextureId,
    0,
    RBX::Security::Permissions::None,
    flagsg,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::~TypedPropertyDescriptor,
    &RBX::Sky::prop_Moon,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsh.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsh.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Sky::setSunAngularSize;
  RBX::Reflection::PropDescriptor<RBX::Sky,float>::PropDescriptor<float (RBX::Sky::*)(void)const,void (RBX::Sky::*)(float)>(
    &RBX::Sky::prop_SunAngularSize,
    "SunAngularSize",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Sky::getSunAngularSize,
    0,
    RBX::Security::Permissions::None,
    flagsh,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &RBX::Sky::prop_SunAngularSize,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v16.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Sky::setMoonAngularSize;
  *(_QWORD *)&flagsi.flags = *(_QWORD *)&attributes.isDeprecated;
  flagsi.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Sky::setMoonAngularSize;
  RBX::Reflection::PropDescriptor<RBX::Sky,float>::PropDescriptor<float (RBX::Sky::*)(void)const,void (RBX::Sky::*)(float)>(
    &RBX::Sky::prop_MoonAngularSize,
    "MoonAngularSize",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Sky::getMoonAngularSize,
    0,
    RBX::Security::Permissions::None,
    flagsi,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &RBX::Sky::prop_MoonAngularSize,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::Sky *)RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor);
  v1 = (char *)operator new(0x28u);
  *(_QWORD *)v1 = &off_29456C8;
  *(_OWORD *)(v1 + 8) = (unsigned __int64)RBX::Sky::getNumStars;
  *(_OWORD *)(v1 + 24) = (unsigned __int64)RBX::Sky::setNumStars;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v2 = RBX::Reflection::Type::getSingleton<int>();
  *(_QWORD *)&flagsj.flags = *(_QWORD *)&attributes.flags;
  flagsj.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &RBX::Sky::prop_StarCount,
    DescriptorPtr,
    v2,
    "StarCount",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    flagsj,
    RBX::Security::Permissions::None,
    0);
  RBX::Sky::prop_StarCount._vptr$Descriptor = (int (**)(void))&off_287C6B8;
  RBX::Sky::prop_StarCount.getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *)v1;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v1 + 24LL))(v1) )
    *((_BYTE *)&RBX::Sky::prop_StarCount.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropDescriptor<RBX::Sky,int> *))RBX::Sky::prop_StarCount._vptr$Descriptor
        + 3))(&RBX::Sky::prop_StarCount) )
    *((_BYTE *)&RBX::Sky::prop_StarCount.security + 4) &= 0xF3u;
  RBX::Sky::prop_StarCount._vptr$Descriptor = (int (**)(void))&off_2945608;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &RBX::Sky::prop_StarCount,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flagsk.flags = *(_QWORD *)&attributes.flags;
  flagsk.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::Sky>(
    &RBX::Sky::prop_CelestialBodiesShown,
    "CelestialBodiesShown",
    (const char *)&stru_444E78.weak_this_.px + 1,
    (bool *)&inputbuff.encodingTable[18],
    RBX::Security::Permissions::None,
    flagsk);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &RBX::Sky::prop_CelestialBodiesShown,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


