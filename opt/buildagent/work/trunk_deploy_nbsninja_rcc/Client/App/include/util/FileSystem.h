// Address: 0x1037540 | Name: _ZN3RBX10FileSystem19DirectoriesSettingsD2Ev
void __fastcall RBX::FileSystem::DirectoriesSettings::~DirectoriesSettings(RBX::FileSystem::DirectoriesSettings *this)
{
  if ( (*((_BYTE *)this + 120) & 1) != 0 )
  {
    operator delete(*((void **)this + 17));
    if ( (*((_BYTE *)this + 96) & 1) == 0 )
    {
LABEL_3:
      if ( (*((_BYTE *)this + 72) & 1) == 0 )
        goto LABEL_4;
      goto LABEL_10;
    }
  }
  else if ( (*((_BYTE *)this + 96) & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(*((void **)this + 14));
  if ( (*((_BYTE *)this + 72) & 1) == 0 )
  {
LABEL_4:
    if ( (*((_BYTE *)this + 48) & 1) == 0 )
      goto LABEL_5;
    goto LABEL_11;
  }
LABEL_10:
  operator delete(*((void **)this + 11));
  if ( (*((_BYTE *)this + 48) & 1) == 0 )
  {
LABEL_5:
    if ( (*((_BYTE *)this + 24) & 1) == 0 )
      goto LABEL_6;
    goto LABEL_12;
  }
LABEL_11:
  operator delete(*((void **)this + 8));
  if ( (*((_BYTE *)this + 24) & 1) == 0 )
  {
LABEL_6:
    if ( (*(_BYTE *)this & 1) == 0 )
      return;
LABEL_13:
    operator delete(*((void **)this + 2));
    return;
  }
LABEL_12:
  operator delete(*((void **)this + 5));
  if ( (*(_BYTE *)this & 1) != 0 )
    goto LABEL_13;
}


