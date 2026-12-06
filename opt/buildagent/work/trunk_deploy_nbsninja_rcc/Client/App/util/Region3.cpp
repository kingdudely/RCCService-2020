// Address: 0x1309430 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_7Region3EEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::Region3>()
{
  if ( !(_BYTE)byte_2A15340 && __cxa_guard_acquire(&byte_2A15340) )
  {
    RBX::Reflection::Type::Type(
      &stru_2A15308,
      "Region3",
      RBX::Reflection::ReflectionType::ReflectionType_Region3,
      0,
      0,
      0);
    stru_2A15308._vptr$Descriptor = (int (**)(void))&off_28A7A20;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A15308, &dso_handle);
    __cxa_guard_release(&byte_2A15340);
  }
  return &stru_2A15308;
}


// Address: 0x1309860 | Name: _ZNK3RBX22Region3SimulationSpace8containsERKN3G3D7Vector3Ef
char __fastcall RBX::Region3SimulationSpace::contains(
        const RBX::Region3SimulationSpace *this,
        const RBX::Vector3 *point,
        float a3,
        const float slop)
{
  float y; // xmm10_4
  __m128 v5; // xmm9
  __m128 z_low; // xmm5
  __m128 v7; // xmm6
  __m128 v8; // xmm6
  float v9; // xmm6_4
  char result; // al
  RBX::Region3SimulationSpace::Region3SimulationCell *data; // rdx
  RBX::Region3SimulationSpace::Region3SimulationCell *v12; // rcx
  float v13; // xmm0_4
  __m128 x_low; // xmm7
  float v15; // xmm1_4
  __m128 v16; // xmm2
  float v17; // xmm3_4
  __m128 v18; // xmm1
  __m128 v19; // xmm1
  float v20; // xmm1_4

  y = this->ownerCell.point.y;
  v5 = _mm_unpacklo_ps((__m128)LODWORD(point->x), (__m128)LODWORD(point->z));
  z_low = (__m128)LODWORD(this->ownerCell.point.z);
  v7 = _mm_sub_ps(v5, _mm_unpacklo_ps((__m128)LODWORD(this->ownerCell.point.x), z_low));
  v8 = _mm_mul_ps(v7, v7);
  v9 = _mm_shuffle_ps(v8, v8, 229).m128_f32[0]
     + (float)((float)((float)(point->y - y) * (float)(point->y - y)) + v8.m128_f32[0]);
  if ( (float)((float)(this->ownerCell.radius * a3) * (float)(this->ownerCell.radius * a3)) <= v9 )
    return 0;
  result = 1;
  if ( this->others.num )
  {
    data = this->others.data;
    v12 = &data[this->others.num];
    v13 = (float)((float)(a3 + -1.0) * this->ownerCell.radius) * (float)((float)(a3 + -1.0) * this->ownerCell.radius);
    while ( 1 )
    {
      x_low = (__m128)LODWORD(data->point.x);
      v15 = data->point.y;
      v16 = (__m128)LODWORD(data->point.z);
      if ( this->ownerCell.point.x != x_low.m128_f32[0] || y != v15 || z_low.m128_f32[0] != v16.m128_f32[0] )
      {
        v17 = point->y - v15;
        v18 = _mm_sub_ps(v5, _mm_unpacklo_ps(x_low, v16));
        v19 = _mm_mul_ps(v18, v18);
        v20 = _mm_shuffle_ps(v19, v19, 229).m128_f32[0] + (float)((float)(v17 * v17) + v19.m128_f32[0]);
        if ( v9 > v20 && (float)(v9 - v20) > v13 )
          break;
      }
      if ( ++data == v12 )
        return result;
    }
    return 0;
  }
  return result;
}


// Address: 0x1309960 | Name: _ZN3RBX22Region3SimulationSpace12pointInRangeERKN3G3D7Vector3ERKNS0_21Region3SimulationCellEf
bool __fastcall RBX::Region3SimulationSpace::pointInRange(
        const RBX::Vector3 *position,
        const RBX::Region3SimulationSpace::Region3SimulationCell *ownerCell,
        float a3,
        const float slop)
{
  __m128 v4; // xmm2
  __m128 v5; // xmm2

  v4 = _mm_sub_ps(
         _mm_unpacklo_ps((__m128)LODWORD(position->x), (__m128)LODWORD(position->z)),
         _mm_unpacklo_ps((__m128)LODWORD(ownerCell->point.x), (__m128)LODWORD(ownerCell->point.z)));
  v5 = _mm_mul_ps(v4, v4);
  return (float)((float)(a3 * ownerCell->radius) * (float)(a3 * ownerCell->radius)) > (float)(_mm_shuffle_ps(
                                                                                                v5,
                                                                                                v5,
                                                                                                229).m128_f32[0]
                                                                                            + (float)((float)((float)(position->y - ownerCell->point.y) * (float)(position->y - ownerCell->point.y)) + v5.m128_f32[0]));
}


// Address: 0x1309a20 | Name: _GLOBAL__sub_I_Region3.cpp
void __cdecl GLOBAL__sub_I_Region3_cpp()
{
  qword_2A152F0 = (__int64)boost::system::generic_category();
  qword_2A152F8 = (__int64)boost::system::generic_category();
  qword_2A15300 = (__int64)boost::system::system_category();
}


