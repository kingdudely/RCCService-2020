// Address: 0xdd2180 | Name: _ZN3rbx13placement_anyIN3RBX10Reflection7Variant7StorageEEaSIN5boost10shared_ptrIKNS7_9unordered13unordered_mapINSt3__112basic_stringIcNSB_11char_traitsIcEENSB_9allocatorIcEEEES3_NS7_4hashISH_EENSB_8equal_toISH_EENSF_INSB_4pairIKSH_S3_EEEEEEEEEERS5_RKT_
rbx::placement_any<RBX::Reflection::Variant::Storage> *__fastcall rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>(
        rbx::placement_any<RBX::Reflection::Variant::Storage> *this,
        const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *rhs)
{
  const rbx::implementation::type_holder *holder; // rax
  boost::detail::sp_counted_base *v3; // rax
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *px; // rcx
  boost::detail::sp_counted_base *pi; // rax
  volatile signed __int32 *v7; // r14

  if ( !(_BYTE)byte_29F1538 && __cxa_guard_acquire(&byte_29F1538) )
  {
    xmmword_29F1520 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::moveConstruct_func);
    qword_29F1530 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::destruct_func;
    __cxa_guard_release(&byte_29F1538);
  }
  holder = this->holder;
  if ( (__int128 *)this->holder == &xmmword_29F1520 )
  {
    px = rhs->px;
    pi = rhs->pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    *(_QWORD *)this->data = px;
    v7 = *(volatile signed __int32 **)&this->data[8];
    *(_QWORD *)&this->data[8] = pi;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
      }
    }
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->data);
      this->holder = 0;
    }
    *(_QWORD *)this->data = rhs->px;
    v3 = rhs->pn.pi_;
    *(_QWORD *)&this->data[8] = v3;
    if ( v3 )
      _InterlockedAdd(&v3->use_count_, 1u);
    this->holder = (const rbx::implementation::type_holder *)&xmmword_29F1520;
  }
  return this;
}


// Address: 0xdd22d0 | Name: _ZN3rbx14implementation12typed_holderIN5boost10shared_ptrIKNS2_9unordered13unordered_mapINSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEEN3RBX10Reflection7VariantENS2_4hashISC_EENS6_8equal_toISC_EENSA_INS6_4pairIKSC_SF_EEEEEEEEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::destruct_func(
        char *dest)
{
  volatile signed __int32 *v1; // rbx

  v1 = (volatile signed __int32 *)*((_QWORD *)dest + 1);
  if ( v1 && !_InterlockedSub(v1 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
    if ( !_InterlockedSub(v1 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
  }
}


// Address: 0xe4c600 | Name: _ZN3rbx14implementation12typed_holderIiE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<int>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0xe4c610 | Name: _ZN3rbx14implementation12typed_holderIiE18moveConstruct_funcEPcS3_
void __fastcall rbx::implementation::typed_holder<int>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0xe4c620 | Name: _ZN3rbx14implementation12typed_holderIiE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<int>::destruct_func(char *dest)
{
  ;
}


// Address: 0xe4d270 | Name: _ZN3rbx14implementation12typed_holderINSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<std::string>::construct_func(const char *src, char *dest)
{
  std::string::basic_string(dest, src);
}


// Address: 0xe4d2b0 | Name: _ZN3rbx14implementation12typed_holderIbE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<bool>::construct_func(const char *src, char *dest)
{
  *dest = *src;
}


// Address: 0xe4d2c0 | Name: _ZN3rbx14implementation12typed_holderIbE18moveConstruct_funcEPcS3_
void __fastcall rbx::implementation::typed_holder<bool>::moveConstruct_func(char *src, char *dest)
{
  *dest = *src;
}


// Address: 0xe4d2d0 | Name: _ZN3rbx14implementation12typed_holderIbE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<bool>::destruct_func(char *dest)
{
  ;
}


// Address: 0xe4d320 | Name: _ZN3rbx14implementation12typed_holderIN5boost10shared_ptrIKNSt3__16vectorIN3RBX10Reflection7VariantENS4_9allocatorIS8_EEEEEEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>::destruct_func(
        char *dest)
{
  volatile signed __int32 *v1; // rbx

  v1 = (volatile signed __int32 *)*((_QWORD *)dest + 1);
  if ( v1 && !_InterlockedSub(v1 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
    if ( !_InterlockedSub(v1 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
  }
}


// Address: 0xe4d700 | Name: _ZN3rbx14implementation12typed_holderIN3G3D6Color3EE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<G3D::Color3>::construct_func(const char *src, char *dest)
{
  *((_DWORD *)dest + 2) = *((_DWORD *)src + 2);
  *(_QWORD *)dest = *(_QWORD *)src;
}


// Address: 0xe4d710 | Name: _ZN3rbx14implementation12typed_holderIN3G3D6Color3EE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<G3D::Color3>::moveConstruct_func(char *src, char *dest)
{
  *((_DWORD *)dest + 2) = *((_DWORD *)src + 2);
  *(_QWORD *)dest = *(_QWORD *)src;
}


// Address: 0xe4d720 | Name: _ZN3rbx14implementation12typed_holderIN3G3D6Color3EE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<G3D::Color3>::destruct_func(char *dest)
{
  ;
}


// Address: 0xe4de70 | Name: _ZN3rbx14implementation12typed_holderIlE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<long>::construct_func(const char *src, char *dest)
{
  *(_QWORD *)dest = *(_QWORD *)src;
}


// Address: 0xe4de80 | Name: _ZN3rbx14implementation12typed_holderIlE18moveConstruct_funcEPcS3_
void __fastcall rbx::implementation::typed_holder<long>::moveConstruct_func(char *src, char *dest)
{
  *(_QWORD *)dest = *(_QWORD *)src;
}


// Address: 0xe4de90 | Name: _ZN3rbx14implementation12typed_holderIlE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<long>::destruct_func(char *dest)
{
  ;
}


// Address: 0xe4f3e0 | Name: _ZN3rbx13placement_anyIN3RBX10Reflection7Variant7StorageEEaSIN5boost10shared_ptrIKNSt3__16vectorIS3_NS9_9allocatorIS3_EEEEEELPSF_0EEERS5_OT_
rbx::placement_any<RBX::Reflection::Variant::Storage> *__fastcall rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>*)0>(
        rbx::placement_any<RBX::Reflection::Variant::Storage> *this,
        boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > *rhs)
{
  const rbx::implementation::type_holder *holder; // rax
  boost::detail::sp_counted_base *pi; // rax
  __m128i v5; // xmm0
  volatile signed __int32 *v6; // r14

  if ( !(_BYTE)byte_29F1F40 && __cxa_guard_acquire(&byte_29F1F40) )
  {
    xmmword_29F1F28 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>::moveConstruct_func);
    qword_29F1F38 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>::destruct_func;
    __cxa_guard_release(&byte_29F1F40);
  }
  holder = this->holder;
  if ( (__int128 *)this->holder == &xmmword_29F1F28 )
  {
    v5 = _mm_loadu_si128((const __m128i *)rhs);
    *rhs = 0;
    v6 = *(volatile signed __int32 **)&this->data[8];
    *(__m128i *)this->data = v5;
    if ( v6 )
    {
      if ( !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
        if ( !_InterlockedSub(v6 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
      }
    }
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->data);
      this->holder = 0;
    }
    *(_QWORD *)this->data = rhs->px;
    *(_QWORD *)&this->data[8] = 0;
    pi = rhs->pn.pi_;
    rhs->pn.pi_ = 0;
    *(_QWORD *)&this->data[8] = pi;
    rhs->px = 0;
    this->holder = (const rbx::implementation::type_holder *)&xmmword_29F1F28;
  }
  return this;
}


// Address: 0xeb6dd0 | Name: _ZN3rbx14implementation12typed_holderI14PacketPriorityE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<PacketPriority>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0xeb6de0 | Name: _ZN3rbx14implementation12typed_holderI14PacketPriorityE18moveConstruct_funcEPcS4_
void __fastcall rbx::implementation::typed_holder<PacketPriority>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0xeb6df0 | Name: _ZN3rbx14implementation12typed_holderI14PacketPriorityE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<PacketPriority>::destruct_func(char *dest)
{
  ;
}


// Address: 0xeb7100 | Name: _ZN3rbx14implementation12typed_holderIN3RBX7Network12FilterResultEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Network::FilterResult>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0xeb7110 | Name: _ZN3rbx14implementation12typed_holderIN3RBX7Network12FilterResultEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::Network::FilterResult>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0xeb7120 | Name: _ZN3rbx14implementation12typed_holderIN3RBX7Network12FilterResultEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Network::FilterResult>::destruct_func(char *dest)
{
  ;
}


// Address: 0xeb7430 | Name: _ZN3rbx14implementation12typed_holderIN3RBX14MembershipTypeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::MembershipType>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0xeb7440 | Name: _ZN3rbx14implementation12typed_holderIN3RBX14MembershipTypeEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::MembershipType>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0xeb7450 | Name: _ZN3rbx14implementation12typed_holderIN3RBX14MembershipTypeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::MembershipType>::destruct_func(char *dest)
{
  ;
}


// Address: 0xeb7760 | Name: _ZN3rbx14implementation12typed_holderIN3RBX6Player8ChatModeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Player::ChatMode>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0xeb7770 | Name: _ZN3rbx14implementation12typed_holderIN3RBX6Player8ChatModeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::Player::ChatMode>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0xeb7780 | Name: _ZN3rbx14implementation12typed_holderIN3RBX6Player8ChatModeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Player::ChatMode>::destruct_func(char *dest)
{
  ;
}


// Address: 0xeb7a90 | Name: _ZN3rbx14implementation12typed_holderIN3RBX6Player15ChatPrivacyModeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Player::ChatPrivacyMode>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0xeb7aa0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX6Player15ChatPrivacyModeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::Player::ChatPrivacyMode>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0xeb7ab0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX6Player15ChatPrivacyModeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Player::ChatPrivacyMode>::destruct_func(char *dest)
{
  ;
}


// Address: 0xeb7dc0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX7Players14PlayerChatTypeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Players::PlayerChatType>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0xeb7dd0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX7Players14PlayerChatTypeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::Players::PlayerChatType>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0xeb7de0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX7Players14PlayerChatTypeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Players::PlayerChatType>::destruct_func(char *dest)
{
  ;
}


// Address: 0xeb80f0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX7Players10ChatOptionEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Players::ChatOption>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0xeb8100 | Name: _ZN3rbx14implementation12typed_holderIN3RBX7Players10ChatOptionEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::Players::ChatOption>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0xeb8110 | Name: _ZN3rbx14implementation12typed_holderIN3RBX7Players10ChatOptionEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Players::ChatOption>::destruct_func(char *dest)
{
  ;
}


// Address: 0xeb8420 | Name: _ZN3rbx14implementation12typed_holderIN3RBX7Players13ThumbnailTypeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Players::ThumbnailType>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0xeb8430 | Name: _ZN3rbx14implementation12typed_holderIN3RBX7Players13ThumbnailTypeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::Players::ThumbnailType>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0xeb8440 | Name: _ZN3rbx14implementation12typed_holderIN3RBX7Players13ThumbnailTypeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Players::ThumbnailType>::destruct_func(char *dest)
{
  ;
}


// Address: 0xeb8750 | Name: _ZN3rbx14implementation12typed_holderIN3RBX7Players13ThumbnailSizeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Players::ThumbnailSize>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0xeb8760 | Name: _ZN3rbx14implementation12typed_holderIN3RBX7Players13ThumbnailSizeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::Players::ThumbnailSize>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0xeb8770 | Name: _ZN3rbx14implementation12typed_holderIN3RBX7Players13ThumbnailSizeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Players::ThumbnailSize>::destruct_func(char *dest)
{
  ;
}


// Address: 0xeb8a80 | Name: _ZN3rbx14implementation12typed_holderIN3RBX6Memory12DeveloperTagEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Memory::DeveloperTag>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0xeb8a90 | Name: _ZN3rbx14implementation12typed_holderIN3RBX6Memory12DeveloperTagEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::Memory::DeveloperTag>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0xeb8aa0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX6Memory12DeveloperTagEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Memory::DeveloperTag>::destruct_func(char *dest)
{
  ;
}


// Address: 0xec0700 | Name: _ZN3rbx13placement_anyIN3RBX10Reflection7Variant7StorageEEaSINSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEELPSD_0EEERS5_OT_
rbx::placement_any<RBX::Reflection::Variant::Storage> *__fastcall rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<std::string,(std::string*)0>(
        rbx::placement_any<RBX::Reflection::Variant::Storage> *this,
        std::string *rhs)
{
  const rbx::implementation::type_holder *holder; // rax

  if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
  {
    xmmword_29F1EE8 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
    __cxa_guard_release(&byte_29F1F00);
  }
  holder = this->holder;
  if ( (__int128 *)this->holder == &xmmword_29F1EE8 )
  {
    if ( (this->data[0] & 1) != 0 )
    {
      **(_BYTE **)&this->data[16] = 0;
      *(_QWORD *)&this->data[8] = 0;
    }
    else
    {
      *(_WORD *)this->data = 0;
    }
    std::string::reserve(this->data, 0);
    *(_QWORD *)&this->data[16] = *((_QWORD *)rhs + 2);
    *(_OWORD *)this->data = *(_OWORD *)rhs;
    *(_OWORD *)rhs = 0;
    *((_QWORD *)rhs + 2) = 0;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->data);
      this->holder = 0;
    }
    *(_QWORD *)&this->data[16] = *((_QWORD *)rhs + 2);
    *(_OWORD *)this->data = *(_OWORD *)rhs;
    *(_OWORD *)rhs = 0;
    *((_QWORD *)rhs + 2) = 0;
    this->holder = (const rbx::implementation::type_holder *)&xmmword_29F1EE8;
  }
  return this;
}


// Address: 0xec1460 | Name: _ZN3rbx14implementation12typed_holderIN5boost10shared_ptrIN3RBX8InstanceEEEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<boost::shared_ptr<RBX::Instance>>::destruct_func(char *dest)
{
  volatile signed __int32 *v1; // rbx

  v1 = (volatile signed __int32 *)*((_QWORD *)dest + 1);
  if ( v1 && !_InterlockedSub(v1 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
    if ( !_InterlockedSub(v1 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
  }
}


// Address: 0xed0ae0 | Name: _ZN3rbx14implementation12typed_holderIfE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<float>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0xed0af0 | Name: _ZN3rbx14implementation12typed_holderIfE18moveConstruct_funcEPcS3_
void __fastcall rbx::implementation::typed_holder<float>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0xed0b00 | Name: _ZN3rbx14implementation12typed_holderIfE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<float>::destruct_func(char *dest)
{
  ;
}


// Address: 0xed7670 | Name: _ZN3rbx14implementation12typed_holderIdE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<double>::construct_func(const char *src, char *dest)
{
  *(_QWORD *)dest = *(_QWORD *)src;
}


// Address: 0xed7680 | Name: _ZN3rbx14implementation12typed_holderIdE18moveConstruct_funcEPcS3_
void __fastcall rbx::implementation::typed_holder<double>::moveConstruct_func(char *src, char *dest)
{
  *(_QWORD *)dest = *(_QWORD *)src;
}


// Address: 0xed7690 | Name: _ZN3rbx14implementation12typed_holderIdE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<double>::destruct_func(char *dest)
{
  ;
}


// Address: 0xf03430 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9DataModel11CreatorTypeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::DataModel::CreatorType>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0xf03440 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9DataModel11CreatorTypeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::DataModel::CreatorType>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0xf03450 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9DataModel11CreatorTypeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::DataModel::CreatorType>::destruct_func(char *dest)
{
  ;
}


// Address: 0xf03830 | Name: _ZN3rbx13placement_anyIN3RBX10Reflection7Variant7StorageEEaSINS1_12BinaryStringELPS7_0EEERS5_OT_
rbx::placement_any<RBX::Reflection::Variant::Storage> *__fastcall rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<RBX::BinaryString,(RBX::BinaryString*)0>(
        rbx::placement_any<RBX::Reflection::Variant::Storage> *this,
        RBX::BinaryString *rhs)
{
  const rbx::implementation::type_holder *holder; // rax

  if ( !(_BYTE)byte_29FBDD0 && __cxa_guard_acquire(&byte_29FBDD0) )
  {
    xmmword_29FBDB8 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::BinaryString>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::BinaryString>::moveConstruct_func);
    qword_29FBDC8 = (__int64)rbx::implementation::typed_holder<RBX::BinaryString>::destruct_func;
    __cxa_guard_release(&byte_29FBDD0);
  }
  holder = this->holder;
  if ( (__int128 *)this->holder == &xmmword_29FBDB8 )
  {
    if ( (this->data[0] & 1) != 0 )
    {
      **(_BYTE **)&this->data[16] = 0;
      *(_QWORD *)&this->data[8] = 0;
    }
    else
    {
      *(_WORD *)this->data = 0;
    }
    std::string::reserve(this->data, 0);
    *(_QWORD *)&this->data[16] = *((_QWORD *)rhs + 2);
    *(_OWORD *)this->data = *(_OWORD *)rhs;
    *(_OWORD *)rhs = 0;
    *((_QWORD *)rhs + 2) = 0;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->data);
      this->holder = 0;
    }
    *(_QWORD *)&this->data[16] = *((_QWORD *)rhs + 2);
    *(_OWORD *)this->data = *(_OWORD *)rhs;
    *(_OWORD *)rhs = 0;
    *((_QWORD *)rhs + 2) = 0;
    this->holder = (const rbx::implementation::type_holder *)&xmmword_29FBDB8;
  }
  return this;
}


// Address: 0xf03960 | Name: _ZN3rbx14implementation12typed_holderIN3RBX12BinaryStringEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::BinaryString>::construct_func(const char *src, char *dest)
{
  std::string::basic_string(dest, src);
}


// Address: 0xf11c50 | Name: _ZN3rbx14implementation12typed_holderIN3RBX18LightingTechnologyEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::LightingTechnology>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0xf11c60 | Name: _ZN3rbx14implementation12typed_holderIN3RBX18LightingTechnologyEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::LightingTechnology>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0xf11c70 | Name: _ZN3rbx14implementation12typed_holderIN3RBX18LightingTechnologyEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::LightingTechnology>::destruct_func(char *dest)
{
  ;
}


// Address: 0xf2f9c0 | Name: _ZN3rbx13placement_anyIN3RBX10Reflection7Variant7StorageEEaSINS1_12SharedStringEEERS5_RKT_
rbx::placement_any<RBX::Reflection::Variant::Storage> *__fastcall rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<RBX::SharedString>(
        rbx::placement_any<RBX::Reflection::Variant::Storage> *this,
        const RBX::SharedString *rhs)
{
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v2; // rax
  const rbx::implementation::type_holder *holder; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v4; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *h; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v6; // rcx
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v8; // [rsp+0h] [rbp-28h] BYREF

  v8.h = v2;
  if ( !(_BYTE)byte_29FC6D8 && __cxa_guard_acquire(&byte_29FC6D8) )
  {
    xmmword_29FC6C0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::SharedString>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::SharedString>::moveConstruct_func);
    qword_29FC6D0 = (__int64)boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle;
    __cxa_guard_release(&byte_29FC6D8);
  }
  holder = this->holder;
  if ( (__int128 *)this->holder == &xmmword_29FC6C0 )
  {
    h = rhs->flyweight.h.h;
    _InterlockedExchangeAdd((volatile signed __int32 *)rhs->flyweight.h.h + 10, 1u);
    v6 = *(const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> **)this->data;
    *(_QWORD *)this->data = h;
    v8.h = v6;
    boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v8);
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->data);
      this->holder = 0;
    }
    v4 = rhs->flyweight.h.h;
    *(RBX::SharedString *)this->data = (RBX::SharedString)rhs->flyweight.h.h;
    _InterlockedExchangeAdd((volatile signed __int32 *)v4 + 10, 1u);
    this->holder = (const rbx::implementation::type_holder *)&xmmword_29FC6C0;
  }
  return this;
}


// Address: 0xf2faf0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX15ProtectedStringEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::ProtectedString>::construct_func(const char *src, char *dest)
{
  RBX::ProtectedString::ProtectedString((RBX::ProtectedString *)dest, (const RBX::ProtectedString *)src);
}


// Address: 0xf2fb00 | Name: _ZN3rbx14implementation12typed_holderIN3RBX15ProtectedStringEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::ProtectedString>::moveConstruct_func(char *src, char *dest)
{
  RBX::ProtectedString::ProtectedString((RBX::ProtectedString *)dest, (RBX::ProtectedString *)src);
}


// Address: 0xf2fb10 | Name: _ZN3rbx14implementation12typed_holderIN3RBX15ProtectedStringEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::ProtectedString>::destruct_func(char *dest)
{
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(
    (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)dest
  + 7);
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(
    (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)dest
  + 6);
  if ( (dest[24] & 1) != 0 )
    operator delete(*((void **)dest + 5));
  if ( (*dest & 1) != 0 )
    operator delete(*((void **)dest + 2));
}


// Address: 0xf772f0 | Name: _ZN3rbx13placement_anyIN3RBX10Reflection7Variant7StorageEEaSIN5boost10shared_ptrINS1_8InstanceEEEEERS5_RKT_
rbx::placement_any<RBX::Reflection::Variant::Storage> *__fastcall rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<RBX::Instance>>(
        rbx::placement_any<RBX::Reflection::Variant::Storage> *this,
        const boost::shared_ptr<RBX::Instance> *rhs)
{
  const rbx::implementation::type_holder *holder; // rax
  boost::detail::sp_counted_base *v3; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rcx
  boost::detail::sp_counted_base *pi; // rax
  volatile signed __int32 *v7; // r14

  if ( !(_BYTE)byte_29FB3C8 && __cxa_guard_acquire(&byte_29FB3C8) )
  {
    xmmword_29FB3B0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Instance>>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Instance>>::moveConstruct_func);
    qword_29FB3C0 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Instance>>::destruct_func;
    __cxa_guard_release(&byte_29FB3C8);
  }
  holder = this->holder;
  if ( (__int128 *)this->holder == &xmmword_29FB3B0 )
  {
    px = rhs->px;
    pi = rhs->pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    *(_QWORD *)this->data = px;
    v7 = *(volatile signed __int32 **)&this->data[8];
    *(_QWORD *)&this->data[8] = pi;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
      }
    }
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->data);
      this->holder = 0;
    }
    *(_QWORD *)this->data = rhs->px;
    v3 = rhs->pn.pi_;
    *(_QWORD *)&this->data[8] = v3;
    if ( v3 )
      _InterlockedAdd(&v3->use_count_, 1u);
    this->holder = (const rbx::implementation::type_holder *)&xmmword_29FB3B0;
  }
  return this;
}


// Address: 0xf77400 | Name: _ZN3rbx13placement_anyIN3RBX10Reflection7Variant7StorageEEaSINS1_9ContentIdELPS7_0EEERS5_OT_
rbx::placement_any<RBX::Reflection::Variant::Storage> *__fastcall rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<RBX::ContentId,(RBX::ContentId*)0>(
        rbx::placement_any<RBX::Reflection::Variant::Storage> *this,
        RBX::ContentId *rhs)
{
  const rbx::implementation::type_holder *holder; // rax

  if ( !(_BYTE)byte_29FE0F8 && __cxa_guard_acquire(&byte_29FE0F8) )
  {
    xmmword_29FE0E0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ContentId>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ContentId>::moveConstruct_func);
    qword_29FE0F0 = (__int64)rbx::implementation::typed_holder<RBX::ContentId>::destruct_func;
    __cxa_guard_release(&byte_29FE0F8);
  }
  holder = this->holder;
  if ( (__int128 *)this->holder == &xmmword_29FE0E0 )
  {
    if ( (this->data[0] & 1) != 0 )
    {
      **(_BYTE **)&this->data[16] = 0;
      *(_QWORD *)&this->data[8] = 0;
    }
    else
    {
      *(_WORD *)this->data = 0;
    }
    std::string::reserve(this->data, 0);
    *(_QWORD *)&this->data[16] = *((_QWORD *)rhs + 2);
    *(_OWORD *)this->data = *(_OWORD *)rhs;
    *(_OWORD *)rhs = 0;
    *((_QWORD *)rhs + 2) = 0;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->data);
      this->holder = 0;
    }
    *(_QWORD *)&this->data[16] = *((_QWORD *)rhs + 2);
    *(_OWORD *)this->data = *(_OWORD *)rhs;
    *(_OWORD *)rhs = 0;
    *((_QWORD *)rhs + 2) = 0;
    this->holder = (const rbx::implementation::type_holder *)&xmmword_29FE0E0;
  }
  return this;
}


// Address: 0xf77530 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9ContentIdEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::ContentId>::construct_func(const char *src, char *dest)
{
  std::string::basic_string(dest, src);
}


// Address: 0xf8ac60 | Name: _ZN3rbx14implementation12typed_holderIN3RBX4UDimEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::UDim>::construct_func(const char *src, char *dest)
{
  *(_QWORD *)dest = *(_QWORD *)src;
}


// Address: 0xf8ac70 | Name: _ZN3rbx14implementation12typed_holderIN3RBX4UDimEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::UDim>::moveConstruct_func(char *src, char *dest)
{
  *(_QWORD *)dest = *(_QWORD *)src;
}


// Address: 0xf8ac80 | Name: _ZN3rbx14implementation12typed_holderIN3RBX4UDimEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::UDim>::destruct_func(char *dest)
{
  ;
}


// Address: 0xf8ac90 | Name: _ZN3rbx14implementation12typed_holderIN3RBX5UDim2EE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::UDim2>::construct_func(const char *src, char *dest)
{
  *(_OWORD *)dest = *(_OWORD *)src;
}


// Address: 0xf8aca0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX5UDim2EE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::UDim2>::moveConstruct_func(char *src, char *dest)
{
  *(_OWORD *)dest = *(_OWORD *)src;
}


// Address: 0xf8acb0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX5UDim2EE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::UDim2>::destruct_func(char *dest)
{
  ;
}


// Address: 0xf8acc0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX6RbxRayEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::RbxRay>::construct_func(const char *src, char *dest)
{
  *((_QWORD *)dest + 2) = *((_QWORD *)src + 2);
  *(_OWORD *)dest = *(_OWORD *)src;
}


// Address: 0xf8acd0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX6RbxRayEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::RbxRay>::moveConstruct_func(char *src, char *dest)
{
  *((_QWORD *)dest + 2) = *((_QWORD *)src + 2);
  *(_OWORD *)dest = *(_OWORD *)src;
}


// Address: 0xf8ace0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX6RbxRayEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::RbxRay>::destruct_func(char *dest)
{
  ;
}


// Address: 0xf8acf0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX5FacesEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Faces>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0xf8ad00 | Name: _ZN3rbx14implementation12typed_holderIN3RBX5FacesEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::Faces>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0xf8ad10 | Name: _ZN3rbx14implementation12typed_holderIN3RBX5FacesEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Faces>::destruct_func(char *dest)
{
  ;
}


// Address: 0xf8ad20 | Name: _ZN3rbx14implementation12typed_holderIN3RBX4AxesEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Axes>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0xf8ad30 | Name: _ZN3rbx14implementation12typed_holderIN3RBX4AxesEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::Axes>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0xf8ad40 | Name: _ZN3rbx14implementation12typed_holderIN3RBX4AxesEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Axes>::destruct_func(char *dest)
{
  ;
}


// Address: 0xf8ad50 | Name: _ZN3rbx14implementation12typed_holderIN3RBX10BrickColorEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::BrickColor>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0xf8ad60 | Name: _ZN3rbx14implementation12typed_holderIN3RBX10BrickColorEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::BrickColor>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0xf8ad70 | Name: _ZN3rbx14implementation12typed_holderIN3RBX10BrickColorEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::BrickColor>::destruct_func(char *dest)
{
  ;
}


// Address: 0xf8ad80 | Name: _ZN3rbx14implementation12typed_holderIN3G3D11Color3uint8EE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<G3D::Color3uint8>::construct_func(const char *src, char *dest)
{
  dest[2] = src[2];
  *(_WORD *)dest = *(_WORD *)src;
}


// Address: 0xf8ad90 | Name: _ZN3rbx14implementation12typed_holderIN3G3D11Color3uint8EE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<G3D::Color3uint8>::moveConstruct_func(char *src, char *dest)
{
  dest[2] = src[2];
  *(_WORD *)dest = *(_WORD *)src;
}


// Address: 0xf8ada0 | Name: _ZN3rbx14implementation12typed_holderIN3G3D11Color3uint8EE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<G3D::Color3uint8>::destruct_func(char *dest)
{
  ;
}


// Address: 0xf8adb0 | Name: _ZN3rbx14implementation12typed_holderIN3G3D7Vector2EE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<G3D::Vector2>::construct_func(const char *src, char *dest)
{
  *(_QWORD *)dest = *(_QWORD *)src;
}


// Address: 0xf8adc0 | Name: _ZN3rbx14implementation12typed_holderIN3G3D7Vector2EE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<G3D::Vector2>::moveConstruct_func(char *src, char *dest)
{
  *(_QWORD *)dest = *(_QWORD *)src;
}


// Address: 0xf8add0 | Name: _ZN3rbx14implementation12typed_holderIN3G3D7Vector2EE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<G3D::Vector2>::destruct_func(char *dest)
{
  ;
}


// Address: 0xf8ade0 | Name: _ZN3rbx14implementation12typed_holderIN3G3D7Vector3EE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<G3D::Vector3>::construct_func(const char *src, char *dest)
{
  *((_DWORD *)dest + 2) = *((_DWORD *)src + 2);
  *(_QWORD *)dest = *(_QWORD *)src;
}


// Address: 0xf8adf0 | Name: _ZN3rbx14implementation12typed_holderIN3G3D7Vector3EE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<G3D::Vector3>::moveConstruct_func(char *src, char *dest)
{
  *((_DWORD *)dest + 2) = *((_DWORD *)src + 2);
  *(_QWORD *)dest = *(_QWORD *)src;
}


// Address: 0xf8ae00 | Name: _ZN3rbx14implementation12typed_holderIN3G3D7Vector3EE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<G3D::Vector3>::destruct_func(char *dest)
{
  ;
}


// Address: 0xf8ae10 | Name: _ZN3rbx14implementation12typed_holderIN3G3D12Vector2int16EE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<G3D::Vector2int16>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0xf8ae20 | Name: _ZN3rbx14implementation12typed_holderIN3G3D12Vector2int16EE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<G3D::Vector2int16>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0xf8ae30 | Name: _ZN3rbx14implementation12typed_holderIN3G3D12Vector2int16EE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<G3D::Vector2int16>::destruct_func(char *dest)
{
  ;
}


// Address: 0xf8ae40 | Name: _ZN3rbx14implementation12typed_holderIN3G3D12Vector3int16EE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<G3D::Vector3int16>::construct_func(const char *src, char *dest)
{
  *((_WORD *)dest + 2) = *((_WORD *)src + 2);
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0xf8ae50 | Name: _ZN3rbx14implementation12typed_holderIN3G3D12Vector3int16EE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<G3D::Vector3int16>::moveConstruct_func(char *src, char *dest)
{
  *((_WORD *)dest + 2) = *((_WORD *)src + 2);
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0xf8ae60 | Name: _ZN3rbx14implementation12typed_holderIN3G3D12Vector3int16EE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<G3D::Vector3int16>::destruct_func(char *dest)
{
  ;
}


// Address: 0xf8ae70 | Name: _ZN3rbx14implementation12typed_holderIN3G3D15CoordinateFrameEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<G3D::CoordinateFrame>::construct_func(const char *src, char *dest)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm1

  v2 = *(_OWORD *)src;
  v3 = *((_OWORD *)src + 1);
  *((_OWORD *)dest + 2) = *((_OWORD *)src + 2);
  *((_OWORD *)dest + 1) = v3;
  *(_OWORD *)dest = v2;
}


// Address: 0xf8ae90 | Name: _ZN3rbx14implementation12typed_holderIN3G3D15CoordinateFrameEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<G3D::CoordinateFrame>::moveConstruct_func(char *src, char *dest)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm1

  v2 = *(_OWORD *)src;
  v3 = *((_OWORD *)src + 1);
  *((_OWORD *)dest + 2) = *((_OWORD *)src + 2);
  *((_OWORD *)dest + 1) = v3;
  *(_OWORD *)dest = v2;
}


// Address: 0xf8aeb0 | Name: _ZN3rbx14implementation12typed_holderIN3G3D15CoordinateFrameEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<G3D::CoordinateFrame>::destruct_func(char *dest)
{
  ;
}


// Address: 0xf8aec0 | Name: _ZN3rbx13placement_anyIN3RBX10Reflection7Variant7StorageEEaSIN5boost10shared_ptrIKNS2_5TupleEEEEERS5_RKT_
rbx::placement_any<RBX::Reflection::Variant::Storage> *__fastcall rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<RBX::Reflection::Tuple const>>(
        rbx::placement_any<RBX::Reflection::Variant::Storage> *this,
        const boost::shared_ptr<const RBX::Reflection::Tuple> *rhs)
{
  const rbx::implementation::type_holder *holder; // rax
  boost::detail::sp_counted_base *v3; // rax
  boost::shared_ptr<const RBX::Reflection::Tuple>::element_type *px; // rcx
  boost::detail::sp_counted_base *pi; // rax
  volatile signed __int32 *v7; // r14

  if ( !(_BYTE)byte_29FE328 && __cxa_guard_acquire(&byte_29FE328) )
  {
    xmmword_29FE310 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Reflection::Tuple const>>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Reflection::Tuple const>>::moveConstruct_func);
    qword_29FE320 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Reflection::Tuple const>>::destruct_func;
    __cxa_guard_release(&byte_29FE328);
  }
  holder = this->holder;
  if ( (__int128 *)this->holder == &xmmword_29FE310 )
  {
    px = rhs->px;
    pi = rhs->pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    *(_QWORD *)this->data = px;
    v7 = *(volatile signed __int32 **)&this->data[8];
    *(_QWORD *)&this->data[8] = pi;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
      }
    }
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->data);
      this->holder = 0;
    }
    *(_QWORD *)this->data = rhs->px;
    v3 = rhs->pn.pi_;
    *(_QWORD *)&this->data[8] = v3;
    if ( v3 )
      _InterlockedAdd(&v3->use_count_, 1u);
    this->holder = (const rbx::implementation::type_holder *)&xmmword_29FE310;
  }
  return this;
}


// Address: 0xf8b010 | Name: _ZN3rbx14implementation12typed_holderIN5boost10shared_ptrIKN3RBX10Reflection5TupleEEEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<boost::shared_ptr<RBX::Reflection::Tuple const>>::destruct_func(
        char *dest)
{
  volatile signed __int32 *v1; // rbx

  v1 = (volatile signed __int32 *)*((_QWORD *)dest + 1);
  if ( v1 && !_InterlockedSub(v1 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
    if ( !_InterlockedSub(v1 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
  }
}


// Address: 0xf8b050 | Name: _ZN3rbx13placement_anyIN3RBX10Reflection7Variant7StorageEEaSIN5boost10shared_ptrIKNSt3__16vectorIS3_NS9_9allocatorIS3_EEEEEEEERS5_RKT_
rbx::placement_any<RBX::Reflection::Variant::Storage> *__fastcall rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>(
        rbx::placement_any<RBX::Reflection::Variant::Storage> *this,
        const boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > *rhs)
{
  const rbx::implementation::type_holder *holder; // rax
  boost::detail::sp_counted_base *v3; // rax
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type *px; // rcx
  boost::detail::sp_counted_base *pi; // rax
  volatile signed __int32 *v7; // r14

  if ( !(_BYTE)byte_29F1F40 && __cxa_guard_acquire(&byte_29F1F40) )
  {
    xmmword_29F1F28 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>::moveConstruct_func);
    qword_29F1F38 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>::destruct_func;
    __cxa_guard_release(&byte_29F1F40);
  }
  holder = this->holder;
  if ( (__int128 *)this->holder == &xmmword_29F1F28 )
  {
    px = rhs->px;
    pi = rhs->pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    *(_QWORD *)this->data = px;
    v7 = *(volatile signed __int32 **)&this->data[8];
    *(_QWORD *)&this->data[8] = pi;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
      }
    }
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->data);
      this->holder = 0;
    }
    *(_QWORD *)this->data = rhs->px;
    v3 = rhs->pn.pi_;
    *(_QWORD *)&this->data[8] = v3;
    if ( v3 )
      _InterlockedAdd(&v3->use_count_, 1u);
    this->holder = (const rbx::implementation::type_holder *)&xmmword_29F1F28;
  }
  return this;
}


// Address: 0xf8b160 | Name: _ZN3rbx13placement_anyIN3RBX10Reflection7Variant7StorageEEaSIN5boost10shared_ptrIKNSt3__13mapINS9_12basic_stringIcNS9_11char_traitsIcEENS9_9allocatorIcEEEES3_NS9_4lessISG_EENSE_INS9_4pairIKSG_S3_EEEEEEEEEERS5_RKT_
rbx::placement_any<RBX::Reflection::Variant::Storage> *__fastcall rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>>(
        rbx::placement_any<RBX::Reflection::Variant::Storage> *this,
        const boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> > *rhs)
{
  const rbx::implementation::type_holder *holder; // rax
  boost::detail::sp_counted_base *v3; // rax
  boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> >::element_type *px; // rcx
  boost::detail::sp_counted_base *pi; // rax
  volatile signed __int32 *v7; // r14

  if ( !(_BYTE)byte_29FE348 && __cxa_guard_acquire(&byte_29FE348) )
  {
    xmmword_29FE330 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>>::moveConstruct_func);
    qword_29FE340 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>>::destruct_func;
    __cxa_guard_release(&byte_29FE348);
  }
  holder = this->holder;
  if ( (__int128 *)this->holder == &xmmword_29FE330 )
  {
    px = rhs->px;
    pi = rhs->pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    *(_QWORD *)this->data = px;
    v7 = *(volatile signed __int32 **)&this->data[8];
    *(_QWORD *)&this->data[8] = pi;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
      }
    }
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->data);
      this->holder = 0;
    }
    *(_QWORD *)this->data = rhs->px;
    v3 = rhs->pn.pi_;
    *(_QWORD *)&this->data[8] = v3;
    if ( v3 )
      _InterlockedAdd(&v3->use_count_, 1u);
    this->holder = (const rbx::implementation::type_holder *)&xmmword_29FE330;
  }
  return this;
}


// Address: 0xf8b2b0 | Name: _ZN3rbx14implementation12typed_holderIN5boost10shared_ptrIKNSt3__13mapINS4_12basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEEN3RBX10Reflection7VariantENS4_4lessISB_EENS9_INS4_4pairIKSB_SE_EEEEEEEEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>>::destruct_func(
        char *dest)
{
  volatile signed __int32 *v1; // rbx

  v1 = (volatile signed __int32 *)*((_QWORD *)dest + 1);
  if ( v1 && !_InterlockedSub(v1 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
    if ( !_InterlockedSub(v1 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
  }
}


// Address: 0xf8b2f0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX13SystemAddressEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::SystemAddress>::construct_func(const char *src, char *dest)
{
  *(_QWORD *)dest = *(_QWORD *)src;
}


// Address: 0xf8b300 | Name: _ZN3rbx14implementation12typed_holderIN3RBX13SystemAddressEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::SystemAddress>::moveConstruct_func(char *src, char *dest)
{
  *(_QWORD *)dest = *(_QWORD *)src;
}


// Address: 0xf8b310 | Name: _ZN3rbx14implementation12typed_holderIN3RBX13SystemAddressEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::SystemAddress>::destruct_func(char *dest)
{
  ;
}


// Address: 0xf8b320 | Name: _ZN3rbx13placement_anyIN3RBX10Reflection7Variant7StorageEEaSINS1_14NumberSequenceEEERS5_RKT_
rbx::placement_any<RBX::Reflection::Variant::Storage> *__fastcall rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<RBX::NumberSequence>(
        rbx::placement_any<RBX::Reflection::Variant::Storage> *this,
        const RBX::NumberSequence *rhs)
{
  float v2; // xmm2_4
  const rbx::implementation::type_holder *holder; // rax
  char *data; // rdi

  if ( !(_BYTE)byte_29FE388 && __cxa_guard_acquire(&byte_29FE388) )
  {
    xmmword_29FE370 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::NumberSequence>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::NumberSequence>::moveConstruct_func);
    qword_29FE380 = (__int64)rbx::implementation::typed_holder<RBX::NumberSequence>::destruct_func;
    __cxa_guard_release(&byte_29FE388);
  }
  holder = this->holder;
  if ( (__int128 *)this->holder == &xmmword_29FE370 )
  {
    data = this->data;
    if ( this->data != (char *)rhs )
      std::vector<RBX::NumberSequenceKeypoint>::assign<RBX::NumberSequenceKeypoint*>(
        (std::vector<RBX::NumberSequenceKeypoint> *)data,
        *(RBX::NumberSequenceKeypoint **)rhs,
        *((RBX::NumberSequenceKeypoint **)rhs + 1));
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->data);
      this->holder = 0;
    }
    RBX::NumberSequence::NumberSequence((RBX::NumberSequence *)this->data, rhs, 9.9999998e21, v2);
    this->holder = (const rbx::implementation::type_holder *)&xmmword_29FE370;
  }
  return this;
}


// Address: 0xf8b400 | Name: _ZN3rbx14implementation12typed_holderIN3RBX14NumberSequenceEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::NumberSequence>::construct_func(const char *src, char *dest)
{
  float v2; // xmm2_4

  RBX::NumberSequence::NumberSequence((RBX::NumberSequence *)dest, (const RBX::NumberSequence *)src, 9.9999998e21, v2);
}


// Address: 0xf8b420 | Name: _ZN3rbx14implementation12typed_holderIN3RBX14NumberSequenceEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::NumberSequence>::moveConstruct_func(char *src, char *dest)
{
  float v2; // xmm2_4

  RBX::NumberSequence::NumberSequence((RBX::NumberSequence *)dest, (const RBX::NumberSequence *)src, 9.9999998e21, v2);
}


// Address: 0xf8b440 | Name: _ZN3rbx14implementation12typed_holderIN3RBX14NumberSequenceEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::NumberSequence>::destruct_func(char *dest)
{
  void *v2; // rdi

  v2 = *(void **)dest;
  if ( v2 )
  {
    *((_QWORD *)dest + 1) = v2;
    operator delete(v2);
  }
}


// Address: 0xf8b460 | Name: _ZN3rbx14implementation12typed_holderIN3RBX11NumberRangeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::NumberRange>::construct_func(const char *src, char *dest)
{
  *(_QWORD *)dest = *(_QWORD *)src;
}


// Address: 0xf8b470 | Name: _ZN3rbx14implementation12typed_holderIN3RBX11NumberRangeEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::NumberRange>::moveConstruct_func(char *src, char *dest)
{
  *(_QWORD *)dest = *(_QWORD *)src;
}


// Address: 0xf8b480 | Name: _ZN3rbx14implementation12typed_holderIN3RBX11NumberRangeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::NumberRange>::destruct_func(char *dest)
{
  ;
}


// Address: 0xf8b490 | Name: _ZN3rbx13placement_anyIN3RBX10Reflection7Variant7StorageEEaSINS1_13ColorSequenceEEERS5_RKT_
rbx::placement_any<RBX::Reflection::Variant::Storage> *__fastcall rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<RBX::ColorSequence>(
        rbx::placement_any<RBX::Reflection::Variant::Storage> *this,
        const RBX::ColorSequence *rhs)
{
  const rbx::implementation::type_holder *holder; // rax
  char *data; // rdi

  if ( !(_BYTE)byte_29FE3C8 && __cxa_guard_acquire(&byte_29FE3C8) )
  {
    xmmword_29FE3B0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ColorSequence>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ColorSequence>::moveConstruct_func);
    qword_29FE3C0 = (__int64)rbx::implementation::typed_holder<RBX::ColorSequence>::destruct_func;
    __cxa_guard_release(&byte_29FE3C8);
  }
  holder = this->holder;
  if ( (__int128 *)this->holder == &xmmword_29FE3B0 )
  {
    data = this->data;
    if ( this->data != (char *)rhs )
      std::vector<RBX::ColorSequenceKeypoint>::assign<RBX::ColorSequenceKeypoint*>(
        (std::vector<RBX::ColorSequenceKeypoint> *)data,
        *(RBX::ColorSequenceKeypoint **)rhs,
        *((RBX::ColorSequenceKeypoint **)rhs + 1));
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->data);
      this->holder = 0;
    }
    RBX::ColorSequence::ColorSequence((RBX::ColorSequence *)this->data, rhs);
    this->holder = (const rbx::implementation::type_holder *)&xmmword_29FE3B0;
  }
  return this;
}


// Address: 0xf8b560 | Name: _ZN3rbx14implementation12typed_holderIN3RBX13ColorSequenceEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::ColorSequence>::construct_func(const char *src, char *dest)
{
  RBX::ColorSequence::ColorSequence((RBX::ColorSequence *)dest, (const RBX::ColorSequence *)src);
}


// Address: 0xf8b570 | Name: _ZN3rbx14implementation12typed_holderIN3RBX13ColorSequenceEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::ColorSequence>::moveConstruct_func(char *src, char *dest)
{
  RBX::ColorSequence::ColorSequence((RBX::ColorSequence *)dest, (const RBX::ColorSequence *)src);
}


// Address: 0xf8b580 | Name: _ZN3rbx14implementation12typed_holderIN3RBX13ColorSequenceEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::ColorSequence>::destruct_func(char *dest)
{
  void *v2; // rdi

  v2 = *(void **)dest;
  if ( v2 )
  {
    *((_QWORD *)dest + 1) = v2;
    operator delete(v2);
  }
}


// Address: 0xf8b5a0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX22NumberSequenceKeypointEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::NumberSequenceKeypoint>::construct_func(
        const char *src,
        char *dest)
{
  *((_DWORD *)dest + 2) = *((_DWORD *)src + 2);
  *(_QWORD *)dest = *(_QWORD *)src;
}


// Address: 0xf8b5b0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX22NumberSequenceKeypointEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::NumberSequenceKeypoint>::moveConstruct_func(
        char *src,
        char *dest)
{
  *((_DWORD *)dest + 2) = *((_DWORD *)src + 2);
  *(_QWORD *)dest = *(_QWORD *)src;
}


// Address: 0xf8b5c0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX22NumberSequenceKeypointEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::NumberSequenceKeypoint>::destruct_func(char *dest)
{
  ;
}


// Address: 0xf8b5d0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX21ColorSequenceKeypointEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::ColorSequenceKeypoint>::construct_func(
        const char *src,
        char *dest)
{
  *((_DWORD *)dest + 4) = *((_DWORD *)src + 4);
  *(_OWORD *)dest = *(_OWORD *)src;
}


// Address: 0xf8b5e0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX21ColorSequenceKeypointEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::ColorSequenceKeypoint>::moveConstruct_func(
        char *src,
        char *dest)
{
  *((_DWORD *)dest + 4) = *((_DWORD *)src + 4);
  *(_OWORD *)dest = *(_OWORD *)src;
}


// Address: 0xf8b5f0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX21ColorSequenceKeypointEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::ColorSequenceKeypoint>::destruct_func(char *dest)
{
  ;
}


// Address: 0xf8b600 | Name: _ZN3rbx14implementation12typed_holderIN3G3D6Rect2DEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<G3D::Rect2D>::construct_func(const char *src, char *dest)
{
  *(_OWORD *)dest = *(_OWORD *)src;
}


// Address: 0xf8b610 | Name: _ZN3rbx14implementation12typed_holderIN3G3D6Rect2DEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<G3D::Rect2D>::moveConstruct_func(char *src, char *dest)
{
  *(_OWORD *)dest = *(_OWORD *)src;
}


// Address: 0xf8b620 | Name: _ZN3rbx14implementation12typed_holderIN3G3D6Rect2DEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<G3D::Rect2D>::destruct_func(char *dest)
{
  ;
}


// Address: 0xf8b630 | Name: _ZN3rbx14implementation12typed_holderIN3RBX18PhysicalPropertiesEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::PhysicalProperties>::construct_func(const char *src, char *dest)
{
  *((_QWORD *)dest + 2) = *((_QWORD *)src + 2);
  *(_OWORD *)dest = *(_OWORD *)src;
}


// Address: 0xf8b640 | Name: _ZN3rbx14implementation12typed_holderIN3RBX18PhysicalPropertiesEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::PhysicalProperties>::moveConstruct_func(char *src, char *dest)
{
  *((_QWORD *)dest + 2) = *((_QWORD *)src + 2);
  *(_OWORD *)dest = *(_OWORD *)src;
}


// Address: 0xf8b650 | Name: _ZN3rbx14implementation12typed_holderIN3RBX18PhysicalPropertiesEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::PhysicalProperties>::destruct_func(char *dest)
{
  ;
}


// Address: 0xf8b660 | Name: _ZN3rbx14implementation12typed_holderIN3RBX7Region3EE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Region3>::construct_func(const char *src, char *dest)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm1
  __int128 v4; // xmm2

  v2 = *(_OWORD *)src;
  v3 = *((_OWORD *)src + 1);
  v4 = *((_OWORD *)src + 2);
  *(_OWORD *)(dest + 44) = *(_OWORD *)(src + 44);
  *((_OWORD *)dest + 2) = v4;
  *((_OWORD *)dest + 1) = v3;
  *(_OWORD *)dest = v2;
}


// Address: 0xf8b680 | Name: _ZN3rbx14implementation12typed_holderIN3RBX7Region3EE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::Region3>::moveConstruct_func(char *src, char *dest)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm1
  __int128 v4; // xmm2

  v2 = *(_OWORD *)src;
  v3 = *((_OWORD *)src + 1);
  v4 = *((_OWORD *)src + 2);
  *(_OWORD *)(dest + 44) = *(_OWORD *)(src + 44);
  *((_OWORD *)dest + 2) = v4;
  *((_OWORD *)dest + 1) = v3;
  *(_OWORD *)dest = v2;
}


// Address: 0xf8b6a0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX7Region3EE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Region3>::destruct_func(char *dest)
{
  ;
}


// Address: 0xf8b6b0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX12Region3int16EE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Region3int16>::construct_func(const char *src, char *dest)
{
  *((_DWORD *)dest + 2) = *((_DWORD *)src + 2);
  *(_QWORD *)dest = *(_QWORD *)src;
}


// Address: 0xf8b6c0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX12Region3int16EE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::Region3int16>::moveConstruct_func(char *src, char *dest)
{
  *((_DWORD *)dest + 2) = *((_DWORD *)src + 2);
  *(_QWORD *)dest = *(_QWORD *)src;
}


// Address: 0xf8b6d0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX12Region3int16EE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Region3int16>::destruct_func(char *dest)
{
  ;
}


// Address: 0xf8b6e0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX12PathWaypointEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::PathWaypoint>::construct_func(const char *src, char *dest)
{
  __int128 v2; // xmm0

  v2 = *(_OWORD *)src;
  *((_OWORD *)dest + 1) = *((_OWORD *)src + 1);
  *(_OWORD *)dest = v2;
}


// Address: 0xf8b6f0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX12PathWaypointEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::PathWaypoint>::moveConstruct_func(char *src, char *dest)
{
  __int128 v2; // xmm0

  v2 = *(_OWORD *)src;
  *((_OWORD *)dest + 1) = *((_OWORD *)src + 1);
  *(_OWORD *)dest = v2;
}


// Address: 0xf8b700 | Name: _ZN3rbx14implementation12typed_holderIN3RBX12PathWaypointEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::PathWaypoint>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1041cf0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX16KeyframeSequence8PriorityEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::KeyframeSequence::Priority>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1041d00 | Name: _ZN3rbx14implementation12typed_holderIN3RBX16KeyframeSequence8PriorityEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::KeyframeSequence::Priority>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1041d10 | Name: _ZN3rbx14implementation12typed_holderIN3RBX16KeyframeSequence8PriorityEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::KeyframeSequence::Priority>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1046150 | Name: _ZN3rbx13placement_anyIN3RBX10Reflection7Variant7StorageEEaSIN5boost10shared_ptrINS2_13DescribedBaseEEEEERS5_RKT_
rbx::placement_any<RBX::Reflection::Variant::Storage> *__fastcall rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<RBX::Reflection::DescribedBase>>(
        rbx::placement_any<RBX::Reflection::Variant::Storage> *this,
        const boost::shared_ptr<RBX::Reflection::DescribedBase> *rhs)
{
  const rbx::implementation::type_holder *holder; // rax
  boost::detail::sp_counted_base *v3; // rax
  boost::shared_ptr<RBX::Reflection::DescribedBase>::element_type *px; // rcx
  boost::detail::sp_counted_base *pi; // rax
  volatile signed __int32 *v7; // r14

  if ( !(_BYTE)byte_2A02620 && __cxa_guard_acquire(&byte_2A02620) )
  {
    xmmword_2A02608 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Reflection::DescribedBase>>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Reflection::DescribedBase>>::moveConstruct_func);
    qword_2A02618 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Reflection::DescribedBase>>::destruct_func;
    __cxa_guard_release(&byte_2A02620);
  }
  holder = this->holder;
  if ( (__int128 *)this->holder == &xmmword_2A02608 )
  {
    px = rhs->px;
    pi = rhs->pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    *(_QWORD *)this->data = px;
    v7 = *(volatile signed __int32 **)&this->data[8];
    *(_QWORD *)&this->data[8] = pi;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
      }
    }
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->data);
      this->holder = 0;
    }
    *(_QWORD *)this->data = rhs->px;
    v3 = rhs->pn.pi_;
    *(_QWORD *)&this->data[8] = v3;
    if ( v3 )
      _InterlockedAdd(&v3->use_count_, 1u);
    this->holder = (const rbx::implementation::type_holder *)&xmmword_2A02608;
  }
  return this;
}


// Address: 0x10462a0 | Name: _ZN3rbx14implementation12typed_holderIN5boost10shared_ptrIN3RBX10Reflection13DescribedBaseEEEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<boost::shared_ptr<RBX::Reflection::DescribedBase>>::destruct_func(
        char *dest)
{
  volatile signed __int32 *v1; // rbx

  v1 = (volatile signed __int32 *)*((_QWORD *)dest + 1);
  if ( v1 && !_InterlockedSub(v1 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
    if ( !_InterlockedSub(v1 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
  }
}


// Address: 0x1049fa0 | Name: _ZN3rbx13placement_anyIN3RBX10Reflection7Variant7StorageEEaSINS1_11AnimationIdELPS7_0EEERS5_OT_
rbx::placement_any<RBX::Reflection::Variant::Storage> *__fastcall rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<RBX::AnimationId,(RBX::AnimationId*)0>(
        rbx::placement_any<RBX::Reflection::Variant::Storage> *this,
        RBX::AnimationId *rhs)
{
  const rbx::implementation::type_holder *holder; // rax

  if ( !(_BYTE)byte_2A02A50 && __cxa_guard_acquire(&byte_2A02A50) )
  {
    xmmword_2A02A38 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::AnimationId>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::AnimationId>::moveConstruct_func);
    qword_2A02A48 = (__int64)rbx::implementation::typed_holder<RBX::AnimationId>::destruct_func;
    __cxa_guard_release(&byte_2A02A50);
  }
  holder = this->holder;
  if ( (__int128 *)this->holder == &xmmword_2A02A38 )
  {
    if ( (this->data[0] & 1) != 0 )
    {
      **(_BYTE **)&this->data[16] = 0;
      *(_QWORD *)&this->data[8] = 0;
    }
    else
    {
      *(_WORD *)this->data = 0;
    }
    std::string::reserve(this->data, 0);
    *(_QWORD *)&this->data[16] = *((_QWORD *)rhs + 2);
    *(_OWORD *)this->data = *(_OWORD *)rhs;
    *(_OWORD *)rhs = 0;
    *((_QWORD *)rhs + 2) = 0;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->data);
      this->holder = 0;
    }
    *(_QWORD *)&this->data[16] = *((_QWORD *)rhs + 2);
    *(_OWORD *)this->data = *(_OWORD *)rhs;
    *(_OWORD *)rhs = 0;
    *((_QWORD *)rhs + 2) = 0;
    this->holder = (const rbx::implementation::type_holder *)&xmmword_2A02A38;
  }
  return this;
}


// Address: 0x104a0d0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX11AnimationIdEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::AnimationId>::construct_func(const char *src, char *dest)
{
  std::string::basic_string(dest, src);
}


// Address: 0x106c0a0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX4Pose15PoseEasingStyleEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Pose::PoseEasingStyle>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x106c0b0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX4Pose15PoseEasingStyleEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::Pose::PoseEasingStyle>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x106c0c0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX4Pose15PoseEasingStyleEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Pose::PoseEasingStyle>::destruct_func(char *dest)
{
  ;
}


// Address: 0x106c660 | Name: _ZN3rbx14implementation12typed_holderIN3RBX4Pose19PoseEasingDirectionEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Pose::PoseEasingDirection>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x106c670 | Name: _ZN3rbx14implementation12typed_holderIN3RBX4Pose19PoseEasingDirectionEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::Pose::PoseEasingDirection>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x106c680 | Name: _ZN3rbx14implementation12typed_holderIN3RBX4Pose19PoseEasingDirectionEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Pose::PoseEasingDirection>::destruct_func(char *dest)
{
  ;
}


// Address: 0x10b2a50 | Name: _ZN3rbx14implementation12typed_holderIN3RBX12PartMaterialEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::PartMaterial>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x10b2a60 | Name: _ZN3rbx14implementation12typed_holderIN3RBX12PartMaterialEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::PartMaterial>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x10b2a70 | Name: _ZN3rbx14implementation12typed_holderIN3RBX12PartMaterialEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::PartMaterial>::destruct_func(char *dest)
{
  ;
}


// Address: 0x10b3010 | Name: _ZN3rbx14implementation12typed_holderIN3RBX15HumanoidRigTypeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::HumanoidRigType>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x10b3020 | Name: _ZN3rbx14implementation12typed_holderIN3RBX15HumanoidRigTypeEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::HumanoidRigType>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x10b3030 | Name: _ZN3rbx14implementation12typed_holderIN3RBX15HumanoidRigTypeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::HumanoidRigType>::destruct_func(char *dest)
{
  ;
}


// Address: 0x10b35d0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX6Camera10CameraModeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Camera::CameraMode>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x10b35e0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX6Camera10CameraModeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::Camera::CameraMode>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x10b35f0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX6Camera10CameraModeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Camera::CameraMode>::destruct_func(char *dest)
{
  ;
}


// Address: 0x10b3b90 | Name: _ZN3rbx14implementation12typed_holderIN3RBX8Humanoid13CollisionTypeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Humanoid::CollisionType>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x10b3ba0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX8Humanoid13CollisionTypeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::Humanoid::CollisionType>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x10b3bb0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX8Humanoid13CollisionTypeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Humanoid::CollisionType>::destruct_func(char *dest)
{
  ;
}


// Address: 0x10b4ce0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX8Humanoid13NameOcclusionEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Humanoid::NameOcclusion>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x10b4cf0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX8Humanoid13NameOcclusionEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::Humanoid::NameOcclusion>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x10b4d00 | Name: _ZN3rbx14implementation12typed_holderIN3RBX8Humanoid13NameOcclusionEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Humanoid::NameOcclusion>::destruct_func(char *dest)
{
  ;
}


// Address: 0x10b52a0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX8Humanoid27HumanoidDisplayDistanceTypeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Humanoid::HumanoidDisplayDistanceType>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x10b52b0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX8Humanoid27HumanoidDisplayDistanceTypeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::Humanoid::HumanoidDisplayDistanceType>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x10b52c0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX8Humanoid27HumanoidDisplayDistanceTypeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Humanoid::HumanoidDisplayDistanceType>::destruct_func(
        char *dest)
{
  ;
}


// Address: 0x10b5860 | Name: _ZN3rbx14implementation12typed_holderIN3RBX8Humanoid25HumanoidHealthDisplayTypeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Humanoid::HumanoidHealthDisplayType>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x10b5870 | Name: _ZN3rbx14implementation12typed_holderIN3RBX8Humanoid25HumanoidHealthDisplayTypeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::Humanoid::HumanoidHealthDisplayType>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x10b5880 | Name: _ZN3rbx14implementation12typed_holderIN3RBX8Humanoid25HumanoidHealthDisplayTypeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Humanoid::HumanoidHealthDisplayType>::destruct_func(char *dest)
{
  ;
}


// Address: 0x10bf890 | Name: _ZN3rbx14implementation12typed_holderIN3RBX5HUMAN9StateTypeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::HUMAN::StateType>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x10bf8a0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX5HUMAN9StateTypeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::HUMAN::StateType>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x10bf8b0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX5HUMAN9StateTypeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::HUMAN::StateType>::destruct_func(char *dest)
{
  ;
}


// Address: 0x10bfd70 | Name: _ZN3rbx14implementation12typed_holderIN3RBX8Humanoid6StatusEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Humanoid::Status>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x10bfd80 | Name: _ZN3rbx14implementation12typed_holderIN3RBX8Humanoid6StatusEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::Humanoid::Status>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x10bfd90 | Name: _ZN3rbx14implementation12typed_holderIN3RBX8Humanoid6StatusEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Humanoid::Status>::destruct_func(char *dest)
{
  ;
}


// Address: 0x10c3d80 | Name: _ZN3rbx14implementation12typed_holderIN3RBX8Humanoid11R15PartTypeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Humanoid::R15PartType>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x10c3d90 | Name: _ZN3rbx14implementation12typed_holderIN3RBX8Humanoid11R15PartTypeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::Humanoid::R15PartType>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x10c3da0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX8Humanoid11R15PartTypeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Humanoid::R15PartType>::destruct_func(char *dest)
{
  ;
}


// Address: 0x10c9d50 | Name: _ZN3rbx14implementation12typed_holderIN3RBX8Humanoid4LimbEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Humanoid::Limb>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x10c9d60 | Name: _ZN3rbx14implementation12typed_holderIN3RBX8Humanoid4LimbEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::Humanoid::Limb>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x10c9d70 | Name: _ZN3rbx14implementation12typed_holderIN3RBX8Humanoid4LimbEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Humanoid::Limb>::destruct_func(char *dest)
{
  ;
}


// Address: 0x10ff2a0 | Name: _ZN3rbx13placement_anyIN3RBX10Reflection7Variant7StorageEEaSIN5boost10shared_ptrINSt3__16vectorIS3_NS9_9allocatorIS3_EEEEEEEERS5_RKT_
rbx::placement_any<RBX::Reflection::Variant::Storage> *__fastcall rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<std::vector<RBX::Reflection::Variant>>>(
        rbx::placement_any<RBX::Reflection::Variant::Storage> *this,
        const boost::shared_ptr<std::vector<RBX::Reflection::Variant> > *rhs)
{
  const rbx::implementation::type_holder *holder; // rax
  boost::detail::sp_counted_base *v3; // rax
  boost::shared_ptr<std::vector<RBX::Reflection::Variant> >::element_type *px; // rcx
  boost::detail::sp_counted_base *pi; // rax
  volatile signed __int32 *v7; // r14

  if ( !(_BYTE)byte_2A0A890 && __cxa_guard_acquire(&byte_2A0A890) )
  {
    xmmword_2A0A878 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<std::vector<RBX::Reflection::Variant>>>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<std::vector<RBX::Reflection::Variant>>>::moveConstruct_func);
    qword_2A0A888 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<std::vector<RBX::Reflection::Variant>>>::destruct_func;
    __cxa_guard_release(&byte_2A0A890);
  }
  holder = this->holder;
  if ( (__int128 *)this->holder == &xmmword_2A0A878 )
  {
    px = rhs->px;
    pi = rhs->pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    *(_QWORD *)this->data = px;
    v7 = *(volatile signed __int32 **)&this->data[8];
    *(_QWORD *)&this->data[8] = pi;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
      }
    }
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->data);
      this->holder = 0;
    }
    *(_QWORD *)this->data = rhs->px;
    v3 = rhs->pn.pi_;
    *(_QWORD *)&this->data[8] = v3;
    if ( v3 )
      _InterlockedAdd(&v3->use_count_, 1u);
    this->holder = (const rbx::implementation::type_holder *)&xmmword_2A0A878;
  }
  return this;
}


// Address: 0x10ff3f0 | Name: _ZN3rbx14implementation12typed_holderIN5boost10shared_ptrINSt3__16vectorIN3RBX10Reflection7VariantENS4_9allocatorIS8_EEEEEEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<boost::shared_ptr<std::vector<RBX::Reflection::Variant>>>::destruct_func(
        char *dest)
{
  volatile signed __int32 *v1; // rbx

  v1 = (volatile signed __int32 *)*((_QWORD *)dest + 1);
  if ( v1 && !_InterlockedSub(v1 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
    if ( !_InterlockedSub(v1 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
  }
}


// Address: 0x10ffb70 | Name: _ZN3rbx14implementation12typed_holderIN5boost10shared_ptrINS2_9unordered13unordered_mapINSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEEN3RBX10Reflection7VariantENS2_4hashISC_EENS6_8equal_toISC_EENSA_INS6_4pairIKSC_SF_EEEEEEEEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>>::destruct_func(
        char *dest)
{
  volatile signed __int32 *v1; // rbx

  v1 = (volatile signed __int32 *)*((_QWORD *)dest + 1);
  if ( v1 && !_InterlockedSub(v1 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
    if ( !_InterlockedSub(v1 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
  }
}


// Address: 0x1113500 | Name: _ZN3rbx13placement_anyIN3RBX10Reflection7Variant7StorageEEaSIN5boost10shared_ptrIKNS7_9unordered13unordered_mapINSt3__112basic_stringIcNSB_11char_traitsIcEENSB_9allocatorIcEEEES3_NS7_4hashISH_EENSB_8equal_toISH_EENSF_INSB_4pairIKSH_S3_EEEEEEEELPSS_0EEERS5_OT_
rbx::placement_any<RBX::Reflection::Variant::Storage> *__fastcall rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>*)0>(
        rbx::placement_any<RBX::Reflection::Variant::Storage> *this,
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *rhs)
{
  const rbx::implementation::type_holder *holder; // rax
  boost::detail::sp_counted_base *pi; // rax
  __m128i v5; // xmm0
  volatile signed __int32 *v6; // r14

  if ( !(_BYTE)byte_29F1538 && __cxa_guard_acquire(&byte_29F1538) )
  {
    *(__m128i *)&xmmword_29F1520 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::moveConstruct_func);
    qword_29F1530 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::destruct_func;
    __cxa_guard_release(&byte_29F1538);
  }
  holder = this->holder;
  if ( this->holder == (const rbx::implementation::type_holder *)&xmmword_29F1520 )
  {
    v5 = _mm_loadu_si128((const __m128i *)rhs);
    *rhs = 0;
    v6 = *(volatile signed __int32 **)&this->data[8];
    *(__m128i *)this->data = v5;
    if ( v6 )
    {
      if ( !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
        if ( !_InterlockedSub(v6 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
      }
    }
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->data);
      this->holder = 0;
    }
    *(_QWORD *)this->data = rhs->px;
    *(_QWORD *)&this->data[8] = 0;
    pi = rhs->pn.pi_;
    rhs->pn.pi_ = 0;
    *(_QWORD *)&this->data[8] = pi;
    rhs->px = 0;
    this->holder = (const rbx::implementation::type_holder *)&xmmword_29F1520;
  }
  return this;
}


// Address: 0x1127b30 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9Scripting14ScriptDebugger11BreakReasonEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Scripting::ScriptDebugger::BreakReason>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1127b40 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9Scripting14ScriptDebugger11BreakReasonEE18moveConstruct_funcEPcS7_
void __fastcall rbx::implementation::typed_holder<RBX::Scripting::ScriptDebugger::BreakReason>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1127b50 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9Scripting14ScriptDebugger11BreakReasonEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Scripting::ScriptDebugger::BreakReason>::destruct_func(
        char *dest)
{
  ;
}


// Address: 0x1174a60 | Name: _ZN3rbx13placement_anyIN3RBX10Reflection7Variant7StorageEEaSINS1_6CellIDEEERS5_RKT_
rbx::placement_any<RBX::Reflection::Variant::Storage> *__fastcall rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<RBX::CellID>(
        rbx::placement_any<RBX::Reflection::Variant::Storage> *this,
        const RBX::CellID *rhs)
{
  const rbx::implementation::type_holder *holder; // rax
  boost::detail::sp_counted_base *v3; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rcx
  boost::detail::sp_counted_base *pi; // rax
  volatile signed __int32 *v7; // r14

  if ( !(_BYTE)byte_2A0D5A8 && __cxa_guard_acquire(&byte_2A0D5A8) )
  {
    xmmword_2A0D590 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::CellID>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::CellID>::moveConstruct_func);
    qword_2A0D5A0 = (__int64)rbx::implementation::typed_holder<RBX::CellID>::destruct_func;
    __cxa_guard_release(&byte_2A0D5A8);
  }
  holder = this->holder;
  if ( (__int128 *)this->holder == &xmmword_2A0D590 )
  {
    *(_OWORD *)this->data = *(_OWORD *)&rhs->isNil;
    px = rhs->terrainPart.px;
    pi = rhs->terrainPart.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    *(_QWORD *)&this->data[16] = px;
    v7 = *(volatile signed __int32 **)&this->data[24];
    *(_QWORD *)&this->data[24] = pi;
    if ( v7 )
    {
      if ( !_InterlockedSub(v7 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
        if ( !_InterlockedSub(v7 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
      }
    }
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->data);
      this->holder = 0;
    }
    *(_OWORD *)this->data = *(_OWORD *)&rhs->isNil;
    *(_QWORD *)&this->data[16] = rhs->terrainPart.px;
    v3 = rhs->terrainPart.pn.pi_;
    *(_QWORD *)&this->data[24] = v3;
    if ( v3 )
      _InterlockedAdd(&v3->use_count_, 1u);
    this->holder = (const rbx::implementation::type_holder *)&xmmword_2A0D590;
  }
  return this;
}


// Address: 0x1174bf0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX6CellIDEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::CellID>::destruct_func(char *dest)
{
  volatile signed __int32 *v1; // rbx

  v1 = (volatile signed __int32 *)*((_QWORD *)dest + 3);
  if ( v1 && !_InterlockedSub(v1 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
    if ( !_InterlockedSub(v1 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
  }
}


// Address: 0x1174c30 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9TweenInfoEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::TweenInfo>::construct_func(const char *src, char *dest)
{
  __int128 v2; // xmm0

  v2 = *(_OWORD *)src;
  *(_OWORD *)(dest + 12) = *(_OWORD *)(src + 12);
  *(_OWORD *)dest = v2;
}


// Address: 0x1174c40 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9TweenInfoEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::TweenInfo>::moveConstruct_func(char *src, char *dest)
{
  __int128 v2; // xmm0

  v2 = *(_OWORD *)src;
  *(_OWORD *)(dest + 12) = *(_OWORD *)(src + 12);
  *(_OWORD *)dest = v2;
}


// Address: 0x1174c50 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9TweenInfoEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::TweenInfo>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1174c60 | Name: _ZN3rbx14implementation12typed_holderIN3RBX23DockWidgetPluginGuiInfoEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::DockWidgetPluginGuiInfo>::construct_func(
        const char *src,
        char *dest)
{
  *((_QWORD *)dest + 2) = *((_QWORD *)src + 2);
  *(_OWORD *)dest = *(_OWORD *)src;
}


// Address: 0x1174c70 | Name: _ZN3rbx14implementation12typed_holderIN3RBX23DockWidgetPluginGuiInfoEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::DockWidgetPluginGuiInfo>::moveConstruct_func(
        char *src,
        char *dest)
{
  *((_QWORD *)dest + 2) = *((_QWORD *)src + 2);
  *(_OWORD *)dest = *(_OWORD *)src;
}


// Address: 0x1174c80 | Name: _ZN3rbx14implementation12typed_holderIN3RBX23DockWidgetPluginGuiInfoEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::DockWidgetPluginGuiInfo>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1174c90 | Name: _ZN3rbx13placement_anyIN3RBX10Reflection7Variant7StorageEEaSINS1_10PluginDragEEERS5_RKT_
rbx::placement_any<RBX::Reflection::Variant::Storage> *__fastcall rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<RBX::PluginDrag>(
        rbx::placement_any<RBX::Reflection::Variant::Storage> *this,
        const RBX::PluginDrag *rhs)
{
  const rbx::implementation::type_holder *holder; // rax
  std::__shared_weak_count *v3; // rax
  std::shared_ptr<const RBX::PluginDragImpl>::element_type *ptr; // rcx
  std::__shared_weak_count *cntrl; // rax
  volatile signed __int64 *v7; // r14

  if ( !(_BYTE)byte_2A0D608 && __cxa_guard_acquire(&byte_2A0D608) )
  {
    xmmword_2A0D5F0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::PluginDrag>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::PluginDrag>::moveConstruct_func);
    qword_2A0D600 = (__int64)rbx::implementation::typed_holder<RBX::PluginDrag>::destruct_func;
    __cxa_guard_release(&byte_2A0D608);
  }
  holder = this->holder;
  if ( (__int128 *)this->holder == &xmmword_2A0D5F0 )
  {
    ptr = rhs->impl.__ptr_;
    cntrl = rhs->impl.__cntrl_;
    if ( cntrl )
      _InterlockedAdd64((volatile signed __int64 *)cntrl + 1, 1u);
    *(_QWORD *)this->data = ptr;
    v7 = *(volatile signed __int64 **)&this->data[8];
    *(_QWORD *)&this->data[8] = cntrl;
    if ( v7 && !_InterlockedExchangeAdd64(v7 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v7 + 16))(v7);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v7);
    }
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->data);
      this->holder = 0;
    }
    *(_QWORD *)this->data = rhs->impl.__ptr_;
    v3 = rhs->impl.__cntrl_;
    *(_QWORD *)&this->data[8] = v3;
    if ( v3 )
      _InterlockedAdd64((volatile signed __int64 *)v3 + 1, 1u);
    this->holder = (const rbx::implementation::type_holder *)&xmmword_2A0D5F0;
  }
  return this;
}


// Address: 0x1174de0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX10PluginDragEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::PluginDrag>::destruct_func(char *dest)
{
  volatile signed __int64 *v1; // rbx

  v1 = (volatile signed __int64 *)*((_QWORD *)dest + 1);
  if ( v1 )
  {
    if ( !_InterlockedExchangeAdd64(v1 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v1 + 16))(v1);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v1);
    }
  }
}


// Address: 0x1174e10 | Name: _ZN3rbx14implementation12typed_holderIN3RBX6RandomEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Random>::construct_func(const char *src, char *dest)
{
  *(_QWORD *)dest = *(_QWORD *)src;
}


// Address: 0x1174e20 | Name: _ZN3rbx14implementation12typed_holderIN3RBX6RandomEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::Random>::moveConstruct_func(char *src, char *dest)
{
  *(_QWORD *)dest = *(_QWORD *)src;
}


// Address: 0x1174e30 | Name: _ZN3rbx14implementation12typed_holderIN3RBX6RandomEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Random>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1174e40 | Name: _ZN3rbx13placement_anyIN3RBX10Reflection7Variant7StorageEEaSINS1_3Lua13EventInstanceEEERS5_RKT_
rbx::placement_any<RBX::Reflection::Variant::Storage> *__fastcall rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<RBX::Lua::EventInstance>(
        rbx::placement_any<RBX::Reflection::Variant::Storage> *this,
        const RBX::Lua::EventInstance *rhs)
{
  const rbx::implementation::type_holder *holder; // rax
  boost::detail::sp_counted_base *v4; // rax
  boost::detail::sp_counted_base *v5; // rax
  boost::shared_ptr<RBX::Lua::EventSignalWrapperBase>::element_type *px; // rcx
  boost::detail::sp_counted_base *pi; // rax
  volatile signed __int32 *v8; // r15
  boost::detail::sp_counted_base *v9; // r15
  volatile signed __int32 *v10; // rdi

  if ( !(_BYTE)byte_2A0D648 && __cxa_guard_acquire(&byte_2A0D648) )
  {
    xmmword_2A0D630 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Lua::EventInstance>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Lua::EventInstance>::moveConstruct_func);
    qword_2A0D640 = (__int64)rbx::implementation::typed_holder<RBX::Lua::EventInstance>::destruct_func;
    __cxa_guard_release(&byte_2A0D648);
  }
  holder = this->holder;
  if ( (__int128 *)this->holder == &xmmword_2A0D630 )
  {
    *(_QWORD *)this->data = rhs->descriptor;
    px = rhs->signalWrapper.px;
    pi = rhs->signalWrapper.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    *(_QWORD *)&this->data[8] = px;
    v8 = *(volatile signed __int32 **)&this->data[16];
    *(_QWORD *)&this->data[16] = pi;
    if ( v8 )
    {
      if ( !_InterlockedSub(v8 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
      }
    }
    *(_QWORD *)&this->data[24] = rhs->source.px;
    v9 = rhs->source.pn.pi_;
    v10 = *(volatile signed __int32 **)&this->data[32];
    if ( v9 != (boost::detail::sp_counted_base *)v10 )
    {
      if ( v9 )
      {
        _InterlockedAdd(&v9->weak_count_, 1u);
        v10 = *(volatile signed __int32 **)&this->data[32];
      }
      if ( v10 && !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
      *(_QWORD *)&this->data[32] = v9;
    }
    *(RBX::Lua::EventInfo *)&this->data[40] = rhs->eventInfo;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->data);
      this->holder = 0;
    }
    *(_QWORD *)this->data = rhs->descriptor;
    *(_QWORD *)&this->data[8] = rhs->signalWrapper.px;
    v4 = rhs->signalWrapper.pn.pi_;
    *(_QWORD *)&this->data[16] = v4;
    if ( v4 )
      _InterlockedAdd(&v4->use_count_, 1u);
    *(_QWORD *)&this->data[24] = rhs->source.px;
    v5 = rhs->source.pn.pi_;
    *(_QWORD *)&this->data[32] = v5;
    if ( v5 )
      _InterlockedAdd(&v5->weak_count_, 1u);
    *(RBX::Lua::EventInfo *)&this->data[40] = rhs->eventInfo;
    this->holder = (const rbx::implementation::type_holder *)&xmmword_2A0D630;
  }
  return this;
}


// Address: 0x1175090 | Name: _ZN3rbx14implementation12typed_holderIN3RBX3Lua13EventInstanceEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Lua::EventInstance>::destruct_func(char *dest)
{
  volatile signed __int32 *v2; // rdi
  volatile signed __int32 *v3; // rbx

  v2 = (volatile signed __int32 *)*((_QWORD *)dest + 4);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  v3 = (volatile signed __int32 *)*((_QWORD *)dest + 2);
  if ( v3 && !_InterlockedSub(v3 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
    if ( !_InterlockedSub(v3 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
  }
}


// Address: 0x1175600 | Name: _ZN3rbx14implementation12typed_holderIN3RBX3Lua15WeakFunctionRefEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Lua::WeakFunctionRef>::construct_func(
        const char *src,
        char *dest)
{
  RBX::Lua::WeakFunctionRef::WeakFunctionRef((RBX::Lua::WeakFunctionRef *)dest, (const RBX::Lua::WeakFunctionRef *)src);
}


// Address: 0x1175610 | Name: _ZN3rbx14implementation12typed_holderIN3RBX3Lua15WeakFunctionRefEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::Lua::WeakFunctionRef>::moveConstruct_func(char *src, char *dest)
{
  RBX::Lua::WeakFunctionRef::WeakFunctionRef((RBX::Lua::WeakFunctionRef *)dest, (const RBX::Lua::WeakFunctionRef *)src);
}


// Address: 0x1175620 | Name: _ZN3rbx14implementation12typed_holderIN3RBX3Lua15WeakFunctionRefEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Lua::WeakFunctionRef>::destruct_func(char *dest)
{
  (*(void (__fastcall **)(char *))(*(_QWORD *)dest + 8LL))(dest);
}


// Address: 0x1185f00 | Name: _ZN3rbx14implementation12typed_holderIN3RBX8NormalIdEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::NormalId>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1185f10 | Name: _ZN3rbx14implementation12typed_holderIN3RBX8NormalIdEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::NormalId>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1185f20 | Name: _ZN3rbx14implementation12typed_holderIN3RBX8NormalIdEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::NormalId>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1186320 | Name: _ZN3rbx14implementation12typed_holderIN3G3D7Vector34AxisEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<G3D::Vector3::Axis>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1186330 | Name: _ZN3rbx14implementation12typed_holderIN3G3D7Vector34AxisEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<G3D::Vector3::Axis>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1186340 | Name: _ZN3rbx14implementation12typed_holderIN3G3D7Vector34AxisEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<G3D::Vector3::Axis>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1188a90 | Name: _ZN3rbx14implementation12typed_holderIN3RBX8DateTime4KindEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::DateTime::Kind>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1188aa0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX8DateTime4KindEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::DateTime::Kind>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1188ab0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX8DateTime4KindEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::DateTime::Kind>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1189350 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9TweenInfo16TweenEasingStyleEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::TweenInfo::TweenEasingStyle>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1189360 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9TweenInfo16TweenEasingStyleEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::TweenInfo::TweenEasingStyle>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1189370 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9TweenInfo16TweenEasingStyleEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::TweenInfo::TweenEasingStyle>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1189530 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9TweenInfo20TweenEasingDirectionEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::TweenInfo::TweenEasingDirection>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1189540 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9TweenInfo20TweenEasingDirectionEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::TweenInfo::TweenEasingDirection>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1189550 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9TweenInfo20TweenEasingDirectionEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::TweenInfo::TweenEasingDirection>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1189710 | Name: _ZN3rbx14implementation12typed_holderIN3RBX23DockWidgetPluginGuiInfo16InitialDockStateEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::DockWidgetPluginGuiInfo::InitialDockState>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1189720 | Name: _ZN3rbx14implementation12typed_holderIN3RBX23DockWidgetPluginGuiInfo16InitialDockStateEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::DockWidgetPluginGuiInfo::InitialDockState>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1189730 | Name: _ZN3rbx14implementation12typed_holderIN3RBX23DockWidgetPluginGuiInfo16InitialDockStateEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::DockWidgetPluginGuiInfo::InitialDockState>::destruct_func(
        char *dest)
{
  ;
}


// Address: 0x1189c20 | Name: _ZN3rbx14implementation12typed_holderIN3RBX12PathWaypoint6ActionEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::PathWaypoint::Action>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1189c30 | Name: _ZN3rbx14implementation12typed_holderIN3RBX12PathWaypoint6ActionEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::PathWaypoint::Action>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1189c40 | Name: _ZN3rbx14implementation12typed_holderIN3RBX12PathWaypoint6ActionEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::PathWaypoint::Action>::destruct_func(char *dest)
{
  ;
}


// Address: 0x12581c0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX15ContentProvider16AssetFetchStatusEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::ContentProvider::AssetFetchStatus>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x12581d0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX15ContentProvider16AssetFetchStatusEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::ContentProvider::AssetFetchStatus>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x12581e0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX15ContentProvider16AssetFetchStatusEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::ContentProvider::AssetFetchStatus>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1273cb0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX8DateTimeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::DateTime>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1308f00 | Name: _ZN3rbx13placement_anyIN3RBX10Reflection7Variant7StorageEEaSINS1_15ProtectedStringEEERS5_RKT_
rbx::placement_any<RBX::Reflection::Variant::Storage> *__fastcall rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<RBX::ProtectedString>(
        rbx::placement_any<RBX::Reflection::Variant::Storage> *this,
        const RBX::ProtectedString *rhs)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9
  const rbx::implementation::type_holder *holder; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  int v9; // edx
  void *v10; // rcx
  size_t v11; // r8
  const void *v12; // r9

  if ( !(_BYTE)byte_29FC6F8 && __cxa_guard_acquire(&byte_29FC6F8) )
  {
    xmmword_29FC6E0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ProtectedString>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ProtectedString>::moveConstruct_func);
    qword_29FC6F0 = (__int64)rbx::implementation::typed_holder<RBX::ProtectedString>::destruct_func;
    __cxa_guard_release(&byte_29FC6F8);
  }
  holder = this->holder;
  if ( (__int128 *)this->holder == &xmmword_29FC6E0 )
  {
    std::string::operator=((soap *)this->data, (int)rhs, v2, v3, v4, v5);
    std::string::operator=((soap *)&this->data[24], (_DWORD)rhs + 24, v9, v10, v11, v12);
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->data);
      this->holder = 0;
    }
    std::string::basic_string(this->data, rhs);
    std::string::basic_string(&this->data[24], (char *)rhs + 24);
    v7 = *((_QWORD *)rhs + 6);
    *(_QWORD *)&this->data[48] = v7;
    _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 40), 1u);
    v8 = *((_QWORD *)rhs + 7);
    *(_QWORD *)&this->data[56] = v8;
    _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 40), 1u);
    this->holder = (const rbx::implementation::type_holder *)&xmmword_29FC6E0;
  }
  return this;
}


// Address: 0x1310c60 | Name: _ZN3rbx14implementation12typed_holderIN3RBX10RunService14RenderPriorityEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::RunService::RenderPriority>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1310c70 | Name: _ZN3rbx14implementation12typed_holderIN3RBX10RunService14RenderPriorityEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::RunService::RenderPriority>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1310c80 | Name: _ZN3rbx14implementation12typed_holderIN3RBX10RunService14RenderPriorityEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::RunService::RenderPriority>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1319db0 | Name: _ZN3rbx13placement_anyIN3RBX10Reflection7Variant7StorageEEaSINS1_10Soundscape7SoundIdELPS8_0EEERS5_OT_
rbx::placement_any<RBX::Reflection::Variant::Storage> *__fastcall rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<RBX::Soundscape::SoundId,(RBX::Soundscape::SoundId*)0>(
        rbx::placement_any<RBX::Reflection::Variant::Storage> *this,
        RBX::Soundscape::SoundId *rhs)
{
  const rbx::implementation::type_holder *holder; // rax

  if ( !(_BYTE)byte_2A170B0 && __cxa_guard_acquire(&byte_2A170B0) )
  {
    xmmword_2A17098 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Soundscape::SoundId>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::Soundscape::SoundId>::moveConstruct_func);
    qword_2A170A8 = (__int64)rbx::implementation::typed_holder<RBX::Soundscape::SoundId>::destruct_func;
    __cxa_guard_release(&byte_2A170B0);
  }
  holder = this->holder;
  if ( (__int128 *)this->holder == &xmmword_2A17098 )
  {
    if ( (this->data[0] & 1) != 0 )
    {
      **(_BYTE **)&this->data[16] = 0;
      *(_QWORD *)&this->data[8] = 0;
    }
    else
    {
      *(_WORD *)this->data = 0;
    }
    std::string::reserve(this->data, 0);
    *(_QWORD *)&this->data[16] = *((_QWORD *)rhs + 2);
    *(_OWORD *)this->data = *(_OWORD *)rhs;
    *(_OWORD *)rhs = 0;
    *((_QWORD *)rhs + 2) = 0;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->data);
      this->holder = 0;
    }
    *(_QWORD *)&this->data[16] = *((_QWORD *)rhs + 2);
    *(_OWORD *)this->data = *(_OWORD *)rhs;
    *(_OWORD *)rhs = 0;
    *((_QWORD *)rhs + 2) = 0;
    this->holder = (const rbx::implementation::type_holder *)&xmmword_2A17098;
  }
  return this;
}


// Address: 0x1319ee0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX10Soundscape7SoundIdEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Soundscape::SoundId>::construct_func(
        const char *src,
        char *dest)
{
  std::string::basic_string(dest, src);
}


// Address: 0x131a5c0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX10Soundscape11RollOffModeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Soundscape::RollOffMode>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x131a5d0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX10Soundscape11RollOffModeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::Soundscape::RollOffMode>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x131a5e0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX10Soundscape11RollOffModeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Soundscape::RollOffMode>::destruct_func(char *dest)
{
  ;
}


// Address: 0x13439e0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX10Soundscape10ReverbTypeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Soundscape::ReverbType>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x13439f0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX10Soundscape10ReverbTypeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::Soundscape::ReverbType>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1343a00 | Name: _ZN3rbx14implementation12typed_holderIN3RBX10Soundscape10ReverbTypeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Soundscape::ReverbType>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1343e20 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9SoundTypeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::SoundType>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1343e30 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9SoundTypeEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::SoundType>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1343e40 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9SoundTypeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::SoundType>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1345f20 | Name: _ZN3rbx14implementation12typed_holderIN3RBX10Soundscape12ListenerTypeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Soundscape::ListenerType>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1345f30 | Name: _ZN3rbx14implementation12typed_holderIN3RBX10Soundscape12ListenerTypeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::Soundscape::ListenerType>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1345f40 | Name: _ZN3rbx14implementation12typed_holderIN3RBX10Soundscape12ListenerTypeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Soundscape::ListenerType>::destruct_func(char *dest)
{
  ;
}


// Address: 0x13480b0 | Name: _ZN3rbx13placement_anyIN3RBX10Reflection7Variant7StorageEEaSIN5boost10shared_ptrINS1_8InstanceEEELPSA_0EEERS5_OT_
rbx::placement_any<RBX::Reflection::Variant::Storage> *__fastcall rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<RBX::Instance>,(boost::shared_ptr<RBX::Instance>*)0>(
        rbx::placement_any<RBX::Reflection::Variant::Storage> *this,
        boost::shared_ptr<RBX::Instance> *rhs)
{
  const rbx::implementation::type_holder *holder; // rax
  boost::detail::sp_counted_base *pi; // rax
  __m128i v5; // xmm0
  volatile signed __int32 *v6; // r14

  if ( !(_BYTE)byte_29FB3C8 && __cxa_guard_acquire(&byte_29FB3C8) )
  {
    *(__m128i *)&xmmword_29FB3B0 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Instance>>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Instance>>::moveConstruct_func);
    qword_29FB3C0 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Instance>>::destruct_func;
    __cxa_guard_release(&byte_29FB3C8);
  }
  holder = this->holder;
  if ( this->holder == (const rbx::implementation::type_holder *)&xmmword_29FB3B0 )
  {
    v5 = _mm_loadu_si128((const __m128i *)rhs);
    *rhs = 0;
    v6 = *(volatile signed __int32 **)&this->data[8];
    *(__m128i *)this->data = v5;
    if ( v6 )
    {
      if ( !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
        if ( !_InterlockedSub(v6 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
      }
    }
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->data);
      this->holder = 0;
    }
    *(_QWORD *)this->data = rhs->px;
    *(_QWORD *)&this->data[8] = 0;
    pi = rhs->pn.pi_;
    rhs->pn.pi_ = 0;
    *(_QWORD *)&this->data[8] = pi;
    rhs->px = 0;
    this->holder = (const rbx::implementation::type_holder *)&xmmword_29FB3B0;
  }
  return this;
}


// Address: 0x1363770 | Name: _ZN3rbx14implementation12typed_holderIN3RBX11MessageTypeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::MessageType>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1363780 | Name: _ZN3rbx14implementation12typed_holderIN3RBX11MessageTypeEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::MessageType>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1363790 | Name: _ZN3rbx14implementation12typed_holderIN3RBX11MessageTypeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::MessageType>::destruct_func(char *dest)
{
  ;
}


// Address: 0x13d3900 | Name: _ZN3rbx14implementation12typed_holderIN3RBX11Constraints12ActuatorTypeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Constraints::ActuatorType>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x13d3910 | Name: _ZN3rbx14implementation12typed_holderIN3RBX11Constraints12ActuatorTypeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::Constraints::ActuatorType>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x13d3920 | Name: _ZN3rbx14implementation12typed_holderIN3RBX11Constraints12ActuatorTypeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Constraints::ActuatorType>::destruct_func(char *dest)
{
  ;
}


// Address: 0x13d3930 | Name: _ZN3rbx14implementation12typed_holderIN3RBX11Constraints18ActuatorRelativeToEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Constraints::ActuatorRelativeTo>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x13d3940 | Name: _ZN3rbx14implementation12typed_holderIN3RBX11Constraints18ActuatorRelativeToEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::Constraints::ActuatorRelativeTo>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x13d3950 | Name: _ZN3rbx14implementation12typed_holderIN3RBX11Constraints18ActuatorRelativeToEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Constraints::ActuatorRelativeTo>::destruct_func(char *dest)
{
  ;
}


// Address: 0x13d3960 | Name: _ZN3rbx14implementation12typed_holderIN3RBX11Constraints9AlignTypeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Constraints::AlignType>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x13d3970 | Name: _ZN3rbx14implementation12typed_holderIN3RBX11Constraints9AlignTypeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::Constraints::AlignType>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x13d3980 | Name: _ZN3rbx14implementation12typed_holderIN3RBX11Constraints9AlignTypeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Constraints::AlignType>::destruct_func(char *dest)
{
  ;
}


// Address: 0x13f3800 | Name: _ZN3rbx14implementation12typed_holderIN3RBX29AdvArrowToolJointCreationModeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::AdvArrowToolJointCreationMode>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x13f3810 | Name: _ZN3rbx14implementation12typed_holderIN3RBX29AdvArrowToolJointCreationModeEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::AdvArrowToolJointCreationMode>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x13f3820 | Name: _ZN3rbx14implementation12typed_holderIN3RBX29AdvArrowToolJointCreationModeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::AdvArrowToolJointCreationMode>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1457180 | Name: _ZN3rbx13placement_anyIN3RBX10Reflection7Variant7StorageEEaSIN5boost10shared_ptrINSt3__16vectorIS3_NS9_9allocatorIS3_EEEEEELPSE_0EEERS5_OT_
rbx::placement_any<RBX::Reflection::Variant::Storage> *__fastcall rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<std::vector<RBX::Reflection::Variant>>,(boost::shared_ptr<std::vector<RBX::Reflection::Variant>>*)0>(
        rbx::placement_any<RBX::Reflection::Variant::Storage> *this,
        boost::shared_ptr<std::vector<RBX::Reflection::Variant> > *rhs)
{
  const rbx::implementation::type_holder *holder; // rax
  boost::detail::sp_counted_base *pi; // rax
  __m128i v5; // xmm0
  volatile signed __int32 *v6; // r14

  if ( !(_BYTE)byte_2A0A890 && __cxa_guard_acquire(&byte_2A0A890) )
  {
    xmmword_2A0A878 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<std::vector<RBX::Reflection::Variant>>>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<std::vector<RBX::Reflection::Variant>>>::moveConstruct_func);
    qword_2A0A888 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<std::vector<RBX::Reflection::Variant>>>::destruct_func;
    __cxa_guard_release(&byte_2A0A890);
  }
  holder = this->holder;
  if ( (__int128 *)this->holder == &xmmword_2A0A878 )
  {
    v5 = _mm_loadu_si128((const __m128i *)rhs);
    *rhs = 0;
    v6 = *(volatile signed __int32 **)&this->data[8];
    *(__m128i *)this->data = v5;
    if ( v6 )
    {
      if ( !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
        if ( !_InterlockedSub(v6 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
      }
    }
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->data);
      this->holder = 0;
    }
    *(_QWORD *)this->data = rhs->px;
    *(_QWORD *)&this->data[8] = 0;
    pi = rhs->pn.pi_;
    rhs->pn.pi_ = 0;
    *(_QWORD *)&this->data[8] = pi;
    rhs->px = 0;
    this->holder = (const rbx::implementation::type_holder *)&xmmword_2A0A878;
  }
  return this;
}


// Address: 0x1458b30 | Name: _ZN3rbx14implementation12typed_holderIN3RBX12AssetService9AssetTypeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::AssetService::AssetType>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1458b40 | Name: _ZN3rbx14implementation12typed_holderIN3RBX12AssetService9AssetTypeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::AssetService::AssetType>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1458b50 | Name: _ZN3rbx14implementation12typed_holderIN3RBX12AssetService9AssetTypeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::AssetService::AssetType>::destruct_func(char *dest)
{
  ;
}


// Address: 0x14a9370 | Name: _ZN3rbx14implementation12typed_holderIN3RBX6Camera10CameraTypeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Camera::CameraType>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x14a9380 | Name: _ZN3rbx14implementation12typed_holderIN3RBX6Camera10CameraTypeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::Camera::CameraType>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x14a9390 | Name: _ZN3rbx14implementation12typed_holderIN3RBX6Camera10CameraTypeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Camera::CameraType>::destruct_func(char *dest)
{
  ;
}


// Address: 0x14abfd0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX6Camera13CameraPanModeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Camera::CameraPanMode>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x14abfe0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX6Camera13CameraPanModeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::Camera::CameraPanMode>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x14abff0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX6Camera13CameraPanModeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Camera::CameraPanMode>::destruct_func(char *dest)
{
  ;
}


// Address: 0x14ad020 | Name: _ZN3rbx14implementation12typed_holderIN5boost10shared_ptrIKNSt3__16vectorINS3_IN3RBX8InstanceEEENS4_9allocatorIS8_EEEEEEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>>::destruct_func(
        char *dest)
{
  volatile signed __int32 *v1; // rbx

  v1 = (volatile signed __int32 *)*((_QWORD *)dest + 1);
  if ( v1 && !_InterlockedSub(v1 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
    if ( !_InterlockedSub(v1 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
  }
}


// Address: 0x14bd630 | Name: _ZN3rbx14implementation12typed_holderIN3RBX20ChangeHistoryService19RuntimeUndoBehaviorEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::ChangeHistoryService::RuntimeUndoBehavior>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x14bd640 | Name: _ZN3rbx14implementation12typed_holderIN3RBX20ChangeHistoryService19RuntimeUndoBehaviorEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::ChangeHistoryService::RuntimeUndoBehavior>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x14bd650 | Name: _ZN3rbx14implementation12typed_holderIN3RBX20ChangeHistoryService19RuntimeUndoBehaviorEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::ChangeHistoryService::RuntimeUndoBehavior>::destruct_func(
        char *dest)
{
  ;
}


// Address: 0x14c2bd0 | Name: _ZN3rbx13placement_anyIN3RBX10Reflection7Variant7StorageEEaSINS1_9TextureIdELPS7_0EEERS5_OT_
rbx::placement_any<RBX::Reflection::Variant::Storage> *__fastcall rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<RBX::TextureId,(RBX::TextureId*)0>(
        rbx::placement_any<RBX::Reflection::Variant::Storage> *this,
        RBX::TextureId *rhs)
{
  const rbx::implementation::type_holder *holder; // rax

  if ( !(_BYTE)byte_2A269A8 && __cxa_guard_acquire(&byte_2A269A8) )
  {
    xmmword_2A26990 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TextureId>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::TextureId>::moveConstruct_func);
    qword_2A269A0 = (__int64)rbx::implementation::typed_holder<RBX::TextureId>::destruct_func;
    __cxa_guard_release(&byte_2A269A8);
  }
  holder = this->holder;
  if ( (__int128 *)this->holder == &xmmword_2A26990 )
  {
    if ( (this->data[0] & 1) != 0 )
    {
      **(_BYTE **)&this->data[16] = 0;
      *(_QWORD *)&this->data[8] = 0;
    }
    else
    {
      *(_WORD *)this->data = 0;
    }
    std::string::reserve(this->data, 0);
    *(_QWORD *)&this->data[16] = *((_QWORD *)rhs + 2);
    *(_OWORD *)this->data = *(_OWORD *)rhs;
    *(_OWORD *)rhs = 0;
    *((_QWORD *)rhs + 2) = 0;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->data);
      this->holder = 0;
    }
    *(_QWORD *)&this->data[16] = *((_QWORD *)rhs + 2);
    *(_OWORD *)this->data = *(_OWORD *)rhs;
    *(_OWORD *)rhs = 0;
    *((_QWORD *)rhs + 2) = 0;
    this->holder = (const rbx::implementation::type_holder *)&xmmword_2A26990;
  }
  return this;
}


// Address: 0x14c2d00 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9TextureIdEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::TextureId>::construct_func(const char *src, char *dest)
{
  std::string::basic_string(dest, src);
}


// Address: 0x14de8d0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX11ChatService9ChatColorEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::ChatService::ChatColor>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x14de8e0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX11ChatService9ChatColorEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::ChatService::ChatColor>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x14de8f0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX11ChatService9ChatColorEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::ChatService::ChatColor>::destruct_func(char *dest)
{
  ;
}


// Address: 0x14df590 | Name: _ZN3rbx14implementation12typed_holderIN3RBX11ChatService16ChatCallbackTypeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::ChatService::ChatCallbackType>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x14df5a0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX11ChatService16ChatCallbackTypeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::ChatService::ChatCallbackType>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x14df5b0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX11ChatService16ChatCallbackTypeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::ChatService::ChatCallbackType>::destruct_func(char *dest)
{
  ;
}


// Address: 0x14e4780 | Name: _ZN3rbx14implementation12typed_holderIN3RBX11ChatService17TextFilterContextEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::ChatService::TextFilterContext>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x14e4790 | Name: _ZN3rbx14implementation12typed_holderIN3RBX11ChatService17TextFilterContextEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::ChatService::TextFilterContext>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x14e47a0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX11ChatService17TextFilterContextEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::ChatService::TextFilterContext>::destruct_func(char *dest)
{
  ;
}


// Address: 0x150d790 | Name: _ZN3rbx14implementation12typed_holderIN3RBX19LocalizationService8LanguageEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::LocalizationService::Language>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x150d7a0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX19LocalizationService8LanguageEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::LocalizationService::Language>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x150d7b0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX19LocalizationService8LanguageEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::LocalizationService::Language>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1556a60 | Name: _ZN3rbx13placement_anyIN3RBX10Reflection7Variant7StorageEEaSINS1_13ColorSequenceELPS7_0EEERS5_OT_
rbx::placement_any<RBX::Reflection::Variant::Storage> *__fastcall rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<RBX::ColorSequence,(RBX::ColorSequence*)0>(
        rbx::placement_any<RBX::Reflection::Variant::Storage> *this,
        RBX::ColorSequence *rhs)
{
  const rbx::implementation::type_holder *holder; // rax
  char *data; // rdi

  if ( !(_BYTE)byte_29FE3C8 && __cxa_guard_acquire(&byte_29FE3C8) )
  {
    xmmword_29FE3B0 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ColorSequence>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::ColorSequence>::moveConstruct_func);
    qword_29FE3C0 = (__int64)rbx::implementation::typed_holder<RBX::ColorSequence>::destruct_func;
    __cxa_guard_release(&byte_29FE3C8);
  }
  holder = this->holder;
  if ( (__int128 *)this->holder == &xmmword_29FE3B0 )
  {
    data = this->data;
    if ( this->data != (char *)rhs )
      std::vector<RBX::ColorSequenceKeypoint>::assign<RBX::ColorSequenceKeypoint*>(
        (std::vector<RBX::ColorSequenceKeypoint> *)data,
        *(RBX::ColorSequenceKeypoint **)rhs,
        *((RBX::ColorSequenceKeypoint **)rhs + 1));
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->data);
      this->holder = 0;
    }
    RBX::ColorSequence::ColorSequence((RBX::ColorSequence *)this->data, rhs);
    this->holder = (const rbx::implementation::type_holder *)&xmmword_29FE3B0;
  }
  return this;
}


// Address: 0x1556d10 | Name: _ZN3rbx13placement_anyIN3RBX10Reflection7Variant7StorageEEaSINS1_14NumberSequenceELPS7_0EEERS5_OT_
rbx::placement_any<RBX::Reflection::Variant::Storage> *__fastcall rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<RBX::NumberSequence,(RBX::NumberSequence*)0>(
        rbx::placement_any<RBX::Reflection::Variant::Storage> *this,
        RBX::NumberSequence *rhs)
{
  float v2; // xmm2_4
  const rbx::implementation::type_holder *holder; // rax
  char *data; // rdi

  if ( !(_BYTE)byte_29FE388 && __cxa_guard_acquire(&byte_29FE388) )
  {
    xmmword_29FE370 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::NumberSequence>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::NumberSequence>::moveConstruct_func);
    qword_29FE380 = (__int64)rbx::implementation::typed_holder<RBX::NumberSequence>::destruct_func;
    __cxa_guard_release(&byte_29FE388);
  }
  holder = this->holder;
  if ( (__int128 *)this->holder == &xmmword_29FE370 )
  {
    data = this->data;
    if ( this->data != (char *)rhs )
      std::vector<RBX::NumberSequenceKeypoint>::assign<RBX::NumberSequenceKeypoint*>(
        (std::vector<RBX::NumberSequenceKeypoint> *)data,
        *(RBX::NumberSequenceKeypoint **)rhs,
        *((RBX::NumberSequenceKeypoint **)rhs + 1));
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->data);
      this->holder = 0;
    }
    RBX::NumberSequence::NumberSequence((RBX::NumberSequence *)this->data, rhs, 9.9999998e21, v2);
    this->holder = (const rbx::implementation::type_holder *)&xmmword_29FE370;
  }
  return this;
}


// Address: 0x158e660 | Name: _ZN3rbx14implementation12typed_holderIN3RBX15HttpRequestTypeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::HttpRequestType>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x158e670 | Name: _ZN3rbx14implementation12typed_holderIN3RBX15HttpRequestTypeEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::HttpRequestType>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x158e680 | Name: _ZN3rbx14implementation12typed_holderIN3RBX15HttpRequestTypeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::HttpRequestType>::destruct_func(char *dest)
{
  ;
}


// Address: 0x15902e0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX14GameAvatarTypeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::GameAvatarType>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x15902f0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX14GameAvatarTypeEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::GameAvatarType>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1590300 | Name: _ZN3rbx14implementation12typed_holderIN3RBX14GameAvatarTypeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::GameAvatarType>::destruct_func(char *dest)
{
  ;
}


// Address: 0x15908a0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX16R15CollisionTypeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::R15CollisionType>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x15908b0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX16R15CollisionTypeEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::R15CollisionType>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x15908c0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX16R15CollisionTypeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::R15CollisionType>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1590e60 | Name: _ZN3rbx14implementation12typed_holderIN3RBX23AvatarJointPositionTypeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::AvatarJointPositionType>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1590e70 | Name: _ZN3rbx14implementation12typed_holderIN3RBX23AvatarJointPositionTypeEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::AvatarJointPositionType>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1590e80 | Name: _ZN3rbx14implementation12typed_holderIN3RBX23AvatarJointPositionTypeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::AvatarJointPositionType>::destruct_func(char *dest)
{
  ;
}


// Address: 0x15919b0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9DataModel5GenreEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::DataModel::Genre>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x15919c0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9DataModel5GenreEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::DataModel::Genre>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x15919d0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9DataModel5GenreEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::DataModel::Genre>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1591f70 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9DataModel16GearGenreSettingEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::DataModel::GearGenreSetting>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1591f80 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9DataModel16GearGenreSettingEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::DataModel::GearGenreSetting>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1591f90 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9DataModel16GearGenreSettingEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::DataModel::GearGenreSetting>::destruct_func(char *dest)
{
  ;
}


// Address: 0x15967c0 | Name: _ZN3rbx14implementation12typed_holderIPKN3RBX10Reflection18PropertyDescriptorEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Reflection::PropertyDescriptor const*>::construct_func(
        const char *src,
        char *dest)
{
  *(_QWORD *)dest = *(_QWORD *)src;
}


// Address: 0x15967d0 | Name: _ZN3rbx14implementation12typed_holderIPKN3RBX10Reflection18PropertyDescriptorEE18moveConstruct_funcEPcS8_
void __fastcall rbx::implementation::typed_holder<RBX::Reflection::PropertyDescriptor const*>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_QWORD *)dest = *(_QWORD *)src;
}


// Address: 0x15967e0 | Name: _ZN3rbx14implementation12typed_holderIPKN3RBX10Reflection18PropertyDescriptorEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Reflection::PropertyDescriptor const*>::destruct_func(
        char *dest)
{
  ;
}


// Address: 0x1596f60 | Name: _ZN3rbx14implementation12typed_holderIN3RBX8Instance21SaveFilter_DEPRECATEDEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Instance::SaveFilter_DEPRECATED>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1596f70 | Name: _ZN3rbx14implementation12typed_holderIN3RBX8Instance21SaveFilter_DEPRECATEDEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::Instance::SaveFilter_DEPRECATED>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1596f80 | Name: _ZN3rbx14implementation12typed_holderIN3RBX8Instance21SaveFilter_DEPRECATEDEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Instance::SaveFilter_DEPRECATED>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1599100 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9DataModel8GearTypeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::DataModel::GearType>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1599110 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9DataModel8GearTypeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::DataModel::GearType>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1599120 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9DataModel8GearTypeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::DataModel::GearType>::destruct_func(char *dest)
{
  ;
}


// Address: 0x15a4ea0 | Name: _ZN3rbx14implementation12typed_holderIN5boost10shared_ptrINSt3__16vectorINS3_IN3RBX8InstanceEEENS4_9allocatorIS8_EEEEEEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>>>>::destruct_func(
        char *dest)
{
  volatile signed __int32 *v1; // rbx

  v1 = (volatile signed __int32 *)*((_QWORD *)dest + 1);
  if ( v1 && !_InterlockedSub(v1 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
    if ( !_InterlockedSub(v1 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
  }
}


// Address: 0x15c3f40 | Name: _ZN3rbx14implementation12typed_holderIN3RBX11InputObject13UserInputTypeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::InputObject::UserInputType>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x15c3f50 | Name: _ZN3rbx14implementation12typed_holderIN3RBX11InputObject13UserInputTypeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::InputObject::UserInputType>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x15c3f60 | Name: _ZN3rbx14implementation12typed_holderIN3RBX11InputObject13UserInputTypeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::InputObject::UserInputType>::destruct_func(char *dest)
{
  ;
}


// Address: 0x15c4240 | Name: _ZN3rbx14implementation12typed_holderIN3RBX7KeyCodeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::KeyCode>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x15c4250 | Name: _ZN3rbx14implementation12typed_holderIN3RBX7KeyCodeEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::KeyCode>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x15c4260 | Name: _ZN3rbx14implementation12typed_holderIN3RBX7KeyCodeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::KeyCode>::destruct_func(char *dest)
{
  ;
}


// Address: 0x15c5710 | Name: _ZN3rbx14implementation12typed_holderIN3RBX11InputObject14UserInputStateEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::InputObject::UserInputState>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x15c5720 | Name: _ZN3rbx14implementation12typed_holderIN3RBX11InputObject14UserInputStateEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::InputObject::UserInputState>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x15c5730 | Name: _ZN3rbx14implementation12typed_holderIN3RBX11InputObject14UserInputStateEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::InputObject::UserInputState>::destruct_func(char *dest)
{
  ;
}


// Address: 0x15c6740 | Name: _ZN3rbx14implementation12typed_holderIN3RBX20ContextActionService19ContextActionResultEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::ContextActionService::ContextActionResult>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x15c6750 | Name: _ZN3rbx14implementation12typed_holderIN3RBX20ContextActionService19ContextActionResultEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::ContextActionService::ContextActionResult>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x15c6760 | Name: _ZN3rbx14implementation12typed_holderIN3RBX20ContextActionService19ContextActionResultEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::ContextActionService::ContextActionResult>::destruct_func(
        char *dest)
{
  ;
}


// Address: 0x15c6770 | Name: _ZN3rbx14implementation12typed_holderIN3RBX20ContextActionService21ContextActionPriorityEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::ContextActionService::ContextActionPriority>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x15c6780 | Name: _ZN3rbx14implementation12typed_holderIN3RBX20ContextActionService21ContextActionPriorityEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::ContextActionService::ContextActionPriority>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x15c6790 | Name: _ZN3rbx14implementation12typed_holderIN3RBX20ContextActionService21ContextActionPriorityEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::ContextActionService::ContextActionPriority>::destruct_func(
        char *dest)
{
  ;
}


// Address: 0x15cdc50 | Name: _ZN3rbx14implementation12typed_holderIN3RBX16PlayerActionTypeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::PlayerActionType>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x15cdc60 | Name: _ZN3rbx14implementation12typed_holderIN3RBX16PlayerActionTypeEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::PlayerActionType>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x15cdc70 | Name: _ZN3rbx14implementation12typed_holderIN3RBX16PlayerActionTypeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::PlayerActionType>::destruct_func(char *dest)
{
  ;
}


// Address: 0x15d39e0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX13DataModelMesh7LODTypeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::DataModelMesh::LODType>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x15d39f0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX13DataModelMesh7LODTypeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::DataModelMesh::LODType>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x15d3a00 | Name: _ZN3rbx14implementation12typed_holderIN3RBX13DataModelMesh7LODTypeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::DataModelMesh::LODType>::destruct_func(char *dest)
{
  ;
}


// Address: 0x15ddae0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX16DataStoreService20DataStoreRequestTypeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::DataStoreService::DataStoreRequestType>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x15ddaf0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX16DataStoreService20DataStoreRequestTypeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::DataStoreService::DataStoreRequestType>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x15ddb00 | Name: _ZN3rbx14implementation12typed_holderIN3RBX16DataStoreService20DataStoreRequestTypeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::DataStoreService::DataStoreRequestType>::destruct_func(
        char *dest)
{
  ;
}


// Address: 0x16191f0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX13TaskScheduler16ThreadPoolConfigEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::TaskScheduler::ThreadPoolConfig>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1619200 | Name: _ZN3rbx14implementation12typed_holderIN3RBX13TaskScheduler16ThreadPoolConfigEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::TaskScheduler::ThreadPoolConfig>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1619210 | Name: _ZN3rbx14implementation12typed_holderIN3RBX13TaskScheduler16ThreadPoolConfigEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::TaskScheduler::ThreadPoolConfig>::destruct_func(char *dest)
{
  ;
}


// Address: 0x16197b0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX4Time12SampleMethodEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Time::SampleMethod>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x16197c0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX4Time12SampleMethodEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::Time::SampleMethod>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x16197d0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX4Time12SampleMethodEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Time::SampleMethod>::destruct_func(char *dest)
{
  ;
}


// Address: 0x161a250 | Name: _ZN3rbx14implementation12typed_holderIN3RBX13EThrottleTypeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::EThrottleType>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x161a260 | Name: _ZN3rbx14implementation12typed_holderIN3RBX13EThrottleTypeEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::EThrottleType>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x161a270 | Name: _ZN3rbx14implementation12typed_holderIN3RBX13EThrottleTypeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::EThrottleType>::destruct_func(char *dest)
{
  ;
}


// Address: 0x16234d0 | Name: _ZN3rbx13placement_anyIN3RBX10Reflection7Variant7StorageEEaSINS1_6MeshIdELPS7_0EEERS5_OT_
rbx::placement_any<RBX::Reflection::Variant::Storage> *__fastcall rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<RBX::MeshId,(RBX::MeshId*)0>(
        rbx::placement_any<RBX::Reflection::Variant::Storage> *this,
        RBX::MeshId *rhs)
{
  const rbx::implementation::type_holder *holder; // rax

  if ( !(_BYTE)byte_2A35100 && __cxa_guard_acquire(&byte_2A35100) )
  {
    xmmword_2A350E8 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::MeshId>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::MeshId>::moveConstruct_func);
    qword_2A350F8 = (__int64)rbx::implementation::typed_holder<RBX::MeshId>::destruct_func;
    __cxa_guard_release(&byte_2A35100);
  }
  holder = this->holder;
  if ( (__int128 *)this->holder == &xmmword_2A350E8 )
  {
    if ( (this->data[0] & 1) != 0 )
    {
      **(_BYTE **)&this->data[16] = 0;
      *(_QWORD *)&this->data[8] = 0;
    }
    else
    {
      *(_WORD *)this->data = 0;
    }
    std::string::reserve(this->data, 0);
    *(_QWORD *)&this->data[16] = *((_QWORD *)rhs + 2);
    *(_OWORD *)this->data = *(_OWORD *)rhs;
    *(_OWORD *)rhs = 0;
    *((_QWORD *)rhs + 2) = 0;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->data);
      this->holder = 0;
    }
    *(_QWORD *)&this->data[16] = *((_QWORD *)rhs + 2);
    *(_OWORD *)this->data = *(_OWORD *)rhs;
    *(_OWORD *)rhs = 0;
    *((_QWORD *)rhs + 2) = 0;
    this->holder = (const rbx::implementation::type_holder *)&xmmword_2A350E8;
  }
  return this;
}


// Address: 0x1623600 | Name: _ZN3rbx14implementation12typed_holderIN3RBX6MeshIdEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::MeshId>::construct_func(const char *src, char *dest)
{
  std::string::basic_string(dest, src);
}


// Address: 0x1644840 | Name: _ZN3rbx14implementation12typed_holderIN3RBX29FriendService_FriendEventTypeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::FriendService_FriendEventType>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1644850 | Name: _ZN3rbx14implementation12typed_holderIN3RBX29FriendService_FriendEventTypeEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::FriendService_FriendEventType>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1644860 | Name: _ZN3rbx14implementation12typed_holderIN3RBX29FriendService_FriendEventTypeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::FriendService_FriendEventType>::destruct_func(char *dest)
{
  ;
}


// Address: 0x16455d0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX26FriendService_FriendStatusEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::FriendService_FriendStatus>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x16455e0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX26FriendService_FriendStatusEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::FriendService_FriendStatus>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x16455f0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX26FriendService_FriendStatusEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::FriendService_FriendStatus>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1663ea0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX20IkDragCollisionsModeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::IkDragCollisionsMode>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1663eb0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX20IkDragCollisionsModeEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::IkDragCollisionsMode>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1663ec0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX20IkDragCollisionsModeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::IkDragCollisionsMode>::destruct_func(char *dest)
{
  ;
}


// Address: 0x16fd6c0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX7Feature9TopBottomEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Feature::TopBottom>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x16fd6d0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX7Feature9TopBottomEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::Feature::TopBottom>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x16fd6e0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX7Feature9TopBottomEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Feature::TopBottom>::destruct_func(char *dest)
{
  ;
}


// Address: 0x16fdc80 | Name: _ZN3rbx14implementation12typed_holderIN3RBX7Feature9LeftRightEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Feature::LeftRight>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x16fdc90 | Name: _ZN3rbx14implementation12typed_holderIN3RBX7Feature9LeftRightEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::Feature::LeftRight>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x16fdca0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX7Feature9LeftRightEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Feature::LeftRight>::destruct_func(char *dest)
{
  ;
}


// Address: 0x16fe240 | Name: _ZN3rbx14implementation12typed_holderIN3RBX7Feature5InOutEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Feature::InOut>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x16fe250 | Name: _ZN3rbx14implementation12typed_holderIN3RBX7Feature5InOutEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::Feature::InOut>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x16fe260 | Name: _ZN3rbx14implementation12typed_holderIN3RBX7Feature5InOutEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Feature::InOut>::destruct_func(char *dest)
{
  ;
}


// Address: 0x17097c0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9Explosion13ExplosionTypeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Explosion::ExplosionType>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x17097d0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9Explosion13ExplosionTypeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::Explosion::ExplosionType>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x17097e0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9Explosion13ExplosionTypeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Explosion::ExplosionType>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1720ca0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX17GameBasicSettings11ControlModeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::GameBasicSettings::ControlMode>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1720cb0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX17GameBasicSettings11ControlModeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::GameBasicSettings::ControlMode>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1720cc0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX17GameBasicSettings11ControlModeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::GameBasicSettings::ControlMode>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1721260 | Name: _ZN3rbx14implementation12typed_holderIN3RBX17GameBasicSettings10CameraModeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::GameBasicSettings::CameraMode>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1721270 | Name: _ZN3rbx14implementation12typed_holderIN3RBX17GameBasicSettings10CameraModeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::GameBasicSettings::CameraMode>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1721280 | Name: _ZN3rbx14implementation12typed_holderIN3RBX17GameBasicSettings10CameraModeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::GameBasicSettings::CameraMode>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1721820 | Name: _ZN3rbx14implementation12typed_holderIN3RBX17GameBasicSettings23TouchCameraMovementModeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::GameBasicSettings::TouchCameraMovementMode>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1721830 | Name: _ZN3rbx14implementation12typed_holderIN3RBX17GameBasicSettings23TouchCameraMovementModeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::GameBasicSettings::TouchCameraMovementMode>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1721840 | Name: _ZN3rbx14implementation12typed_holderIN3RBX17GameBasicSettings23TouchCameraMovementModeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::GameBasicSettings::TouchCameraMovementMode>::destruct_func(
        char *dest)
{
  ;
}


// Address: 0x1721de0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX17GameBasicSettings26ComputerCameraMovementModeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::GameBasicSettings::ComputerCameraMovementMode>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1721df0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX17GameBasicSettings26ComputerCameraMovementModeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::GameBasicSettings::ComputerCameraMovementMode>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1721e00 | Name: _ZN3rbx14implementation12typed_holderIN3RBX17GameBasicSettings26ComputerCameraMovementModeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::GameBasicSettings::ComputerCameraMovementMode>::destruct_func(
        char *dest)
{
  ;
}


// Address: 0x17223a0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX17GameBasicSettings17TouchMovementModeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::GameBasicSettings::TouchMovementMode>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x17223b0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX17GameBasicSettings17TouchMovementModeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::GameBasicSettings::TouchMovementMode>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x17223c0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX17GameBasicSettings17TouchMovementModeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::GameBasicSettings::TouchMovementMode>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1722960 | Name: _ZN3rbx14implementation12typed_holderIN3RBX17GameBasicSettings20ComputerMovementModeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::GameBasicSettings::ComputerMovementMode>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1722970 | Name: _ZN3rbx14implementation12typed_holderIN3RBX17GameBasicSettings20ComputerMovementModeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::GameBasicSettings::ComputerMovementMode>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1722980 | Name: _ZN3rbx14implementation12typed_holderIN3RBX17GameBasicSettings20ComputerMovementModeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::GameBasicSettings::ComputerMovementMode>::destruct_func(
        char *dest)
{
  ;
}


// Address: 0x1722f20 | Name: _ZN3rbx14implementation12typed_holderIN3RBX17GameBasicSettings20RenderQualitySettingEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::GameBasicSettings::RenderQualitySetting>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1722f30 | Name: _ZN3rbx14implementation12typed_holderIN3RBX17GameBasicSettings20RenderQualitySettingEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::GameBasicSettings::RenderQualitySetting>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1722f40 | Name: _ZN3rbx14implementation12typed_holderIN3RBX17GameBasicSettings20RenderQualitySettingEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::GameBasicSettings::RenderQualitySetting>::destruct_func(
        char *dest)
{
  ;
}


// Address: 0x17234e0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX17GameBasicSettings12RotationTypeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::GameBasicSettings::RotationType>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x17234f0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX17GameBasicSettings12RotationTypeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::GameBasicSettings::RotationType>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1723500 | Name: _ZN3rbx14implementation12typed_holderIN3RBX17GameBasicSettings12RotationTypeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::GameBasicSettings::RotationType>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1731880 | Name: _ZN3rbx14implementation12typed_holderIN3RBX12GameSettings12VideoQualityEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::GameSettings::VideoQuality>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1731890 | Name: _ZN3rbx14implementation12typed_holderIN3RBX12GameSettings12VideoQualityEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::GameSettings::VideoQuality>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x17318a0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX12GameSettings12VideoQualityEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::GameSettings::VideoQuality>::destruct_func(char *dest)
{
  ;
}


// Address: 0x17321a0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX12GameSettings24DEPRECATED_UploadSettingEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::GameSettings::DEPRECATED_UploadSetting>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x17321b0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX12GameSettings24DEPRECATED_UploadSettingEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::GameSettings::DEPRECATED_UploadSetting>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x17321c0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX12GameSettings24DEPRECATED_UploadSettingEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::GameSettings::DEPRECATED_UploadSetting>::destruct_func(
        char *dest)
{
  ;
}


// Address: 0x17885e0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX5Frame5StyleEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Frame::Style>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x17885f0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX5Frame5StyleEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::Frame::Style>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1788600 | Name: _ZN3rbx14implementation12typed_holderIN3RBX5Frame5StyleEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Frame::Style>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1791c70 | Name: _ZN3rbx14implementation12typed_holderIN3RBX17GuiLayerCollector14ZIndexBehaviorEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::GuiLayerCollector::ZIndexBehavior>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1791c80 | Name: _ZN3rbx14implementation12typed_holderIN3RBX17GuiLayerCollector14ZIndexBehaviorEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::GuiLayerCollector::ZIndexBehavior>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1791c90 | Name: _ZN3rbx14implementation12typed_holderIN3RBX17GuiLayerCollector14ZIndexBehaviorEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::GuiLayerCollector::ZIndexBehavior>::destruct_func(char *dest)
{
  ;
}


// Address: 0x17ac790 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9GuiObject14SizeConstraintEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::GuiObject::SizeConstraint>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x17ac7a0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9GuiObject14SizeConstraintEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::GuiObject::SizeConstraint>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x17ac7b0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9GuiObject14SizeConstraintEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::GuiObject::SizeConstraint>::destruct_func(char *dest)
{
  ;
}


// Address: 0x17ace50 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9GuiObject10BorderModeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::GuiObject::BorderMode>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x17ace60 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9GuiObject10BorderModeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::GuiObject::BorderMode>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x17ace70 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9GuiObject10BorderModeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::GuiObject::BorderMode>::destruct_func(char *dest)
{
  ;
}


// Address: 0x17ad3c0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9TweenInfo11TweenStatusEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::TweenInfo::TweenStatus>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x17ad3d0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9TweenInfo11TweenStatusEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::TweenInfo::TweenStatus>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x17ad3e0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9TweenInfo11TweenStatusEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::TweenInfo::TweenStatus>::destruct_func(char *dest)
{
  ;
}


// Address: 0x17ad980 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9GuiButton5StyleEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::GuiButton::Style>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x17ad990 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9GuiButton5StyleEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::GuiButton::Style>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x17ad9a0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9GuiButton5StyleEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::GuiButton::Style>::destruct_func(char *dest)
{
  ;
}


// Address: 0x17b21b0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX17GuiSwipeDirectionEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::GuiSwipeDirection>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x17b21c0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX17GuiSwipeDirectionEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::GuiSwipeDirection>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x17b21d0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX17GuiSwipeDirectionEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::GuiSwipeDirection>::destruct_func(char *dest)
{
  ;
}


// Address: 0x17b89e0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9GuiObject10ImageScaleEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::GuiObject::ImageScale>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x17b89f0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9GuiObject10ImageScaleEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::GuiObject::ImageScale>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x17b8a00 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9GuiObject10ImageScaleEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::GuiObject::ImageScale>::destruct_func(char *dest)
{
  ;
}


// Address: 0x17bbd30 | Name: _ZN3rbx14implementation12typed_holderIN3RBX13PrivilegeTypeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::PrivilegeType>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x17bbd40 | Name: _ZN3rbx14implementation12typed_holderIN3RBX13PrivilegeTypeEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::PrivilegeType>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x17bbd50 | Name: _ZN3rbx14implementation12typed_holderIN3RBX13PrivilegeTypeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::PrivilegeType>::destruct_func(char *dest)
{
  ;
}


// Address: 0x17bbd60 | Name: _ZN3rbx14implementation12typed_holderIN3RBX12PartInstance14LegacyPartTypeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::PartInstance::LegacyPartType>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x17bbd70 | Name: _ZN3rbx14implementation12typed_holderIN3RBX12PartInstance14LegacyPartTypeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::PartInstance::LegacyPartType>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x17bbd80 | Name: _ZN3rbx14implementation12typed_holderIN3RBX12PartInstance14LegacyPartTypeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::PartInstance::LegacyPartType>::destruct_func(char *dest)
{
  ;
}


// Address: 0x17bbd90 | Name: _ZN3rbx14implementation12typed_holderIN3RBX20ExtrudedPartInstance16VisualTrussStyleEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::ExtrudedPartInstance::VisualTrussStyle>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x17bbda0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX20ExtrudedPartInstance16VisualTrussStyleEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::ExtrudedPartInstance::VisualTrussStyle>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x17bbdb0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX20ExtrudedPartInstance16VisualTrussStyleEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::ExtrudedPartInstance::VisualTrussStyle>::destruct_func(
        char *dest)
{
  ;
}


// Address: 0x17bbdc0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX7Handles11VisualStyleEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Handles::VisualStyle>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x17bbdd0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX7Handles11VisualStyleEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::Handles::VisualStyle>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x17bbde0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX7Handles11VisualStyleEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Handles::VisualStyle>::destruct_func(char *dest)
{
  ;
}


// Address: 0x17d1bd0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX10GuiService10SpecialKeyEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::GuiService::SpecialKey>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x17d1be0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX10GuiService10SpecialKeyEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::GuiService::SpecialKey>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x17d1bf0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX10GuiService10SpecialKeyEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::GuiService::SpecialKey>::destruct_func(char *dest)
{
  ;
}


// Address: 0x17d24a0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX10GuiService16CenterDialogTypeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::GuiService::CenterDialogType>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x17d24b0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX10GuiService16CenterDialogTypeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::GuiService::CenterDialogType>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x17d24c0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX10GuiService16CenterDialogTypeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::GuiService::CenterDialogType>::destruct_func(char *dest)
{
  ;
}


// Address: 0x17d4600 | Name: _ZN3rbx14implementation12typed_holderIN3RBX10GuiService13UiMessageTypeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::GuiService::UiMessageType>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x17d4610 | Name: _ZN3rbx14implementation12typed_holderIN3RBX10GuiService13UiMessageTypeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::GuiService::UiMessageType>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x17d4620 | Name: _ZN3rbx14implementation12typed_holderIN3RBX10GuiService13UiMessageTypeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::GuiService::UiMessageType>::destruct_func(char *dest)
{
  ;
}


// Address: 0x17d5370 | Name: _ZN3rbx14implementation12typed_holderIN3RBX15ConnectionErrorEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::ConnectionError>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x17d5380 | Name: _ZN3rbx14implementation12typed_holderIN3RBX15ConnectionErrorEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::ConnectionError>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x17d5390 | Name: _ZN3rbx14implementation12typed_holderIN3RBX15ConnectionErrorEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::ConnectionError>::destruct_func(char *dest)
{
  ;
}


// Address: 0x17e58e0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX10DialogRoot13DialogPurposeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::DialogRoot::DialogPurpose>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x17e58f0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX10DialogRoot13DialogPurposeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::DialogRoot::DialogPurpose>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x17e5900 | Name: _ZN3rbx14implementation12typed_holderIN3RBX10DialogRoot13DialogPurposeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::DialogRoot::DialogPurpose>::destruct_func(char *dest)
{
  ;
}


// Address: 0x17e5ea0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX10DialogRoot10DialogToneEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::DialogRoot::DialogTone>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x17e5eb0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX10DialogRoot10DialogToneEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::DialogRoot::DialogTone>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x17e5ec0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX10DialogRoot10DialogToneEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::DialogRoot::DialogTone>::destruct_func(char *dest)
{
  ;
}


// Address: 0x17e6460 | Name: _ZN3rbx14implementation12typed_holderIN3RBX10DialogRoot18DialogBehaviorTypeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::DialogRoot::DialogBehaviorType>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x17e6470 | Name: _ZN3rbx14implementation12typed_holderIN3RBX10DialogRoot18DialogBehaviorTypeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::DialogRoot::DialogBehaviorType>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x17e6480 | Name: _ZN3rbx14implementation12typed_holderIN3RBX10DialogRoot18DialogBehaviorTypeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::DialogRoot::DialogBehaviorType>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1812100 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9HopperBin7BinTypeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::HopperBin::BinType>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1812110 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9HopperBin7BinTypeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::HopperBin::BinType>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1812120 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9HopperBin7BinTypeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::HopperBin::BinType>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1827850 | Name: _ZN3rbx14implementation12typed_holderIN3RBX11HttpService15HttpContentTypeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::HttpService::HttpContentType>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1827860 | Name: _ZN3rbx14implementation12typed_holderIN3RBX11HttpService15HttpContentTypeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::HttpService::HttpContentType>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1827870 | Name: _ZN3rbx14implementation12typed_holderIN3RBX11HttpService15HttpContentTypeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::HttpService::HttpContentType>::destruct_func(char *dest)
{
  ;
}


// Address: 0x18283a0 | Name: _ZN3rbx13placement_anyIN3RBX10Reflection7Variant7StorageEEaSIN5boost10shared_ptrINS7_9unordered13unordered_mapINSt3__112basic_stringIcNSB_11char_traitsIcEENSB_9allocatorIcEEEES3_NS7_4hashISH_EENSB_8equal_toISH_EENSF_INSB_4pairIKSH_S3_EEEEEEEELPSR_0EEERS5_OT_
rbx::placement_any<RBX::Reflection::Variant::Storage> *__fastcall rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>,(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>*)0>(
        rbx::placement_any<RBX::Reflection::Variant::Storage> *this,
        boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *rhs)
{
  const rbx::implementation::type_holder *holder; // rax
  boost::detail::sp_counted_base *pi; // rax
  __m128i v5; // xmm0
  volatile signed __int32 *v6; // r14

  if ( !(_BYTE)byte_2A0A8B0 && __cxa_guard_acquire(&byte_2A0A8B0) )
  {
    xmmword_2A0A898 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>>::moveConstruct_func);
    qword_2A0A8A8 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>>::destruct_func;
    __cxa_guard_release(&byte_2A0A8B0);
  }
  holder = this->holder;
  if ( (__int128 *)this->holder == &xmmword_2A0A898 )
  {
    v5 = _mm_loadu_si128((const __m128i *)rhs);
    *rhs = 0;
    v6 = *(volatile signed __int32 **)&this->data[8];
    *(__m128i *)this->data = v5;
    if ( v6 )
    {
      if ( !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
        if ( !_InterlockedSub(v6 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
      }
    }
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->data);
      this->holder = 0;
    }
    *(_QWORD *)this->data = rhs->px;
    *(_QWORD *)&this->data[8] = 0;
    pi = rhs->pn.pi_;
    rhs->pn.pi_ = 0;
    *(_QWORD *)&this->data[8] = pi;
    rhs->px = 0;
    this->holder = (const rbx::implementation::type_holder *)&xmmword_2A0A898;
  }
  return this;
}


// Address: 0x183d670 | Name: _ZN3rbx14implementation12typed_holderIN3RBX18ThrottlingPriorityEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::ThrottlingPriority>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x183d680 | Name: _ZN3rbx14implementation12typed_holderIN3RBX18ThrottlingPriorityEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::ThrottlingPriority>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x183d690 | Name: _ZN3rbx14implementation12typed_holderIN3RBX18ThrottlingPriorityEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::ThrottlingPriority>::destruct_func(char *dest)
{
  ;
}


// Address: 0x184ec70 | Name: _ZN3rbx14implementation12typed_holderIN3RBX11InputObject11ModifierKeyEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::InputObject::ModifierKey>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x184ec80 | Name: _ZN3rbx14implementation12typed_holderIN3RBX11InputObject11ModifierKeyEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::InputObject::ModifierKey>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x184ec90 | Name: _ZN3rbx14implementation12typed_holderIN3RBX11InputObject11ModifierKeyEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::InputObject::ModifierKey>::destruct_func(char *dest)
{
  ;
}


// Address: 0x18a9e70 | Name: _ZN3rbx14implementation12typed_holderIN3RBX18MarketplaceService23ProductPurchaseDecisionEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::MarketplaceService::ProductPurchaseDecision>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x18a9e80 | Name: _ZN3rbx14implementation12typed_holderIN3RBX18MarketplaceService23ProductPurchaseDecisionEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::MarketplaceService::ProductPurchaseDecision>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x18a9e90 | Name: _ZN3rbx14implementation12typed_holderIN3RBX18MarketplaceService23ProductPurchaseDecisionEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::MarketplaceService::ProductPurchaseDecision>::destruct_func(
        char *dest)
{
  ;
}


// Address: 0x18a9ea0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX18MarketplaceService12CurrencyTypeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::MarketplaceService::CurrencyType>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x18a9eb0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX18MarketplaceService12CurrencyTypeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::MarketplaceService::CurrencyType>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x18a9ec0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX18MarketplaceService12CurrencyTypeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::MarketplaceService::CurrencyType>::destruct_func(char *dest)
{
  ;
}


// Address: 0x18af300 | Name: _ZN3rbx14implementation12typed_holderIN3RBX18MarketplaceService8InfoTypeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::MarketplaceService::InfoType>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x18af310 | Name: _ZN3rbx14implementation12typed_holderIN3RBX18MarketplaceService8InfoTypeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::MarketplaceService::InfoType>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x18af320 | Name: _ZN3rbx14implementation12typed_holderIN3RBX18MarketplaceService8InfoTypeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::MarketplaceService::InfoType>::destruct_func(char *dest)
{
  ;
}


// Address: 0x18e8020 | Name: _ZN3rbx14implementation12typed_holderIN3RBX5Voxel12CellMaterialEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Voxel::CellMaterial>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x18e8030 | Name: _ZN3rbx14implementation12typed_holderIN3RBX5Voxel12CellMaterialEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::Voxel::CellMaterial>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x18e8040 | Name: _ZN3rbx14implementation12typed_holderIN3RBX5Voxel12CellMaterialEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Voxel::CellMaterial>::destruct_func(char *dest)
{
  ;
}


// Address: 0x18e8050 | Name: _ZN3rbx14implementation12typed_holderIN3RBX5Voxel9CellBlockEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Voxel::CellBlock>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x18e8060 | Name: _ZN3rbx14implementation12typed_holderIN3RBX5Voxel9CellBlockEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::Voxel::CellBlock>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x18e8070 | Name: _ZN3rbx14implementation12typed_holderIN3RBX5Voxel9CellBlockEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Voxel::CellBlock>::destruct_func(char *dest)
{
  ;
}


// Address: 0x18e8080 | Name: _ZN3rbx14implementation12typed_holderIN3RBX5Voxel15CellOrientationEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Voxel::CellOrientation>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x18e8090 | Name: _ZN3rbx14implementation12typed_holderIN3RBX5Voxel15CellOrientationEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::Voxel::CellOrientation>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x18e80a0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX5Voxel15CellOrientationEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Voxel::CellOrientation>::destruct_func(char *dest)
{
  ;
}


// Address: 0x18e80b0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX5Voxel14WaterCellForceEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Voxel::WaterCellForce>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x18e80c0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX5Voxel14WaterCellForceEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::Voxel::WaterCellForce>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x18e80d0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX5Voxel14WaterCellForceEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Voxel::WaterCellForce>::destruct_func(char *dest)
{
  ;
}


// Address: 0x18e80e0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX5Voxel18WaterCellDirectionEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Voxel::WaterCellDirection>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x18e80f0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX5Voxel18WaterCellDirectionEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::Voxel::WaterCellDirection>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x18e8100 | Name: _ZN3rbx14implementation12typed_holderIN3RBX5Voxel18WaterCellDirectionEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Voxel::WaterCellDirection>::destruct_func(char *dest)
{
  ;
}


// Address: 0x18f6160 | Name: _ZN3rbx14implementation12typed_holderIN3RBX14RenderFidelityEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::RenderFidelity>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x18f6170 | Name: _ZN3rbx14implementation12typed_holderIN3RBX14RenderFidelityEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::RenderFidelity>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x18f6180 | Name: _ZN3rbx14implementation12typed_holderIN3RBX14RenderFidelityEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::RenderFidelity>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1909f20 | Name: _ZN3rbx14implementation12typed_holderIN3RBX18AppShellActionTypeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::AppShellActionType>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1909f30 | Name: _ZN3rbx14implementation12typed_holderIN3RBX18AppShellActionTypeEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::AppShellActionType>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1909f40 | Name: _ZN3rbx14implementation12typed_holderIN3RBX18AppShellActionTypeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::AppShellActionType>::destruct_func(char *dest)
{
  ;
}


// Address: 0x190be90 | Name: _ZN3rbx14implementation12typed_holderIN3RBX19NotificationService15ConnectionStateEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::NotificationService::ConnectionState>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x190bea0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX19NotificationService15ConnectionStateEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::NotificationService::ConnectionState>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x190beb0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX19NotificationService15ConnectionStateEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::NotificationService::ConnectionState>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1925a10 | Name: _ZN3rbx14implementation12typed_holderIN3RBX16NetworkOwnershipEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::NetworkOwnership>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1925a20 | Name: _ZN3rbx14implementation12typed_holderIN3RBX16NetworkOwnershipEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::NetworkOwnership>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1925a30 | Name: _ZN3rbx14implementation12typed_holderIN3RBX16NetworkOwnershipEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::NetworkOwnership>::destruct_func(char *dest)
{
  ;
}


// Address: 0x192b570 | Name: _ZN3rbx14implementation12typed_holderIN3RBX17CollisionFidelityEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::CollisionFidelity>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x192b580 | Name: _ZN3rbx14implementation12typed_holderIN3RBX17CollisionFidelityEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::CollisionFidelity>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x192b590 | Name: _ZN3rbx14implementation12typed_holderIN3RBX17CollisionFidelityEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::CollisionFidelity>::destruct_func(char *dest)
{
  ;
}


// Address: 0x192b780 | Name: _ZN3rbx14implementation12typed_holderIN3RBX12PartInstance10FormFactorEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::PartInstance::FormFactor>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x192b790 | Name: _ZN3rbx14implementation12typed_holderIN3RBX12PartInstance10FormFactorEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::PartInstance::FormFactor>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x192b7a0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX12PartInstance10FormFactorEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::PartInstance::FormFactor>::destruct_func(char *dest)
{
  ;
}


// Address: 0x196bb40 | Name: _ZN3rbx14implementation12typed_holderIN3RBX20StarterPlayerService32DeveloperTouchCameraMovementModeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::StarterPlayerService::DeveloperTouchCameraMovementMode>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x196bb50 | Name: _ZN3rbx14implementation12typed_holderIN3RBX20StarterPlayerService32DeveloperTouchCameraMovementModeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::StarterPlayerService::DeveloperTouchCameraMovementMode>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x196bb60 | Name: _ZN3rbx14implementation12typed_holderIN3RBX20StarterPlayerService32DeveloperTouchCameraMovementModeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::StarterPlayerService::DeveloperTouchCameraMovementMode>::destruct_func(
        char *dest)
{
  ;
}


// Address: 0x196c100 | Name: _ZN3rbx14implementation12typed_holderIN3RBX20StarterPlayerService35DeveloperComputerCameraMovementModeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::StarterPlayerService::DeveloperComputerCameraMovementMode>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x196c110 | Name: _ZN3rbx14implementation12typed_holderIN3RBX20StarterPlayerService35DeveloperComputerCameraMovementModeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::StarterPlayerService::DeveloperComputerCameraMovementMode>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x196c120 | Name: _ZN3rbx14implementation12typed_holderIN3RBX20StarterPlayerService35DeveloperComputerCameraMovementModeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::StarterPlayerService::DeveloperComputerCameraMovementMode>::destruct_func(
        char *dest)
{
  ;
}


// Address: 0x196c6c0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX20StarterPlayerService28DeveloperCameraOcclusionModeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::StarterPlayerService::DeveloperCameraOcclusionMode>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x196c6d0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX20StarterPlayerService28DeveloperCameraOcclusionModeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::StarterPlayerService::DeveloperCameraOcclusionMode>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x196c6e0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX20StarterPlayerService28DeveloperCameraOcclusionModeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::StarterPlayerService::DeveloperCameraOcclusionMode>::destruct_func(
        char *dest)
{
  ;
}


// Address: 0x196cc80 | Name: _ZN3rbx14implementation12typed_holderIN3RBX20StarterPlayerService26DeveloperTouchMovementModeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::StarterPlayerService::DeveloperTouchMovementMode>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x196cc90 | Name: _ZN3rbx14implementation12typed_holderIN3RBX20StarterPlayerService26DeveloperTouchMovementModeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::StarterPlayerService::DeveloperTouchMovementMode>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x196cca0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX20StarterPlayerService26DeveloperTouchMovementModeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::StarterPlayerService::DeveloperTouchMovementMode>::destruct_func(
        char *dest)
{
  ;
}


// Address: 0x196d240 | Name: _ZN3rbx14implementation12typed_holderIN3RBX20StarterPlayerService29DeveloperComputerMovementModeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::StarterPlayerService::DeveloperComputerMovementMode>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x196d250 | Name: _ZN3rbx14implementation12typed_holderIN3RBX20StarterPlayerService29DeveloperComputerMovementModeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::StarterPlayerService::DeveloperComputerMovementMode>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x196d260 | Name: _ZN3rbx14implementation12typed_holderIN3RBX20StarterPlayerService29DeveloperComputerMovementModeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::StarterPlayerService::DeveloperComputerMovementMode>::destruct_func(
        char *dest)
{
  ;
}


// Address: 0x19796b0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX29TeleportService_TeleportStateEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::TeleportService_TeleportState>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x19796c0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX29TeleportService_TeleportStateEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::TeleportService_TeleportState>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x19796d0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX29TeleportService_TeleportStateEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::TeleportService_TeleportState>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1981b40 | Name: _ZN3rbx14implementation12typed_holderIN3RBX6Player23AvatarContextMenuOptionEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Player::AvatarContextMenuOption>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1981b50 | Name: _ZN3rbx14implementation12typed_holderIN3RBX6Player23AvatarContextMenuOptionEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::Player::AvatarContextMenuOption>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1981b60 | Name: _ZN3rbx14implementation12typed_holderIN3RBX6Player23AvatarContextMenuOptionEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Player::AvatarContextMenuOption>::destruct_func(char *dest)
{
  ;
}


// Address: 0x19b5a20 | Name: _ZN3rbx14implementation12typed_holderIN3RBX13BasePlayerGui17ScreenOrientationEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::BasePlayerGui::ScreenOrientation>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x19b5a30 | Name: _ZN3rbx14implementation12typed_holderIN3RBX13BasePlayerGui17ScreenOrientationEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::BasePlayerGui::ScreenOrientation>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x19b5a40 | Name: _ZN3rbx14implementation12typed_holderIN3RBX13BasePlayerGui17ScreenOrientationEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::BasePlayerGui::ScreenOrientation>::destruct_func(char *dest)
{
  ;
}


// Address: 0x19b9d30 | Name: _ZN3rbx14implementation12typed_holderIN3RBX17StarterGuiService11CoreGuiTypeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::StarterGuiService::CoreGuiType>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x19b9d40 | Name: _ZN3rbx14implementation12typed_holderIN3RBX17StarterGuiService11CoreGuiTypeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::StarterGuiService::CoreGuiType>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x19b9d50 | Name: _ZN3rbx14implementation12typed_holderIN3RBX17StarterGuiService11CoreGuiTypeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::StarterGuiService::CoreGuiType>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1a2eff0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX10RibbonToolEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::RibbonTool>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1a2f000 | Name: _ZN3rbx14implementation12typed_holderIN3RBX10RibbonToolEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::RibbonTool>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1a2f010 | Name: _ZN3rbx14implementation12typed_holderIN3RBX10RibbonToolEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::RibbonTool>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1a39170 | Name: _ZN3rbx14implementation12typed_holderIN3RBX19StudioGameStateTypeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::StudioGameStateType>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1a39180 | Name: _ZN3rbx14implementation12typed_holderIN3RBX19StudioGameStateTypeEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::StudioGameStateType>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1a39190 | Name: _ZN3rbx14implementation12typed_holderIN3RBX19StudioGameStateTypeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::StudioGameStateType>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1aa0900 | Name: _ZN3rbx14implementation12typed_holderIN3RBX14ScrollingFrame25VerticalScrollBarPositionEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::ScrollingFrame::VerticalScrollBarPosition>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1aa0910 | Name: _ZN3rbx14implementation12typed_holderIN3RBX14ScrollingFrame25VerticalScrollBarPositionEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::ScrollingFrame::VerticalScrollBarPosition>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1aa0920 | Name: _ZN3rbx14implementation12typed_holderIN3RBX14ScrollingFrame25VerticalScrollBarPositionEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::ScrollingFrame::VerticalScrollBarPosition>::destruct_func(
        char *dest)
{
  ;
}


// Address: 0x1aa0ec0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX14ScrollingFrame14ScrollBarInsetEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::ScrollingFrame::ScrollBarInset>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1aa0ed0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX14ScrollingFrame14ScrollBarInsetEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::ScrollingFrame::ScrollBarInset>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1aa0ee0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX14ScrollingFrame14ScrollBarInsetEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::ScrollingFrame::ScrollBarInset>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1aa1480 | Name: _ZN3rbx14implementation12typed_holderIN3RBX15TouchScrollable18ScrollingDirectionEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::TouchScrollable::ScrollingDirection>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1aa1490 | Name: _ZN3rbx14implementation12typed_holderIN3RBX15TouchScrollable18ScrollingDirectionEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::TouchScrollable::ScrollingDirection>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1aa14a0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX15TouchScrollable18ScrollingDirectionEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::TouchScrollable::ScrollingDirection>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1aa1a40 | Name: _ZN3rbx14implementation12typed_holderIN3RBX15TouchScrollable15ElasticBehaviorEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::TouchScrollable::ElasticBehavior>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1aa1a50 | Name: _ZN3rbx14implementation12typed_holderIN3RBX15TouchScrollable15ElasticBehaviorEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::TouchScrollable::ElasticBehavior>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1aa1a60 | Name: _ZN3rbx14implementation12typed_holderIN3RBX15TouchScrollable15ElasticBehaviorEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::TouchScrollable::ElasticBehavior>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1ab6a20 | Name: _ZN3rbx14implementation12typed_holderIN3RBX18SkateboardPlatform9MoveStateEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::SkateboardPlatform::MoveState>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1ab6a30 | Name: _ZN3rbx14implementation12typed_holderIN3RBX18SkateboardPlatform9MoveStateEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::SkateboardPlatform::MoveState>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1ab6a40 | Name: _ZN3rbx14implementation12typed_holderIN3RBX18SkateboardPlatform9MoveStateEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::SkateboardPlatform::MoveState>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1abee30 | Name: _ZN3rbx14implementation12typed_holderIN3RBX11TextureModeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::TextureMode>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1abee40 | Name: _ZN3rbx14implementation12typed_holderIN3RBX11TextureModeEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::TextureMode>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1abee50 | Name: _ZN3rbx14implementation12typed_holderIN3RBX11TextureModeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::TextureMode>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1ad2580 | Name: _ZN3rbx14implementation12typed_holderIN3RBX12SpecialShape8MeshTypeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::SpecialShape::MeshType>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1ad2590 | Name: _ZN3rbx14implementation12typed_holderIN3RBX12SpecialShape8MeshTypeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::SpecialShape::MeshType>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1ad25a0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX12SpecialShape8MeshTypeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::SpecialShape::MeshType>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1adb460 | Name: _ZN3rbx14implementation12typed_holderIN3RBX5Stats16TextureQueryTypeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Stats::TextureQueryType>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1adb470 | Name: _ZN3rbx14implementation12typed_holderIN3RBX5Stats16TextureQueryTypeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::Stats::TextureQueryType>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1adb480 | Name: _ZN3rbx14implementation12typed_holderIN3RBX5Stats16TextureQueryTypeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Stats::TextureQueryType>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1aff2c0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX11SurfaceTypeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::SurfaceType>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1aff2d0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX11SurfaceTypeEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::SurfaceType>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1aff2e0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX11SurfaceTypeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::SurfaceType>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1aff810 | Name: _ZN3rbx14implementation12typed_holderIN3RBX16LegacyController9InputTypeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::LegacyController::InputType>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1aff820 | Name: _ZN3rbx14implementation12typed_holderIN3RBX16LegacyController9InputTypeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::LegacyController::InputType>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1aff830 | Name: _ZN3rbx14implementation12typed_holderIN3RBX16LegacyController9InputTypeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::LegacyController::InputType>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1b086c0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX10SurfaceGui10SizingModeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::SurfaceGui::SizingMode>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1b086d0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX10SurfaceGui10SizingModeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::SurfaceGui::SizingMode>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1b086e0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX10SurfaceGui10SizingModeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::SurfaceGui::SizingMode>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1b74b70 | Name: _ZN3rbx14implementation12typed_holderIN3RBX15TeleportService14TeleportResultEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::TeleportService::TeleportResult>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1b74b80 | Name: _ZN3rbx14implementation12typed_holderIN3RBX15TeleportService14TeleportResultEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::TeleportService::TeleportResult>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1b74b90 | Name: _ZN3rbx14implementation12typed_holderIN3RBX15TeleportService14TeleportResultEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::TeleportService::TeleportResult>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1b76160 | Name: _ZN3rbx14implementation12typed_holderIN3RBX28TeleportService_TeleportTypeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::TeleportService_TeleportType>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1b76170 | Name: _ZN3rbx14implementation12typed_holderIN3RBX28TeleportService_TeleportTypeEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::TeleportService_TeleportType>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1b76180 | Name: _ZN3rbx14implementation12typed_holderIN3RBX28TeleportService_TeleportTypeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::TeleportService_TeleportType>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1b8efb0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX14FunctionalTest6ResultEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::FunctionalTest::Result>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1b8efc0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX14FunctionalTest6ResultEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::FunctionalTest::Result>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1b8efd0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX14FunctionalTest6ResultEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::FunctionalTest::Result>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1b9aa50 | Name: _ZN3rbx14implementation12typed_holderIN3RBX29RenderingTestComparisonMethodEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::RenderingTestComparisonMethod>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1b9aa60 | Name: _ZN3rbx14implementation12typed_holderIN3RBX29RenderingTestComparisonMethodEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::RenderingTestComparisonMethod>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1b9aa70 | Name: _ZN3rbx14implementation12typed_holderIN3RBX29RenderingTestComparisonMethodEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::RenderingTestComparisonMethod>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1ba5790 | Name: _ZN3rbx14implementation12typed_holderIN3RBX7TextBox13TextInputTypeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::TextBox::TextInputType>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1ba57a0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX7TextBox13TextInputTypeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::TextBox::TextInputType>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1ba57b0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX7TextBox13TextInputTypeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::TextBox::TextInputType>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1ba5d50 | Name: _ZN3rbx14implementation12typed_holderIN3RBX7TextBox13ReturnKeyTypeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::TextBox::ReturnKeyType>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1ba5d60 | Name: _ZN3rbx14implementation12typed_holderIN3RBX7TextBox13ReturnKeyTypeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::TextBox::ReturnKeyType>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1ba5d70 | Name: _ZN3rbx14implementation12typed_holderIN3RBX7TextBox13ReturnKeyTypeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::TextBox::ReturnKeyType>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1ba6310 | Name: _ZN3rbx14implementation12typed_holderIN3RBX11TextService8FontSizeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::TextService::FontSize>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1ba6320 | Name: _ZN3rbx14implementation12typed_holderIN3RBX11TextService8FontSizeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::TextService::FontSize>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1ba6330 | Name: _ZN3rbx14implementation12typed_holderIN3RBX11TextService8FontSizeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::TextService::FontSize>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1ba68d0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX4Text4FontEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Text::Font>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1ba68e0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX4Text4FontEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::Text::Font>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1ba68f0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX4Text4FontEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Text::Font>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1ba6e90 | Name: _ZN3rbx14implementation12typed_holderIN3RBX11TextService10XAlignmentEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::TextService::XAlignment>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1ba6ea0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX11TextService10XAlignmentEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::TextService::XAlignment>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1ba6eb0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX11TextService10XAlignmentEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::TextService::XAlignment>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1ba7450 | Name: _ZN3rbx14implementation12typed_holderIN3RBX11TextService10YAlignmentEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::TextService::YAlignment>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1ba7460 | Name: _ZN3rbx14implementation12typed_holderIN3RBX11TextService10YAlignmentEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::TextService::YAlignment>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1ba7470 | Name: _ZN3rbx14implementation12typed_holderIN3RBX11TextService10YAlignmentEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::TextService::YAlignment>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1ba7a10 | Name: _ZN3rbx14implementation12typed_holderIN3RBX11TextService12TextTruncateEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::TextService::TextTruncate>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1ba7a20 | Name: _ZN3rbx14implementation12typed_holderIN3RBX11TextService12TextTruncateEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::TextService::TextTruncate>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1ba7a30 | Name: _ZN3rbx14implementation12typed_holderIN3RBX11TextService12TextTruncateEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::TextService::TextTruncate>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1bf8620 | Name: _ZN3rbx14implementation12typed_holderIN3RBX10Controller6ButtonEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Controller::Button>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1bf8630 | Name: _ZN3rbx14implementation12typed_holderIN3RBX10Controller6ButtonEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::Controller::Button>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1bf8640 | Name: _ZN3rbx14implementation12typed_holderIN3RBX10Controller6ButtonEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Controller::Button>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1c042b0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX12MouseService25OverrideMouseIconBehaviorEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::MouseService::OverrideMouseIconBehavior>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1c042c0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX12MouseService25OverrideMouseIconBehaviorEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::MouseService::OverrideMouseIconBehavior>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1c042d0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX12MouseService25OverrideMouseIconBehaviorEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::MouseService::OverrideMouseIconBehavior>::destruct_func(
        char *dest)
{
  ;
}


// Address: 0x1c04870 | Name: _ZN3rbx14implementation12typed_holderIN3RBX12MouseService9MouseTypeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::MouseService::MouseType>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1c04880 | Name: _ZN3rbx14implementation12typed_holderIN3RBX12MouseService9MouseTypeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::MouseService::MouseType>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1c04890 | Name: _ZN3rbx14implementation12typed_holderIN3RBX12MouseService9MouseTypeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::MouseService::MouseType>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1c053e0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9VRService10UserCFrameEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::VRService::UserCFrame>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1c053f0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9VRService10UserCFrameEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::VRService::UserCFrame>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1c05400 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9VRService10UserCFrameEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::VRService::UserCFrame>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1c05b70 | Name: _ZN3rbx14implementation12typed_holderIN3RBX12PlatformEnumEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::PlatformEnum>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1c05b80 | Name: _ZN3rbx14implementation12typed_holderIN3RBX12PlatformEnumEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::PlatformEnum>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1c05b90 | Name: _ZN3rbx14implementation12typed_holderIN3RBX12PlatformEnumEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::PlatformEnum>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1c05e30 | Name: _ZN3rbx14implementation12typed_holderIN3RBX14DeviceTypeEnumEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::DeviceTypeEnum>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1c05e40 | Name: _ZN3rbx14implementation12typed_holderIN3RBX14DeviceTypeEnumEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::DeviceTypeEnum>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1c05e50 | Name: _ZN3rbx14implementation12typed_holderIN3RBX14DeviceTypeEnumEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::DeviceTypeEnum>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1c30dd0 | Name: _ZN3rbx13placement_anyIN3RBX10Reflection7Variant7StorageEEaSINS1_7VideoIdELPS7_0EEERS5_OT_
rbx::placement_any<RBX::Reflection::Variant::Storage> *__fastcall rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<RBX::VideoId,(RBX::VideoId*)0>(
        rbx::placement_any<RBX::Reflection::Variant::Storage> *this,
        RBX::VideoId *rhs)
{
  const rbx::implementation::type_holder *holder; // rax

  if ( !(_BYTE)byte_2A92910 && __cxa_guard_acquire(&byte_2A92910) )
  {
    xmmword_2A928F8 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::VideoId>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::VideoId>::moveConstruct_func);
    qword_2A92908 = (__int64)rbx::implementation::typed_holder<RBX::VideoId>::destruct_func;
    __cxa_guard_release(&byte_2A92910);
  }
  holder = this->holder;
  if ( (__int128 *)this->holder == &xmmword_2A928F8 )
  {
    if ( (this->data[0] & 1) != 0 )
    {
      **(_BYTE **)&this->data[16] = 0;
      *(_QWORD *)&this->data[8] = 0;
    }
    else
    {
      *(_WORD *)this->data = 0;
    }
    std::string::reserve(this->data, 0);
    *(_QWORD *)&this->data[16] = *((_QWORD *)rhs + 2);
    *(_OWORD *)this->data = *(_OWORD *)rhs;
    *(_OWORD *)rhs = 0;
    *((_QWORD *)rhs + 2) = 0;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->data);
      this->holder = 0;
    }
    *(_QWORD *)&this->data[16] = *((_QWORD *)rhs + 2);
    *(_OWORD *)this->data = *(_OWORD *)rhs;
    *(_OWORD *)rhs = 0;
    *((_QWORD *)rhs + 2) = 0;
    this->holder = (const rbx::implementation::type_holder *)&xmmword_2A928F8;
  }
  return this;
}


// Address: 0x1c33660 | Name: _ZN3rbx14implementation12typed_holderIN3RBX7VideoIdEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::VideoId>::construct_func(const char *src, char *dest)
{
  std::string::basic_string(dest, src);
}


// Address: 0x1c38420 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9VRService10VRTouchpadEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::VRService::VRTouchpad>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1c38430 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9VRService10VRTouchpadEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::VRService::VRTouchpad>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1c38440 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9VRService10VRTouchpadEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::VRService::VRTouchpad>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1c38450 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9VRService14VRTouchpadModeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::VRService::VRTouchpadMode>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1c38460 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9VRService14VRTouchpadModeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::VRService::VRTouchpadMode>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1c38470 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9VRService14VRTouchpadModeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::VRService::VRTouchpadMode>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1c401d0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX15HttpCachePolicyEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::HttpCachePolicy>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1c401e0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX15HttpCachePolicyEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::HttpCachePolicy>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1c401f0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX15HttpCachePolicyEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::HttpCachePolicy>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1c403d0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX13HttpErrorCodeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::HttpErrorCode>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1c403e0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX13HttpErrorCodeEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::HttpErrorCode>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1c403f0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX13HttpErrorCodeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::HttpErrorCode>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1c50f50 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9Workspace18StreamingPauseModeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Workspace::StreamingPauseMode>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1c50f60 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9Workspace18StreamingPauseModeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::Workspace::StreamingPauseMode>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1c50f70 | Name: _ZN3rbx14implementation12typed_holderIN3RBX9Workspace18StreamingPauseModeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Workspace::StreamingPauseMode>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1c5c960 | Name: _ZN3rbx14implementation12typed_holderIN3RBX17KeywordFilterTypeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::KeywordFilterType>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1c5c970 | Name: _ZN3rbx14implementation12typed_holderIN3RBX17KeywordFilterTypeEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::KeywordFilterType>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1c5c980 | Name: _ZN3rbx14implementation12typed_holderIN3RBX17KeywordFilterTypeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::KeywordFilterType>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1c5cc90 | Name: _ZN3rbx14implementation12typed_holderIN3RBX6Legacy17SurfaceConstraintEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Legacy::SurfaceConstraint>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1c5cca0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX6Legacy17SurfaceConstraintEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::Legacy::SurfaceConstraint>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1c5ccb0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX6Legacy17SurfaceConstraintEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Legacy::SurfaceConstraint>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1c90d70 | Name: _ZN3rbx14implementation12typed_holderIN3RBX13CharacterMesh8BodyPartEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::CharacterMesh::BodyPart>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1c90d80 | Name: _ZN3rbx14implementation12typed_holderIN3RBX13CharacterMesh8BodyPartEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::CharacterMesh::BodyPart>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1c90d90 | Name: _ZN3rbx14implementation12typed_holderIN3RBX13CharacterMesh8BodyPartEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::CharacterMesh::BodyPart>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1cc2c50 | Name: _ZN3rbx14implementation12typed_holderIN3RBX4Path10PathStatusEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Path::PathStatus>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1cc2c60 | Name: _ZN3rbx14implementation12typed_holderIN3RBX4Path10PathStatusEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::Path::PathStatus>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1cc2c70 | Name: _ZN3rbx14implementation12typed_holderIN3RBX4Path10PathStatusEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Path::PathStatus>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1cd5fb0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX6Action10ActionTypeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::Action::ActionType>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1cd5fc0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX6Action10ActionTypeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::Action::ActionType>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1cd5fd0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX6Action10ActionTypeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::Action::ActionType>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1cdc0d0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX13HapticService14VibrationMotorEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::HapticService::VibrationMotor>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1cdc0e0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX13HapticService14VibrationMotorEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::HapticService::VibrationMotor>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1cdc0f0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX13HapticService14VibrationMotorEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::HapticService::VibrationMotor>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1ce8850 | Name: _ZN3rbx14implementation12typed_holderIN3RBX23UIAspectRatioConstraint10AspectTypeEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::UIAspectRatioConstraint::AspectType>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1ce8860 | Name: _ZN3rbx14implementation12typed_holderIN3RBX23UIAspectRatioConstraint10AspectTypeEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::UIAspectRatioConstraint::AspectType>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1ce8870 | Name: _ZN3rbx14implementation12typed_holderIN3RBX23UIAspectRatioConstraint10AspectTypeEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::UIAspectRatioConstraint::AspectType>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1ce8e10 | Name: _ZN3rbx14implementation12typed_holderIN3RBX23UIAspectRatioConstraint12DominantAxisEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::UIAspectRatioConstraint::DominantAxis>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1ce8e20 | Name: _ZN3rbx14implementation12typed_holderIN3RBX23UIAspectRatioConstraint12DominantAxisEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::UIAspectRatioConstraint::DominantAxis>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1ce8e30 | Name: _ZN3rbx14implementation12typed_holderIN3RBX23UIAspectRatioConstraint12DominantAxisEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::UIAspectRatioConstraint::DominantAxis>::destruct_func(
        char *dest)
{
  ;
}


// Address: 0x1cebd10 | Name: _ZN3rbx14implementation12typed_holderIN3RBX12UIGridLayout11StartCornerEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::UIGridLayout::StartCorner>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1cebd20 | Name: _ZN3rbx14implementation12typed_holderIN3RBX12UIGridLayout11StartCornerEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::UIGridLayout::StartCorner>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1cebd30 | Name: _ZN3rbx14implementation12typed_holderIN3RBX12UIGridLayout11StartCornerEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::UIGridLayout::StartCorner>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1cf6910 | Name: _ZN3rbx14implementation12typed_holderIN3RBX13UITableLayout14TableMajorAxisEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::UITableLayout::TableMajorAxis>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1cf6920 | Name: _ZN3rbx14implementation12typed_holderIN3RBX13UITableLayout14TableMajorAxisEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::UITableLayout::TableMajorAxis>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1cf6930 | Name: _ZN3rbx14implementation12typed_holderIN3RBX13UITableLayout14TableMajorAxisEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::UITableLayout::TableMajorAxis>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1cf8830 | Name: _ZN3rbx14implementation12typed_holderIN3RBX14UIInlineLayout15InlineAlignmentEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::UIInlineLayout::InlineAlignment>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1cf8840 | Name: _ZN3rbx14implementation12typed_holderIN3RBX14UIInlineLayout15InlineAlignmentEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::UIInlineLayout::InlineAlignment>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1cf8850 | Name: _ZN3rbx14implementation12typed_holderIN3RBX14UIInlineLayout15InlineAlignmentEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::UIInlineLayout::InlineAlignment>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1d01010 | Name: _ZN3rbx14implementation12typed_holderIN3RBX17UIGridStyleLayout9SortOrderEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::UIGridStyleLayout::SortOrder>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1d01020 | Name: _ZN3rbx14implementation12typed_holderIN3RBX17UIGridStyleLayout9SortOrderEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::UIGridStyleLayout::SortOrder>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1d01030 | Name: _ZN3rbx14implementation12typed_holderIN3RBX17UIGridStyleLayout9SortOrderEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::UIGridStyleLayout::SortOrder>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1d015d0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX17UIGridStyleLayout13FillDirectionEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::UIGridStyleLayout::FillDirection>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1d015e0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX17UIGridStyleLayout13FillDirectionEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::UIGridStyleLayout::FillDirection>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1d015f0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX17UIGridStyleLayout13FillDirectionEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::UIGridStyleLayout::FillDirection>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1d01b90 | Name: _ZN3rbx14implementation12typed_holderIN3RBX17UIGridStyleLayout19HorizontalAlignmentEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::UIGridStyleLayout::HorizontalAlignment>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1d01ba0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX17UIGridStyleLayout19HorizontalAlignmentEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::UIGridStyleLayout::HorizontalAlignment>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1d01bb0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX17UIGridStyleLayout19HorizontalAlignmentEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::UIGridStyleLayout::HorizontalAlignment>::destruct_func(
        char *dest)
{
  ;
}


// Address: 0x1d02150 | Name: _ZN3rbx14implementation12typed_holderIN3RBX17UIGridStyleLayout17VerticalAlignmentEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::UIGridStyleLayout::VerticalAlignment>::construct_func(
        const char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1d02160 | Name: _ZN3rbx14implementation12typed_holderIN3RBX17UIGridStyleLayout17VerticalAlignmentEE18moveConstruct_funcEPcS6_
void __fastcall rbx::implementation::typed_holder<RBX::UIGridStyleLayout::VerticalAlignment>::moveConstruct_func(
        char *src,
        char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1d02170 | Name: _ZN3rbx14implementation12typed_holderIN3RBX17UIGridStyleLayout17VerticalAlignmentEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::UIGridStyleLayout::VerticalAlignment>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1d081d0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX13PlaybackStateEE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<RBX::PlaybackState>::construct_func(const char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1d081e0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX13PlaybackStateEE18moveConstruct_funcEPcS5_
void __fastcall rbx::implementation::typed_holder<RBX::PlaybackState>::moveConstruct_func(char *src, char *dest)
{
  *(_DWORD *)dest = *(_DWORD *)src;
}


// Address: 0x1d081f0 | Name: _ZN3rbx14implementation12typed_holderIN3RBX13PlaybackStateEE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<RBX::PlaybackState>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1d34870 | Name: _ZN3rbx13placement_anyIN3RBX10Reflection7Variant7StorageEEaSIN5boost10shared_ptrIKNSt3__16vectorINS8_INS1_8InstanceEEENS9_9allocatorISC_EEEEEELPSH_0EEERS5_OT_
rbx::placement_any<RBX::Reflection::Variant::Storage> *__fastcall rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>,(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>*)0>(
        rbx::placement_any<RBX::Reflection::Variant::Storage> *this,
        boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > *rhs)
{
  const rbx::implementation::type_holder *holder; // rax
  boost::detail::sp_counted_base *pi; // rax
  __m128i v5; // xmm0
  volatile signed __int32 *v6; // r14

  if ( !(_BYTE)byte_2A23F40 && __cxa_guard_acquire(&byte_2A23F40) )
  {
    *(__m128i *)&xmmword_2A23F28 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>>::moveConstruct_func);
    qword_2A23F38 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>>::destruct_func;
    __cxa_guard_release(&byte_2A23F40);
  }
  holder = this->holder;
  if ( this->holder == (const rbx::implementation::type_holder *)&xmmword_2A23F28 )
  {
    v5 = _mm_loadu_si128((const __m128i *)rhs);
    *rhs = 0;
    v6 = *(volatile signed __int32 **)&this->data[8];
    *(__m128i *)this->data = v5;
    if ( v6 )
    {
      if ( !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
        if ( !_InterlockedSub(v6 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
      }
    }
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->data);
      this->holder = 0;
    }
    *(_QWORD *)this->data = rhs->px;
    *(_QWORD *)&this->data[8] = 0;
    pi = rhs->pn.pi_;
    rhs->pn.pi_ = 0;
    *(_QWORD *)&this->data[8] = pi;
    rhs->px = 0;
    this->holder = (const rbx::implementation::type_holder *)&xmmword_2A23F28;
  }
  return this;
}


// Address: 0x1d34990 | Name: _ZN3rbx13placement_anyIN3RBX10Reflection7Variant7StorageEEaSIN5boost10shared_ptrINS2_13DescribedBaseEEELPSA_0EEERS5_OT_
rbx::placement_any<RBX::Reflection::Variant::Storage> *__fastcall rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<RBX::Reflection::DescribedBase>,(boost::shared_ptr<RBX::Reflection::DescribedBase>*)0>(
        rbx::placement_any<RBX::Reflection::Variant::Storage> *this,
        boost::shared_ptr<RBX::Reflection::DescribedBase> *rhs)
{
  const rbx::implementation::type_holder *holder; // rax
  boost::detail::sp_counted_base *pi; // rax
  __m128i v5; // xmm0
  volatile signed __int32 *v6; // r14

  if ( !(_BYTE)byte_2A02620 && __cxa_guard_acquire(&byte_2A02620) )
  {
    xmmword_2A02608 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Reflection::DescribedBase>>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Reflection::DescribedBase>>::moveConstruct_func);
    qword_2A02618 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Reflection::DescribedBase>>::destruct_func;
    __cxa_guard_release(&byte_2A02620);
  }
  holder = this->holder;
  if ( (__int128 *)this->holder == &xmmword_2A02608 )
  {
    v5 = _mm_loadu_si128((const __m128i *)rhs);
    *rhs = 0;
    v6 = *(volatile signed __int32 **)&this->data[8];
    *(__m128i *)this->data = v5;
    if ( v6 )
    {
      if ( !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
        if ( !_InterlockedSub(v6 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
      }
    }
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->data);
      this->holder = 0;
    }
    *(_QWORD *)this->data = rhs->px;
    *(_QWORD *)&this->data[8] = 0;
    pi = rhs->pn.pi_;
    rhs->pn.pi_ = 0;
    *(_QWORD *)&this->data[8] = pi;
    rhs->px = 0;
    this->holder = (const rbx::implementation::type_holder *)&xmmword_2A02608;
  }
  return this;
}


// Address: 0x1d34ab0 | Name: _ZN3rbx13placement_anyIN3RBX10Reflection7Variant7StorageEEaSIN5boost10shared_ptrIKNS2_5TupleEEELPSB_0EEERS5_OT_
rbx::placement_any<RBX::Reflection::Variant::Storage> *__fastcall rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<RBX::Reflection::Tuple const>,(boost::shared_ptr<RBX::Reflection::Tuple const>*)0>(
        rbx::placement_any<RBX::Reflection::Variant::Storage> *this,
        boost::shared_ptr<const RBX::Reflection::Tuple> *rhs)
{
  const rbx::implementation::type_holder *holder; // rax
  boost::detail::sp_counted_base *pi; // rax
  __m128i v5; // xmm0
  volatile signed __int32 *v6; // r14

  if ( !(_BYTE)byte_29FE328 && __cxa_guard_acquire(&byte_29FE328) )
  {
    *(__m128i *)&xmmword_29FE310 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Reflection::Tuple const>>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Reflection::Tuple const>>::moveConstruct_func);
    qword_29FE320 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Reflection::Tuple const>>::destruct_func;
    __cxa_guard_release(&byte_29FE328);
  }
  holder = this->holder;
  if ( this->holder == (const rbx::implementation::type_holder *)&xmmword_29FE310 )
  {
    v5 = _mm_loadu_si128((const __m128i *)rhs);
    *rhs = 0;
    v6 = *(volatile signed __int32 **)&this->data[8];
    *(__m128i *)this->data = v5;
    if ( v6 )
    {
      if ( !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
        if ( !_InterlockedSub(v6 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
      }
    }
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->data);
      this->holder = 0;
    }
    *(_QWORD *)this->data = rhs->px;
    *(_QWORD *)&this->data[8] = 0;
    pi = rhs->pn.pi_;
    rhs->pn.pi_ = 0;
    *(_QWORD *)&this->data[8] = pi;
    rhs->px = 0;
    this->holder = (const rbx::implementation::type_holder *)&xmmword_29FE310;
  }
  return this;
}


// Address: 0x1d392f0 | Name: _ZN3rbx14implementation12typed_holderIxE14construct_funcEPKcPc
void __fastcall rbx::implementation::typed_holder<long long>::construct_func(const char *src, char *dest)
{
  *(_QWORD *)dest = *(_QWORD *)src;
}


// Address: 0x1d39300 | Name: _ZN3rbx14implementation12typed_holderIxE18moveConstruct_funcEPcS3_
void __fastcall rbx::implementation::typed_holder<long long>::moveConstruct_func(char *src, char *dest)
{
  *(_QWORD *)dest = *(_QWORD *)src;
}


// Address: 0x1d39310 | Name: _ZN3rbx14implementation12typed_holderIxE13destruct_funcEPc
void __fastcall rbx::implementation::typed_holder<long long>::destruct_func(char *dest)
{
  ;
}


// Address: 0x1e86be0 | Name: _ZN3rbx13placement_anyIN3RBX10Reflection7Variant7StorageEEaSIN5boost10shared_ptrIKNSt3__13mapINS9_12basic_stringIcNS9_11char_traitsIcEENS9_9allocatorIcEEEES3_NS9_4lessISG_EENSE_INS9_4pairIKSG_S3_EEEEEEEELPSP_0EEERS5_OT_
rbx::placement_any<RBX::Reflection::Variant::Storage> *__fastcall rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>,(boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>*)0>(
        rbx::placement_any<RBX::Reflection::Variant::Storage> *this,
        boost::shared_ptr<const std::map<std::string,RBX::Reflection::Variant> > *rhs)
{
  const rbx::implementation::type_holder *holder; // rax
  boost::detail::sp_counted_base *pi; // rax
  __m128i v5; // xmm0
  volatile signed __int32 *v6; // r14

  if ( !(_BYTE)byte_29FE348 && __cxa_guard_acquire(&byte_29FE348) )
  {
    *(__m128i *)&xmmword_29FE330 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>>::moveConstruct_func);
    qword_29FE340 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<std::map<std::string,RBX::Reflection::Variant> const>>::destruct_func;
    __cxa_guard_release(&byte_29FE348);
  }
  holder = this->holder;
  if ( this->holder == (const rbx::implementation::type_holder *)&xmmword_29FE330 )
  {
    v5 = _mm_loadu_si128((const __m128i *)rhs);
    *rhs = 0;
    v6 = *(volatile signed __int32 **)&this->data[8];
    *(__m128i *)this->data = v5;
    if ( v6 )
    {
      if ( !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
        if ( !_InterlockedSub(v6 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
      }
    }
  }
  else
  {
    if ( holder )
    {
      holder->destruct(this->data);
      this->holder = 0;
    }
    *(_QWORD *)this->data = rhs->px;
    *(_QWORD *)&this->data[8] = 0;
    pi = rhs->pn.pi_;
    rhs->pn.pi_ = 0;
    *(_QWORD *)&this->data[8] = pi;
    rhs->px = 0;
    this->holder = (const rbx::implementation::type_holder *)&xmmword_29FE330;
  }
  return this;
}


