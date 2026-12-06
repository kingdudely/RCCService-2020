// Address: 0x170c510 | Name: _Z16Class_getNamePtrPN3RBX16AdvTranslateToolE
const RBX::Name *__fastcall Class_getNamePtr(RBX::AdvTranslateTool *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A39E10;
  if ( !qword_2A39E10 )
  {
    result = RBX::Name::declare("AdvTranslate");
    qword_2A39E10 = result;
  }
  return result;
}


// Address: 0x170c540 | Name: _ZNK3RBX16AdvTranslateTool7getNameEv
const RBX::Name *__fastcall RBX::AdvTranslateTool::getName(const RBX::AdvTranslateTool *this)
{
  const RBX::Name *result; // rax

  result = qword_2A39E10;
  if ( !qword_2A39E10 )
  {
    result = RBX::Name::declare("AdvTranslate");
    qword_2A39E10 = result;
  }
  return result;
}


// Address: 0x170c570 | Name: _ZN3RBX16AdvTranslateTool11onMouseDownERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::PartInstance *__fastcall RBX::AdvTranslateTool::onMouseDown(
        RBX::PartInstance *a1,
        RBX::AdvTranslateTool *this,
        boost::shared_ptr<RBX::InputObject> *inputObject)
{
  __int64 *v4; // rax
  __int64 v5; // rbp
  __int64 v6; // r14
  const RBX::Instance *v7; // rdi
  volatile signed __int32 *v8; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  void *ptr[2]; // [rsp+0h] [rbp-68h] BYREF
  __int64 v12; // [rsp+10h] [rbp-58h]
  boost::shared_ptr<RBX::InputObject> *v13; // [rsp+18h] [rbp-50h]
  RBX::ServiceClient<RBX::Selection> v14; // [rsp+20h] [rbp-48h] BYREF

  v13 = inputObject;
  v14.context = (RBX::Instance *)*((_QWORD *)this + 8);
  v14.service = 0;
  *(_OWORD *)ptr = 0;
  v12 = 0;
  v4 = (__int64 *)*((_QWORD *)RBX::ServiceClient<RBX::Selection>::createService(&v14) + 17);
  v5 = *v4;
  v6 = v4[1];
  if ( *v4 != v6 )
  {
    do
    {
      v7 = *(const RBX::Instance **)v5;
      v8 = *(volatile signed __int32 **)(v5 + 8);
      if ( v8 )
        _InterlockedAdd(v8 + 2, 1u);
      RBX::DragUtilities::getPrimitives(v7, (std::vector<RBX::Primitive *> *)ptr);
      if ( v8 )
      {
        if ( !_InterlockedSub(v8 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
          if ( !_InterlockedSub(v8 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
        }
      }
      v5 += 16;
    }
    while ( v5 != v6 );
  }
  RBX::AdvTransformToolBase::onMouseDown(a1, this, v13);
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  pi = v14.service.pn.pi_;
  if ( v14.service.pn.pi_ )
  {
    if ( !_InterlockedSub(&v14.service.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  return a1;
}


// Address: 0x170c710 | Name: _ZN3RBX16AdvTranslateTool20getGridXYUsingCameraEPNS_12PartInstanceERN3G3D7Vector3ES5_
void __fastcall RBX::AdvTranslateTool::getGridXYUsingCamera(
        RBX::AdvTranslateTool *this,
        RBX::PartInstance *part,
        G3D::Vector3 *gridXDir,
        G3D::Vector3 *gridYDir)
{
  __int64 v6; // rax
  __m128 v7; // xmm1
  __m128 v8; // xmm1
  __m128 v9; // xmm1
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __m128 v11; // xmm1
  __m128 v12; // xmm2
  __m128 v13; // xmm0
  unsigned int *v14; // rax
  __m128 v15; // xmm1
  __m128 v16; // xmm1
  __m128 v17; // xmm1
  const RBX::CoordinateFrame *v18; // rax
  __m128 v19; // xmm2
  __m128 v20; // xmm4
  __m128 v21; // xmm2
  __m128 v22; // xmm3
  __m128 v23; // xmm1
  __m128 v24; // xmm0
  int v25; // eax
  __m128i v26; // xmm1
  __m128 v27; // xmm2
  __m128 v28; // xmm1
  __m128 v29; // xmm0
  __m128i v30; // xmm2
  __m128i v31; // xmm0
  float v32; // xmm1_4
  unsigned __int64 v33; // xmm2_8
  __m128i v34; // xmm2
  __m128 v35; // [rsp+0h] [rbp-118h]
  __m128 v36; // [rsp+10h] [rbp-108h]
  __m128 v37; // [rsp+20h] [rbp-F8h]
  __m128 v38; // [rsp+30h] [rbp-E8h]
  __m128 v39; // [rsp+40h] [rbp-D8h]
  __m128 v40; // [rsp+50h] [rbp-C8h]
  __m128 v41; // [rsp+60h] [rbp-B8h]
  __m128 v42; // [rsp+70h] [rbp-A8h]
  __m128 v43; // [rsp+80h] [rbp-98h]
  __m128 v44; // [rsp+90h] [rbp-88h]
  __m128 v45; // [rsp+A0h] [rbp-78h]
  __m128 v46; // [rsp+B0h] [rbp-68h]
  __m128 v47; // [rsp+C0h] [rbp-58h]
  __m128 v48; // [rsp+D0h] [rbp-48h]
  __m128 v49; // [rsp+E0h] [rbp-38h]

  v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 400LL))(*((_QWORD *)this + 8));
  v7 = (__m128)*(unsigned int *)(v6 + 176);
  v7.m128_f32[0] = (float)((float)(v7.m128_f32[0] * 0.0) + (float)(*(float *)(v6 + 172) * 0.0)) + *(float *)(v6 + 180);
  v35 = v7;
  v8 = (__m128)*(unsigned int *)(v6 + 188);
  v8.m128_f32[0] = (float)((float)(v8.m128_f32[0] * 0.0) + (float)(*(float *)(v6 + 184) * 0.0)) + *(float *)(v6 + 192);
  v36 = v8;
  v9 = (__m128)*(unsigned int *)(v6 + 200);
  v9.m128_f32[0] = (float)((float)(v9.m128_f32[0] * 0.0) + (float)(*(float *)(v6 + 196) * 0.0)) + *(float *)(v6 + 204);
  v37 = v9;
  CoordinateFrame = RBX::PartInstance::getCoordinateFrame(part);
  v11 = (__m128)LODWORD(CoordinateFrame->rotation.elt[0][2]);
  v11.m128_f32[0] = (float)(v11.m128_f32[0] * 0.0)
                  + (float)((float)(CoordinateFrame->rotation.elt[0][1] * 0.0) + CoordinateFrame->rotation.elt[0][0]);
  v38 = v11;
  v12 = (__m128)LODWORD(CoordinateFrame->rotation.elt[1][2]);
  v12.m128_f32[0] = (float)(v12.m128_f32[0] * 0.0)
                  + (float)((float)(CoordinateFrame->rotation.elt[1][1] * 0.0) + CoordinateFrame->rotation.elt[1][0]);
  v40 = v12;
  v13 = (__m128)LODWORD(CoordinateFrame->rotation.elt[2][2]);
  v13.m128_f32[0] = (float)(v13.m128_f32[0] * 0.0)
                  + (float)((float)(CoordinateFrame->rotation.elt[2][1] * 0.0) + CoordinateFrame->rotation.elt[2][0]);
  v39 = v13;
  v14 = (unsigned int *)RBX::PartInstance::getCoordinateFrame(part);
  v42 = (__m128)*v14;
  v43 = (__m128)v14[1];
  v15 = (__m128)v14[2];
  v15.m128_f32[0] = v15.m128_f32[0] * 0.0;
  v41 = v15;
  v44 = (__m128)v14[3];
  v45 = (__m128)v14[4];
  v16 = (__m128)v14[5];
  v16.m128_f32[0] = v16.m128_f32[0] * 0.0;
  v46 = v16;
  v47 = (__m128)v14[6];
  v48 = (__m128)v14[7];
  v17 = (__m128)v14[8];
  v17.m128_f32[0] = v17.m128_f32[0] * 0.0;
  v49 = v17;
  v18 = RBX::PartInstance::getCoordinateFrame(part);
  v19 = (__m128)LODWORD(v18->rotation.elt[0][1]);
  v20 = 0;
  v19.m128_f32[0] = v19.m128_f32[0] * 0.0;
  v21 = _mm_add_ps(
          _mm_add_ps(
            _mm_unpacklo_ps(v19, v43),
            _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v18->rotation.elt[0][0]), v42), (__m128)0LL)),
          _mm_unpacklo_ps((__m128)LODWORD(v18->rotation.elt[0][2]), v41));
  v22 = (__m128)LODWORD(v18->rotation.elt[1][1]);
  v22.m128_f32[0] = v22.m128_f32[0] * 0.0;
  v23 = _mm_add_ps(
          _mm_unpacklo_ps((__m128)LODWORD(v18->rotation.elt[1][2]), v46),
          _mm_add_ps(
            _mm_unpacklo_ps(v22, v45),
            _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v18->rotation.elt[1][0]), v44), (__m128)0LL)));
  v20.m128_f32[0] = 0.0 * v18->rotation.elt[2][1];
  v24 = _mm_add_ps(
          _mm_unpacklo_ps((__m128)LODWORD(v18->rotation.elt[2][2]), v49),
          _mm_add_ps(
            _mm_unpacklo_ps(v20, v48),
            _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v18->rotation.elt[2][0]), v47), (__m128)0LL)));
  v25 = *((_DWORD *)this + 627);
  if ( v25 == 2 )
  {
    v27 = _mm_shuffle_ps(v21, v21, 229);
    v28 = _mm_shuffle_ps(v23, v23, 229);
    v29 = _mm_shuffle_ps(v24, v24, 229);
    v30 = (__m128i)_mm_and_ps(
                     _mm_add_ps(
                       _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v39, v29, 0), v29, 226), _mm_shuffle_ps(v37, v37, 224)),
                       _mm_add_ps(
                         _mm_mul_ps(
                           _mm_shuffle_ps(_mm_shuffle_ps(v40, v28, 0), v28, 226),
                           _mm_shuffle_ps(v36, v36, 224)),
                         _mm_mul_ps(
                           _mm_shuffle_ps(_mm_shuffle_ps(v38, v27, 0), v27, 226),
                           _mm_shuffle_ps(v35, v35, 224)))),
                     (__m128)xmmword_3E5B40);
    if ( *(float *)v30.m128i_i32 > *(float *)_mm_shuffle_epi32(v30, 229).m128i_i32 )
      goto LABEL_7;
LABEL_10:
    *(_QWORD *)&gridXDir->x = 0x3F80000000000000LL;
    v32 = 1.0;
    v33 = 0;
    v31 = 0;
    goto LABEL_11;
  }
  if ( v25 == 1 )
  {
    v34 = (__m128i)_mm_and_ps(
                     _mm_add_ps(
                       _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v39, v24, 0), v24, 226), _mm_shuffle_ps(v37, v37, 224)),
                       _mm_add_ps(
                         _mm_mul_ps(
                           _mm_shuffle_ps(_mm_shuffle_ps(v40, v23, 0), v23, 226),
                           _mm_shuffle_ps(v36, v36, 224)),
                         _mm_mul_ps(
                           _mm_shuffle_ps(_mm_shuffle_ps(v38, v21, 0), v21, 226),
                           _mm_shuffle_ps(v35, v35, 224)))),
                     (__m128)xmmword_3E5B40);
    if ( *(float *)v34.m128i_i32 > *(float *)_mm_shuffle_epi32(v34, 229).m128i_i32 )
    {
LABEL_9:
      *(_QWORD *)&gridXDir->x = _mm_cvtsi32_si128(0x3F800000u).m128i_u64[0];
      v33 = _mm_load_si128((const __m128i *)&up).m128i_u64[0];
      v31 = 0;
      v32 = 0.0;
      goto LABEL_11;
    }
    goto LABEL_10;
  }
  if ( v25 )
    return;
  v26 = (__m128i)_mm_and_ps(
                   _mm_add_ps(
                     _mm_mul_ps(_mm_shuffle_ps(v37, v37, 224), v24),
                     _mm_add_ps(
                       _mm_mul_ps(_mm_shuffle_ps(v36, v36, 224), v23),
                       _mm_mul_ps(_mm_shuffle_ps(v35, v35, 224), v21))),
                   (__m128)xmmword_3E5B40);
  if ( *(float *)v26.m128i_i32 > *(float *)_mm_shuffle_epi32(v26, 229).m128i_i32 )
    goto LABEL_9;
LABEL_7:
  *(_QWORD *)&gridXDir->x = 0;
  v31 = _mm_cvtsi32_si128(0x3F800000u);
  v32 = 0.0;
  v33 = v31.m128i_i64[0];
LABEL_11:
  LODWORD(gridXDir->z) = _mm_cvtsi128_si32(v31);
  *(_QWORD *)&gridYDir->x = v33;
  gridYDir->z = v32;
}


// Address: 0x170caf0 | Name: _ZNK3RBX16AdvTranslateTool13getOverHandleERKN5boost10shared_ptrINS_11InputObjectEEERN3G3D7Vector3ERNS_8NormalIdE
bool __fastcall RBX::AdvTranslateTool::getOverHandle(
        const RBX::AdvTranslateTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject,
        RBX::Vector3 *hitPointWorld,
        RBX::NormalId *normalId)
{
  __m128 z_low; // xmm1
  __m128 v7; // xmm0
  __m128 v8; // xmm2
  float v9; // xmm4_4
  __m128 v10; // xmm0
  bool handlingAttachments; // [rsp+16h] [rbp-92h] BYREF
  bool isLocal; // [rsp+17h] [rbp-91h] BYREF
  RBX::Extents extents; // [rsp+18h] [rbp-90h] BYREF
  RBX::CoordinateFrame location; // [rsp+30h] [rbp-78h] BYREF
  RBX::RbxRay gridRay; // [rsp+68h] [rbp-40h] BYREF

  *(_QWORD *)&extents.low.x = 0x7F7FFFFF7F7FFFFFLL;
  extents.low.z = 3.4028235e38;
  *(_QWORD *)&extents.high.x = 0xFF7FFFFFFF7FFFFFLL;
  extents.high.z = -3.4028235e38;
  *((_DWORD *)this + 646) = 6;
  *(_OWORD *)&location.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&location.rotation.elt[1][1] = 0x3F800000u;
  location.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&location.translation.x, (__m128)0LL);
  location.translation.z = 0.0;
  isLocal = 0;
  handlingAttachments = 0;
  if ( !RBX::AdvTransformToolBase::getExtentsAndLocation(this, &extents, &location, &isLocal, &handlingAttachments) )
    return 0;
  z_low = (__m128)LODWORD(extents.high.z);
  v7 = _mm_mul_ps(
         _mm_sub_ps((__m128)*(unsigned __int64 *)&extents.high.x, (__m128)*(unsigned __int64 *)&extents.low.x),
         *(__m128 *)&stru_3EB1B0.x);
  z_low.m128_f32[0] = (float)(extents.high.z - extents.low.z) * 0.5;
  v8 = _mm_sub_ps((__m128)0LL, v7);
  v9 = 0.0 - z_low.m128_f32[0];
  v10 = _mm_add_ps(v7, (__m128)xmmword_3E5050);
  z_low.m128_f32[0] = z_low.m128_f32[0] + 0.0;
  _mm_storel_ps((double *)&extents.low.x, v8);
  extents.low.z = v9;
  _mm_storel_ps((double *)&extents.high.x, v10);
  LODWORD(extents.high.z) = z_low.m128_i32[0];
  RBX::MouseCommand::getUnitMouseRay(&gridRay, (const RBX::MouseCommand *)this, inputObject);
  if ( !RBX::HandleHitTest::hitTestHandleLocal(
          &extents,
          &location,
          RBX::HandleType::HANDLE_MOVE,
          &gridRay,
          hitPointWorld,
          normalId,
          v10,
          z_low,
          63) )
    return 0;
  *((RBX::NormalId *)this + 646) = *normalId;
  return 1;
}


// Address: 0x170cc50 | Name: _ZN3RBX16AdvTranslateTool21onMouseMoveHandleDragERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::AdvTranslateTool::onMouseMoveHandleDrag(
        RBX::AdvTranslateTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  __m128 v2; // xmm0
  float v4; // xmm1_4
  __m128 v5; // xmm0
  bool AttachmentsFromSelection; // al
  char v7; // bp
  __m128 z_low; // xmm0
  RBX::MegaDragger *v9; // rdi
  __m128 v10; // xmm2
  float v11; // xmm3_4
  float v12; // xmm3_4
  __m128 v13; // xmm0
  float z; // xmm1_4
  RBX::Vector3 v15; // [rsp+0h] [rbp-78h] BYREF
  float v16; // [rsp+Ch] [rbp-6Ch]
  RBX::Vector3 grid; // [rsp+10h] [rbp-68h] BYREF
  __int128 attachments; // [rsp+20h] [rbp-58h] BYREF
  __int64 v19; // [rsp+30h] [rbp-48h]
  __m128 v20; // [rsp+40h] [rbp-38h]
  RBX::RbxRay otherRay; // [rsp+50h] [rbp-28h] BYREF
  RBX::Vector3 v22; // 0:kr00_12.12
  RBX::Vector3 v23; // 0:kr14_12.12
  RBX::Vector3 v24; // 0:kr20_12.12
  RBX::Vector3 v25; // 0:kr34_12.12
  RBX::Vector3 v26; // 0:kr40_12.12

  RBX::MouseCommand::getUnitMouseRay(&otherRay, (const RBX::MouseCommand *)this, inputObject);
  v22 = RBX::Math::closestPointOnRay((const RBX::RbxRay *)((char *)this + 2484), &otherRay);
  v2.m128_i32[0] = LODWORD(v22.x);
  v2.m128_i32[1] = LODWORD(v22.y);
  v4 = v22.z - *((float *)this + 653);
  _mm_storel_ps((double *)&v15.x, _mm_sub_ps(v2, (__m128)*(unsigned __int64 *)((char *)this + 2604)));
  v15.z = v4;
  v5 = 0;
  attachments = 0;
  v19 = 0;
  AttachmentsFromSelection = RBX::AdvTransformToolBase::getAttachmentsFromSelection(
                               &attachments,
                               *((const RBX::Workspace **)this + 8));
  v7 = unk_285C038;
  if ( AttachmentsFromSelection )
  {
    if ( !unk_285C038 )
    {
      v7 = 0;
      goto LABEL_7;
    }
    v7 = RBX::AdvTransformToolBase::areAttachmentsInSameLocalSpace(&attachments);
  }
  if ( !v7 )
  {
LABEL_7:
    v5 = 0;
    _mm_storel_ps((double *)&grid.x, (__m128)0LL);
    grid.z = 0.0;
    v24 = RBX::DragUtilities::toGrid(&v15, &grid);
    v5.m128_i32[0] = LODWORD(v24.x);
    v5.m128_i32[1] = LODWORD(v24.y);
    z = v24.z;
    goto LABEL_8;
  }
  v23 = RBX::DragUtilities::toLocalGrid(&v15);
  v5.m128_i32[0] = LODWORD(v23.x);
  v5.m128_i32[1] = LODWORD(v23.y);
  z = v23.z;
LABEL_8:
  _mm_storel_ps((double *)&v15.x, v5);
  v15.z = z;
  if ( v5.m128_f32[0] != 0.0 || _mm_shuffle_ps(v5, v5, 229).m128_f32[0] != 0.0 || z != 0.0 )
  {
    RBX::MegaDragger::continueDragging(*((RBX::MegaDragger **)this + 324));
    v20 = (__m128)*(unsigned __int64 *)&v15.x;
    z_low = (__m128)LODWORD(v15.z);
    v16 = v15.z;
    v9 = (RBX::MegaDragger *)*((_QWORD *)this + 324);
    if ( unk_285C049 )
    {
      v25 = RBX::MegaDragger::safeMoveAlongLine(v9, &v15, v7 == 0);
      z_low.m128_i32[0] = LODWORD(v25.x);
      z_low.m128_i32[1] = LODWORD(v25.y);
      v10 = v20;
      v11 = v16;
      if ( !unk_2A1EA05 )
      {
        v10 = z_low;
        v11 = v25.z;
      }
    }
    else
    {
      RBX::MegaDragger::moveAlongLine(v9, &v15);
      v10 = v20;
      v11 = v16;
    }
    if ( v11 != 0.0 || v10.m128_f32[0] != 0.0 || _mm_shuffle_ps(v10, v10, 229).m128_f32[0] != 0.0 )
    {
      v12 = v11 + *((float *)this + 653);
      _mm_storel_ps(
        (double *)((char *)this + 2604),
        _mm_add_ps(v10, (__m128)*(unsigned __int64 *)((char *)this + 2604)));
      *((float *)this + 653) = v12;
      if ( !v7 )
      {
        v13 = 0;
        _mm_storel_ps((double *)&grid.x, (__m128)0LL);
        grid.z = 0.0;
        v26 = RBX::DragUtilities::toGrid((const RBX::Vector3 *)this + 217, &grid);
        v13.m128_i32[0] = LODWORD(v26.x);
        v13.m128_i32[1] = LODWORD(v26.y);
        _mm_storel_ps((double *)((char *)this + 2604), v13);
        *((_DWORD *)this + 653) = LODWORD(v26.z);
      }
    }
  }
  if ( (_QWORD)attachments )
  {
    *((_QWORD *)&attachments + 1) = attachments;
    operator delete((void *)attachments);
  }
}


// Address: 0x170ce70 | Name: _ZNK3RBX16AdvTranslateTool35getExtentsAndLocationForAttachmentsERKNSt3__16vectorIPNS_10AttachmentENS1_9allocatorIS4_EEEERNS_7ExtentsERN3G3D15CoordinateFrameERb
bool __fastcall RBX::AdvTranslateTool::getExtentsAndLocationForAttachments(
        const RBX::AdvTranslateTool *this,
        const RBX::Attachments *attachments,
        RBX::Extents *extents,
        RBX::CoordinateFrame *location,
        bool *isLocal)
{
  __m128 v5; // xmm0
  const RBX::Attachment **v9; // rax
  bool v10; // al
  const RBX::Attachment *v11; // rbx
  __m128 v12; // xmm3
  float v13; // xmm0_4
  __int128 v14; // xmm1
  RBX::CoordinateFrame *v15; // rax
  __int128 v16; // xmm0
  __m128 v18; // xmm0
  __int128 v19; // xmm1
  __m128 v20; // xmm2
  __m128 v21; // xmm4
  const RBX::Attachment **v22; // rbx
  const RBX::Attachment **v23; // rbp
  const RBX::Attachment *v24; // rdi
  float v25; // xmm5_4
  float v26; // xmm3_4
  float v27; // xmm5_4
  __m128 x_low; // xmm2
  __m128 y_low; // xmm0
  __m128 z_low; // xmm1
  __m128 v31; // xmm3
  float x; // xmm9_4
  float y; // xmm2_4
  float v34; // xmm1_4
  float z; // xmm0_4
  float v36; // xmm8_4
  float v37; // xmm7_4
  float v38; // xmm4_4
  float v39; // xmm6_4
  float v40; // xmm1_4
  RBX::CoordinateFrame v41; // [rsp+0h] [rbp-B8h] BYREF
  G3D::Matrix3 rkMatrix; // [rsp+30h] [rbp-88h] BYREF
  double v43; // [rsp+54h] [rbp-64h] BYREF
  float v44; // [rsp+5Ch] [rbp-5Ch]
  G3D::Matrix3 v45; // [rsp+60h] [rbp-58h] BYREF
  RBX::Vector3 v46; // 0:kr00_12.12
  RBX::Vector3 PivotInPart; // 0:kr14_12.12
  RBX::Vector3 PivotInWorld; // 0:kr20_12.12

  v9 = *(const RBX::Attachment ***)attachments;
  if ( (unsigned __int64)((__int64)(*((_QWORD *)attachments + 1) - *(_QWORD *)attachments) >> 3) >= 2 )
  {
    if ( unk_285C038 )
      v10 = RBX::AdvTransformToolBase::areAttachmentsInSameLocalSpace(attachments);
    else
      v10 = 0;
    *isLocal = v10;
    *(_QWORD *)&location->translation.x = 0;
    location->translation.z = 0.0;
    if ( *isLocal )
    {
      RBX::Attachment::getParentFrame(&v41, **(const RBX::Attachment ***)attachments);
      location->rotation.elt[2][2] = v41.rotation.elt[2][2];
      v18 = *(__m128 *)&v41.rotation.elt[0][0];
      v19 = *(_OWORD *)&v41.rotation.elt[1][1];
    }
    else
    {
      v18 = (__m128)xmmword_58DF90;
      v19 = xmmword_58DFA0;
      location->rotation.elt[2][2] = 1.0;
    }
    *(_OWORD *)&location->rotation.elt[1][1] = v19;
    *(__m128 *)&location->rotation.elt[0][0] = v18;
    v20 = *(__m128 *)&stru_3E61A0.x;
    _mm_storel_ps((double *)&extents->low.x, *(__m128 *)&stru_3E61A0.x);
    extents->low.z = 3.4028235e38;
    v21 = (__m128)xmmword_3E7600;
    _mm_storel_ps((double *)&extents->high.x, (__m128)xmmword_3E7600);
    extents->high.z = -3.4028235e38;
    v22 = *(const RBX::Attachment ***)attachments;
    v23 = (const RBX::Attachment **)*((_QWORD *)attachments + 1);
    if ( *(const RBX::Attachment ***)attachments == v23 )
    {
      v26 = 3.4028235e38;
      v27 = -3.4028235e38;
      if ( *isLocal )
      {
LABEL_19:
        RBX::Attachment::getParentFrame(&v41, **(const RBX::Attachment ***)attachments);
        x_low = (__m128)LODWORD(extents->low.x);
        y_low = (__m128)LODWORD(extents->low.y);
        z_low = (__m128)LODWORD(extents->low.z);
        x_low.m128_f32[0] = (float)(x_low.m128_f32[0] + extents->high.x) * 0.5;
        y_low.m128_f32[0] = (float)(y_low.m128_f32[0] + extents->high.y) * 0.5;
        z_low.m128_f32[0] = (float)(z_low.m128_f32[0] + extents->high.z) * 0.5;
        v31 = _mm_add_ps(
                (__m128)*(unsigned __int64 *)&v41.translation.x,
                _mm_add_ps(
                  _mm_mul_ps(
                    _mm_shuffle_ps(z_low, z_low, 224),
                    _mm_unpacklo_ps((__m128)LODWORD(v41.rotation.elt[0][2]), (__m128)LODWORD(v41.rotation.elt[1][2]))),
                  _mm_add_ps(
                    _mm_mul_ps(
                      _mm_shuffle_ps(y_low, y_low, 224),
                      _mm_unpacklo_ps((__m128)LODWORD(v41.rotation.elt[0][1]), (__m128)LODWORD(v41.rotation.elt[1][1]))),
                    _mm_mul_ps(
                      _mm_shuffle_ps(x_low, x_low, 224),
                      _mm_unpacklo_ps((__m128)LODWORD(v41.rotation.elt[0][0]), (__m128)LODWORD(v41.rotation.elt[1][0]))))));
        z_low.m128_f32[0] = (float)((float)(z_low.m128_f32[0] * v41.rotation.elt[2][2])
                                  + (float)((float)(y_low.m128_f32[0] * v41.rotation.elt[2][1])
                                          + (float)(x_low.m128_f32[0] * v41.rotation.elt[2][0])))
                          + v41.translation.z;
        _mm_storel_ps((double *)&location->translation.x, v31);
        LODWORD(location->translation.z) = z_low.m128_i32[0];
LABEL_22:
        x = extents->high.x;
        y = extents->low.y;
        v34 = extents->high.y;
        z = extents->low.z;
        v36 = extents->high.z;
        v37 = (float)(extents->low.x + x) * 0.5;
        v38 = (float)(y + v34) * 0.5;
        v39 = (float)(z + v36) * 0.5;
        extents->low.x = (float)(extents->low.x - v37) - (float)(0.5 * 0.40000001);
        extents->low.y = (float)(y - v38) - (float)(0.5 * 0.40000001);
        extents->low.z = (float)(z - v39) - (float)(0.5 * 0.40000001);
        extents->high.x = (float)(x - v37) + (float)(0.5 * 0.40000001);
        extents->high.y = (float)(v34 - v38) + (float)(0.5 * 0.40000001);
        extents->high.z = (float)(0.5 * 0.40000001) + (float)(v36 - v39);
        return 1;
      }
    }
    else
    {
      do
      {
        v24 = *v22;
        if ( *isLocal )
        {
          PivotInPart = RBX::Attachment::getPivotInPart(v24);
          v18.m128_i32[0] = LODWORD(PivotInPart.x);
          v18.m128_i32[1] = LODWORD(PivotInPart.y);
          v40 = PivotInPart.z;
        }
        else
        {
          PivotInWorld = RBX::Attachment::getPivotInWorld(v24);
          v18.m128_i32[0] = LODWORD(PivotInWorld.x);
          v18.m128_i32[1] = LODWORD(PivotInWorld.y);
          v40 = PivotInWorld.z;
        }
        v20 = _mm_min_ps((__m128)*(unsigned __int64 *)&extents->low.x, v18);
        v25 = extents->high.z;
        v26 = fminf(extents->low.z, v40);
        _mm_storel_ps((double *)&extents->low.x, v20);
        extents->low.z = v26;
        v21 = _mm_max_ps((__m128)*(unsigned __int64 *)&extents->high.x, v18);
        v27 = fmaxf(v25, v40);
        _mm_storel_ps((double *)&extents->high.x, v21);
        extents->high.z = v27;
        ++v22;
      }
      while ( v23 != v22 );
      if ( *isLocal )
        goto LABEL_19;
    }
    _mm_storel_ps((double *)&location->translation.x, _mm_mul_ps(_mm_add_ps(v20, v21), *(__m128 *)&stru_3EB1B0.x));
    location->translation.z = (float)(v26 + v27) * 0.5;
    goto LABEL_22;
  }
  if ( *((_QWORD *)attachments + 1) - *(_QWORD *)attachments != 8 )
    return 0;
  *isLocal = unk_285C038;
  v11 = *v9;
  RBX::Attachment::getParentFrame(&v41, *v9);
  v46 = RBX::Attachment::getPivotInPart(v11);
  v5.m128_i32[0] = LODWORD(v46.x);
  v5.m128_i32[1] = LODWORD(v46.y);
  *(_OWORD *)&rkMatrix.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&rkMatrix.elt[1][1] = 0x3F800000u;
  rkMatrix.elt[2][2] = 1.0;
  _mm_storel_ps(&v43, v5);
  v44 = v46.z;
  G3D::Matrix3::operator*(&v45, &v41.rotation, &rkMatrix);
  v12 = _mm_add_ps(
          (__m128)*(unsigned __int64 *)&v41.translation.x,
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps((__m128)LODWORD(v44), (__m128)LODWORD(v44), 224),
              _mm_unpacklo_ps((__m128)LODWORD(v41.rotation.elt[0][2]), (__m128)LODWORD(v41.rotation.elt[1][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)HIDWORD(v43), (__m128)HIDWORD(v43), 224),
                _mm_unpacklo_ps((__m128)LODWORD(v41.rotation.elt[0][1]), (__m128)LODWORD(v41.rotation.elt[1][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)LODWORD(v43), (__m128)LODWORD(v43), 224),
                _mm_unpacklo_ps((__m128)LODWORD(v41.rotation.elt[0][0]), (__m128)LODWORD(v41.rotation.elt[1][0]))))));
  v13 = (float)((float)(v44 * v41.rotation.elt[2][2])
              + (float)((float)(*((float *)&v43 + 1) * v41.rotation.elt[2][1])
                      + (float)(*(float *)&v43 * v41.rotation.elt[2][0])))
      + v41.translation.z;
  location->rotation.elt[2][2] = v45.elt[2][2];
  v14 = *(_OWORD *)&v45.elt[0][0];
  *(_OWORD *)&location->rotation.elt[1][1] = *(_OWORD *)&v45.elt[1][1];
  *(_OWORD *)&location->rotation.elt[0][0] = v14;
  _mm_storel_ps((double *)&location->translation.x, v12);
  location->translation.z = v13;
  v15 = location;
  if ( !*isLocal )
    v15 = (RBX::CoordinateFrame *)&xmmword_58DF90;
  location->rotation.elt[2][2] = v15->rotation.elt[2][2];
  v16 = *(_OWORD *)&v15->rotation.elt[0][0];
  *(_OWORD *)&location->rotation.elt[1][1] = *(_OWORD *)&v15->rotation.elt[1][1];
  *(_OWORD *)&location->rotation.elt[0][0] = v16;
  return 1;
}


// Address: 0x170d2f0 | Name: _ZNK3RBX16AdvTranslateTool26getLocalExtentsAndLocationERKN3G3D15CoordinateFrameERKNSt3__16vectorIPNS_9PrimitiveENS5_9allocatorIS8_EEEERNS_7ExtentsERS2_
void __fastcall RBX::AdvTranslateTool::getLocalExtentsAndLocation(
        const RBX::AdvTranslateTool *this,
        const RBX::CoordinateFrame *guideCoordinateFrame,
        const RBX::Primitives *primitives,
        RBX::Extents *extents,
        RBX::CoordinateFrame *location)
{
  char *v7; // r13
  __int128 v8; // xmm0
  __int128 v9; // xmm0
  __m128 v10; // xmm2
  __m128 v11; // xmm0
  __m128 v12; // xmm1
  __m128 v13; // xmm3
  RBX::Extents newExtents; // [rsp+20h] [rbp-78h] BYREF
  G3D::Matrix3 v15[2]; // [rsp+40h] [rbp-58h] BYREF

  RBX::Dragger::computeExtentsRelative(
    (RBX::Extents *)v15,
    (const std::vector<RBX::Primitive *> *)primitives,
    guideCoordinateFrame);
  newExtents = *(RBX::Extents *)&v15[0].elt[0][0];
  if ( *((_BYTE *)this + 2480)
    || !*((_BYTE *)this + 2676)
    || (v7 = (char *)this + 2652, !RBX::Extents::fuzzyEquals(&newExtents, (const RBX::Extents *)((char *)this + 2652))) )
  {
    RBX::AdvTransformToolBase::initializeExtents(this, newExtents);
    v7 = (char *)this + 2652;
  }
  *(_QWORD *)&extents->high.y = *((_QWORD *)v7 + 2);
  *(_OWORD *)&extents->low.x = *(_OWORD *)v7;
  if ( *((_BYTE *)this + 2480) )
  {
    G3D::Matrix3::operator*(v15, (const G3D::Matrix3 *)((char *)this + 2616), (const G3D::Matrix3 *)this + 70);
  }
  else
  {
    v15[0].elt[2][2] = guideCoordinateFrame->rotation.elt[2][2];
    v8 = *(_OWORD *)&guideCoordinateFrame->rotation.elt[0][0];
    *(_OWORD *)&v15[0].elt[1][1] = *(_OWORD *)&guideCoordinateFrame->rotation.elt[1][1];
    *(_OWORD *)&v15[0].elt[0][0] = v8;
  }
  location->rotation.elt[2][2] = v15[0].elt[2][2];
  v9 = *(_OWORD *)&v15[0].elt[0][0];
  *(_OWORD *)&location->rotation.elt[1][1] = *(_OWORD *)&v15[0].elt[1][1];
  *(_OWORD *)&location->rotation.elt[0][0] = v9;
  v10 = (__m128)*((unsigned int *)this + 663);
  v11 = (__m128)*((unsigned int *)this + 664);
  v12 = (__m128)*((unsigned int *)this + 665);
  v10.m128_f32[0] = (float)(v10.m128_f32[0] + *((float *)this + 666)) * 0.5;
  v11.m128_f32[0] = (float)(v11.m128_f32[0] + *((float *)this + 667)) * 0.5;
  v12.m128_f32[0] = (float)(v12.m128_f32[0] + *((float *)this + 668)) * 0.5;
  v13 = _mm_add_ps(
          (__m128)*(unsigned __int64 *)&guideCoordinateFrame->translation.x,
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v12, v12, 224),
              _mm_unpacklo_ps(
                (__m128)LODWORD(guideCoordinateFrame->rotation.elt[0][2]),
                (__m128)LODWORD(guideCoordinateFrame->rotation.elt[1][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v11, v11, 224),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(guideCoordinateFrame->rotation.elt[0][1]),
                  (__m128)LODWORD(guideCoordinateFrame->rotation.elt[1][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps(v10, v10, 224),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(guideCoordinateFrame->rotation.elt[0][0]),
                  (__m128)LODWORD(guideCoordinateFrame->rotation.elt[1][0]))))));
  v12.m128_f32[0] = (float)((float)(v12.m128_f32[0] * guideCoordinateFrame->rotation.elt[2][2])
                          + (float)((float)(v11.m128_f32[0] * guideCoordinateFrame->rotation.elt[2][1])
                                  + (float)(v10.m128_f32[0] * guideCoordinateFrame->rotation.elt[2][0])))
                  + guideCoordinateFrame->translation.z;
  _mm_storel_ps((double *)&location->translation.x, v13);
  LODWORD(location->translation.z) = v12.m128_i32[0];
}


// Address: 0x170d4f0 | Name: _ZNK3RBX16AdvTranslateTool29getNonLocalExtentsAndLocationERKNSt3__16vectorIPNS_9PrimitiveENS1_9allocatorIS4_EEEERNS_7ExtentsERN3G3D15CoordinateFrameE
void __fastcall RBX::AdvTranslateTool::getNonLocalExtentsAndLocation(
        const RBX::AdvTranslateTool *this,
        const RBX::Primitives *primitives,
        RBX::Extents *extents,
        RBX::CoordinateFrame *location)
{
  char *v6; // r12
  __int128 v7; // xmm0
  RBX::Extents newExtents; // [rsp+20h] [rbp-58h] BYREF
  RBX::Extents v9; // [rsp+40h] [rbp-38h] BYREF

  RBX::Dragger::computeExtents(&v9, (const std::vector<RBX::Primitive *> *)primitives);
  newExtents = v9;
  if ( *((_BYTE *)this + 2480)
    || !*((_BYTE *)this + 2676)
    || (v6 = (char *)this + 2652, !RBX::Extents::fuzzyEquals(&newExtents, (const RBX::Extents *)((char *)this + 2652))) )
  {
    RBX::AdvTransformToolBase::initializeExtents(this, newExtents);
    v6 = (char *)this + 2652;
  }
  *(_QWORD *)&extents->high.y = *((_QWORD *)v6 + 2);
  *(_OWORD *)&extents->low.x = *(_OWORD *)v6;
  location->rotation.elt[2][2] = *((float *)this + 662);
  v7 = *(_OWORD *)((char *)this + 2616);
  *(_OWORD *)&location->rotation.elt[1][1] = *(_OWORD *)((char *)this + 2632);
  *(_OWORD *)&location->rotation.elt[0][0] = v7;
  *(float *)&v7 = (float)(*((float *)this + 665) + *((float *)this + 668)) * 0.5;
  _mm_storel_ps(
    (double *)&location->translation.x,
    _mm_mul_ps(
      _mm_add_ps((__m128)*((unsigned __int64 *)this + 333), (__m128)*(unsigned __int64 *)((char *)this + 2652)),
      *(__m128 *)&stru_3EB1B0.x));
  LODWORD(location->translation.z) = v7;
}


// Address: 0x170d720 | Name: _GLOBAL__sub_I_AdvTranslateTool.cpp
void __cdecl GLOBAL__sub_I_AdvTranslateTool_cpp()
{
  qword_2A39DF8 = (__int64)boost::system::generic_category();
  qword_2A39E00 = (__int64)boost::system::generic_category();
  qword_2A39E08 = (__int64)boost::system::system_category();
}


