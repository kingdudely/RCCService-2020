// Address: 0x1d18620 | Name: _ZNK3RBX21VersionControlService19getForceDraftsUsageEv
bool __fastcall RBX::VersionControlService::getForceDraftsUsage(const RBX::VersionControlService *this)
{
  return this->forceDraftsUsage;
}


// Address: 0x1d18780 | Name: _ZNK3RBX21VersionControlService22getScriptCollabEnabledEv
bool __fastcall RBX::VersionControlService::getScriptCollabEnabled(const RBX::VersionControlService *this)
{
  return this->scriptCollabEnabled;
}


// Address: 0x1d192d0 | Name: _ZN3RBX21VersionControlServiceD2Ev
void __fastcall RBX::VersionControlService::~VersionControlService(RBX::VersionControlService *this)
{
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const boost::shared_ptr<RBX::Player>,boost::unordered::unordered_set<std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::string > > > >,boost::shared_ptr<RBX::Player>,boost::unordered::unordered_set<std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::string > >,boost::hash<boost::shared_ptr<RBX::Player> >,std::equal_to<boost::shared_ptr<RBX::Player> > > >::bucket_pointer buckets; // r12
  size_t bucket_count; // r13
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::unordered::unordered_set<boost::shared_ptr<RBX::Player>,boost::hash<boost::shared_ptr<RBX::Player> >,std::equal_to<boost::shared_ptr<RBX::Player> >,std::allocator<boost::shared_ptr<RBX::Player> > > > >,std::string,boost::unordered::unordered_set<boost::shared_ptr<RBX::Player>,boost::hash<boost::shared_ptr<RBX::Player> >,std::equal_to<boost::shared_ptr<RBX::Player> >,std::allocator<boost::shared_ptr<RBX::Player> > >,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer v5; // r15
  size_t v6; // r12
  boost::unordered::detail::ptr_bucket::link_pointer v7; // rbx
  rbx::signals::slot_base *p; // rdi
  rbx::signals::slot_base *v9; // rdi

  this->_vptr$EventSource = (int (**)(void))off_2997400;
  this->_vptr$IVersionControlService = (int (**)(void))off_2997568;
  buckets = this->editorModifiedScriptsMap.table_.buckets_;
  if ( buckets )
  {
    if ( this->editorModifiedScriptsMap.table_.size_ )
    {
      bucket_count = this->editorModifiedScriptsMap.table_.bucket_count_;
      next = buckets[bucket_count].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        boost::unordered::detail::allocator_traits<std::allocator<boost::unordered::detail::ptr_node<std::pair<boost::shared_ptr<RBX::Player> const,boost::unordered::unordered_set<std::string,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>>>>>::destroy<std::pair<boost::shared_ptr<RBX::Player> const,boost::unordered::unordered_set<std::string,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::string>>>>(
          (std::allocator<boost::unordered::detail::ptr_node<std::pair<const boost::shared_ptr<RBX::Player>,boost::unordered::unordered_set<std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::string > > > > > *)&this->editorModifiedScriptsMap.table_.allocators_,
          (std::pair<const boost::shared_ptr<RBX::Player>,boost::unordered::unordered_set<std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::string > > > *)&next[2]);
        operator delete(next);
        --this->editorModifiedScriptsMap.table_.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = this->editorModifiedScriptsMap.table_.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&this->editorModifiedScriptsMap.table_.max_load_ = 0;
  }
  v5 = this->scriptEditorsMap.table_.buckets_;
  if ( v5 )
  {
    if ( this->scriptEditorsMap.table_.size_ )
    {
      v6 = this->scriptEditorsMap.table_.bucket_count_;
      v7 = v5[v6].next_;
      do
      {
        v5[v6] = (boost::unordered::detail::ptr_bucket)v7->next_;
        boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<boost::shared_ptr<RBX::Player>>,boost::shared_ptr<RBX::Player>,boost::hash<boost::shared_ptr<RBX::Player>>,std::equal_to<boost::shared_ptr<RBX::Player>>>>::~table((boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<boost::shared_ptr<RBX::Player> >,boost::shared_ptr<RBX::Player>,boost::hash<boost::shared_ptr<RBX::Player> >,std::equal_to<boost::shared_ptr<RBX::Player> > > > *)&v7[5]);
        if ( ((__int64)v7[2].next_ & 1) != 0 )
          operator delete(v7[4].next_);
        operator delete(v7);
        --this->scriptEditorsMap.table_.size_;
        v7 = v5[v6].next_;
      }
      while ( v7 );
      v5 = this->scriptEditorsMap.table_.buckets_;
    }
    operator delete(v5);
    *(_OWORD *)&this->scriptEditorsMap.table_.max_load_ = 0;
  }
  rbx::signals::connection::disconnect(&this->playerRemovingConnection.con);
  p = this->playerRemovingConnection.con.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  rbx::signals::connection::disconnect(&this->playerAddedConnection.con);
  v9 = this->playerAddedConnection.con.weak_slot.p_;
  if ( v9 && !_InterlockedSub(&v9->weak.v, 1u) )
    operator delete(v9);
  rbx::signals::signal_base::~signal_base(&this->onRequestAllEditorsSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->onRequestAllEditorsSignal);
  rbx::signals::signal_base::~signal_base(&this->onScriptBatchCommitSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->onScriptBatchCommitSignal);
  rbx::signals::signal_base::~signal_base(&this->onScriptSubmitChangesSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->onScriptSubmitChangesSignal);
  rbx::signals::signal_base::~signal_base(&this->onScriptStopEditSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->onScriptStopEditSignal);
  rbx::signals::signal_base::~signal_base(&this->onScriptStartEditSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->onScriptStartEditSignal);
  this->_vptr$IVersionControlService = (int (**)(void))&off_2997608;
  rbx::signals::signal_base::~signal_base(&this->onScriptChangesSubmittedSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->onScriptChangesSubmittedSignal);
  rbx::signals::signal_base::~signal_base(&this->onScriptEditorRemovedSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->onScriptEditorRemovedSignal);
  rbx::signals::signal_base::~signal_base(&this->onScriptEditorAddedSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->onScriptEditorAddedSignal);
  RBX::Instance::~Instance(this);
}


// Address: 0x1d19540 | Name: _ZN3RBX21VersionControlServiceD0Ev
void __fastcall RBX::VersionControlService::~VersionControlService(RBX::VersionControlService *this)
{
  RBX::VersionControlService::~VersionControlService(this);
  operator delete(this);
}


