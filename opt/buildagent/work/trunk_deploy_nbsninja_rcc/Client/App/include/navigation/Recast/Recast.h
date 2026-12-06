// Address: 0x1ebfb10 | Name: _ZN9rcContextD2Ev
void __fastcall rcContext::~rcContext(rcContext *this)
{
  ;
}


// Address: 0x1ec04e0 | Name: _ZN9rcContext10doResetLogEv
void __fastcall rcContext::doResetLog(rcContext *this)
{
  ;
}


// Address: 0x1ec05f0 | Name: _ZN9rcContext13doResetTimersEv
void __fastcall rcContext::doResetTimers(rcContext *this)
{
  ;
}


// Address: 0x1ec0600 | Name: _ZN9rcContext12doStartTimerE12rcTimerLabel
void __fastcall rcContext::doStartTimer(rcContext *this, const rcTimerLabel a2)
{
  ;
}


// Address: 0x1ec0610 | Name: _ZN9rcContext11doStopTimerE12rcTimerLabel
void __fastcall rcContext::doStopTimer(rcContext *this, const rcTimerLabel a2)
{
  ;
}


// Address: 0x1ec0620 | Name: _ZNK9rcContext20doGetAccumulatedTimeE12rcTimerLabel
int __fastcall rcContext::doGetAccumulatedTime(const rcContext *this, const rcTimerLabel a2)
{
  return -1;
}


// Address: 0x1eed660 | Name: _Z12rcCalcBoundsPKfiPfS1_
void __fastcall rcCalcBounds(const float *verts, int nv, float *bmin, float *bmax)
{
  __int64 v4; // r8
  __int64 v5; // rsi
  float v6; // xmm1_4
  float v7; // xmm1_4

  *bmin = *verts;
  bmin[1] = verts[1];
  bmin[2] = verts[2];
  *bmax = *verts;
  bmax[1] = verts[1];
  bmax[2] = verts[2];
  if ( nv >= 2 )
  {
    v4 = (unsigned int)nv - 1LL;
    v5 = 3;
    do
    {
      v6 = bmin[1];
      *bmin = fminf(*bmin, verts[(unsigned int)v5]);
      bmin[1] = fminf(v6, verts[(unsigned int)v5 + 1]);
      bmin[2] = fminf(bmin[2], verts[(unsigned int)v5 + 2]);
      v7 = bmax[1];
      *bmax = fmaxf(*bmax, verts[(unsigned int)v5]);
      bmax[1] = fmaxf(v7, verts[(unsigned int)v5 + 1]);
      bmax[2] = fmaxf(bmax[2], verts[(unsigned int)v5 + 2]);
      v5 += 3;
      --v4;
    }
    while ( v4 );
  }
}


