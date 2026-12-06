// Address: 0xef8f50 | Name: _ZN19StartGameStatisticsD2Ev
void __fastcall StartGameStatistics::~StartGameStatistics(StartGameStatistics *this)
{
  if ( (*((_BYTE *)this + 192) & 1) != 0 )
  {
    operator delete(*((void **)this + 26));
    if ( (*((_BYTE *)this + 152) & 1) == 0 )
    {
LABEL_3:
      if ( (*((_BYTE *)this + 128) & 1) == 0 )
        goto LABEL_4;
      goto LABEL_8;
    }
  }
  else if ( (*((_BYTE *)this + 152) & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(*((void **)this + 21));
  if ( (*((_BYTE *)this + 128) & 1) == 0 )
  {
LABEL_4:
    if ( (*((_BYTE *)this + 104) & 1) == 0 )
      return;
LABEL_9:
    operator delete(*((void **)this + 15));
    return;
  }
LABEL_8:
  operator delete(*((void **)this + 18));
  if ( (*((_BYTE *)this + 104) & 1) != 0 )
    goto LABEL_9;
}


