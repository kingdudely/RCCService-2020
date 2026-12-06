// Address: 0x1d03180 | Name: _ZN3RBX8UILayoutC2Ej
void __fastcall RBX::UILayout::UILayout(RBX::UILayout *this, unsigned int layoutType)
{
  boost::shared_ptr<RBX::LayoutNode> v2; // rax
  char v3; // [rsp+0h] [rbp-38h] BYREF
  char v4[9]; // [rsp+1h] [rbp-37h] BYREF
  __int16 v5; // [rsp+Ah] [rbp-2Eh]
  int v6; // [rsp+Ch] [rbp-2Ch]
  void *ptr; // [rsp+10h] [rbp-28h]

  RBX::UIComponent::UIComponent(this);
  this->_vptr$EventSource = (int (**)(void))&off_2994AB8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_2994930;
  v2 = RBX::LayoutNode::create((RBX::LayoutNode::LayoutNodeType)layoutType, this);
  this->guiObjParent = 0;
  v4[8] = 0;
  v5 = 0;
  v6 = 0;
  ptr = 0;
  v3 = 16;
  strcpy(v4, "UILayou");
  (*((void (__fastcall **)(RBX::UILayout *, char *, boost::detail::sp_counted_base *))this->_vptr$EventSource + 14))(
    this,
    &v3,
    v2.pn.pi_);
  if ( (v3 & 1) != 0 )
    operator delete(ptr);
  RBX::LayoutNode::setChildSort((RBX::LayoutNode *)this->layoutNode.px, RBX::LayoutNode::LayoutChildSort::SORT_NAME);
}


// Address: 0x1d03300 | Name: _ZN3RBX8UILayout22layoutHierarchyChangedEv
void __fastcall RBX::UILayout::layoutHierarchyChanged(RBX::UILayout *this)
{
  unsigned __int64 v1; // rdx
  RBX::UILayout *parent; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v5; // rbp
  RBX::Reflection::ClassDescriptor *v6; // rax
  RBX::LayoutNode *px; // rdi
  char v8; // bp
  volatile signed __int32 *v9; // r15
  volatile signed __int32 *v10; // rbx
  __int128 v11; // kr00_16
  __int128 v12; // [rsp+0h] [rbp-48h] BYREF
  __int128 v13; // [rsp+10h] [rbp-38h] BYREF

  parent = this;
  do
  {
    parent = (RBX::UILayout *)parent->parent;
    if ( !parent )
      goto LABEL_5;
    descriptor = parent->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    v1 = *((unsigned __int16 *)DescriptorPtr + 363);
  }
  while ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)v1 <= *((unsigned __int16 *)DescriptorPtr + 364) );
  v5 = parent->descriptor;
  v6 = Class_getDescriptorPtr(0);
  v1 = *((unsigned __int16 *)v6 + 363);
  if ( *((unsigned __int16 *)v5 + 363) - (unsigned int)v1 > *((unsigned __int16 *)v6 + 364) )
  {
LABEL_5:
    px = (RBX::LayoutNode *)this->layoutNode.px;
    v12 = 0;
    v8 = 1;
    v9 = 0;
    goto LABEL_6;
  }
  RBX::GuiBase2d::layoutHierarchyChanged((RBX::GuiBase2d *)parent);
  RBX::shared_from<RBX::LayoutNode>(&v13, *(RBX::LayoutNode **)&parent[2].guid);
  v11 = v13;
  px = (RBX::LayoutNode *)this->layoutNode.px;
  v12 = v13;
  if ( *((_QWORD *)&v13 + 1) )
  {
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v13 + 1) + 8LL), 1u);
    v8 = 0;
    v9 = (volatile signed __int32 *)*((_QWORD *)&v11 + 1);
  }
  else
  {
    v8 = 1;
    v9 = 0;
  }
LABEL_6:
  RBX::LayoutNode::setParent(px, (boost::shared_ptr<RBX::LayoutNode>)__PAIR128__(v1, &v12));
  v10 = (volatile signed __int32 *)*((_QWORD *)&v12 + 1);
  if ( *((_QWORD *)&v12 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v12 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  if ( !v8 && !_InterlockedSub(v9 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
    if ( !_InterlockedSub(v9 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
  }
}


// Address: 0x1d03500 | Name: _ZN3RBX8UILayout17onAncestorChangedERKNS_15AncestorChangedE
void __fastcall RBX::UILayout::onAncestorChanged(RBX::UILayout *this, const RBX::AncestorChanged *event)
{
  const RBX::AncestorChanged *v2; // rbx
  boost::detail::sp_counted_base *pi; // r15
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  RBX::UILayout *px; // r12
  RBX::Instance *oldParent; // rax
  RBX::UILayout ***v8; // rax
  RBX::UILayout **v9; // rbp
  RBX::UILayout **v10; // r14
  RBX::UILayout *v11; // r13
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::UILayout *v14; // r15
  volatile signed __int32 *v15; // rdi
  RBX::GuiBase2d *parent; // rbx
  const RBX::Reflection::ClassDescriptor *v17; // rbp
  RBX::Reflection::ClassDescriptor *v18; // rax
  const RBX::Reflection::ClassDescriptor *v19; // rbp
  RBX::Reflection::ClassDescriptor *v20; // rax
  volatile signed __int32 *v21; // r12
  signed __int32 v22; // eax
  signed __int32 v23; // ett
  boost::weak_ptr<RBX::UILayout>::element_type *v24; // rbp
  volatile signed __int32 *v25; // r12
  signed __int32 v26; // eax
  boost::weak_ptr<RBX::UILayout>::element_type *v27; // rbp
  signed __int32 v28; // ett
  RBX::Instance *v29; // rax
  RBX::UILayout ***v30; // rax
  RBX::UILayout **v31; // rbx
  RBX::UILayout **v32; // r14
  const RBX::AncestorChanged *v33; // r15
  RBX::UILayout *v34; // r12
  const RBX::Reflection::ClassDescriptor *v35; // rbp
  RBX::Reflection::ClassDescriptor *v36; // rax
  RBX::GuiBase2d ***v37; // rax
  RBX::GuiBase2d **v38; // rbp
  RBX::GuiBase2d **v39; // r14
  RBX::GuiBase2d *v40; // r13
  const RBX::Reflection::ClassDescriptor *v41; // rbx
  RBX::Reflection::ClassDescriptor *v42; // rax
  volatile signed __int32 *v43; // rbx
  signed __int32 v44; // eax
  signed __int32 v45; // ett
  RBX::UILayout *v46; // r15
  bool v47; // zf
  RBX::GuiBase2d *v48; // rsi
  boost::shared_ptr<RBX::GuiBase2d> v49; // rax
  volatile signed __int32 *v50; // rbx
  volatile signed __int32 *v51; // rdi
  RBX::Instance *newParent; // rax
  RBX::GuiBase2d ***v53; // rax
  RBX::GuiBase2d **v54; // rbp
  RBX::GuiBase2d **v55; // r14
  RBX::GuiBase2d *v56; // r12
  const RBX::Reflection::ClassDescriptor *v57; // rbx
  RBX::Reflection::ClassDescriptor *v58; // rax
  volatile signed __int32 *v59; // rbx
  signed __int32 v60; // eax
  signed __int32 v61; // ett
  boost::weak_ptr<RBX::UILayout>::element_type *v62; // r15
  RBX::UILayout *layout; // [rsp+10h] [rbp-48h]
  boost::weak_ptr<RBX::GuiBase2d>::element_type *v65; // [rsp+18h] [rbp-40h]
  volatile signed __int32 *v66; // [rsp+20h] [rbp-38h]

  v2 = event;
  layout = this;
  pi = this->guiObjParent.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    while ( use_count )
    {
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v5 == use_count )
      {
        px = (RBX::UILayout *)this->guiObjParent.px;
        if ( px )
        {
          oldParent = event->oldParent;
          if ( oldParent == px )
          {
LABEL_9:
            v8 = (RBX::UILayout ***)px->children.object.px;
            if ( !v8 || (v9 = *v8, v10 = v8[1], *v8 == v10) )
            {
LABEL_14:
              v11 = 0;
            }
            else
            {
              while ( 1 )
              {
                v11 = *v9;
                if ( *v9 )
                {
                  descriptor = v11->descriptor;
                  DescriptorPtr = Class_getDescriptorPtr(this);
                  if ( *((unsigned __int16 *)descriptor + 363)
                     - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr
                                                                                   + 364) )
                    break;
                }
                v9 += 2;
                if ( v10 == v9 )
                  goto LABEL_14;
              }
            }
            this = px;
            RBX::GuiBase2d::setChildLayout((RBX::GuiBase2d *)px, v11);
            v2 = event;
          }
          else
          {
            while ( oldParent )
            {
              oldParent = oldParent->parent;
              if ( oldParent == px )
                goto LABEL_9;
            }
          }
        }
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          this = (RBX::UILayout *)pi;
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          {
            this = (RBX::UILayout *)pi;
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
        }
        break;
      }
    }
  }
  v14 = layout;
  if ( v2->child == layout )
  {
    v29 = event->oldParent;
    if ( v29 )
    {
      v30 = (RBX::UILayout ***)v29->children.object.px;
      if ( v30 )
      {
        v31 = *v30;
        v32 = v30[1];
        if ( *v30 == v32 )
        {
          v34 = 0;
          v33 = event;
        }
        else
        {
          v33 = event;
          while ( 1 )
          {
            v34 = *v31;
            if ( *v31 )
            {
              v35 = v34->descriptor;
              v36 = Class_getDescriptorPtr(this);
              if ( *((unsigned __int16 *)v35 + 363) - (unsigned int)*((unsigned __int16 *)v36 + 363) <= *((unsigned __int16 *)v36 + 364) )
                break;
            }
            v31 += 2;
            if ( v32 == v31 )
            {
              v34 = 0;
              break;
            }
          }
        }
        v37 = (RBX::GuiBase2d ***)v33->oldParent->children.object.px;
        v38 = *v37;
        v39 = v37[1];
        v14 = layout;
        if ( *v37 != v39 )
        {
          do
          {
            v40 = *v38;
            if ( *v38 )
            {
              v41 = v40->descriptor;
              v42 = Class_getDescriptorPtr(0);
              if ( *((unsigned __int16 *)v41 + 363) - (unsigned int)*((unsigned __int16 *)v42 + 363) <= *((unsigned __int16 *)v42 + 364) )
              {
                v43 = (volatile signed __int32 *)v40->layoutConstraint.pn.pi_;
                if ( v43 )
                {
                  v44 = *((_DWORD *)v43 + 2);
                  while ( v44 )
                  {
                    v45 = v44;
                    v44 = _InterlockedCompareExchange(v43 + 2, v44 + 1, v44);
                    if ( v45 == v44 )
                    {
                      v46 = v40->layoutConstraint.px;
                      if ( !_InterlockedSub(v43 + 2, 1u) )
                      {
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 16LL))(v43);
                        if ( !_InterlockedSub(v43 + 3, 1u) )
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 24LL))(v43);
                      }
                      goto LABEL_62;
                    }
                  }
                }
                v46 = 0;
LABEL_62:
                v47 = v46 == layout;
                v14 = layout;
                if ( v47 )
                  RBX::GuiBase2d::setLayoutConstraint(v40, v34);
              }
            }
            v38 += 2;
          }
          while ( v38 != v39 );
        }
      }
    }
  }
  v15 = (volatile signed __int32 *)v14->guiObjParent.pn.pi_;
  v14->guiObjParent = 0;
  if ( v15 && !_InterlockedSub(v15 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
  parent = (RBX::GuiBase2d *)v14;
  while ( 1 )
  {
    parent = (RBX::GuiBase2d *)parent->parent;
    if ( !parent )
      break;
    v17 = parent->descriptor;
    v18 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v17 + 363) - (unsigned int)*((unsigned __int16 *)v18 + 363) > *((unsigned __int16 *)v18
                                                                                             + 364) )
    {
      v19 = parent->descriptor;
      v20 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v19 + 363) - (unsigned int)*((unsigned __int16 *)v20 + 363) <= *((unsigned __int16 *)v20
                                                                                                + 364) )
      {
        v21 = (volatile signed __int32 *)parent->childLayout.pn.pi_;
        if ( v21 )
        {
          v22 = *((_DWORD *)v21 + 2);
          while ( v22 )
          {
            v23 = v22;
            v22 = _InterlockedCompareExchange(v21 + 2, v22 + 1, v22);
            if ( v23 == v22 )
            {
              v24 = parent->childLayout.px;
              if ( !_InterlockedSub(v21 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
                if ( !_InterlockedSub(v21 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
              }
              if ( v24 )
              {
                v25 = (volatile signed __int32 *)parent->childLayout.pn.pi_;
                if ( v25 )
                {
                  v26 = *((_DWORD *)v25 + 2);
                  v27 = 0;
                  while ( v26 )
                  {
                    v28 = v26;
                    v26 = _InterlockedCompareExchange(v25 + 2, v26 + 1, v26);
                    if ( v28 == v26 )
                    {
                      v27 = parent->childLayout.px;
                      if ( !_InterlockedSub(v25 + 2, 1u) )
                      {
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
                        if ( !_InterlockedSub(v25 + 3, 1u) )
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
                      }
                      break;
                    }
                  }
                }
                else
                {
                  v27 = 0;
                }
                if ( v27 != v14 )
                  goto LABEL_79;
              }
              break;
            }
          }
        }
        RBX::GuiBase2d::setChildLayout(parent, v14);
        v48 = parent;
        v49 = RBX::shared_from<RBX::GuiBase2d>(parent);
        v14->guiObjParent.px = v65;
        v50 = v66;
        v51 = (volatile signed __int32 *)v14->guiObjParent.pn.pi_;
        if ( v66 != v51 )
        {
          if ( v66 )
          {
            _InterlockedAdd(v66 + 3, 1u);
            v51 = (volatile signed __int32 *)v14->guiObjParent.pn.pi_;
          }
          if ( v51 && !_InterlockedSub(v51 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *, RBX::GuiBase2d *, boost::detail::sp_counted_base *))(*(_QWORD *)v51 + 24LL))(
              v51,
              v48,
              v49.pn.pi_);
          v14->guiObjParent.pn.pi_ = (boost::detail::sp_counted_base *)v66;
          v50 = v66;
        }
        if ( v50 )
        {
          if ( !_InterlockedSub(v50 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, RBX::GuiBase2d *, boost::detail::sp_counted_base *))(*(_QWORD *)v50 + 16LL))(
              v50,
              v48,
              v49.pn.pi_);
            if ( !_InterlockedSub(v50 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v50 + 24LL))(v50);
          }
        }
      }
      break;
    }
  }
LABEL_79:
  RBX::UILayout::layoutHierarchyChanged(v14);
  if ( event->child == v14 )
  {
    newParent = event->newParent;
    if ( newParent )
    {
      v53 = (RBX::GuiBase2d ***)newParent->children.object.px;
      if ( v53 )
      {
        v54 = *v53;
        v55 = v53[1];
        if ( *v53 != v55 )
        {
          do
          {
            v56 = *v54;
            if ( *v54 )
            {
              v57 = v56->descriptor;
              v58 = Class_getDescriptorPtr(0);
              if ( *((unsigned __int16 *)v57 + 363) - (unsigned int)*((unsigned __int16 *)v58 + 363) <= *((unsigned __int16 *)v58 + 364) )
              {
                v59 = (volatile signed __int32 *)v56->layoutConstraint.pn.pi_;
                if ( v59 )
                {
                  v60 = *((_DWORD *)v59 + 2);
                  while ( v60 )
                  {
                    v61 = v60;
                    v60 = _InterlockedCompareExchange(v59 + 2, v60 + 1, v60);
                    if ( v61 == v60 )
                    {
                      v62 = v56->layoutConstraint.px;
                      if ( !_InterlockedSub(v59 + 2, 1u) )
                      {
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v59 + 16LL))(v59);
                        if ( !_InterlockedSub(v59 + 3, 1u) )
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v59 + 24LL))(v59);
                      }
                      v47 = v62 == 0;
                      v14 = layout;
                      if ( !v47 )
                        goto LABEL_95;
                      break;
                    }
                  }
                }
                RBX::GuiBase2d::setLayoutConstraint(v56, v14);
              }
            }
LABEL_95:
            v54 += 2;
          }
          while ( v54 != v55 );
        }
      }
    }
  }
  RBX::Instance::onAncestorChanged(v14, event);
}


// Address: 0x1d03af0 | Name: _ZN3RBX8UILayout20getGuiObjectChildrenEv
RBX::UILayout *__fastcall RBX::UILayout::getGuiObjectChildren(RBX::UILayout *this, RBX::GuiObject *a2)
{
  RBX::Instance *parent; // rax
  const std::vector<boost::shared_ptr<RBX::Instance>> *px; // rsi
  volatile signed __int32 *pi; // r12
  RBX::GuiObject **v7; // rbx
  RBX::GuiObject *v8; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::GuiObject *v11; // r12
  const RBX::Reflection::ClassDescriptor *v12; // rbp
  RBX::Reflection::ClassDescriptor *v13; // rax
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v14; // rax
  boost::shared_ptr<RBX::GuiObject> v15; // xmm0
  boost::detail::sp_counted_base *v16; // r12
  RBX::GuiObject **v17; // r12
  volatile signed __int32 *v18; // r14
  void *v19; // rdi
  void *ptr; // [rsp+8h] [rbp-60h] BYREF
  RBX::GuiObject **v22; // [rsp+10h] [rbp-58h]
  boost::shared_ptr<RBX::GuiObject> __x; // [rsp+20h] [rbp-48h] BYREF

  *(_OWORD *)&this->_vptr$EventSource = 0;
  this->weak_this_.pn.pi_ = 0;
  parent = a2->parent;
  if ( !parent )
    return this;
  px = (const std::vector<boost::shared_ptr<RBX::Instance>> *)parent->children.object.px;
  pi = (volatile signed __int32 *)parent->children.object.pn.pi_;
  if ( pi )
    _InterlockedAdd(pi + 2, 1u);
  std::vector<boost::shared_ptr<RBX::Instance>>::vector((std::vector<boost::shared_ptr<RBX::Instance>> *)&ptr, px);
  if ( pi )
  {
    if ( !_InterlockedSub(pi + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
      if ( !_InterlockedSub(pi + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
    }
  }
  v7 = (RBX::GuiObject **)ptr;
  if ( ptr == v22 )
  {
    v17 = (RBX::GuiObject **)ptr;
    if ( !ptr )
      return this;
    goto LABEL_25;
  }
  do
  {
    v8 = *v7;
    if ( *v7 != a2 )
    {
      if ( v8 )
      {
        descriptor = v8->descriptor;
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        {
          v11 = *v7;
          v12 = (*v7)->descriptor;
          v13 = Class_getDescriptorPtr(0);
          if ( v11 )
          {
            if ( *((unsigned __int16 *)v12 + 363) - (unsigned int)*((unsigned __int16 *)v13 + 363) <= *((unsigned __int16 *)v13 + 364)
              && (*((unsigned __int8 (__fastcall **)(RBX::GuiObject *))v11->_vptr$EventSource + 51))(v11) )
            {
              RBX::shared_from<RBX::GuiObject>(&__x.px, v11);
              v14 = this->weak_this_.px;
              if ( (boost::detail::sp_counted_base *)v14 >= this->weak_this_.pn.pi_ )
              {
                std::vector<boost::shared_ptr<RBX::GuiObject>>::__push_back_slow_path<boost::shared_ptr<RBX::GuiObject>>(
                  (std::vector<boost::shared_ptr<RBX::GuiObject>> *)this,
                  &__x);
              }
              else
              {
                v14->weak_this_.px = 0;
                v15 = __x;
                __x.pn.pi_ = 0;
                *(boost::shared_ptr<RBX::GuiObject> *)&v14->_vptr$EventSource = v15;
                __x.px = 0;
                this->weak_this_.px = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)&v14->weak_this_.pn;
              }
              v16 = __x.pn.pi_;
              if ( __x.pn.pi_ )
              {
                if ( !_InterlockedSub(&__x.pn.pi_->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 2))(v16);
                  if ( !_InterlockedSub(&v16->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
                }
              }
            }
          }
        }
      }
    }
    v7 += 2;
  }
  while ( v7 != v22 );
  v17 = (RBX::GuiObject **)ptr;
  if ( ptr )
  {
LABEL_25:
    if ( v7 == v17 )
    {
      v19 = v17;
    }
    else
    {
      do
      {
        v18 = (volatile signed __int32 *)*(v7 - 1);
        if ( v18 )
        {
          if ( !_InterlockedSub(v18 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
            if ( !_InterlockedSub(v18 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
          }
        }
        v7 -= 2;
      }
      while ( v17 != v7 );
      v19 = ptr;
    }
    v22 = v17;
    operator delete(v19);
  }
  return this;
}


// Address: 0x1d03ea0 | Name: _Z22Class_getDescriptorPtrPN3RBX8UILayoutE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::UILayout *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2AA8FD8;
  if ( !qword_2AA8FD8 )
  {
    if ( !(_BYTE)byte_2AA9318 )
    {
      if ( __cxa_guard_acquire(&byte_2AA9318) )
      {
        DescriptorPtr = Class_getDescriptorPtr(0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2AA8FE0,
          DescriptorPtr,
          "UILayout",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::UILayout,false>::~ClassRegistrar,
          &unk_2AA8FE0,
          &dso_handle);
        __cxa_guard_release(&byte_2AA9318);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2AA8FE0;
    qword_2AA8FD8 = (RBX::Reflection::ClassDescriptor *)&unk_2AA8FE0;
  }
  return result;
}


// Address: 0x1d03f90 | Name: _Z16Class_getNamePtrPN3RBX8UILayoutE
const RBX::Name *__fastcall Class_getNamePtr(RBX::UILayout *a1)
{
  const RBX::Name *result; // rax

  result = qword_2AA9320;
  if ( !qword_2AA9320 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2AA9320 = result;
  }
  return result;
}


// Address: 0x1d04400 | Name: _GLOBAL__sub_I_UILayout.cpp
void __cdecl GLOBAL__sub_I_UILayout_cpp()
{
  qword_2AA8FC0 = (__int64)boost::system::generic_category();
  qword_2AA8FC8 = (__int64)boost::system::generic_category();
  qword_2AA8FD0 = (__int64)boost::system::system_category();
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::UILayout>)(&autoClassRegistrar_0);
}


