// Address: 0x211f810 | Name: _ZN3G3D12Vector2int16C2ERKNS_7Vector2E
void __fastcall G3D::Vector2int16::Vector2int16(G3D::Vector2int16 *this, const G3D::Vector2 *v)
{
  this->x = (int)floor(v->x + 0.5);
  this->y = (int)floor(v->y + 0.5);
}


// Address: 0x211f860 | Name: _ZN3G3D12Vector2int16C2EPi
void __fastcall G3D::Vector2int16::Vector2int16(G3D::Vector2int16 *this, int *coordinate)
{
  this->x = *(_WORD *)coordinate;
  this->y = *((_WORD *)coordinate + 2);
}


// Address: 0x211f8b0 | Name: _ZNK3G3D12Vector2int162xxEv
G3D::Vector2int16 __fastcall G3D::Vector2int16::xx(const G3D::Vector2int16 *this)
{
  return (G3D::Vector2int16)((unsigned __int16)this->x | ((unsigned __int16)this->x << 16));
}


// Address: 0x211f8c0 | Name: _ZNK3G3D12Vector2int162xyEv
G3D::Vector2int16 __fastcall G3D::Vector2int16::xy(const G3D::Vector2int16 *this)
{
  return *this;
}


// Address: 0x211f8d0 | Name: _ZNK3G3D12Vector2int162yxEv
G3D::Vector2int16 __fastcall G3D::Vector2int16::yx(const G3D::Vector2int16 *this)
{
  return (G3D::Vector2int16)((unsigned __int16)this->y | ((unsigned __int16)this->x << 16));
}


// Address: 0x211f8e0 | Name: _ZNK3G3D12Vector2int162yyEv
G3D::Vector2int16 __fastcall G3D::Vector2int16::yy(const G3D::Vector2int16 *this)
{
  return (G3D::Vector2int16)((unsigned __int16)this->y | ((unsigned __int16)this->y << 16));
}


