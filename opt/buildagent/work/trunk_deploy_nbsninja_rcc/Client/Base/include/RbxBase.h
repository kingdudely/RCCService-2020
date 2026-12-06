// Address: 0xf1c560 | Name: _ZN5boost10shared_ptrIN3RBX13TaskScheduler3JobEED2Ev
void __fastcall boost::shared_ptr<RBX::TaskScheduler::Job>::~shared_ptr(
        boost::shared_ptr<RBX::TaskScheduler::Job> *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  pi = this->pn.pi_;
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1121e30 | Name: _ZN5boost10shared_ptrIN3RBX8InstanceEED2Ev
void __fastcall boost::shared_ptr<RBX::Instance>::~shared_ptr(boost::shared_ptr<RBX::Instance> *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  pi = this->pn.pi_;
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1962f70 | Name: _ZN5boost10shared_ptrIKNS_9unordered13unordered_mapINSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEN3RBX10Reflection7VariantENS_4hashIS9_EENS3_8equal_toIS9_EENS7_INS3_4pairIKS9_SC_EEEEEEED2Ev
void __fastcall boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>::~shared_ptr(
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  pi = this->pn.pi_;
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x19634a0 | Name: _ZN5boost10shared_ptrINS_9unordered13unordered_mapINSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEN3RBX10Reflection7VariantENS_4hashIS9_EENS3_8equal_toIS9_EENS7_INS3_4pairIKS9_SC_EEEEEEED2Ev
void __fastcall boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>::~shared_ptr(
        boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  pi = this->pn.pi_;
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


