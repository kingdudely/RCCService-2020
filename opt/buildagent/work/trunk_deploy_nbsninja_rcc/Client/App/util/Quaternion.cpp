// Address: 0x1309050 | Name: _ZN3RBX10QuaternionC2ERKN3G3D7Matrix3E
void __fastcall RBX::Quaternion::Quaternion(RBX::Quaternion *this, const RBX::Matrix3 *rot)
{
  float v2; // xmm1_4
  float v3; // xmm0_4
  float v4; // xmm2_4
  float v5; // xmm3_4
  float v6; // xmm0_4
  float v7; // xmm0_4
  float v8; // xmm1_4
  float v9; // xmm0_4
  float v10; // xmm0_4
  float v11; // xmm0_4

  v2 = rot->elt[0][0];
  v3 = rot->elt[1][1];
  v4 = rot->elt[2][2];
  v5 = (float)(rot->elt[0][0] + v3) + v4;
  if ( v5 <= 0.0 )
  {
    if ( v2 <= v3 || v2 <= v4 )
    {
      if ( v3 <= v4 )
      {
        v11 = fsqrt((float)((float)(v4 + 1.0) - v2) - v3);
        this->z = v11 * -0.5;
        v8 = -0.5 / v11;
        this->x = (float)(rot->elt[0][2] + rot->elt[2][0]) * (float)(-0.5 / v11);
        this->y = (float)(rot->elt[1][2] + rot->elt[2][1]) * (float)(-0.5 / v11);
        v9 = rot->elt[1][0] - rot->elt[0][1];
      }
      else
      {
        v10 = fsqrt((float)((float)(v3 + 1.0) - v2) - v4);
        this->y = v10 * -0.5;
        v8 = -0.5 / v10;
        this->x = (float)(rot->elt[0][1] + rot->elt[1][0]) * (float)(-0.5 / v10);
        this->z = (float)(rot->elt[1][2] + rot->elt[2][1]) * (float)(-0.5 / v10);
        v9 = rot->elt[0][2] - rot->elt[2][0];
      }
    }
    else
    {
      v7 = fsqrt((float)((float)(v2 + 1.0) - v3) - v4);
      this->x = v7 * -0.5;
      v8 = -0.5 / v7;
      this->y = (float)(rot->elt[0][1] + rot->elt[1][0]) * (float)(-0.5 / v7);
      this->z = (float)(rot->elt[0][2] + rot->elt[2][0]) * (float)(-0.5 / v7);
      v9 = rot->elt[2][1] - rot->elt[1][2];
    }
    this->w = v9 * v8;
  }
  else
  {
    v6 = fsqrt(v5 + 1.0);
    this->w = v6 * 0.5;
    this->x = (float)(rot->elt[2][1] - rot->elt[1][2]) * (float)(0.5 / v6);
    this->y = (float)(rot->elt[0][2] - rot->elt[2][0]) * (float)(0.5 / v6);
    this->z = (float)(rot->elt[1][0] - rot->elt[0][1]) * (float)(0.5 / v6);
  }
}


// Address: 0x1309210 | Name: _ZNK3RBX10Quaternion16toRotationMatrixERN3G3D7Matrix3E
void __fastcall RBX::Quaternion::toRotationMatrix(const RBX::Quaternion *this, RBX::Matrix3 *rot)
{
  float y; // xmm0_4
  float v3; // xmm11_4
  float z; // xmm6_4
  float v5; // xmm9_4
  float v6; // xmm10_4
  float v7; // xmm2_4
  float w; // xmm3_4
  float v9; // xmm11_4
  float v10; // xmm12_4
  float v11; // xmm4_4
  float v12; // xmm3_4
  float v13; // xmm0_4
  float v14; // xmm6_4

  y = this->y;
  v3 = this->x + this->x;
  z = this->z;
  v5 = this->x * v3;
  v6 = this->x * (float)(y + y);
  v7 = this->x * (float)(z + z);
  w = this->w;
  v9 = v3 * w;
  v10 = y * (float)(y + y);
  v11 = (float)(y + y) * w;
  v12 = w * (float)(z + z);
  v13 = y * (float)(z + z);
  v14 = (float)(z + z) * z;
  rot->elt[0][0] = 1.0 - (float)(v10 + v14);
  rot->elt[0][1] = v6 - v12;
  rot->elt[0][2] = v7 + v11;
  rot->elt[1][0] = v12 + v6;
  rot->elt[1][1] = 1.0 - (float)(v14 + v5);
  rot->elt[1][2] = v13 - v9;
  rot->elt[2][0] = v7 - v11;
  rot->elt[2][1] = v13 + v9;
  rot->elt[2][2] = 1.0 - (float)(v10 + v5);
}


// Address: 0x13093b0 | Name: _GLOBAL__sub_I_Quaternion.cpp
void __cdecl GLOBAL__sub_I_Quaternion_cpp()
{
  qword_2A152B8 = (__int64)boost::system::generic_category();
  qword_2A152C0 = (__int64)boost::system::generic_category();
  qword_2A152C8 = (__int64)boost::system::system_category();
}


