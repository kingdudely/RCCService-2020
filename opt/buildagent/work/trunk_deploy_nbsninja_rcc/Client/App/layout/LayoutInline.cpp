// Address: 0x1f1d900 | Name: _ZN3RBX12LayoutInlineC2Ev
void __fastcall RBX::LayoutInline::LayoutInline(RBX::LayoutInline *this)
{
  RBX::LayoutNode::LayoutNode(this);
  *(_QWORD *)this = off_29A4000;
  *((_BYTE *)this + 184) = 0;
  *((_OWORD *)this + 12) = 0x10u;
  *((_DWORD *)this + 52) = 1065353216;
  *(_OWORD *)((char *)this + 216) = 0;
}


// Address: 0x1f1d950 | Name: _ZN3RBX12LayoutInline7getTypeEv
RBX::LayoutNode::LayoutNodeType __fastcall RBX::LayoutInline::getType(RBX::LayoutInline *this)
{
  return RBX::LayoutNode::LayoutNodeType::NODE_INLINE;
}


// Address: 0x1f1d960 | Name: _ZN3RBX12LayoutInline13childRemovingEPNS_10LayoutNodeE
void __fastcall RBX::LayoutInline::childRemoving(RBX::LayoutInline *this, RBX::LayoutNode *child)
{
  RBX::Instance *Instance; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  Instance = RBX::LayoutNode::getInstance(child);
  descriptor = Instance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( Instance )
  {
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      (*((void (__fastcall **)(RBX::Instance *, _QWORD))Instance->_vptr$EventSource + 61))(Instance, 0);
  }
}


// Address: 0x1f1d9c0 | Name: _ZN3RBX12LayoutInline10layoutImplERKN3G3D7Vector2E
void __fastcall RBX::LayoutInline::layoutImpl(RBX::LayoutInline *this, const RBX::Vector2 *absoluteSize)
{
  __m128 v2; // xmm1
  RBX::LayoutInline *v3; // r12
  RBX::Profiler::Token v4; // r14
  uint64_t v5; // r15
  __int64 v6; // rbx
  __int64 v7; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v9; // rbx
  __int64 v10; // rbp
  _QWORD *v11; // rdi
  __int64 v12; // rdx
  const RBX::LayoutNode **v13; // r13
  const RBX::LayoutNode **v14; // rbp
  boost::unordered::unordered_map<RBX::LayoutNode *,G3D::Vector2,boost::hash<RBX::LayoutNode *>,std::equal_to<RBX::LayoutNode *>,std::allocator<std::pair<RBX::LayoutNode *const,G3D::Vector2> > > *v15; // r15
  __m128 v16; // xmm1
  int v17; // r14d
  void (__fastcall *v18)(RBX::Instance *, __int64); // rax
  char v19; // al
  __m128 v20; // xmm0
  __m128i si128; // xmm3
  __m128 v22; // xmm4
  __m128 v23; // xmm2
  __m128 v24; // xmm0
  RBX::`anonymous namespace'::PendingResolveItem *v25; // rbp
  RBX::`anonymous namespace'::PendingResolveItem *v26; // rbx
  __m128 v27; // xmm1
  RBX::`anonymous namespace'::PendingResolveItem *v28; // rbp
  RBX::`anonymous namespace'::PendingResolveItem *v29; // rbx
  float v30; // xmm4_4
  const RBX::LayoutNode *v31; // rdi
  float v32; // xmm4_4
  RBX::`anonymous namespace'::PendingResolveItem *v33; // rbx
  __int64 v34; // rbp
  unsigned __int64 v35; // r12
  __int64 v36; // rsi
  unsigned __int64 v37; // rax
  __int64 v38; // r14
  char *v39; // rax
  RBX::`anonymous namespace'::PendingResolveItem *v40; // rsi
  char *v41; // r8
  RBX::`anonymous namespace'::PendingResolveItem *v42; // r12
  char *v43; // rdi
  size_t v44; // rdx
  char *v45; // rbp
  __m128 v46; // xmm0
  RBX::LayoutNode *v47; // rdi
  __m128 x_low; // xmm2
  int (**v49)(void); // rax
  int (**v50)(void); // rax
  RBX::Instance *Instance; // r14
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *v53; // rax
  RBX::`anonymous namespace'::PendingResolveItem *v54; // rbp
  RBX::`anonymous namespace'::PendingResolveItem *v55; // rbx
  struct _Unwind_Exception *v56; // rax
  struct _Unwind_Exception *v57; // rbx
  char v58; // [rsp+7h] [rbp-121h] BYREF
  float x; // [rsp+8h] [rbp-120h]
  int inlineAlignment; // [rsp+Ch] [rbp-11Ch]
  __m128 v61; // [rsp+10h] [rbp-118h]
  const RBX::Vector2 *v62; // [rsp+28h] [rbp-100h]
  __m128 finalLineHeight; // [rsp+30h] [rbp-F8h]
  RBX::`anonymous namespace'::PendingResolveItem *v64[2]; // [rsp+40h] [rbp-E8h] BYREF
  unsigned __int64 v65; // [rsp+50h] [rbp-D8h]
  uint64_t enterTimestamp; // [rsp+60h] [rbp-C8h]
  RBX::Profiler::Token token; // [rsp+68h] [rbp-C0h]
  __m128 v68; // [rsp+70h] [rbp-B8h] BYREF
  __m128 v69; // [rsp+80h] [rbp-A8h]
  __m128 v70; // [rsp+90h] [rbp-98h]
  const RBX::LayoutNode **v71; // [rsp+A8h] [rbp-80h]
  __m128 v72; // [rsp+B0h] [rbp-78h]
  boost::unordered::unordered_map<RBX::LayoutNode *,G3D::Vector2,boost::hash<RBX::LayoutNode *>,std::equal_to<RBX::LayoutNode *>,std::allocator<std::pair<RBX::LayoutNode *const,G3D::Vector2> > > *v73; // [rsp+C0h] [rbp-68h]
  RBX::LayoutInline *v74; // [rsp+C8h] [rbp-60h]
  __m128 v75; // [rsp+D0h] [rbp-58h]
  RBX::UDim2 v76; // [rsp+E0h] [rbp-48h] BYREF

  v62 = absoluteSize;
  if ( !stru_2AB74F8.value )
    return;
  v3 = this;
  if ( !(_BYTE)byte_2AB7518 && __cxa_guard_acquire(&byte_2AB7518) )
  {
    qword_2AB7510 = RBX::Profiler::getToken("UI", "Inline Layout", -1);
    __cxa_guard_release(&byte_2AB7518);
  }
  v4 = qword_2AB7510;
  v5 = RBX::Profiler::enterRegion(qword_2AB7510);
  v6 = *((_QWORD *)this + 13);
  if ( !v6 )
    goto LABEL_67;
  v7 = *(_QWORD *)(v6 + 24);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v7 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    goto LABEL_67;
  inlineAlignment = *(_DWORD *)(v6 + 280);
  v76 = *(RBX::UDim2 *)(v6 + 284);
  v75 = RBX::UDim2::operator*(&v76, (__m128)*(_QWORD *)v62, v2);
  if ( *((_QWORD *)this + 25) )
  {
    v9 = *((_QWORD *)this + 24);
    v10 = *((_QWORD *)this + 28);
    v11 = *(_QWORD **)(v10 + 8 * v9);
    do
    {
      *(_QWORD *)(v10 + 8 * v9) = *v11;
      operator delete(v11);
      --*((_QWORD *)v3 + 25);
      v11 = *(_QWORD **)(v10 + 8 * v9);
    }
    while ( v11 );
    v12 = *((_QWORD *)v3 + 24);
    if ( v12 )
      memset(*((void **)v3 + 28), 0, 8 * v12);
  }
  *(_OWORD *)v64 = 0;
  v65 = 0;
  v13 = (const RBX::LayoutNode **)*((_QWORD *)v3 + 3);
  v14 = (const RBX::LayoutNode **)*((_QWORD *)v3 + 4);
  if ( v13 == v14 )
  {
    v16 = 0;
    goto LABEL_65;
  }
  enterTimestamp = v5;
  token = v4;
  v15 = (boost::unordered::unordered_map<RBX::LayoutNode *,G3D::Vector2,boost::hash<RBX::LayoutNode *>,std::equal_to<RBX::LayoutNode *>,std::allocator<std::pair<RBX::LayoutNode *const,G3D::Vector2> > > *)((char *)v3 + 184);
  x = v62->x;
  v72 = _mm_shuffle_ps(v75, v75, 229);
  finalLineHeight = 0;
  v16 = 0;
  v17 = inlineAlignment;
  v71 = v14;
  v74 = v3;
  v73 = (boost::unordered::unordered_map<RBX::LayoutNode *,G3D::Vector2,boost::hash<RBX::LayoutNode *>,std::equal_to<RBX::LayoutNode *>,std::allocator<std::pair<RBX::LayoutNode *const,G3D::Vector2> > > *)((char *)v3 + 184);
  do
  {
    v61 = v16;
    if ( !RBX::LayoutNode::layoutShouldProcess(*v13) )
      goto LABEL_57;
    Instance = RBX::LayoutNode::getInstance(*v13);
    descriptor = Instance->descriptor;
    v53 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v53 + 363) > *((unsigned __int16 *)v53 + 364) )
    {
      v17 = inlineAlignment;
LABEL_57:
      v16 = v61;
      goto LABEL_58;
    }
    RBX::LayoutNode::setRelativeAnchorPoint(*v13, (__m128)0LL);
    RBX::LayoutNode::setRelativePosition(*v13, _mm_shuffle_ps(_mm_shuffle_ps(v61, (__m128)0LL, 0), (__m128)0LL, 226));
    v18 = (void (__fastcall *)(RBX::Instance *, __int64))*((_QWORD *)Instance->_vptr$EventSource + 61);
    if ( *((_QWORD *)*v13 + 4) == *((_QWORD *)*v13 + 3) )
    {
      v18(Instance, 1);
      (*((void (__fastcall **)(RBX::Instance *))Instance->_vptr$EventSource + 65))(Instance);
    }
    else
    {
      v18(Instance, 0);
    }
    v19 = (*((__int64 (__fastcall **)(RBX::Instance *))Instance->_vptr$EventSource + 62))(Instance);
    v58 = 1;
    v20 = (__m128)LODWORD(x);
    if ( v19 )
    {
      *(double *)v20.m128_u64 = (*((double (__fastcall **)(RBX::Instance *, char *, float))Instance->_vptr$EventSource
                                 + 64))(
                                  Instance,
                                  &v58,
                                  x);
      si128 = (__m128i)v20;
      v22 = _mm_shuffle_ps(v20, v20, 229);
      v23 = v72;
      v23.m128_f32[0] = v72.m128_f32[0] + v22.m128_f32[0];
      v16 = v61;
      v20.m128_f32[0] = x;
      if ( !v58 )
      {
        v70 = v22;
        v68 = (__m128)si128;
        v24 = finalLineHeight;
        v69 = v23;
        v24.m128_f32[0] = fmaxf(finalLineHeight.m128_f32[0], v23.m128_f32[0]);
        finalLineHeight = v24;
        v25 = v64[0];
        v26 = v64[1];
        if ( v64[0] != v64[1] )
        {
          do
            RBX::`anonymous namespace'::PendingResolveItem::resolve(
              v25++,
              finalLineHeight.m128_f32[0],
              inlineAlignment,
              v15);
          while ( v26 != v25 );
          v25 = v64[0];
        }
        v64[1] = v25;
        v27 = v61;
        v27.m128_f32[0] = v61.m128_f32[0] + finalLineHeight.m128_f32[0];
        v61 = v27;
        if ( v68.m128_f32[0] == 0.0 && v70.m128_f32[0] == 0.0 )
          RBX::LayoutNode::setRelativePosition(
            *v13,
            _mm_shuffle_ps(_mm_shuffle_ps(v27, (__m128)0LL, 0), (__m128)0LL, 226));
        else
          (*((void (__fastcall **)(RBX::Instance *, _QWORD, double, float))Instance->_vptr$EventSource + 63))(
            Instance,
            (unsigned int)inlineAlignment,
            *(double *)_mm_unpacklo_ps(v68, finalLineHeight).m128_u64,
            v62->x - x);
        x_low = (__m128)LODWORD(v62->x);
        finalLineHeight = 0;
        if ( v58 )
        {
          v16 = v61;
          v20.m128_i32[0] = x_low.m128_i32[0];
          v23 = v69;
          si128 = _mm_load_si128((const __m128i *)&v68);
        }
        else
        {
          finalLineHeight = 0;
          v16 = v61;
          v20 = x_low;
          while ( 1 )
          {
            v61 = v16;
            v49 = Instance->_vptr$EventSource;
            x = v20.m128_f32[0];
            *(double *)v20.m128_u64 = ((double (__fastcall *)(RBX::Instance *, char *))v49[64])(Instance, &v58);
            si128 = (__m128i)v20;
            v23 = _mm_shuffle_ps(v20, v20, 229);
            v23.m128_f32[0] = v23.m128_f32[0] + v72.m128_f32[0];
            if ( v58 )
              break;
            v50 = Instance->_vptr$EventSource;
            v68 = v20;
            v69 = v23;
            ((void (__fastcall *)(RBX::Instance *, _QWORD, double, double))v50[63])(
              Instance,
              (unsigned int)inlineAlignment,
              *(double *)_mm_shuffle_ps(_mm_shuffle_ps(v23, v20, 0), v20, 226).m128_u64,
              0.0);
            v20 = (__m128)LODWORD(v62->x);
            v16 = v61;
            v23 = v69;
            v16.m128_f32[0] = v61.m128_f32[0] + v69.m128_f32[0];
            finalLineHeight = v69;
            si128 = _mm_load_si128((const __m128i *)&v68);
            if ( v58 )
              goto LABEL_24;
          }
          v16 = v61;
          v20.m128_f32[0] = x;
        }
      }
    }
    else
    {
      si128 = _mm_loadl_epi64((const __m128i *)((char *)*v13 + 152));
      v23 = (__m128)_mm_shuffle_epi32(si128, 229);
      v23.m128_f32[0] = v23.m128_f32[0] + v72.m128_f32[0];
      v16 = v61;
    }
LABEL_24:
    v69 = v23;
    if ( *(float *)si128.m128i_i32 <= v20.m128_f32[0] )
    {
      v30 = v62->x;
      v28 = v64[1];
      v17 = inlineAlignment;
    }
    else
    {
      v68 = (__m128)si128;
      v61 = v16;
      v28 = v64[0];
      v29 = v64[1];
      v17 = inlineAlignment;
      if ( v64[0] != v64[1] )
      {
        do
          RBX::`anonymous namespace'::PendingResolveItem::resolve(v28++, finalLineHeight.m128_f32[0], v17, v15);
        while ( v29 != v28 );
        v28 = v64[0];
      }
      v64[1] = v28;
      v16 = v61;
      v16.m128_f32[0] = v61.m128_f32[0] + finalLineHeight.m128_f32[0];
      v30 = v62->x;
      si128 = (__m128i)v68;
      if ( v68.m128_f32[0] >= v62->x )
      {
        v70.m128_i32[0] = LODWORD(v62->x);
        v47 = *v13;
        v61 = v16;
        RBX::LayoutNode::setRelativePosition(v47, _mm_shuffle_ps(_mm_shuffle_ps(v16, (__m128)0LL, 0), (__m128)0LL, 226));
        v14 = v71;
        v16 = v61;
        v16.m128_f32[0] = v61.m128_f32[0] + v69.m128_f32[0];
        finalLineHeight = 0;
        x = v70.m128_f32[0];
        v17 = inlineAlignment;
        goto LABEL_58;
      }
      finalLineHeight = 0;
      v20.m128_f32[0] = v30;
      v23.m128_i32[0] = v69.m128_i32[0];
    }
    v31 = *v13;
    v32 = v30 - v20.m128_f32[0];
    x = v20.m128_f32[0];
    if ( (unsigned __int64)v28 >= v65 )
    {
      v33 = v64[0];
      v34 = (char *)v28 - (char *)v64[0];
      v35 = 0xAAAAAAAAAAAAAAABLL * (v34 >> 3);
      if ( v35 + 1 > 0xAAAAAAAAAAAAAAALL )
      {
        std::__vector_base_common<true>::__throw_length_error(v64);
        v57 = v56;
        if ( v64[0] )
        {
          v64[1] = v64[0];
          operator delete(v64[0]);
        }
        RBX::Profiler::leaveRegion(token, enterTimestamp);
        _Unwind_Resume(v57);
      }
      v36 = 0xAAAAAAAAAAAAAAALL;
      v61 = v16;
      v68 = (__m128)si128;
      if ( 0xAAAAAAAAAAAAAAABLL * ((__int64)(v65 - (unsigned __int64)v64[0]) >> 3) > 0x555555555555554LL )
        goto LABEL_38;
      v37 = 0x5555555555555556LL * ((__int64)(v65 - (unsigned __int64)v64[0]) >> 3);
      if ( v37 < v35 + 1 )
        v37 = v35 + 1;
      v36 = v37;
      if ( v37 )
      {
LABEL_38:
        v70.m128_f32[0] = v32;
        v38 = v36;
        v39 = (char *)operator new(24 * v36);
        v16 = v61;
        v23.m128_i32[0] = v69.m128_i32[0];
        si128.m128i_i64[0] = _mm_load_si128((const __m128i *)&v68).m128i_u64[0];
        v32 = v70.m128_f32[0];
        v15 = v73;
      }
      else
      {
        v38 = 0;
        v39 = 0;
      }
      v40 = (RBX::`anonymous namespace'::PendingResolveItem *)&v39[8 * (v34 >> 3)];
      v41 = &v39[24 * v38];
      v40->node = v31;
      v40->tempSize = (RBX::Vector2)si128.m128i_i64[0];
      v40->xoffset = v32;
      LODWORD(v40->yoffset) = v16.m128_i32[0];
      v42 = &v40[v34 / -24];
      if ( v34 > 0 )
      {
        v43 = (char *)&v40[v34 / -24];
        v44 = v34;
        v45 = &v39[24 * v38];
        memcpy(v43, v33, v44);
        v41 = v45;
        si128.m128i_i32[0] = _mm_load_si128((const __m128i *)&v68).m128i_u32[0];
        v23.m128_i32[0] = v69.m128_i32[0];
        v16 = v61;
      }
      v64[0] = v42;
      v64[1] = v40 + 1;
      v65 = (unsigned __int64)v41;
      v3 = v74;
      v17 = inlineAlignment;
      if ( v33 )
      {
        operator delete(v33);
        si128.m128i_i32[0] = _mm_load_si128((const __m128i *)&v68).m128i_u32[0];
        v23.m128_i32[0] = v69.m128_i32[0];
        v16 = v61;
      }
    }
    else
    {
      v28->node = v31;
      v28->tempSize = (RBX::Vector2)si128.m128i_i64[0];
      v28->xoffset = v32;
      LODWORD(v28->yoffset) = v16.m128_i32[0];
      ++v64[1];
    }
    v46 = finalLineHeight;
    v46.m128_f32[0] = fmaxf(finalLineHeight.m128_f32[0], v23.m128_f32[0]);
    finalLineHeight = v46;
    x = x - (float)(v75.m128_f32[0] + *(float *)si128.m128i_i32);
    v14 = v71;
LABEL_58:
    v13 += 2;
  }
  while ( v13 != v14 );
  v54 = v64[0];
  v55 = v64[1];
  if ( v64[1] == v64[0] )
  {
    v4 = token;
    v5 = enterTimestamp;
  }
  else
  {
    v16.m128_f32[0] = v16.m128_f32[0] + finalLineHeight.m128_f32[0];
    v61 = v16;
    do
      RBX::`anonymous namespace'::PendingResolveItem::resolve(v54++, finalLineHeight.m128_f32[0], v17, v15);
    while ( v55 != v54 );
    v4 = token;
    v5 = enterTimestamp;
    v16 = v61;
  }
LABEL_65:
  RBX::LayoutNode::setContentSize(v3, _mm_unpacklo_ps((__m128)LODWORD(v62->x), v16));
  if ( v64[0] )
  {
    v64[1] = v64[0];
    operator delete(v64[0]);
  }
LABEL_67:
  RBX::Profiler::leaveRegion(v4, v5);
}


// Address: 0x1f1e2f0 | Name: _ZN3RBX12_GLOBAL__N_118PendingResolveItem7resolveEfiRN5boost9unordered13unordered_mapIPNS_10LayoutNodeEN3G3D7Vector2ENS2_4hashIS6_EENSt3__18equal_toIS6_EENSB_9allocatorINSB_4pairIKS6_S8_EEEEEE
void __fastcall RBX::`anonymous namespace'::PendingResolveItem::resolve(
        RBX::`anonymous namespace'::PendingResolveItem *this,
        __m128 finalLineHeight,
        unsigned int inlineAlignment,
        boost::unordered::unordered_map<RBX::LayoutNode *,G3D::Vector2,boost::hash<RBX::LayoutNode *>,std::equal_to<RBX::LayoutNode *>,std::allocator<std::pair<RBX::LayoutNode *const,G3D::Vector2> > > *sizeOverrides)
{
  RBX::Instance *Instance; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __m128 v9; // xmm0
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::LayoutNode *const,G3D::Vector2> >,RBX::LayoutNode *,G3D::Vector2,boost::hash<RBX::LayoutNode *>,std::equal_to<RBX::LayoutNode *> > >::value_type *v10; // rax
  RBX::LayoutNode *node; // rdi
  __m128 v12; // xmm1
  __m128 v13; // xmm0
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::LayoutNode *const,G3D::Vector2> >,RBX::LayoutNode *,G3D::Vector2,boost::hash<RBX::LayoutNode *>,std::equal_to<RBX::LayoutNode *> > >::key_type k; // [rsp+10h] [rbp-38h] BYREF

  Instance = RBX::LayoutNode::getInstance(this->node);
  descriptor = Instance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( Instance
    && *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
    && (*((unsigned __int8 (__fastcall **)(RBX::Instance *))Instance->_vptr$EventSource + 62))(Instance) )
  {
    v9 = _mm_unpacklo_ps((__m128)LODWORD(this->tempSize.x), finalLineHeight);
    *(double *)v9.m128_u64 = (*((double (__fastcall **)(RBX::Instance *, _QWORD, double, float))Instance->_vptr$EventSource
                              + 63))(
                               Instance,
                               inlineAlignment,
                               *(double *)v9.m128_u64,
                               this->xoffset);
    k = this->node;
    v10 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::LayoutNode * const,G3D::Vector2>>,RBX::LayoutNode *,G3D::Vector2,boost::hash<RBX::LayoutNode *>,std::equal_to<RBX::LayoutNode *>>>::operator[](
            &sizeOverrides->table_,
            &k);
    LODWORD(v10->second.x) = v9.m128_i32[0];
    LODWORD(v10->second.y) = _mm_shuffle_ps(v9, v9, 77).m128_u32[0];
  }
  else
  {
    if ( inlineAlignment == 2 )
    {
      node = this->node;
      v13 = (__m128)*(unsigned __int64 *)&this->xoffset;
    }
    else
    {
      node = this->node;
      v12 = finalLineHeight;
      if ( inlineAlignment )
        v12.m128_f32[0] = (float)((float)(finalLineHeight.m128_f32[0] - this->tempSize.y) * 0.5) + this->yoffset;
      else
        v12.m128_f32[0] = (float)(finalLineHeight.m128_f32[0] + this->yoffset) - this->tempSize.y;
      v13 = _mm_unpacklo_ps((__m128)LODWORD(this->xoffset), v12);
    }
    RBX::LayoutNode::setRelativePosition(node, v13);
  }
}


// Address: 0x1f1e610 | Name: _GLOBAL__sub_I_LayoutInline.cpp
void __cdecl GLOBAL__sub_I_LayoutInline_cpp()
{
  qword_2AB74E0 = (__int64)boost::system::generic_category();
  qword_2AB74E8 = (__int64)boost::system::generic_category();
  qword_2AB74F0 = (__int64)boost::system::system_category();
  stru_2AB74F8.value = 0;
  stru_2AB74F8.name = "UIInlineLayout2";
  dword_2AB7508 = FLog::RegisterFlag("UIInlineLayout2", &stru_2AB74F8, FastVarType::FASTVARTYPE_STATIC);
}


