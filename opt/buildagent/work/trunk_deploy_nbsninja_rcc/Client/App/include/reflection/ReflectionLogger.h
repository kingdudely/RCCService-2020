// Address: 0x110e140 | Name: _ZN3RBX10Reflection7Logging29ReflectedFileIOWriteFunctionsC2ERKS2_
void __fastcall RBX::Reflection::Logging::ReflectedFileIOWriteFunctions::ReflectedFileIOWriteFunctions(
        RBX::Reflection::Logging::ReflectedFileIOWriteFunctions *this,
        const RBX::Reflection::Logging::ReflectedFileIOWriteFunctions *a2)
{
  std::function<boost::filesystem::path (bool,RBX::FileSystemDir,const char *)>::__base *f; // rdi
  std::function<_IO_FILE *(const boost::filesystem::path &)>::__base *v4; // rdi
  std::function<unsigned long (const void *,unsigned long,unsigned long,_IO_FILE *)>::__base *v5; // rdi
  std::function<std::string ()>::__base *v6; // rdi
  std::function<int (_IO_FILE *)>::__base *v7; // rdi
  std::function<int (_IO_FILE *)>::__base *v8; // rdi
  std::function<int (_IO_FILE *)>::__base *v9; // rdi
  std::function<void (const std::string &,int,bool)>::__base *v10; // rdi

  f = a2->getUserDirectoryFunc.__f_;
  if ( f )
  {
    if ( a2 == (const RBX::Reflection::Logging::ReflectedFileIOWriteFunctions *)f )
    {
      this->getUserDirectoryFunc.__f_ = (std::function<boost::filesystem::path (bool,RBX::FileSystemDir,const char *)>::__base *)this;
      (*((void (__fastcall **)(std::function<boost::filesystem::path (bool,RBX::FileSystemDir,const char *)>::__base *, RBX::Reflection::Logging::ReflectedFileIOWriteFunctions *))a2->getUserDirectoryFunc.__f_->_vptr$__base
       + 3))(
        a2->getUserDirectoryFunc.__f_,
        this);
    }
    else
    {
      this->getUserDirectoryFunc.__f_ = (std::function<boost::filesystem::path (bool,RBX::FileSystemDir,const char *)>::__base *)(*((__int64 (__fastcall **)(std::function<boost::filesystem::path (bool,RBX::FileSystemDir,const char *)>::__base *))f->_vptr$__base + 2))(f);
    }
  }
  else
  {
    this->getUserDirectoryFunc.__f_ = 0;
  }
  v4 = a2->openFileWriteFunc.__f_;
  if ( v4 )
  {
    if ( &a2->openFileWriteFunc == (std::function<_IO_FILE *(const boost::filesystem::path &)> *)v4 )
    {
      this->openFileWriteFunc.__f_ = (std::function<_IO_FILE *(const boost::filesystem::path &)>::__base *)&this->openFileWriteFunc;
      (*((void (__fastcall **)(std::function<_IO_FILE *(const boost::filesystem::path &)>::__base *, std::function<_IO_FILE *(const boost::filesystem::path &)> *))a2->openFileWriteFunc.__f_->_vptr$__base
       + 3))(
        a2->openFileWriteFunc.__f_,
        &this->openFileWriteFunc);
    }
    else
    {
      this->openFileWriteFunc.__f_ = (std::function<_IO_FILE *(const boost::filesystem::path &)>::__base *)(*((__int64 (__fastcall **)(std::function<_IO_FILE *(const boost::filesystem::path &)>::__base *))v4->_vptr$__base + 2))(v4);
    }
  }
  else
  {
    this->openFileWriteFunc.__f_ = 0;
  }
  v5 = a2->writeToFileFunc.__f_;
  if ( v5 )
  {
    if ( &a2->writeToFileFunc == (std::function<unsigned long (const void *,unsigned long,unsigned long,_IO_FILE *)> *)v5 )
    {
      this->writeToFileFunc.__f_ = (std::function<unsigned long (const void *,unsigned long,unsigned long,_IO_FILE *)>::__base *)&this->writeToFileFunc;
      (*((void (__fastcall **)(std::function<unsigned long (const void *,unsigned long,unsigned long,_IO_FILE *)>::__base *, std::function<unsigned long (const void *,unsigned long,unsigned long,_IO_FILE *)> *))a2->writeToFileFunc.__f_->_vptr$__base
       + 3))(
        a2->writeToFileFunc.__f_,
        &this->writeToFileFunc);
    }
    else
    {
      this->writeToFileFunc.__f_ = (std::function<unsigned long (const void *,unsigned long,unsigned long,_IO_FILE *)>::__base *)(*((__int64 (__fastcall **)(std::function<unsigned long (const void *,unsigned long,unsigned long,_IO_FILE *)>::__base *))v5->_vptr$__base + 2))(v5);
    }
  }
  else
  {
    this->writeToFileFunc.__f_ = 0;
  }
  v6 = a2->getDateFunc.__f_;
  if ( v6 )
  {
    if ( &a2->getDateFunc == (std::function<std::string ()> *)v6 )
    {
      this->getDateFunc.__f_ = (std::function<std::string ()>::__base *)&this->getDateFunc;
      (*((void (__fastcall **)(std::function<std::string ()>::__base *, std::function<std::string ()> *))a2->getDateFunc.__f_->_vptr$__base
       + 3))(
        a2->getDateFunc.__f_,
        &this->getDateFunc);
    }
    else
    {
      this->getDateFunc.__f_ = (std::function<std::string ()>::__base *)(*((__int64 (__fastcall **)(std::function<std::string ()>::__base *))v6->_vptr$__base
                                                                         + 2))(v6);
    }
  }
  else
  {
    this->getDateFunc.__f_ = 0;
  }
  v7 = a2->checkFileForErrorFunc.__f_;
  if ( v7 )
  {
    if ( &a2->checkFileForErrorFunc == (std::function<int (_IO_FILE *)> *)v7 )
    {
      this->checkFileForErrorFunc.__f_ = (std::function<int (_IO_FILE *)>::__base *)&this->checkFileForErrorFunc;
      (*((void (__fastcall **)(std::function<int (_IO_FILE *)>::__base *, std::function<int (_IO_FILE *)> *))a2->checkFileForErrorFunc.__f_->_vptr$__base
       + 3))(
        a2->checkFileForErrorFunc.__f_,
        &this->checkFileForErrorFunc);
    }
    else
    {
      this->checkFileForErrorFunc.__f_ = (std::function<int (_IO_FILE *)>::__base *)(*((__int64 (__fastcall **)(std::function<int (_IO_FILE *)>::__base *))v7->_vptr$__base
                                                                                     + 2))(v7);
    }
  }
  else
  {
    this->checkFileForErrorFunc.__f_ = 0;
  }
  v8 = a2->flushFileFunc.__f_;
  if ( v8 )
  {
    if ( &a2->flushFileFunc == (std::function<int (_IO_FILE *)> *)v8 )
    {
      this->flushFileFunc.__f_ = (std::function<int (_IO_FILE *)>::__base *)&this->flushFileFunc;
      (*((void (__fastcall **)(std::function<int (_IO_FILE *)>::__base *, std::function<int (_IO_FILE *)> *))a2->flushFileFunc.__f_->_vptr$__base
       + 3))(
        a2->flushFileFunc.__f_,
        &this->flushFileFunc);
    }
    else
    {
      this->flushFileFunc.__f_ = (std::function<int (_IO_FILE *)>::__base *)(*((__int64 (__fastcall **)(std::function<int (_IO_FILE *)>::__base *))v8->_vptr$__base
                                                                             + 2))(v8);
    }
  }
  else
  {
    this->flushFileFunc.__f_ = 0;
  }
  v9 = a2->closeFileFunc.__f_;
  if ( v9 )
  {
    if ( &a2->closeFileFunc == (std::function<int (_IO_FILE *)> *)v9 )
    {
      this->closeFileFunc.__f_ = (std::function<int (_IO_FILE *)>::__base *)&this->closeFileFunc;
      (*((void (__fastcall **)(std::function<int (_IO_FILE *)>::__base *, std::function<int (_IO_FILE *)> *))a2->closeFileFunc.__f_->_vptr$__base
       + 3))(
        a2->closeFileFunc.__f_,
        &this->closeFileFunc);
    }
    else
    {
      this->closeFileFunc.__f_ = (std::function<int (_IO_FILE *)>::__base *)(*((__int64 (__fastcall **)(std::function<int (_IO_FILE *)>::__base *))v9->_vptr$__base
                                                                             + 2))(v9);
    }
  }
  else
  {
    this->closeFileFunc.__f_ = 0;
  }
  v10 = a2->errorReportFunc.__f_;
  if ( v10 )
  {
    if ( &a2->errorReportFunc == (std::function<void (const std::string &,int,bool)> *)v10 )
    {
      this->errorReportFunc.__f_ = (std::function<void (const std::string &,int,bool)>::__base *)&this->errorReportFunc;
      (*((void (__fastcall **)(std::function<void (const std::string &,int,bool)>::__base *))a2->errorReportFunc.__f_->_vptr$__base
       + 3))(a2->errorReportFunc.__f_);
    }
    else
    {
      this->errorReportFunc.__f_ = (std::function<void (const std::string &,int,bool)>::__base *)(*((__int64 (__fastcall **)(std::function<void (const std::string &,int,bool)>::__base *))v10->_vptr$__base
                                                                                                  + 2))(v10);
    }
  }
  else
  {
    this->errorReportFunc.__f_ = 0;
  }
}


// Address: 0x110e4e0 | Name: _ZN3RBX10Reflection7Logging29ReflectedFileIOWriteFunctionsD2Ev
void __fastcall RBX::Reflection::Logging::ReflectedFileIOWriteFunctions::~ReflectedFileIOWriteFunctions(
        RBX::Reflection::Logging::ReflectedFileIOWriteFunctions *this)
{
  std::function<void (const std::string &,int,bool)> *p_errorReportFunc; // rax
  std::function<void (const std::string &,int,bool)>::__base *f; // rdi
  RBX::Reflection::Logging::ReflectedFileIOWriteFunctions *v4; // rdi
  RBX::Reflection::Logging::ReflectedFileIOWriteFunctions *v5; // rdi
  RBX::Reflection::Logging::ReflectedFileIOWriteFunctions *v6; // rdi
  RBX::Reflection::Logging::ReflectedFileIOWriteFunctions *v7; // rdi
  RBX::Reflection::Logging::ReflectedFileIOWriteFunctions *v8; // rdi
  RBX::Reflection::Logging::ReflectedFileIOWriteFunctions *v9; // rdi
  RBX::Reflection::Logging::ReflectedFileIOWriteFunctions *v10; // rdi

  p_errorReportFunc = &this->errorReportFunc;
  f = this->errorReportFunc.__f_;
  if ( p_errorReportFunc == (std::function<void (const std::string &,int,bool)> *)f )
  {
    (*((void (__fastcall **)(std::function<void (const std::string &,int,bool)>::__base *))f->_vptr$__base + 4))(f);
  }
  else if ( f )
  {
    (*((void (__fastcall **)(std::function<void (const std::string &,int,bool)>::__base *))f->_vptr$__base + 5))(f);
  }
  v4 = (RBX::Reflection::Logging::ReflectedFileIOWriteFunctions *)this->closeFileFunc.__f_;
  if ( &this->closeFileFunc == (std::function<int (_IO_FILE *)> *)v4 )
  {
    (*(void (__fastcall **)(RBX::Reflection::Logging::ReflectedFileIOWriteFunctions *))(*(_QWORD *)v4->getUserDirectoryFunc.__buf_.__lx
                                                                                      + 32LL))(v4);
  }
  else if ( v4 )
  {
    (*(void (__fastcall **)(RBX::Reflection::Logging::ReflectedFileIOWriteFunctions *))(*(_QWORD *)v4->getUserDirectoryFunc.__buf_.__lx
                                                                                      + 40LL))(v4);
  }
  v5 = (RBX::Reflection::Logging::ReflectedFileIOWriteFunctions *)this->flushFileFunc.__f_;
  if ( &this->flushFileFunc == (std::function<int (_IO_FILE *)> *)v5 )
  {
    (*(void (__fastcall **)(RBX::Reflection::Logging::ReflectedFileIOWriteFunctions *))(*(_QWORD *)v5->getUserDirectoryFunc.__buf_.__lx
                                                                                      + 32LL))(v5);
  }
  else if ( v5 )
  {
    (*(void (__fastcall **)(RBX::Reflection::Logging::ReflectedFileIOWriteFunctions *))(*(_QWORD *)v5->getUserDirectoryFunc.__buf_.__lx
                                                                                      + 40LL))(v5);
  }
  v6 = (RBX::Reflection::Logging::ReflectedFileIOWriteFunctions *)this->checkFileForErrorFunc.__f_;
  if ( &this->checkFileForErrorFunc == (std::function<int (_IO_FILE *)> *)v6 )
  {
    (*(void (__fastcall **)(RBX::Reflection::Logging::ReflectedFileIOWriteFunctions *))(*(_QWORD *)v6->getUserDirectoryFunc.__buf_.__lx
                                                                                      + 32LL))(v6);
  }
  else if ( v6 )
  {
    (*(void (__fastcall **)(RBX::Reflection::Logging::ReflectedFileIOWriteFunctions *))(*(_QWORD *)v6->getUserDirectoryFunc.__buf_.__lx
                                                                                      + 40LL))(v6);
  }
  v7 = (RBX::Reflection::Logging::ReflectedFileIOWriteFunctions *)this->getDateFunc.__f_;
  if ( &this->getDateFunc == (std::function<std::string ()> *)v7 )
  {
    (*(void (__fastcall **)(RBX::Reflection::Logging::ReflectedFileIOWriteFunctions *))(*(_QWORD *)v7->getUserDirectoryFunc.__buf_.__lx
                                                                                      + 32LL))(v7);
  }
  else if ( v7 )
  {
    (*(void (__fastcall **)(RBX::Reflection::Logging::ReflectedFileIOWriteFunctions *))(*(_QWORD *)v7->getUserDirectoryFunc.__buf_.__lx
                                                                                      + 40LL))(v7);
  }
  v8 = (RBX::Reflection::Logging::ReflectedFileIOWriteFunctions *)this->writeToFileFunc.__f_;
  if ( &this->writeToFileFunc == (std::function<unsigned long (const void *,unsigned long,unsigned long,_IO_FILE *)> *)v8 )
  {
    (*(void (__fastcall **)(RBX::Reflection::Logging::ReflectedFileIOWriteFunctions *))(*(_QWORD *)v8->getUserDirectoryFunc.__buf_.__lx
                                                                                      + 32LL))(v8);
  }
  else if ( v8 )
  {
    (*(void (__fastcall **)(RBX::Reflection::Logging::ReflectedFileIOWriteFunctions *))(*(_QWORD *)v8->getUserDirectoryFunc.__buf_.__lx
                                                                                      + 40LL))(v8);
  }
  v9 = (RBX::Reflection::Logging::ReflectedFileIOWriteFunctions *)this->openFileWriteFunc.__f_;
  if ( &this->openFileWriteFunc == (std::function<_IO_FILE *(const boost::filesystem::path &)> *)v9 )
  {
    (*(void (__fastcall **)(RBX::Reflection::Logging::ReflectedFileIOWriteFunctions *))(*(_QWORD *)v9->getUserDirectoryFunc.__buf_.__lx
                                                                                      + 32LL))(v9);
  }
  else if ( v9 )
  {
    (*(void (__fastcall **)(RBX::Reflection::Logging::ReflectedFileIOWriteFunctions *))(*(_QWORD *)v9->getUserDirectoryFunc.__buf_.__lx
                                                                                      + 40LL))(v9);
  }
  v10 = (RBX::Reflection::Logging::ReflectedFileIOWriteFunctions *)this->getUserDirectoryFunc.__f_;
  if ( this == v10 )
  {
    (*(void (__fastcall **)(RBX::Reflection::Logging::ReflectedFileIOWriteFunctions *))(*(_QWORD *)v10->getUserDirectoryFunc.__buf_.__lx
                                                                                      + 32LL))(v10);
  }
  else if ( v10 )
  {
    (*(void (__fastcall **)(RBX::Reflection::Logging::ReflectedFileIOWriteFunctions *))(*(_QWORD *)v10->getUserDirectoryFunc.__buf_.__lx
                                                                                      + 40LL))(v10);
  }
}


// Address: 0x110eb70 | Name: _ZN3RBX10Reflection7Logging31ReflectedDataReportingFunctionsC2ERKS2_
void __fastcall RBX::Reflection::Logging::ReflectedDataReportingFunctions::ReflectedDataReportingFunctions(
        RBX::Reflection::Logging::ReflectedDataReportingFunctions *this,
        const RBX::Reflection::Logging::ReflectedDataReportingFunctions *a2)
{
  std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *f; // rdi
  std::function<std::string ()>::__base *v4; // rdi
  std::function<void (const std::string &,int,bool)>::__base *v5; // rdi

  f = a2->reportFunc.__f_;
  if ( f )
  {
    if ( a2 == (const RBX::Reflection::Logging::ReflectedDataReportingFunctions *)f )
    {
      this->reportFunc.__f_ = (std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *)this;
      (*((void (__fastcall **)(std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *, RBX::Reflection::Logging::ReflectedDataReportingFunctions *))a2->reportFunc.__f_->_vptr$__base
       + 3))(
        a2->reportFunc.__f_,
        this);
    }
    else
    {
      this->reportFunc.__f_ = (std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *)(*((__int64 (__fastcall **)(std::function<void (const std::string &,const std::string &,const std::string &,const boost::unordered::unordered_map<std::string,std::string,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,std::string > > > &)>::__base *))f->_vptr$__base + 2))(f);
    }
  }
  else
  {
    this->reportFunc.__f_ = 0;
  }
  v4 = a2->getDateFunc.__f_;
  if ( v4 )
  {
    if ( &a2->getDateFunc == (std::function<std::string ()> *)v4 )
    {
      this->getDateFunc.__f_ = (std::function<std::string ()>::__base *)&this->getDateFunc;
      (*((void (__fastcall **)(std::function<std::string ()>::__base *, std::function<std::string ()> *))a2->getDateFunc.__f_->_vptr$__base
       + 3))(
        a2->getDateFunc.__f_,
        &this->getDateFunc);
    }
    else
    {
      this->getDateFunc.__f_ = (std::function<std::string ()>::__base *)(*((__int64 (__fastcall **)(std::function<std::string ()>::__base *))v4->_vptr$__base
                                                                         + 2))(v4);
    }
  }
  else
  {
    this->getDateFunc.__f_ = 0;
  }
  v5 = a2->counterReportFunc.__f_;
  if ( v5 )
  {
    if ( &a2->counterReportFunc == (std::function<void (const std::string &,int,bool)> *)v5 )
    {
      this->counterReportFunc.__f_ = (std::function<void (const std::string &,int,bool)>::__base *)&this->counterReportFunc;
      (*((void (__fastcall **)(std::function<void (const std::string &,int,bool)>::__base *))a2->counterReportFunc.__f_->_vptr$__base
       + 3))(a2->counterReportFunc.__f_);
    }
    else
    {
      this->counterReportFunc.__f_ = (std::function<void (const std::string &,int,bool)>::__base *)(*((__int64 (__fastcall **)(std::function<void (const std::string &,int,bool)>::__base *))v5->_vptr$__base + 2))(v5);
    }
  }
  else
  {
    this->counterReportFunc.__f_ = 0;
  }
}


// Address: 0x110ec90 | Name: _ZN3RBX10Reflection7Logging29ReflectedFileIOWriteFunctionsC2EOS2_
void __fastcall RBX::Reflection::Logging::ReflectedFileIOWriteFunctions::ReflectedFileIOWriteFunctions(
        RBX::Reflection::Logging::ReflectedFileIOWriteFunctions *this,
        RBX::Reflection::Logging::ReflectedFileIOWriteFunctions *a2)
{
  std::function<boost::filesystem::path (bool,RBX::FileSystemDir,const char *)>::__base *f; // rax
  std::function<_IO_FILE *(const boost::filesystem::path &)>::__base *v3; // rax
  std::function<unsigned long (const void *,unsigned long,unsigned long,_IO_FILE *)>::__base *v4; // rax
  std::function<std::string ()>::__base *v5; // rax
  std::function<int (_IO_FILE *)>::__base *v6; // rax
  std::function<int (_IO_FILE *)>::__base *v7; // rax
  std::function<int (_IO_FILE *)>::__base *v8; // rax
  std::function<void (const std::string &,int,bool)>::__base *v9; // rax

  f = a2->getUserDirectoryFunc.__f_;
  if ( f )
  {
    if ( a2 == (RBX::Reflection::Logging::ReflectedFileIOWriteFunctions *)f )
    {
      this->getUserDirectoryFunc.__f_ = (std::function<boost::filesystem::path (bool,RBX::FileSystemDir,const char *)>::__base *)this;
      (*((void (__fastcall **)(std::function<boost::filesystem::path (bool,RBX::FileSystemDir,const char *)>::__base *, RBX::Reflection::Logging::ReflectedFileIOWriteFunctions *))a2->getUserDirectoryFunc.__f_->_vptr$__base
       + 3))(
        a2->getUserDirectoryFunc.__f_,
        this);
    }
    else
    {
      this->getUserDirectoryFunc.__f_ = f;
      a2->getUserDirectoryFunc.__f_ = 0;
    }
  }
  else
  {
    this->getUserDirectoryFunc.__f_ = 0;
  }
  v3 = a2->openFileWriteFunc.__f_;
  if ( v3 )
  {
    if ( &a2->openFileWriteFunc == (std::function<_IO_FILE *(const boost::filesystem::path &)> *)v3 )
    {
      this->openFileWriteFunc.__f_ = (std::function<_IO_FILE *(const boost::filesystem::path &)>::__base *)&this->openFileWriteFunc;
      (*((void (__fastcall **)(std::function<_IO_FILE *(const boost::filesystem::path &)>::__base *))a2->openFileWriteFunc.__f_->_vptr$__base
       + 3))(a2->openFileWriteFunc.__f_);
    }
    else
    {
      this->openFileWriteFunc.__f_ = v3;
      a2->openFileWriteFunc.__f_ = 0;
    }
  }
  else
  {
    this->openFileWriteFunc.__f_ = 0;
  }
  v4 = a2->writeToFileFunc.__f_;
  if ( v4 )
  {
    if ( &a2->writeToFileFunc == (std::function<unsigned long (const void *,unsigned long,unsigned long,_IO_FILE *)> *)v4 )
    {
      this->writeToFileFunc.__f_ = (std::function<unsigned long (const void *,unsigned long,unsigned long,_IO_FILE *)>::__base *)&this->writeToFileFunc;
      (*((void (__fastcall **)(std::function<unsigned long (const void *,unsigned long,unsigned long,_IO_FILE *)>::__base *))a2->writeToFileFunc.__f_->_vptr$__base
       + 3))(a2->writeToFileFunc.__f_);
    }
    else
    {
      this->writeToFileFunc.__f_ = v4;
      a2->writeToFileFunc.__f_ = 0;
    }
  }
  else
  {
    this->writeToFileFunc.__f_ = 0;
  }
  v5 = a2->getDateFunc.__f_;
  if ( v5 )
  {
    if ( &a2->getDateFunc == (std::function<std::string ()> *)v5 )
    {
      this->getDateFunc.__f_ = (std::function<std::string ()>::__base *)&this->getDateFunc;
      (*((void (__fastcall **)(std::function<std::string ()>::__base *))a2->getDateFunc.__f_->_vptr$__base + 3))(a2->getDateFunc.__f_);
    }
    else
    {
      this->getDateFunc.__f_ = v5;
      a2->getDateFunc.__f_ = 0;
    }
  }
  else
  {
    this->getDateFunc.__f_ = 0;
  }
  v6 = a2->checkFileForErrorFunc.__f_;
  if ( v6 )
  {
    if ( &a2->checkFileForErrorFunc == (std::function<int (_IO_FILE *)> *)v6 )
    {
      this->checkFileForErrorFunc.__f_ = (std::function<int (_IO_FILE *)>::__base *)&this->checkFileForErrorFunc;
      (*((void (__fastcall **)(std::function<int (_IO_FILE *)>::__base *))a2->checkFileForErrorFunc.__f_->_vptr$__base
       + 3))(a2->checkFileForErrorFunc.__f_);
    }
    else
    {
      this->checkFileForErrorFunc.__f_ = v6;
      a2->checkFileForErrorFunc.__f_ = 0;
    }
  }
  else
  {
    this->checkFileForErrorFunc.__f_ = 0;
  }
  v7 = a2->flushFileFunc.__f_;
  if ( v7 )
  {
    if ( &a2->flushFileFunc == (std::function<int (_IO_FILE *)> *)v7 )
    {
      this->flushFileFunc.__f_ = (std::function<int (_IO_FILE *)>::__base *)&this->flushFileFunc;
      (*((void (__fastcall **)(std::function<int (_IO_FILE *)>::__base *))a2->flushFileFunc.__f_->_vptr$__base + 3))(a2->flushFileFunc.__f_);
    }
    else
    {
      this->flushFileFunc.__f_ = v7;
      a2->flushFileFunc.__f_ = 0;
    }
  }
  else
  {
    this->flushFileFunc.__f_ = 0;
  }
  v8 = a2->closeFileFunc.__f_;
  if ( v8 )
  {
    if ( &a2->closeFileFunc == (std::function<int (_IO_FILE *)> *)v8 )
    {
      this->closeFileFunc.__f_ = (std::function<int (_IO_FILE *)>::__base *)&this->closeFileFunc;
      (*((void (__fastcall **)(std::function<int (_IO_FILE *)>::__base *))a2->closeFileFunc.__f_->_vptr$__base + 3))(a2->closeFileFunc.__f_);
    }
    else
    {
      this->closeFileFunc.__f_ = v8;
      a2->closeFileFunc.__f_ = 0;
    }
  }
  else
  {
    this->closeFileFunc.__f_ = 0;
  }
  v9 = a2->errorReportFunc.__f_;
  if ( v9 )
  {
    if ( &a2->errorReportFunc == (std::function<void (const std::string &,int,bool)> *)v9 )
    {
      this->errorReportFunc.__f_ = (std::function<void (const std::string &,int,bool)>::__base *)&this->errorReportFunc;
      (*((void (__fastcall **)(std::function<void (const std::string &,int,bool)>::__base *))a2->errorReportFunc.__f_->_vptr$__base
       + 3))(a2->errorReportFunc.__f_);
    }
    else
    {
      this->errorReportFunc.__f_ = v9;
      a2->errorReportFunc.__f_ = 0;
    }
  }
  else
  {
    this->errorReportFunc.__f_ = 0;
  }
}


// Address: 0x1111dc0 | Name: _ZN3RBX10Reflection7Logging16ReflectionLoggerD2Ev
void __fastcall RBX::Reflection::Logging::ReflectionLogger::~ReflectionLogger(
        RBX::Reflection::Logging::ReflectionLogger *this)
{
  void *v2; // rdi
  void *v3; // rdi
  void *v4; // rdi
  void *v5; // rdi
  void *v6; // rdi
  void *v7; // rdi

  v2 = (void *)*((_QWORD *)this + 24);
  if ( v2 )
  {
    *((_QWORD *)this + 25) = v2;
    operator delete(v2);
  }
  v3 = (void *)*((_QWORD *)this + 21);
  if ( v3 )
  {
    *((_QWORD *)this + 22) = v3;
    operator delete(v3);
  }
  v4 = (void *)*((_QWORD *)this + 18);
  if ( v4 )
  {
    *((_QWORD *)this + 19) = v4;
    operator delete(v4);
  }
  v5 = (void *)*((_QWORD *)this + 15);
  if ( v5 )
  {
    *((_QWORD *)this + 16) = v5;
    operator delete(v5);
  }
  v6 = (void *)*((_QWORD *)this + 12);
  if ( v6 )
  {
    *((_QWORD *)this + 13) = v6;
    operator delete(v6);
  }
  v7 = (void *)*((_QWORD *)this + 9);
  if ( v7 )
  {
    *((_QWORD *)this + 10) = v7;
    operator delete(v7);
  }
  if ( (*((_BYTE *)this + 40) & 1) != 0 )
    operator delete(*((void **)this + 7));
  while ( pthread_mutex_destroy((pthread_mutex_t *)this) == 4 )
    ;
}


