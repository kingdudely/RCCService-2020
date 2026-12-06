// Address: 0x1f18d70 | Name: _ZN3RBX10LayoutListC2Ev
void __fastcall RBX::LayoutList::LayoutList(RBX::LayoutList *this)
{
  RBX::LayoutNode::LayoutNode(this);
  *(_QWORD *)this = off_29A3CE0;
}


// Address: 0x1f18d90 | Name: _ZN3RBX10LayoutList7getTypeEv
RBX::LayoutNode::LayoutNodeType __fastcall RBX::LayoutList::getType(RBX::LayoutList *this)
{
  return RBX::LayoutNode::LayoutNodeType::NODE_LIST;
}


// Address: 0x1f18da0 | Name: _ZN3RBX10LayoutList10layoutImplERKN3G3D7Vector2E
void __fastcall RBX::LayoutList::layoutImpl(RBX::LayoutList *this, const RBX::Vector2 *absoluteSize)
{
  __m128 v2; // xmm0
  __int64 v3; // rbx
  __int64 v4; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::LayoutNode **v6; // rbx
  const RBX::LayoutNode **v7; // r12
  int v8; // ebp
  __m128 v9; // xmm0
  __m128 v10; // xmm3
  __m128 v11; // xmm1
  __m128 v12; // xmm2
  RBX::LayoutNode **v13; // rbx
  RBX::LayoutNode **v14; // r15
  __m128 v15; // xmm0
  int v16; // ebp
  __m128 v17; // xmm2
  RBX::LayoutNode *v18; // rdi
  __m128 v19; // xmm1
  float v20; // [rsp+Ch] [rbp-BCh]
  __m128 v21; // [rsp+10h] [rbp-B8h]
  __m128 v22; // [rsp+20h] [rbp-A8h]
  __m128 v23; // [rsp+20h] [rbp-A8h]
  __m128 v24; // [rsp+20h] [rbp-A8h]
  __m128 v25; // [rsp+30h] [rbp-98h]
  __m128 v26; // [rsp+40h] [rbp-88h]
  float v27; // [rsp+50h] [rbp-78h]
  RBX::UDim v28; // [rsp+68h] [rbp-60h] BYREF
  __m128 v29; // [rsp+70h] [rbp-58h]
  __m128 v30; // [rsp+80h] [rbp-48h]
  __m128 v31; // [rsp+90h] [rbp-38h]

  v3 = *((_QWORD *)this + 13);
  if ( v3 )
  {
    v4 = *(_QWORD *)(v3 + 24);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      *(RBX::Vector2 *)v2.m128_f32 = RBX::UIGridStyleLayout::getFillVector((const RBX::UIGridStyleLayout *)v3);
      v25 = v2;
      v27 = _mm_shuffle_ps(v2, v2, 229).m128_f32[0];
      v26 = _mm_sub_ps(*(__m128 *)&stru_3E5440.x, v2);
      *(RBX::Vector2 *)v2.m128_f32 = RBX::UIGridStyleLayout::getAlignmentVector((const RBX::UIGridStyleLayout *)v3);
      v29 = v2;
      v28 = *(RBX::UDim *)(v3 + 280);
      v20 = RBX::UDim::transform(
              &v28,
              (float)(absoluteSize->y * v27) + (float)(absoluteSize->x * v25.m128_f32[0]),
              absoluteSize->x * v25.m128_f32[0]);
      v6 = (const RBX::LayoutNode **)*((_QWORD *)this + 3);
      v7 = (const RBX::LayoutNode **)*((_QWORD *)this + 4);
      if ( v6 == v7 )
      {
        v22 = 0;
        v9 = 0;
      }
      else
      {
        v8 = 0;
        v22 = 0;
        v9 = 0;
        do
        {
          if ( RBX::LayoutNode::layoutShouldProcess(*v6) )
          {
            if ( v8 )
              v9.m128_f32[0] = v9.m128_f32[0] + v20;
            v10 = (__m128)*((unsigned __int64 *)*v6 + 19);
            v11 = _mm_mul_ps(v26, v10);
            v12 = _mm_shuffle_ps(v11, v11, 229);
            v12.m128_f32[0] = fmaxf(v12.m128_f32[0] + v11.m128_f32[0], v22.m128_f32[0]);
            v9.m128_f32[0] = v9.m128_f32[0]
                           + (float)((float)(*(float *)_mm_shuffle_epi32((__m128i)v10, 229).m128i_i32 * v27)
                                   + (float)(v25.m128_f32[0] * v10.m128_f32[0]));
            ++v8;
            v22 = v12;
          }
          v6 += 2;
        }
        while ( v7 != v6 );
      }
      v23 = _mm_mul_ps(_mm_shuffle_ps(v22, v22, 224), v26);
      v21 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v9, v9, 224), v25), v23);
      RBX::LayoutNode::setContentSize(this, v21);
      v13 = (RBX::LayoutNode **)*((_QWORD *)this + 3);
      v14 = (RBX::LayoutNode **)*((_QWORD *)this + 4);
      if ( v13 != v14 )
      {
        v30 = _mm_sub_ps(_mm_mul_ps((__m128)*(_QWORD *)absoluteSize, v29), _mm_mul_ps(v21, v29));
        v24 = _mm_mul_ps(v23, v29);
        v15 = 0;
        v16 = 0;
        do
        {
          if ( RBX::LayoutNode::layoutShouldProcess(*v13) )
          {
            v17 = v15;
            if ( v16 )
              v17.m128_f32[0] = v15.m128_f32[0] + v20;
            v18 = *v13;
            v31 = (__m128)*((unsigned __int64 *)*v13 + 19);
            v19 = _mm_sub_ps(v24, _mm_mul_ps(_mm_mul_ps(v26, v31), v29));
            RBX::LayoutNode::setRelativePosition(
              v18,
              _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v17, v17, 224), v25), v30), v19));
            RBX::LayoutNode::setRelativeAnchorPoint(*v13, (__m128)0LL);
            RBX::LayoutNode::setRelativeRotation(*v13, 0.0, v19.m128_f32[0]);
            v15 = v17;
            v15.m128_f32[0] = v17.m128_f32[0]
                            + (float)((float)(*(float *)_mm_shuffle_epi32((__m128i)v31, 229).m128i_i32 * v27)
                                    + (float)(v25.m128_f32[0] * v31.m128_f32[0]));
            ++v16;
          }
          v13 += 2;
        }
        while ( v14 != v13 );
      }
    }
  }
}


// Address: 0x1f19090 | Name: _GLOBAL__sub_I_LayoutList.cpp
void __cdecl GLOBAL__sub_I_LayoutList_cpp()
{
  qword_2AB7468 = (__int64)boost::system::generic_category();
  qword_2AB7470 = (__int64)boost::system::generic_category();
  qword_2AB7478 = (__int64)boost::system::system_category();
}


