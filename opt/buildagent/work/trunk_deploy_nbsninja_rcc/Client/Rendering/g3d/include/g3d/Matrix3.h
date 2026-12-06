// Address: 0x108fef0 | Name: _ZNK3RBX8Humanoid12getTopOfHeadEv
RBX::CoordinateFrame *__fastcall RBX::Humanoid::getTopOfHead(
        RBX::CoordinateFrame *__return_ptr retstr,
        const RBX::Humanoid *this)
{
  *(_OWORD *)&retstr->rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&retstr->rotation.elt[1][1] = 0x3F800000u;
  *(_OWORD *)&retstr->rotation.elt[2][2] = xmmword_3E88F0;
  return retstr;
}


// Address: 0x10b09d0 | Name: _ZN3RBX5Joint5alignEPNS_9PrimitiveES2_
RBX::CoordinateFrame *__fastcall RBX::Joint::align(
        RBX::CoordinateFrame *__return_ptr retstr,
        RBX::Joint *this,
        RBX::Primitive *pMove,
        RBX::Primitive *pStay)
{
  *(_OWORD *)&retstr->rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&retstr->rotation.elt[1][1] = 0x3F800000u;
  retstr->rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&retstr->translation.x, (__m128)0LL);
  retstr->translation.z = 0.0;
  return retstr;
}


// Address: 0x13094d0 | Name: _ZN3RBX7Region3C2Ev
void __fastcall RBX::Region3::Region3(RBX::Region3 *this)
{
  *(_OWORD *)&this->cframe.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&this->cframe.rotation.elt[1][1] = 0x3F800000u;
  this->cframe.rotation.elt[2][2] = 1.0;
  *(_OWORD *)&this->cframe.translation.x = 0;
  *(_QWORD *)&this->size.y = 0;
}


// Address: 0x1309500 | Name: _ZN3RBX7Region3C2ERKN3G3D7Vector3ES4_
void __fastcall RBX::Region3::Region3(RBX::Region3 *this, const RBX::Vector3 *min, const RBX::Vector3 *max)
{
  __m128 v3; // xmm1
  float z; // xmm2_4
  __m128 v5; // xmm3
  float v6; // xmm4_4

  *(_OWORD *)&this->cframe.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&this->cframe.rotation.elt[1][1] = 0x3F800000u;
  this->cframe.rotation.elt[2][2] = 1.0;
  *(_OWORD *)&this->cframe.translation.x = 0;
  *(_QWORD *)&this->size.y = 0;
  v3 = (__m128)*(unsigned __int64 *)&min->x;
  z = min->z;
  v5 = (__m128)*(unsigned __int64 *)&max->x;
  v6 = max->z;
  *(_OWORD *)&this->cframe.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&this->cframe.rotation.elt[1][1] = 0x3F800000u;
  this->cframe.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&this->cframe.translation.x, _mm_mul_ps(_mm_add_ps(v3, v5), *(__m128 *)&stru_3EB1B0.x));
  this->cframe.translation.z = (float)(z + v6) * 0.5;
  _mm_storel_ps((double *)&this->size.x, _mm_sub_ps(v5, v3));
  this->size.z = v6 - z;
}


// Address: 0x13095f0 | Name: _ZN3RBX7Region3C2ERKNS_7ExtentsE
void __fastcall RBX::Region3::Region3(RBX::Region3 *this, const RBX::Extents *extents)
{
  __m128 v2; // xmm2
  float v3; // xmm1_4
  float v4; // xmm1_4

  *(_OWORD *)&this->cframe.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&this->cframe.rotation.elt[1][1] = 0x3F800000u;
  this->cframe.rotation.elt[2][2] = 1.0;
  *(_OWORD *)&this->cframe.translation.x = 0;
  *(_QWORD *)&this->size.y = 0;
  v2 = _mm_mul_ps(
         _mm_add_ps((__m128)*(unsigned __int64 *)&extents->high.x, (__m128)*(unsigned __int64 *)&extents->low.x),
         *(__m128 *)&stru_3EB1B0.x);
  v3 = (float)(extents->low.z + extents->high.z) * 0.5;
  *(_OWORD *)&this->cframe.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&this->cframe.rotation.elt[1][1] = 0x3F800000u;
  this->cframe.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&this->cframe.translation.x, v2);
  this->cframe.translation.z = v3;
  v4 = extents->high.z - extents->low.z;
  _mm_storel_ps(
    (double *)&this->size.x,
    _mm_sub_ps((__m128)*(unsigned __int64 *)&extents->high.x, (__m128)*(unsigned __int64 *)&extents->low.x));
  this->size.z = v4;
}


// Address: 0x14a3b90 | Name: _ZN3RBX6Camera18setCameraLerpGoalsERKN3G3D15CoordinateFrameES4_
void __fastcall RBX::Camera::setCameraLerpGoals(
        RBX::Camera *this,
        const RBX::CoordinateFrame *cameraCoordValue,
        const RBX::CoordinateFrame *cameraFocusValue)
{
  __int128 v3; // xmm0
  __int128 v4; // xmm0

  *((_DWORD *)this + 75) = LODWORD(cameraCoordValue->rotation.elt[2][2]);
  v3 = *(_OWORD *)&cameraCoordValue->rotation.elt[0][0];
  *(_OWORD *)((char *)this + 284) = *(_OWORD *)&cameraCoordValue->rotation.elt[1][1];
  *(_OWORD *)((char *)this + 268) = v3;
  *(G3D::Vector3 *)((char *)this + 304) = cameraCoordValue->translation;
  *((_DWORD *)this + 87) = LODWORD(cameraFocusValue->rotation.elt[2][2]);
  v4 = *(_OWORD *)&cameraFocusValue->rotation.elt[0][0];
  *(_OWORD *)((char *)this + 332) = *(_OWORD *)&cameraFocusValue->rotation.elt[1][1];
  *(_OWORD *)((char *)this + 316) = v4;
  *(G3D::Vector3 *)((char *)this + 352) = cameraFocusValue->translation;
}


// Address: 0x18fc980 | Name: _ZN3RBX13ModelInstance17setModelInPrimaryERKN3G3D15CoordinateFrameE
void __fastcall RBX::ModelInstance::setModelInPrimary(RBX::ModelInstance *this, const RBX::CoordinateFrame *set)
{
  __int128 v2; // xmm0

  *((_DWORD *)this + 66) = LODWORD(set->rotation.elt[2][2]);
  v2 = *(_OWORD *)&set->rotation.elt[0][0];
  *(_OWORD *)((char *)this + 248) = *(_OWORD *)&set->rotation.elt[1][1];
  *(_OWORD *)((char *)this + 232) = v2;
  *(G3D::Vector3 *)((char *)this + 268) = set->translation;
}


// Address: 0x1b96cd0 | Name: _ZN3RBX13RenderingTest9setCFrameERKN3G3D15CoordinateFrameE
void __fastcall RBX::RenderingTest::setCFrame(RBX::RenderingTest *this, const RBX::CoordinateFrame *frame)
{
  __int128 v2; // xmm0

  *((_DWORD *)this + 99) = LODWORD(frame->rotation.elt[2][2]);
  v2 = *(_OWORD *)&frame->rotation.elt[0][0];
  *(_OWORD *)((char *)this + 380) = *(_OWORD *)&frame->rotation.elt[1][1];
  *(_OWORD *)((char *)this + 364) = v2;
  *(G3D::Vector3 *)((char *)this + 400) = frame->translation;
}


// Address: 0x1c35810 | Name: _ZN3RBX9VRService16resetUserCFramesEv
void __fastcall RBX::VRService::resetUserCFrames(RBX::VRService *this)
{
  *(_OWORD *)((char *)this + 180) = 0x3F800000u;
  *(_OWORD *)((char *)this + 196) = 0x3F800000u;
  *((_DWORD *)this + 53) = 1065353216;
  _mm_storel_ps((double *)this + 27, (__m128)0LL);
  *((_OWORD *)this + 14) = *(_OWORD *)&up.x;
  *((_OWORD *)this + 15) = *(_OWORD *)&up.x;
  *((_QWORD *)this + 32) = 0x3F80000000000000LL;
  _mm_storel_ps((double *)this + 33, (__m128)0LL);
  *((_OWORD *)this + 17) = *(_OWORD *)&up.x;
  *((_OWORD *)this + 18) = *(_OWORD *)&up.x;
  *((_QWORD *)this + 38) = 0x3F80000000000000LL;
  _mm_storel_ps((double *)this + 39, (__m128)0LL);
  *((_DWORD *)this + 80) = 0;
}


// Address: 0x1c803f0 | Name: _ZN3RBX6Solver27ConstraintAlign2AxesVirtual23readVirtualObjectBCacheERN3G3D15CoordinateFrameERNS0_27SolverBodyDynamicPropertiesE
void __fastcall RBX::Solver::ConstraintAlign2AxesVirtual::readVirtualObjectBCache(
        RBX::Solver::ConstraintAlign2AxesVirtual *this,
        RBX::CoordinateFrame *_cf,
        RBX::Solver::SolverBodyDynamicProperties *_body)
{
  __int128 v3; // xmm0

  _cf->rotation.elt[2][2] = this->cB.rotation.elt[2][2];
  v3 = *(_OWORD *)&this->cB.rotation.elt[0][0];
  *(_OWORD *)&_cf->rotation.elt[1][1] = *(_OWORD *)&this->cB.rotation.elt[1][1];
  *(_OWORD *)&_cf->rotation.elt[0][0] = v3;
  _cf->translation = this->cB.translation;
  _body->angularVelocity = this->angularVelocityB;
  _body->integratedAngularVelocity = this->angularVelocityB;
}


// Address: 0x1c80500 | Name: _ZN3RBX6Solver26ConstraintPerp2AxesVirtual23readVirtualObjectBCacheERN3G3D15CoordinateFrameERNS0_27SolverBodyDynamicPropertiesE
void __fastcall RBX::Solver::ConstraintPerp2AxesVirtual::readVirtualObjectBCache(
        RBX::Solver::ConstraintPerp2AxesVirtual *this,
        RBX::CoordinateFrame *_cf,
        RBX::Solver::SolverBodyDynamicProperties *_body)
{
  __int128 v3; // xmm0

  _cf->rotation.elt[2][2] = this->cB.rotation.elt[2][2];
  v3 = *(_OWORD *)&this->cB.rotation.elt[0][0];
  *(_OWORD *)&_cf->rotation.elt[1][1] = *(_OWORD *)&this->cB.rotation.elt[1][1];
  *(_OWORD *)&_cf->rotation.elt[0][0] = v3;
  _cf->translation = this->cB.translation;
  _body->angularVelocity = this->angularVelocityB;
  _body->integratedAngularVelocity = this->angularVelocityB;
}


// Address: 0x1e34d30 | Name: _ZNK3RBX21SmoothClusterGeometry21getSurfaceCoordInBodyEm
RBX::CoordinateFrame *__fastcall RBX::SmoothClusterGeometry::getSurfaceCoordInBody(
        RBX::CoordinateFrame *__return_ptr retstr,
        const RBX::SmoothClusterGeometry *this,
        const size_t surfaceId)
{
  *(_OWORD *)&retstr->rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&retstr->rotation.elt[1][1] = 0x3F800000u;
  retstr->rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&retstr->translation.x, (__m128)0LL);
  retstr->translation.z = 0.0;
  return retstr;
}


// Address: 0x1f9ebd0 | Name: _ZN3RBX8Graphics11AdornRender22setObjectToWorldMatrixERKN3G3D15CoordinateFrameE
void __fastcall RBX::Graphics::AdornRender::setObjectToWorldMatrix(
        RBX::Graphics::AdornRender *this,
        const RBX::CoordinateFrame *c)
{
  __int128 v2; // xmm0

  *((_DWORD *)this + 41) = LODWORD(c->rotation.elt[2][2]);
  v2 = *(_OWORD *)&c->rotation.elt[0][0];
  *(_OWORD *)((char *)this + 148) = *(_OWORD *)&c->rotation.elt[1][1];
  *(_OWORD *)((char *)this + 132) = v2;
  *((G3D::Vector3 *)this + 14) = c->translation;
}


