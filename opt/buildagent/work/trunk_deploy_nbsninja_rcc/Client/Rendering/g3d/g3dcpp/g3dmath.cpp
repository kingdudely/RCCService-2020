// Address: 0x210af50 | Name: _ZN3G3D3infEv
double __cdecl G3D::inf()
{
  return INFINITY;
}


// Address: 0x210af90 | Name: _ZN3G3D3nanEv
double __cdecl G3D::nan()
{
  return NAN;
}


// Address: 0x210aff0 | Name: _ZN3G3D4finfEv
float __cdecl G3D::finf()
{
  return INFINITY;
}


// Address: 0x210b000 | Name: _ZN3G3D4fnanEv
float __cdecl G3D::fnan()
{
  return NAN;
}


// Address: 0x210b010 | Name: _ZN3G3D7iRandomEii
int __fastcall G3D::iRandom(int low, int high)
{
  int v2; // eax
  int result; // eax

  v2 = rand();
  result = (int)floor((double)v2 * (double)(high + 1 - low) / 2147483647.0 + (double)low);
  if ( result > high )
    return high;
  return result;
}


// Address: 0x210b070 | Name: _GLOBAL__sub_I_g3dmath.cpp
void __cdecl GLOBAL__sub_I_g3dmath_cpp()
{
  stru_2AD5BC0.value = 0;
  stru_2AD5BC0.name = "FixG3DFpChecks";
  dword_2AD5BD0 = FLog::RegisterFlag("FixG3DFpChecks", &stru_2AD5BC0, FastVarType::FASTVARTYPE_STATIC);
}


