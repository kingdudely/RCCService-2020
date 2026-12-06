// Address: 0x1cf4990 | Name: _ZN3RBX10Reflection8EnumDescINS_13UITableLayout14TableMajorAxisEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::UITableLayout::TableMajorAxis>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::UITableLayout::TableMajorAxis> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "TableMajorAxis");
  *(_QWORD *)this = &off_29928C8;
  RBX::Reflection::EnumDescriptor::_addPair(this, 0, "RowMajor");
  RBX::Reflection::EnumDescriptor::_addPair(this, 1, "ColumnMajor");
}


// Address: 0x1cf49f0 | Name: _ZN3RBX10Reflection7Variant7convertINS_13UITableLayout14TableMajorAxisEEERT_v
RBX::UITableLayout::TableMajorAxis *__fastcall RBX::Reflection::Variant::convert<RBX::UITableLayout::TableMajorAxis>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::UITableLayout::TableMajorAxis>(this);
}


// Address: 0x1cf4a00 | Name: _ZN3RBX15StringConverterINS_13UITableLayout14TableMajorAxisEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::UITableLayout::TableMajorAxis>::convertToValue(
        const std::string *text,
        RBX::UITableLayout::TableMajorAxis *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::UITableLayout::TableMajorAxis>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x1cf4a40 | Name: _ZN3RBX13UITableLayout10setPaddingENS_5UDim2E
void __fastcall RBX::UITableLayout::setPadding(RBX::UITableLayout *this, RBX::UDim2 value)
{
  if ( *((float *)this + 70) != value.x.scale
    || *((_DWORD *)this + 71) != value.x.offset
    || *((float *)this + 72) != value.y.scale
    || *((_DWORD *)this + 73) != value.y.offset )
  {
    *(RBX::UDim2 *)((char *)this + 280) = value;
    RBX::UILayout::layoutSizingChanged((RBX::UILayout *)this);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2AA7608);
  }
}


// Address: 0x1cf4ac0 | Name: _ZN3RBX13UITableLayout21setFillEmptySpaceRowsEb
void __fastcall RBX::UITableLayout::setFillEmptySpaceRows(RBX::UITableLayout *this, bool value)
{
  if ( value != *((_BYTE *)this + 296) )
  {
    *((_BYTE *)this + 296) = value;
    RBX::UILayout::layoutSizingChanged((RBX::UILayout *)this);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2AA7660);
  }
}


// Address: 0x1cf4af0 | Name: _ZN3RBX13UITableLayout24setFillEmptySpaceColumnsEb
void __fastcall RBX::UITableLayout::setFillEmptySpaceColumns(RBX::UITableLayout *this, bool value)
{
  if ( value != *((_BYTE *)this + 297) )
  {
    *((_BYTE *)this + 297) = value;
    RBX::UILayout::layoutSizingChanged((RBX::UILayout *)this);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2AA76B8);
  }
}


// Address: 0x1cf4b20 | Name: _ZN3RBX13UITableLayout12setMajorAxisENS0_14TableMajorAxisE
void __fastcall RBX::UITableLayout::setMajorAxis(RBX::UITableLayout *this, RBX::UITableLayout::TableMajorAxis value)
{
  if ( *((_DWORD *)this + 75) != value )
  {
    *((_DWORD *)this + 75) = value;
    RBX::UILayout::layoutSizingChanged((RBX::UILayout *)this);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2AA7710);
  }
}


// Address: 0x1cf4b50 | Name: _ZN3RBX13UITableLayoutC2Ev
void __fastcall RBX::UITableLayout::UITableLayout(RBX::UITableLayout *this)
{
  char v1; // [rsp+0h] [rbp-48h] BYREF
  char v2[15]; // [rsp+1h] [rbp-47h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  RBX::UIGridStyleLayout::UIGridStyleLayout(this, 5u);
  *(_QWORD *)this = &off_2992ED8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = off_2992910;
  RBX::UDim2::UDim2((RBX::UDim2 *)((char *)this + 280), 0.0, 0, 0.0, 0);
  *((_WORD *)this + 148) = 0;
  *((_DWORD *)this + 75) = 0;
  *((_BYTE *)this + 304) = 0;
  *(_OWORD *)((char *)this + 312) = 0x10u;
  *((_DWORD *)this + 82) = 1065353216;
  *((_OWORD *)this + 21) = 0;
  *((_BYTE *)this + 352) = 0;
  *(_OWORD *)((char *)this + 360) = 0x10u;
  *((_DWORD *)this + 94) = 1065353216;
  *((_OWORD *)this + 24) = 0;
  *((_QWORD *)this + 50) = 0;
  ptr = 0;
  v1 = 26;
  strcpy(v2, "UITableLayout");
  v2[14] = 0;
  (*(void (__fastcall **)(RBX::UITableLayout *, char *))(*(_QWORD *)this + 112LL))(this, &v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
  RBX::UIGridStyleLayout::setFillDirection(this, RBX::UIGridStyleLayout::FillDirection::FILL_VERTICAL);
}


// Address: 0x1cf4dc0 | Name: _ZN3RBX13UITableLayoutD2Ev
void __fastcall RBX::UITableLayout::~UITableLayout(RBX::UITableLayout *this)
{
  _QWORD *v2; // r15
  __int64 v3; // r12
  _QWORD *v4; // rbx
  volatile signed __int32 *v5; // rdi
  _QWORD *v6; // r15
  __int64 v7; // r12
  char *v8; // rbx

  *(_QWORD *)this = off_2992910;
  v2 = (_QWORD *)*((_QWORD *)this + 49);
  if ( v2 )
  {
    if ( *((_QWORD *)this + 46) )
    {
      v3 = *((_QWORD *)this + 45);
      v4 = (_QWORD *)v2[v3];
      do
      {
        v2[v3] = *v4;
        v5 = (volatile signed __int32 *)v4[4];
        if ( v5 && !_InterlockedSub(v5 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
        operator delete(v4);
        --*((_QWORD *)this + 46);
        v4 = (_QWORD *)v2[v3];
      }
      while ( v4 );
      v2 = (_QWORD *)*((_QWORD *)this + 49);
    }
    operator delete(v2);
    *((_OWORD *)this + 24) = 0;
  }
  v6 = (_QWORD *)*((_QWORD *)this + 43);
  if ( v6 )
  {
    if ( *((_QWORD *)this + 40) )
    {
      v7 = *((_QWORD *)this + 39);
      v8 = (char *)v6[v7];
      do
      {
        v6[v7] = *(_QWORD *)v8;
        RBX::UITableLayout::Descendant::~Descendant((RBX::UITableLayout::Descendant *)(v8 + 24));
        operator delete(v8);
        --*((_QWORD *)this + 40);
        v8 = (char *)v6[v7];
      }
      while ( v8 );
      v6 = (_QWORD *)*((_QWORD *)this + 43);
    }
    operator delete(v6);
    *((_OWORD *)this + 21) = 0;
  }
  RBX::UIGridStyleLayout::~UIGridStyleLayout(this);
}


// Address: 0x1cf4ee0 | Name: _ZN3RBX13UITableLayoutD0Ev
void __fastcall RBX::UITableLayout::~UITableLayout(RBX::UITableLayout *this)
{
  RBX::UITableLayout::~UITableLayout(this);
  operator delete(this);
}


// Address: 0x1cf4f20 | Name: _ZN3RBX13UITableLayout17onAncestorChangedERKNS_15AncestorChangedE
void __fastcall RBX::UITableLayout::onAncestorChanged(RBX::UITableLayout *this, const RBX::AncestorChanged *event)
{
  __int64 v2; // rax
  RBX::GuiBase2d ***v3; // rax
  RBX::GuiBase2d **v4; // rbx
  RBX::GuiBase2d **v5; // r13
  RBX::GuiBase2d *v6; // r12
  const RBX::Reflection::ClassDescriptor *v7; // rbp
  RBX::Reflection::ClassDescriptor *v8; // rax
  RBX::Instance *oldParent; // rax
  RBX::GuiBase2d ***px; // rax
  RBX::GuiBase2d **v11; // rbx
  RBX::GuiBase2d **v12; // r13
  RBX::GuiBase2d *v13; // r12
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( (RBX::UITableLayout *)event->child == this )
  {
    oldParent = event->oldParent;
    if ( oldParent )
    {
      px = (RBX::GuiBase2d ***)oldParent->children.object.px;
      if ( px )
      {
        v11 = *px;
        v12 = px[1];
        if ( *px != v12 )
        {
          do
          {
            v13 = *v11;
            if ( *v11 )
            {
              descriptor = v13->descriptor;
              DescriptorPtr = Class_getDescriptorPtr(0);
              if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
                RBX::GuiBase2d::layoutHierarchyChanged(v13);
            }
            v11 += 2;
          }
          while ( v12 != v11 );
        }
      }
    }
  }
  v2 = *((_QWORD *)this + 11);
  if ( v2 )
  {
    v3 = *(RBX::GuiBase2d ****)(v2 + 72);
    if ( v3 )
    {
      v4 = *v3;
      v5 = v3[1];
      if ( *v3 != v5 )
      {
        do
        {
          v6 = *v4;
          if ( *v4 )
          {
            v7 = v6->descriptor;
            v8 = Class_getDescriptorPtr(0);
            if ( *((unsigned __int16 *)v7 + 363) - (unsigned int)*((unsigned __int16 *)v8 + 363) <= *((unsigned __int16 *)v8 + 364) )
              RBX::GuiBase2d::layoutHierarchyChanged(v6);
          }
          v4 += 2;
        }
        while ( v5 != v4 );
      }
    }
  }
  RBX::UILayout::onAncestorChanged((RBX::UILayout *)this, event);
}


// Address: 0x1cf5040 | Name: _ZN3RBX13UITableLayout8addMajorEPNS_9GuiObjectE
void __fastcall RBX::UITableLayout::addMajor(RBX::UITableLayout *this, RBX::GuiObject *object)
{
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::GuiBase2d *const,RBX::UITableLayout::Descendant> >,RBX::GuiBase2d *,RBX::UITableLayout::Descendant,boost::hash<RBX::GuiBase2d *>,std::equal_to<RBX::GuiBase2d *> > >::value_type *v3; // r15
  rbx::signals::signal_base *v4; // rbx
  unsigned int v5; // ebp
  void *v6; // r14
  void *v7; // rdi
  rbx::signals::signal_base *v8; // rbx
  unsigned int v9; // r14d
  void *v10; // rbp
  rbx::signals::connection *p_con; // r15
  void *v12; // rdi
  RBX::GuiObject ***px; // rax
  RBX::GuiObject **v14; // rbx
  RBX::GuiObject **v15; // r15
  RBX::UITableLayout *v16; // r13
  RBX::GuiObject *v17; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::GuiObject *v20; // rsi
  volatile signed __int32 *v21; // rbp
  void *ptr; // [rsp+0h] [rbp-48h] BYREF
  volatile signed __int32 *v23; // [rsp+8h] [rbp-40h]
  unsigned int category; // [rsp+14h] [rbp-34h]

  ptr = object;
  v3 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::GuiBase2d * const,RBX::UITableLayout::Descendant>>,RBX::GuiBase2d *,RBX::UITableLayout::Descendant,boost::hash<RBX::GuiBase2d *>,std::equal_to<RBX::GuiBase2d *>>>::operator[](
         (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::GuiBase2d *const,RBX::UITableLayout::Descendant> >,RBX::GuiBase2d *,RBX::UITableLayout::Descendant,boost::hash<RBX::GuiBase2d *>,std::equal_to<RBX::GuiBase2d *> > > *)((char *)this + 304),
         (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::GuiBase2d *const,RBX::UITableLayout::Descendant> >,RBX::GuiBase2d *,RBX::UITableLayout::Descendant,boost::hash<RBX::GuiBase2d *>,std::equal_to<RBX::GuiBase2d *> > >::key_type *)&ptr);
  RBX::Instance::onDemandRead(object);
  v4 = (rbx::signals::signal_base *)RBX::Instance::onDemandWrite(object);
  category = dword_2CE45C8;
  v5 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
  v6 = operator new(0x30u);
  ++v4;
  *(_QWORD *)v6 = 0x100000000LL;
  *((_QWORD *)v6 + 1) = rbx::signals::slot_with_functor<RBX::UITableLayout::addMajor(RBX::GuiObject *)::$_0,boost::shared_ptr<RBX::Instance>>::do_call;
  *((_QWORD *)v6 + 2) = rbx::signals::slot_with_functor<RBX::UITableLayout::addMajor(RBX::GuiObject *)::$_0,boost::shared_ptr<RBX::Instance>>::do_dtor;
  *((_QWORD *)v6 + 3) = 0;
  *((_QWORD *)v6 + 4) = v4;
  *((_QWORD *)v6 + 5) = this;
  rbx::signals::signal_base::insert(v4, (rbx::signals::slot_base *)v6);
  ptr = v6;
  _InterlockedAdd((volatile signed __int32 *)v6 + 1, 1u);
  RBX::Memory::setCurrentCategory(v5);
  if ( rbx::signals::connection::operator!=(&v3->second.childAddedConn.con, (const rbx::signals::connection *)&ptr) )
  {
    rbx::signals::connection::disconnect(&v3->second.childAddedConn.con);
    rbx::signals::connection::operator=(&v3->second.childAddedConn.con, (const rbx::signals::connection *)&ptr);
  }
  v7 = ptr;
  if ( ptr && !_InterlockedSub((volatile signed __int32 *)ptr + 1, 1u) )
    operator delete(v7);
  RBX::Instance::onDemandRead(object);
  v8 = (rbx::signals::signal_base *)RBX::Instance::onDemandWrite(object);
  v9 = RBX::Memory::setCurrentCategory(category);
  v10 = operator new(0x30u);
  v8 += 2;
  *(_QWORD *)v10 = 0x100000000LL;
  *((_QWORD *)v10 + 1) = rbx::signals::slot_with_functor<RBX::UITableLayout::addMajor(RBX::GuiObject *)::$_1,boost::shared_ptr<RBX::Instance>>::do_call;
  *((_QWORD *)v10 + 2) = rbx::signals::slot_with_functor<RBX::UITableLayout::addMajor(RBX::GuiObject *)::$_1,boost::shared_ptr<RBX::Instance>>::do_dtor;
  *((_QWORD *)v10 + 3) = 0;
  *((_QWORD *)v10 + 4) = v8;
  *((_QWORD *)v10 + 5) = this;
  rbx::signals::signal_base::insert(v8, (rbx::signals::slot_base *)v10);
  ptr = v10;
  _InterlockedAdd((volatile signed __int32 *)v10 + 1, 1u);
  RBX::Memory::setCurrentCategory(v9);
  p_con = &v3->second.childRemovedConn.con;
  if ( rbx::signals::connection::operator!=(p_con, (const rbx::signals::connection *)&ptr) )
  {
    rbx::signals::connection::disconnect(p_con);
    rbx::signals::connection::operator=(p_con, (const rbx::signals::connection *)&ptr);
  }
  v12 = ptr;
  if ( ptr && !_InterlockedSub((volatile signed __int32 *)ptr + 1, 1u) )
    operator delete(v12);
  px = (RBX::GuiObject ***)object->children.object.px;
  if ( px )
  {
    v14 = *px;
    v15 = px[1];
    if ( *px != v15 )
    {
      v16 = this;
      while ( 1 )
      {
        v17 = *v14;
        if ( *v14 )
        {
          descriptor = v17->descriptor;
          DescriptorPtr = Class_getDescriptorPtr(0);
          v20 = 0;
          if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
            v20 = v17;
        }
        else
        {
          v20 = 0;
        }
        RBX::shared_from<RBX::GuiObject>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&ptr, v20);
        if ( !ptr )
          goto LABEL_21;
        if ( (*(unsigned __int8 (__fastcall **)(void *))(*(_QWORD *)ptr + 408LL))(ptr) )
          break;
        v21 = v23;
        if ( !v23 )
          goto LABEL_29;
        if ( _InterlockedSub(v23 + 2, 1u) )
          goto LABEL_29;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
        if ( _InterlockedSub(v21 + 3, 1u) )
          goto LABEL_29;
LABEL_28:
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
LABEL_29:
        v14 += 2;
        if ( v15 == v14 )
          return;
      }
      RBX::UITableLayout::add(v16, (RBX::GuiObject *)ptr);
LABEL_21:
      v21 = v23;
      if ( !v23 )
        goto LABEL_29;
      if ( _InterlockedSub(v23 + 2, 1u) )
        goto LABEL_29;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
      if ( _InterlockedSub(v21 + 3, 1u) )
        goto LABEL_29;
      goto LABEL_28;
    }
  }
}


// Address: 0x1cf53d0 | Name: _ZN3RBX13UITableLayout3addEPNS_9GuiObjectE
void __fastcall RBX::UITableLayout::add(RBX::UITableLayout *this, RBX::GuiObject *object)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v4; // ett
  boost::weak_ptr<RBX::UITableLayout>::element_type *px; // r12
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::GuiBase2d *const,RBX::UITableLayout::Descendant> >,RBX::GuiBase2d *,RBX::UITableLayout::Descendant,boost::hash<RBX::GuiBase2d *>,std::equal_to<RBX::GuiBase2d *> > >::value_type *v6; // rbx
  boost::detail::sp_counted_base *v7; // rdi
  boost::weak_ptr<RBX::GuiObject> k[3]; // [rsp+8h] [rbp-30h] BYREF

  pi = object->tableLayout.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    while ( use_count )
    {
      v4 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v4 == use_count )
      {
        px = object->tableLayout.px;
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
        if ( px )
          goto LABEL_10;
        break;
      }
    }
  }
  RBX::GuiBase2d::setTableLayout(object, this);
LABEL_10:
  k[0].px = object;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::GuiBase2d * const,RBX::UITableLayout::Descendant>>,RBX::GuiBase2d *,RBX::UITableLayout::Descendant,boost::hash<RBX::GuiBase2d *>,std::equal_to<RBX::GuiBase2d *>>>::erase_key(
    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::GuiBase2d *const,RBX::UITableLayout::Descendant> >,RBX::GuiBase2d *,RBX::UITableLayout::Descendant,boost::hash<RBX::GuiBase2d *>,std::equal_to<RBX::GuiBase2d *> > > *)((char *)this + 304),
    &k[0].px);
  k[0].px = object;
  v6 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::GuiBase2d * const,RBX::UITableLayout::Descendant>>,RBX::GuiBase2d *,RBX::UITableLayout::Descendant,boost::hash<RBX::GuiBase2d *>,std::equal_to<RBX::GuiBase2d *>>>::operator[](
         (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::GuiBase2d *const,RBX::UITableLayout::Descendant> >,RBX::GuiBase2d *,RBX::UITableLayout::Descendant,boost::hash<RBX::GuiBase2d *>,std::equal_to<RBX::GuiBase2d *> > > *)((char *)this + 304),
         &k[0].px);
  RBX::weak_from<RBX::GuiObject>(&k[0].px, object);
  boost::weak_ptr<RBX::GuiBase2d>::operator=<RBX::GuiObject>(&v6->second.guiBase, k);
  v7 = k[0].pn.pi_;
  if ( k[0].pn.pi_ )
  {
    if ( !_InterlockedSub(&k[0].pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
  }
}


// Address: 0x1cf54c0 | Name: _ZN3RBX13UITableLayout11removeMajorEPNS_9GuiObjectE
void __fastcall RBX::UITableLayout::removeMajor(RBX::UITableLayout *this, RBX::GuiObject *object)
{
  RBX::GuiObject ***px; // rax
  RBX::GuiObject **v3; // r12
  RBX::GuiObject **v4; // r13
  RBX::GuiObject *v5; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::GuiObject *v8; // rsi
  volatile signed __int32 *v9; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::GuiBase2d *const,RBX::UITableLayout::Descendant> >,RBX::GuiBase2d *,RBX::UITableLayout::Descendant,boost::hash<RBX::GuiBase2d *>,std::equal_to<RBX::GuiBase2d *> > >::key_type k; // [rsp+8h] [rbp-40h] BYREF
  volatile signed __int32 *v11; // [rsp+10h] [rbp-38h]

  k = object;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::GuiBase2d * const,RBX::UITableLayout::Descendant>>,RBX::GuiBase2d *,RBX::UITableLayout::Descendant,boost::hash<RBX::GuiBase2d *>,std::equal_to<RBX::GuiBase2d *>>>::erase_key(
    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::GuiBase2d *const,RBX::UITableLayout::Descendant> >,RBX::GuiBase2d *,RBX::UITableLayout::Descendant,boost::hash<RBX::GuiBase2d *>,std::equal_to<RBX::GuiBase2d *> > > *)((char *)this + 304),
    &k);
  px = (RBX::GuiObject ***)object->children.object.px;
  if ( px )
  {
    v3 = *px;
    v4 = px[1];
    if ( *px != v4 )
    {
      while ( 1 )
      {
        v5 = *v3;
        if ( *v3 )
        {
          descriptor = v5->descriptor;
          DescriptorPtr = Class_getDescriptorPtr(0);
          v8 = 0;
          if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
            v8 = v5;
        }
        else
        {
          v8 = 0;
        }
        RBX::shared_from<RBX::GuiObject>(&k, v8);
        if ( !k )
          goto LABEL_10;
        if ( (*((unsigned __int8 (__fastcall **)(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::GuiBase2d *const,RBX::UITableLayout::Descendant> >,RBX::GuiBase2d *,RBX::UITableLayout::Descendant,boost::hash<RBX::GuiBase2d *>,std::equal_to<RBX::GuiBase2d *> > >::key_type))k->_vptr$EventSource
              + 51))(k) )
          break;
        v9 = v11;
        if ( !v11 )
          goto LABEL_18;
        if ( _InterlockedSub(v11 + 2, 1u) )
          goto LABEL_18;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
        if ( _InterlockedSub(v9 + 3, 1u) )
          goto LABEL_18;
LABEL_17:
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
LABEL_18:
        v3 += 2;
        if ( v4 == v3 )
          return;
      }
      RBX::UITableLayout::remove(this, (RBX::GuiObject *)k);
LABEL_10:
      v9 = v11;
      if ( !v11 )
        goto LABEL_18;
      if ( _InterlockedSub(v11 + 2, 1u) )
        goto LABEL_18;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( _InterlockedSub(v9 + 3, 1u) )
        goto LABEL_18;
      goto LABEL_17;
    }
  }
}


// Address: 0x1cf5650 | Name: _ZN3RBX13UITableLayout6removeEPNS_9GuiObjectE
void __fastcall RBX::UITableLayout::remove(RBX::UITableLayout *this, RBX::GuiObject *object)
{
  RBX::GuiBase2d *v2; // rax
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  RBX::UITableLayout *px; // r12
  signed __int32 v6; // ett
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::GuiBase2d *const,RBX::UITableLayout::Descendant> >,RBX::GuiBase2d *,RBX::UITableLayout::Descendant,boost::hash<RBX::GuiBase2d *>,std::equal_to<RBX::GuiBase2d *> > >::value_type *v7; // rbx
  RBX::GuiObject *v8; // [rsp+0h] [rbp-28h] BYREF

  v8 = (RBX::GuiObject *)v2;
  pi = object->tableLayout.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    px = 0;
    while ( use_count )
    {
      v6 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v6 == use_count )
      {
        px = (RBX::UITableLayout *)object->tableLayout.px;
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
        break;
      }
    }
  }
  else
  {
    px = 0;
  }
  if ( px == this )
    RBX::GuiBase2d::setTableLayout(object, 0);
  v8 = object;
  v7 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::GuiBase2d * const,RBX::UITableLayout::Descendant>>,RBX::GuiBase2d *,RBX::UITableLayout::Descendant,boost::hash<RBX::GuiBase2d *>,std::equal_to<RBX::GuiBase2d *>>>::operator[](
         (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::GuiBase2d *const,RBX::UITableLayout::Descendant> >,RBX::GuiBase2d *,RBX::UITableLayout::Descendant,boost::hash<RBX::GuiBase2d *>,std::equal_to<RBX::GuiBase2d *> > > *)((char *)this + 304),
         &v8);
  rbx::signals::connection::disconnect(&v7->second.changedConn.con);
  rbx::signals::connection::disconnect(&v7->second.preferredSizeChangedConn.con);
}


// Address: 0x1cf5700 | Name: _ZN3RBX13UITableLayout16getAnalyticsFlagEv
bool *__fastcall RBX::UITableLayout::getAnalyticsFlag(RBX::UITableLayout *this)
{
  RBX::UITableLayout *v1; // rax
  RBX::UITableLayout *v2; // rbx
  __int64 v3; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::GuiService *v5; // rax

  if ( !this )
    return RBX::UIComponent::getAnalyticsFlag((RBX::UIComponent *)this);
  v1 = (RBX::UITableLayout *)*((_QWORD *)this + 11);
  if ( v1 )
  {
    do
    {
      v2 = v1;
      v1 = (RBX::UITableLayout *)*((_QWORD *)v1 + 11);
    }
    while ( v1 );
  }
  else
  {
    v2 = this;
  }
  v3 = *((_QWORD *)v2 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
    && (v5 = RBX::ServiceProvider::create<RBX::GuiService>(v2)) != 0 )
  {
    return (bool *)v5 + 287;
  }
  else
  {
    return RBX::UIComponent::getAnalyticsFlag((RBX::UIComponent *)this);
  }
}


// Address: 0x1cf5790 | Name: _Z22Class_getDescriptorPtrPN3RBX13UITableLayoutE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::UITableLayout *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2AA7778;
  if ( !qword_2AA7778 )
  {
    if ( !(_BYTE)byte_2AA7AC0 )
    {
      if ( __cxa_guard_acquire(&byte_2AA7AC0) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2AA7780,
          DescriptorPtr,
          "UITableLayout",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2AA7AB8._vptr$ICreator = (int (**)(void))&off_2992B98;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2AA7788, &stru_2AA7AB8);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::UITableLayout,true>::~ClassRegistrar,
          &unk_2AA7780,
          &dso_handle);
        __cxa_guard_release(&byte_2AA7AC0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2AA7780;
    qword_2AA7778 = (RBX::Reflection::ClassDescriptor *)&unk_2AA7780;
  }
  return result;
}


// Address: 0x1cf58f0 | Name: _Z16Class_getNamePtrPN3RBX13UITableLayoutE
const RBX::Name *__fastcall Class_getNamePtr(RBX::UITableLayout *a1)
{
  const RBX::Name *result; // rax

  result = qword_2AA7AC8;
  if ( !qword_2AA7AC8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2AA7AC8 = result;
  }
  return result;
}


// Address: 0x1cf5920 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_13UITableLayout14TableMajorAxisEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::UITableLayout::TableMajorAxis>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::UITableLayout::TableMajorAxis>::singleton();
}


// Address: 0x1cf5930 | Name: j__ZN3RBX10Reflection8EnumDescINS_13UITableLayout14TableMajorAxisEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::UITableLayout::TableMajorAxis>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_13UITableLayout14TableMajorAxisEE9singletonEv();
}


// Address: 0x1cf7620 | Name: _GLOBAL__sub_I_UITableLayout.cpp
void __cdecl GLOBAL__sub_I_UITableLayout_cpp()
{
  RBX::UITableLayout *v0; // rdi
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v2; // rbx
  const RBX::Reflection::Type *v3; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesc; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes v8; // [rsp+28h] [rbp-50h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+40h] [rbp-38h]

  qword_2AA75F0 = (__int64)boost::system::generic_category();
  qword_2AA75F8 = (__int64)boost::system::generic_category();
  qword_2AA7600 = (__int64)boost::system::system_category();
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v2 = (char *)operator new(0x28u);
  *(_QWORD *)v2 = &off_2992CE8;
  *(_OWORD *)(v2 + 8) = (unsigned __int64)RBX::UITableLayout::getPadding;
  *(_OWORD *)(v2 + 24) = (unsigned __int64)RBX::UITableLayout::setPadding;
  v8.isDeprecated = 0;
  v8.preferred = 0;
  v8.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v3 = RBX::Reflection::Type::getSingleton<RBX::UDim2>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v8.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v8);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2AA7608,
    DescriptorPtr,
    v3,
    "Padding",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2AA7608._vptr$Descriptor = (int (**)(void))&off_28E1008;
  qword_2AA7658 = (__int64)v2;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v2 + 24LL))(v2) )
    *((_BYTE *)&stru_2AA7608.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2AA7608._vptr$Descriptor + 3))(&stru_2AA7608) )
    *((_BYTE *)&stru_2AA7608.security + 4) &= 0xF3u;
  stru_2AA7608._vptr$Descriptor = (int (**)(void))&off_2992C28;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::UDim2>::~TypedPropertyDescriptor,
    &stru_2AA7608,
    &dso_handle);
  v8.isDeprecated = 0;
  v8.preferred = 0;
  v8.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::UITableLayout::setFillEmptySpaceRows;
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&v8.isDeprecated;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::UITableLayout::setFillEmptySpaceRows;
  RBX::Reflection::PropDescriptor<RBX::UITableLayout,bool>::PropDescriptor<bool (RBX::UITableLayout::*)(void)const,void (RBX::UITableLayout::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::UITableLayout,bool> *)&stru_2AA7660,
    "FillEmptySpaceRows",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::UITableLayout::getFillEmptySpaceRows,
    0,
    RBX::Security::Permissions::None,
    attributesa,
    0,
    *(__int64 *)&v8.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2AA7660,
    &dso_handle);
  v8.isDeprecated = 0;
  v8.preferred = 0;
  v8.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::UITableLayout::setFillEmptySpaceColumns;
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&v8.isDeprecated;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::UITableLayout::setFillEmptySpaceColumns;
  RBX::Reflection::PropDescriptor<RBX::UITableLayout,bool>::PropDescriptor<bool (RBX::UITableLayout::*)(void)const,void (RBX::UITableLayout::*)(bool)>(
    (RBX::Reflection::PropDescriptor<RBX::UITableLayout,bool> *)&stru_2AA76B8,
    "FillEmptySpaceColumns",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::UITableLayout::getFillEmptySpaceColumns,
    0,
    RBX::Security::Permissions::None,
    attributesb,
    0,
    *(__int64 *)&v8.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2AA76B8,
    &dso_handle);
  v8.isDeprecated = 0;
  v8.preferred = 0;
  v8.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::UITableLayout::setMajorAxis;
  *(_QWORD *)&attributesc.flags = *(_QWORD *)&v8.isDeprecated;
  attributesc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::UITableLayout::setMajorAxis;
  RBX::Reflection::EnumPropDescriptor<RBX::UITableLayout,RBX::UITableLayout::TableMajorAxis>::EnumPropDescriptor<RBX::UITableLayout::TableMajorAxis (RBX::UITableLayout::*)(void)const,void (RBX::UITableLayout::*)(RBX::UITableLayout::TableMajorAxis)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::UITableLayout,RBX::UITableLayout::TableMajorAxis> *)&stru_2AA7710,
    "MajorAxis",
    "Behavior",
    RBX::UITableLayout::getMajorAxis,
    0,
    RBX::Security::Permissions::None,
    attributesc,
    0,
    *(__int64 *)&v8.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::UITableLayout,RBX::UITableLayout::TableMajorAxis>::~EnumPropDescriptor,
    &stru_2AA7710,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::UITableLayout>)(&autoClassRegistrar_0);
  dword_2AA7AD4 = 0;
  RBX::Reflection::EnumDesc<RBX::UITableLayout::TableMajorAxis>::singleton();
  dword_2AA7AD8 = 0;
  RBX::Reflection::EnumDesc<RBX::UITableLayout::TableMajorAxis>::singleton();
}


