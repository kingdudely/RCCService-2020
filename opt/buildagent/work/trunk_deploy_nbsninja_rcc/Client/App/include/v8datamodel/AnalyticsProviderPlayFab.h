// Address: 0x14304e0 | Name: _ZN3RBX24AnalyticsProviderPlayFab13PlayFabEntityD2Ev
void __fastcall RBX::AnalyticsProviderPlayFab::PlayFabEntity::~PlayFabEntity(
        RBX::AnalyticsProviderPlayFab::PlayFabEntity *this)
{
  if ( (*((_BYTE *)this + 72) & 1) != 0 )
  {
    operator delete(*((void **)this + 11));
    if ( (*((_BYTE *)this + 48) & 1) == 0 )
    {
LABEL_3:
      if ( (*((_BYTE *)this + 24) & 1) == 0 )
        goto LABEL_4;
      goto LABEL_8;
    }
  }
  else if ( (*((_BYTE *)this + 48) & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(*((void **)this + 8));
  if ( (*((_BYTE *)this + 24) & 1) == 0 )
  {
LABEL_4:
    if ( (*(_BYTE *)this & 1) == 0 )
      return;
LABEL_9:
    operator delete(*((void **)this + 2));
    return;
  }
LABEL_8:
  operator delete(*((void **)this + 5));
  if ( (*(_BYTE *)this & 1) != 0 )
    goto LABEL_9;
}


