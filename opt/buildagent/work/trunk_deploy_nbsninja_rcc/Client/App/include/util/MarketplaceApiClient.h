// Address: 0x18d8530 | Name: _ZN3RBX20MarketplaceApiClientD2Ev
void __fastcall RBX::MarketplaceApiClient::~MarketplaceApiClient(RBX::MarketplaceApiClient *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  this->_vptr$IMarketplaceApiClient = (int (**)(void))off_28FFEC0;
  pi = this->apiService.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x18d8570 | Name: _ZN3RBX20MarketplaceApiClientD0Ev
void __fastcall RBX::MarketplaceApiClient::~MarketplaceApiClient(RBX::MarketplaceApiClient *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  this->_vptr$IMarketplaceApiClient = (int (**)(void))off_28FFEC0;
  pi = this->apiService.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  operator delete(this);
}


