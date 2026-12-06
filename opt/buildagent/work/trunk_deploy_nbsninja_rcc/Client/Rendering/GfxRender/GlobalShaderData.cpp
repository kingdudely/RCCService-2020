// Address: 0x2000fa0 | Name: _ZN3RBX8Graphics16GlobalShaderData9setCameraERKNS0_12RenderCameraE
void __fastcall RBX::Graphics::GlobalShaderData::setCamera(
        RBX::Graphics::GlobalShaderData *this,
        const RBX::Graphics::RenderCamera *camera)
{
  __m128 v2; // xmm0
  __int128 v3; // xmm1
  __int128 v4; // xmm2
  __m128 v5; // xmm0
  __m128 v6; // xmm0
  float z; // ecx
  G3D::Matrix3 v8; // [rsp+0h] [rbp-88h] BYREF
  G3D::Matrix3 v9; // [rsp+28h] [rbp-60h] BYREF
  G3D::Vector3 v10; // 0:kr00_12.12
  G3D::Vector3 v11; // 0:kr14_12.12
  G3D::Vector3 v12; // 0:kr20_12.12

  G3D::Matrix4::upper3x3(&v8, &camera->view);
  G3D::Matrix3::transpose(&v9, &v8);
  v2 = *(__m128 *)&camera->viewProjection.elt[0][0];
  v3 = *(_OWORD *)&camera->viewProjection.elt[1][0];
  v4 = *(_OWORD *)&camera->viewProjection.elt[2][0];
  *(_OWORD *)&this->ViewProjection.elt[3][0] = *(_OWORD *)&camera->viewProjection.elt[3][0];
  *(_OWORD *)&this->ViewProjection.elt[2][0] = v4;
  *(_OWORD *)&this->ViewProjection.elt[1][0] = v3;
  *(__m128 *)&this->ViewProjection.elt[0][0] = v2;
  v10 = G3D::Matrix3::column(&v9, 0);
  v2.m128_i32[0] = LODWORD(v10.x);
  v2.m128_i32[1] = LODWORD(v10.y);
  this->ViewRight.x = v10.x;
  v5 = _mm_shuffle_ps(v2, v2, 77);
  LODWORD(this->ViewRight.y) = v5.m128_i32[0];
  this->ViewRight.z = v10.z;
  this->ViewRight.w = 0.0;
  v11 = G3D::Matrix3::column(&v9, 1);
  v5.m128_i32[0] = LODWORD(v11.x);
  v5.m128_i32[1] = LODWORD(v11.y);
  this->ViewUp.x = v11.x;
  v6 = _mm_shuffle_ps(v5, v5, 77);
  LODWORD(this->ViewUp.y) = v6.m128_i32[0];
  this->ViewUp.z = v11.z;
  this->ViewUp.w = 0.0;
  v12 = G3D::Matrix3::column(&v9, 2);
  v6.m128_i32[0] = LODWORD(v12.x);
  v6.m128_i32[1] = LODWORD(v12.y);
  this->ViewDir.x = v12.x;
  LODWORD(this->ViewDir.y) = _mm_shuffle_ps(v6, v6, 77).m128_u32[0];
  this->ViewDir.z = v12.z;
  this->ViewDir.w = 0.0;
  z = camera->position.z;
  *(_QWORD *)&this->CameraPosition.x = *(_QWORD *)&camera->position.x;
  this->CameraPosition.z = z;
  this->CameraPosition.w = 1.0;
}


// Address: 0x20010a0 | Name: _GLOBAL__sub_I_GlobalShaderData.cpp
void __cdecl GLOBAL__sub_I_GlobalShaderData_cpp()
{
  qword_2ABA088 = (__int64)boost::system::generic_category();
  qword_2ABA090 = (__int64)boost::system::generic_category();
  qword_2ABA098 = (__int64)boost::system::system_category();
}


