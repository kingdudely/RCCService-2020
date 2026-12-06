// Address: 0x1f1aab0 | Name: _ZN3RBX16LayoutTableMajorC2Ev
void __fastcall RBX::LayoutTableMajor::LayoutTableMajor(RBX::LayoutTableMajor *this)
{
  RBX::LayoutNode::LayoutNode(this);
  *(_QWORD *)this = off_29A3EC0;
  RBX::LayoutNode::setChildSort(this, RBX::LayoutNode::LayoutChildSort::SORT_LAYOUTORDER);
}


// Address: 0x1f1aaf0 | Name: _ZN3RBX16LayoutTableMajor20getChildOverrideSizeEPNS_10LayoutNodeEN3G3D7Vector2E
__m128 __fastcall RBX::LayoutTableMajor::getChildOverrideSize(
        RBX::LayoutTableMajor *this,
        RBX::LayoutNode *child,
        __m128 a3,
        __m128 size)
{
  volatile signed __int32 *v4; // rbx
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  __int64 v7; // rdi
  char v8; // bp
  __m128 v10; // [rsp+0h] [rbp-38h]

  v4 = (volatile signed __int32 *)*((_QWORD *)this + 12);
  if ( v4 )
  {
    v5 = *((_DWORD *)v4 + 2);
    do
    {
      if ( !v5 )
        return a3;
      v6 = v5;
      v5 = _InterlockedCompareExchange(v4 + 2, v5 + 1, v5);
    }
    while ( v6 != v5 );
    v7 = *((_QWORD *)this + 11);
    v10 = a3;
    if ( v7 )
    {
      *(double *)a3.m128_u64 = (*(double (__fastcall **)(__int64, RBX::LayoutNode *, double, double))(*(_QWORD *)v7 + 48LL))(
                                 v7,
                                 child,
                                 *(double *)a3.m128_u64,
                                 *(double *)size.m128_u64);
      size = a3;
      v8 = 0;
      a3 = v10;
      if ( _InterlockedSub(v4 + 2, 1u) )
        goto LABEL_11;
    }
    else
    {
      v8 = 1;
      if ( _InterlockedSub(v4 + 2, 1u) )
        goto LABEL_11;
    }
    (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v4 + 16LL))(v4, *(double *)a3.m128_u64);
    a3 = v10;
    if ( !_InterlockedSub(v4 + 3, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v4 + 24LL))(
        v4,
        *(double *)v10.m128_u64,
        *(double *)size.m128_u64);
      a3 = v10;
    }
LABEL_11:
    if ( !v8 )
      return size;
  }
  return a3;
}


// Address: 0x1f1abd0 | Name: _ZN3RBX16LayoutTableMajor10onSetDirtyEv
void __fastcall RBX::LayoutTableMajor::onSetDirty(RBX::LayoutTableMajor *this)
{
  volatile signed __int32 *v1; // rbx
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  RBX::LayoutNode *v4; // rdi

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 12);
  if ( v1 )
  {
    v2 = *((_DWORD *)v1 + 2);
    while ( v2 )
    {
      v3 = v2;
      v2 = _InterlockedCompareExchange(v1 + 2, v2 + 1, v2);
      if ( v3 == v2 )
      {
        v4 = (RBX::LayoutNode *)*((_QWORD *)this + 11);
        if ( v4 )
          RBX::LayoutNode::setLayoutDirty(v4, 1);
        if ( !_InterlockedSub(v1 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
          if ( !_InterlockedSub(v1 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
        }
        return;
      }
    }
  }
}


// Address: 0x1f1ac70 | Name: _ZN3RBX16LayoutTableMajor7getTypeEv
RBX::LayoutNode::LayoutNodeType __fastcall RBX::LayoutTableMajor::getType(RBX::LayoutTableMajor *this)
{
  return RBX::LayoutNode::LayoutNodeType::NODE_TABLEMAJOR;
}


// Address: 0x1f1ac80 | Name: _ZN3RBX16LayoutTableMajor18collectConstraintsEv
RBX::LayoutTableMajor *__fastcall RBX::LayoutTableMajor::collectConstraints(RBX::LayoutTableMajor *this, _QWORD *a2)
{
  RBX::LayoutTableMajor *v2; // rbx
  volatile signed __int32 *v3; // r12
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  unsigned __int64 *v6; // rbp
  RBX::Instance *Instance; // rax
  RBX::Instance *v8; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __m128 v12; // xmm0
  __m128 v13; // xmm1
  __m128 v14; // xmm0
  __int128 v15; // xmm3
  const RBX::LayoutNode **v16; // r14
  const RBX::LayoutNode **v17; // rbx
  __int64 v18; // r15
  __m128 v19; // xmm2
  __m128 v20; // xmm3
  __m128 v21; // xmm0
  __int64 v22; // r15
  char *v23; // rax
  RBX::Instance *v24; // rax
  RBX::GuiObject *v25; // rbp
  __m128 minSize; // xmm9
  const RBX::Reflection::ClassDescriptor *v27; // rbx
  RBX::Reflection::ClassDescriptor *v28; // rax
  __m128 v29; // xmm8
  __m128 maxSize; // xmm10
  volatile signed __int32 *pi; // rbx
  signed __int32 v32; // eax
  signed __int32 v33; // ett
  boost::weak_ptr<RBX::UISizeConstraint>::element_type *px; // rbp
  __int64 v35; // rax
  double v36; // xmm1_8
  __m128 v37; // xmm7
  double v38; // xmm2_8
  float v39; // xmm5_4
  __m128 v40; // xmm4
  __m128 v41; // xmm6
  __int64 v42; // rbp
  void *v43; // r13
  signed __int64 v44; // rbp
  unsigned __int64 v45; // rbx
  unsigned __int64 v46; // rax
  char *v47; // rsi
  char *v48; // rdi
  float scale; // xmm0_4
  float v50; // xmm1_4
  float v51; // xmm2_4
  G3D::int32 *p_offset; // rax
  __m128 v53; // xmm10
  float *v54; // rax
  __m128 v55; // xmm8
  float *v56; // rax
  __int128 v57; // xmm0
  double v58; // xmm0_8
  double v59; // xmm4_8
  double v60; // xmm5_8
  struct _Unwind_Exception *v61; // rax
  struct _Unwind_Exception *v62; // rbp
  float v63; // [rsp+8h] [rbp-150h]
  float v64; // [rsp+Ch] [rbp-14Ch] BYREF
  RBX::UDim2 v65; // [rsp+10h] [rbp-148h] BYREF
  _QWORD v66[5]; // [rsp+20h] [rbp-138h] BYREF
  RBX::LayoutTableMajor *v67; // [rsp+48h] [rbp-110h]
  __m128 v68; // [rsp+50h] [rbp-108h]
  const RBX::LayoutNode **v69; // [rsp+60h] [rbp-F8h]
  G3D::Vector2 rhs; // [rsp+68h] [rbp-F0h] BYREF
  __m128 v71; // [rsp+70h] [rbp-E8h]
  __m128 v72; // [rsp+80h] [rbp-D8h]
  __m128 v73; // [rsp+90h] [rbp-C8h]
  __m128 v74; // [rsp+A0h] [rbp-B8h]
  __m128 v75; // [rsp+B0h] [rbp-A8h]
  __m128 v76; // [rsp+C0h] [rbp-98h]
  char *v77; // [rsp+D0h] [rbp-88h]
  __int64 v78; // [rsp+D8h] [rbp-80h]
  __m128 v79; // [rsp+E0h] [rbp-78h]
  __m128 v80; // [rsp+F0h] [rbp-68h]
  __m128 v81; // [rsp+100h] [rbp-58h]
  __m128 v82; // [rsp+110h] [rbp-48h]

  v2 = this;
  v3 = (volatile signed __int32 *)a2[12];
  if ( !v3 )
  {
LABEL_9:
    v3 = 0;
    goto LABEL_10;
  }
  v4 = *((_DWORD *)v3 + 2);
  do
  {
    if ( !v4 )
      goto LABEL_9;
    v5 = v4;
    v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
  }
  while ( v5 != v4 );
  v6 = (unsigned __int64 *)a2[11];
  if ( !v6 )
  {
LABEL_10:
    *((_OWORD *)v2 + 1) = 0;
    *(_OWORD *)v2 = 0;
    *((_OWORD *)v2 + 2) = 0;
    *(_OWORD *)((char *)v2 + 4) = xmmword_3EA5D0;
    *(_OWORD *)((char *)v2 + 20) = 0;
    if ( !v3 )
      return v2;
    goto LABEL_11;
  }
  v67 = this;
  Instance = RBX::LayoutNode::getInstance((RBX::LayoutNode *)v6);
  v8 = Instance;
  if ( !Instance
    || (descriptor = Instance->descriptor,
        DescriptorPtr = Class_getDescriptorPtr(0),
        *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)) )
  {
    v2 = v67;
    goto LABEL_10;
  }
  v12 = _mm_sub_ps(_mm_sub_ps((__m128)v6[19], (__m128)v6[17]), (__m128)v6[18]);
  _mm_storel_ps((double *)&rhs, v12);
  *(RBX::Vector2 *)v12.m128_f32 = RBX::UIGridStyleLayout::getFillVector((const RBX::UIGridStyleLayout *)v8);
  v13 = *(__m128 *)&stru_3E5440.x;
  if ( HIDWORD(v8[2].registry.px) )
  {
    v76 = v12;
  }
  else
  {
    v13 = _mm_sub_ps(*(__m128 *)&stru_3E5440.x, v12);
    v76 = v13;
  }
  v65 = *(RBX::UDim2 *)&v8[2].descriptor;
  v14 = RBX::UDim2::operator*(&v65, (__m128)*(unsigned __int64 *)&rhs, v13);
  v15 = 0;
  v65 = 0;
  LODWORD(v66[0]) = 2139095040;
  memset((char *)v66 + 4, 0, 28);
  v16 = (const RBX::LayoutNode **)a2[3];
  v17 = (const RBX::LayoutNode **)a2[4];
  v18 = 0;
  if ( v16 != v17 )
  {
    v19 = _mm_sub_ps(*(__m128 *)&stru_3E5440.x, v76);
    v20 = _mm_shuffle_ps(v76, v76, 229);
    v82 = v20;
    v20.m128_f32[0] = (float)(v20.m128_f32[0] * _mm_shuffle_ps(v14, v14, 229).m128_f32[0])
                    + (float)(v14.m128_f32[0] * v76.m128_f32[0]);
    v79 = v20;
    v21 = _mm_shuffle_ps(v19, v19, 229);
    v80 = v21;
    v69 = v17;
    v81 = v19;
    while ( !RBX::LayoutNode::layoutShouldProcess(*v16) )
    {
LABEL_58:
      v16 += 2;
      if ( v16 == v17 )
      {
        v57 = *(_OWORD *)&v66[1];
        v18 = v66[3];
        v15 = 0;
        goto LABEL_61;
      }
    }
    v24 = RBX::LayoutNode::getInstance(*v16);
    v25 = (RBX::GuiObject *)v24;
    minSize = 0;
    if ( v24 )
    {
      v27 = v24->descriptor;
      v28 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v27 + 363) - (unsigned int)*((unsigned __int16 *)v28 + 363) > *((unsigned __int16 *)v28
                                                                                               + 364) )
      {
        v29 = 0;
        maxSize = *(__m128 *)&xmmword_3E8CC0;
        minSize = 0;
LABEL_36:
        v36 = *(double *)v76.m128_u64;
        v37 = _mm_shuffle_ps(minSize, minSize, 229);
        v38 = *(double *)v82.m128_u64;
        v39 = (float)(v82.m128_f32[0] * v37.m128_f32[0]) + (float)(v76.m128_f32[0] * minSize.m128_f32[0]);
        v40 = _mm_shuffle_ps(maxSize, maxSize, 229);
        v40.m128_f32[0] = (float)(v40.m128_f32[0] * v82.m128_f32[0]) + (float)(v76.m128_f32[0] * maxSize.m128_f32[0]);
        v41 = _mm_shuffle_ps(v29, v29, 229);
        v41.m128_f32[0] = (float)(v41.m128_f32[0] * v82.m128_f32[0]) + (float)(v76.m128_f32[0] * v29.m128_f32[0]);
        v42 = v66[2];
        if ( v66[2] == v66[3] )
        {
          v78 = v18;
          v43 = (void *)v66[1];
          v44 = v66[2] - v66[1];
          v45 = 0xAAAAAAAAAAAAAAABLL * ((__int64)(v66[2] - v66[1]) >> 2);
          if ( v45 + 1 > 0x1555555555555555LL )
          {
            v58 = std::__vector_base_common<true>::__throw_length_error(&v66[1]);
            v62 = v61;
            if ( v66[1] )
            {
              v66[2] = v66[1];
              operator delete((void *)v66[1]);
            }
            if ( !_InterlockedSub(v3 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, double, double, double, double, double, double, double))(*(_QWORD *)v3 + 16LL))(
                v3,
                v58,
                v36,
                v38,
                *(double *)v20.m128_u64,
                v59,
                v60,
                *(double *)v41.m128_u64);
              if ( !_InterlockedSub(v3 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
            }
            _Unwind_Resume(v62);
          }
          v22 = 0x1555555555555555LL;
          v75 = minSize;
          v68 = v29;
          v74 = maxSize;
          v73 = v37;
          v63 = (float)(v82.m128_f32[0] * v37.m128_f32[0]) + (float)(v76.m128_f32[0] * minSize.m128_f32[0]);
          v72 = v40;
          v71 = v41;
          if ( 0xAAAAAAAAAAAAAAABLL * ((__int64)(v66[3] - v66[1]) >> 2) > 0xAAAAAAAAAAAAAA9LL )
            goto LABEL_43;
          v46 = 0x5555555555555556LL * ((__int64)(v66[3] - v66[1]) >> 2);
          if ( v46 < v45 + 1 )
            v46 = v45 + 1;
          v22 = v46;
          if ( v46 )
          {
LABEL_43:
            v23 = (char *)operator new(12 * v22);
            minSize.m128_i32[0] = v75.m128_i32[0];
            v29 = v68;
            maxSize = v74;
            v37.m128_i32[0] = v73.m128_i32[0];
            v39 = v63;
            v40.m128_i32[0] = v72.m128_i32[0];
            v41.m128_i32[0] = v71.m128_i32[0];
          }
          else
          {
            v22 = 0;
            v23 = 0;
          }
          v47 = &v23[4 * (v44 >> 2)];
          v48 = &v23[12 * v22];
          *(float *)v47 = v39;
          *((_DWORD *)v47 + 1) = v40.m128_i32[0];
          *((_DWORD *)v47 + 2) = v41.m128_i32[0];
          if ( v44 > 0 )
          {
            v77 = &v23[12 * v22];
            memcpy(&v47[12 * (v44 / -12)], v43, v44);
            v48 = v77;
            v41.m128_i32[0] = v71.m128_i32[0];
            v40.m128_i32[0] = v72.m128_i32[0];
            v39 = v63;
            v37.m128_i32[0] = v73.m128_i32[0];
            maxSize = v74;
            v29 = v68;
            minSize.m128_i32[0] = v75.m128_i32[0];
          }
          v66[1] = &v47[12 * (v44 / -12)];
          v66[2] = v47 + 12;
          v66[3] = v48;
          LODWORD(v18) = v78;
          if ( v43 )
          {
            operator delete(v43);
            v41.m128_i32[0] = v71.m128_i32[0];
            v40.m128_i32[0] = v72.m128_i32[0];
            v39 = v63;
            v37.m128_i32[0] = v73.m128_i32[0];
            maxSize = v74;
            v29 = v68;
            minSize.m128_i32[0] = v75.m128_i32[0];
          }
        }
        else
        {
          *(float *)v66[2] = v39;
          *(_DWORD *)(v42 + 4) = v40.m128_i32[0];
          *(_DWORD *)(v42 + 8) = v41.m128_i32[0];
          v66[2] += 12LL;
        }
        scale = v65.x.scale;
        if ( (_DWORD)v18 )
        {
          v20.m128_u64[0] = v79.m128_u64[0];
          scale = v65.x.scale + v79.m128_f32[0];
          v65.x.scale = v65.x.scale + v79.m128_f32[0];
          v50 = *(float *)&v65.x.offset + v79.m128_f32[0];
          *(float *)&v65.x.offset = *(float *)&v65.x.offset + v79.m128_f32[0];
          v51 = v65.y.scale + v79.m128_f32[0];
          v65.y.scale = v65.y.scale + v79.m128_f32[0];
        }
        else
        {
          v50 = *(float *)&v65.x.offset;
          v51 = v65.y.scale;
        }
        v17 = v69;
        v65.x.scale = v39 + scale;
        *(float *)&v65.x.offset = v40.m128_f32[0] + v50;
        v65.y.scale = v41.m128_f32[0] + v51;
        v64 = (float)(v37.m128_f32[0] * v80.m128_f32[0]) + (float)(minSize.m128_f32[0] * v81.m128_f32[0]);
        p_offset = &v65.y.offset;
        if ( v64 > *(float *)&v65.y.offset )
          p_offset = (G3D::int32 *)&v64;
        v65.y.offset = *p_offset;
        v53 = _mm_mul_ps(maxSize, v81);
        v64 = _mm_shuffle_ps(v53, v53, 229).m128_f32[0] + v53.m128_f32[0];
        v54 = (float *)v66;
        if ( *(float *)v66 > v64 )
          v54 = &v64;
        *(float *)v66 = *v54;
        v55 = _mm_mul_ps(v29, v81);
        v21 = _mm_shuffle_ps(v55, v55, 229);
        v21.m128_f32[0] = v21.m128_f32[0] + v55.m128_f32[0];
        v56 = (float *)v66 + 1;
        if ( v21.m128_f32[0] > *((float *)v66 + 1) )
          v56 = &v64;
        v64 = v21.m128_f32[0];
        *((float *)v66 + 1) = *v56;
        v18 = (unsigned int)(v18 + 1);
        goto LABEL_58;
      }
      *(RBX::Vector2 *)v21.m128_f32 = RBX::GuiObject::getConstrainedSize(v25, &rhs);
      v29 = v21;
      pi = (volatile signed __int32 *)v25->uiSizeConstraint.pn.pi_;
      minSize = 0;
      if ( pi )
      {
        v32 = *((_DWORD *)pi + 2);
        while ( v32 )
        {
          v33 = v32;
          v32 = _InterlockedCompareExchange(pi + 2, v32 + 1, v32);
          if ( v33 == v32 )
          {
            px = v25->uiSizeConstraint.px;
            if ( !_InterlockedSub(pi + 2, 1u) )
            {
              v35 = *(_QWORD *)pi;
              v68 = v21;
              (*(void (__fastcall **)(volatile signed __int32 *))(v35 + 16))(pi);
              v29 = v68;
              minSize = 0;
              if ( !_InterlockedSub(pi + 3, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
                v29 = v68;
                minSize = 0;
              }
            }
            if ( px )
            {
              minSize = (__m128)(unsigned __int64)px->minSize;
              maxSize = (__m128)(unsigned __int64)px->maxSize;
              goto LABEL_36;
            }
            break;
          }
        }
      }
    }
    else
    {
      v29 = 0;
    }
    maxSize = *(__m128 *)&xmmword_3E8CC0;
    goto LABEL_36;
  }
  v57 = 0;
LABEL_61:
  v2 = v67;
  *((_QWORD *)v67 + 2) = v66[0];
  *(RBX::UDim2 *)v2 = v65;
  *(_OWORD *)((char *)v2 + 24) = v57;
  *((_QWORD *)v2 + 5) = v18;
  *(_OWORD *)&v66[1] = v15;
  v66[3] = 0;
LABEL_11:
  if ( !_InterlockedSub(v3 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
    if ( !_InterlockedSub(v3 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
  }
  return v2;
}


// Address: 0x1f1b3d0 | Name: _ZN3RBX16LayoutTableMajor10layoutImplERKN3G3D7Vector2E
void __fastcall RBX::LayoutTableMajor::layoutImpl(RBX::LayoutTableMajor *this, const RBX::Vector2 *absoluteSize)
{
  ;
}


// Address: 0x1f1b400 | Name: _GLOBAL__sub_I_LayoutTableMajor.cpp
void __cdecl GLOBAL__sub_I_LayoutTableMajor_cpp()
{
  qword_2AB74B0 = (__int64)boost::system::generic_category();
  qword_2AB74B8 = (__int64)boost::system::generic_category();
  qword_2AB74C0 = (__int64)boost::system::system_category();
}


