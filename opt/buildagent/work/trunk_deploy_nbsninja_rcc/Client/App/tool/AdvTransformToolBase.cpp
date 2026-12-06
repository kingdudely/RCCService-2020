// Address: 0x16e8e60 | Name: _ZN3RBX20AdvTransformToolBase27getAttachmentsFromSelectionERNSt3__16vectorIPNS_10AttachmentENS1_9allocatorIS4_EEEEPKNS_9WorkspaceE
bool __fastcall RBX::AdvTransformToolBase::getAttachmentsFromSelection(
        RBX::Attachments *attachments,
        const RBX::Workspace *workspace)
{
  const RBX::Workspace *v2; // rbx
  const RBX::Workspace *i; // rax
  __int64 v4; // rbp
  bool v5; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v8; // rax
  int (**v9)(void); // r14
  const RBX::Constraints::Constraint *v10; // r15
  volatile signed __int32 *v11; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *v13; // rax
  std::__tree_node_base<void *> *v14; // r12
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v15; // rbx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v16; // rbp
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v17; // rax
  _QWORD *v18; // rax
  const RBX::Reflection::ClassDescriptor *v19; // rbx
  volatile signed __int32 *v20; // r12
  RBX::Reflection::ClassDescriptor *v21; // rax
  char v22; // r13
  RBX::Attachment *Attachment0; // r13
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *left; // rbx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // rbp
  unsigned __int64 v26; // rax
  _QWORD *v27; // rax
  std::__tree_node_base<void *> *v28; // rax
  std::__tree_node_base<void *> *v29; // rax
  RBX::Attachment *Attachment1; // r15
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v31; // rbx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v32; // rbp
  unsigned __int64 v33; // rax
  _QWORD *p_left; // rax
  std::__tree<RBX::Attachment *>::__iter_pointer begin_node; // rbx
  std::vector<RBX::Attachment *> *v36; // rbp
  RBX::Attachment *v37; // rax
  RBX::Attachment **v38; // rcx
  _QWORD *v39; // rcx
  std::__tree<RBX::Attachment *> *v40; // rax
  __int64 v41; // rbx
  bool v42; // zf
  std::__tree<RBX::Attachment *> v44; // [rsp+0h] [rbp-68h] BYREF
  volatile signed __int32 *v45; // [rsp+18h] [rbp-50h]
  std::vector<RBX::Attachment *> *v46; // [rsp+20h] [rbp-48h]
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v47; // [rsp+28h] [rbp-40h]
  RBX::Attachment *__x; // [rsp+30h] [rbp-38h] BYREF

  if ( !workspace )
    return 0;
  v2 = workspace;
  for ( i = (const RBX::Workspace *)*((_QWORD *)workspace + 11); i; i = (const RBX::Workspace *)*((_QWORD *)i + 11) )
    v2 = i;
  v4 = *((_QWORD *)v2 + 3);
  v5 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    return v5;
  px = RBX::ServiceProvider::refByClass<RBX::Selection>(v2)->px;
  if ( !px )
    return 0;
  *(_OWORD *)&v44.__pair1_.__value_.__left_ = 0;
  v44.__begin_node_ = &v44.__pair1_.__value_;
  v8 = px[1].weak_this_.px;
  v9 = v8->_vptr$EventSource;
  v47 = v8->weak_this_.px;
  if ( v9 != (int (**)(void))v47 )
  {
    v46 = (std::vector<RBX::Attachment *> *)attachments;
    while ( 1 )
    {
      v10 = (const RBX::Constraints::Constraint *)*v9;
      v11 = (volatile signed __int32 *)v9[1];
      if ( v11 )
        _InterlockedAdd(v11 + 2, 1u);
      v45 = v11;
      descriptor = v10->descriptor;
      v13 = Class_getDescriptorPtr(0);
      v14 = (std::__tree_node_base<void *> *)v10;
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v13 + 363) > *((unsigned __int16 *)v13 + 364) )
        v14 = 0;
      if ( !v14 )
      {
        v19 = v10->descriptor;
        v20 = v45;
        v21 = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)v19 + 363) - (unsigned int)*((unsigned __int16 *)v21 + 363) > *((unsigned __int16 *)v21
                                                                                                 + 364) )
        {
          v22 = 0;
          if ( !v20 )
            goto LABEL_63;
          goto LABEL_24;
        }
        if ( !RBX::Constraints::Constraint::getAttachment0(v10) )
          goto LABEL_52;
        Attachment0 = RBX::Constraints::Constraint::getAttachment0(v10);
        left = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v44.__pair1_.__value_.__left_;
        if ( !v44.__pair1_.__value_.__left_ )
        {
          left = &v44.__pair1_;
          p_pair1 = &v44.__pair1_;
          goto LABEL_49;
        }
        p_pair1 = &v44.__pair1_;
        while ( 1 )
        {
          v26 = (unsigned __int64)left[4].__value_.__left_;
          if ( (unsigned __int64)Attachment0 >= v26 )
          {
            if ( v26 >= (unsigned __int64)Attachment0
              || (p_pair1 = left + 1, (v27 = &left[1].__value_.__left_->__left_) == 0) )
            {
              if ( !p_pair1->__value_.__left_ )
              {
LABEL_49:
                v29 = (std::__tree_node_base<void *> *)operator new(0x28u);
                v29[1].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)Attachment0;
                *(_OWORD *)&v29->__left_ = 0;
                v29->__parent_ = &left->__value_;
                p_pair1->__value_.__left_ = v29;
                if ( v44.__begin_node_->__left_ )
                {
                  v44.__begin_node_ = v44.__begin_node_->__left_;
                  v29 = p_pair1->__value_.__left_;
                }
                std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v44.__pair1_.__value_.__left_, v29);
                ++v44.__pair3_.__value_;
              }
LABEL_52:
              v22 = 1;
              if ( !RBX::Constraints::Constraint::getAttachment1(v10) )
              {
LABEL_62:
                if ( !v20 )
                  goto LABEL_63;
                goto LABEL_24;
              }
              Attachment1 = RBX::Constraints::Constraint::getAttachment1(v10);
              v31 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v44.__pair1_.__value_.__left_;
              if ( !v44.__pair1_.__value_.__left_ )
              {
                v31 = &v44.__pair1_;
                v32 = &v44.__pair1_;
                goto LABEL_67;
              }
              v32 = &v44.__pair1_;
              while ( 1 )
              {
                v33 = (unsigned __int64)v31[4].__value_.__left_;
                if ( (unsigned __int64)Attachment1 >= v33 )
                {
                  if ( v33 >= (unsigned __int64)Attachment1
                    || (v32 = v31 + 1, (p_left = &v31[1].__value_.__left_->__left_) == 0) )
                  {
                    if ( !v32->__value_.__left_ )
                      goto LABEL_67;
                    goto LABEL_62;
                  }
                }
                else
                {
                  p_left = &v31->__value_.__left_->__left_;
                  v32 = v31;
                  if ( !v31->__value_.__left_ )
                  {
                    v32 = v31;
                    if ( v31->__value_.__left_ )
                      goto LABEL_62;
LABEL_67:
                    v28 = (std::__tree_node_base<void *> *)operator new(0x28u);
                    v28[1].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)Attachment1;
                    *(_OWORD *)&v28->__left_ = 0;
                    v28->__parent_ = &v31->__value_;
                    v32->__value_.__left_ = v28;
                    if ( v44.__begin_node_->__left_ )
                    {
                      v44.__begin_node_ = v44.__begin_node_->__left_;
                      v28 = v32->__value_.__left_;
                    }
LABEL_45:
                    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
                      v44.__pair1_.__value_.__left_,
                      v28);
                    ++v44.__pair3_.__value_;
                    if ( !v20 )
                      goto LABEL_63;
LABEL_24:
                    if ( !_InterlockedSub(v20 + 2, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
                      if ( !_InterlockedSub(v20 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
                    }
                    goto LABEL_63;
                  }
                }
                v31 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)p_left;
              }
            }
          }
          else
          {
            v27 = &left->__value_.__left_->__left_;
            p_pair1 = left;
            if ( !left->__value_.__left_ )
            {
              p_pair1 = left;
              if ( !left->__value_.__left_ )
                goto LABEL_49;
              goto LABEL_52;
            }
          }
          left = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v27;
        }
      }
      v15 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v44.__pair1_.__value_.__left_;
      if ( v44.__pair1_.__value_.__left_ )
      {
        v16 = &v44.__pair1_;
        while ( 1 )
        {
          v17 = v15[4].__value_.__left_;
          if ( v14 >= v17 )
          {
            if ( v17 >= v14 )
              goto LABEL_39;
            v16 = v15 + 1;
            v18 = &v15[1].__value_.__left_->__left_;
            if ( !v18 )
              goto LABEL_39;
          }
          else
          {
            v18 = &v15->__value_.__left_->__left_;
            v16 = v15;
            if ( !v15->__value_.__left_ )
            {
              v16 = v15;
              goto LABEL_39;
            }
          }
          v15 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v18;
        }
      }
      v15 = &v44.__pair1_;
      v16 = &v44.__pair1_;
LABEL_39:
      v22 = 1;
      if ( !v16->__value_.__left_ )
      {
        v28 = (std::__tree_node_base<void *> *)operator new(0x28u);
        v28[1].__left_ = v14;
        *(_OWORD *)&v28->__left_ = 0;
        v28->__parent_ = &v15->__value_;
        v16->__value_.__left_ = v28;
        if ( v44.__begin_node_->__left_ )
        {
          v44.__begin_node_ = v44.__begin_node_->__left_;
          v28 = v16->__value_.__left_;
        }
        v20 = v45;
        goto LABEL_45;
      }
      v20 = v45;
      if ( v45 )
        goto LABEL_24;
LABEL_63:
      if ( !v22 )
        break;
      v9 += 2;
      if ( v9 == (int (**)(void))v47 )
      {
        if ( !v44.__pair3_.__value_ )
          break;
        begin_node = v44.__begin_node_;
        v5 = 1;
        if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v44.__begin_node_ != &v44.__pair1_ )
        {
          v36 = v46;
          do
          {
            v37 = (RBX::Attachment *)begin_node[4].__left_;
            __x = v37;
            v38 = (RBX::Attachment **)*((_QWORD *)v36 + 1);
            if ( v38 == *((RBX::Attachment ***)v36 + 2) )
            {
              std::vector<RBX::Attachment *>::__push_back_slow_path<RBX::Attachment * const&>(v36, &__x);
            }
            else
            {
              *v38 = v37;
              *((_QWORD *)v36 + 1) += 8LL;
            }
            v39 = &begin_node[1].__left_->__left_;
            if ( v39 )
            {
              do
              {
                v40 = (std::__tree<RBX::Attachment *> *)v39;
                v39 = (_QWORD *)*v39;
              }
              while ( v39 );
            }
            else
            {
              v40 = (std::__tree<RBX::Attachment *> *)begin_node[2].__left_;
              if ( v40->__begin_node_ != begin_node )
              {
                v41 = (__int64)&begin_node[2];
                do
                {
                  v40 = *(std::__tree<RBX::Attachment *> **)(*(_QWORD *)v41 + 16LL);
                  v42 = v40->__begin_node_ == *(std::__tree<RBX::Attachment *>::__iter_pointer *)v41;
                  v41 = *(_QWORD *)v41 + 16LL;
                }
                while ( !v42 );
              }
            }
            begin_node = (std::__tree<RBX::Attachment *>::__iter_pointer)v40;
          }
          while ( v40 != (std::__tree<RBX::Attachment *> *)&v44.__pair1_ );
        }
        goto LABEL_87;
      }
    }
  }
  v5 = 0;
LABEL_87:
  std::__tree<RBX::Attachment *>::destroy(
    &v44,
    (std::__tree<RBX::Attachment *>::__node_pointer)v44.__pair1_.__value_.__left_);
  return v5;
}


// Address: 0x16e9420 | Name: _ZN3RBX20AdvTransformToolBaseC2EPNS_9WorkspaceE
void __fastcall RBX::AdvTransformToolBase::AdvTransformToolBase(
        RBX::AdvTransformToolBase *this,
        RBX::Workspace *workspace)
{
  RBX::ArrowToolBase::ArrowToolBase(this, workspace);
  *(_QWORD *)this = &off_28B37A8;
  RBX::ManualJointHelper::ManualJointHelper((RBX::AdvTransformToolBase *)((char *)this + 2344), workspace);
  *(_OWORD *)((char *)this + 2456) = 0;
  *((_QWORD *)this + 309) = 0;
  *(_QWORD *)this = &off_28D3510;
  *((_BYTE *)this + 2480) = 0;
  *(_OWORD *)((char *)this + 2484) = 0;
  *(_QWORD *)((char *)this + 2500) = 0;
  *((_OWORD *)this + 160) = 0;
  *((_QWORD *)this + 322) = 0;
  strcpy((char *)this + 2560, "\"advCursor-default");
  *((_DWORD *)this + 646) = 6;
  *((_OWORD *)this + 162) = 0;
  *((_QWORD *)this + 326) = 0;
  *((_DWORD *)this + 662) = 1065353216;
  *(_OWORD *)((char *)this + 2632) = xmmword_58DFA0;
  *(_OWORD *)((char *)this + 2616) = xmmword_58DF90;
  *((_QWORD *)this + 335) = 0;
  *(_OWORD *)((char *)this + 2661) = 0;
  *(_OWORD *)((char *)this + 2652) = 0;
}


// Address: 0x16e9530 | Name: _ZN3RBX20AdvTransformToolBaseD2Ev
void __fastcall RBX::AdvTransformToolBase::~AdvTransformToolBase(RBX::AdvTransformToolBase *this)
{
  volatile signed __int32 *v2; // rdi
  RBX::MegaDragger *v3; // rbx
  __int64 v4; // r14
  __int64 v5; // rbx
  volatile signed __int32 *v6; // rdi
  void *v7; // rdi

  *(_QWORD *)this = &off_28D3510;
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 335);
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 335);
  if ( v2 && !_InterlockedSub(v2 + 1, 1u) )
    operator delete((void *)v2);
  v3 = (RBX::MegaDragger *)*((_QWORD *)this + 324);
  *((_QWORD *)this + 324) = 0;
  if ( v3 )
  {
    RBX::MegaDragger::~MegaDragger(v3);
    operator delete(v3);
  }
  if ( (*((_BYTE *)this + 2560) & 1) != 0 )
    operator delete(*((void **)this + 322));
  *(_QWORD *)this = &off_28B37A8;
  v4 = *((_QWORD *)this + 307);
  if ( v4 )
  {
    v5 = *((_QWORD *)this + 308);
    if ( v5 == v4 )
    {
      v7 = (void *)*((_QWORD *)this + 307);
    }
    else
    {
      do
      {
        v6 = *(volatile signed __int32 **)(v5 - 8);
        if ( v6 && !_InterlockedSub(v6 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
        v5 -= 16;
      }
      while ( v4 != v5 );
      v7 = (void *)*((_QWORD *)this + 307);
    }
    *((_QWORD *)this + 308) = v4;
    operator delete(v7);
  }
  RBX::ManualJointHelper::~ManualJointHelper((RBX::AdvTransformToolBase *)((char *)this + 2344));
  RBX::ArrowToolBase::~ArrowToolBase(this);
}


// Address: 0x16e9640 | Name: _ZN3RBX20AdvTransformToolBaseD0Ev
void __fastcall __noreturn RBX::AdvTransformToolBase::~AdvTransformToolBase(RBX::AdvTransformToolBase *this)
{
  BUG();
}


// Address: 0x16e9650 | Name: _ZN3RBX20AdvTransformToolBase12onMouseHoverERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::AdvTransformToolBase::onMouseHover(
        RBX::AdvTransformToolBase *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  RBX::ArrowToolBase::onMouseHover(this, inputObject);
  (*(void (__fastcall **)(RBX::AdvTransformToolBase *, const boost::shared_ptr<RBX::InputObject> *))(*(_QWORD *)this + 88LL))(
    this,
    inputObject);
}


// Address: 0x16e9680 | Name: _ZN3RBX20AdvTransformToolBase11onMouseIdleERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::AdvTransformToolBase::onMouseIdle(
        RBX::AdvTransformToolBase *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  char *v2; // rbx
  __int128 *v3; // rsi
  int v4; // edx
  void *v5; // rcx
  size_t v6; // r8
  const void *v7; // r9
  __int64 v8; // [rsp+8h] [rbp-30h] BYREF
  int v9; // [rsp+10h] [rbp-28h]
  void *ptr; // [rsp+18h] [rbp-20h]
  _BYTE v11[20]; // [rsp+24h] [rbp-14h] BYREF

  if ( !*((_BYTE *)this + 2480) )
  {
    if ( *((_BYTE *)this + 56) )
    {
      v2 = (char *)this + 2560;
      v3 = (__int128 *)"advClosed-hand";
LABEL_4:
      std::string::assign(v2, v3);
      return;
    }
    if ( inputObject->px )
    {
      v8 = 0;
      v9 = 0;
      if ( (*(unsigned __int8 (__fastcall **)(RBX::AdvTransformToolBase *, const boost::shared_ptr<RBX::InputObject> *, __int64 *, _BYTE *))(*(_QWORD *)this + 280LL))(
             this,
             inputObject,
             &v8,
             v11) )
      {
        v2 = (char *)this + 2560;
        v3 = &xmmword_44B5E8;
        goto LABEL_4;
      }
      if ( inputObject->px )
        RBX::ArrowToolBase::onMouseIdle(this, inputObject);
    }
    RBX::AdvArrowToolBase::getCursorName((RBX::AdvArrowToolBase *)&v8, (__int64)this);
    std::string::operator=((soap *)((char *)this + 2560), (int)&v8, v4, v5, v6, v7);
    if ( (v8 & 1) != 0 )
      operator delete(ptr);
  }
}


// Address: 0x16e9770 | Name: _ZNK3RBX20AdvTransformToolBase13getOverHandleERKN5boost10shared_ptrINS_11InputObjectEEE
bool __fastcall RBX::AdvTransformToolBase::getOverHandle(
        const RBX::AdvTransformToolBase *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  __int64 v3; // [rsp+8h] [rbp-10h] BYREF
  int v4; // [rsp+10h] [rbp-8h]
  _BYTE v5[4]; // [rsp+14h] [rbp-4h] BYREF

  v3 = 0;
  v4 = 0;
  return (*(bool (__fastcall **)(const RBX::AdvTransformToolBase *, const boost::shared_ptr<RBX::InputObject> *, __int64 *, _BYTE *))(*(_QWORD *)this + 280LL))(
           this,
           inputObject,
           &v3,
           v5);
}


// Address: 0x16e97a0 | Name: _ZN3RBX20AdvTransformToolBase11onMouseDownERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::PartInstance *__fastcall RBX::AdvTransformToolBase::onMouseDown(
        RBX::PartInstance *a1,
        RBX::AdvTransformToolBase *this,
        boost::shared_ptr<RBX::InputObject> *inputObject)
{
  const RBX::ServiceProvider *v6; // rbx
  const RBX::ServiceProvider *i; // rax
  __int64 v8; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rsi
  rbx::signals::slot_base *p; // rdi
  RBX::NormalId v12; // edi
  _BOOL4 v13; // eax
  __int128 v14; // xmm0
  const RBX::Vector3 *v15; // rax
  __m128 x_low; // xmm2
  __m128 y_low; // xmm1
  __m128 z_low; // xmm0
  __m128 v19; // xmm4
  RBX::MegaDragger *v20; // r15
  RBX::MegaDragger *v21; // rbx
  RBX::FilteredSelection<RBX::Instance> *Service; // rax
  RBX::MegaDragger *v23; // r15
  RBX::MegaDragger *v24; // rbx
  rbx::signals::slot_base *v25; // rbx
  rbx::signals::slot_base *v26; // rbp
  volatile signed __int32 *owner; // rdi
  rbx::signals::slot_base *v28; // rdi
  volatile signed __int32 *t; // rbx
  char v30; // r15
  const RBX::ServiceProvider *v31; // rbx
  const RBX::ServiceProvider *j; // rax
  __int64 v33; // rbp
  RBX::Reflection::ClassDescriptor *v34; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v35; // rax
  bool handlingAttachments; // [rsp+Eh] [rbp-CAh] BYREF
  bool isLocal; // [rsp+Fh] [rbp-C9h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::AdvTransformToolBase>,boost::_bi::list1<boost::_bi::value<RBX::AdvTransformToolBase *> > > function; // [rsp+10h] [rbp-C8h] BYREF
  rbx::signals::connection other[2]; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v41; // [rsp+40h] [rbp-98h]
  RBX::NormalId v42; // [rsp+4Ch] [rbp-8Ch] BYREF
  __int64 v43; // [rsp+50h] [rbp-88h] BYREF
  int v44; // [rsp+58h] [rbp-80h]
  RBX::CoordinateFrame location; // [rsp+60h] [rbp-78h] BYREF
  RBX::Extents extents; // [rsp+90h] [rbp-48h] BYREF
  RBX::Vector3 v47; // 0:kr00_12.12

  *((_DWORD *)this + 646) = 6;
  *(_QWORD *)&extents.low.x = 0x7F7FFFFF7F7FFFFFLL;
  extents.low.z = 3.4028235e38;
  *(_QWORD *)&extents.high.x = 0xFF7FFFFFFF7FFFFFLL;
  extents.high.z = -3.4028235e38;
  *(__m128i *)&location.rotation.elt[0][0] = _mm_cvtsi32_si128(0x3F800000u);
  *(_OWORD *)&location.rotation.elt[1][1] = *(_OWORD *)&location.rotation.elt[0][0];
  location.rotation.elt[2][2] = 1.0;
  *(_QWORD *)&location.translation.x = 0;
  location.translation.z = 0.0;
  isLocal = 0;
  handlingAttachments = 0;
  RBX::AdvTransformToolBase::getExtentsAndLocation(this, &extents, &location, &isLocal, &handlingAttachments);
  v43 = 0;
  v44 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(RBX::AdvTransformToolBase *, boost::shared_ptr<RBX::InputObject> *, __int64 *, RBX::NormalId *))(*(_QWORD *)this + 280LL))(
         this,
         inputObject,
         &v43,
         &v42) )
  {
    v6 = (const RBX::ServiceProvider *)*((_QWORD *)this + 8);
    if ( v6 )
    {
      for ( i = (const RBX::ServiceProvider *)*((_QWORD *)v6 + 11); i; i = (const RBX::ServiceProvider *)*((_QWORD *)i + 11) )
        v6 = i;
      v8 = *((_QWORD *)v6 + 3);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        px = RBX::ServiceProvider::refByClass<RBX::Selection>(v6)->px;
        if ( px )
        {
          function.f_ = (boost::_mfi::mf0<void,RBX::AdvTransformToolBase>)(unsigned __int64)RBX::AdvTransformToolBase::applyToolToSelection;
          function.l_.a1_.t_ = this;
          rbx::signal<void ()(RBX::SelectionChanged const&)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::AdvTransformToolBase>,boost::_bi::list1<boost::_bi::value<RBX::AdvTransformToolBase*>>>>(
            (rbx::signal<void (const RBX::SelectionChanged &)> *)&px[1].propertyChangedSignal,
            &function);
          if ( rbx::signals::connection::operator!=((const rbx::signals::connection *)this + 335, other) )
          {
            rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 335);
            rbx::signals::connection::operator=((rbx::signals::connection *)this + 335, other);
          }
          p = other[0].weak_slot.p_;
          if ( other[0].weak_slot.p_ && !_InterlockedSub(&other[0].weak_slot.p_->weak.v, 1u) )
            operator delete(p);
        }
      }
    }
    function.f_.f_ = (boost::_mfi::mf0<void,RBX::AdvTransformToolBase>::F)RBX::InputObject::get2DPosition((const RBX::InputObject *)inputObject->px);
    G3D::Vector2int16::Vector2int16((G3D::Vector2int16 *)other, (const G3D::Vector2 *)&function);
    *((_DWORD *)this + 650) = other[0].weak_slot.p_;
    v12 = v42;
    v13 = (int)v42 < RBX::NormalId::NORM_X_NEG;
    *((_DWORD *)this + 627) = v42 % 3;
    *((_DWORD *)this + 628) = 2 * v13 - 1;
    *((_DWORD *)this + 629) = v12;
    *((_DWORD *)this + 638) = LODWORD(location.rotation.elt[2][2]);
    v14 = *(_OWORD *)&location.rotation.elt[0][0];
    *(_OWORD *)((char *)this + 2536) = *(_OWORD *)&location.rotation.elt[1][1];
    *(_OWORD *)((char *)this + 2520) = v14;
    *(_QWORD *)((char *)this + 2604) = v43;
    *((_DWORD *)this + 653) = v44;
    v15 = RBX::normalIdToVector3(v12);
    x_low = (__m128)LODWORD(v15->x);
    y_low = (__m128)LODWORD(v15->y);
    z_low = (__m128)LODWORD(v15->z);
    v19 = _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(z_low, z_low, 224),
              _mm_unpacklo_ps(
                (__m128)LODWORD(location.rotation.elt[0][2]),
                (__m128)LODWORD(location.rotation.elt[1][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(y_low, y_low, 224),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(location.rotation.elt[0][1]),
                  (__m128)LODWORD(location.rotation.elt[1][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps(x_low, x_low, 224),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(location.rotation.elt[0][0]),
                  (__m128)LODWORD(location.rotation.elt[1][0])))));
    z_low.m128_f32[0] = (float)(z_low.m128_f32[0] * location.rotation.elt[2][2])
                      + (float)((float)(y_low.m128_f32[0] * location.rotation.elt[2][1])
                              + (float)(x_low.m128_f32[0] * location.rotation.elt[2][0]));
    *((_DWORD *)this + 623) = *((_DWORD *)this + 653);
    *(_QWORD *)((char *)this + 2484) = *(_QWORD *)((char *)this + 2604);
    _mm_storel_ps((double *)this + 312, v19);
    *((_DWORD *)this + 626) = z_low.m128_i32[0];
    RBX::MouseCommand::getUnitMouseRay((RBX::RbxRay *)&function, (const RBX::MouseCommand *)this, inputObject);
    v47 = RBX::Math::closestPointOnRay((const RBX::RbxRay *)((char *)this + 2484), (const RBX::RbxRay *)&function);
    z_low.m128_i32[0] = LODWORD(v47.x);
    z_low.m128_i32[1] = LODWORD(v47.y);
    _mm_storel_ps((double *)((char *)this + 2604), z_low);
    *((_DWORD *)this + 653) = LODWORD(v47.z);
    if ( handlingAttachments )
    {
      memset(&function, 0, sizeof(function));
      RBX::AdvTransformToolBase::getAttachmentsFromSelection(&function, *((const RBX::Workspace **)this + 8));
      v20 = (RBX::MegaDragger *)operator new(0x1D8u);
      RBX::MegaDragger::MegaDragger(
        v20,
        0,
        (std::vector<RBX::Attachment *> *)&function,
        *((RBX::WorldRoot **)this + 8),
        RBX::JoinType::UnjoinJoin);
      v21 = (RBX::MegaDragger *)*((_QWORD *)this + 324);
      *((_QWORD *)this + 324) = v20;
      if ( v21 )
      {
        RBX::MegaDragger::~MegaDragger(v21);
        operator delete(v21);
      }
      if ( function.f_.f_ )
      {
        *((_QWORD *)&function.f_.f_ + 1) = function.f_.f_;
        operator delete(function.f_.f_);
      }
    }
    else
    {
      function.f_.f_ = (boost::_mfi::mf0<void,RBX::AdvTransformToolBase>::F)*((_QWORD *)this + 8);
      *(boost::_mfi::mf0<void,RBX::AdvTransformToolBase> *)((char *)&function.f_ + 8) = 0;
      *(_OWORD *)&other[0].weak_slot.p_ = 0;
      v41 = 0;
      Service = RBX::ServiceClient<RBX::FilteredSelection<RBX::Instance>>::createService((const RBX::ServiceClient<RBX::FilteredSelection<RBX::Instance> > *)&function);
      RBX::DragUtilities::instancesToParts((RBX::FilteredSelection<RBX::Instance> *)((char *)Service + 160), other);
      v23 = (RBX::MegaDragger *)operator new(0x1D8u);
      RBX::MegaDragger::MegaDragger(v23, 0, other, *((RBX::WorldRoot **)this + 8), RBX::JoinType::UnjoinJoin);
      v24 = (RBX::MegaDragger *)*((_QWORD *)this + 324);
      *((_QWORD *)this + 324) = v23;
      if ( v24 )
      {
        RBX::MegaDragger::~MegaDragger(v24);
        operator delete(v24);
      }
      v25 = other[0].weak_slot.p_;
      if ( other[0].weak_slot.p_ )
      {
        v26 = other[1].weak_slot.p_;
        if ( other[1].weak_slot.p_ == other[0].weak_slot.p_ )
        {
          v28 = other[0].weak_slot.p_;
        }
        else
        {
          do
          {
            owner = (volatile signed __int32 *)v26[-1].owner;
            if ( owner && !_InterlockedSub(owner + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)owner + 24LL))(owner);
            v26 = (rbx::signals::slot_base *)((char *)v26 - 16);
          }
          while ( v25 != v26 );
          v28 = other[0].weak_slot.p_;
        }
        other[1].weak_slot.p_ = v25;
        operator delete(v28);
      }
      t = (volatile signed __int32 *)function.l_.a1_.t_;
      if ( function.l_.a1_.t_ )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)function.l_.a1_.t_ + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)t + 16LL))(t);
          if ( !_InterlockedSub(t + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)t + 24LL))(t);
        }
      }
    }
    v30 = unk_2A1EA05;
    v31 = (const RBX::ServiceProvider *)*((_QWORD *)this + 8);
    if ( v31 )
    {
      for ( j = (const RBX::ServiceProvider *)*((_QWORD *)v31 + 11);
            j;
            j = (const RBX::ServiceProvider *)*((_QWORD *)j + 11) )
      {
        v31 = j;
      }
      v33 = *((_QWORD *)v31 + 3);
      v34 = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v33 + 726) - (unsigned int)*((unsigned __int16 *)v34 + 363) <= *((unsigned __int16 *)v34
                                                                                                + 364) )
      {
        v35 = RBX::ServiceProvider::refByClass<RBX::RunService>(v31)->px;
        if ( v35 )
        {
          if ( LODWORD(v35[1].registry.px) == 1 )
            v30 = 0;
        }
      }
    }
    RBX::MegaDragger::startDragging(*((RBX::MegaDragger **)this + 324), unk_285C049, v30);
    if ( byte_285C048 )
      RBX::AdvArrowToolBase::determineManualJointConditions(this);
    if ( !unk_285C049 )
      RBX::AdvArrowToolBase::saveToolAffectedParts(this);
    (*(void (__fastcall **)(RBX::AdvTransformToolBase *))(*(_QWORD *)this + 184LL))(this);
    RBX::shared_from<RBX::AdvTransformToolBase>(this);
    *(__m128i *)&a1->_vptr$EventSource = _mm_load_si128((const __m128i *)&function);
  }
  else
  {
    RBX::AdvArrowToolBase::onMouseDown(a1, this, inputObject);
  }
  return a1;
}


// Address: 0x16e9eb0 | Name: _ZNK3RBX20AdvTransformToolBase21getExtentsAndLocationERNS_7ExtentsERN3G3D15CoordinateFrameERbS6_
bool __fastcall RBX::AdvTransformToolBase::getExtentsAndLocation(
        const RBX::AdvTransformToolBase *this,
        RBX::Extents *extents,
        RBX::CoordinateFrame *location,
        bool *isLocal,
        bool *handlingAttachments)
{
  char v9; // bp
  unsigned __int8 v10; // al
  void *v11; // rdi
  void *ptr[2]; // [rsp+0h] [rbp-68h] BYREF
  __int64 v14; // [rsp+10h] [rbp-58h]
  __int128 attachments; // [rsp+20h] [rbp-48h] BYREF
  __int64 v16; // [rsp+30h] [rbp-38h]

  attachments = 0;
  v16 = 0;
  if ( RBX::AdvTransformToolBase::getAttachmentsFromSelection(&attachments, *((const RBX::Workspace **)this + 8)) )
  {
    *(_QWORD *)&extents->low.x = 0xBE4CCCCDBE4CCCCDLL;
    extents->low.z = -0.2;
    *(_QWORD *)&extents->high.x = 0x3E4CCCCD3E4CCCCDLL;
    extents->high.z = 0.2;
    *isLocal = 1;
    *handlingAttachments = 1;
    v9 = (*(__int64 (__fastcall **)(const RBX::AdvTransformToolBase *, __int128 *, RBX::Extents *, RBX::CoordinateFrame *, bool *))(*(_QWORD *)this + 296LL))(
           this,
           &attachments,
           extents,
           location,
           isLocal);
  }
  else
  {
    *handlingAttachments = 0;
    *(_OWORD *)ptr = 0;
    v14 = 0;
    v10 = (*(__int64 (__fastcall **)(const RBX::AdvTransformToolBase *, void **, RBX::Extents *, RBX::CoordinateFrame *))(*(_QWORD *)this + 320LL))(
            this,
            ptr,
            extents,
            location);
    *isLocal = v10;
    v11 = ptr[0];
    v9 = ptr[0] != ptr[1];
    if ( !(v10 | (ptr[0] == ptr[1])) )
    {
      (*(void (__fastcall **)(const RBX::AdvTransformToolBase *, void **, RBX::Extents *, RBX::CoordinateFrame *))(*(_QWORD *)this + 312LL))(
        this,
        ptr,
        extents,
        location);
      v9 = 1;
      v11 = ptr[0];
    }
    if ( v11 )
    {
      ptr[1] = v11;
      operator delete(v11);
    }
  }
  if ( (_QWORD)attachments )
  {
    *((_QWORD *)&attachments + 1) = attachments;
    operator delete((void *)attachments);
  }
  return v9;
}


// Address: 0x16ea000 | Name: _ZN3RBX20AdvTransformToolBase20applyToolToSelectionEv
void __fastcall RBX::AdvTransformToolBase::applyToolToSelection(RBX::AdvTransformToolBase *this)
{
  if ( *((_BYTE *)this + 56) )
    RBX::AdvArrowToolBase::clearToolAffectedParts(this);
  RBX::MegaDragger::setToSelection(*((RBX::MegaDragger **)this + 324), *((const RBX::Workspace **)this + 8));
  if ( *((_BYTE *)this + 56) )
    RBX::AdvArrowToolBase::saveToolAffectedParts(this);
}


// Address: 0x16ea040 | Name: _ZN3RBX20AdvTransformToolBase11onMouseMoveERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::AdvTransformToolBase::onMouseMove(
        RBX::AdvTransformToolBase *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  __m128 v2; // xmm0
  float v3; // xmm3_4
  float v4; // xmm0_4
  __int128 v5; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  RBX::AdvArrowToolBase::onMouseMove(this, inputObject);
  if ( !*((_BYTE *)this + 2480) )
  {
    *(G3D::Vector2 *)v2.m128_f32 = RBX::InputObject::get2DPosition((const RBX::InputObject *)inputObject->px);
    v3 = v2.m128_f32[0] - (float)*((__int16 *)this + 1300);
    v4 = _mm_shuffle_ps(v2, v2, 229).m128_f32[0];
    if ( fsqrt(
           (float)((float)(v4 - (float)*((__int16 *)this + 1301)) * (float)(v4 - (float)*((__int16 *)this + 1301)))
         + (float)(v3 * v3)) <= 4.0 )
    {
      if ( !*((_BYTE *)this + 2480) )
        return;
    }
    else
    {
      RBX::MegaDragger::alignAndCleanParts(*((RBX::MegaDragger **)this + 324));
      *((_BYTE *)this + 2480) = 1;
    }
  }
  if ( RBX::MegaDragger::anyDragPartAlive(*((RBX::MegaDragger **)this + 324)) )
  {
    (*(void (__fastcall **)(RBX::AdvTransformToolBase *, const boost::shared_ptr<RBX::InputObject> *))(*(_QWORD *)this + 288LL))(
      this,
      inputObject);
    if ( unk_2A1EA05 )
    {
      if ( RBX::MegaDragger::getSelectionIsAnchored(*((RBX::MegaDragger **)this + 324)) )
      {
        ptr = operator new(0x20u);
        v5 = xmmword_3E8C30;
        strcpy((char *)ptr, "advClosed-hand-anchored");
        (*(void (__fastcall **)(RBX::AdvTransformToolBase *, __int128 *))(*(_QWORD *)this + 272LL))(this, &v5);
        if ( (v5 & 1) != 0 )
          operator delete(ptr);
      }
    }
  }
}


// Address: 0x16ea180 | Name: _ZN3RBX20AdvTransformToolBase6cancelEv
void __fastcall RBX::AdvTransformToolBase::cancel(RBX::AdvTransformToolBase *this)
{
  RBX::MegaDragger *v2; // rdi
  RBX::MegaDragger *v3; // r14

  if ( !unk_285C049 )
    RBX::AdvArrowToolBase::clearToolAffectedParts(this);
  v2 = (RBX::MegaDragger *)*((_QWORD *)this + 324);
  if ( v2 )
  {
    RBX::MegaDragger::finishDragging(v2, 0);
    v3 = (RBX::MegaDragger *)*((_QWORD *)this + 324);
    *((_QWORD *)this + 324) = 0;
    if ( v3 )
    {
      RBX::MegaDragger::~MegaDragger(v3);
      operator delete(v3);
    }
  }
  if ( rbx::signals::connection::connected((const rbx::signals::connection *)this + 335) )
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 335);
  *((_BYTE *)this + 2480) = 0;
  if ( *((_BYTE *)this + 56) )
    (*(void (__fastcall **)(RBX::AdvTransformToolBase *))(*(_QWORD *)this + 192LL))(this);
}


// Address: 0x16ea220 | Name: _ZN3RBX20AdvTransformToolBase9onMouseUpERKN5boost10shared_ptrINS_11InputObjectEEE
_OWORD *__fastcall RBX::AdvTransformToolBase::onMouseUp(
        _OWORD *a1,
        const RBX::Instance **this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  volatile signed __int32 *v4; // rbx
  __int128 v6; // [rsp+0h] [rbp-28h] BYREF

  ((void (__fastcall *)(const RBX::Instance **))(*this)[1].children.object.px)(this);
  RBX::AdvArrowToolBase::onMouseUp(&v6, this, inputObject);
  v4 = (volatile signed __int32 *)*((_QWORD *)&v6 + 1);
  if ( *((_QWORD *)&v6 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v6 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  *a1 = 0;
  return a1;
}


// Address: 0x16ea2a0 | Name: _ZN3RBX20AdvTransformToolBase9onKeyDownERKN5boost10shared_ptrINS_11InputObjectEEE
_OWORD *__fastcall RBX::AdvTransformToolBase::onKeyDown(
        _OWORD *a1,
        RBX::MouseCommand *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  volatile signed __int32 *v3; // rbx
  __int128 v5; // [rsp+0h] [rbp-38h]
  _BYTE v6[8]; // [rsp+10h] [rbp-28h] BYREF
  volatile signed __int32 *v7; // [rsp+18h] [rbp-20h]

  RBX::AdvArrowToolBase::onKeyDown((__int64)v6, this, inputObject);
  v3 = v7;
  if ( v7 )
  {
    if ( !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  RBX::shared_from<RBX::AdvTransformToolBase>((RBX::AdvTransformToolBase *)this);
  *a1 = v5;
  return a1;
}


// Address: 0x16ea310 | Name: _ZN3RBX20AdvTransformToolBase8render2dEPNS_5AdornE
void __fastcall RBX::AdvTransformToolBase::render2d(RBX::AdvTransformToolBase *this, RBX::Adorn *adorn)
{
  float v2; // xmm1_4
  const RBX::Camera *v3; // r15
  float v4; // xmm1_4
  const RBX::Camera *v5; // rax
  bool isLocal; // [rsp+Eh] [rbp-9Ah] BYREF
  bool handlingAttachments; // [rsp+Fh] [rbp-99h] BYREF
  G3D::Color4 color; // [rsp+10h] [rbp-98h] BYREF
  void *ptr; // [rsp+20h] [rbp-88h]
  RBX::Extents extents; // [rsp+28h] [rbp-80h] BYREF
  G3D::Color4 size; // [rsp+40h] [rbp-68h] BYREF
  G3D::Vector3 v12; // [rsp+50h] [rbp-58h] BYREF
  RBX::CoordinateFrame location; // [rsp+60h] [rbp-48h] BYREF

  *(_QWORD *)&extents.low.x = 0x7F7FFFFF7F7FFFFFLL;
  extents.low.z = 3.4028235e38;
  *(_QWORD *)&extents.high.x = 0xFF7FFFFFFF7FFFFFLL;
  extents.high.z = -3.4028235e38;
  *(_OWORD *)&location.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&location.rotation.elt[1][1] = 0x3F800000u;
  location.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&location.translation.x, (__m128)0LL);
  location.translation.z = 0.0;
  isLocal = 0;
  handlingAttachments = 0;
  if ( RBX::AdvTransformToolBase::getExtentsAndLocation(this, &extents, &location, &isLocal, &handlingAttachments) )
  {
    v2 = extents.high.z - extents.low.z;
    _mm_storel_ps(
      (double *)&size.r,
      _mm_sub_ps((__m128)*(unsigned __int64 *)&extents.high.x, (__m128)*(unsigned __int64 *)&extents.low.x));
    size.b = v2;
    v3 = (const RBX::Camera *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 400LL))(*((_QWORD *)this + 8));
    if ( !(_BYTE)byte_2A37268 && __cxa_guard_acquire(&byte_2A37268) )
    {
      qword_2A3725C = 0x3F19999A3DCCCCCDLL;
      dword_2A37264 = 1065353216;
      __cxa_guard_release(&byte_2A37268);
    }
    *(_QWORD *)&color.r = qword_2A3725C;
    LODWORD(color.b) = dword_2A37264;
    color.a = 1.0;
    RBX::DrawAdorn::handles2d(
      (const G3D::Vector3 *)&size,
      &location,
      v3,
      adorn,
      RBX::HandleType::HANDLE_MOVE,
      &color,
      1,
      63);
    if ( isLocal )
    {
      v4 = extents.high.z - extents.low.z;
      _mm_storel_ps(
        (double *)&v12.x,
        _mm_sub_ps((__m128)*(unsigned __int64 *)&extents.high.x, (__m128)*(unsigned __int64 *)&extents.low.x));
      v12.z = v4;
      v5 = (const RBX::Camera *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 400LL))(*((_QWORD *)this + 8));
      color = 0;
      ptr = 0;
      LOWORD(color.r) = 19458;
      BYTE2(color.r) = 0;
      *(G3D::Color3 *)&size.r = stru_2AB7E90;
      size.a = 1.0;
      RBX::DrawAdorn::partInfoText2D(&v12, &location, v5, adorn, (const std::string *)&color, &size, 18.0, 63);
      if ( (LOBYTE(color.r) & 1) != 0 )
        operator delete(ptr);
    }
  }
}


// Address: 0x16ea560 | Name: _ZN3RBX20AdvTransformToolBase13render3dAdornEPNS_5AdornE
void __fastcall RBX::AdvTransformToolBase::render3dAdorn(RBX::AdvTransformToolBase *this, RBX::Adorn *adorn)
{
  float v2; // xmm1_4
  const RBX::Camera *v3; // rax
  G3D::Vector3 *p_translation; // r15
  RBX::NormalId v5; // eax
  __m128 v6; // xmm0
  float v7; // xmm1_4
  _QWORD *v8; // r15
  __m128 v9; // xmm1
  float v10; // xmm0_4
  __m128 v11; // xmm3
  __m128 v12; // xmm6
  __m128 v13; // xmm3
  __m128 v14; // xmm7
  __m128 v15; // xmm4
  float v16; // xmm5_4
  __m128 v17; // xmm4
  __m128 v18; // xmm1
  bool handlingAttachments; // [rsp+Eh] [rbp-BAh] BYREF
  bool isLocal; // [rsp+Fh] [rbp-B9h] BYREF
  G3D::Color4 color; // [rsp+10h] [rbp-B8h] BYREF
  __int128 v22; // [rsp+20h] [rbp-A8h]
  int v23; // [rsp+30h] [rbp-98h]
  __int64 v24; // [rsp+34h] [rbp-94h] BYREF
  int v25; // [rsp+3Ch] [rbp-8Ch]
  RBX::Extents extents; // [rsp+48h] [rbp-80h] BYREF
  G3D::Color4 highlightColor; // [rsp+60h] [rbp-68h] BYREF
  G3D::Vector3 size; // [rsp+70h] [rbp-58h] BYREF
  RBX::CoordinateFrame location; // [rsp+80h] [rbp-48h] BYREF

  RBX::ArrowToolBase::renderHoverOver(this, adorn, 1);
  *(_QWORD *)&extents.low.x = 0x7F7FFFFF7F7FFFFFLL;
  extents.low.z = 3.4028235e38;
  *(_QWORD *)&extents.high.x = 0xFF7FFFFFFF7FFFFFLL;
  extents.high.z = -3.4028235e38;
  *(_OWORD *)&location.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&location.rotation.elt[1][1] = 0x3F800000u;
  location.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&location.translation.x, (__m128)0LL);
  location.translation.z = 0.0;
  isLocal = 0;
  handlingAttachments = 0;
  if ( RBX::AdvTransformToolBase::getExtentsAndLocation(this, &extents, &location, &isLocal, &handlingAttachments) )
  {
    v2 = extents.high.z - extents.low.z;
    _mm_storel_ps(
      (double *)&size.x,
      _mm_sub_ps((__m128)*(unsigned __int64 *)&extents.high.x, (__m128)*(unsigned __int64 *)&extents.low.x));
    size.z = v2;
    v3 = (const RBX::Camera *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 400LL))(*((_QWORD *)this + 8));
    p_translation = &RBX::Camera::coordinateFrame(v3)->translation;
    if ( !(_BYTE)byte_2A37268 && __cxa_guard_acquire(&byte_2A37268) )
    {
      qword_2A3725C = 0x3F19999A3DCCCCCDLL;
      dword_2A37264 = 1065353216;
      __cxa_guard_release(&byte_2A37268);
    }
    *(_QWORD *)&color.r = qword_2A3725C;
    LODWORD(color.b) = dword_2A37264;
    color.a = 1.0;
    v5 = *((_DWORD *)this + 646);
    highlightColor = (G3D::Color4)xmmword_3E6580;
    RBX::DrawAdorn::handles3d(
      &size,
      &location,
      adorn,
      RBX::HandleType::HANDLE_MOVE,
      p_translation,
      &color,
      1,
      63,
      v5,
      &highlightColor);
    if ( stru_2A37248.value )
    {
      *((_DWORD *)adorn + 7) = 2;
      color = (G3D::Color4)0x3F800000u;
      v22 = 0x3F800000u;
      v23 = 1065353216;
      _mm_storel_ps((double *)&v24, (__m128)0LL);
      v25 = 0;
      (*(void (__fastcall **)(RBX::Adorn *, G3D::Color4 *))(*(_QWORD *)adorn + 176LL))(adorn, &color);
      highlightColor = (G3D::Color4)stru_3E5460;
      v6 = _mm_mul_ps((__m128)*((unsigned __int64 *)this + 312), *(__m128 *)&stru_3E4DC0.x);
      v7 = *((float *)this + 626) * 5.0;
      color.b = *((float *)this + 623);
      *(_QWORD *)&color.r = *(_QWORD *)((char *)this + 2484);
      _mm_storel_ps((double *)&color.a, v6);
      *((float *)&v22 + 1) = v7;
      (*(void (__fastcall **)(RBX::Adorn *, G3D::Color4 *, G3D::Color4 *))(*(_QWORD *)adorn + 256LL))(
        adorn,
        &color,
        &highlightColor);
      v8 = (_QWORD *)((char *)this + 2604);
      v9 = (__m128)*(unsigned __int64 *)((char *)this + 2484);
      v10 = *((float *)this + 623);
      v11 = (__m128)_mm_shuffle_epi32((__m128i)v9, 229);
      v12 = _mm_sub_ps(
              (__m128)*((unsigned __int64 *)this + 326),
              _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(v10), v11, 0), v11, 226));
      v13 = (__m128)*((unsigned __int64 *)this + 312);
      v14 = (__m128)_mm_shuffle_epi32((__m128i)v13, 229);
      v15 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)*((unsigned int *)this + 626), v14, 0), v14, 226), v12);
      v16 = (float)((float)(*((float *)this + 651) - v9.m128_f32[0]) * v13.m128_f32[0]) + v15.m128_f32[0];
      v17 = _mm_shuffle_ps(v15, v15, 229);
      v17.m128_f32[0] = v17.m128_f32[0] + v16;
      if ( v17.m128_f32[0] >= 0.0 )
      {
        v18 = _mm_add_ps(v9, _mm_mul_ps(v13, _mm_shuffle_ps(v17, v17, 224)));
        v10 = v10 + (float)(*((float *)this + 626) * v17.m128_f32[0]);
      }
      else
      {
        v18 = (__m128)*(unsigned __int64 *)((char *)this + 2484);
      }
      _mm_storel_ps((double *)&color.r, v18);
      color.b = v10;
      (*(void (__fastcall **)(RBX::Adorn *, G3D::Color4 *, _QWORD *, G3D::Color4 *))(*(_QWORD *)adorn + 152LL))(
        adorn,
        &color,
        v8,
        &highlightColor);
      color.b = *((float *)this + 653);
      *(_QWORD *)&color.r = *v8;
      color.a = 0.25;
      (*(void (__fastcall **)(RBX::Adorn *, G3D::Color4 *, G3D::Color4 *))(*(_QWORD *)adorn + 200LL))(
        adorn,
        &color,
        &highlightColor);
      *((_DWORD *)adorn + 7) = 0;
    }
  }
}


// Address: 0x16ea8c0 | Name: _ZNK3RBX20AdvTransformToolBase22getShouldUseLocalSpaceERNSt3__16vectorIPNS_9PrimitiveENS1_9allocatorIS4_EEEERNS_7ExtentsERN3G3D15CoordinateFrameE
bool __fastcall RBX::AdvTransformToolBase::getShouldUseLocalSpace(
        const RBX::AdvTransformToolBase *this,
        RBX::Primitives *primitives,
        RBX::Extents *localExtents,
        RBX::CoordinateFrame *localCoordinateFrame)
{
  void (**v5)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::Primitive *> *); // rax
  void (*v6)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::Primitive *> *); // r15
  void (*v7)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::Primitive *> *); // r12
  RBX::Primitive **v8; // rcx
  __int64 v9; // rsi
  bool v10; // bp
  RBX::PartInstance *v11; // rax
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  RBX::Selection *v13; // rax
  __int64 v14; // rax
  const RBX::PartInstance *v15; // rbp
  volatile signed __int32 *v16; // r15
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::PartInstance *v19; // rax
  const RBX::CoordinateFrame *v20; // rax
  int v21; // r14d
  const RBX::Reflection::ClassDescriptor *v22; // rbx
  RBX::Reflection::ClassDescriptor *v23; // rax
  const RBX::CoordinateFrame *v24; // rax
  boost::detail::sp_counted_base *pi; // rbx
  RBX::ServiceClient<RBX::Selection> v29; // [rsp+18h] [rbp-60h] BYREF
  boost::_bi::type<void> v30[8]; // [rsp+30h] [rbp-48h] BYREF
  boost::_bi::list2<boost::arg<1>,boost::reference_wrapper<std::vector<RBX::Primitive *> > > v31; // [rsp+38h] [rbp-40h] BYREF
  void (*f)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::Primitive *> *); // [rsp+40h] [rbp-38h] BYREF

  v29.context = (RBX::Instance *)*((_QWORD *)this + 8);
  v29.service = 0;
  v5 = (void (**)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::Primitive *> *))*((_QWORD *)RBX::ServiceClient<RBX::Selection>::createService(&v29)
                                                                                     + 17);
  v6 = *v5;
  v7 = v5[1];
  *(_QWORD *)&v30[0].gap0 = RBX::DragUtilities::getPrimitives2;
  for ( v31.a2_.t_ = (std::vector<RBX::Primitive *> *)primitives;
        v7 != v6;
        v6 = (void (*)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::Primitive *> *))((char *)v6 + 16) )
  {
    f = v6;
    boost::_bi::list2<boost::arg<1>,boost::reference_wrapper<std::vector<RBX::Primitive *>>>::operator()<void (*)(boost::shared_ptr<RBX::Instance>,std::vector<RBX::Primitive *>&),boost::_bi::list1<boost::shared_ptr<RBX::Instance> const&>>(
      &v31,
      (void (__fastcall **)(__int64 *, std::vector<RBX::Primitive *> *))v30,
      &f,
      0);
  }
  v8 = *(RBX::Primitive ***)primitives;
  v9 = *((_QWORD *)primitives + 1);
  v10 = 0;
  if ( *(_QWORD *)primitives != v9 && unk_285C038 )
  {
    if ( v9 - (_QWORD)v8 == 8 )
    {
      v11 = RBX::PartInstance::fromPrimitive(*v8);
      if ( v11 )
      {
        CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v11);
        v10 = 1;
        (*(void (__fastcall **)(const RBX::AdvTransformToolBase *, const RBX::CoordinateFrame *, RBX::Primitives *, RBX::Extents *, RBX::CoordinateFrame *))(*(_QWORD *)this + 304LL))(
          this,
          CoordinateFrame,
          primitives,
          localExtents,
          localCoordinateFrame);
        goto LABEL_24;
      }
    }
    v13 = RBX::ServiceClient<RBX::Selection>::createService(&v29);
    if ( *(_QWORD *)(*((_QWORD *)v13 + 17) + 8LL) - **((_QWORD **)v13 + 17) != 16 )
    {
LABEL_23:
      v10 = 0;
      goto LABEL_24;
    }
    v14 = **((_QWORD **)RBX::ServiceClient<RBX::Selection>::createService(&v29) + 17);
    v15 = *(const RBX::PartInstance **)v14;
    v16 = *(volatile signed __int32 **)(v14 + 8);
    if ( v16 )
      _InterlockedAdd(v16 + 2, 1u);
    if ( v15 )
    {
      descriptor = v15->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
        && (*((__int64 (__fastcall **)(const RBX::PartInstance *))v15->_vptr$EventSource + 39))(v15) )
      {
        v19 = (const RBX::PartInstance *)(*((__int64 (__fastcall **)(const RBX::PartInstance *))v15->_vptr$EventSource
                                          + 39))(v15);
        v20 = RBX::PartInstance::getCoordinateFrame(v19);
        v21 = 1;
        (*(void (__fastcall **)(const RBX::AdvTransformToolBase *, const RBX::CoordinateFrame *, RBX::Primitives *, RBX::Extents *, RBX::CoordinateFrame *))(*(_QWORD *)this + 304LL))(
          this,
          v20,
          primitives,
          localExtents,
          localCoordinateFrame);
      }
      else
      {
        v22 = v15->descriptor;
        v21 = 0;
        v23 = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)v22 + 363) - (unsigned int)*((unsigned __int16 *)v23 + 363) <= *((unsigned __int16 *)v23
                                                                                                  + 364) )
        {
          v24 = RBX::PartInstance::getCoordinateFrame(v15);
          v21 = 1;
          (*(void (__fastcall **)(const RBX::AdvTransformToolBase *, const RBX::CoordinateFrame *, RBX::Primitives *, RBX::Extents *, RBX::CoordinateFrame *))(*(_QWORD *)this + 304LL))(
            this,
            v24,
            primitives,
            localExtents,
            localCoordinateFrame);
        }
      }
      if ( !v16 )
      {
LABEL_22:
        v10 = 1;
        if ( v21 )
          goto LABEL_24;
        goto LABEL_23;
      }
    }
    else
    {
      v21 = 0;
      if ( !v16 )
        goto LABEL_22;
    }
    if ( !_InterlockedSub(v16 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
      if ( !_InterlockedSub(v16 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
    }
    goto LABEL_22;
  }
LABEL_24:
  pi = v29.service.pn.pi_;
  if ( v29.service.pn.pi_ )
  {
    if ( !_InterlockedSub(&v29.service.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  return v10;
}


// Address: 0x16eabd0 | Name: _ZNK3RBX20AdvTransformToolBase10getExtentsERNS_7ExtentsE
bool __fastcall RBX::AdvTransformToolBase::getExtents(const RBX::AdvTransformToolBase *this, RBX::Extents *extents)
{
  void (**v2)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::Primitive *> *); // rax
  void (*v3)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::Primitive *> *); // rbx
  void (*v4)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::Primitive *> *); // rbp
  void *v5; // rdi
  bool v6; // bp
  boost::detail::sp_counted_base *pi; // rbx
  void *ptr[2]; // [rsp+0h] [rbp-88h] BYREF
  __int64 v10; // [rsp+10h] [rbp-78h]
  RBX::Extents v11; // [rsp+20h] [rbp-68h] BYREF
  void (*f)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::Primitive *> *); // [rsp+38h] [rbp-50h] BYREF
  RBX::ServiceClient<RBX::Selection> v13; // [rsp+40h] [rbp-48h] BYREF

  v13.context = (RBX::Instance *)*((_QWORD *)this + 8);
  v13.service = 0;
  *(_OWORD *)ptr = 0;
  v10 = 0;
  v2 = (void (**)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::Primitive *> *))*((_QWORD *)RBX::ServiceClient<RBX::Selection>::createService(&v13)
                                                                                     + 17);
  v3 = *v2;
  v4 = v2[1];
  *(_QWORD *)&v11.low.x = RBX::DragUtilities::getPrimitives2;
  *(_QWORD *)&v11.low.z = ptr;
  if ( v3 == v4 )
  {
    v6 = 0;
  }
  else
  {
    do
    {
      f = v3;
      boost::_bi::list2<boost::arg<1>,boost::reference_wrapper<std::vector<RBX::Primitive *>>>::operator()<void (*)(boost::shared_ptr<RBX::Instance>,std::vector<RBX::Primitive *>&),boost::_bi::list1<boost::shared_ptr<RBX::Instance> const&>>(
        (boost::_bi::list2<boost::arg<1>,boost::reference_wrapper<std::vector<RBX::Primitive *> > > *)&v11.low.z,
        (void (__fastcall **)(__int64 *, std::vector<RBX::Primitive *> *))&v11,
        &f,
        0);
      v3 = (void (*)(boost::shared_ptr<RBX::Instance>, std::vector<RBX::Primitive *> *))((char *)v3 + 16);
    }
    while ( v4 != v3 );
    v5 = ptr[0];
    if ( ptr[1] == ptr[0] )
    {
      v6 = 0;
      if ( !ptr[0] )
        goto LABEL_9;
      goto LABEL_8;
    }
    RBX::Dragger::computeExtents(&v11, (const std::vector<RBX::Primitive *> *)ptr);
    *extents = v11;
    v6 = 1;
    v5 = ptr[0];
    if ( ptr[0] )
    {
LABEL_8:
      ptr[1] = v5;
      operator delete(v5);
    }
  }
LABEL_9:
  pi = v13.service.pn.pi_;
  if ( v13.service.pn.pi_ )
  {
    if ( !_InterlockedSub(&v13.service.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  return v6;
}


// Address: 0x16ead50 | Name: _ZNK3RBX20AdvTransformToolBase17initializeExtentsENS_7ExtentsE
void __fastcall RBX::AdvTransformToolBase::initializeExtents(
        const RBX::AdvTransformToolBase *this,
        RBX::Extents newExtents)
{
  __m128 v2; // xmm2
  __m128 v3; // xmm4
  float v4; // xmm3_4
  __m128 v5; // xmm0
  float v6; // xmm1_4

  *((_BYTE *)this + 2676) = 1;
  *(RBX::Extents *)((char *)this + 2652) = newExtents;
  v2 = (__m128)*(unsigned __int64 *)((char *)this + 2652);
  v3 = _mm_sub_ps((__m128)*((unsigned __int64 *)this + 333), v2);
  v4 = *((float *)this + 665);
  if ( fmaxf(*((float *)this + 668) - v4, fmaxf(_mm_shuffle_ps(v3, v3, 229).m128_f32[0], v3.m128_f32[0])) < 0.40000001 )
  {
    v5 = _mm_mul_ps(_mm_add_ps((__m128)*((unsigned __int64 *)this + 333), v2), *(__m128 *)&stru_3EB1B0.x);
    v6 = (float)(*((float *)this + 668) + v4) * 0.5;
    _mm_storel_ps((double *)((char *)this + 2652), _mm_add_ps((__m128)xmmword_3E5BA0, v5));
    *((float *)this + 665) = v6 + -0.2;
    _mm_storel_ps((double *)this + 333, _mm_add_ps(v5, (__m128)xmmword_3E72B0));
    *((float *)this + 668) = v6 + 0.2;
  }
}


// Address: 0x16eb030 | Name: _GLOBAL__sub_I_AdvTransformToolBase.cpp
void __cdecl GLOBAL__sub_I_AdvTransformToolBase_cpp()
{
  qword_2A37230 = (__int64)boost::system::generic_category();
  qword_2A37238 = (__int64)boost::system::generic_category();
  qword_2A37240 = (__int64)boost::system::system_category();
  stru_2A37248.value = 0;
  stru_2A37248.name = "DebugRenderDragAxis";
  dword_2A37258 = FLog::RegisterFlag("DebugRenderDragAxis", &stru_2A37248, FastVarType::FASTVARTYPE_STATIC);
}


