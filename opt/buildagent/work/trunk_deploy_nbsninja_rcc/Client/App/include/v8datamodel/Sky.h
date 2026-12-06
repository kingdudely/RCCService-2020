// Address: 0x1abbcd0 | Name: _ZNK3RBX3Sky11getSkyboxUpEv
const RBX::TextureId *__fastcall RBX::Sky::getSkyboxUp(const RBX::Sky *this)
{
  return (const RBX::Sky *)((char *)this + 128);
}


// Address: 0x1abbe30 | Name: _ZNK3RBX3Sky11getSkyboxLfEv
const RBX::TextureId *__fastcall RBX::Sky::getSkyboxLf(const RBX::Sky *this)
{
  return (const RBX::Sky *)((char *)this + 152);
}


// Address: 0x1abbe40 | Name: _ZNK3RBX3Sky11getSkyboxRtEv
const RBX::TextureId *__fastcall RBX::Sky::getSkyboxRt(const RBX::Sky *this)
{
  return (const RBX::Sky *)((char *)this + 176);
}


// Address: 0x1abbe50 | Name: _ZNK3RBX3Sky11getSkyboxBkEv
const RBX::TextureId *__fastcall RBX::Sky::getSkyboxBk(const RBX::Sky *this)
{
  return (const RBX::Sky *)((char *)this + 200);
}


// Address: 0x1abbe60 | Name: _ZNK3RBX3Sky11getSkyboxFtEv
const RBX::TextureId *__fastcall RBX::Sky::getSkyboxFt(const RBX::Sky *this)
{
  return (const RBX::Sky *)((char *)this + 224);
}


// Address: 0x1abbe70 | Name: _ZNK3RBX3Sky11getSkyboxDnEv
const RBX::TextureId *__fastcall RBX::Sky::getSkyboxDn(const RBX::Sky *this)
{
  return (const RBX::Sky *)((char *)this + 248);
}


// Address: 0x1abbe80 | Name: _ZNK3RBX3Sky15getSunTextureIdEv
const RBX::TextureId *__fastcall RBX::Sky::getSunTextureId(const RBX::Sky *this)
{
  return (const RBX::Sky *)((char *)this + 272);
}


// Address: 0x1abbe90 | Name: _ZNK3RBX3Sky16getMoonTextureIdEv
const RBX::TextureId *__fastcall RBX::Sky::getMoonTextureId(const RBX::Sky *this)
{
  return (const RBX::Sky *)((char *)this + 296);
}


// Address: 0x1abbea0 | Name: _ZNK3RBX3Sky17getSunAngularSizeEv
float __fastcall RBX::Sky::getSunAngularSize(const RBX::Sky *this)
{
  return *((float *)this + 80);
}


// Address: 0x1abc000 | Name: _ZNK3RBX3Sky18getMoonAngularSizeEv
float __fastcall RBX::Sky::getMoonAngularSize(const RBX::Sky *this)
{
  return *((float *)this + 81);
}


// Address: 0x1abc010 | Name: _ZNK3RBX3Sky11getNumStarsEv
int __fastcall RBX::Sky::getNumStars(const RBX::Sky *this)
{
  return *((_DWORD *)this + 83);
}


// Address: 0x1abc210 | Name: _ZN3RBX3SkyD2Ev
void __fastcall RBX::Sky::~Sky(RBX::Sky *this)
{
  *(_QWORD *)this = &off_29451B8;
  if ( (*((_BYTE *)this + 296) & 1) != 0 )
  {
    operator delete(*((void **)this + 39));
    if ( (*((_BYTE *)this + 272) & 1) == 0 )
    {
LABEL_3:
      if ( (*((_BYTE *)this + 248) & 1) == 0 )
        goto LABEL_4;
      goto LABEL_13;
    }
  }
  else if ( (*((_BYTE *)this + 272) & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(*((void **)this + 36));
  if ( (*((_BYTE *)this + 248) & 1) == 0 )
  {
LABEL_4:
    if ( (*((_BYTE *)this + 224) & 1) == 0 )
      goto LABEL_5;
    goto LABEL_14;
  }
LABEL_13:
  operator delete(*((void **)this + 33));
  if ( (*((_BYTE *)this + 224) & 1) == 0 )
  {
LABEL_5:
    if ( (*((_BYTE *)this + 200) & 1) == 0 )
      goto LABEL_6;
    goto LABEL_15;
  }
LABEL_14:
  operator delete(*((void **)this + 30));
  if ( (*((_BYTE *)this + 200) & 1) == 0 )
  {
LABEL_6:
    if ( (*((_BYTE *)this + 176) & 1) == 0 )
      goto LABEL_7;
    goto LABEL_16;
  }
LABEL_15:
  operator delete(*((void **)this + 27));
  if ( (*((_BYTE *)this + 176) & 1) == 0 )
  {
LABEL_7:
    if ( (*((_BYTE *)this + 152) & 1) == 0 )
      goto LABEL_8;
LABEL_17:
    operator delete(*((void **)this + 21));
    if ( (*((_BYTE *)this + 128) & 1) == 0 )
      goto LABEL_10;
    goto LABEL_9;
  }
LABEL_16:
  operator delete(*((void **)this + 24));
  if ( (*((_BYTE *)this + 152) & 1) != 0 )
    goto LABEL_17;
LABEL_8:
  if ( (*((_BYTE *)this + 128) & 1) != 0 )
LABEL_9:
    operator delete(*((void **)this + 18));
LABEL_10:
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x1abc340 | Name: _ZN3RBX3SkyD0Ev
void __fastcall RBX::Sky::~Sky(RBX::Sky *this)
{
  RBX::Sky::~Sky(this);
  operator delete(this);
}


