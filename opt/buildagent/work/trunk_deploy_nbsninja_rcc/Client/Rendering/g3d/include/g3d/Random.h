// Address: 0x211dc90 | Name: _ZN3G3D6Random7uniformEff
float __fastcall G3D::Random::uniform(G3D::Random *this, double a2, float low, float high)
{
  return *(float *)&a2
       + (float)((float)((float)(*((int (__fastcall **)(G3D::Random *, double, float, float))this->_vptr$Random + 3))(
                                  this,
                                  a2,
                                  low - *(float *)&a2,
                                  high)
                       * 2.3283064e-10)
               * (float)(low - *(float *)&a2));
}


// Address: 0x211dcd0 | Name: _ZN3G3D6Random7uniformEv
float __fastcall G3D::Random::uniform(G3D::Random *this)
{
  return (float)(*((int (__fastcall **)(G3D::Random *))this->_vptr$Random + 3))(this) * 2.3283064e-10;
}


