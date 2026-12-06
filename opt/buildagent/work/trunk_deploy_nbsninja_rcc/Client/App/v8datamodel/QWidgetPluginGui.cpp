// Address: 0x1a4cdb0 | Name: _ZN3RBX16QWidgetPluginGuiC2Ev
void __fastcall RBX::QWidgetPluginGui::QWidgetPluginGui(RBX::QWidgetPluginGui *this)
{
  RBX::PluginGui::PluginGui(this);
  *(_QWORD *)this = &off_2932A78;
  *((_QWORD *)this + 16) = &off_2932CB0;
  *((_QWORD *)this + 57) = &off_2932D00;
  *((_QWORD *)this + 59) = &off_2932D28;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = off_2932738;
  *((_QWORD *)this + 16) = &off_2932970;
  *((_QWORD *)this + 57) = &off_29329C0;
  *((_QWORD *)this + 59) = &off_29329E8;
  *(_OWORD *)((char *)this + 952) = 0;
}


// Address: 0x1a4ce60 | Name: _ZN3RBX16QWidgetPluginGui19setPluginGuiOptionsEN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEE
void __fastcall RBX::QWidgetPluginGui::setPluginGuiOptions(
        RBX::QWidgetPluginGui *this,
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > pluginGuiOptions)
{
  __int64 v3; // rcx
  size_t bucket_count; // rax
  volatile signed __int32 *v5; // rbx
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v6; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v7; // rbx
  const RBX::Reflection::Type *v8; // r15
  char v9; // si
  const RBX::Reflection::Type *v10; // r15
  char v11; // [rsp+8h] [rbp-30h] BYREF
  char v12[15]; // [rsp+9h] [rbp-2Fh] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  v3 = *(_QWORD *)&pluginGuiOptions.px->table_.current_;
  bucket_count = pluginGuiOptions.px->table_.bucket_count_;
  if ( bucket_count )
    _InterlockedAdd((volatile signed __int32 *)(bucket_count + 8), 1u);
  *((_QWORD *)this + 119) = v3;
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 120);
  *((_QWORD *)this + 120) = bucket_count;
  if ( v5 )
  {
    if ( !_InterlockedSub(v5 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v5 + 16LL))(
        v5,
        pluginGuiOptions.px,
        pluginGuiOptions.pn.pi_);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  v6 = (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)*((_QWORD *)this + 119);
  ptr = 0;
  v11 = 28;
  strcpy(v12, "InitialEnabled");
  v7.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
               v6,
               0x7D1CA27C02CA4F88uLL,
               (const std::string *)&v11,
               (const std::equal_to<std::string > *)&v6->funcs_[(unsigned __int8)v6->current_]).node_;
  if ( (v11 & 1) != 0 )
    operator delete(ptr);
  if ( v7.node_
    && (v8 = (const RBX::Reflection::Type *)*((_QWORD *)&v7.node_->value_base_.data_.data_.align_ + 3),
        RBX::Reflection::Type::getSingleton<bool>() == v8) )
  {
    v10 = (const RBX::Reflection::Type *)*((_QWORD *)&v7.node_->value_base_.data_.data_.align_ + 3);
    if ( RBX::Reflection::Type::getSingleton<bool>() != v10 )
      RBX::throw_runtime_error("Variant cast failed");
    v9 = v7.node_->value_base_.data_.data_.buf[40];
  }
  else
  {
    v9 = 0;
  }
  RBX::GuiLayerCollector::setEnabled(this, v9);
}


// Address: 0x1a4d1a0 | Name: _Z22Class_getDescriptorPtrPN3RBX16QWidgetPluginGuiE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::QWidgetPluginGui *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A6F530;
  if ( !qword_2A6F530 )
  {
    if ( !(_BYTE)byte_2A6F878 )
    {
      if ( __cxa_guard_acquire(&byte_2A6F878) )
      {
        DescriptorPtr = Class_getDescriptorPtr(0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 1;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A6F538,
          DescriptorPtr,
          (const char *)&stru_3EF239.onDemandPtr.px + 5,
          0,
          attributes,
          RBX::Security::Permissions::Plugin,
          0);
        stru_2A6F870._vptr$ICreator = (int (**)(void))&off_2932A48;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A6F540, &stru_2A6F870);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::QWidgetPluginGui,true>::~ClassRegistrar,
          &unk_2A6F538,
          &dso_handle);
        __cxa_guard_release(&byte_2A6F878);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A6F538;
    qword_2A6F530 = (RBX::Reflection::ClassDescriptor *)&unk_2A6F538;
  }
  return result;
}


// Address: 0x1a4d300 | Name: _Z16Class_getNamePtrPN3RBX16QWidgetPluginGuiE
const RBX::Name *__fastcall Class_getNamePtr(RBX::QWidgetPluginGui *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A6F880;
  if ( !qword_2A6F880 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A6F880 = result;
  }
  return result;
}


// Address: 0x1a4d7b0 | Name: _GLOBAL__sub_I_QWidgetPluginGui.cpp
void __cdecl GLOBAL__sub_I_QWidgetPluginGui_cpp()
{
  qword_2A6F518 = (__int64)boost::system::generic_category();
  qword_2A6F520 = (__int64)boost::system::generic_category();
  qword_2A6F528 = (__int64)boost::system::system_category();
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


