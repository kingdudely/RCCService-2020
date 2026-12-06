// Address: 0x210d880 | Name: _ZN3G3D6GImage8getPixelERKS0_ii
G3D::Color4uint8 __fastcall G3D::GImage::getPixel(const G3D::GImage *img, int x, int y)
{
  return *(G3D::Color4uint8 *)&img->m_byte[4 * x + 4 * img->m_width * y];
}


// Address: 0x210f530 | Name: _ZN3G3D6GImage5ErrorD2Ev
void __fastcall G3D::GImage::Error::~Error(G3D::GImage::Error *this)
{
  if ( (*((_BYTE *)this + 24) & 1) != 0 )
    operator delete(*((void **)this + 5));
  if ( (*(_BYTE *)this & 1) != 0 )
    operator delete(*((void **)this + 2));
}


