// Address: 0x1dd65a0 | Name: _ZNK3RBX4Poly9getRadiusEv
float __fastcall RBX::Poly::getRadius(const RBX::Poly *this)
{
  return this->centerToCornerDistance;
}


// Address: 0x1dd65b0 | Name: _ZNK3RBX4Poly14getNumSurfacesEv
int __fastcall RBX::Poly::getNumSurfaces(const RBX::Poly *this)
{
  return -1431655765 * ((*((_QWORD *)this->mesh + 7) - *((_QWORD *)this->mesh + 6)) >> 4);
}


// Address: 0x1e273f0 | Name: _ZN3RBX4PolyD0Ev
void __fastcall __noreturn RBX::Poly::~Poly(RBX::Poly *this)
{
  BUG();
}


// Address: 0x1e27400 | Name: _ZNK3RBX4Poly14getCollideTypeEv
RBX::Geometry::CollideType __fastcall RBX::Poly::getCollideType(const RBX::Poly *this)
{
  return COLLIDE_POLY;
}


// Address: 0x1e27410 | Name: _ZNK3RBX4Poly17getCenterToCornerERKN3G3D7Matrix3E
RBX::Vector3 __fastcall RBX::Poly::getCenterToCorner(const RBX::Poly *this, const RBX::Matrix3 *rotation)
{
  __m128 centerToCornerDistance_low; // xmm1
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  centerToCornerDistance_low = (__m128)LODWORD(this->centerToCornerDistance);
  *(_QWORD *)&result.x = _mm_shuffle_ps(centerToCornerDistance_low, centerToCornerDistance_low, 224).m128_u64[0];
  result.z = centerToCornerDistance_low.m128_f32[0];
  return result;
}


