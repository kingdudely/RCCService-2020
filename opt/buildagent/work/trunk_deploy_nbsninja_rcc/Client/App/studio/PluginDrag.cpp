// Address: 0x1a22760 | Name: _ZN3RBX14PluginDragImplC2ENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES7_S7_NS_9ContentIdES8_N3G3D7Vector2E
__int64 __fastcall RBX::PluginDragImpl::PluginDragImpl(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __m128 a7)
{
  __int64 result; // rax

  std::string::basic_string(a1, a2);
  std::string::basic_string(a1 + 24, a3);
  std::string::basic_string(a1 + 48, a4);
  std::string::basic_string(a1 + 72, a5);
  result = std::string::basic_string(a1 + 96, a6);
  _mm_storel_ps((double *)(a1 + 120), a7);
  return result;
}


// Address: 0x1a22850 | Name: _ZN3RBX10PluginDragC2ENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES7_S7_NS_9ContentIdES8_N3G3D7Vector2E
std::shared_ptr<const RBX::PluginDragImpl>::element_type *__fastcall RBX::PluginDrag::PluginDrag(
        std::string *a1,
        std::string *a2,
        std::string *a3,
        RBX::ContentId *a4,
        RBX::ContentId *a5,
        G3D::Vector2 *a6,
        __m128 a7)
{
  __int64 v8; // [rsp+10h] [rbp-8h] BYREF

  _mm_storel_ps((double *)&v8, a7);
  return std::shared_ptr<RBX::PluginDragImpl const>::make_shared<std::string &,std::string &,std::string &,RBX::ContentId &,RBX::ContentId &,G3D::Vector2 &>(
           a1,
           a2,
           a3,
           a4,
           a5,
           a6).__ptr_;
}


// Address: 0x1a22870 | Name: _ZN3RBX10PluginDragC2EN5boost10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SD_EEEEEEEE
void __fastcall RBX::PluginDrag::PluginDrag(
        RBX::PluginDrag *this,
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > data)
{
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v2; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v3; // rbx
  const RBX::Reflection::Type *v4; // rbp
  const RBX::Reflection::Type *v5; // rbp
  const RBX::Reflection::Type *v6; // rbp
  int v7; // edx
  void *v8; // rcx
  size_t v9; // r8
  const void *v10; // r9
  __int64 v11; // rax
  int v12; // ebx
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v13; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v14; // rbx
  const RBX::Reflection::Type *v15; // rbp
  const RBX::Reflection::Type *v16; // rbp
  const RBX::Reflection::Type *v17; // rbp
  int v18; // edx
  void *v19; // rcx
  size_t v20; // r8
  const void *v21; // r9
  __int64 v22; // rax
  int v23; // ebx
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v24; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v25; // rbx
  const RBX::Reflection::Type *v26; // rbp
  const RBX::Reflection::Type *v27; // rbp
  const RBX::Reflection::Type *v28; // rbp
  int v29; // edx
  void *v30; // rcx
  size_t v31; // r8
  const void *v32; // r9
  __int64 v33; // rax
  int v34; // ebx
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v35; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v36; // rbx
  const RBX::Reflection::Type *v37; // rbp
  const RBX::Reflection::Type *v38; // rbp
  const RBX::Reflection::Type *v39; // rbp
  __int64 v40; // rax
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v41; // rbx
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v42; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v43; // rbx
  const RBX::Reflection::Type *v44; // rbp
  const RBX::Reflection::Type *v45; // rbp
  const RBX::Reflection::Type *v46; // rbp
  __int64 v47; // rax
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v48; // rbx
  int v49; // edx
  void *v50; // rcx
  size_t v51; // r8
  const void *v52; // r9
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v53; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v54; // rbx
  const RBX::Reflection::Type *v55; // rbp
  const RBX::Reflection::Type *v56; // rbp
  const RBX::Reflection::Type *v57; // rbp
  __int64 v58; // rax
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v59; // rbx
  int v60; // eax
  char *v61; // r12
  RBX::PluginDrag *v62; // rax
  volatile signed __int64 *cntrl; // r15
  RBX *exception; // rbx
  RBX *v65; // rbx
  RBX *v66; // rbx
  RBX *v67; // rbx
  RBX *v68; // rbx
  RBX *v69; // rbx
  _BYTE v70[24]; // [rsp+0h] [rbp-D8h] BYREF
  __int64 v71; // [rsp+18h] [rbp-C0h]
  __int128 v72; // [rsp+20h] [rbp-B8h] BYREF
  void *v73[2]; // [rsp+30h] [rbp-A8h] BYREF
  void *v74[2]; // [rsp+40h] [rbp-98h]
  _OWORD v75[3]; // [rsp+50h] [rbp-88h] BYREF
  __int128 v76; // [rsp+80h] [rbp-58h] BYREF
  void *v77[2]; // [rsp+90h] [rbp-48h]
  RBX::PluginDrag *v78; // [rsp+A0h] [rbp-38h]

  v78 = this;
  *this = 0;
  *(_OWORD *)v77 = 0;
  v76 = 0;
  memset(v75, 0, sizeof(v75));
  *(_OWORD *)v74 = 0;
  *(_OWORD *)v73 = 0;
  v72 = 0;
  v2 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&data.px->table_.current_;
  *(_OWORD *)&v70[8] = 0;
  v70[0] = 12;
  strcpy(&v70[1], "Sender");
  v71 = 2147483649LL;
  v3.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
               v2,
               0xAA994EB30FAE39DFLL,
               (const std::string *)v70,
               (const std::equal_to<std::string > *)&v2->funcs_[(unsigned __int8)v2->current_]).node_;
  if ( (v70[0] & 1) != 0 )
    operator delete(*(void **)&v70[16]);
  if ( !v3.node_
    || (v4 = (const RBX::Reflection::Type *)*((_QWORD *)&v3.node_->value_base_.data_.data_.align_ + 3),
        v4 == RBX::Reflection::Type::getSingleton<void>()) )
  {
    std::string::assign(&v72, &uri_string);
  }
  else
  {
    v5 = (const RBX::Reflection::Type *)*((_QWORD *)&v3.node_->value_base_.data_.data_.align_ + 3);
    if ( RBX::Reflection::Type::getSingleton<std::string>() != v5 )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Could not initialize drag. Reserved key 'Sender' expected to be a string.");
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v6 = (const RBX::Reflection::Type *)*((_QWORD *)&v3.node_->value_base_.data_.data_.align_ + 3);
    if ( RBX::Reflection::Type::getSingleton<std::string>() != v6 )
      RBX::throw_runtime_error("Variant cast failed");
    v11 = *((_QWORD *)&v3.node_->value_base_.data_.data_.align_ + 4);
    v12 = LODWORD(v3.node_) + 56;
    if ( !v11 )
      v12 = 0;
    std::string::operator=((soap *)&v72, v12, v7, v8, v9, v10);
  }
  v13 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&data.px->table_.current_;
  v70[9] = 0;
  *(_WORD *)&v70[10] = 0;
  *(_DWORD *)&v70[12] = 0;
  *(_QWORD *)&v70[16] = 0;
  v70[0] = 16;
  strcpy(&v70[1], "MimeTyp");
  v14.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                v13,
                0x5A2F0E75100DA422LL * v71,
                (const std::string *)v70,
                (const std::equal_to<std::string > *)&v13->funcs_[(unsigned __int8)v13->current_]).node_;
  if ( (v70[0] & 1) != 0 )
    operator delete(*(void **)&v70[16]);
  if ( !v14.node_
    || (v15 = (const RBX::Reflection::Type *)*((_QWORD *)&v14.node_->value_base_.data_.data_.align_ + 3),
        v15 == RBX::Reflection::Type::getSingleton<void>()) )
  {
    std::string::assign(&v73[1], &uri_string);
  }
  else
  {
    v16 = (const RBX::Reflection::Type *)*((_QWORD *)&v14.node_->value_base_.data_.data_.align_ + 3);
    if ( RBX::Reflection::Type::getSingleton<std::string>() != v16 )
    {
      v65 = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(v65, "Could not initialize drag. Reserved key 'MimeType' expected to be a string.");
      __cxa_throw(
        v65,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v17 = (const RBX::Reflection::Type *)*((_QWORD *)&v14.node_->value_base_.data_.data_.align_ + 3);
    if ( RBX::Reflection::Type::getSingleton<std::string>() != v17 )
      RBX::throw_runtime_error("Variant cast failed");
    v22 = *((_QWORD *)&v14.node_->value_base_.data_.data_.align_ + 4);
    v23 = LODWORD(v14.node_) + 56;
    if ( !v22 )
      v23 = 0;
    std::string::operator=((soap *)&v73[1], v23, v18, v19, v20, v21);
  }
  v24 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&data.px->table_.current_;
  memset(v70, 0, sizeof(v70));
  v70[0] = 8;
  strcpy(&v70[1], "Data");
  v25.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                v24,
                0xC607834C8744D3BCLL * v71,
                (const std::string *)v70,
                (const std::equal_to<std::string > *)&v24->funcs_[(unsigned __int8)v24->current_]).node_;
  if ( (v70[0] & 1) != 0 )
    operator delete(*(void **)&v70[16]);
  if ( !v25.node_
    || (v26 = (const RBX::Reflection::Type *)*((_QWORD *)&v25.node_->value_base_.data_.data_.align_ + 3),
        v26 == RBX::Reflection::Type::getSingleton<void>()) )
  {
    std::string::assign(v75, &uri_string);
  }
  else
  {
    v27 = (const RBX::Reflection::Type *)*((_QWORD *)&v25.node_->value_base_.data_.data_.align_ + 3);
    if ( RBX::Reflection::Type::getSingleton<std::string>() != v27 )
    {
      v66 = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(v66, "Could not initialize drag. Reserved key 'Data' expected to be a string.");
      __cxa_throw(
        v66,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v28 = (const RBX::Reflection::Type *)*((_QWORD *)&v25.node_->value_base_.data_.data_.align_ + 3);
    if ( RBX::Reflection::Type::getSingleton<std::string>() != v28 )
      RBX::throw_runtime_error("Variant cast failed");
    v33 = *((_QWORD *)&v25.node_->value_base_.data_.data_.align_ + 4);
    v34 = LODWORD(v25.node_) + 56;
    if ( !v33 )
      v34 = 0;
    std::string::operator=((soap *)v75, v34, v29, v30, v31, v32);
  }
  v35 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&data.px->table_.current_;
  strcpy(&v70[9], "n");
  v70[11] = 0;
  *(_DWORD *)&v70[12] = 0;
  *(_QWORD *)&v70[16] = 0;
  v70[0] = 18;
  strcpy(&v70[1], "MouseIc");
  v36.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                v35,
                0xE6AD9429CC2D900LL * v71,
                (const std::string *)v70,
                (const std::equal_to<std::string > *)&v35->funcs_[(unsigned __int8)v35->current_]).node_;
  if ( (v70[0] & 1) != 0 )
    operator delete(*(void **)&v70[16]);
  if ( !v36.node_
    || (v37 = (const RBX::Reflection::Type *)*((_QWORD *)&v36.node_->value_base_.data_.data_.align_ + 3),
        v37 == RBX::Reflection::Type::getSingleton<void>()) )
  {
    RBX::ContentId::ContentId((RBX::ContentId *)v70, (const char *)&uri_string);
    if ( (BYTE8(v75[1]) & 1) != 0 )
    {
      **((_BYTE **)&v75[2] + 1) = 0;
      *(_QWORD *)&v75[2] = 0;
    }
    else
    {
      WORD4(v75[1]) = 0;
    }
  }
  else
  {
    v38 = (const RBX::Reflection::Type *)*((_QWORD *)&v36.node_->value_base_.data_.data_.align_ + 3);
    if ( RBX::Reflection::Type::getSingleton<std::string>() != v38 )
    {
      v67 = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(v67, "Could not initialize drag. Reserved key 'MouseIcon' expected to be a string.");
      __cxa_throw(
        v67,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v39 = (const RBX::Reflection::Type *)*((_QWORD *)&v36.node_->value_base_.data_.data_.align_ + 3);
    if ( RBX::Reflection::Type::getSingleton<std::string>() != v39 )
      RBX::throw_runtime_error("Variant cast failed");
    v40 = *((_QWORD *)&v36.node_->value_base_.data_.data_.align_ + 4);
    v41 = &v36.node_->value_base_.data_.data_.align_ + 5;
    if ( !v40 )
      v41 = 0;
    std::string::basic_string(v70, v41);
    RBX::ContentId::CorrectBackslash((std::string *)v70);
    if ( (BYTE8(v75[1]) & 1) != 0 )
    {
      **((_BYTE **)&v75[2] + 1) = 0;
      *(_QWORD *)&v75[2] = 0;
    }
    else
    {
      WORD4(v75[1]) = 0;
    }
  }
  std::string::reserve((char *)&v75[1] + 8, 0);
  *((_QWORD *)&v75[2] + 1) = *(_QWORD *)&v70[16];
  *(_OWORD *)((char *)&v75[1] + 8) = *(_OWORD *)v70;
  v42 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&data.px->table_.current_;
  v70[9] = 0;
  *(_WORD *)&v70[10] = 0;
  *(_DWORD *)&v70[12] = 0;
  *(_QWORD *)&v70[16] = 0;
  v70[0] = 16;
  strcpy(&v70[1], "DragIco");
  v43.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                v42,
                0xC68E3B7ED17DA3D8LL * v71,
                (const std::string *)v70,
                (const std::equal_to<std::string > *)&v42->funcs_[(unsigned __int8)v42->current_]).node_;
  if ( (v70[0] & 1) != 0 )
    operator delete(*(void **)&v70[16]);
  if ( !v43.node_
    || (v44 = (const RBX::Reflection::Type *)*((_QWORD *)&v43.node_->value_base_.data_.data_.align_ + 3),
        v44 == RBX::Reflection::Type::getSingleton<void>()) )
  {
    RBX::ContentId::ContentId((RBX::ContentId *)v70, (const char *)&uri_string);
    if ( (v76 & 1) != 0 )
    {
      *(_BYTE *)v77[0] = 0;
      *((_QWORD *)&v76 + 1) = 0;
    }
    else
    {
      LOWORD(v76) = 0;
    }
    std::string::reserve(&v76, 0);
    v77[0] = *(void **)&v70[16];
    v76 = *(_OWORD *)v70;
  }
  else
  {
    v45 = (const RBX::Reflection::Type *)*((_QWORD *)&v43.node_->value_base_.data_.data_.align_ + 3);
    if ( RBX::Reflection::Type::getSingleton<std::string>() != v45 )
    {
      v68 = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(v68, "Could not initialize drag. Reserved key 'DragIcon' expected to be a string.");
      __cxa_throw(
        v68,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v46 = (const RBX::Reflection::Type *)*((_QWORD *)&v43.node_->value_base_.data_.data_.align_ + 3);
    if ( RBX::Reflection::Type::getSingleton<std::string>() != v46 )
      RBX::throw_runtime_error("Variant cast failed");
    v47 = *((_QWORD *)&v43.node_->value_base_.data_.data_.align_ + 4);
    v48 = &v43.node_->value_base_.data_.data_.align_ + 5;
    if ( !v47 )
      v48 = 0;
    std::string::basic_string(v70, v48);
    RBX::ContentId::CorrectBackslash((std::string *)v70);
    std::string::operator=((soap *)&v76, (int)v70, v49, v50, v51, v52);
    if ( (v70[0] & 1) != 0 )
      operator delete(*(void **)&v70[16]);
  }
  v53 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&data.px->table_.current_;
  *(_QWORD *)&v70[8] = 0;
  *(_QWORD *)&v70[16] = 0;
  v70[0] = 14;
  strcpy(&v70[1], "HotSpot");
  v54.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                v53,
                0x2CA636081C125D59LL * v71,
                (const std::string *)v70,
                (const std::equal_to<std::string > *)&v53->funcs_[(unsigned __int8)v53->current_]).node_;
  if ( (v70[0] & 1) != 0 )
    operator delete(*(void **)&v70[16]);
  if ( !v54.node_
    || (v55 = (const RBX::Reflection::Type *)*((_QWORD *)&v54.node_->value_base_.data_.data_.align_ + 3),
        v55 == RBX::Reflection::Type::getSingleton<void>()) )
  {
    LODWORD(v77[1]) = 0;
    v60 = 0;
  }
  else
  {
    v56 = (const RBX::Reflection::Type *)*((_QWORD *)&v54.node_->value_base_.data_.data_.align_ + 3);
    if ( RBX::Reflection::Type::getSingleton<G3D::Vector2>() != v56 )
    {
      v69 = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(v69, "Could not initialize drag. Reserved key 'HotSpot' expected to be a Vector2.");
      __cxa_throw(
        v69,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v57 = (const RBX::Reflection::Type *)*((_QWORD *)&v54.node_->value_base_.data_.data_.align_ + 3);
    if ( RBX::Reflection::Type::getSingleton<G3D::Vector2>() != v57 )
      RBX::throw_runtime_error("Variant cast failed");
    v58 = *((_QWORD *)&v54.node_->value_base_.data_.data_.align_ + 4);
    v59 = &v54.node_->value_base_.data_.data_.align_ + 5;
    if ( !v58 )
      v59 = 0;
    LODWORD(v77[1]) = *(_DWORD *)v59->gap0;
    v60 = *(_DWORD *)&v59->gap0[4];
  }
  HIDWORD(v77[1]) = v60;
  v61 = (char *)operator new(0x98u);
  *(_OWORD *)(v61 + 8) = 0;
  *(_QWORD *)v61 = off_292E508;
  RBX::PluginDragImpl::PluginDragImpl((RBX::PluginDragImpl *)(v61 + 24), (const RBX::PluginDragImpl *)&v72);
  v62 = v78;
  v78->impl.__ptr_ = (std::shared_ptr<const RBX::PluginDragImpl>::element_type *)(v61 + 24);
  cntrl = (volatile signed __int64 *)v62->impl.__cntrl_;
  v62->impl.__cntrl_ = (std::__shared_weak_count *)v61;
  if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
    if ( (v76 & 1) == 0 )
    {
LABEL_72:
      if ( (BYTE8(v75[1]) & 1) == 0 )
        goto LABEL_73;
      goto LABEL_80;
    }
  }
  else if ( (v76 & 1) == 0 )
  {
    goto LABEL_72;
  }
  operator delete(v77[0]);
  if ( (BYTE8(v75[1]) & 1) == 0 )
  {
LABEL_73:
    if ( (v75[0] & 1) == 0 )
      goto LABEL_74;
    goto LABEL_81;
  }
LABEL_80:
  operator delete(*((void **)&v75[2] + 1));
  if ( (v75[0] & 1) == 0 )
  {
LABEL_74:
    if ( ((__int64)v73[1] & 1) == 0 )
      goto LABEL_75;
    goto LABEL_82;
  }
LABEL_81:
  operator delete(*(void **)&v75[1]);
  if ( ((__int64)v73[1] & 1) == 0 )
  {
LABEL_75:
    if ( (v72 & 1) == 0 )
      return;
    goto LABEL_76;
  }
LABEL_82:
  operator delete(v74[1]);
  if ( (v72 & 1) != 0 )
LABEL_76:
    operator delete(v73[0]);
}


// Address: 0x1a23820 | Name: _ZNK3RBX10PluginDragneERKS0_
bool __fastcall RBX::PluginDrag::operator!=(const RBX::PluginDrag *this, const RBX::PluginDrag *pd)
{
  return !RBX::PluginDragImpl::operator==(this->impl.__ptr_, pd->impl.__ptr_);
}


// Address: 0x1a23830 | Name: _ZNK3RBX10PluginDrag9getSenderEv
RBX::PluginDrag *__fastcall RBX::PluginDrag::getSender(RBX::PluginDrag *this, _QWORD *a2)
{
  std::string::basic_string(this, *a2);
  return this;
}


// Address: 0x1a23850 | Name: _ZNK3RBX10PluginDrag11getMimeTypeEv
RBX::PluginDrag *__fastcall RBX::PluginDrag::getMimeType(RBX::PluginDrag *this, _QWORD *a2)
{
  std::string::basic_string(this, *a2 + 24LL);
  return this;
}


// Address: 0x1a23870 | Name: _ZNK3RBX10PluginDrag7getDataEv
RBX::PluginDrag *__fastcall RBX::PluginDrag::getData(RBX::PluginDrag *this, _QWORD *a2)
{
  std::string::basic_string(this, *a2 + 48LL);
  return this;
}


// Address: 0x1a23890 | Name: _ZNK3RBX10PluginDrag12getMouseIconEv
RBX::PluginDrag *__fastcall RBX::PluginDrag::getMouseIcon(RBX::PluginDrag *this, _QWORD *a2)
{
  std::string::basic_string(this, *a2 + 72LL);
  return this;
}


// Address: 0x1a238b0 | Name: _ZNK3RBX10PluginDrag11getDragIconEv
RBX::PluginDrag *__fastcall RBX::PluginDrag::getDragIcon(RBX::PluginDrag *this, _QWORD *a2)
{
  std::string::basic_string(this, *a2 + 96LL);
  return this;
}


// Address: 0x1a238e0 | Name: _ZNK3RBX10PluginDrag13getValueTableEv
_OWORD *__fastcall RBX::PluginDrag::getValueTable(_OWORD *a1, const RBX::PluginDrag *this)
{
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v2; // rbx
  RBX::Reflection::Variant *v3; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::emplace_return v4; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v5; // rbx
  RBX::Reflection::Variant *v6; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::emplace_return v7; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v8; // rbx
  RBX::Reflection::Variant *v9; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::emplace_return v10; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v11; // rbx
  RBX::Reflection::Variant *v12; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::emplace_return v13; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v14; // rbx
  RBX::Reflection::Variant *v15; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::emplace_return v16; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v17; // r12
  __int64 v18; // rbx
  RBX::Reflection::Variant *v19; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::emplace_return v20; // rax
  __m128i v22; // [rsp+0h] [rbp-D8h] BYREF
  void *ptr; // [rsp+10h] [rbp-C8h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v24[2]; // [rsp+20h] [rbp-B8h]
  __int128 args; // [rsp+38h] [rbp-A0h] BYREF
  __m128i v26; // [rsp+48h] [rbp-90h] BYREF
  void *v27; // [rsp+58h] [rbp-80h]
  unsigned __int64 v28; // [rsp+A8h] [rbp-30h]

  v28 = __readfsqword(0x28u);
  boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>();
  v2 = v24[0];
  std::string::basic_string(&v22, this->impl.__ptr_);
  args = (unsigned __int64)RBX::Reflection::Type::getSingleton<std::string>();
  v26 = _mm_load_si128(&v22);
  v27 = ptr;
  v22 = 0;
  ptr = 0;
  if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
  {
    *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
    __cxa_guard_release(&byte_29F1F00);
  }
  *((_QWORD *)&args + 1) = &xmmword_29F1EE8;
  v4 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<char const(&)[7],RBX::Reflection::Variant>(
         v2,
         (boost::unordered::detail::no_key)&stru_45E74E,
         (const char (*)[7])&args,
         v3);
  if ( *((_QWORD *)&args + 1) )
    (*(void (__fastcall **)(__m128i *, const boost::unordered::detail::no_key *, _QWORD))(*((_QWORD *)&args + 1) + 16LL))(
      &v26,
      &stru_45E74E,
      *(_QWORD *)&v4.second);
  if ( (v22.m128i_i8[0] & 1) != 0 )
    operator delete(ptr);
  v5 = v24[0];
  std::string::basic_string(&v22, (char *)this->impl.__ptr_ + 24);
  args = (unsigned __int64)RBX::Reflection::Type::getSingleton<std::string>();
  v26 = _mm_load_si128(&v22);
  v27 = ptr;
  v22 = 0;
  ptr = 0;
  if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
  {
    *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
    __cxa_guard_release(&byte_29F1F00);
  }
  *((_QWORD *)&args + 1) = &xmmword_29F1EE8;
  v7 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<char const(&)[9],RBX::Reflection::Variant>(
         v5,
         (boost::unordered::detail::no_key)&stru_4686FD,
         (const char (*)[9])&args,
         v6);
  if ( *((_QWORD *)&args + 1) )
    (*(void (__fastcall **)(__m128i *, const boost::unordered::detail::no_key *, _QWORD))(*((_QWORD *)&args + 1) + 16LL))(
      &v26,
      &stru_4686FD,
      *(_QWORD *)&v7.second);
  if ( (v22.m128i_i8[0] & 1) != 0 )
    operator delete(ptr);
  v8 = v24[0];
  std::string::basic_string(&v22, (char *)this->impl.__ptr_ + 48);
  args = (unsigned __int64)RBX::Reflection::Type::getSingleton<std::string>();
  v26 = _mm_load_si128(&v22);
  v27 = ptr;
  v22 = 0;
  ptr = 0;
  if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
  {
    *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
    __cxa_guard_release(&byte_29F1F00);
  }
  *((_QWORD *)&args + 1) = &xmmword_29F1EE8;
  v10 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<char const(&)[5],RBX::Reflection::Variant>(
          v8,
          (boost::unordered::detail::no_key)&stru_458781,
          (const char (*)[5])&args,
          v9);
  if ( *((_QWORD *)&args + 1) )
    (*(void (__fastcall **)(__m128i *, const boost::unordered::detail::no_key *, _QWORD))(*((_QWORD *)&args + 1) + 16LL))(
      &v26,
      &stru_458781,
      *(_QWORD *)&v10.second);
  if ( (v22.m128i_i8[0] & 1) != 0 )
    operator delete(ptr);
  v11 = v24[0];
  std::string::basic_string(&v22, (char *)this->impl.__ptr_ + 72);
  args = (unsigned __int64)RBX::Reflection::Type::getSingleton<RBX::ContentId>();
  v26 = _mm_load_si128(&v22);
  v27 = ptr;
  v22 = 0;
  ptr = 0;
  if ( !(_BYTE)byte_29FE0F8 && __cxa_guard_acquire(&byte_29FE0F8) )
  {
    xmmword_29FE0E0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ContentId>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ContentId>::moveConstruct_func);
    qword_29FE0F0 = (__int64)rbx::implementation::typed_holder<RBX::ContentId>::destruct_func;
    __cxa_guard_release(&byte_29FE0F8);
  }
  *((_QWORD *)&args + 1) = &xmmword_29FE0E0;
  v13 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<char const(&)[10],RBX::Reflection::Variant>(
          v11,
          (boost::unordered::detail::no_key)&stru_40C849,
          (const char (*)[10])&args,
          v12);
  if ( *((_QWORD *)&args + 1) )
    (*(void (__fastcall **)(__m128i *, const boost::unordered::detail::no_key *, _QWORD))(*((_QWORD *)&args + 1) + 16LL))(
      &v26,
      &stru_40C849,
      *(_QWORD *)&v13.second);
  if ( (v22.m128i_i8[0] & 1) != 0 )
    operator delete(ptr);
  v14 = v24[0];
  std::string::basic_string(&v22, (char *)this->impl.__ptr_ + 96);
  args = (unsigned __int64)RBX::Reflection::Type::getSingleton<RBX::ContentId>();
  v26 = _mm_load_si128(&v22);
  v27 = ptr;
  v22 = 0;
  ptr = 0;
  if ( !(_BYTE)byte_29FE0F8 && __cxa_guard_acquire(&byte_29FE0F8) )
  {
    xmmword_29FE0E0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ContentId>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ContentId>::moveConstruct_func);
    qword_29FE0F0 = (__int64)rbx::implementation::typed_holder<RBX::ContentId>::destruct_func;
    __cxa_guard_release(&byte_29FE0F8);
  }
  *((_QWORD *)&args + 1) = &xmmword_29FE0E0;
  v16 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<char const(&)[9],RBX::Reflection::Variant>(
          v14,
          (boost::unordered::detail::no_key)&stru_44AD0B,
          (const char (*)[9])&args,
          v15);
  if ( *((_QWORD *)&args + 1) )
    (*(void (__fastcall **)(__m128i *, const boost::unordered::detail::no_key *, _QWORD))(*((_QWORD *)&args + 1) + 16LL))(
      &v26,
      &stru_44AD0B,
      *(_QWORD *)&v16.second);
  if ( (v22.m128i_i8[0] & 1) != 0 )
    operator delete(ptr);
  v17 = v24[0];
  v18 = *((_QWORD *)this->impl.__ptr_ + 15);
  args = (unsigned __int64)RBX::Reflection::Type::getSingleton<G3D::Vector2>();
  v26.m128i_i64[0] = v18;
  if ( !(_BYTE)byte_29FE288 && __cxa_guard_acquire(&byte_29FE288) )
  {
    *(__m128i *)&xmmword_29FE270 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector2>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector2>::moveConstruct_func);
    qword_29FE280 = (__int64)rbx::implementation::typed_holder<G3D::Vector2>::destruct_func;
    __cxa_guard_release(&byte_29FE288);
  }
  *((_QWORD *)&args + 1) = &xmmword_29FE270;
  v20 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<char const(&)[8],RBX::Reflection::Variant>(
          v17,
          (boost::unordered::detail::no_key)&stru_48BB9E,
          (const char (*)[8])&args,
          v19);
  if ( *((_QWORD *)&args + 1) )
    (*(void (__fastcall **)(__m128i *, const boost::unordered::detail::no_key *, _QWORD))(*((_QWORD *)&args + 1) + 16LL))(
      &v26,
      &stru_48BB9E,
      *(_QWORD *)&v20.second);
  *a1 = *(_OWORD *)v24;
  return a1;
}


// Address: 0x1a24020 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_10PluginDragEE11getDataSizeEPKNS0_13DescribedBaseE
int __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::PluginDrag>::getDataSize(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::PluginDrag> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  return 16;
}


// Address: 0x1a24030 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_10PluginDragEE9readValueEPNS0_13DescribedBaseEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::PluginDrag>::readValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::PluginDrag> *this,
        RBX::Reflection::DescribedBase *instance,
        const XmlElement *element,
        RBX::IReferenceBinder *binder)
{
  std::__shared_weak_count *v4; // rbx
  __int128 v5; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]
  _BYTE v7[8]; // [rsp+18h] [rbp-20h] BYREF
  std::__shared_weak_count *v8; // [rsp+20h] [rbp-18h]

  v5 = 0;
  ptr = 0;
  XmlNameValuePair::getValue(&element->XmlNameValuePair, (std::string *)&v5);
  RBX::fromstr((const std::string *)&v5);
  (*(void (__fastcall **)(_QWORD, RBX::Reflection::DescribedBase *, _BYTE *))(**((_QWORD **)this + 10) + 40LL))(
    *((_QWORD *)this + 10),
    instance,
    v7);
  v4 = v8;
  if ( v8 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v8 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v4 + 16LL))(v4);
    std::__shared_weak_count::__release_weak(v4);
    if ( (v5 & 1) == 0 )
      return;
  }
  else if ( (v5 & 1) == 0 )
  {
    return;
  }
  operator delete(ptr);
}


// Address: 0x1a24130 | Name: _ZN3RBXL7fromstrERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE_2
std::string *__fastcall RBX::fromstr(std::string *a1, const std::string *str)
{
  std::istream *v2; // rax
  std::istream *v3; // rax
  std::istream *v4; // rax
  std::istream *v5; // rax
  std::istream *v6; // rax
  __int64 v7; // rax
  unsigned int v9; // [rsp+8h] [rbp-270h] BYREF
  unsigned int v10; // [rsp+Ch] [rbp-26Ch] BYREF
  G3D::Vector2 __args; // [rsp+10h] [rbp-268h] BYREF
  void *v12; // [rsp+20h] [rbp-258h]
  _BYTE v13[16]; // [rsp+28h] [rbp-250h] BYREF
  void *v14; // [rsp+38h] [rbp-240h]
  __int128 v15; // [rsp+40h] [rbp-238h] BYREF
  void *v16; // [rsp+50h] [rbp-228h]
  __int128 v17; // [rsp+60h] [rbp-218h] BYREF
  void *v18; // [rsp+70h] [rbp-208h]
  __int128 v19; // [rsp+80h] [rbp-1F8h] BYREF
  void *v20; // [rsp+90h] [rbp-1E8h]
  __int128 v21; // [rsp+A0h] [rbp-1D8h] BYREF
  void *v22; // [rsp+B0h] [rbp-1C8h]
  __int128 v23; // [rsp+C0h] [rbp-1B8h] BYREF
  void *v24; // [rsp+D0h] [rbp-1A8h]
  _BYTE v25[16]; // [rsp+E0h] [rbp-198h] BYREF
  void *v26; // [rsp+F0h] [rbp-188h]
  _BYTE v27[16]; // [rsp+F8h] [rbp-180h] BYREF
  void *v28; // [rsp+108h] [rbp-170h]
  _BYTE v29[16]; // [rsp+110h] [rbp-168h] BYREF
  void *ptr; // [rsp+120h] [rbp-158h]
  unsigned __int64 v31; // [rsp+128h] [rbp-150h]
  __int128 v32; // [rsp+130h] [rbp-148h] BYREF
  _QWORD v33[8]; // [rsp+140h] [rbp-138h] BYREF
  __int128 v34; // [rsp+180h] [rbp-F8h]
  void *v35[2]; // [rsp+190h] [rbp-E8h]
  int v36; // [rsp+1A0h] [rbp-D8h]
  _QWORD v37[18]; // [rsp+1A8h] [rbp-D0h] BYREF
  int v38; // [rsp+238h] [rbp-40h]

  v23 = 0;
  v24 = 0;
  v21 = 0;
  v22 = 0;
  v19 = 0;
  v20 = 0;
  v17 = 0;
  v18 = 0;
  v15 = 0;
  v16 = 0;
  v37[0] = &off_2878EF0;
  v32 = (unsigned __int64)&off_2878EC8;
  std::ios_base::init((std::ios_base *)v37, v33);
  v37[17] = 0;
  v38 = -1;
  *(_QWORD *)&v32 = &off_2878E58;
  v37[0] = off_2878E80;
  std::streambuf::basic_streambuf(v33);
  v33[0] = &off_28753A8;
  *(_OWORD *)v35 = 0;
  v34 = 0;
  v36 = 8;
  std::stringbuf::str((std::stringbuf *)v33, str);
  v2 = std::operator>><char>((std::istream *)&v32, (std::string *)&v23);
  v3 = std::operator>><char>(v2, (std::string *)&v21);
  v4 = std::operator>><char>(v3, (std::string *)&v19);
  v5 = std::operator>><char>(v4, (std::string *)&v17);
  v6 = std::operator>><char>(v5, (std::string *)&v15);
  v7 = std::istream::operator>>(v6, &v10);
  std::istream::operator>>(v7, &v9);
  std::string::basic_string(v29, &v23);
  std::string::basic_string(v27, &v21);
  std::string::basic_string(v25, &v19);
  std::string::basic_string(v13, &v17);
  RBX::ContentId::CorrectBackslash((std::string *)v13);
  std::string::basic_string(&__args, &v15);
  RBX::ContentId::CorrectBackslash((std::string *)&__args);
  v31 = _mm_unpacklo_epi32(_mm_cvtsi32_si128(v10), _mm_cvtsi32_si128(v9)).m128i_u64[0];
  std::shared_ptr<RBX::PluginDragImpl const>::make_shared<std::string &,std::string &,std::string &,RBX::ContentId &,RBX::ContentId &,G3D::Vector2 &>(
    a1,
    (std::string *)v29,
    (std::string *)v27,
    (RBX::ContentId *)v25,
    (RBX::ContentId *)v13,
    &__args);
  if ( (LOBYTE(__args.x) & 1) != 0 )
  {
    operator delete(v12);
    if ( (v13[0] & 1) == 0 )
    {
LABEL_3:
      if ( (v25[0] & 1) == 0 )
        goto LABEL_4;
      goto LABEL_18;
    }
  }
  else if ( (v13[0] & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(v14);
  if ( (v25[0] & 1) == 0 )
  {
LABEL_4:
    if ( (v27[0] & 1) == 0 )
      goto LABEL_5;
    goto LABEL_19;
  }
LABEL_18:
  operator delete(v26);
  if ( (v27[0] & 1) == 0 )
  {
LABEL_5:
    if ( (v29[0] & 1) == 0 )
      goto LABEL_7;
    goto LABEL_6;
  }
LABEL_19:
  operator delete(v28);
  if ( (v29[0] & 1) != 0 )
LABEL_6:
    operator delete(ptr);
LABEL_7:
  *(_QWORD *)&v32 = &off_2878E58;
  v37[0] = off_2878E80;
  v33[0] = &off_28753A8;
  if ( (v34 & 1) != 0 )
    operator delete(v35[0]);
  std::streambuf::~streambuf();
  std::istream::~istream(&v32, off_2878E98);
  std::ios::~ios();
  if ( (v15 & 1) != 0 )
  {
    operator delete(v16);
    if ( (v17 & 1) == 0 )
    {
LABEL_11:
      if ( (v19 & 1) == 0 )
        goto LABEL_12;
      goto LABEL_23;
    }
  }
  else if ( (v17 & 1) == 0 )
  {
    goto LABEL_11;
  }
  operator delete(v18);
  if ( (v19 & 1) == 0 )
  {
LABEL_12:
    if ( (v21 & 1) == 0 )
      goto LABEL_13;
LABEL_24:
    operator delete(v22);
    if ( (v23 & 1) == 0 )
      return a1;
    goto LABEL_14;
  }
LABEL_23:
  operator delete(v20);
  if ( (v21 & 1) != 0 )
    goto LABEL_24;
LABEL_13:
  if ( (v23 & 1) != 0 )
LABEL_14:
    operator delete(v24);
  return a1;
}


// Address: 0x1a24740 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_10PluginDragEE10writeValueEPKNS0_13DescribedBaseEP10XmlElement
void __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::PluginDrag>::writeValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::PluginDrag> *this,
        const RBX::Reflection::DescribedBase *instance,
        XmlElement *element)
{
  std::__shared_weak_count *cntrl; // rbx
  void *v5; // rbx
  _BYTE v6[16]; // [rsp+8h] [rbp-50h] BYREF
  void *ptr; // [rsp+18h] [rbp-40h]
  _BYTE v8[16]; // [rsp+20h] [rbp-38h] BYREF
  void *v9; // [rsp+30h] [rbp-28h]
  RBX::PluginDrag v10; // [rsp+38h] [rbp-20h] BYREF

  (*(void (__fastcall **)(RBX::PluginDrag *, _QWORD, const RBX::Reflection::DescribedBase *))(**((_QWORD **)this + 10)
                                                                                            + 32LL))(
    &v10,
    *((_QWORD *)this + 10),
    instance);
  RBX::tostr((RBX *)v8, &v10);
  cntrl = v10.impl.__cntrl_;
  if ( v10.impl.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)v10.impl.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
    std::__shared_weak_count::__release_weak(cntrl);
  }
  std::string::basic_string(v6, v8);
  XmlNameValuePair::clearValue(&element->XmlNameValuePair);
  v5 = operator new(0x18u);
  std::string::basic_string(v5, v6);
  element->int64Value = (int64_t)v5;
  *(_DWORD *)element->gap8 = 2;
  if ( (v6[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v8[0] & 1) != 0 )
    operator delete(v9);
}


// Address: 0x1a24890 | Name: _ZN3RBXL5tostrERKNS_10PluginDragE
RBX *__fastcall RBX::tostr(RBX *this, const RBX::PluginDrag *a2)
{
  std::ostream *v3; // rbx
  const char *p_str; // rsi
  size_t v5; // rdx
  std::ostream *v6; // rax
  std::ostream *v7; // rbx
  const char *v8; // rsi
  size_t v9; // rdx
  std::ostream *v10; // rax
  std::ostream *v11; // rbx
  const char *v12; // rsi
  size_t v13; // rdx
  std::ostream *v14; // rax
  std::ostream *v15; // rbx
  const char *v16; // rsi
  size_t v17; // rdx
  std::ostream *v18; // rax
  std::ostream *v19; // rbx
  const char *v20; // rsi
  size_t v21; // rdx
  std::ostream *v22; // rax
  std::ostream *v23; // rbx
  int v24; // edx
  int v25; // ecx
  int v26; // r8d
  int v27; // r9d
  const char *v28; // rsi
  unsigned __int64 v29; // rdx
  char v31; // [rsp+0h] [rbp-208h]
  int v32; // [rsp+8h] [rbp-200h] BYREF
  void *v33; // [rsp+10h] [rbp-1F8h]
  void *v34; // [rsp+18h] [rbp-1F0h]
  unsigned __int8 v35; // [rsp+20h] [rbp-1E8h] BYREF
  char v36; // [rsp+21h] [rbp-1E7h] BYREF
  size_t v37; // [rsp+28h] [rbp-1E0h]
  void *v38; // [rsp+30h] [rbp-1D8h]
  unsigned __int8 v39; // [rsp+38h] [rbp-1D0h] BYREF
  char v40; // [rsp+39h] [rbp-1CFh] BYREF
  size_t v41; // [rsp+40h] [rbp-1C8h]
  void *v42; // [rsp+48h] [rbp-1C0h]
  unsigned __int8 v43; // [rsp+50h] [rbp-1B8h] BYREF
  char v44; // [rsp+51h] [rbp-1B7h] BYREF
  size_t v45; // [rsp+58h] [rbp-1B0h]
  void *v46; // [rsp+60h] [rbp-1A8h]
  unsigned __int8 v47; // [rsp+68h] [rbp-1A0h] BYREF
  char v48; // [rsp+69h] [rbp-19Fh] BYREF
  size_t v49; // [rsp+70h] [rbp-198h]
  void *v50; // [rsp+78h] [rbp-190h]
  unsigned __int8 v51; // [rsp+80h] [rbp-188h] BYREF
  char __str; // [rsp+81h] [rbp-187h] BYREF
  size_t v53; // [rsp+88h] [rbp-180h]
  void *ptr; // [rsp+90h] [rbp-178h]
  int v55[2]; // [rsp+98h] [rbp-170h] BYREF
  _BYTE v56[16]; // [rsp+A0h] [rbp-168h] BYREF
  void *v57; // [rsp+B0h] [rbp-158h]
  _BYTE v58[16]; // [rsp+B8h] [rbp-150h] BYREF
  void *v59; // [rsp+C8h] [rbp-140h]
  __int64 (__fastcall **v60)(); // [rsp+D0h] [rbp-138h] BYREF
  _QWORD v61[8]; // [rsp+D8h] [rbp-130h] BYREF
  __int128 v62; // [rsp+118h] [rbp-F0h]
  void *v63[2]; // [rsp+128h] [rbp-E0h]
  int v64; // [rsp+138h] [rbp-D0h]
  _QWORD v65[18]; // [rsp+140h] [rbp-C8h] BYREF
  int v66; // [rsp+1D0h] [rbp-38h]

  v65[0] = &off_2876B60;
  std::ios_base::init((std::ios_base *)v65, v61);
  v65[17] = 0;
  v66 = -1;
  v60 = &off_2876AC8;
  v65[0] = off_2876AF0;
  std::streambuf::basic_streambuf(v61);
  v61[0] = &off_28753A8;
  *(_OWORD *)v63 = 0;
  v62 = 0;
  v64 = 16;
  v3 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v60, "Sender:", 7u);
  std::string::basic_string(&v51, a2->impl.__ptr_);
  if ( (v51 & 1) != 0 )
  {
    p_str = (const char *)ptr;
    v5 = v53;
  }
  else
  {
    v5 = (unsigned __int64)v51 >> 1;
    p_str = &__str;
  }
  v6 = std::__put_character_sequence<char,std::char_traits<char>>(v3, p_str, v5);
  v7 = std::__put_character_sequence<char,std::char_traits<char>>(v6, " MimeType:", 0xAu);
  std::string::basic_string(&v47, (char *)a2->impl.__ptr_ + 24);
  if ( (v47 & 1) != 0 )
  {
    v8 = (const char *)v50;
    v9 = v49;
  }
  else
  {
    v9 = (unsigned __int64)v47 >> 1;
    v8 = &v48;
  }
  v10 = std::__put_character_sequence<char,std::char_traits<char>>(v7, v8, v9);
  v11 = std::__put_character_sequence<char,std::char_traits<char>>(
          v10,
          (const char *)&stru_3EF239.weak_this_.pn.pi_ + 7,
          6u);
  std::string::basic_string(&v43, (char *)a2->impl.__ptr_ + 48);
  if ( (v43 & 1) != 0 )
  {
    v12 = (const char *)v46;
    v13 = v45;
  }
  else
  {
    v13 = (unsigned __int64)v43 >> 1;
    v12 = &v44;
  }
  v14 = std::__put_character_sequence<char,std::char_traits<char>>(v11, v12, v13);
  v15 = std::__put_character_sequence<char,std::char_traits<char>>(v14, " MouseIcon:", 0xBu);
  std::string::basic_string(v58, (char *)a2->impl.__ptr_ + 72);
  RBX::StringConverter<RBX::ContentId>::convertToString(&v39, v58);
  if ( (v39 & 1) != 0 )
  {
    v16 = (const char *)v42;
    v17 = v41;
  }
  else
  {
    v17 = (unsigned __int64)v39 >> 1;
    v16 = &v40;
  }
  v18 = std::__put_character_sequence<char,std::char_traits<char>>(v15, v16, v17);
  v19 = std::__put_character_sequence<char,std::char_traits<char>>(v18, " DragIcon:", 0xAu);
  std::string::basic_string(v56, (char *)a2->impl.__ptr_ + 96);
  RBX::StringConverter<RBX::ContentId>::convertToString(&v35, v56);
  if ( (v35 & 1) != 0 )
  {
    v20 = (const char *)v38;
    v21 = v37;
  }
  else
  {
    v21 = (unsigned __int64)v35 >> 1;
    v20 = &v36;
  }
  v22 = std::__put_character_sequence<char,std::char_traits<char>>(v19, v20, v21);
  v23 = std::__put_character_sequence<char,std::char_traits<char>>(v22, " HotSpot:", 9u);
  *(_QWORD *)v55 = *((_QWORD *)a2->impl.__ptr_ + 15);
  RBX::StringConverter<G3D::Vector2>::convertToString((int)&v32, (int)v55, v24, v25, v26, v27, v31, v32, v33);
  if ( (v32 & 1) != 0 )
  {
    v28 = (const char *)v34;
    v29 = (unsigned __int64)v33;
  }
  else
  {
    v29 = (unsigned __int64)(unsigned __int8)v32 >> 1;
    v28 = (char *)&v32 + 1;
  }
  std::__put_character_sequence<char,std::char_traits<char>>(v23, v28, v29);
  if ( (v32 & 1) != 0 )
  {
    operator delete(v34);
    if ( (v35 & 1) == 0 )
    {
LABEL_21:
      if ( (v56[0] & 1) == 0 )
        goto LABEL_22;
      goto LABEL_33;
    }
  }
  else if ( (v35 & 1) == 0 )
  {
    goto LABEL_21;
  }
  operator delete(v38);
  if ( (v56[0] & 1) == 0 )
  {
LABEL_22:
    if ( (v39 & 1) == 0 )
      goto LABEL_23;
    goto LABEL_34;
  }
LABEL_33:
  operator delete(v57);
  if ( (v39 & 1) == 0 )
  {
LABEL_23:
    if ( (v58[0] & 1) == 0 )
      goto LABEL_24;
    goto LABEL_35;
  }
LABEL_34:
  operator delete(v42);
  if ( (v58[0] & 1) == 0 )
  {
LABEL_24:
    if ( (v43 & 1) == 0 )
      goto LABEL_25;
    goto LABEL_36;
  }
LABEL_35:
  operator delete(v59);
  if ( (v43 & 1) == 0 )
  {
LABEL_25:
    if ( (v47 & 1) == 0 )
      goto LABEL_26;
    goto LABEL_37;
  }
LABEL_36:
  operator delete(v46);
  if ( (v47 & 1) == 0 )
  {
LABEL_26:
    if ( (v51 & 1) == 0 )
      goto LABEL_28;
    goto LABEL_27;
  }
LABEL_37:
  operator delete(v50);
  if ( (v51 & 1) != 0 )
LABEL_27:
    operator delete(ptr);
LABEL_28:
  std::stringbuf::str((__int64)this, (__int64)v61);
  v60 = &off_2876AC8;
  v65[0] = off_2876AF0;
  v61[0] = &off_28753A8;
  if ( (v62 & 1) != 0 )
    operator delete(v63[0]);
  std::streambuf::~streambuf();
  std::ostream::~ostream(&v60, data);
  std::ios::~ios();
  return this;
}


// Address: 0x1a24f30 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_10PluginDragEE14hasStringValueEv
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::PluginDrag>::hasStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::PluginDrag> *this)
{
  return 1;
}


// Address: 0x1a24f40 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_10PluginDragEE14getStringValueEPKNS0_13DescribedBaseE
RBX *__fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::PluginDrag>::getStringValue(RBX *this, __int64 a2)
{
  std::__shared_weak_count *cntrl; // rbx
  RBX::PluginDrag v4; // [rsp+8h] [rbp-20h] BYREF

  (*(void (__fastcall **)(RBX::PluginDrag *))(**(_QWORD **)(a2 + 80) + 32LL))(&v4);
  RBX::tostr(this, &v4);
  cntrl = v4.impl.__cntrl_;
  if ( v4.impl.__cntrl_
    && !_InterlockedExchangeAdd64((volatile signed __int64 *)v4.impl.__cntrl_ + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)cntrl + 16LL))(cntrl);
    std::__shared_weak_count::__release_weak(cntrl);
  }
  return this;
}


// Address: 0x1a24fe0 | Name: _ZNK3RBX10Reflection23TypedPropertyDescriptorINS_10PluginDragEE14setStringValueEPNS0_13DescribedBaseERKNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEE
bool __fastcall RBX::Reflection::TypedPropertyDescriptor<RBX::PluginDrag>::setStringValue(
        const RBX::Reflection::TypedPropertyDescriptor<RBX::PluginDrag> *this,
        RBX::Reflection::DescribedBase *instance,
        const std::string *text)
{
  std::__shared_weak_count *v3; // rbx
  __int64 v5; // [rsp+0h] [rbp-28h] BYREF
  std::__shared_weak_count *v6; // [rsp+8h] [rbp-20h]

  RBX::fromstr((std::string *)&v5, text);
  (*(void (__fastcall **)(_QWORD, RBX::Reflection::DescribedBase *, __int64 *))(**((_QWORD **)this + 10) + 40LL))(
    *((_QWORD *)this + 10),
    instance,
    &v5);
  v3 = v6;
  if ( v6 && !_InterlockedExchangeAdd64((volatile signed __int64 *)v6 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v3 + 16LL))(v3);
    std::__shared_weak_count::__release_weak(v3);
  }
  return 1;
}


// Address: 0x1a25080 | Name: _ZN3RBX10Reflection7Variant7convertINS_10PluginDragEEERT_v
RBX::PluginDrag *__fastcall RBX::Reflection::Variant::convert<RBX::PluginDrag>(RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::PluginDrag>(this);
}


// Address: 0x1a25090 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_10PluginDragEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::PluginDrag>()
{
  if ( !(_BYTE)byte_2A6B418 && __cxa_guard_acquire(&byte_2A6B418) )
  {
    RBX::Reflection::Type::Type(
      &stru_2A6B3E0,
      "PluginDrag",
      RBX::Reflection::ReflectionType::ReflectionType_PluginDrag,
      0,
      0,
      0);
    stru_2A6B3E0._vptr$Descriptor = (int (**)(void))&off_292E558;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A6B3E0, &dso_handle);
    __cxa_guard_release(&byte_2A6B418);
  }
  return &stru_2A6B3E0;
}


// Address: 0x1a25130 | Name: _ZN3RBX15StringConverterINS_10PluginDragEE14convertToValueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS1_
bool __fastcall RBX::StringConverter<RBX::PluginDrag>::convertToValue(const std::string *text, RBX::PluginDrag *value)
{
  unsigned __int64 v2; // rcx
  RBX::PluginDrag v3; // xmm0
  volatile signed __int64 *cntrl; // rbx
  std::__shared_weak_count *v5; // rbx
  std::__shared_weak_count *v7[2]; // [rsp+0h] [rbp-28h] BYREF

  v2 = *(unsigned __int8 *)text;
  if ( (v2 & 1) != 0 )
  {
    if ( *((_QWORD *)text + 1) )
      goto LABEL_3;
    return 0;
  }
  if ( !(v2 >> 1) )
    return 0;
LABEL_3:
  RBX::fromstr((std::string *)v7, text);
  v3 = *(RBX::PluginDrag *)v7;
  *(_OWORD *)v7 = 0;
  cntrl = (volatile signed __int64 *)value->impl.__cntrl_;
  *value = v3;
  if ( cntrl && !_InterlockedExchangeAdd64(cntrl + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*cntrl + 16))(cntrl);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)cntrl);
  }
  v5 = v7[1];
  if ( v7[1] )
  {
    if ( !_InterlockedExchangeAdd64((volatile signed __int64 *)v7[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v5 + 16LL))(v5);
      std::__shared_weak_count::__release_weak(v5);
    }
  }
  return 1;
}


// Address: 0x1a251e0 | Name: _ZN3RBX15StringConverterINS_10PluginDragEE15convertToStringERKS1_
RBX *__fastcall RBX::StringConverter<RBX::PluginDrag>::convertToString(RBX *a1, const RBX::PluginDrag *a2)
{
  RBX::tostr(a1, a2);
  return a1;
}


// Address: 0x1a251f0 | Name: _ZNK3RBX14PluginDragImpleqERKS0_
bool __fastcall RBX::PluginDragImpl::operator==(const RBX::PluginDragImpl *this, const RBX::PluginDragImpl *pd)
{
  size_t v3; // rdx
  unsigned __int64 v4; // rsi
  char *v5; // rsi
  __int64 v6; // rcx
  unsigned __int8 v7; // cl
  size_t v8; // rdx
  unsigned __int64 v9; // rsi
  char *v10; // rsi
  __int64 v11; // rcx
  unsigned __int8 v12; // cl
  size_t v13; // rdx
  unsigned __int64 v14; // rsi
  char *v15; // rsi
  __int64 v16; // rcx
  __m128 v17; // rt1
  _BOOL4 v18; // eax

  v3 = (unsigned __int64)*(unsigned __int8 *)this >> 1;
  if ( (*(_BYTE *)this & 1) != 0 )
    v3 = *((_QWORD *)this + 1);
  v4 = *(unsigned __int8 *)pd;
  if ( (v4 & 1) != 0 )
  {
    if ( v3 != *((_QWORD *)pd + 1) )
      goto LABEL_56;
  }
  else if ( v3 != v4 >> 1 )
  {
    goto LABEL_56;
  }
  if ( (v4 & 1) != 0 )
    v5 = (char *)*((_QWORD *)pd + 2);
  else
    v5 = (char *)pd + 1;
  if ( (*(_BYTE *)this & 1) != 0 )
  {
    if ( v3 && memcmp(*((const void **)this + 2), v5, v3) )
      goto LABEL_56;
  }
  else if ( v3 )
  {
    v6 = 0;
    while ( *((_BYTE *)this + v6 + 1) == v5[v6] )
    {
      if ( (unsigned __int64)*(unsigned __int8 *)this >> 1 == ++v6 )
        goto LABEL_18;
    }
    goto LABEL_56;
  }
LABEL_18:
  v7 = *((_BYTE *)this + 24);
  v8 = (unsigned __int64)v7 >> 1;
  if ( (v7 & 1) != 0 )
    v8 = *((_QWORD *)this + 4);
  v9 = *((unsigned __int8 *)pd + 24);
  if ( (v9 & 1) != 0 )
  {
    if ( v8 != *((_QWORD *)pd + 4) )
      goto LABEL_56;
  }
  else if ( v8 != v9 >> 1 )
  {
    goto LABEL_56;
  }
  if ( (v9 & 1) != 0 )
    v10 = (char *)*((_QWORD *)pd + 5);
  else
    v10 = (char *)pd + 25;
  if ( (v7 & 1) != 0 )
  {
    if ( v8 && memcmp(*((const void **)this + 5), v10, v8) )
      goto LABEL_56;
  }
  else if ( v8 )
  {
    v11 = 0;
    while ( *((_BYTE *)this + v11 + 25) == v10[v11] )
    {
      if ( (unsigned __int64)*((unsigned __int8 *)this + 24) >> 1 == ++v11 )
        goto LABEL_35;
    }
    goto LABEL_56;
  }
LABEL_35:
  v12 = *((_BYTE *)this + 48);
  v13 = (unsigned __int64)v12 >> 1;
  if ( (v12 & 1) != 0 )
    v13 = *((_QWORD *)this + 7);
  v14 = *((unsigned __int8 *)pd + 48);
  if ( (v14 & 1) != 0 )
  {
    if ( v13 != *((_QWORD *)pd + 7) )
      goto LABEL_56;
  }
  else if ( v13 != v14 >> 1 )
  {
    goto LABEL_56;
  }
  if ( (v14 & 1) != 0 )
    v15 = (char *)*((_QWORD *)pd + 8);
  else
    v15 = (char *)pd + 49;
  if ( (v12 & 1) != 0 )
  {
    if ( v13 && memcmp(*((const void **)this + 8), v15, v13) )
      goto LABEL_56;
  }
  else if ( v13 )
  {
    v16 = 0;
    while ( *((_BYTE *)this + v16 + 49) == v15[v16] )
    {
      if ( (unsigned __int64)*((unsigned __int8 *)this + 48) >> 1 == ++v16 )
        goto LABEL_52;
    }
    goto LABEL_56;
  }
LABEL_52:
  if ( !RBX::operator==(
          (const RBX::PluginDragImpl *)((char *)this + 72),
          (const RBX::PluginDragImpl *)((char *)pd + 72))
    || !RBX::operator==(
          (const RBX::PluginDragImpl *)((char *)this + 96),
          (const RBX::PluginDragImpl *)((char *)pd + 96))
    || *((float *)this + 30) != *((float *)pd + 30) )
  {
LABEL_56:
    LOBYTE(v18) = 0;
    return v18;
  }
  v17.m128_i32[0] = *((_DWORD *)this + 31);
  return _mm_cvtsi128_si32((__m128i)_mm_cmpeq_ss((__m128)*((unsigned int *)pd + 31), v17)) & 1;
}


// Address: 0x1a25f20 | Name: _ZN3RBX14PluginDragImplC2ERKS0_
void __fastcall RBX::PluginDragImpl::PluginDragImpl(RBX::PluginDragImpl *this, const RBX::PluginDragImpl *a2)
{
  std::string::basic_string(this, a2);
  std::string::basic_string((char *)this + 24, (char *)a2 + 24);
  std::string::basic_string((char *)this + 48, (char *)a2 + 48);
  std::string::basic_string((char *)this + 72, (char *)a2 + 72);
  std::string::basic_string((char *)this + 96, (char *)a2 + 96);
  *((_QWORD *)this + 15) = *((_QWORD *)a2 + 15);
}


// Address: 0x1a26d10 | Name: _GLOBAL__sub_I_PluginDrag.cpp
void __cdecl GLOBAL__sub_I_PluginDrag_cpp()
{
  qword_2A6B3C8 = (__int64)boost::system::generic_category();
  qword_2A6B3D0 = (__int64)boost::system::generic_category();
  qword_2A6B3D8 = (__int64)boost::system::system_category();
}


