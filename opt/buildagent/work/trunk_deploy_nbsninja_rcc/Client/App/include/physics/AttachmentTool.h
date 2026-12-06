// Address: 0x1413650 | Name: _ZNK3RBX14AttachmentTool8isStickyEv
boost::shared_ptr<RBX::AttachmentTool> *__fastcall RBX::AttachmentTool::isSticky(
        boost::shared_ptr<RBX::AttachmentTool> *a1,
        const RBX::AttachmentTool *this)
{
  char *v2; // rbx
  __int128 v3; // xmm0
  boost::detail::sp_counted_base *pi; // rax
  boost::detail::sp_counted_base *v5; // rax
  boost::detail::sp_counted_base *v6; // rax
  __int128 v7; // xmm0
  boost::detail::sp_counted_base *v8; // rax
  boost::detail::sp_counted_base *v9; // rax
  boost::detail::sp_counted_base *v10; // rax
  boost::detail::sp_counted_base *v11; // rax
  boost::detail::sp_counted_base *v12; // rax
  boost::shared_ptr<RBX::AttachmentTool> v14; // [rsp+0h] [rbp-28h] BYREF

  v2 = (char *)operator new(0xD8u);
  v3 = *(_OWORD *)&this->index2d;
  *(_OWORD *)(v2 + 24) = *(_OWORD *)&this->bucket;
  *(_OWORD *)(v2 + 8) = v3;
  *(_OWORD *)(v2 + 40) = 0;
  *(_QWORD *)v2 = &off_2908550;
  *(_OWORD *)(v2 + 56) = *(_OWORD *)&this->capturedMouse;
  *((_QWORD *)v2 + 9) = this->lastHoverPart.px;
  pi = this->lastHoverPart.pn.pi_;
  *((_QWORD *)v2 + 10) = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  *((_QWORD *)v2 + 11) = this->rightMouseClickPart.px;
  v5 = this->rightMouseClickPart.pn.pi_;
  *((_QWORD *)v2 + 12) = v5;
  if ( v5 )
    _InterlockedAdd(&v5->use_count_, 1u);
  *((_QWORD *)v2 + 13) = this->instance.px;
  v6 = this->instance.pn.pi_;
  *((_QWORD *)v2 + 14) = v6;
  if ( v6 )
    _InterlockedAdd(&v6->weak_count_, 1u);
  *(_QWORD *)v2 = &off_28B4B60;
  v7 = *(_OWORD *)&this->mode;
  *(_OWORD *)(v2 + 132) = *(_OWORD *)&this->hitLocationInObjectSpace.z;
  *(_OWORD *)(v2 + 120) = v7;
  *((_QWORD *)v2 + 19) = this->parentPart.px;
  v8 = this->parentPart.pn.pi_;
  *((_QWORD *)v2 + 20) = v8;
  if ( v8 )
    _InterlockedAdd(&v8->use_count_, 1u);
  *((_QWORD *)v2 + 21) = this->hoveredAttachment.px;
  v9 = this->hoveredAttachment.pn.pi_;
  *((_QWORD *)v2 + 22) = v9;
  if ( v9 )
    _InterlockedAdd(&v9->use_count_, 1u);
  *((_QWORD *)v2 + 23) = this->firstAttachment.px;
  v10 = this->firstAttachment.pn.pi_;
  *((_QWORD *)v2 + 24) = v10;
  if ( v10 )
    _InterlockedAdd(&v10->use_count_, 1u);
  *((_QWORD *)v2 + 25) = this->constraint.px;
  v11 = this->constraint.pn.pi_;
  *((_QWORD *)v2 + 26) = v11;
  if ( v11 )
    _InterlockedAdd(&v11->use_count_, 1u);
  v14.px = (boost::shared_ptr<RBX::AttachmentTool>::element_type *)v2;
  v12 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v12->use_count_ = 0x100000001LL;
  v12->_vptr$sp_counted_base = (int (**)(void))&off_28B4DC8;
  v12[1]._vptr$sp_counted_base = (int (**)(void))v2;
  v14.pn.pi_ = v12;
  boost::enable_shared_from_this<RBX::MouseCommand>::_internal_accept_owner<RBX::AttachmentTool,RBX::AttachmentTool>(
    (const boost::enable_shared_from_this<RBX::MouseCommand> *)(v2 + 40),
    &v14,
    (RBX::AttachmentTool *)v2);
  *a1 = v14;
  return a1;
}


