// Address: 0x1903fd0 | Name: _ZN3RBX12MouseCommandD2Ev
void __fastcall RBX::MouseCommand::~MouseCommand(RBX::MouseCommand *this)
{
  boost::detail::sp_counted_base *pi; // rdi
  boost::detail::sp_counted_base *v3; // rbx
  boost::detail::sp_counted_base *v4; // rbx
  boost::detail::sp_counted_base *v5; // rdi

  this->_vptr$Selectable = (int (**)(void))&off_2908550;
  pi = this->instance.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  v3 = this->rightMouseClickPart.pn.pi_;
  if ( v3 )
  {
    if ( !_InterlockedSub(&v3->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 2))(v3);
      if ( !_InterlockedSub(&v3->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 3))(v3);
    }
  }
  v4 = this->lastHoverPart.pn.pi_;
  if ( v4 )
  {
    if ( !_InterlockedSub(&v4->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 2))(v4);
      if ( !_InterlockedSub(&v4->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 3))(v4);
    }
  }
  v5 = this->weak_this_.pn.pi_;
  if ( v5 && !_InterlockedSub(&v5->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
  RBX::IAdornable::~IAdornable(this);
}


// Address: 0x1904090 | Name: _ZN3RBX12MouseCommandD0Ev
void __fastcall __noreturn RBX::MouseCommand::~MouseCommand(RBX::MouseCommand *this)
{
  BUG();
}


// Address: 0x19040a0 | Name: _ZNK3RBX12MouseCommand18getTopSelectable3dEPNS_8InstanceE
RBX::Instance *__fastcall RBX::MouseCommand::getTopSelectable3d(const RBX::MouseCommand *this, RBX::Instance *instance)
{
  RBX::Instance *v2; // r15
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  char *p_xmlId; // rdi
  unsigned __int8 (__fastcall **px)(char *); // rax
  const RBX::Reflection::ClassDescriptor *v8; // rbx
  RBX::Reflection::ClassDescriptor *v9; // rax
  const RBX::Reflection::ClassDescriptor *v10; // rbx
  RBX::Reflection::ClassDescriptor *v11; // rax
  RBX::Instance *parent; // rbx
  __int64 (__fastcall ***v13)(_QWORD); // rax
  char v14; // cl
  RBX::Instance *result; // rax

  v2 = instance;
  descriptor = instance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( instance
    && *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    p_xmlId = (char *)&instance[1].xmlId;
    px = (unsigned __int8 (__fastcall **)(char *))instance[1].xmlId.px;
  }
  else
  {
    v8 = instance->descriptor;
    v9 = Class_getDescriptorPtr(0);
    if ( instance
      && *((unsigned __int16 *)v8 + 363) - (unsigned int)*((unsigned __int16 *)v9 + 363) <= *((unsigned __int16 *)v9
                                                                                            + 364)
      && !(*(unsigned __int8 (__fastcall **)(RBX::Instance *))instance[1]._vptr$EventSource)(instance + 1) )
    {
      return 0;
    }
    v10 = instance->descriptor;
    v11 = Class_getDescriptorPtr(0);
    if ( !instance
      || *((unsigned __int16 *)v10 + 363) - (unsigned int)*((unsigned __int16 *)v11 + 363) > *((unsigned __int16 *)v11
                                                                                             + 364) )
    {
      goto LABEL_11;
    }
    p_xmlId = (char *)&instance[1].boost::enable_shared_from_this<RBX::Reflection::DescribedBase>;
    px = (unsigned __int8 (__fastcall **)(char *))instance[1].weak_this_.px;
  }
  if ( !(*px)(p_xmlId) )
    return 0;
LABEL_11:
  parent = instance->parent;
  if ( parent )
  {
    while ( parent != (RBX::Instance *)this->workspace )
    {
      v13 = (__int64 (__fastcall ***)(_QWORD))__dynamic_cast(
                                                parent,
                                                (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                                                (const struct __class_type_info *)&`typeinfo for'RBX::Selectable,
                                                -2);
      if ( !v13 || (v14 = (**v13)(v13), result = parent, !v14) )
        result = v2;
      parent = parent->parent;
      v2 = result;
      if ( !parent )
        return result;
    }
  }
  return v2;
}


// Address: 0x19041f0 | Name: _ZN3RBX12MouseCommand20getThenClearInstanceEv
boost::weak_ptr<RBX::Instance>::element_type **__fastcall RBX::MouseCommand::getThenClearInstance(
        boost::weak_ptr<RBX::Instance>::element_type **a1,
        RBX::MouseCommand *this)
{
  boost::detail::sp_counted_base *pi; // rcx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  boost::detail::sp_counted_base *v6; // rdi

  *a1 = 0;
  pi = this->instance.pn.pi_;
  a1[1] = (boost::weak_ptr<RBX::Instance>::element_type *)pi;
  if ( pi )
  {
    use_count = pi->use_count_;
    while ( use_count )
    {
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v5 == use_count )
      {
        *a1 = this->instance.px;
        goto LABEL_7;
      }
    }
    a1[1] = 0;
  }
LABEL_7:
  v6 = this->instance.pn.pi_;
  this->instance = 0;
  if ( v6 && !_InterlockedSub(&v6->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
  return a1;
}


// Address: 0x1904260 | Name: _ZNK3RBX12MouseCommand11getCursorIdEv
RBX::MouseCommand *__fastcall RBX::MouseCommand::getCursorId(RBX::MouseCommand *this, __int64 a2)
{
  char v2; // cl
  unsigned __int64 v3; // rax
  bool v4; // bl
  __int64 v5; // rax
  bool v6; // bl
  bool v7; // bl
  const char *v8; // rsi
  _BYTE v10[8]; // [rsp+8h] [rbp-80h] BYREF
  __int64 v11; // [rsp+10h] [rbp-78h]
  void *v12; // [rsp+18h] [rbp-70h]
  char v13[16]; // [rsp+20h] [rbp-68h] BYREF
  void *ptr; // [rsp+30h] [rbp-58h]
  _BYTE v15[8]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v16; // [rsp+48h] [rbp-40h]
  void *v17; // [rsp+50h] [rbp-38h]
  _BYTE v18[8]; // [rsp+58h] [rbp-30h] BYREF
  __int64 v19; // [rsp+60h] [rbp-28h]
  void *v20; // [rsp+68h] [rbp-20h]

  if ( stru_2A29BD8.value )
  {
    (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)a2 + 256LL))(v13, a2);
    v2 = v13[0] & 1;
    if ( (v13[0] & 1) != 0 )
      v3 = *(_QWORD *)&v13[8];
    else
      v3 = (unsigned __int64)(unsigned __int8)v13[0] >> 1;
    v4 = 1;
    if ( !v3 )
    {
      v4 = (unsigned int)std::string::compare(v13, 0, -1, &uri_string, 0) != 0;
      v2 = v13[0] & 1;
    }
    if ( v2 )
      operator delete(ptr);
    if ( v4 )
    {
      (*(void (__fastcall **)(RBX::MouseCommand *, __int64))(*(_QWORD *)a2 + 256LL))(this, a2);
      return this;
    }
  }
  (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)a2 + 248LL))(v15, a2);
  std::operator+<char>(v10, "Textures/", v15);
  v5 = std::string::append(v10, ".png");
  ptr = *(void **)(v5 + 16);
  *(_OWORD *)v13 = *(_OWORD *)v5;
  *(_OWORD *)v5 = 0;
  *(_QWORD *)(v5 + 16) = 0;
  if ( (v10[0] & 1) != 0 )
    operator delete(v12);
  if ( (v15[0] & 1) != 0 )
    operator delete(v17);
  (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)a2 + 248LL))(v10, a2);
  if ( (v10[0] & 1) != 0 )
  {
    if ( v11 != 11 )
    {
LABEL_20:
      (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)a2 + 248LL))(v15, a2);
      if ( (v15[0] & 1) != 0 )
      {
        if ( v16 != 11 )
          goto LABEL_25;
      }
      else if ( (unsigned __int64)v15[0] >> 1 != 11 )
      {
        goto LABEL_25;
      }
      if ( !(unsigned int)std::string::compare(v15, 0, -1, "InletCursor", 11) )
      {
        v6 = 1;
        if ( (v15[0] & 1) == 0 )
        {
LABEL_30:
          if ( (v10[0] & 1) == 0 )
            goto LABEL_31;
LABEL_40:
          operator delete(v12);
          if ( !v6 )
            goto LABEL_42;
          goto LABEL_41;
        }
        goto LABEL_39;
      }
LABEL_25:
      (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)a2 + 248LL))(v18, a2);
      if ( (v18[0] & 1) != 0 )
      {
        if ( v19 != 15 )
          goto LABEL_27;
      }
      else if ( (unsigned __int64)v18[0] >> 1 != 15 )
      {
LABEL_27:
        v6 = 0;
        if ( (v18[0] & 1) == 0 )
          goto LABEL_29;
        goto LABEL_28;
      }
      v6 = (unsigned int)std::string::compare(v18, 0, -1, "UniversalCursor", 15) == 0;
      if ( (v18[0] & 1) == 0 )
      {
LABEL_29:
        if ( (v15[0] & 1) == 0 )
          goto LABEL_30;
LABEL_39:
        operator delete(v17);
        if ( (v10[0] & 1) != 0 )
          goto LABEL_40;
        goto LABEL_31;
      }
LABEL_28:
      operator delete(v20);
      goto LABEL_29;
    }
  }
  else if ( (unsigned __int64)v10[0] >> 1 != 11 )
  {
    goto LABEL_20;
  }
  if ( (unsigned int)std::string::compare(v10, 0, -1, "StudsCursor", 11) )
    goto LABEL_20;
  v6 = 1;
  if ( (v10[0] & 1) != 0 )
    goto LABEL_40;
LABEL_31:
  if ( v6 )
LABEL_41:
    std::string::assign(v13, "Textures/FlatCursor.png");
LABEL_42:
  if ( !stru_2A5C8E0.value )
    goto LABEL_50;
  (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)a2 + 248LL))(v10, a2);
  if ( (v10[0] & 1) != 0 )
  {
    if ( v11 )
      goto LABEL_45;
  }
  else if ( (unsigned __int64)v10[0] >> 1 )
  {
LABEL_45:
    v7 = 0;
    if ( (v10[0] & 1) == 0 )
      goto LABEL_47;
    goto LABEL_46;
  }
  v7 = (unsigned int)std::string::compare(v10, 0, -1, &uri_string, 0) == 0;
  if ( (v10[0] & 1) != 0 )
LABEL_46:
    operator delete(v12);
LABEL_47:
  if ( v7 )
  {
    *(_OWORD *)&this->_vptr$Selectable = 0;
    *(_QWORD *)&this->indexAll = 0;
    if ( (v13[0] & 1) == 0 )
      return this;
    goto LABEL_56;
  }
LABEL_50:
  if ( (v13[0] & 1) != 0 )
    v8 = (const char *)ptr;
  else
    v8 = &v13[1];
  RBX::ContentId::fromAssets((RBX::ContentId *)v10, v8);
  std::string::basic_string(this, v10);
  if ( (v10[0] & 1) != 0 )
    operator delete(v12);
  if ( (v13[0] & 1) != 0 )
LABEL_56:
    operator delete(ptr);
  return this;
}


// Address: 0x19046b0 | Name: _ZN3RBX12MouseCommand7captureEv
void __fastcall RBX::MouseCommand::capture(RBX::MouseCommand *this)
{
  this->capturedMouse = 1;
}


// Address: 0x19046c0 | Name: _ZNK3RBX12MouseCommand19distanceToCharacterERKN3G3D7Vector3E
float __fastcall RBX::MouseCommand::distanceToCharacter(const RBX::MouseCommand *this, const RBX::Vector3 *hitPoint)
{
  const RBX::PartInstance *ConstLocalHeadFromContext; // rax
  const RBX::CoordinateFrame *CoordinateFrame; // rax

  ConstLocalHeadFromContext = RBX::Humanoid::getConstLocalHeadFromContext((const RBX::Instance *)this->workspace);
  if ( !ConstLocalHeadFromContext )
    return 0.0;
  CoordinateFrame = RBX::PartInstance::getCoordinateFrame(ConstLocalHeadFromContext);
  return fsqrt(
           (float)((float)(CoordinateFrame->translation.z - hitPoint->z)
                 * (float)(CoordinateFrame->translation.z - hitPoint->z))
         + (float)((float)((float)(CoordinateFrame->translation.y - hitPoint->y)
                         * (float)(CoordinateFrame->translation.y - hitPoint->y))
                 + (float)((float)(CoordinateFrame->translation.x - hitPoint->x)
                         * (float)(CoordinateFrame->translation.x - hitPoint->x))));
}


// Address: 0x1904720 | Name: _ZNK3RBX12MouseCommand17characterCanReachERKN3G3D7Vector3E
bool __fastcall RBX::MouseCommand::characterCanReach(const RBX::MouseCommand *this, const RBX::Vector3 *hitPoint)
{
  const RBX::PartInstance *ConstLocalHeadFromContext; // rax
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  float v4; // xmm1_4
  __m128 v5; // xmm0
  __m128 v6; // xmm0

  if ( !RBX::Humanoid::getConstLocalHeadFromContext((const RBX::Instance *)this->workspace) )
    return 0;
  ConstLocalHeadFromContext = RBX::Humanoid::getConstLocalHeadFromContext((const RBX::Instance *)this->workspace);
  if ( !ConstLocalHeadFromContext )
    return 1;
  CoordinateFrame = RBX::PartInstance::getCoordinateFrame(ConstLocalHeadFromContext);
  v4 = CoordinateFrame->translation.y - hitPoint->y;
  v5 = _mm_sub_ps(
         _mm_unpacklo_ps(
           (__m128)LODWORD(CoordinateFrame->translation.x),
           (__m128)LODWORD(CoordinateFrame->translation.z)),
         _mm_unpacklo_ps((__m128)LODWORD(hitPoint->x), (__m128)LODWORD(hitPoint->z)));
  v6 = _mm_mul_ps(v5, v5);
  return fsqrt(_mm_shuffle_ps(v6, v6, 229).m128_f32[0] + (float)((float)(v4 * v4) + v6.m128_f32[0])) < 60.0;
}


// Address: 0x19047b0 | Name: _ZN3RBX12MouseCommand10getSurfaceEPNS_9WorkspaceERKN5boost10shared_ptrINS_11InputObjectEEEPKNS_13HitTestFilterERPNS_12PartInstanceERi
RBX::Surface *__fastcall RBX::MouseCommand::getSurface(
        RBX::Surface *a1,
        RBX::Workspace *workspace,
        const boost::shared_ptr<RBX::InputObject> *inputObject,
        const RBX::HitTestFilter *filter,
        RBX::PartInstance **part,
        int *surfaceId,
        __m128 a7)
{
  RBX::PartInstance *v11; // rax
  char *v12; // rdi
  __int64 v13; // rbx
  __m128 v15; // [rsp+0h] [rbp-58h]
  _BYTE v16[64]; // [rsp+18h] [rbp-40h] BYREF

  v11 = RBX::MouseCommand::getPart(workspace, inputObject, filter, &stru_2A5C8F4, 0, 0);
  *part = v11;
  if ( v11 )
  {
    v12 = (char *)workspace + 344;
    if ( !workspace )
      v12 = 0;
    v13 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)v12 + 24LL))(v12);
    a7.m128_u64[0] = (unsigned __int64)RBX::InputObject::getRawPosition((const RBX::InputObject *)inputObject->px);
    v15 = a7;
    a7.m128_u64[0] = (unsigned __int64)RBX::InputObject::getRawPosition((const RBX::InputObject *)inputObject->px);
    RBX::Camera::worldRay((RBX::Camera *)v16, v15, _mm_shuffle_ps(a7, a7, 229), (__m128)0LL, v13);
    (*((void (__fastcall **)(RBX::Surface *, _QWORD, _BYTE *, int *))(*part)->_vptr$EventSource + 68))(
      a1,
      *part,
      v16,
      surfaceId);
  }
  else
  {
    RBX::Surface::Surface(a1);
  }
  return a1;
}


// Address: 0x1904870 | Name: _ZN3RBX12MouseCommand7getPartEPNS_9WorkspaceERKN5boost10shared_ptrINS_11InputObjectEEEPKNS_13HitTestFilterERN3G3D7Vector3EPfPKNS_12DenseHashSetIPNS_9PrimitiveENS3_4hashISI_EENSt3__18equal_toISI_EEEE
RBX::PartInstance *__fastcall RBX::MouseCommand::getPart(
        RBX::Workspace *workspace,
        const boost::shared_ptr<RBX::InputObject> *inputObject,
        const RBX::HitTestFilter *filter,
        RBX::Vector3 *hitWorld,
        float *distance,
        const RBX::DenseHashSet<RBX::Primitive *,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *> > *favorSet)
{
  __m128 v6; // xmm0
  char *v11; // rdi
  __int64 v12; // r14
  RBX::PartInstance *MousePart; // rbx
  __int64 v14; // rax
  const RBX::ContactManager *v15; // rbx
  float v16; // xmm0_4
  RBX::Camera *v17; // rax
  RBX::CameraSubject *CameraSubject; // rax
  float *v19; // rax
  float v20; // xmm1_4
  RBX::RbxRay unitRay; // [rsp+8h] [rbp-80h] BYREF
  void *ptr[2]; // [rsp+20h] [rbp-68h] BYREF
  __int64 v24; // [rsp+30h] [rbp-58h]
  float *v25; // [rsp+38h] [rbp-50h]
  __m128 v26[4]; // [rsp+40h] [rbp-48h]

  v25 = distance;
  v11 = (char *)workspace + 344;
  if ( !workspace )
    v11 = 0;
  v12 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)v11 + 24LL))(v11);
  v6.m128_u64[0] = (unsigned __int64)RBX::InputObject::getRawPosition((const RBX::InputObject *)inputObject->px);
  v26[0] = v6;
  v6.m128_u64[0] = (unsigned __int64)RBX::InputObject::getRawPosition((const RBX::InputObject *)inputObject->px);
  RBX::Camera::worldRay((RBX::Camera *)&unitRay, v26[0], _mm_shuffle_ps(v6, v6, 229), (__m128)0LL, v12);
  MousePart = 0;
  if ( workspace )
  {
    v14 = *((_QWORD *)workspace + 59);
    if ( v14 && (v15 = *(const RBX::ContactManager **)(v14 + 784)) != 0 )
    {
      v16 = 0.0;
      *(_OWORD *)ptr = 0;
      v24 = 0;
      v17 = (RBX::Camera *)(*(__int64 (__fastcall **)(RBX::Workspace *))(*(_QWORD *)workspace + 392LL))(workspace);
      if ( v17 )
      {
        CameraSubject = RBX::Camera::getCameraSubject(v17);
        if ( CameraSubject )
          v16 = (*(float (__fastcall **)(RBX::CameraSubject *, void **))(*(_QWORD *)CameraSubject + 56LL))(
                  CameraSubject,
                  ptr);
      }
      MousePart = RBX::MouseCommand::getMousePart(
                    &unitRay,
                    v15,
                    (const std::vector<const RBX::Primitive *> *)ptr,
                    filter,
                    hitWorld,
                    v16,
                    favorSet);
      v19 = v25;
      if ( !MousePart )
      {
        v20 = (float)(unitRay.m_direction.z * 10000.0) + unitRay.m_origin.z;
        _mm_storel_ps(
          (double *)&hitWorld->x,
          _mm_add_ps(
            (__m128)*(unsigned __int64 *)&unitRay.m_origin.x,
            _mm_mul_ps((__m128)*(unsigned __int64 *)&unitRay.m_direction.x, (__m128)xmmword_3E6E70)));
        hitWorld->z = v20;
      }
      if ( v19 )
        *v19 = fsqrt(
                 (float)((float)(hitWorld->z - unitRay.m_origin.z) * (float)(hitWorld->z - unitRay.m_origin.z))
               + (float)((float)((float)(hitWorld->y - unitRay.m_origin.y) * (float)(hitWorld->y - unitRay.m_origin.y))
                       + (float)((float)(hitWorld->x - unitRay.m_origin.x) * (float)(hitWorld->x - unitRay.m_origin.x))));
      if ( ptr[0] )
      {
        ptr[1] = ptr[0];
        operator delete(ptr[0]);
      }
    }
    else
    {
      return 0;
    }
  }
  return MousePart;
}


// Address: 0x1904a50 | Name: _ZN3RBX12MouseCommand15getUnitMouseRayERKN5boost10shared_ptrINS_11InputObjectEEEPNS_12ICameraOwnerE
RBX::RbxRay *__fastcall RBX::MouseCommand::getUnitMouseRay(
        RBX::RbxRay *__return_ptr retstr,
        const boost::shared_ptr<RBX::InputObject> *inputObject,
        RBX::ICameraOwner *_workspace)
{
  __m128 v3; // xmm0
  __int64 v4; // r15
  __m128 v6; // [rsp+0h] [rbp-28h]

  v4 = (*((__int64 (__fastcall **)(RBX::ICameraOwner *))_workspace->_vptr$ICameraOwner + 3))(_workspace);
  v3.m128_u64[0] = (unsigned __int64)RBX::InputObject::getRawPosition((const RBX::InputObject *)inputObject->px);
  v6 = v3;
  v3.m128_u64[0] = (unsigned __int64)RBX::InputObject::getRawPosition((const RBX::InputObject *)inputObject->px);
  RBX::Camera::worldRay((RBX::Camera *)retstr, v6, _mm_shuffle_ps(v3, v3, 229), (__m128)0LL, v4);
  return retstr;
}


// Address: 0x1904ab0 | Name: _ZN3RBX12MouseCommand10getSurfaceEPNS_9WorkspaceERKN5boost10shared_ptrINS_11InputObjectEEEPKNS_13HitTestFilterE
RBX::Surface *__fastcall RBX::MouseCommand::getSurface(
        RBX::Surface *a1,
        RBX::Workspace *workspace,
        const boost::shared_ptr<RBX::InputObject> *inputObject,
        const RBX::HitTestFilter *filter,
        __m128 a5)
{
  RBX::PartInstance *Part; // rax
  RBX::PartInstance *v8; // r15
  char *v9; // rdi
  __int64 v10; // rbx
  _BYTE v12[4]; // [rsp+Ch] [rbp-4Ch] BYREF
  __m128 v13; // [rsp+10h] [rbp-48h]
  _BYTE v14[56]; // [rsp+20h] [rbp-38h] BYREF

  Part = RBX::MouseCommand::getPart(workspace, inputObject, filter, &stru_2A5C8F4, 0, 0);
  if ( Part )
  {
    v8 = Part;
    v9 = (char *)workspace + 344;
    if ( !workspace )
      v9 = 0;
    v10 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)v9 + 24LL))(v9);
    a5.m128_u64[0] = (unsigned __int64)RBX::InputObject::getRawPosition((const RBX::InputObject *)inputObject->px);
    v13 = a5;
    a5.m128_u64[0] = (unsigned __int64)RBX::InputObject::getRawPosition((const RBX::InputObject *)inputObject->px);
    RBX::Camera::worldRay((RBX::Camera *)v14, v13, _mm_shuffle_ps(a5, a5, 229), (__m128)0LL, v10);
    (*((void (__fastcall **)(RBX::Surface *, RBX::PartInstance *, _BYTE *, _BYTE *))v8->_vptr$EventSource + 68))(
      a1,
      v8,
      v14,
      v12);
  }
  else
  {
    RBX::Surface::Surface(a1);
  }
  return a1;
}


// Address: 0x1904bb0 | Name: _ZN3RBX12MouseCommand12getSearchRayERKN5boost10shared_ptrINS_11InputObjectEEEPNS_12ICameraOwnerE
RBX::RbxRay *__fastcall RBX::MouseCommand::getSearchRay(
        RBX::RbxRay *__return_ptr retstr,
        const boost::shared_ptr<RBX::InputObject> *inputObject,
        RBX::ICameraOwner *_workspace)
{
  __m128 v3; // xmm0
  __int64 v4; // r15
  __m128 v5; // xmm0
  float v6; // xmm1_4
  G3D::Vector3 v8; // [rsp+8h] [rbp-40h] BYREF
  unsigned __int64 v9; // [rsp+14h] [rbp-34h]
  float v10; // [rsp+1Ch] [rbp-2Ch]
  __m128 v11[2]; // [rsp+20h] [rbp-28h]

  v4 = (*((__int64 (__fastcall **)(RBX::ICameraOwner *))_workspace->_vptr$ICameraOwner + 3))(_workspace);
  v3.m128_u64[0] = (unsigned __int64)RBX::InputObject::getRawPosition((const RBX::InputObject *)inputObject->px);
  v11[0] = v3;
  v3.m128_u64[0] = (unsigned __int64)RBX::InputObject::getRawPosition((const RBX::InputObject *)inputObject->px);
  RBX::Camera::worldRay((RBX::Camera *)&v8, v11[0], _mm_shuffle_ps(v3, v3, 229), (__m128)0LL, v4);
  v5 = _mm_mul_ps((__m128)v9, (__m128)xmmword_3EB230);
  v6 = v10 * 2048.0;
  retstr->m_origin = v8;
  _mm_storel_ps((double *)&retstr->m_direction.x, v5);
  retstr->m_direction.z = v6;
  return retstr;
}


// Address: 0x1904c40 | Name: _ZNK3RBX12MouseCommand15getUnitMouseRayERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::RbxRay *__fastcall RBX::MouseCommand::getUnitMouseRay(
        RBX::RbxRay *__return_ptr retstr,
        const RBX::MouseCommand *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  __m128 v3; // xmm0
  RBX::Workspace *workspace; // rax
  char *v7; // rdi
  __int64 v8; // r15
  __m128 v10; // [rsp+0h] [rbp-28h]

  workspace = this->workspace;
  v7 = (char *)workspace + 344;
  if ( !workspace )
    v7 = 0;
  v8 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)v7 + 24LL))(v7);
  v3.m128_u64[0] = (unsigned __int64)RBX::InputObject::getRawPosition((const RBX::InputObject *)inputObject->px);
  v10 = v3;
  v3.m128_u64[0] = (unsigned __int64)RBX::InputObject::getRawPosition((const RBX::InputObject *)inputObject->px);
  RBX::Camera::worldRay((RBX::Camera *)retstr, v10, _mm_shuffle_ps(v3, v3, 229), (__m128)0LL, v8);
  return retstr;
}


// Address: 0x1904cb0 | Name: _ZNK3RBX12MouseCommand12getSearchRayERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::RbxRay *__fastcall RBX::MouseCommand::getSearchRay(
        RBX::RbxRay *__return_ptr retstr,
        const RBX::MouseCommand *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  __m128 v3; // xmm0
  RBX::Workspace *workspace; // rax
  char *v7; // rdi
  __int64 v8; // r15
  __m128 v9; // xmm0
  float v10; // xmm1_4
  __int64 v12; // [rsp+8h] [rbp-40h] BYREF
  float v13; // [rsp+10h] [rbp-38h]
  unsigned __int64 v14; // [rsp+14h] [rbp-34h]
  float v15; // [rsp+1Ch] [rbp-2Ch]
  __m128 v16[2]; // [rsp+20h] [rbp-28h]

  workspace = this->workspace;
  v7 = (char *)workspace + 344;
  if ( !workspace )
    v7 = 0;
  v8 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)v7 + 24LL))(v7);
  v3.m128_u64[0] = (unsigned __int64)RBX::InputObject::getRawPosition((const RBX::InputObject *)inputObject->px);
  v16[0] = v3;
  v3.m128_u64[0] = (unsigned __int64)RBX::InputObject::getRawPosition((const RBX::InputObject *)inputObject->px);
  RBX::Camera::worldRay((RBX::Camera *)&v12, v16[0], _mm_shuffle_ps(v3, v3, 229), (__m128)0LL, v8);
  v9 = _mm_mul_ps((__m128)v14, (__m128)xmmword_3EB230);
  v10 = v15 * 2048.0;
  retstr->m_origin.z = v13;
  *(_QWORD *)&retstr->m_origin.x = v12;
  _mm_storel_ps((double *)&retstr->m_direction.x, v9);
  retstr->m_direction.z = v10;
  return retstr;
}


// Address: 0x1904d50 | Name: _ZN3RBX12MouseCommand23getPartByLocalCharacterEPNS_9WorkspaceERKN5boost10shared_ptrINS_11InputObjectEEEPKNS_13HitTestFilterERN3G3D7Vector3E
RBX::PartInstance *__fastcall RBX::MouseCommand::getPartByLocalCharacter(
        RBX::Workspace *workspace,
        const boost::shared_ptr<RBX::InputObject> *inputObject,
        const RBX::HitTestFilter *filter,
        RBX::Vector3 *hitWorld)
{
  RBX::PartInstance *Part; // r14
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v8; // rbx
  RBX::PartByLocalCharacter v10; // [rsp+0h] [rbp-68h] BYREF
  RBX::MergedFilter v11; // [rsp+28h] [rbp-40h] BYREF

  RBX::PartByLocalCharacter::PartByLocalCharacter(&v10, (RBX::Instance *)workspace);
  RBX::MergedFilter::MergedFilter(&v11, &v10, filter);
  Part = RBX::MouseCommand::getPart(workspace, inputObject, &v11, hitWorld, 0, 0);
  v10._vptr$HitTestFilter = (int (**)(void))&off_28CE718;
  pi = v10.head.pn.pi_;
  if ( v10.head.pn.pi_ )
  {
    if ( !_InterlockedSub(&v10.head.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v8 = v10.character.pn.pi_;
  if ( v10.character.pn.pi_ )
  {
    if ( !_InterlockedSub(&v10.character.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
      if ( !_InterlockedSub(&v8->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
    }
  }
  return Part;
}


// Address: 0x1904eb0 | Name: _ZN3RBX12MouseCommand29getUnlockedPartFavorSelectionERKN5boost10shared_ptrINS_11InputObjectEEENS_13ServiceClientINS_9SelectionEEERN3G3D7Vector3EPf
RBX::PartInstance *__fastcall RBX::MouseCommand::getUnlockedPartFavorSelection(
        RBX::MouseCommand *this,
        boost::shared_ptr<RBX::InputObject> *inputObject,
        const RBX::ServiceClient<RBX::Selection> *hitWorld,
        RBX::Vector3 *distance,
        float *a5)
{
  RBX::Selection *Service; // rax
  __int64 **v8; // rcx
  volatile signed __int32 *v9; // rax
  __int64 *v10; // r14
  __int64 *v11; // r15
  __int64 v12; // rbx
  volatile signed __int32 *v13; // r13
  __int64 v14; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned __int64 v16; // r12
  _QWORD *v17; // rcx
  signed __int64 v18; // rsi
  unsigned __int64 v19; // rsi
  __int64 v20; // rdi
  __int64 v21; // rbp
  __int64 v22; // rdi
  __int64 v23; // rax
  void **v24; // r9
  RBX::PartInstance *Part; // rax
  RBX::PartInstance *v26; // rbx
  volatile signed __int32 *v28; // [rsp+8h] [rbp-90h]
  void *ptr[2]; // [rsp+10h] [rbp-88h] BYREF
  RBX::DenseHashSet<RBX::Primitive *,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *> > *favorSet[2]; // [rsp+20h] [rbp-78h]
  __int64 v31; // [rsp+30h] [rbp-68h]
  RBX::MouseCommand *v32; // [rsp+48h] [rbp-50h]
  boost::shared_ptr<RBX::InputObject> *v33; // [rsp+50h] [rbp-48h]
  RBX::Vector3 *v34; // [rsp+58h] [rbp-40h]
  float *v35; // [rsp+60h] [rbp-38h]

  *(_OWORD *)favorSet = 0;
  *(_OWORD *)ptr = 0;
  v31 = 0;
  Service = RBX::ServiceClient<RBX::Selection>::createService(hitWorld);
  v32 = this;
  v33 = inputObject;
  v34 = distance;
  v8 = (__int64 **)*((_QWORD *)Service + 17);
  v9 = (volatile signed __int32 *)*((_QWORD *)Service + 18);
  if ( v9 )
    _InterlockedAdd(v9 + 2, 1u);
  v35 = a5;
  v28 = v9;
  if ( v8 )
  {
    v10 = *v8;
    v11 = v8[1];
    if ( *v8 != v11 )
    {
      do
      {
        v12 = *v10;
        v13 = (volatile signed __int32 *)v10[1];
        if ( v13 )
          _InterlockedAdd(v13 + 2, 1u);
        if ( v12 )
        {
          v14 = *(_QWORD *)(v12 + 24);
          DescriptorPtr = Class_getDescriptorPtr(0);
          if ( *(unsigned __int16 *)(v14 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
          {
            if ( v13 )
              _InterlockedAdd(v13 + 2, 1u);
            v16 = *(_QWORD *)(v12 + 232);
            v17 = ptr[0];
            v18 = ((char *)ptr[1] - (char *)ptr[0]) >> 3;
            if ( favorSet[1] >= (RBX::DenseHashSet<RBX::Primitive *,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *> > *)((unsigned __int64)(3 * v18) >> 2) )
            {
              RBX::detail::DenseHashTable<RBX::Primitive *,RBX::Primitive *,RBX::detail::ItemInterfaceSet<RBX::Primitive *>,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *>>::rehash((RBX::detail::DenseHashTable<RBX::Primitive *,RBX::Primitive *,RBX::detail::ItemInterfaceSet<RBX::Primitive *>,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *> > *)ptr);
              v17 = ptr[0];
              v18 = ((char *)ptr[1] - (char *)ptr[0]) >> 3;
            }
            v19 = v18 - 1;
            v20 = v16 + (v16 >> 3);
            v21 = 0;
            while ( 1 )
            {
              v22 = v19 & v20;
              v23 = v17[v22];
              if ( v23 == v31 )
                break;
              if ( v23 != v16 )
              {
                v20 = v21 + v22 + 1;
                if ( ++v21 <= v19 )
                  continue;
              }
              if ( !v13 )
                goto LABEL_24;
              goto LABEL_20;
            }
            v17[v22] = v16;
            ++favorSet[1];
            if ( !v13 )
              goto LABEL_24;
LABEL_20:
            if ( !_InterlockedSub(v13 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
              if ( !_InterlockedSub(v13 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
            }
          }
        }
LABEL_24:
        if ( v13 )
        {
          if ( !_InterlockedSub(v13 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
            if ( !_InterlockedSub(v13 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
          }
        }
        v10 += 2;
      }
      while ( v10 != v11 );
    }
  }
  if ( v28 )
  {
    if ( !_InterlockedSub(v28 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 16LL))(v28);
      if ( !_InterlockedSub(v28 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
    }
  }
  v24 = ptr;
  if ( !favorSet[1] )
    v24 = 0;
  Part = RBX::MouseCommand::getPart(
           v32->workspace,
           v33,
           0,
           v34,
           v35,
           (const RBX::DenseHashSet<RBX::Primitive *,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *> > *)v24);
  v26 = Part;
  if ( !Part || Part->locked )
    v26 = 0;
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  return v26;
}


// Address: 0x1905220 | Name: _ZN3RBX12MouseCommand31getUnlockedPartByLocalCharacterERKN5boost10shared_ptrINS_11InputObjectEEERN3G3D7Vector3E
RBX::PartInstance *__fastcall RBX::MouseCommand::getUnlockedPartByLocalCharacter(
        RBX::MouseCommand *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject,
        RBX::Vector3 *hitWorld)
{
  RBX::PartInstance *Part; // r14
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v6; // rbx
  RBX::PartByLocalCharacter v8; // [rsp+0h] [rbp-48h] BYREF

  RBX::PartByLocalCharacter::PartByLocalCharacter(&v8, (RBX::Instance *)this->workspace);
  v8._vptr$HitTestFilter = (int (**)(void))&off_28CE848;
  Part = RBX::MouseCommand::getPart(this->workspace, inputObject, &v8, hitWorld, 0, 0);
  v8._vptr$HitTestFilter = (int (**)(void))&off_28CE718;
  pi = v8.head.pn.pi_;
  if ( v8.head.pn.pi_ )
  {
    if ( !_InterlockedSub(&v8.head.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v6 = v8.character.pn.pi_;
  if ( v8.character.pn.pi_ )
  {
    if ( !_InterlockedSub(&v8.character.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
      if ( !_InterlockedSub(&v6->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
    }
  }
  return Part;
}


// Address: 0x1905370 | Name: _ZN3RBX12MouseCommand15getUnlockedPartERKN5boost10shared_ptrINS_11InputObjectEEERN3G3D7Vector3EPf
RBX::PartInstance *__fastcall RBX::MouseCommand::getUnlockedPart(
        RBX::MouseCommand *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject,
        RBX::Vector3 *hitWorld,
        float *distance)
{
  RBX::PartInstance *result; // rax

  result = RBX::MouseCommand::getPart(this->workspace, inputObject, 0, hitWorld, distance, 0);
  if ( !result || result->locked )
    return 0;
  return result;
}


// Address: 0x19053a0 | Name: _ZN3RBX12MouseCommand12getMousePartERKNS_6RbxRayERKNS_14ContactManagerERKNSt3__16vectorIPKNS_9PrimitiveENS7_9allocatorISB_EEEEPKNS_13HitTestFilterERN3G3D7Vector3EfPKNS_12DenseHashSetIPS9_N5boost4hashISO_EENS7_8equal_toISO_EEEE
RBX::PartInstance *__fastcall RBX::MouseCommand::getMousePart(
        const RBX::RbxRay *unitRay,
        const RBX::ContactManager *contactManager,
        const std::vector<const RBX::Primitive *> *ignore,
        const RBX::HitTestFilter *filter,
        RBX::Vector3 *hitPoint,
        float maxSearchGrid,
        const RBX::DenseHashSet<RBX::Primitive *,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *> > *favorSet)
{
  __m128 v11; // xmm0
  __m128 v12; // xmm1
  float v13; // xmm3_4
  float z; // xmm1_4
  __m128d v15; // xmm2
  __m128d v16; // xmm1
  __m128d v17; // xmm0
  __m128d v18; // xmm2
  __int64 v20; // rbp
  RBX::Primitive *Hit_DEPRICATED; // rax
  RBX::RbxRay worldRay; // [rsp+8h] [rbp-D0h] BYREF
  RBX::RaycastResult raycastResult; // [rsp+20h] [rbp-B8h] BYREF
  RBX::RaycastParams raycastParams; // [rsp+48h] [rbp-90h] BYREF
  __m128d v26; // [rsp+60h] [rbp-78h]
  __m128d v27; // [rsp+70h] [rbp-68h]
  RBX::MergedFilter v28; // [rsp+80h] [rbp-58h] BYREF
  RBX::FilterPrimitiveList v29; // [rsp+98h] [rbp-40h] BYREF

  v11 = (__m128)*(unsigned __int64 *)&unitRay->m_direction.x;
  v12 = _mm_mul_ps(v11, v11);
  v13 = _mm_shuffle_ps(v12, v12, 229).m128_f32[0] + v12.m128_f32[0];
  z = unitRay->m_direction.z;
  v15.m128d_f64[1] = 0.0;
  *(float *)v15.m128d_f64 = (float)(z * z) + v13;
  if ( *(float *)v15.m128d_f64 != 1.0 )
  {
    v15.m128d_f64[0] = *(float *)v15.m128d_f64;
    v16 = (__m128d)0xBFF0000000000000LL;
    v16.m128d_f64[0] = v15.m128d_f64[0] + -1.0;
    v17.m128d_f64[1] = NAN;
    v27 = _mm_and_pd(v16, (__m128d)xmmword_3E49C0);
    v18 = _mm_and_pd(v15, (__m128d)xmmword_3E49C0);
    v18.m128d_f64[0] = v18.m128d_f64[0] + 1.0;
    v26 = v18;
    v17.m128d_f64[0] = G3D::inf();
    v17.m128d_f64[0] = _mm_cmpeq_sd(v17, v18).m128d_f64[0];
    if ( COERCE_DOUBLE(
           *(_QWORD *)&v17.m128d_f64[0] & 0x3EE4F8B580000000LL
         | ~*(_QWORD *)&v17.m128d_f64[0] & COERCE_UNSIGNED_INT64(v18.m128d_f64[0] * 0.000009999999747378752)) < v27.m128d_f64[0] )
      return 0;
    v11 = (__m128)*(unsigned __int64 *)&unitRay->m_direction.x;
    z = unitRay->m_direction.z;
  }
  worldRay.m_origin = unitRay->m_origin;
  _mm_storel_ps((double *)&worldRay.m_direction.x, _mm_mul_ps(v11, (__m128)xmmword_3EB230));
  worldRay.m_direction.z = z * 2048.0;
  if ( stru_2AAF2E8.value )
  {
    RBX::FilterPrimitiveList::FilterPrimitiveList(&v29, ignore);
    RBX::MergedFilter::MergedFilter(&v28, &v29, filter);
    raycastParams.sourceCollisionGroup = 0;
    *(_WORD *)&raycastParams.ignoreWater = 0;
    raycastParams.filter = &v28;
    raycastParams.favorSet = favorSet;
    memset(&raycastResult.hitResult, 0, sizeof(raycastResult.hitResult));
    if ( RBX::ContactManager::getHit(contactManager, &worldRay, &raycastParams, &raycastResult) )
    {
      *hitPoint = raycastResult.hitResult.position;
      return RBX::PartInstance::fromPrimitive(raycastResult.primitive);
    }
    return 0;
  }
  raycastResult.primitive = 0;
  raycastResult.hitResult.position.x = 0.0;
  v20 = 0;
  Hit_DEPRICATED = RBX::ContactManager::getHit_DEPRICATED(
                     contactManager,
                     &worldRay,
                     ignore,
                     filter,
                     hitPoint,
                     0,
                     0,
                     (RBX::Vector3 *)&raycastResult,
                     (RBX::PartMaterial *)&v28,
                     0,
                     0,
                     favorSet);
  if ( Hit_DEPRICATED )
    return RBX::PartInstance::fromPrimitive(Hit_DEPRICATED);
  return (RBX::PartInstance *)v20;
}


// Address: 0x19055c0 | Name: _ZN3RBX12MouseCommand25getConstraintOrAttachmentEPNS_9WorkspaceERKN5boost10shared_ptrINS_11InputObjectEEEPKNS_13HitTestFilterERN3G3D7Vector3EPfPbSG_PNS_16HoverTooltipDataE
RBX::Instance *__fastcall RBX::MouseCommand::getConstraintOrAttachment(
        RBX::Workspace *workspace,
        const boost::shared_ptr<RBX::InputObject> *inputObject,
        const RBX::HitTestFilter *filter,
        RBX::Vector3 *hitWorld,
        float *distance,
        bool *hitIsOnTop,
        __m128 a7,
        bool *allowDragging,
        RBX::HoverTooltipData *tooltip)
{
  char *v13; // rdi
  __int64 v14; // rbp
  void *v15; // r15
  RBX::Constraints::WidgetManager *ConstraintWidgetManager; // rax
  __m128 v17; // xmm0
  float v18; // xmm1_4
  __int64 v19; // r13
  __int64 v20; // rbx
  __int64 v21; // rbp
  void *v22; // rdi
  void **v23; // rbx
  __int128 v24; // xmm0
  void *v25; // rdi
  void **v26; // r12
  void **v27; // rbp
  void **v28; // rbx
  void *v29; // rdi
  void *v30; // r12
  __int64 v31; // rbp
  void *v32; // rbx
  void *v33; // rdi
  unsigned int v35; // [rsp+0h] [rbp-D8h] BYREF
  __int16 v36; // [rsp+4h] [rbp-D4h]
  void *v37[2]; // [rsp+8h] [rbp-D0h] BYREF
  __int128 v38; // [rsp+18h] [rbp-C0h]
  void *v39[2]; // [rsp+28h] [rbp-B0h]
  __int64 v40; // [rsp+38h] [rbp-A0h]
  void *ptr[2]; // [rsp+40h] [rbp-98h] BYREF
  __int64 v42; // [rsp+50h] [rbp-88h]
  __int128 v43; // [rsp+58h] [rbp-80h]
  __int64 v44; // [rsp+68h] [rbp-70h]
  RBX::RbxRay ray; // [rsp+78h] [rbp-60h] BYREF
  __m128 v46[4]; // [rsp+90h] [rbp-48h]

  v13 = (char *)workspace + 344;
  if ( !workspace )
    v13 = 0;
  v14 = (*(__int64 (__fastcall **)(char *, const boost::shared_ptr<RBX::InputObject> *, const RBX::HitTestFilter *))(*(_QWORD *)v13 + 24LL))(
          v13,
          inputObject,
          filter);
  a7.m128_u64[0] = (unsigned __int64)RBX::InputObject::getRawPosition((const RBX::InputObject *)inputObject->px);
  v46[0] = a7;
  a7.m128_u64[0] = (unsigned __int64)RBX::InputObject::getRawPosition((const RBX::InputObject *)inputObject->px);
  RBX::Camera::worldRay((RBX::Camera *)&ray, v46[0], _mm_shuffle_ps(a7, a7, 229), (__m128)0LL, v14);
  v15 = 0;
  if ( workspace )
  {
    if ( *((_QWORD *)workspace + 59) )
    {
      ConstraintWidgetManager = RBX::Workspace::getConstraintWidgetManager(workspace);
      v35 = 2139095040;
      v36 = 0;
      *(_OWORD *)v39 = 0;
      v38 = 0;
      *(_OWORD *)v37 = 0;
      v40 = 0;
      RBX::Constraints::WidgetManager::rayCast(
        ConstraintWidgetManager,
        (RBX::Constraints::WidgetRayCastResult *)&v35,
        &ray,
        0);
      v15 = v37[0];
      if ( v37[0] )
        v17 = (__m128)v35;
      else
        v17 = (__m128)0x461C4000u;
      v18 = (float)(ray.m_direction.z * v17.m128_f32[0]) + ray.m_origin.z;
      _mm_storel_ps(
        (double *)&hitWorld->x,
        _mm_add_ps(
          (__m128)*(unsigned __int64 *)&ray.m_origin.x,
          _mm_mul_ps(_mm_shuffle_ps(v17, v17, 224), (__m128)*(unsigned __int64 *)&ray.m_direction.x)));
      hitWorld->z = v18;
      if ( distance )
        *distance = v17.m128_f32[0];
      if ( hitIsOnTop )
        *hitIsOnTop = v36;
      if ( allowDragging )
        *allowDragging = HIBYTE(v36);
      if ( tooltip )
      {
        RBX::HoverTooltipData::HoverTooltipData((RBX::HoverTooltipData *)ptr, (const RBX::HoverTooltipData *)&v37[1]);
        v19 = *(_QWORD *)tooltip;
        if ( *(_QWORD *)tooltip )
        {
          v20 = *((_QWORD *)tooltip + 1);
          if ( v20 == v19 )
          {
            v22 = *(void **)tooltip;
          }
          else
          {
            do
            {
              if ( (*(_BYTE *)(v20 - 24) & 1) != 0 )
                operator delete(*(void **)(v20 - 8));
              v21 = v20 - 104;
              if ( (*(_BYTE *)(v20 - 48) & 1) != 0 )
                operator delete(*(void **)(v20 - 32));
              v20 -= 104;
            }
            while ( v19 != v21 );
            v22 = *(void **)tooltip;
          }
          v23 = (void **)((char *)tooltip + 8);
          *((_QWORD *)tooltip + 1) = v19;
          operator delete(v22);
          *(_OWORD *)tooltip = 0;
          *((_QWORD *)tooltip + 2) = 0;
        }
        else
        {
          v23 = (void **)((char *)tooltip + 8);
        }
        *(void **)tooltip = ptr[0];
        *v23 = ptr[1];
        *((_QWORD *)tooltip + 2) = v42;
        v24 = 0;
        *(_OWORD *)ptr = 0;
        v42 = 0;
        v25 = (void *)*((_QWORD *)tooltip + 3);
        if ( v25 )
        {
          *((_QWORD *)tooltip + 4) = v25;
          operator delete(v25);
          v24 = 0;
          *(_OWORD *)((char *)tooltip + 24) = 0;
          *((_QWORD *)tooltip + 5) = 0;
        }
        *(_OWORD *)((char *)tooltip + 24) = v43;
        *((_QWORD *)tooltip + 5) = v44;
        v43 = v24;
        v44 = 0;
        v26 = (void **)ptr[0];
        if ( ptr[0] )
        {
          v27 = (void **)ptr[1];
          if ( ptr[1] == ptr[0] )
          {
            v29 = ptr[0];
          }
          else
          {
            do
            {
              if ( (*(_BYTE *)(v27 - 3) & 1) != 0 )
                operator delete(*(v27 - 1));
              v28 = v27 - 13;
              if ( (*(_BYTE *)(v27 - 6) & 1) != 0 )
                operator delete(*(v27 - 4));
              v27 -= 13;
            }
            while ( v26 != v28 );
            v29 = ptr[0];
          }
          ptr[1] = v26;
          operator delete(v29);
        }
      }
      if ( v39[0] )
      {
        v39[1] = v39[0];
        operator delete(v39[0]);
      }
      v30 = v37[1];
      if ( v37[1] )
      {
        v31 = v38;
        if ( (void *)v38 == v37[1] )
        {
          v33 = v37[1];
        }
        else
        {
          do
          {
            if ( (*(_BYTE *)(v31 - 24) & 1) != 0 )
              operator delete(*(void **)(v31 - 8));
            v32 = (void *)(v31 - 104);
            if ( (*(_BYTE *)(v31 - 48) & 1) != 0 )
              operator delete(*(void **)(v31 - 32));
            v31 -= 104;
          }
          while ( v30 != v32 );
          v33 = v37[1];
        }
        *(_QWORD *)&v38 = v30;
        operator delete(v33);
      }
    }
    else
    {
      return 0;
    }
  }
  return (RBX::Instance *)v15;
}


// Address: 0x19059a0 | Name: _ZN3RBX12MouseCommand12getMousePartERKNS_6RbxRayERKNS_14ContactManagerEPKNS_9PrimitiveEPKNS_13HitTestFilterERN3G3D7Vector3Ef
RBX::PartInstance *__fastcall RBX::MouseCommand::getMousePart(
        const RBX::RbxRay *unitRay,
        const RBX::ContactManager *contactManager,
        const RBX::Primitive *ignore,
        const RBX::HitTestFilter *filter,
        RBX::Vector3 *hitPoint,
        float maxSearchGrid)
{
  RBX::PartInstance *MousePart; // rbx
  void *ptr[2]; // [rsp+0h] [rbp-48h] BYREF
  __int64 v11; // [rsp+10h] [rbp-38h]
  RBX::Primitive *__x; // [rsp+20h] [rbp-28h] BYREF

  __x = ignore;
  *(_OWORD *)ptr = 0;
  v11 = 0;
  std::vector<RBX::Primitive const*>::__push_back_slow_path<RBX::Primitive const* const&>(
    (std::vector<const RBX::Primitive *> *)ptr,
    &__x);
  MousePart = RBX::MouseCommand::getMousePart(
                unitRay,
                contactManager,
                (const std::vector<const RBX::Primitive *> *)ptr,
                filter,
                hitPoint,
                0.0,
                0);
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  return MousePart;
}


// Address: 0x1905e10 | Name: _GLOBAL__sub_I_MouseCommand.cpp
void __cdecl GLOBAL__sub_I_MouseCommand_cpp()
{
  qword_2A5C8C8 = (__int64)boost::system::generic_category();
  qword_2A5C8D0 = (__int64)boost::system::generic_category();
  qword_2A5C8D8 = (__int64)boost::system::system_category();
  stru_2A5C8E0.value = 0;
  stru_2A5C8E0.name = "NoMoreCursorErrors";
  dword_2A5C8F0 = FLog::RegisterFlag("NoMoreCursorErrors", &stru_2A5C8E0, FastVarType::FASTVARTYPE_STATIC);
}


