// Address: 0x140fc10 | Name: _Z16Class_getNamePtrPN3RBX14AttachmentToolE
const RBX::Name *__fastcall Class_getNamePtr(RBX::AttachmentTool *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A1F420;
  if ( !qword_2A1F420 )
  {
    result = RBX::Name::declare("attachmentTool");
    qword_2A1F420 = result;
  }
  return result;
}


// Address: 0x140fc40 | Name: _ZNK3RBX14AttachmentTool7getNameEv
const RBX::Name *__fastcall RBX::AttachmentTool::getName(const RBX::AttachmentTool *this)
{
  const RBX::Name *result; // rax

  result = qword_2A1F420;
  if ( !qword_2A1F420 )
  {
    result = RBX::Name::declare("attachmentTool");
    qword_2A1F420 = result;
  }
  return result;
}


// Address: 0x140fc70 | Name: _Z16Class_getNamePtrPN3RBX21AttachmentDraggerToolE
const RBX::Name *__fastcall Class_getNamePtr(RBX::AttachmentDraggerTool *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A1F428;
  if ( !qword_2A1F428 )
  {
    result = RBX::Name::declare("attachmentDraggerTool");
    qword_2A1F428 = result;
  }
  return result;
}


// Address: 0x140fca0 | Name: _ZNK3RBX21AttachmentDraggerTool7getNameEv
const RBX::Name *__fastcall RBX::AttachmentDraggerTool::getName(const RBX::AttachmentDraggerTool *this)
{
  const RBX::Name *result; // rax

  result = qword_2A1F428;
  if ( !qword_2A1F428 )
  {
    result = RBX::Name::declare("attachmentDraggerTool");
    qword_2A1F428 = result;
  }
  return result;
}


// Address: 0x140fcd0 | Name: _ZN3RBX14AttachmentToolC2EPNS_9WorkspaceE
void __fastcall RBX::AttachmentTool::AttachmentTool(RBX::AttachmentTool *this, RBX::Workspace *workspace)
{
  RBX::MouseCommand::MouseCommand(this, workspace);
  this->_vptr$Selectable = (int (**)(void))&off_28B4B60;
  *(_OWORD *)&this->hitLocationInObjectSpace.z = 0;
  *(_OWORD *)&this->mode = 0;
  this->constraint = 0;
  this->firstAttachment = 0;
  this->hoveredAttachment = 0;
  this->parentPart = 0;
  if ( byte_2A349E8 )
    FLog::FastLog(byte_2A349E8, "Attachment Tool created: %p", this);
}


// Address: 0x140fe30 | Name: _ZN3RBX14AttachmentToolC2EPNS_9WorkspaceEPNS_11Constraints10ConstraintE
void __fastcall RBX::AttachmentTool::AttachmentTool(
        RBX::AttachmentTool *this,
        RBX::Workspace *workspace,
        RBX::Constraints::Constraint *constraint)
{
  RBX::MouseCommand::MouseCommand(this, workspace);
  this->_vptr$Selectable = (int (**)(void))&off_28B4B60;
  this->mode = RBX::AttachmentTool::Mode::Mode_CreateFirstAttachmentForConstraint;
  *(_OWORD *)&this->hitLocationInObjectSpace.x = 0;
  *(_QWORD *)&this->normalAtHitLocationInObjectSpace.y = 0;
  this->firstAttachment = 0;
  this->hoveredAttachment = 0;
  this->parentPart = 0;
  RBX::shared_from<RBX::Constraints::Constraint>(&this->constraint.px, constraint);
  if ( byte_2A349E8 )
    FLog::FastLog(byte_2A349E8, "Attachment Tool created: %p", this);
}


// Address: 0x140ffa0 | Name: _ZN3RBX14AttachmentToolC2EPNS_9WorkspaceEPNS_11Constraints10ConstraintEPNS_10AttachmentE
void __fastcall RBX::AttachmentTool::AttachmentTool(
        RBX::AttachmentTool *this,
        RBX::Workspace *workspace,
        RBX::Constraints::Constraint *constraint,
        RBX::Attachment *attachment0)
{
  RBX::MouseCommand::MouseCommand(this, workspace);
  this->_vptr$Selectable = (int (**)(void))&off_28B4B60;
  this->mode = RBX::AttachmentTool::Mode::Mode_CreateSecondAttachmentForConstraint;
  *(_OWORD *)&this->hitLocationInObjectSpace.x = 0;
  *(_QWORD *)&this->normalAtHitLocationInObjectSpace.y = 0;
  this->hoveredAttachment = 0;
  this->parentPart = 0;
  RBX::shared_from<RBX::Attachment>(&this->firstAttachment.px, attachment0);
  RBX::shared_from<RBX::Constraints::Constraint>(&this->constraint.px, constraint);
  if ( byte_2A349E8 )
    FLog::FastLog(byte_2A349E8, "Attachment Tool created: %p", this);
}


// Address: 0x1410120 | Name: _ZN3RBX14AttachmentToolC2EPNS_9WorkspaceEPNS_10AttachmentE
void __fastcall RBX::AttachmentTool::AttachmentTool(
        RBX::AttachmentTool *this,
        RBX::Workspace *workspace,
        RBX::Attachment *attachment0)
{
  RBX::MouseCommand::MouseCommand(this, workspace);
  this->_vptr$Selectable = (int (**)(void))&off_28B4B60;
  *(_OWORD *)&this->hitLocationInObjectSpace.z = 0;
  *(_OWORD *)&this->mode = 0;
  this->hoveredAttachment = 0;
  this->parentPart = 0;
  RBX::shared_from<RBX::Attachment>(&this->firstAttachment.px, attachment0);
  this->constraint = 0;
  if ( byte_2A349E8 )
    FLog::FastLog(byte_2A349E8, "Attachment Tool created: %p", this);
}


// Address: 0x1410290 | Name: _ZN3RBX14AttachmentToolD2Ev
void __fastcall RBX::AttachmentTool::~AttachmentTool(RBX::AttachmentTool *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v2; // rbx
  boost::detail::sp_counted_base *v3; // rbx
  boost::detail::sp_counted_base *v4; // rbx

  this->_vptr$Selectable = (int (**)(void))&off_28B4B60;
  if ( byte_2A349E8 )
    FLog::FastLog(byte_2A349E8, "Attachment Tool destroyed: %p", this);
  pi = this->constraint.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v2 = this->firstAttachment.pn.pi_;
  if ( v2 )
  {
    if ( !_InterlockedSub(&v2->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 2))(v2);
      if ( !_InterlockedSub(&v2->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 3))(v2);
    }
  }
  v3 = this->hoveredAttachment.pn.pi_;
  if ( v3 )
  {
    if ( !_InterlockedSub(&v3->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 2))(v3);
      if ( !_InterlockedSub(&v3->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 3))(v3);
    }
  }
  v4 = this->parentPart.pn.pi_;
  if ( v4 )
  {
    if ( !_InterlockedSub(&v4->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 2))(v4);
      if ( !_InterlockedSub(&v4->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 3))(v4);
    }
  }
  RBX::MouseCommand::~MouseCommand(this);
}


// Address: 0x14103f0 | Name: _ZN3RBX14AttachmentToolD0Ev
void __fastcall RBX::AttachmentTool::~AttachmentTool(RBX::AttachmentTool *this)
{
  RBX::AttachmentTool::~AttachmentTool(this);
  operator delete(this);
}


// Address: 0x1410410 | Name: _ZNK3RBX14AttachmentTool16getSnappedCoordsERN3G3D7Vector3ES3_
void __fastcall RBX::AttachmentTool::getSnappedCoords(
        const RBX::AttachmentTool *this,
        RBX::Vector3 *location,
        RBX::Vector3 *normal)
{
  boost::shared_ptr<RBX::PartInstance>::element_type *px; // rdi
  RBX::Primitive *v6; // rbx
  __int64 v7; // r13
  __m128 x_low; // xmm0
  __int64 v9; // r15
  float v10; // xmm0_4
  __m128 v11; // xmm2
  __m128 v12; // xmm1
  __m128 v13; // xmm3
  __m128 v14; // xmm1
  float v15; // xmm0_4
  __m128 y_low; // xmm1
  __m128 v17; // xmm0
  __m128 v18; // xmm2
  __m128 v19; // xmm0
  float v20; // xmm1_4
  __m128 v21; // xmm0
  float v22; // xmm1_4
  __m128 v23; // xmm2
  float v24; // xmm5_4
  __m128 v25; // xmm1
  __m128 v26; // xmm2
  __m128 v27; // xmm1
  __m128 v28; // xmm0
  __m128 v29; // xmm0
  __m128 v30; // xmm0
  float v31; // xmm3_4
  __m128 v32; // xmm0
  __m128 v33; // xmm1
  __m128 v34; // xmm3
  float v35; // xmm1_4
  unsigned __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rbx
  int v39; // eax
  __int64 v40; // r13
  __int64 v41; // rbx
  __m128 v42; // xmm0
  __m128 v43; // xmm1
  __m128 z_low; // xmm7
  __m128 v45; // xmm4
  __m128 v46; // xmm1
  __m128 v47; // xmm0
  __m128 v48; // xmm2
  __m128 v49; // xmm1
  __m128 v50; // xmm1
  __m128 v51; // xmm0
  __m128i v52; // xmm5
  __m128 v53; // rt1
  __m128 v54; // xmm0
  __m128 v55; // xmm0
  __m128 v56; // xmm2
  __m128 v57; // xmm1
  float v58; // xmm5_4
  __m128 v59; // xmm1
  __m128 v60; // xmm1
  __m128 v61; // xmm0
  G3D::Vector3 y; // [rsp+0h] [rbp-128h] BYREF
  __m128 v63; // [rsp+10h] [rbp-118h]
  __m128 v64; // [rsp+20h] [rbp-108h]
  __m128 v65; // [rsp+30h] [rbp-F8h]
  __m128 v66; // [rsp+40h] [rbp-E8h]
  RBX::Matrix3 v67; // [rsp+50h] [rbp-D8h] BYREF
  float DraggerGridSize; // [rsp+78h] [rbp-B0h]
  float v69; // [rsp+7Ch] [rbp-ACh]
  unsigned int cosx; // [rsp+80h] [rbp-A8h] BYREF
  unsigned int sinx; // [rsp+84h] [rbp-A4h] BYREF
  float v72; // [rsp+88h] [rbp-A0h] BYREF
  unsigned int v73; // [rsp+8Ch] [rbp-9Ch] BYREF
  float v74; // [rsp+90h] [rbp-98h] BYREF
  unsigned int v75; // [rsp+94h] [rbp-94h] BYREF
  float v76; // [rsp+98h] [rbp-90h] BYREF
  float v77; // [rsp+9Ch] [rbp-8Ch] BYREF
  __m128 v78; // [rsp+A0h] [rbp-88h]
  __m128 v79; // [rsp+B0h] [rbp-78h]
  __m128 v80; // [rsp+C0h] [rbp-68h]
  __m128 v81; // [rsp+D0h] [rbp-58h]
  __m128i v82; // [rsp+E0h] [rbp-48h] BYREF
  __m128 v83; // [rsp+F0h] [rbp-38h]
  RBX::Vector3 v84; // 0:kr10_12.12
  RBX::Vector3 Centroid; // 0:kr24_12.12

  px = this->parentPart.px;
  if ( px )
  {
    v6 = px->primitive.px;
    v7 = *((_QWORD *)v6 + 18);
    y = this->hitLocationInObjectSpace;
    x_low = (__m128)LODWORD(this->normalAtHitLocationInObjectSpace.x);
    v64 = x_low;
    v9 = *(_QWORD *)&this->normalAtHitLocationInObjectSpace.y;
    switch ( (*((unsigned int (__fastcall **)(boost::shared_ptr<RBX::PartInstance>::element_type *))px->_vptr$EventSource
              + 42))(px) )
    {
      case 0u:
        v65.m128_i32[0] = atan2f(y.x, y.z);
        v78.m128_i32[0] = atan2f(fsqrt((float)(y.x * y.x) + (float)(y.z * y.z)), y.y);
        v10 = fmaxf(RBX::DragUtilities::getRotateIncrement() * 0.017453292, 0.00000011920929);
        v11.m128_f32[0] = v65.m128_f32[0] / v10;
        v12 = _mm_cmple_ss((__m128)0LL, v11);
        v65.m128_f32[0] = (float)(int)(float)(COERCE_FLOAT(
                                                _mm_andnot_ps(v12, (__m128)0xBF000000).m128_u32[0]
                                              | v12.m128_i32[0] & 0x3F000000)
                                            + (float)(v65.m128_f32[0] / v10))
                        * v10;
        v13.m128_f32[0] = v78.m128_f32[0] / v10;
        v14 = _mm_cmple_ss((__m128)0LL, v13);
        v15 = v10
            * (float)(int)(float)(COERCE_FLOAT(_mm_andnot_ps(v14, (__m128)0xBF000000).m128_u32[0] | v14.m128_i32[0] & 0x3F000000)
                                + (float)(v78.m128_f32[0] / v10));
        y_low = (__m128)LODWORD(y.y);
        y_low.m128_f32[0] = fsqrt(
                              (float)((float)(y_low.m128_f32[0] * y_low.m128_f32[0]) + (float)(y.x * y.x))
                            + (float)(y.z * y.z));
        sincosf(v15, (float *)&sinx, (float *)&cosx);
        v63 = (__m128)cosx;
        v66 = (__m128)sinx;
        sincosf(v65.m128_f32[0], (float *)&v73, &v72);
        v17 = _mm_mul_ps(
                _mm_shuffle_ps(y_low, y_low, 224),
                _mm_add_ps(
                  _mm_shuffle_ps(_mm_shuffle_ps(v63, (__m128)0LL, 0), (__m128)0LL, 226),
                  _mm_mul_ps(_mm_shuffle_ps(v66, v66, 224), (__m128)v73)));
        v13.m128_f32[0] = (float)((float)(v66.m128_f32[0] * v72) + 0.0) * y_low.m128_f32[0];
        y_low.m128_f32[0] = _mm_shuffle_ps(v17, v17, 229).m128_f32[0];
        _mm_storel_ps((double *)&location->x, v17);
        LODWORD(location->z) = v13.m128_i32[0];
        v18 = (__m128)0x3F800000u;
        v18.m128_f32[0] = 1.0
                        / fsqrt(
                            (float)(v13.m128_f32[0] * v13.m128_f32[0])
                          + (float)((float)(y_low.m128_f32[0] * y_low.m128_f32[0])
                                  + (float)(v17.m128_f32[0] * v17.m128_f32[0])));
        _mm_storel_ps((double *)&normal->x, _mm_mul_ps(_mm_shuffle_ps(v18, v18, 224), v17));
        normal->z = v13.m128_f32[0] * v18.m128_f32[0];
        return;
      case 1u:
        x_low.m128_f32[0] = RBX::DragUtilities::getDraggerGridSize();
        v63 = x_low;
        v34 = (__m128)0x3F800000u;
        v34.m128_f32[0] = 1.0 / x_low.m128_f32[0];
        _mm_storel_ps((double *)&v67, _mm_mul_ps(_mm_shuffle_ps(v34, v34, 224), (__m128)*(unsigned __int64 *)&y.x));
        v67.elt[0][2] = (float)(1.0 / x_low.m128_f32[0]) * y.z;
        v84 = RBX::Math::iRoundVector3((const RBX::Vector3 *)&v67);
        x_low.m128_i32[0] = LODWORD(v84.x);
        x_low.m128_i32[1] = LODWORD(v84.y);
        v35 = v84.z * v63.m128_f32[0];
        _mm_storel_ps((double *)&v67, _mm_mul_ps(_mm_shuffle_ps(v63, v63, 224), x_low));
        v67.elt[0][2] = v35;
        v36 = (*(__int64 (__fastcall **)(__int64, G3D::Vector3 *))(*(_QWORD *)v7 + 64LL))(v7, &y);
        v67.elt[0][v36 % 3] = *(&y.x + v36 % 3);
        location->z = v67.elt[0][2];
        v37 = *(_QWORD *)&v67.elt[0][0];
        goto LABEL_8;
      case 2u:
        v19 = _mm_and_ps((__m128)xmmword_3E5B40, v64);
        if ( v19.m128_f32[0] >= 0.70710677 )
        {
          v53.m128_i32[0] = LODWORD(y.x);
          v54 = _mm_cmplt_ss((__m128)0LL, v53);
          v55 = _mm_or_ps(_mm_andnot_ps(v54, (__m128)0xBF000000), _mm_and_ps(v54, (__m128)0x3F000000u));
          y.x = v55.m128_f32[0] * *(float *)(*((_QWORD *)v6 + 18) + 8LL);
          *(G3D::Vector2 *)v55.m128_f32 = G3D::Vector3::yz(&y);
          v65 = v55;
          v63 = _mm_shuffle_ps(v55, v55, 229);
          v66.m128_i32[0] = atan2f(v55.m128_f32[0], v63.m128_f32[0]);
          v63.m128_i32[0] = fsqrt((float)(v63.m128_f32[0] * v63.m128_f32[0]) + (float)(v65.m128_f32[0] * v65.m128_f32[0]));
          v65.m128_f32[0] = RBX::DragUtilities::getRotateIncrement() * 0.017453292;
          v55.m128_f32[0] = RBX::DragUtilities::getDraggerGridSize();
          v56.m128_f32[0] = v66.m128_f32[0] / v65.m128_f32[0];
          v57 = _mm_cmple_ss((__m128)0LL, v56);
          v58 = v65.m128_f32[0]
              * (float)(int)(float)(COERCE_FLOAT(_mm_andnot_ps(v57, (__m128)0xBF000000).m128_u32[0] | v57.m128_i32[0] & 0x3F000000)
                                  + (float)(v66.m128_f32[0] / v65.m128_f32[0]));
          v56.m128_f32[0] = v63.m128_f32[0] / v55.m128_f32[0];
          v59 = _mm_cmple_ss((__m128)0LL, v56);
          v63.m128_f32[0] = (float)(int)(float)(COERCE_FLOAT(
                                                  _mm_andnot_ps(v59, (__m128)0xBF000000).m128_u32[0]
                                                | v59.m128_i32[0] & 0x3F000000)
                                              + (float)(v63.m128_f32[0] / v55.m128_f32[0]))
                          * v55.m128_f32[0];
          sincosf(v58, &v77, &v76);
          v55.m128_f32[0] = v77 * v63.m128_f32[0];
          v59.m128_f32[0] = v63.m128_f32[0] * v76;
          location->x = y.x;
          LODWORD(location->y) = v55.m128_i32[0];
          LODWORD(location->z) = v59.m128_i32[0];
          v60 = (__m128)0x3F800000u;
          v60.m128_f32[0] = 1.0 / fsqrt((float)(v64.m128_f32[0] * v64.m128_f32[0]) + 0.0);
          v61 = v64;
          v61.m128_f32[0] = v64.m128_f32[0] * v60.m128_f32[0];
          v60.m128_f32[0] = v60.m128_f32[0] * 0.0;
          _mm_storel_ps((double *)&normal->x, _mm_unpacklo_ps(v61, v60));
          LODWORD(normal->z) = v60.m128_i32[0];
        }
        else
        {
          *(G3D::Vector2 *)v19.m128_f32 = G3D::Vector3::yz(&y);
          _mm_storel_ps((double *)&v67, v19);
          G3D::Vector2::unitize((G3D::Vector2 *)&v67, 0.70710677);
          v20 = fminf(*(float *)(*((_QWORD *)v6 + 18) + 16LL), *(float *)(*((_QWORD *)v6 + 18) + 12LL)) * 0.5;
          v21 = (__m128)LODWORD(v67.elt[0][0]);
          v67.elt[0][0] = v67.elt[0][0] * v20;
          v67.elt[0][1] = v20 * v67.elt[0][1];
          *(_QWORD *)&y.y = *(_QWORD *)&v67.elt[0][0];
          v63.m128_i32[0] = atan2f(v67.elt[0][0], v67.elt[0][1]);
          v64.m128_f32[0] = RBX::DragUtilities::getRotateIncrement() * 0.017453292;
          v21.m128_f32[0] = RBX::DragUtilities::getDraggerGridSize();
          v22 = fmaxf(v64.m128_f32[0], 0.00000011920929);
          v23.m128_f32[0] = v63.m128_f32[0] / v22;
          v24 = v22;
          v25 = _mm_cmple_ss((__m128)0LL, v23);
          v64.m128_f32[0] = v24
                          * (float)(int)(float)(COERCE_FLOAT(
                                                  _mm_andnot_ps(v25, (__m128)0xBF000000).m128_u32[0]
                                                | v25.m128_i32[0] & 0x3F000000)
                                              + v23.m128_f32[0]);
          v25.m128_f32[0] = y.x / v21.m128_f32[0];
          v26 = _mm_cmple_ss((__m128)0LL, v25);
          v27 = 0;
          v27.m128_f32[0] = (float)(int)(float)(COERCE_FLOAT(
                                                  _mm_andnot_ps(v26, (__m128)0xBF000000).m128_u32[0]
                                                | v26.m128_i32[0] & 0x3F000000)
                                              + (float)(y.x / v21.m128_f32[0]))
                          * v21.m128_f32[0];
          v63 = v27;
          *(G3D::Vector2 *)v21.m128_f32 = G3D::Vector3::yz(&y);
          v27.m128_f32[0] = v21.m128_f32[0] * v21.m128_f32[0];
          v28 = _mm_shuffle_ps(v21, v21, 229);
          v28.m128_f32[0] = fsqrt((float)(v28.m128_f32[0] * v28.m128_f32[0]) + v27.m128_f32[0]);
          v66 = v28;
          sincosf(v64.m128_f32[0], (float *)&v75, &v74);
          v29 = 0;
          v29.m128_f32[0] = v63.m128_f32[0];
          v30 = _mm_add_ps(
                  v29,
                  _mm_mul_ps(
                    _mm_shuffle_ps(v66, v66, 224),
                    _mm_shuffle_ps(_mm_shuffle_ps((__m128)v75, (__m128)0LL, 0), (__m128)0LL, 226)));
          v31 = (float)(v66.m128_f32[0] * v74) + 0.0;
          _mm_storel_ps((double *)&location->x, v30);
          v32 = _mm_shuffle_ps(v30, v30, 229);
          location->z = v31;
          v26.m128_f32[0] = 1.0 / fsqrt((float)(v31 * v31) + (float)((float)(v32.m128_f32[0] * v32.m128_f32[0]) + 0.0));
          v33 = 0;
          v33.m128_f32[0] = 0.0 * v26.m128_f32[0];
          v32.m128_f32[0] = v32.m128_f32[0] * v26.m128_f32[0];
          _mm_storel_ps((double *)&normal->x, _mm_unpacklo_ps(v33, v32));
          normal->z = v26.m128_f32[0] * v31;
        }
        return;
      case 4u:
        v38 = *((_QWORD *)v6 + 18);
        v39 = (*(__int64 (__fastcall **)(__int64, G3D::Vector3 *))(*(_QWORD *)v7 + 64LL))(v7, &y);
        v40 = *(_QWORD *)(*(_QWORD *)(v38 + 40) + 48LL);
        v41 = 48LL * v39;
        Centroid = RBX::POLY::Face::getCentroid((const RBX::POLY::Face *)(v41 + v40));
        x_low.m128_i32[0] = LODWORD(Centroid.x);
        x_low.m128_i32[1] = LODWORD(Centroid.y);
        v66 = x_low;
        v63.m128_i32[0] = LODWORD(Centroid.z);
        RBX::Math::getWellFormedRotForZVector(&v67, (const RBX::Vector3 *)(v41 + v40 + 32));
        v81 = (__m128)*(unsigned __int64 *)&v67.elt[0][0];
        v80 = (__m128)*(unsigned __int64 *)&v67.elt[1][0];
        v78 = (__m128)LODWORD(v67.elt[0][2]);
        v83 = (__m128)LODWORD(v67.elt[1][2]);
        v82 = (__m128i)*(unsigned __int64 *)&v67.elt[2][0];
        v69 = v67.elt[2][2];
        v42 = (__m128)LODWORD(y.x);
        v43 = (__m128)LODWORD(y.y);
        v42.m128_f32[0] = y.x - v66.m128_f32[0];
        v43.m128_f32[0] = y.y - _mm_shuffle_ps(v66, v66, 229).m128_f32[0];
        z_low = (__m128)LODWORD(y.z);
        z_low.m128_f32[0] = y.z - v63.m128_f32[0];
        v45 = (__m128)LODWORD(v67.elt[1][2]);
        v45.m128_f32[0] = v67.elt[1][2] * v43.m128_f32[0];
        v46 = _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v43, v43, 224), (__m128)*(unsigned __int64 *)&v67.elt[1][0]),
                _mm_mul_ps(_mm_shuffle_ps(v42, v42, 224), (__m128)*(unsigned __int64 *)&v67.elt[0][0]));
        v47 = (__m128)LODWORD(v67.elt[2][2]);
        v79 = _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(z_low, z_low, 224), (__m128)*(unsigned __int64 *)&v67.elt[2][0]),
                v46);
        v45.m128_f32[0] = (float)(v45.m128_f32[0] + (float)(v67.elt[0][2] * (float)(y.x - v66.m128_f32[0])))
                        + (float)(v67.elt[2][2] * (float)(y.z - v63.m128_f32[0]));
        v65 = v45;
        DraggerGridSize = RBX::DragUtilities::getDraggerGridSize();
        v48 = (__m128)0x3F800000u;
        v48.m128_f32[0] = 1.0 / DraggerGridSize;
        v49 = _mm_mul_ps(_mm_shuffle_ps(v48, v48, 224), v79);
        v48.m128_f32[0] = (float)(1.0 / DraggerGridSize) * v65.m128_f32[0];
        _mm_storel_ps((double *)&v67, v49);
        LODWORD(v67.elt[0][2]) = v48.m128_i32[0];
        v47.m128_u64[0] = (unsigned __int64)RBX::Math::iRoundVector3((const RBX::Vector3 *)&v67);
        v50 = (__m128)LODWORD(DraggerGridSize);
        v50.m128_f32[0] = DraggerGridSize * v47.m128_f32[0];
        v51 = _mm_shuffle_ps(v47, v47, 229);
        v51.m128_f32[0] = v51.m128_f32[0] * DraggerGridSize;
        v52 = _mm_load_si128(&v82);
        v48.m128_f32[0] = (float)((float)((float)(*(float *)_mm_shuffle_epi32(v52, 229).m128i_i32 * v51.m128_f32[0])
                                        + (float)(v50.m128_f32[0] * *(float *)v52.m128i_i32))
                                + (float)(v69 * v65.m128_f32[0]))
                        + v63.m128_f32[0];
        _mm_storel_ps(
          (double *)&location->x,
          _mm_add_ps(
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v65, v65, 224), _mm_unpacklo_ps(v78, v83)),
              _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v51, v51, 224), _mm_shuffle_ps(_mm_shuffle_ps(v80, v81, 17), v81, 226)),
                _mm_mul_ps(_mm_shuffle_ps(v50, v50, 224), _mm_unpacklo_ps(v81, v80)))),
            v66));
        LODWORD(location->z) = v48.m128_i32[0];
        goto LABEL_10;
      default:
        location->z = y.z;
        v37 = *(_QWORD *)&y.x;
LABEL_8:
        *(_QWORD *)&location->x = v37;
LABEL_10:
        LODWORD(normal->x) = v64.m128_i32[0];
        *(_QWORD *)&normal->y = v9;
        break;
    }
  }
}


// Address: 0x1410d10 | Name: _ZN3RBX14AttachmentTool12onMouseHoverERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::AttachmentTool::onMouseHover(
        RBX::AttachmentTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::Attachment> v3; // xmm0
  boost::detail::sp_counted_base *v4; // rbx
  RBX::Workspace *workspace; // rax
  RBX::ICameraOwner *v6; // rdx
  float v7; // xmm0_4
  RBX::Primitive *px; // r15
  __int64 v9; // rbx
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  float *v11; // rax
  boost::shared_ptr<RBX::PartInstance> v12; // xmm0
  boost::detail::sp_counted_base *v13; // rbx
  volatile signed __int32 *v14; // rbx
  const RBX::CoordinateFrame *v15; // rax
  float *v16; // rax
  float v17; // xmm1_4
  float v18; // xmm0_4
  float v19; // xmm4_4
  boost::shared_ptr<RBX::PartInstance> v20; // xmm0
  boost::detail::sp_counted_base *v21; // rbx
  RBX::Constraints::WidgetManager *ConstraintWidgetManager; // rax
  RBX::Attachment *v23; // r12
  __int64 v24; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::detail::sp_counted_base *v26; // r15
  boost::shared_ptr<RBX::Attachment> v27; // xmm0
  boost::detail::sp_counted_base *v28; // rbx
  volatile signed __int32 *v29; // rbx
  __int64 v30; // r14
  __int64 v31; // rbx
  __int64 v32; // r15
  void *v33; // rdi
  float v34; // [rsp+8h] [rbp-C0h]
  float v35; // [rsp+8h] [rbp-C0h]
  float x; // [rsp+Ch] [rbp-BCh]
  float z; // [rsp+10h] [rbp-B8h]
  float y; // [rsp+14h] [rbp-B4h]
  float v39; // [rsp+18h] [rbp-B0h]
  float v40; // [rsp+1Ch] [rbp-ACh]
  RBX::Vector3 v41[2]; // [rsp+20h] [rbp-A8h] BYREF
  __int128 v42; // [rsp+38h] [rbp-90h]
  void *ptr[2]; // [rsp+48h] [rbp-80h]
  __int64 v44; // [rsp+58h] [rbp-70h]
  RBX::RbxRay v45; // [rsp+60h] [rbp-68h] BYREF
  RBX::RbxRay r; // [rsp+80h] [rbp-48h] BYREF
  RBX::PartInstance *v47; // [rsp+98h] [rbp-30h]

  pi = this->parentPart.pn.pi_;
  v3 = 0;
  this->parentPart = 0;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      v3 = 0;
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))pi->_vptr$sp_counted_base + 3))(pi, 0.0);
        v3 = 0;
      }
    }
  }
  v4 = this->hoveredAttachment.pn.pi_;
  this->hoveredAttachment = v3;
  if ( v4 )
  {
    if ( !_InterlockedSub(&v4->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 2))(v4);
      if ( !_InterlockedSub(&v4->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 3))(v4);
    }
  }
  workspace = this->workspace;
  v6 = (RBX::ICameraOwner *)((char *)workspace + 344);
  if ( !workspace )
    v6 = 0;
  RBX::MouseCommand::getUnitMouseRay(&r, inputObject, v6);
  RBX::MouseCommand::getSurface(this->workspace, inputObject, 0);
  v7 = INFINITY;
  if ( !v47 )
    goto LABEL_33;
  px = v47->primitive.px;
  v9 = *((_QWORD *)px + 18);
  if ( stru_2AAF2D0.value )
  {
    memset(v41, 0, sizeof(v41));
    CoordinateFrame = RBX::Primitive::getCoordinateFrame(px);
    G3D::CoordinateFrame::toObjectSpace(&v45, CoordinateFrame, &r);
    if ( !(*(unsigned __int8 (__fastcall **)(__int64, RBX::RbxRay *, RBX::Vector3 *))(*(_QWORD *)v9 + 216LL))(
            v9,
            &v45,
            v41) )
    {
      v7 = INFINITY;
      goto LABEL_33;
    }
    this->normalAtHitLocationInObjectSpace = v41[1];
    v11 = (float *)RBX::Primitive::getCoordinateFrame(px);
    v40 = (float)((float)(v11[2] * v41[0].z) + (float)((float)(v11[1] * v41[0].y) + (float)(*v11 * v41[0].x))) + v11[9];
    v39 = (float)((float)(v11[5] * v41[0].z) + (float)((float)(v11[4] * v41[0].y) + (float)(v11[3] * v41[0].x)))
        + v11[10];
    v34 = (float)((float)(v41[0].z * v11[8]) + (float)((float)(v41[0].y * v11[7]) + (float)(v41[0].x * v11[6])))
        + v11[11];
    x = r.m_origin.x;
    y = r.m_origin.y;
    z = r.m_origin.z;
    RBX::shared_from<RBX::PartInstance>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&v45, v47);
    v12 = *(boost::shared_ptr<RBX::PartInstance> *)&v45.m_origin.x;
    *(_OWORD *)&v45.m_origin.x = 0;
    v13 = this->parentPart.pn.pi_;
    this->parentPart = v12;
    if ( v13 )
    {
      if ( !_InterlockedSub(&v13->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
        if ( !_InterlockedSub(&v13->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
      }
    }
    v14 = *(volatile signed __int32 **)&v45.m_origin.z;
    if ( !*(_QWORD *)&v45.m_origin.z
      || _InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v45.m_origin.z + 8LL), 1u)
      || ((*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14), _InterlockedSub(v14 + 3, 1u)) )
    {
LABEL_31:
      v7 = fsqrt(
             (float)((float)(z - v34) * (float)(z - v34))
           + (float)((float)((float)(y - v39) * (float)(y - v39)) + (float)((float)(x - v40) * (float)(x - v40))));
LABEL_33:
      v35 = v7;
      goto LABEL_34;
    }
LABEL_30:
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
    goto LABEL_31;
  }
  v35 = INFINITY;
  v15 = RBX::Primitive::getCoordinateFrame(px);
  G3D::CoordinateFrame::toObjectSpace(&v45, v15, &r);
  memset(v41, 0, sizeof(v41));
  if ( (*(unsigned __int8 (__fastcall **)(__int64, RBX::RbxRay *, RBX::Vector3 *))(*(_QWORD *)v9 + 216LL))(
         v9,
         &v45,
         v41) )
  {
    *(_BYTE (*)[24])&this->hitLocationInObjectSpace.x = *(_BYTE (*)[24])&v41[0].x;
    v16 = (float *)RBX::Primitive::getCoordinateFrame(px);
    v17 = this->hitLocationInObjectSpace.x;
    v18 = this->hitLocationInObjectSpace.y;
    v19 = this->hitLocationInObjectSpace.z;
    v40 = (float)((float)(v16[2] * v19) + (float)((float)(v16[1] * v18) + (float)(*v16 * v17))) + v16[9];
    v39 = (float)((float)(v16[5] * v19) + (float)((float)(v16[4] * v18) + (float)(v16[3] * v17))) + v16[10];
    v34 = (float)((float)(v19 * v16[8]) + (float)((float)(v18 * v16[7]) + (float)(v17 * v16[6]))) + v16[11];
    x = r.m_origin.x;
    y = r.m_origin.y;
    z = r.m_origin.z;
    RBX::shared_from<RBX::PartInstance>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)v41, v47);
    v20 = *(boost::shared_ptr<RBX::PartInstance> *)&v41[0].x;
    *(_OWORD *)&v41[0].x = 0;
    v21 = this->parentPart.pn.pi_;
    this->parentPart = v20;
    if ( v21 )
    {
      if ( !_InterlockedSub(&v21->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 2))(v21);
        if ( !_InterlockedSub(&v21->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 3))(v21);
      }
    }
    v14 = *(volatile signed __int32 **)&v41[0].z;
    if ( !*(_QWORD *)&v41[0].z )
      goto LABEL_31;
    if ( _InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v41[0].z + 8LL), 1u) )
      goto LABEL_31;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
    if ( _InterlockedSub(v14 + 3, 1u) )
      goto LABEL_31;
    goto LABEL_30;
  }
LABEL_34:
  v41[0].x = INFINITY;
  LOWORD(v41[0].y) = 0;
  *(_OWORD *)ptr = 0;
  v42 = 0;
  *(_OWORD *)&v41[0].z = 0;
  v44 = 0;
  ConstraintWidgetManager = RBX::Workspace::getConstraintWidgetManager(this->workspace);
  RBX::Constraints::WidgetManager::rayCast(ConstraintWidgetManager, (RBX::Constraints::WidgetRayCastResult *)v41, &r, 1);
  v23 = *(RBX::Attachment **)&v41[0].z;
  if ( *(_QWORD *)&v41[0].z )
  {
    v24 = *(_QWORD *)(*(_QWORD *)&v41[0].z + 24LL);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v24 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
      && (v35 > v41[0].x || LOBYTE(v41[0].y)) )
    {
      v26 = this->parentPart.pn.pi_;
      this->parentPart = 0;
      if ( v26 )
      {
        if ( !_InterlockedSub(&v26->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v26->_vptr$sp_counted_base + 2))(v26);
          if ( !_InterlockedSub(&v26->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v26->_vptr$sp_counted_base + 3))(v26);
        }
      }
      RBX::shared_from<RBX::Attachment>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&v45, v23);
      v27 = *(boost::shared_ptr<RBX::Attachment> *)&v45.m_origin.x;
      *(_OWORD *)&v45.m_origin.x = 0;
      v28 = this->hoveredAttachment.pn.pi_;
      this->hoveredAttachment = v27;
      if ( v28 )
      {
        if ( !_InterlockedSub(&v28->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 2))(v28);
          if ( !_InterlockedSub(&v28->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 3))(v28);
        }
      }
      v29 = *(volatile signed __int32 **)&v45.m_origin.z;
      if ( *(_QWORD *)&v45.m_origin.z )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v45.m_origin.z + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 16LL))(v29);
          if ( !_InterlockedSub(v29 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
        }
      }
    }
  }
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  v30 = *(_QWORD *)&v41[1].y;
  if ( *(_QWORD *)&v41[1].y )
  {
    v31 = v42;
    if ( (_QWORD)v42 == *(_QWORD *)&v41[1].y )
    {
      v33 = *(void **)&v41[1].y;
    }
    else
    {
      do
      {
        if ( (*(_BYTE *)(v31 - 24) & 1) != 0 )
          operator delete(*(void **)(v31 - 8));
        v32 = v31 - 104;
        if ( (*(_BYTE *)(v31 - 48) & 1) != 0 )
          operator delete(*(void **)(v31 - 32));
        v31 -= 104;
      }
      while ( v30 != v32 );
      v33 = *(void **)&v41[1].y;
    }
    *(_QWORD *)&v42 = v30;
    operator delete(v33);
  }
}


// Address: 0x1411470 | Name: _ZN3RBX14AttachmentTool11onMouseDownERKN5boost10shared_ptrINS_11InputObjectEEE
_OWORD *__fastcall RBX::AttachmentTool::onMouseDown(
        _OWORD *a1,
        RBX::AttachmentTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  boost::shared_ptr<RBX::Attachment>::element_type *px; // rdi
  RBX::Workspace *workspace; // rbx
  RBX::Workspace *i; // rax
  __int64 v9; // rbp
  boost::shared_ptr<RBX::Instance>::element_type *v10; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  bool isAddToSelectionKeyDown; // al
  boost::shared_ptr<RBX::Attachment>::element_type *v13; // rsi
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v14; // rax
  int (**v15)(void); // rbx
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v16; // rbp
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v17; // rbp
  volatile signed __int32 *v18; // r13
  boost::shared_ptr<RBX::Attachment>::element_type *v19; // rsi
  __int128 v20; // [rsp+0h] [rbp-48h] BYREF
  RBX::Attachment *args; // [rsp+10h] [rbp-38h] BYREF

  (*((void (__fastcall **)(RBX::AttachmentTool *, const boost::shared_ptr<RBX::InputObject> *))this->_vptr$Selectable
   + 12))(
    this,
    inputObject);
  px = this->hoveredAttachment.px;
  if ( px
    && RBX::Workspace::getConstWorkspaceIfInWorkspaceNotWorldRoot(px)
    && this->mode == RBX::AttachmentTool::Mode::Mode_CreateAttachment )
  {
    workspace = this->workspace;
    if ( workspace )
    {
      for ( i = (RBX::Workspace *)*((_QWORD *)workspace + 11); i; i = (RBX::Workspace *)*((_QWORD *)i + 11) )
        workspace = i;
      v9 = *((_QWORD *)workspace + 3);
      v10 = 0;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v9 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        v10 = RBX::ServiceProvider::refByClass<RBX::Selection>(workspace)->px;
    }
    else
    {
      v10 = 0;
    }
    isAddToSelectionKeyDown = RBX::AttachmentTool::isAddToSelectionKeyDown(this->workspace);
    v13 = this->hoveredAttachment.px;
    if ( isAddToSelectionKeyDown )
    {
      v14 = v10[1].weak_this_.px;
      v15 = v14->_vptr$EventSource;
      v16 = v14->weak_this_.px;
      RBX::shared_from<RBX::Instance const>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&v20, v13);
      if ( v15 != (int (**)(void))v16 )
      {
        while ( *v15 != (int (*)(void))v20 )
        {
          v15 += 2;
          if ( v16 == (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)v15 )
          {
            v15 = (int (**)(void))v16;
            break;
          }
        }
      }
      v17 = v10[1].weak_this_.px->weak_this_.px;
      v18 = (volatile signed __int32 *)*((_QWORD *)&v20 + 1);
      if ( *((_QWORD *)&v20 + 1) )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v20 + 1) + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
          if ( !_InterlockedSub(v18 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
        }
      }
      v19 = this->hoveredAttachment.px;
      if ( v15 == (int (**)(void))v17 )
        RBX::Selection::addToSelection((RBX::Selection *)v10, v19);
      else
        RBX::Selection::removeFromSelection((RBX::Selection *)v10, v19);
    }
    else
    {
      RBX::Selection::setSelection((RBX::Selection *)v10, v13);
    }
    args = this->hoveredAttachment.px;
    RBX::Creatable<RBX::MouseCommand>::create<RBX::AttachmentDraggerTool,RBX::Workspace *&,RBX::Attachment *>(
      &this->workspace,
      &args);
  }
  else
  {
    RBX::shared_from<RBX::AttachmentTool>(this);
  }
  *a1 = v20;
  return a1;
}


// Address: 0x1411620 | Name: _ZN3RBX14AttachmentTool23isAddToSelectionKeyDownEPNS_9WorkspaceE
bool __fastcall RBX::AttachmentTool::isAddToSelectionKeyDown(RBX::Workspace *workspace)
{
  RBX::Workspace *v1; // rbx
  RBX::Workspace *i; // rax
  __int64 v3; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::UserInputService **v5; // rax
  RBX::UserInputService *v6; // r14
  bool v7; // bl

  if ( !workspace )
    return 0;
  v1 = workspace;
  for ( i = (RBX::Workspace *)*((_QWORD *)workspace + 11); i; i = (RBX::Workspace *)*((_QWORD *)i + 11) )
    v1 = i;
  v3 = *((_QWORD *)v1 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    return 0;
  v5 = (RBX::UserInputService **)RBX::ServiceProvider::refByClass<RBX::UserInputService>(v1);
  v6 = *v5;
  if ( !*v5 )
    return 0;
  v7 = 1;
  if ( !RBX::UserInputService::isKeyDown(*v5, RBX::KeyCode::SDLK_LSHIFT)
    && !RBX::UserInputService::isKeyDown(v6, RBX::KeyCode::SDLK_RSHIFT)
    && !RBX::UserInputService::isKeyDown(v6, RBX::KeyCode::SDLK_LCTRL)
    && !RBX::UserInputService::isKeyDown(v6, RBX::KeyCode::SDLK_RCTRL) )
  {
    return 0;
  }
  return v7;
}


// Address: 0x14116e0 | Name: _ZN3RBX14AttachmentTool9onMouseUpERKN5boost10shared_ptrINS_11InputObjectEEE
_OWORD *__fastcall RBX::AttachmentTool::onMouseUp(
        _OWORD *a1,
        RBX::AttachmentTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  RBX::Workspace *workspace; // rbp
  RBX::Workspace *i; // rax
  __int64 v6; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  boost::shared_ptr<RBX::PartInstance>::element_type *v9; // rbx
  boost::detail::sp_counted_base *pi; // rbp
  boost::shared_ptr<RBX::Attachment>::element_type *v11; // rbp
  boost::detail::sp_counted_base *v12; // r12
  RBX::AttachmentTool::Mode mode; // ecx
  __int64 v14; // rax
  const char *v15; // rax
  boost::shared_ptr<RBX::Attachment>::element_type *v16; // rdi
  char v17; // r13
  RBX::Attachment ***v18; // rax
  RBX::Attachment **v19; // r14
  RBX::Attachment **v20; // rbx
  RBX::Attachment **v21; // rbx
  volatile signed __int32 *v22; // r13
  RBX::AttachmentTool::Mode v23; // eax
  boost::shared_ptr<RBX::Constraints::Constraint>::element_type *v24; // rdi
  bool v25; // al
  boost::shared_ptr<RBX::Constraints::Constraint>::element_type *v26; // rsi
  RBX::Attachment *v27; // rsi
  RBX::Constraints::Constraint *v28; // rdi
  bool isAddToSelectionKeyDown; // al
  boost::shared_ptr<RBX::Constraints::Constraint>::element_type *v30; // rsi
  __int128 v31; // xmm0
  __int64 v32; // rax
  const char *v33; // rax
  _OWORD *v34; // rbx
  __int64 v36; // rax
  const char *v37; // rax
  RBX::Workspace **args; // [rsp+0h] [rbp-78h]
  RBX::Selection *v39; // [rsp+8h] [rbp-70h]
  RBX::Attachment *attachment[2]; // [rsp+10h] [rbp-68h] BYREF
  void *ptr; // [rsp+20h] [rbp-58h]
  _OWORD *v42; // [rsp+30h] [rbp-48h]
  RBX::Attachment *v43; // [rsp+38h] [rbp-40h] BYREF
  RBX::Constraints::Constraint *v44; // [rsp+40h] [rbp-38h] BYREF

  v42 = a1;
  (*((void (__fastcall **)(RBX::AttachmentTool *, const boost::shared_ptr<RBX::InputObject> *))this->_vptr$Selectable
   + 12))(
    this,
    inputObject);
  workspace = this->workspace;
  if ( !workspace )
    goto LABEL_5;
  for ( i = (RBX::Workspace *)*((_QWORD *)workspace + 11); i; i = (RBX::Workspace *)*((_QWORD *)i + 11) )
    workspace = i;
  v6 = *((_QWORD *)workspace + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    px = RBX::ServiceProvider::refByClass<RBX::Selection>(workspace)->px;
  else
LABEL_5:
    px = 0;
  v39 = (RBX::Selection *)px;
  args = &this->workspace;
  v9 = this->parentPart.px;
  pi = this->parentPart.pn.pi_;
  if ( pi )
  {
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  if ( v9 )
  {
    RBX::Creatable<RBX::Instance>::create<RBX::Attachment>();
    v11 = attachment[0];
    v12 = (boost::detail::sp_counted_base *)attachment[1];
    RBX::AttachmentTool::placeAttachment(this, attachment[0], 0);
    mode = this->mode;
    if ( mode == RBX::AttachmentTool::Mode::Mode_CreateFirstAttachmentForConstraint )
    {
      HIDWORD(attachment[1]) = 0;
      ptr = 0;
      LOBYTE(attachment[0]) = 22;
      strcpy((char *)attachment + 1, "Attachment0");
      (*((void (__fastcall **)(boost::shared_ptr<RBX::Attachment>::element_type *, RBX::Attachment **))v11->_vptr$EventSource
       + 14))(
        v11,
        attachment);
      if ( ((__int64)attachment[0] & 1) != 0 )
        operator delete(ptr);
      mode = this->mode;
    }
    if ( mode == RBX::AttachmentTool::Mode::Mode_CreateSecondAttachmentForConstraint )
    {
      HIDWORD(attachment[1]) = 0;
      ptr = 0;
      LOBYTE(attachment[0]) = 22;
      strcpy((char *)attachment + 1, "Attachment1");
      (*((void (__fastcall **)(boost::shared_ptr<RBX::Attachment>::element_type *, RBX::Attachment **))v11->_vptr$EventSource
       + 14))(
        v11,
        attachment);
      if ( ((__int64)attachment[0] & 1) != 0 )
        operator delete(ptr);
    }
    v14 = (*((__int64 (__fastcall **)(RBX::AttachmentTool *))this->_vptr$Selectable + 28))(this);
    if ( (*(_BYTE *)v14 & 1) != 0 )
      v15 = *(const char **)(v14 + 16);
    else
      v15 = (const char *)(v14 + 1);
    RBX::ChangeHistoryService::requestWaypoint(v15, (const RBX::Instance *)*args);
    (***((void (__fastcall ****)(_QWORD, __int64))*args + 101))(*((_QWORD *)*args + 101), 1);
  }
  else
  {
    v16 = this->hoveredAttachment.px;
    if ( !v16 || !RBX::Workspace::getConstWorkspaceIfInWorkspaceNotWorldRoot(v16) )
    {
      v17 = 0;
      v11 = 0;
      goto LABEL_47;
    }
    v11 = this->hoveredAttachment.px;
    v12 = this->hoveredAttachment.pn.pi_;
    if ( v12 )
    {
      _InterlockedAdd(&v12->use_count_, 1u);
      if ( v11 )
        goto LABEL_29;
LABEL_25:
      v17 = 0;
      v11 = 0;
      goto LABEL_48;
    }
  }
  if ( !v11 )
    goto LABEL_25;
LABEL_29:
  if ( !RBX::AttachmentTool::isAddToSelectionKeyDown(*args) )
  {
    RBX::Selection::setSelection(v39, v11);
    v17 = 1;
    goto LABEL_48;
  }
  v18 = (RBX::Attachment ***)*((_QWORD *)v39 + 17);
  v19 = *v18;
  v20 = v18[1];
  RBX::shared_from<RBX::Instance const>(attachment, v11);
  if ( v19 != v20 )
  {
    while ( *v19 != attachment[0] )
    {
      v19 += 2;
      if ( v20 == v19 )
      {
        v19 = v20;
        break;
      }
    }
  }
  v21 = *(RBX::Attachment ***)(*((_QWORD *)v39 + 17) + 8LL);
  v22 = (volatile signed __int32 *)attachment[1];
  if ( attachment[1] )
  {
    if ( !_InterlockedSub(
            (volatile signed __int32 *)&attachment[1]->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
            1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
      if ( !_InterlockedSub(v22 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
    }
  }
  if ( v19 == v21 )
  {
    if ( v12 )
      _InterlockedAdd(&v12->use_count_, 1u);
    RBX::Selection::addToSelection(v39, v11);
    v17 = 1;
    if ( v12 )
    {
      if ( !_InterlockedSub(&v12->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
        if ( !_InterlockedSub(&v12->weak_count_, 1u) )
          goto LABEL_44;
      }
      goto LABEL_48;
    }
LABEL_47:
    v12 = 0;
    goto LABEL_48;
  }
  if ( v12 )
    _InterlockedAdd(&v12->use_count_, 1u);
  RBX::Selection::removeFromSelection(v39, v11);
  v17 = 1;
  if ( !v12 )
    goto LABEL_47;
  if ( !_InterlockedSub(&v12->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
    if ( !_InterlockedSub(&v12->weak_count_, 1u) )
LABEL_44:
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
  }
LABEL_48:
  v23 = this->mode;
  if ( v23 == RBX::AttachmentTool::Mode::Mode_CreateSecondAttachmentForConstraint )
  {
    v27 = this->firstAttachment.px;
    if ( v27 )
    {
      v28 = this->constraint.px;
      if ( v28 )
      {
        if ( v17 == 1 )
        {
          RBX::Constraints::Constraint::setAttachment0(v28, v27);
          RBX::Constraints::Constraint::setAttachment1(this->constraint.px, v11);
          (*((void (__fastcall **)(boost::shared_ptr<RBX::Constraints::Constraint>::element_type *))this->constraint.px->_vptr$EventSource
           + 52))(this->constraint.px);
          RBX::Instance::setParentInternal(this->constraint.px, this->firstAttachment.px->parent, 0);
          isAddToSelectionKeyDown = RBX::AttachmentTool::isAddToSelectionKeyDown(*args);
          v30 = this->constraint.px;
          if ( isAddToSelectionKeyDown )
            RBX::Selection::addToSelection(v39, v30);
          else
            RBX::Selection::setSelection(v39, v30);
          v32 = (*((__int64 (__fastcall **)(RBX::AttachmentTool *))this->_vptr$Selectable + 28))(this);
          if ( (*(_BYTE *)v32 & 1) != 0 )
            v33 = *(const char **)(v32 + 16);
          else
            v33 = (const char *)(v32 + 1);
          RBX::ChangeHistoryService::requestWaypoint(v33, (const RBX::Instance *)*args);
          (***((void (__fastcall ****)(_QWORD, __int64))*args + 101))(*((_QWORD *)*args + 101), 1);
        }
      }
    }
    goto LABEL_74;
  }
  if ( v23 == RBX::AttachmentTool::Mode::Mode_CreateFirstAttachmentForConstraint )
  {
    if ( v17 )
    {
      v24 = this->constraint.px;
      if ( v24 )
      {
        if ( (*((unsigned __int8 (__fastcall **)(boost::shared_ptr<RBX::Constraints::Constraint>::element_type *))v24->_vptr$EventSource
              + 38))(v24) )
        {
          RBX::Constraints::Constraint::setAttachment0(this->constraint.px, v11);
          (*((void (__fastcall **)(boost::shared_ptr<RBX::Constraints::Constraint>::element_type *))this->constraint.px->_vptr$EventSource
           + 52))(this->constraint.px);
          RBX::Instance::setParentInternal(this->constraint.px, v11->parent, 0);
          v25 = RBX::AttachmentTool::isAddToSelectionKeyDown(*args);
          v26 = this->constraint.px;
          if ( v25 )
            RBX::Selection::addToSelection(v39, v26);
          else
            RBX::Selection::setSelection(v39, v26);
          v36 = (*((__int64 (__fastcall **)(RBX::AttachmentTool *))this->_vptr$Selectable + 28))(this);
          if ( (*(_BYTE *)v36 & 1) != 0 )
            v37 = *(const char **)(v36 + 16);
          else
            v37 = (const char *)(v36 + 1);
          RBX::ChangeHistoryService::requestWaypoint(v37, (const RBX::Instance *)*args);
          (***((void (__fastcall ****)(_QWORD, __int64))*args + 101))(*((_QWORD *)*args + 101), 1);
          RBX::Creatable<RBX::MouseCommand>::create<RBX::AdvArrowTool,RBX::Workspace *&>(args);
        }
        else
        {
          v44 = this->constraint.px;
          v43 = v11;
          RBX::Creatable<RBX::MouseCommand>::create<RBX::AttachmentTool,RBX::Workspace *&,RBX::Constraints::Constraint *,RBX::Attachment *>(
            args,
            &v44,
            &v43);
        }
        goto LABEL_75;
      }
    }
LABEL_74:
    RBX::Creatable<RBX::MouseCommand>::create<RBX::AdvArrowTool,RBX::Workspace *&>(args);
LABEL_75:
    v31 = *(_OWORD *)attachment;
    goto LABEL_76;
  }
  v31 = 0;
LABEL_76:
  v34 = v42;
  *v42 = v31;
  if ( v12 )
  {
    if ( !_InterlockedSub(&v12->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
      if ( !_InterlockedSub(&v12->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
    }
  }
  return v34;
}


// Address: 0x1411e10 | Name: _ZNK3RBX14AttachmentTool15placeAttachmentEPNS_10AttachmentEb
void __fastcall RBX::AttachmentTool::placeAttachment(
        const RBX::AttachmentTool *this,
        RBX::Attachment *attachment,
        bool preserveOrientation)
{
  __m128 v3; // xmm0
  __m128 v4; // xmm1
  boost::shared_ptr<RBX::PartInstance>::element_type *px; // rbp
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v9; // r12
  char v10; // bl
  boost::shared_ptr<RBX::PartInstance>::element_type *v11; // rdi
  boost::detail::sp_counted_base *v12; // r15
  const RBX::CoordinateFrame *CoordinateFrame; // rbp
  __m128 v14; // xmm3
  __m128 v15; // xmm0
  boost::shared_ptr<RBX::PartInstance>::element_type *v16; // rdi
  boost::detail::sp_counted_base *v17; // r15
  const RBX::CoordinateFrame *v18; // rbp
  __m128 v19; // xmm3
  unsigned __int64 v20; // xmm2_8
  RBX::Vector3 normal; // [rsp+8h] [rbp-50h] BYREF
  RBX::Vector3 location; // [rsp+18h] [rbp-40h] BYREF
  RBX::Vector3 AxisInWorld; // 0:kr00_12.12
  RBX::Vector3 SecondaryAxisInWorld; // 0:kr14_12.12
  RBX::Vector3 v25; // 0:kr20_12.12
  RBX::Vector3 v26; // 0:xmm0_8.8,8:xmm1_4.4

  px = this->parentPart.px;
  pi = this->parentPart.pn.pi_;
  if ( !pi )
  {
    if ( !px )
      return;
    goto LABEL_9;
  }
  _InterlockedAdd(&pi->use_count_, 1u);
  if ( !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
  if ( px )
  {
    px = this->parentPart.px;
    v9 = this->parentPart.pn.pi_;
    if ( v9 )
    {
      _InterlockedAdd(&v9->use_count_, 1u);
      v10 = 0;
      goto LABEL_10;
    }
LABEL_9:
    v10 = 1;
    v9 = 0;
LABEL_10:
    RBX::Instance::setParentInternal(attachment, px, 0);
    if ( !v10 && !_InterlockedSub(&v9->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
    *(_QWORD *)&location.x = 0;
    location.z = 0.0;
    *(_QWORD *)&normal.x = 0;
    normal.z = 0.0;
    RBX::AttachmentTool::getSnappedCoords(this, &location, &normal);
    RBX::Attachment::setPivotInPart(attachment, &location);
    if ( this->mode == RBX::AttachmentTool::Mode::Mode_CreateSecondAttachmentForConstraint && this->firstAttachment.px )
    {
      v11 = this->parentPart.px;
      v12 = this->parentPart.pn.pi_;
      if ( v12 )
        _InterlockedAdd(&v12->use_count_, 1u);
      CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v11);
      AxisInWorld = RBX::Attachment::getAxisInWorld(this->firstAttachment.px);
      v3.m128_i32[0] = LODWORD(AxisInWorld.x);
      v3.m128_i32[1] = LODWORD(AxisInWorld.y);
      v4.m128_i32[0] = LODWORD(AxisInWorld.z);
      v14 = _mm_shuffle_ps(v3, v3, 229);
      v15 = _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v4, v4, 224), (__m128)*(unsigned __int64 *)&CoordinateFrame->rotation.elt[2][0]),
              _mm_add_ps(
                _mm_mul_ps((__m128)*(unsigned __int64 *)&CoordinateFrame->rotation.elt[1][0], v14),
                _mm_mul_ps(
                  _mm_shuffle_ps(v3, v3, 224),
                  (__m128)*(unsigned __int64 *)&CoordinateFrame->rotation.elt[0][0])));
      LODWORD(v25.x) = v15.m128_i32[0];
      LODWORD(v25.y) = v15.m128_i32[1];
      v25.z = (float)(AxisInWorld.z * CoordinateFrame->rotation.elt[2][2])
            + (float)((float)(CoordinateFrame->rotation.elt[1][2] * v14.m128_f32[0])
                    + (float)(CoordinateFrame->rotation.elt[0][2] * AxisInWorld.x));
      RBX::Attachment::setAxisInPart(attachment, v25);
      if ( v12 )
      {
        if ( !_InterlockedSub(&v12->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
          if ( !_InterlockedSub(&v12->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
        }
      }
      v16 = this->parentPart.px;
      v17 = this->parentPart.pn.pi_;
      if ( v17 )
        _InterlockedAdd(&v17->use_count_, 1u);
      v18 = RBX::PartInstance::getCoordinateFrame(v16);
      SecondaryAxisInWorld = RBX::Attachment::getSecondaryAxisInWorld(this->firstAttachment.px);
      v15.m128_i32[0] = LODWORD(SecondaryAxisInWorld.x);
      v15.m128_i32[1] = LODWORD(SecondaryAxisInWorld.y);
      v4.m128_i32[0] = LODWORD(SecondaryAxisInWorld.z);
      v19 = _mm_shuffle_ps(v15, v15, 229);
      v20 = _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v4, v4, 224), (__m128)*(unsigned __int64 *)&v18->rotation.elt[2][0]),
              _mm_add_ps(
                _mm_mul_ps((__m128)*(unsigned __int64 *)&v18->rotation.elt[1][0], v19),
                _mm_mul_ps(_mm_shuffle_ps(v15, v15, 224), (__m128)*(unsigned __int64 *)&v18->rotation.elt[0][0]))).m128_u64[0];
      v26.z = (float)(SecondaryAxisInWorld.z * v18->rotation.elt[2][2])
            + (float)((float)(v18->rotation.elt[1][2] * v19.m128_f32[0])
                    + (float)(v18->rotation.elt[0][2] * SecondaryAxisInWorld.x));
      *(_QWORD *)&v26.x = v20;
      RBX::Attachment::setSecondaryAxisInPart(attachment, v26);
      if ( v17 && !_InterlockedSub(&v17->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 2))(v17);
        if ( !_InterlockedSub(&v17->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
      }
    }
    else if ( !preserveOrientation )
    {
      RBX::Attachment::setAxisInPart(attachment, normal);
    }
  }
}


// Address: 0x1412190 | Name: _ZN3RBX14AttachmentTool14updateLocationEPNS_12PartInstanceERKN3G3D7Vector3ES6_
void __fastcall RBX::AttachmentTool::updateLocation(
        RBX::AttachmentTool *this,
        RBX::PartInstance *parent,
        const RBX::Vector3 *location,
        const RBX::Vector3 *normal)
{
  boost::shared_ptr<RBX::PartInstance> v6; // xmm0
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v8; // rbx
  boost::shared_ptr<RBX::PartInstance> v9; // [rsp+0h] [rbp-38h] BYREF

  RBX::shared_from<RBX::PartInstance>(&v9.px, parent);
  v6 = v9;
  v9 = 0;
  pi = this->parentPart.pn.pi_;
  this->parentPart = v6;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v8 = (volatile signed __int32 *)v9.pn.pi_;
  if ( v9.pn.pi_ )
  {
    if ( !_InterlockedSub(&v9.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  this->hitLocationInObjectSpace = *location;
  this->normalAtHitLocationInObjectSpace = *normal;
}


// Address: 0x1412260 | Name: _ZN3RBX14AttachmentTool13render3dAdornEPNS_5AdornE
void __fastcall RBX::AttachmentTool::render3dAdorn(RBX::AttachmentTool *this, RBX::Adorn *adorn)
{
  __m128 v2; // xmm0
  boost::shared_ptr<RBX::PartInstance>::element_type *px; // rbp
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::PartInstance>::element_type *v7; // rdi
  boost::detail::sp_counted_base *v8; // rbx
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __m128 v10; // xmm7
  __m128 v11; // xmm6
  __m128 x_low; // xmm5
  __m128 y_low; // xmm2
  __m128 v14; // xmm4
  __m128 z_low; // xmm3
  __m128 v16; // xmm10
  __m128 v17; // xmm9
  __m128 v18; // xmm8
  float v19; // xmm1_4
  float v20; // xmm0_4
  int (**v21)(void); // rax
  boost::shared_ptr<RBX::Attachment>::element_type *v22; // rsi
  boost::shared_ptr<RBX::Attachment>::element_type *v23; // rdi
  RBX::Constraints::WidgetManager *v24; // rax
  __m128 v25; // xmm0
  boost::shared_ptr<RBX::PartInstance>::element_type *v26; // rdi
  boost::detail::sp_counted_base *v27; // r15
  const RBX::CoordinateFrame *v28; // rax
  float v29; // xmm0_4
  RBX::Constraints::WidgetManager *ConstraintWidgetManager; // rax
  boost::shared_ptr<RBX::PartInstance>::element_type *v31; // rdi
  boost::detail::sp_counted_base *v32; // rbx
  char v33; // al
  boost::shared_ptr<RBX::Attachment>::element_type *v34; // rdi
  __m128 v35; // xmm0
  __m128 v36; // xmm3
  float v37; // xmm4_4
  float v38; // xmm2_4
  __m128 v39; // xmm1
  float z; // [rsp+Ch] [rbp-17Ch]
  RBX::Vector3 normal; // [rsp+10h] [rbp-178h] BYREF
  RBX::Vector3 location; // [rsp+20h] [rbp-168h] BYREF
  int v43; // [rsp+2Ch] [rbp-15Ch]
  __m128 scale; // [rsp+30h] [rbp-158h]
  __m128 v45; // [rsp+40h] [rbp-148h]
  G3D::Vector3 rkU; // [rsp+50h] [rbp-138h] BYREF
  RBX::Constraints::AdornContext v47; // [rsp+60h] [rbp-128h] BYREF
  RBX::CoordinateFrame cf_0; // [rsp+90h] [rbp-F8h] BYREF
  __m128 v49; // [rsp+C0h] [rbp-C8h]
  G3D::Vector3 rkV; // [rsp+D0h] [rbp-B8h] BYREF
  __m128 v51; // [rsp+E0h] [rbp-A8h]
  __m128 v52; // [rsp+F0h] [rbp-98h]
  __m128 v53; // [rsp+100h] [rbp-88h]
  __m128 v54; // [rsp+110h] [rbp-78h]
  __m128 v55; // [rsp+120h] [rbp-68h]
  __m128 v56; // [rsp+130h] [rbp-58h]
  __m128 v57; // [rsp+140h] [rbp-48h]
  RBX::Vector3 PivotInWorld; // 0:kr00_12.12
  RBX::Vector3 v59; // 0:kr14_12.12

  px = this->parentPart.px;
  pi = this->parentPart.pn.pi_;
  if ( pi )
  {
    _InterlockedAdd(&pi->use_count_, 1u);
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  if ( px )
  {
    *(_QWORD *)&location.x = 0;
    location.z = 0.0;
    *(_QWORD *)&normal.x = 0;
    normal.z = 0.0;
    RBX::AttachmentTool::getSnappedCoords(this, &location, &normal);
    v7 = this->parentPart.px;
    v8 = this->parentPart.pn.pi_;
    if ( v8 )
      _InterlockedAdd(&v8->use_count_, 1u);
    CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v7);
    v10 = (__m128)LODWORD(CoordinateFrame->rotation.elt[0][0]);
    v11 = (__m128)LODWORD(CoordinateFrame->rotation.elt[0][1]);
    x_low = (__m128)LODWORD(location.x);
    y_low = (__m128)LODWORD(location.y);
    v14 = (__m128)LODWORD(CoordinateFrame->rotation.elt[0][2]);
    z_low = (__m128)LODWORD(location.z);
    v16 = (__m128)LODWORD(CoordinateFrame->rotation.elt[1][0]);
    v17 = (__m128)LODWORD(CoordinateFrame->rotation.elt[1][1]);
    v18 = (__m128)LODWORD(CoordinateFrame->rotation.elt[1][2]);
    v45 = (__m128)*(unsigned __int64 *)&CoordinateFrame->translation.x;
    v19 = (float)(CoordinateFrame->rotation.elt[2][1] * location.y)
        + (float)(CoordinateFrame->rotation.elt[2][0] * location.x);
    v20 = (float)((float)(CoordinateFrame->rotation.elt[2][2] * location.z) + v19) + CoordinateFrame->translation.z;
    z = v20;
    if ( v8 )
    {
      if ( !_InterlockedSub(&v8->use_count_, 1u) )
      {
        v21 = v8->_vptr$sp_counted_base;
        scale = y_low;
        v49 = z_low;
        v57 = v14;
        v56 = x_low;
        v55 = v11;
        v54 = v18;
        v53 = v10;
        v52 = v17;
        v51 = v16;
        ((void (__fastcall *)(boost::detail::sp_counted_base *))v21[2])(v8);
        v16 = v51;
        v17 = v52;
        v10 = v53;
        v18 = v54;
        v11 = v55;
        x_low = v56;
        v14 = v57;
        z_low = v49;
        y_low = scale;
        if ( !_InterlockedSub(&v8->weak_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, float, float, double, double, double, double, double, double))v8->_vptr$sp_counted_base
           + 3))(
            v8,
            v20,
            v19,
            *(double *)y_low.m128_u64,
            *(double *)z_low.m128_u64,
            *(double *)v14.m128_u64,
            *(double *)x_low.m128_u64,
            *(double *)v11.m128_u64,
            *(double *)v10.m128_u64);
          v16 = v51;
          v17 = v52;
          v10 = v53;
          v18 = v54;
          v11 = v55;
          x_low = v56;
          v14 = v57;
          z_low = v49;
          y_low = scale;
        }
      }
    }
    *(_OWORD *)&v47._vptr$WidgetContext = 0x3F800000u;
    *(_OWORD *)&v47.onTop = 0x3F800000u;
    LODWORD(v47.adorn) = 1065353216;
    v45 = _mm_add_ps(
            v45,
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(z_low, z_low, 224), _mm_unpacklo_ps(v14, v18)),
              _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(y_low, y_low, 224), _mm_unpacklo_ps(v11, v17)),
                _mm_mul_ps(_mm_shuffle_ps(x_low, x_low, 224), _mm_unpacklo_ps(v10, v16)))));
    _mm_storel_ps((double *)((char *)&v47.adorn + 4), v45);
    *((float *)&v47.renderPass + 1) = v20;
    v22 = this->firstAttachment.px;
    if ( v22 )
    {
      RBX::Attachment::getFrameInWorld(&cf_0, v22);
      *(float *)&v47.adorn = cf_0.rotation.elt[2][2];
      *(_OWORD *)&v47.onTop = *(_OWORD *)&cf_0.rotation.elt[1][1];
      *(_OWORD *)&v47._vptr$WidgetContext = *(_OWORD *)&cf_0.rotation.elt[0][0];
    }
    else
    {
      v26 = this->parentPart.px;
      v27 = this->parentPart.pn.pi_;
      if ( v27 )
        _InterlockedAdd(&v27->use_count_, 1u);
      v28 = RBX::PartInstance::getCoordinateFrame(v26);
      v29 = (float)(normal.z * v28->rotation.elt[2][2])
          + (float)((float)(normal.y * v28->rotation.elt[2][1]) + (float)(normal.x * v28->rotation.elt[2][0]));
      _mm_storel_ps(
        (double *)&cf_0,
        _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps((__m128)LODWORD(normal.z), (__m128)LODWORD(normal.z), 224),
            _mm_unpacklo_ps((__m128)LODWORD(v28->rotation.elt[0][2]), (__m128)LODWORD(v28->rotation.elt[1][2]))),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps((__m128)LODWORD(normal.y), (__m128)LODWORD(normal.y), 224),
              _mm_unpacklo_ps((__m128)LODWORD(v28->rotation.elt[0][1]), (__m128)LODWORD(v28->rotation.elt[1][1]))),
            _mm_mul_ps(
              _mm_shuffle_ps((__m128)LODWORD(normal.x), (__m128)LODWORD(normal.x), 224),
              _mm_unpacklo_ps((__m128)LODWORD(v28->rotation.elt[0][0]), (__m128)LODWORD(v28->rotation.elt[1][0]))))));
      cf_0.rotation.elt[0][2] = v29;
      if ( v27 )
      {
        if ( !_InterlockedSub(&v27->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 2))(v27);
          if ( !_InterlockedSub(&v27->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 3))(v27);
        }
      }
      *(_QWORD *)&rkU.x = 0x3F80000000000000LL;
      rkU.z = 0.0;
      _mm_storel_ps((double *)&rkV.x, (__m128)0LL);
      rkV.z = 1.0;
      G3D::Vector3::generateStableOrthonormalBasis(&rkU, &rkV, (G3D::Vector3 *)&cf_0, 1);
      G3D::Matrix3::setColumn((G3D::Matrix3 *)&v47, 0, (const G3D::Vector3 *)&cf_0);
      G3D::Matrix3::setColumn((G3D::Matrix3 *)&v47, 1, &rkU);
      G3D::Matrix3::setColumn((G3D::Matrix3 *)&v47, 2, &rkV);
    }
    scale.m128_i32[0] = LODWORD(RBX::Workspace::getConstraintWidgetManager(this->workspace)->constraintWidgetScale);
    ConstraintWidgetManager = RBX::Workspace::getConstraintWidgetManager(this->workspace);
    v25 = (__m128)scale.m128_u32[0];
    RBX::Constraints::AdornContext::AdornContext(
      (RBX::Constraints::AdornContext *)&cf_0,
      adorn,
      scale.m128_f32[0],
      ConstraintWidgetManager->constraintsDrawOnTop);
    cf_0.rotation.elt[2][0] = 1.0;
    RBX::Constraints::AdornContext::setMaterial(
      (RBX::Constraints::AdornContext *)&cf_0,
      RBX::Adorn::Material::Material_SelfLit);
    RBX::Constraints::WidgetContext::attachment(
      (RBX::Constraints::WidgetContext *)&cf_0,
      (const RBX::CoordinateFrame *)&v47,
      1,
      0);
    v31 = this->parentPart.px;
    v32 = this->parentPart.pn.pi_;
    if ( v32 )
      _InterlockedAdd(&v32->use_count_, 1u);
    (*((void (__fastcall **)(boost::shared_ptr<RBX::PartInstance>::element_type *, RBX::Adorn *, __int64))v31->_vptr$EventSource
     + 96))(
      v31,
      adorn,
      2);
    if ( v32 )
    {
      if ( !_InterlockedSub(&v32->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v32->_vptr$sp_counted_base + 2))(v32);
        if ( !_InterlockedSub(&v32->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v32->_vptr$sp_counted_base + 3))(v32);
      }
    }
  }
  else
  {
    v23 = this->hoveredAttachment.px;
    if ( !v23 )
    {
      v33 = 1;
      z = 0.0;
      v25 = 0;
      v45 = 0;
      if ( this->mode != RBX::AttachmentTool::Mode::Mode_CreateSecondAttachmentForConstraint )
        return;
      goto LABEL_30;
    }
    PivotInWorld = RBX::Attachment::getPivotInWorld(v23);
    v2.m128_i32[0] = LODWORD(PivotInWorld.x);
    v2.m128_i32[1] = LODWORD(PivotInWorld.y);
    v45 = v2;
    z = PivotInWorld.z;
    scale.m128_i32[0] = LODWORD(RBX::Workspace::getConstraintWidgetManager(this->workspace)->constraintWidgetScale);
    v24 = RBX::Workspace::getConstraintWidgetManager(this->workspace);
    v25 = (__m128)scale.m128_u32[0];
    RBX::Constraints::AdornContext::AdornContext(&v47, adorn, scale.m128_f32[0], v24->constraintsDrawOnTop);
    v47.intensity = 1.2;
    RBX::Constraints::AdornContext::setMaterial(&v47, RBX::Adorn::Material::Material_SelfLitHighlight);
    RBX::Attachment::getFrameInWorld(&cf_0, this->hoveredAttachment.px);
    RBX::Constraints::WidgetContext::attachment(&v47, &cf_0, 1, 0);
  }
  v33 = 0;
  if ( this->mode != RBX::AttachmentTool::Mode::Mode_CreateSecondAttachmentForConstraint )
    return;
LABEL_30:
  v34 = this->firstAttachment.px;
  if ( !((v34 == 0) | (unsigned __int8)v33) )
  {
    *((_DWORD *)adorn + 7) = 3;
    v59 = RBX::Attachment::getPivotInWorld(v34);
    v25.m128_i32[0] = LODWORD(v59.x);
    v25.m128_i32[1] = LODWORD(v59.y);
    v49 = v25;
    scale.m128_i32[0] = LODWORD(v59.z);
    location = (RBX::Vector3)*G3D::Color3::red();
    v43 = 1065353216;
    v35 = (__m128)0x3F800000u;
    *(_OWORD *)&v47._vptr$WidgetContext = 0x3F800000u;
    *(_OWORD *)&v47.onTop = 0x3F800000u;
    LODWORD(v47.adorn) = 1065353216;
    v36 = _mm_sub_ps(v45, v49);
    v37 = z - scale.m128_f32[0];
    v38 = (float)(0.5 * (float)(z - scale.m128_f32[0])) + scale.m128_f32[0];
    _mm_storel_ps((double *)((char *)&v47.adorn + 4), _mm_add_ps(_mm_mul_ps(*(__m128 *)&stru_3EB1B0.x, v36), v49));
    *((float *)&v47.renderPass + 1) = v38;
    v39 = _mm_mul_ps(v36, v36);
    v39.m128_f32[0] = fsqrt((float)(v37 * v37) + (float)(_mm_shuffle_ps(v39, v39, 229).m128_f32[0] + v39.m128_f32[0]));
    v45.m128_i32[0] = v39.m128_i32[0];
    _mm_storel_ps((double *)&normal.x, (__m128)0x3F800000u);
    normal.z = 0.0;
    v35.m128_f32[0] = 1.0 / v39.m128_f32[0];
    _mm_storel_ps((double *)&rkU.x, _mm_mul_ps(_mm_shuffle_ps(v35, v35, 224), v36));
    rkU.z = v37 * (float)(1.0 / v39.m128_f32[0]);
    RBX::Math::fromVectorToVectorRotationImproved(&cf_0.rotation, &normal, &rkU);
    *(float *)&v47.adorn = cf_0.rotation.elt[2][2];
    *(_OWORD *)&v47.onTop = *(_OWORD *)&cf_0.rotation.elt[1][1];
    *(_OWORD *)&v47._vptr$WidgetContext = *(_OWORD *)&cf_0.rotation.elt[0][0];
    (*(void (__fastcall **)(RBX::Adorn *, RBX::Constraints::AdornContext *, RBX::Vector3 *, _QWORD, __int64, float, float))(*(_QWORD *)adorn + 232LL))(
      adorn,
      &v47,
      &location,
      0,
      4,
      0.029999999,
      v45.m128_f32[0]);
  }
}


// Address: 0x1412ab0 | Name: _ZN3RBX14AttachmentTool20isCounterpartKeyDownEPNS_9WorkspaceE
bool __fastcall RBX::AttachmentTool::isCounterpartKeyDown(RBX::Workspace *workspace)
{
  RBX::Workspace *v1; // rbx
  RBX::Workspace *i; // rax
  __int64 v3; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::UserInputService **v5; // rax
  RBX::UserInputService *v6; // r14
  bool v7; // bl

  if ( !workspace )
    return 0;
  v1 = workspace;
  for ( i = (RBX::Workspace *)*((_QWORD *)workspace + 11); i; i = (RBX::Workspace *)*((_QWORD *)i + 11) )
    v1 = i;
  v3 = *((_QWORD *)v1 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    return 0;
  v5 = (RBX::UserInputService **)RBX::ServiceProvider::refByClass<RBX::UserInputService>(v1);
  v6 = *v5;
  if ( !*v5 )
    return 0;
  v7 = 1;
  if ( !RBX::UserInputService::isKeyDown(*v5, RBX::KeyCode::SDLK_LALT)
    && !RBX::UserInputService::isKeyDown(v6, RBX::KeyCode::SDLK_RALT) )
  {
    return 0;
  }
  return v7;
}


// Address: 0x1412b50 | Name: _ZN3RBX21AttachmentDraggerToolC2EPNS_9WorkspaceEPNS_10AttachmentE
void __fastcall RBX::AttachmentDraggerTool::AttachmentDraggerTool(
        RBX::AttachmentDraggerTool *this,
        RBX::Workspace *workspace,
        RBX::Attachment *attachment)
{
  __m128 v3; // xmm0
  RBX::Instance *parent; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::PartInstance *v8; // r15
  const RBX::Reflection::ClassDescriptor *v9; // r12
  RBX::Reflection::ClassDescriptor *v10; // rax
  RBX::Vector3 normal; // [rsp+8h] [rbp-40h] BYREF
  RBX::Vector3 location; // [rsp+18h] [rbp-30h] BYREF
  RBX::Vector3 PivotInWorld; // 0:kr00_12.12
  RBX::Vector3 AxisInWorld; // 0:kr14_12.12

  RBX::AttachmentTool::AttachmentTool(this, workspace, attachment);
  this->_vptr$Selectable = (int (**)(void))&off_28B4C78;
  RBX::shared_from<RBX::Attachment>(&this->attachment.px, attachment);
  this->isDragging = 0;
  parent = attachment->parent;
  if ( parent )
  {
    descriptor = parent->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v8 = (RBX::PartInstance *)attachment->parent;
      v9 = v8->descriptor;
      v10 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v9 + 363) - (unsigned int)*((unsigned __int16 *)v10 + 363) > *((unsigned __int16 *)v10
                                                                                              + 364) )
        v8 = 0;
      PivotInWorld = RBX::Attachment::getPivotInWorld(attachment);
      v3.m128_i32[0] = LODWORD(PivotInWorld.x);
      v3.m128_i32[1] = LODWORD(PivotInWorld.y);
      _mm_storel_ps((double *)&location.x, v3);
      location.z = PivotInWorld.z;
      AxisInWorld = RBX::Attachment::getAxisInWorld(attachment);
      v3.m128_i32[0] = LODWORD(AxisInWorld.x);
      v3.m128_i32[1] = LODWORD(AxisInWorld.y);
      _mm_storel_ps((double *)&normal.x, v3);
      normal.z = AxisInWorld.z;
      RBX::AttachmentTool::updateLocation(this, v8, &location, &normal);
    }
  }
  if ( byte_2A349E8 )
    FLog::FastLog(byte_2A349E8, "Attachment Dragger Tool created: %p", this);
}


// Address: 0x1412cb0 | Name: _ZN3RBX21AttachmentDraggerToolD2Ev
void __fastcall RBX::AttachmentDraggerTool::~AttachmentDraggerTool(RBX::AttachmentDraggerTool *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  this->_vptr$Selectable = (int (**)(void))&off_28B4C78;
  if ( byte_2A349E8 )
    FLog::FastLog(byte_2A349E8, "Attachment Dragger Tool destroyed: %p", this);
  pi = this->attachment.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::AttachmentTool::~AttachmentTool(this);
}


// Address: 0x1412d50 | Name: _ZN3RBX21AttachmentDraggerToolD0Ev
void __fastcall RBX::AttachmentDraggerTool::~AttachmentDraggerTool(RBX::AttachmentDraggerTool *this)
{
  RBX::AttachmentDraggerTool::~AttachmentDraggerTool(this);
  operator delete(this);
}


// Address: 0x1412d70 | Name: _ZN3RBX21AttachmentDraggerTool9onMouseUpERKN5boost10shared_ptrINS_11InputObjectEEE
_OWORD *__fastcall RBX::AttachmentDraggerTool::onMouseUp(
        _OWORD *a1,
        RBX::AttachmentDraggerTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  _OWORD *v3; // r14
  boost::shared_ptr<RBX::PartInstance>::element_type *px; // rbp
  boost::detail::sp_counted_base *pi; // rbx
  __int64 v6; // rax
  const char *v7; // rax
  boost::detail::sp_counted_base *v8; // rbx
  RBX::Constraints::WidgetManager *ConstraintWidgetManager; // rax
  RBX::Constraints::Constraint **v10; // r13
  RBX::Constraints::Constraint **v11; // rbp
  int v12; // r15d
  RBX::Constraints::Constraint *v13; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v16; // rax
  const char *v17; // rax
  boost::shared_ptr<RBX::Attachment>::element_type *value; // [rsp+8h] [rbp-60h]
  void *ptr[2]; // [rsp+10h] [rbp-58h] BYREF
  __int64 v21; // [rsp+20h] [rbp-48h]
  _OWORD *v22; // [rsp+30h] [rbp-38h]

  v3 = a1;
  (*((void (__fastcall **)(RBX::AttachmentDraggerTool *, const boost::shared_ptr<RBX::InputObject> *))this->_vptr$Selectable
   + 12))(
    this,
    inputObject);
  if ( this->isDragging )
  {
    px = this->parentPart.px;
    pi = this->parentPart.pn.pi_;
    if ( pi )
    {
      _InterlockedAdd(&pi->use_count_, 1u);
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    if ( px )
    {
      RBX::AttachmentTool::placeAttachment(this, this->attachment.px, 1);
      v6 = (*((__int64 (__fastcall **)(RBX::AttachmentDraggerTool *))this->_vptr$Selectable + 28))(this);
      if ( (*(_BYTE *)v6 & 1) != 0 )
        v7 = *(const char **)(v6 + 16);
      else
        v7 = (const char *)(v6 + 1);
      RBX::ChangeHistoryService::requestWaypoint(v7, (const RBX::Instance *)this->workspace);
      (***((void (__fastcall ****)(_QWORD, __int64))this->workspace + 101))(*((_QWORD *)this->workspace + 101), 1);
    }
    else
    {
      value = this->hoveredAttachment.px;
      v8 = this->hoveredAttachment.pn.pi_;
      if ( v8 )
      {
        _InterlockedAdd(&v8->use_count_, 1u);
        if ( !_InterlockedSub(&v8->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
          if ( !_InterlockedSub(&v8->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
        }
      }
      if ( value )
      {
        *(_OWORD *)ptr = 0;
        v21 = 0;
        ConstraintWidgetManager = RBX::Workspace::getConstraintWidgetManager(this->workspace);
        RBX::Constraints::WidgetManager::getCounterparts(
          ConstraintWidgetManager,
          (std::vector<RBX::Instance *> *)ptr,
          this->attachment.px);
        v10 = (RBX::Constraints::Constraint **)ptr[0];
        v11 = (RBX::Constraints::Constraint **)ptr[1];
        if ( ptr[0] != ptr[1] )
        {
          v22 = a1;
          v12 = 0;
          do
          {
            v13 = *v10;
            descriptor = (*v10)->descriptor;
            DescriptorPtr = Class_getDescriptorPtr(0);
            if ( v13
              && *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
            {
              if ( RBX::Constraints::Constraint::getAttachment0(v13) == this->attachment.px )
              {
                RBX::Constraints::Constraint::setAttachment0(v13, value);
                ++v12;
              }
              if ( RBX::Constraints::Constraint::getAttachment1(v13) == this->attachment.px )
              {
                RBX::Constraints::Constraint::setAttachment1(v13, value);
                ++v12;
              }
            }
            ++v10;
          }
          while ( v11 != v10 );
          v3 = v22;
          if ( v12 )
          {
            v16 = (*((__int64 (__fastcall **)(RBX::AttachmentDraggerTool *))this->_vptr$Selectable + 28))(this);
            if ( (*(_BYTE *)v16 & 1) != 0 )
              v17 = *(const char **)(v16 + 16);
            else
              v17 = (const char *)(v16 + 1);
            RBX::ChangeHistoryService::requestWaypoint(v17, (const RBX::Instance *)this->workspace);
            (***((void (__fastcall ****)(_QWORD, __int64))this->workspace + 101))(*((_QWORD *)this->workspace + 101), 1);
          }
          v10 = (RBX::Constraints::Constraint **)ptr[0];
        }
        if ( v10 )
        {
          ptr[1] = v10;
          operator delete(v10);
        }
      }
    }
  }
  *v3 = 0;
  return v3;
}


// Address: 0x1413020 | Name: _ZN3RBX21AttachmentDraggerTool12onMouseHoverERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::AttachmentDraggerTool::onMouseHover(
        RBX::AttachmentDraggerTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  __m128 v2; // xmm0
  __m128 v3; // xmm1
  boost::shared_ptr<RBX::PartInstance>::element_type *px; // r12
  boost::detail::sp_counted_base *pi; // rbx
  RBX::Workspace *workspace; // rax
  RBX::ICameraOwner *v7; // rdx
  __m128 z_low; // xmm2
  __m128 v9; // xmm7
  __m128 v10; // xmm5
  __m128 v11; // xmm3
  __m128 v12; // xmm2
  float v13; // xmm3_4
  __m128 v14; // xmm1
  float v15; // xmm0_4
  __m128 v16; // xmm2
  float v17; // xmm3_4
  __m128 v18; // xmm2
  __m128 v19; // xmm0
  boost::shared_ptr<RBX::Attachment>::element_type *v20; // r15
  boost::detail::sp_counted_base *v21; // rbx
  RBX::Instance *parent; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::PartInstance *v25; // rbx
  const RBX::Reflection::ClassDescriptor *v26; // r15
  RBX::Reflection::ClassDescriptor *v27; // rax
  RBX::Vector3 v28; // [rsp+0h] [rbp-58h] BYREF
  RBX::Vector3 location; // [rsp+10h] [rbp-48h] BYREF
  RBX::RbxRay v30; // [rsp+20h] [rbp-38h] BYREF
  RBX::Vector3 PivotInWorld; // 0:kr00_12.12
  RBX::Vector3 v32; // 0:kr14_12.12
  RBX::Vector3 AxisInWorld; // 0:kr20_12.12

  RBX::AttachmentTool::onMouseHover(this, inputObject);
  if ( !this->isDragging )
  {
    px = this->parentPart.px;
    pi = this->parentPart.pn.pi_;
    if ( pi )
    {
      _InterlockedAdd(&pi->use_count_, 1u);
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    if ( px )
    {
      workspace = this->workspace;
      v7 = (RBX::ICameraOwner *)((char *)workspace + 344);
      if ( !workspace )
        v7 = 0;
      RBX::MouseCommand::getUnitMouseRay(&v30, inputObject, v7);
      PivotInWorld = RBX::Attachment::getPivotInWorld(this->attachment.px);
      v2.m128_i32[0] = LODWORD(PivotInWorld.x);
      v2.m128_i32[1] = LODWORD(PivotInWorld.y);
      v3.m128_i32[0] = LODWORD(PivotInWorld.z);
      z_low = (__m128)LODWORD(v30.m_origin.z);
      v10 = v3;
      v9 = _mm_mul_ps(
             _mm_sub_ps(v2, (__m128)*(unsigned __int64 *)&v30.m_origin.x),
             (__m128)*(unsigned __int64 *)&v30.m_direction.x);
      v10.m128_f32[0] = (float)((float)(PivotInWorld.z - v30.m_origin.z) * v30.m_direction.z)
                      + (float)(_mm_shuffle_ps(v9, v9, 229).m128_f32[0] + v9.m128_f32[0]);
      if ( v10.m128_f32[0] >= 0.0 )
      {
        v11 = _mm_add_ps(
                (__m128)*(unsigned __int64 *)&v30.m_origin.x,
                _mm_mul_ps((__m128)*(unsigned __int64 *)&v30.m_direction.x, _mm_shuffle_ps(v10, v10, 224)));
        z_low.m128_f32[0] = v30.m_origin.z + (float)(v30.m_direction.z * v10.m128_f32[0]);
      }
      else
      {
        v11 = (__m128)*(unsigned __int64 *)&v30.m_origin.x;
      }
      v12 = _mm_unpacklo_ps(z_low, v11);
      v13 = _mm_shuffle_ps(v11, v11, 229).m128_f32[0];
      v14 = _mm_unpacklo_ps(v3, v2);
      v15 = _mm_shuffle_ps(v2, v2, 229).m128_f32[0];
      v16 = _mm_sub_ps(v12, v14);
      v17 = (float)(v13 - v15) * (float)(v13 - v15);
      v18 = _mm_mul_ps(v16, v16);
      v19 = _mm_shuffle_ps(v18, v18, 229);
      if ( fsqrt((float)(v19.m128_f32[0] + v17) + v18.m128_f32[0]) <= 0.2 )
      {
        parent = this->attachment.px->parent;
        if ( parent )
        {
          descriptor = parent->descriptor;
          DescriptorPtr = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
          {
            v25 = (RBX::PartInstance *)this->attachment.px->parent;
            v26 = v25->descriptor;
            v27 = Class_getDescriptorPtr(0);
            if ( *((unsigned __int16 *)v26 + 363) - (unsigned int)*((unsigned __int16 *)v27 + 363) > *((unsigned __int16 *)v27 + 364) )
              v25 = 0;
            v32 = RBX::Attachment::getPivotInWorld(this->attachment.px);
            v19.m128_i32[0] = LODWORD(v32.x);
            v19.m128_i32[1] = LODWORD(v32.y);
            _mm_storel_ps((double *)&location.x, v19);
            location.z = v32.z;
            AxisInWorld = RBX::Attachment::getAxisInWorld(this->attachment.px);
            v19.m128_i32[0] = LODWORD(AxisInWorld.x);
            v19.m128_i32[1] = LODWORD(AxisInWorld.y);
            _mm_storel_ps((double *)&v28.x, v19);
            v28.z = AxisInWorld.z;
            RBX::AttachmentTool::updateLocation(this, v25, &location, &v28);
          }
        }
      }
      else
      {
        v20 = this->hoveredAttachment.px;
        v21 = this->hoveredAttachment.pn.pi_;
        if ( v21 )
        {
          _InterlockedAdd(&v21->use_count_, 1u);
          if ( !_InterlockedSub(&v21->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 2))(v21);
            if ( !_InterlockedSub(&v21->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 3))(v21);
          }
        }
        if ( !v20 )
          this->isDragging = 1;
      }
    }
  }
}


// Address: 0x1413270 | Name: _ZN3RBX21AttachmentDraggerTool13render3dAdornEPNS_5AdornE
void __fastcall RBX::AttachmentDraggerTool::render3dAdorn(RBX::AttachmentDraggerTool *this, RBX::Adorn *adorn)
{
  if ( this->isDragging )
    RBX::AttachmentTool::render3dAdorn(this, adorn);
}


// Address: 0x1413980 | Name: _GLOBAL__sub_I_AttachmentTool.cpp
void __cdecl GLOBAL__sub_I_AttachmentTool_cpp()
{
  qword_2A1F408 = (__int64)boost::system::generic_category();
  qword_2A1F410 = (__int64)boost::system::generic_category();
  qword_2A1F418 = (__int64)boost::system::system_category();
}


