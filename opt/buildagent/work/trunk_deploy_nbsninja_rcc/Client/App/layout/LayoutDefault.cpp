// Address: 0x1f18b70 | Name: _ZN3RBX13LayoutDefaultC2Ev
void __fastcall RBX::LayoutDefault::LayoutDefault(RBX::LayoutDefault *this)
{
  RBX::LayoutNode::LayoutNode(this);
  *(_QWORD *)this = off_29A3C40;
}


// Address: 0x1f18b90 | Name: _ZN3RBX13LayoutDefault7getTypeEv
RBX::LayoutNode::LayoutNodeType __fastcall RBX::LayoutDefault::getType(RBX::LayoutDefault *this)
{
  return RBX::LayoutNode::LayoutNodeType::NODE_DEFAULT;
}


// Address: 0x1f18ba0 | Name: _ZN3RBX13LayoutDefault10layoutImplERKN3G3D7Vector2E
void __fastcall RBX::LayoutDefault::layoutImpl(RBX::LayoutDefault *this, const RBX::Vector2 *absoluteSize)
{
  __m128 v2; // xmm1
  RBX::Instance *Instance; // rax
  const RBX::GuiBase2d *v4; // r15
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::LayoutNode **v7; // rbx
  RBX::LayoutNode **i; // r12
  RBX::Instance *v9; // rax
  RBX::Instance *v10; // r15
  const RBX::Reflection::ClassDescriptor *v11; // r13
  RBX::Reflection::ClassDescriptor *v12; // rax
  RBX::LayoutNode *v13; // rdi
  float v14; // xmm0_4
  __m128 v15; // xmm0
  float SelfGroupScale; // [rsp+Ch] [rbp-2Ch]

  Instance = RBX::LayoutNode::getInstance(this);
  SelfGroupScale = 1.0;
  if ( Instance )
  {
    v4 = (const RBX::GuiBase2d *)Instance;
    descriptor = Instance->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      SelfGroupScale = RBX::GuiBase2d::getSelfGroupScale(v4);
  }
  v7 = (RBX::LayoutNode **)*((_QWORD *)this + 3);
  for ( i = (RBX::LayoutNode **)*((_QWORD *)this + 4); i != v7; v7 += 2 )
  {
    v9 = RBX::LayoutNode::getInstance(*v7);
    if ( v9
      && (v10 = v9,
          v11 = v9->descriptor,
          v12 = Class_getDescriptorPtr(0),
          *((unsigned __int16 *)v11 + 363) - (unsigned int)*((unsigned __int16 *)v12 + 363) <= *((unsigned __int16 *)v12
                                                                                               + 364)) )
    {
      v15 = 0;
      v2 = 0;
      v15.m128_f32[0] = (float)((float)SHIDWORD(v10[9].combinedSignal.head.px) * SelfGroupScale)
                      + (float)(absoluteSize->x * *(float *)&v10[9].combinedSignal.head.px);
      v2.m128_f32[0] = (float)((float)SHIDWORD(v10[10]._vptr$EventSource) * SelfGroupScale)
                     + (float)(absoluteSize->y * *(float *)&v10[10]._vptr$EventSource);
      RBX::LayoutNode::setRelativePosition(*v7, _mm_unpacklo_ps(v15, v2));
      RBX::LayoutNode::setRelativeAnchorPoint(*v7, (__m128)(unsigned __int64)v10[3].xmlId.px);
      v13 = *v7;
      v14 = *(float *)&v10[10].weak_this_.px;
    }
    else
    {
      RBX::LayoutNode::setRelativePosition(*v7, (__m128)0LL);
      RBX::LayoutNode::setRelativeAnchorPoint(*v7, (__m128)0LL);
      v13 = *v7;
      v14 = 0.0;
    }
    RBX::LayoutNode::setRelativeRotation(v13, v14, v2.m128_f32[0]);
  }
}


// Address: 0x1f18d40 | Name: _GLOBAL__sub_I_LayoutDefault.cpp
void __cdecl GLOBAL__sub_I_LayoutDefault_cpp()
{
  qword_2AB7450 = (__int64)boost::system::generic_category();
  qword_2AB7458 = (__int64)boost::system::generic_category();
  qword_2AB7460 = (__int64)boost::system::system_category();
}


