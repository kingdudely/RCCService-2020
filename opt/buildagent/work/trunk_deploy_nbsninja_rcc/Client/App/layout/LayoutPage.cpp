// Address: 0x1f19d20 | Name: _ZN3RBX10LayoutPageC2Ev
void __fastcall RBX::LayoutPage::LayoutPage(RBX::LayoutPage *this)
{
  RBX::LayoutNode::LayoutNode(this);
  *(_QWORD *)this = off_29A3E20;
  *(_OWORD *)((char *)this + 184) = 0;
}


// Address: 0x1f19d40 | Name: _ZN3RBX10LayoutPage7getTypeEv
RBX::LayoutNode::LayoutNodeType __fastcall RBX::LayoutPage::getType(RBX::LayoutPage *this)
{
  return RBX::LayoutNode::LayoutNodeType::NODE_PAGE;
}


// Address: 0x1f19d50 | Name: _ZN3RBX10LayoutPage10layoutImplERKN3G3D7Vector2E
void __fastcall RBX::LayoutPage::layoutImpl(RBX::LayoutPage *this, const RBX::Vector2 *absoluteSize)
{
  ;
}


// Address: 0x1f19d60 | Name: _ZN3RBX10LayoutPage24updateInstancePropertiesERNSt3__16vectorINS_17LayoutChangeEventENS1_9allocatorIS3_EEEE
void __fastcall RBX::LayoutPage::updateInstanceProperties(
        RBX::LayoutPage *this,
        std::vector<RBX::LayoutChangeEvent> *eventQueue)
{
  RBX::UIPageLayout *v2; // r15
  __int64 v3; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  std::vector<RBX::LayoutChangeEvent> *v5; // rcx
  boost::detail::sp_counted_base *v6; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::GuiObject> object; // [rsp+8h] [rbp-30h] BYREF

  v2 = (RBX::UIPageLayout *)*((_QWORD *)this + 13);
  if ( v2 )
  {
    v3 = *((_QWORD *)v2 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    v5 = (std::vector<RBX::LayoutChangeEvent> *)(*(unsigned __int16 *)(v3 + 726)
                                               - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363));
    if ( (unsigned int)v5 <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      object.px = (boost::shared_ptr<RBX::GuiObject>::element_type *)*((_QWORD *)this + 23);
      v6 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 24);
      object.pn.pi_ = v6;
      if ( v6 )
        _InterlockedAdd(&v6->use_count_, 1u);
      RBX::UIPageLayout::layoutSetCurrentPage(
        v2,
        (boost::shared_ptr<RBX::GuiObject>)__PAIR128__((unsigned __int64)eventQueue, &object),
        v5);
      pi = object.pn.pi_;
      if ( object.pn.pi_ && !_InterlockedSub(&object.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
}


// Address: 0x1f19e60 | Name: _ZN3RBX10LayoutPage13getChildIndexEPNS_10LayoutNodeE
int __fastcall RBX::LayoutPage::getChildIndex(RBX::LayoutPage *this, RBX::LayoutNode *layoutNode)
{
  const RBX::LayoutNode **v2; // rbp
  const RBX::LayoutNode **v3; // r12
  int v4; // r14d
  int v5; // ebx

  v2 = (const RBX::LayoutNode **)*((_QWORD *)this + 3);
  v3 = (const RBX::LayoutNode **)*((_QWORD *)this + 4);
  v4 = -1;
  if ( v2 != v3 )
  {
    v5 = 0;
    while ( *v2 != layoutNode )
    {
      v5 += RBX::LayoutNode::layoutShouldProcess(*v2);
      v2 += 2;
      if ( v3 == v2 )
        return v4;
    }
    return v5;
  }
  return v4;
}


// Address: 0x1f19eb0 | Name: _ZN3RBX10LayoutPage30updateAnimationForChildChangedEii
void __fastcall RBX::LayoutPage::updateAnimationForChildChanged(RBX::LayoutPage *this, int childIndex, int change)
{
  __int64 v3; // rbx
  __int64 v5; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  float v7; // xmm1_4
  float v8; // xmm0_4
  float v9; // xmm0_4
  float v10; // xmm0_4

  v3 = *((_QWORD *)this + 13);
  if ( v3 )
  {
    v5 = *(_QWORD *)(v3 + 24);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v7 = (float)childIndex;
      v8 = *(float *)(v3 + 560);
      if ( v8 >= (float)childIndex )
      {
        RBX::UIPageLayout::setAnimationDelta((RBX::UILayout *)v3, v8 + (float)change, (float)change);
        v7 = (float)childIndex;
      }
      v9 = *(float *)(v3 + 564);
      if ( v9 >= v7 )
      {
        RBX::UIPageLayout::setAnimationTarget((RBX::UIPageLayout *)v3, v9 + (float)change, (float)change);
        v7 = (float)childIndex;
      }
      v10 = *(float *)(v3 + 576);
      if ( v10 >= v7 )
        RBX::UIPageLayout::setAnimationStartPoint((RBX::UIPageLayout *)v3, v10 + (float)change, (float)change);
    }
  }
}


// Address: 0x1f19f80 | Name: _ZN3RBX10LayoutPage10childAddedEPNS_10LayoutNodeE
void __fastcall RBX::LayoutPage::childAdded(RBX::LayoutPage *this, RBX::LayoutNode *child)
{
  const RBX::LayoutNode **v2; // rbx
  const RBX::LayoutNode **v3; // r12
  int v4; // ebp

  if ( RBX::LayoutNode::layoutShouldProcess(child) )
  {
    v2 = (const RBX::LayoutNode **)*((_QWORD *)this + 3);
    v3 = (const RBX::LayoutNode **)*((_QWORD *)this + 4);
    if ( v2 != v3 )
    {
      v4 = 0;
      while ( *v2 != child )
      {
        v4 += RBX::LayoutNode::layoutShouldProcess(*v2);
        v2 += 2;
        if ( v3 == v2 )
          return;
      }
      if ( ((__int64)(*((_QWORD *)this + 4) - *((_QWORD *)this + 3)) >> 4) - 1 != v4 )
        RBX::LayoutPage::updateAnimationForChildChanged(this, v4, 1);
    }
  }
}


// Address: 0x1f1a010 | Name: _ZN3RBX10LayoutPage13childRemovingEPNS_10LayoutNodeE
void __fastcall RBX::LayoutPage::childRemoving(RBX::LayoutPage *this, RBX::LayoutNode *child)
{
  const RBX::LayoutNode **v2; // rbx
  const RBX::LayoutNode **v3; // r12
  int v4; // ebp

  if ( RBX::LayoutNode::layoutShouldProcess(child) )
  {
    v2 = (const RBX::LayoutNode **)*((_QWORD *)this + 3);
    v3 = (const RBX::LayoutNode **)*((_QWORD *)this + 4);
    if ( v2 != v3 )
    {
      v4 = 0;
      while ( *v2 != child )
      {
        v4 += RBX::LayoutNode::layoutShouldProcess(*v2);
        v2 += 2;
        if ( v3 == v2 )
          return;
      }
      RBX::LayoutPage::updateAnimationForChildChanged(this, v4, -1);
    }
  }
}


// Address: 0x1f1a080 | Name: _ZN3RBX10LayoutPage31childLayoutShouldProcessChangedEPNS_10LayoutNodeEb
void __fastcall RBX::LayoutPage::childLayoutShouldProcessChanged(
        RBX::LayoutPage *this,
        RBX::LayoutNode *child,
        bool shouldProcess)
{
  const RBX::LayoutNode **v3; // rbx
  const RBX::LayoutNode **v4; // r13
  int v6; // ebp

  v3 = (const RBX::LayoutNode **)*((_QWORD *)this + 3);
  v4 = (const RBX::LayoutNode **)*((_QWORD *)this + 4);
  if ( v3 != v4 )
  {
    v6 = 0;
    while ( *v3 != child )
    {
      v6 += RBX::LayoutNode::layoutShouldProcess(*v3);
      v3 += 2;
      if ( v4 == v3 )
        return;
    }
    if ( !shouldProcess || ((__int64)(*((_QWORD *)this + 4) - *((_QWORD *)this + 3)) >> 4) - 1 != v6 )
      RBX::LayoutPage::updateAnimationForChildChanged(this, v6, 2 * shouldProcess - 1);
  }
}


// Address: 0x1f1a120 | Name: _ZN3RBX10LayoutPage19viewportChangedImplERKN3G3D6Rect2DE
void __fastcall RBX::LayoutPage::viewportChangedImpl(RBX::LayoutPage *this, const RBX::Rect2D *clipRect)
{
  __int64 v2; // r13
  __int64 v3; // rbx
  int v4; // r12d
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __m128 v6; // xmm0
  char v7; // r14
  __m128 v8; // xmm1
  __m128 v9; // xmm3
  float v10; // xmm4_4
  __m128 v11; // xmm0
  __m128 v12; // xmm1
  const RBX::LayoutNode **v13; // rbx
  const RBX::LayoutNode **v14; // rbp
  __m128 v15; // xmm0
  __m128 v16; // xmm1
  __m128 v17; // rt1
  __m128 v18; // xmm1
  volatile signed __int32 *v19; // rbx
  signed __int32 v20; // eax
  signed __int32 v21; // ett
  __int64 v22; // rbp
  volatile signed __int32 *v23; // rbx
  signed __int32 v24; // eax
  RBX::GuiObject *v25; // rbp
  signed __int32 v26; // ett
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *v28; // rax
  __int128 v29; // xmm0
  volatile signed __int32 *v30; // rbx
  volatile signed __int32 *v31; // rbx
  RBX::LayoutNode **v32; // rax
  __m128 v33; // xmm4
  __m128 v34; // xmm5
  __int64 v35; // rcx
  RBX::Instance *Instance; // rax
  RBX::GuiObject *v37; // rbx
  const RBX::Reflection::ClassDescriptor *v38; // rbp
  RBX::Reflection::ClassDescriptor *v39; // rax
  __int128 v40; // xmm0
  volatile signed __int32 *v41; // rbx
  volatile signed __int32 *v42; // rbx
  int v43; // eax
  bool v44; // r14
  float v45; // xmm6_4
  float v46; // xmm0_4
  float v47; // xmm6_4
  float v48; // xmm6_4
  RBX::LayoutNode **v49; // rbp
  RBX::LayoutNode **v50; // r15
  __m128i v51; // xmm0
  __m128i v52; // xmm3
  __m128i si128; // xmm1
  __m128i v54; // xmm6
  __m128 v55; // xmm3
  __m128 v56; // xmm1
  __m128 v57; // xmm5
  int v58; // r12d
  __m128 v59; // xmm4
  __m128 v60; // xmm4
  RBX::LayoutNode *v61; // rbx
  __m128 v62; // xmm1
  __m128 v63; // xmm0
  float v64; // xmm1_4
  __m128 v65; // xmm0
  __m128 v66; // xmm0
  const RBX::Reflection::ClassDescriptor *v67; // rbx
  RBX::Reflection::ClassDescriptor *v68; // rax
  RBX::LayoutNode *v69; // rdi
  bool v70; // si
  __m128 v71; // xmm0
  __m128 v72; // xmm4
  __m128 v73; // xmm0
  __m128 v74; // xmm1
  bool v75; // al
  __m128 valueb; // [rsp+0h] [rbp-128h]
  __m128 value; // [rsp+0h] [rbp-128h]
  RBX::Vector2 valuec[2]; // [rsp+0h] [rbp-128h]
  RBX::Vector2 valued[2]; // [rsp+0h] [rbp-128h]
  RBX::Vector2 valuea[2]; // [rsp+0h] [rbp-128h]
  float v81; // [rsp+10h] [rbp-118h]
  __m128 v82; // [rsp+10h] [rbp-118h]
  float v83; // [rsp+10h] [rbp-118h]
  RBX::UDim v84[2]; // [rsp+20h] [rbp-108h] BYREF
  const RBX::Rect2D *v85; // [rsp+38h] [rbp-F0h]
  __m128 v86; // [rsp+40h] [rbp-E8h]
  __m128 v87; // [rsp+50h] [rbp-D8h]
  __m128 v88; // [rsp+60h] [rbp-C8h]
  __m128 v89; // [rsp+70h] [rbp-B8h]
  __m128 max; // [rsp+80h] [rbp-A8h] BYREF
  __m128 v91; // [rsp+90h] [rbp-98h]
  __m128i min; // [rsp+A0h] [rbp-88h] BYREF
  __m128 v93; // [rsp+B0h] [rbp-78h]
  __m128i v94; // [rsp+C0h] [rbp-68h]
  RBX::Vector2 v95[2]; // [rsp+D0h] [rbp-58h]
  __m128 v96; // [rsp+E0h] [rbp-48h]

  v85 = clipRect;
  v2 = *((_QWORD *)this + 13);
  if ( v2 )
  {
    v3 = *(_QWORD *)(v2 + 24);
    v4 = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v6 = (__m128)*((unsigned __int64 *)this + 19);
      v89 = v6;
      *(RBX::Vector2 *)v6.m128_f32 = RBX::UIGridStyleLayout::getFillVector((const RBX::UIGridStyleLayout *)v2);
      v87 = v6;
      v93 = _mm_shuffle_ps(v6, v6, 229);
      valueb = _mm_sub_ps(*(__m128 *)&stru_3E5440.x, v6);
      *(RBX::Vector2 *)v6.m128_f32 = RBX::UIPageLayout::getAlignmentVector((const RBX::UIPageLayout *)v2);
      *(__m128 *)&v95[0].x = v6;
      v7 = *(_BYTE *)(v2 + 528);
      v8 = _mm_mul_ps(v89, v87);
      v9 = _mm_shuffle_ps(v8, v8, 229);
      v6.m128_f32[0] = v85->max.x - v85->min.x;
      v10 = v85->max.y - v85->min.y;
      v91 = v8;
      v9.m128_f32[0] = v9.m128_f32[0] + v8.m128_f32[0];
      v86 = v9;
      v81 = (float)(v10 * v93.m128_f32[0]) + (float)(v6.m128_f32[0] * v87.m128_f32[0]);
      min = (__m128i)(unsigned __int64)v85->min;
      max = (__m128)(unsigned __int64)v85->max;
      v84[0] = *(RBX::UDim *)(v2 + 532);
      v11 = v9;
      v11.m128_f32[0] = RBX::UDim::transform(v84, v9.m128_f32[0], v8.m128_f32[0]);
      v12 = v86;
      v88 = v11;
      v12.m128_f32[0] = v86.m128_f32[0] + v11.m128_f32[0];
      v86 = v12;
      v11.m128_f32[0] = ceilf(v81 / v12.m128_f32[0]);
      v12.m128_u64[0] = v87.m128_u64[0];
      v94.m128i_i32[0] = v11.m128_i32[0];
      value = _mm_mul_ps(valueb, v89);
      v13 = (const RBX::LayoutNode **)*((_QWORD *)this + 3);
      v14 = (const RBX::LayoutNode **)*((_QWORD *)this + 4);
      if ( v13 != v14 )
      {
        v82 = _mm_mul_ps(_mm_shuffle_ps(v88, v88, 224), v87);
        v4 = 0;
        do
        {
          if ( RBX::LayoutNode::layoutShouldProcess(*v13) )
          {
            v15 = _mm_mul_ps(v87, value);
            v16 = _mm_shuffle_ps(v15, v15, 229);
            v16.m128_f32[0] = v16.m128_f32[0] + v15.m128_f32[0];
            v17.m128_i32[0] = 0;
            v18 = (__m128)_mm_srai_epi32(
                            _mm_slli_epi32(
                              _mm_shuffle_epi32(
                                _mm_cvtsi32_si128(_mm_cvtsi128_si32((__m128i)_mm_cmpneq_ss(v16, v17)) & 1),
                                80),
                              0x1Fu),
                            0x1Fu);
            v12 = _mm_add_ps(_mm_or_ps(_mm_andnot_ps(v18, value), _mm_and_ps(_mm_add_ps(v82, value), v18)), v91);
            ++v4;
            value = v12;
          }
          v13 += 2;
        }
        while ( v14 != v13 );
      }
      RBX::LayoutNode::setContentSize(this, value);
      v19 = *(volatile signed __int32 **)(v2 + 520);
      if ( v19 )
      {
        v20 = *((_DWORD *)v19 + 2);
        while ( v20 )
        {
          v21 = v20;
          v20 = _InterlockedCompareExchange(v19 + 2, v20 + 1, v20);
          if ( v21 == v20 )
          {
            v22 = *(_QWORD *)(v2 + 512);
            if ( !_InterlockedSub(v19 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v19 + 16LL))(
                v19,
                *(double *)value.m128_u64,
                *(double *)v12.m128_u64);
              if ( !_InterlockedSub(v19 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
            }
            if ( v22 )
            {
              v23 = *(volatile signed __int32 **)(v2 + 520);
              if ( v23 )
              {
                v24 = *((_DWORD *)v23 + 2);
                v25 = 0;
                while ( v24 )
                {
                  v26 = v24;
                  v24 = _InterlockedCompareExchange(v23 + 2, v24 + 1, v24);
                  if ( v26 == v24 )
                  {
                    v25 = *(RBX::GuiObject **)(v2 + 512);
                    if ( !_InterlockedSub(v23 + 2, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v23 + 16LL))(
                        v23,
                        *(double *)value.m128_u64,
                        *(double *)v12.m128_u64);
                      if ( !_InterlockedSub(v23 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
                    }
                    if ( v25 )
                    {
                      descriptor = v25->descriptor;
                      v28 = Class_getDescriptorPtr(0);
                      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v28 + 363) > *((unsigned __int16 *)v28 + 364) )
                        v25 = 0;
                      break;
                    }
                    goto LABEL_27;
                  }
                }
              }
              else
              {
LABEL_27:
                v25 = 0;
              }
              RBX::shared_from<RBX::GuiObject>(
                (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)v84,
                v25);
              v29 = *(_OWORD *)&v84[0].scale;
              *(_OWORD *)&v84[0].scale = 0;
              v30 = (volatile signed __int32 *)*((_QWORD *)this + 24);
              *(_OWORD *)((char *)this + 184) = v29;
              if ( v30 )
              {
                if ( !_InterlockedSub(v30 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 16LL))(v30);
                  if ( !_InterlockedSub(v30 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
                }
              }
              v31 = (volatile signed __int32 *)v84[1];
              if ( v84[1] )
              {
                if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v84[1] + 8LL), 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 16LL))(v31);
                  if ( !_InterlockedSub(v31 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
                }
              }
            }
            break;
          }
        }
      }
      v32 = (RBX::LayoutNode **)*((_QWORD *)this + 3);
      v33 = v87;
      v34 = v88;
      if ( v32 != *((RBX::LayoutNode ***)this + 4) )
      {
        v35 = *((_QWORD *)this + 23);
        if ( !v35 || *(_QWORD *)(v35 + 88) != *(_QWORD *)(v2 + 88) )
        {
          Instance = RBX::LayoutNode::getInstance(*v32);
          if ( Instance )
          {
            v37 = (RBX::GuiObject *)Instance;
            v38 = Instance->descriptor;
            v39 = Class_getDescriptorPtr(0);
            if ( *((unsigned __int16 *)v38 + 363) - (unsigned int)*((unsigned __int16 *)v39 + 363) > *((unsigned __int16 *)v39 + 364) )
              v37 = 0;
          }
          else
          {
            v37 = 0;
          }
          RBX::shared_from<RBX::GuiObject>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)v84, v37);
          v40 = *(_OWORD *)&v84[0].scale;
          *(_OWORD *)&v84[0].scale = 0;
          v41 = (volatile signed __int32 *)*((_QWORD *)this + 24);
          *(_OWORD *)((char *)this + 184) = v40;
          if ( v41 )
          {
            if ( !_InterlockedSub(v41 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 16LL))(v41);
              if ( !_InterlockedSub(v41 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 24LL))(v41);
            }
          }
          v42 = (volatile signed __int32 *)v84[1];
          if ( v84[1] )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v84[1] + 8LL), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 16LL))(v42);
              if ( !_InterlockedSub(v42 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 24LL))(v42);
            }
          }
          RBX::UIPageLayout::setAnimationStartPoint((RBX::UIPageLayout *)v2, 0.0, 0.0);
          RBX::UIPageLayout::setAnimationDelta((RBX::UILayout *)v2, 0.0, 0.0);
          RBX::UIPageLayout::setAnimationTarget((RBX::UIPageLayout *)v2, 0.0, 0.0);
          v33 = v87;
          v34 = v88;
        }
      }
      v43 = (int)*(float *)v94.m128i_i32 + 1;
      if ( v4 <= (int)*(float *)v94.m128i_i32 )
      {
        v45 = *(float *)(v2 + 560);
        if ( v7 )
        {
          v46 = (float)(v4 - 1);
          v44 = 0;
          if ( v45 < v46 || (float)v4 <= v45 )
          {
            v83 = *(float *)(v2 + 560);
          }
          else
          {
            v47 = v45 - v46;
            if ( v47 >= 0.5 )
              v48 = (float)((float)((float)((float)(1.0 - v47) + (float)(1.0 - v47))
                                  * (float)((float)(1.0 - v47) + (float)(1.0 - v47)))
                          * -0.5)
                  + 1.0;
            else
              v48 = (float)((float)(v47 + v47) * (float)(v47 + v47)) * 0.5;
            v44 = 0;
            v83 = (float)((float)((float)((float)((int)*(float *)v94.m128i_i32 + 1) - (float)v4) + 1.0) * v48) + v46;
          }
        }
        else
        {
          v83 = *(float *)(v2 + 560);
          v44 = 1;
        }
      }
      else
      {
        v43 = v4;
        v44 = v7 == 0;
        v83 = *(float *)(v2 + 560);
      }
      v49 = (RBX::LayoutNode **)*((_QWORD *)this + 3);
      v50 = (RBX::LayoutNode **)*((_QWORD *)this + 4);
      if ( v49 != v50 )
      {
        v51 = _mm_load_si128(&min);
        v52 = _mm_shuffle_epi32(v51, 229);
        si128 = _mm_load_si128((const __m128i *)&max);
        v54 = _mm_shuffle_epi32(si128, 229);
        *(float *)v52.m128i_i32 = (float)(*(float *)v52.m128i_i32 * v93.m128_f32[0])
                                + (float)(*(float *)v51.m128i_i32 * v33.m128_f32[0]);
        min = v52;
        *(float *)v54.m128i_i32 = (float)(*(float *)v54.m128i_i32 * v93.m128_f32[0])
                                + (float)(*(float *)si128.m128i_i32 * v33.m128_f32[0]);
        v94 = v54;
        v55 = v86;
        v55.m128_f32[0] = v86.m128_f32[0] * (float)v43;
        v91 = _mm_add_ps(v91, _mm_mul_ps(_mm_shuffle_ps(v34, v34, 224), v33));
        v56 = _mm_mul_ps(v89, *(__m128 *)&v95[0].x);
        v57 = _mm_shuffle_ps(v56, v56, 229);
        v89 = v56;
        v57.m128_f32[0] = (float)(v57.m128_f32[0] * v93.m128_f32[0]) + (float)(v33.m128_f32[0] * v56.m128_f32[0]);
        v88 = v57;
        v86 = v55;
        max = _mm_mul_ps(_mm_shuffle_ps(v55, v55, 224), v33);
        v58 = 0;
        do
        {
          if ( RBX::LayoutNode::layoutShouldProcess(*v49) )
          {
            v59 = 0;
            v59.m128_f32[0] = (float)v58 - v83;
            v60 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v59, v59, 224), v91), v89);
            v61 = *v49;
            v62 = _mm_mul_ps(v87, v60);
            v63 = _mm_shuffle_ps(v62, v62, 229);
            v63.m128_f32[0] = (float)(v63.m128_f32[0] + v62.m128_f32[0]) - v88.m128_f32[0];
            v64 = *(float *)v94.m128i_i32;
            if ( v44 || v63.m128_f32[0] < *(float *)v94.m128i_i32 )
            {
              v64 = (float)(*(float *)_mm_shuffle_epi32((__m128i)*((unsigned __int64 *)v61 + 19), 229).m128i_i32
                          * v93.m128_f32[0])
                  + (float)(v87.m128_f32[0] * COERCE_FLOAT(*((_QWORD *)v61 + 19)));
              if ( !v44 && *(float *)min.m128i_i32 >= (float)(v63.m128_f32[0] + v64) )
              {
                v65 = _mm_xor_ps(v63, *(__m128 *)&stru_3E4970.x);
                *(__m128 *)&valuec[0].x = v60;
                v65.m128_f32[0] = ceilf(
                                    (float)((float)((float)(v65.m128_f32[0] - v64) + *(float *)min.m128i_i32) + 1.0)
                                  / v86.m128_f32[0]);
                v60 = _mm_add_ps(*(__m128 *)&valuec[0].x, _mm_mul_ps(_mm_shuffle_ps(v65, v65, 224), max));
              }
            }
            else
            {
              *(__m128 *)&valued[0].x = v60;
              v63.m128_f32[0] = ceilf((float)((float)(v63.m128_f32[0] - *(float *)v94.m128i_i32) + 1.0) / v86.m128_f32[0]);
              v60 = _mm_sub_ps(*(__m128 *)&valued[0].x, _mm_mul_ps(_mm_shuffle_ps(v63, v63, 224), max));
            }
            ++v58;
            *(__m128 *)&valuea[0].x = v60;
            RBX::LayoutNode::setRelativePosition(v61, v60);
            RBX::LayoutNode::setRelativeAnchorPoint(*v49, *(__m128 *)&v95[0].x);
            v66 = 0;
            RBX::LayoutNode::setRelativeRotation(*v49, 0.0, v64);
            if ( RBX::LayoutNode::getInstance(*v49)
              && (v67 = RBX::LayoutNode::getInstance(*v49)->descriptor,
                  v68 = Class_getDescriptorPtr(0),
                  *((unsigned __int16 *)v67 + 363) - (unsigned int)*((unsigned __int16 *)v68 + 363) <= *((unsigned __int16 *)v68 + 364)) )
            {
              v66.m128_f32[0] = RBX::LayoutNode::getSelfGuiScale(*v49);
              v69 = *v49;
              v71 = _mm_mul_ps(_mm_shuffle_ps(v66, v66, 224), (__m128)*((unsigned __int64 *)*v49 + 19));
              v72 = _mm_sub_ps(*(__m128 *)&valuea[0].x, _mm_mul_ps(*(__m128 *)&v95[0].x, v71));
              v73 = _mm_add_ps(v71, v72);
              v74 = _mm_cmplt_ps(_mm_min_ps(v73, v72), (__m128)(unsigned __int64)v85->max);
              v96 = _mm_shuffle_ps(v74, v74, 212);
              v75 = 0;
              if ( fmaxf(v73.m128_f32[0], v72.m128_f32[0]) > v85->min.x
                && (v96.m128_i8[0] & 1) != 0
                && (v96.m128_i8[8] & 1) != 0 )
              {
                v75 = fmaxf(_mm_shuffle_ps(v73, v73, 229).m128_f32[0], _mm_shuffle_ps(v72, v72, 229).m128_f32[0]) > v85->min.y;
              }
              v70 = v75;
            }
            else
            {
              v69 = *v49;
              v70 = 0;
            }
            RBX::LayoutNode::setVisible(v69, v70);
          }
          v49 += 2;
        }
        while ( v50 != v49 );
      }
    }
  }
}


// Address: 0x1f1aa80 | Name: _GLOBAL__sub_I_LayoutPage.cpp
void __cdecl GLOBAL__sub_I_LayoutPage_cpp()
{
  qword_2AB7498 = (__int64)boost::system::generic_category();
  qword_2AB74A0 = (__int64)boost::system::generic_category();
  qword_2AB74A8 = (__int64)boost::system::system_category();
}


