// Address: 0x11e5da0 | Name: _ZN3RBX21CoreScriptSyncService28getScriptFilePath_DeprecatedERKN5boost10shared_ptrINS_8InstanceEEE
__int64 __fastcall RBX::CoreScriptSyncService::getScriptFilePath_Deprecated(__int64 a1, __int64 a2, __int64 a3)
{
  volatile signed __int32 *v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rsi
  __int64 v6; // rax

  v3 = *(volatile signed __int32 **)(a3 + 8);
  if ( v3 )
    _InterlockedAdd(v3 + 3, 1u);
  v4 = *(_QWORD *)(a2 + 320);
  if ( !v4 )
    goto LABEL_10;
  v5 = a2 + 320;
  v6 = v5;
  do
  {
    if ( *(_QWORD *)(v4 + 40) >= (unsigned __int64)v3 )
      v6 = v4;
    v4 = *(_QWORD *)(v4 + 8LL * (*(_QWORD *)(v4 + 40) < (unsigned __int64)v3));
  }
  while ( v4 );
  if ( v6 != v5 && (unsigned __int64)v3 >= *(_QWORD *)(v6 + 40) )
  {
    RBX::utf8_encode(a1, v6 + 48);
  }
  else
  {
LABEL_10:
    *(_OWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 0;
  }
  if ( v3 && !_InterlockedSub(v3 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
  return a1;
}


// Address: 0x11e5e70 | Name: _ZN3RBX14ScriptFilePathC2ERKN5boost10filesystem4pathES5_
void __fastcall RBX::ScriptFilePath::ScriptFilePath(
        RBX::ScriptFilePath *this,
        const boost::filesystem::path *absPath,
        const boost::filesystem::path *rootDir)
{
  std::string::basic_string(this, absPath);
  std::string::basic_string((char *)this + 24, rootDir);
}


// Address: 0x11e5eb0 | Name: _ZNK3RBX14ScriptFilePath15getRelativePathEv
RBX::ScriptFilePath *__fastcall RBX::ScriptFilePath::getRelativePath(RBX::ScriptFilePath *this, __int64 a2)
{
  RBX::FileSystem::erase_base_path(
    this,
    (const boost::filesystem::path *)a2,
    (const boost::filesystem::path *)(a2 + 24));
  return this;
}


// Address: 0x11e5ed0 | Name: _ZNK3RBX14ScriptFilePathltERKS0_
bool __fastcall RBX::ScriptFilePath::operator<(const RBX::ScriptFilePath *this, const RBX::ScriptFilePath *rhs)
{
  _BOOL4 v2; // eax

  if ( boost::filesystem::path::compare(this, rhs) < 0 )
  {
    LOBYTE(v2) = 1;
  }
  else if ( boost::filesystem::path::compare(rhs, this) < 0 )
  {
    LOBYTE(v2) = 0;
  }
  else
  {
    return (unsigned int)boost::filesystem::path::compare(
                           (const RBX::ScriptFilePath *)((char *)this + 24),
                           (const RBX::ScriptFilePath *)((char *)rhs + 24)) >> 31;
  }
  return v2;
}


// Address: 0x11e5f20 | Name: _ZNK3RBX14ScriptFilePatheqERKS0_
bool __fastcall RBX::ScriptFilePath::operator==(const RBX::ScriptFilePath *this, const RBX::ScriptFilePath *rhs)
{
  return !boost::filesystem::path::compare(this, rhs)
      && boost::filesystem::path::compare(
           (const RBX::ScriptFilePath *)((char *)this + 24),
           (const RBX::ScriptFilePath *)((char *)rhs + 24)) == 0;
}


// Address: 0x11e5f60 | Name: _ZN3RBX21CoreScriptSyncService17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::CoreScriptSyncService::onServiceProvider(
        RBX::CoreScriptSyncService *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  this->dataModel = RBX::DataModel::get(this);
}


// Address: 0x11e5f80 | Name: _ZN3RBX21CoreScriptSyncService7mapPathERKNSt3__13mapIN5boost10filesystem4pathES5_NS1_4lessIS5_EENS1_9allocatorINS1_4pairIKS5_S5_EEEEEES5_
_OWORD *__fastcall RBX::CoreScriptSyncService::mapPath(_OWORD *a1, __int64 a2, const boost::filesystem::path *a3)
{
  boost::filesystem::path *v4; // rbp
  unsigned __int64 v5; // rax
  boost::filesystem::path *v6; // r15
  _QWORD *v7; // rbp
  _QWORD *v8; // r12
  int v9; // eax
  boost::filesystem::path *v10; // rax
  int v11; // edx
  void *v12; // rcx
  size_t v13; // r8
  const void *v14; // r9
  int v15; // edx
  void *v16; // rcx
  size_t v17; // r8
  const void *v18; // r9
  _OWORD *v19; // rbx
  boost::filesystem::path *v21; // rax
  _BYTE v22[16]; // [rsp+8h] [rbp-A0h] BYREF
  void *ptr; // [rsp+18h] [rbp-90h]
  _QWORD *v24; // [rsp+20h] [rbp-88h]
  _OWORD *v25; // [rsp+28h] [rbp-80h]
  __int128 v26; // [rsp+30h] [rbp-78h] BYREF
  void *v27; // [rsp+40h] [rbp-68h]
  _BYTE v28[16]; // [rsp+48h] [rbp-60h] BYREF
  void *v29; // [rsp+58h] [rbp-50h]
  _BYTE v30[16]; // [rsp+60h] [rbp-48h] BYREF
  void *v31; // [rsp+70h] [rbp-38h]

  v25 = a1;
  v26 = 0;
  v27 = 0;
  v24 = (_QWORD *)(a2 + 8);
  v4 = (boost::filesystem::path *)v22;
  while ( 1 )
  {
    v5 = *(unsigned __int8 *)a3;
    if ( (v5 & 1) != 0 )
    {
      if ( !*((_QWORD *)a3 + 1) )
      {
LABEL_21:
        v19 = v25;
        *v25 = 0;
        *((_QWORD *)v19 + 2) = 0;
        goto LABEL_22;
      }
    }
    else if ( !(v5 >> 1) )
    {
      goto LABEL_21;
    }
    v6 = v4;
    v7 = (_QWORD *)*v24;
    if ( *v24 )
    {
      v8 = v24;
      do
      {
        v9 = boost::filesystem::path::compare((const boost::filesystem::path *)(v7 + 4), a3);
        if ( v9 >= 0 )
          v8 = v7;
        v7 = (_QWORD *)v7[v9 < 0];
      }
      while ( v7 );
      if ( v8 != v24 && boost::filesystem::path::compare(a3, (const boost::filesystem::path *)(v8 + 4)) >= 0 )
        break;
    }
    boost::filesystem::path::filename((boost::filesystem::path *)v28);
    v4 = v6;
    std::string::basic_string(v6, v28);
    v10 = boost::filesystem::path::operator/=(v6, (const boost::filesystem::path *)&v26);
    std::string::basic_string(v30, v10);
    if ( (v22[0] & 1) != 0 )
      operator delete(ptr);
    std::string::operator=((soap *)&v26, (int)v30, v11, v12, v13, v14);
    if ( (v30[0] & 1) != 0 )
      operator delete(v31);
    if ( (v28[0] & 1) != 0 )
      operator delete(v29);
    boost::filesystem::path::parent_path(v6);
    std::string::operator=((soap *)a3, (int)v6, v15, v16, v17, v18);
    if ( (v22[0] & 1) != 0 )
      operator delete(ptr);
  }
  std::string::basic_string(v22, v8 + 7);
  v21 = boost::filesystem::path::operator/=((boost::filesystem::path *)v22, (const boost::filesystem::path *)&v26);
  v19 = v25;
  std::string::basic_string(v25, v21);
  if ( (v22[0] & 1) == 0 )
  {
LABEL_22:
    if ( (v26 & 1) == 0 )
      return v19;
    goto LABEL_23;
  }
  operator delete(ptr);
  if ( (v26 & 1) != 0 )
LABEL_23:
    operator delete(v27);
  return v19;
}


// Address: 0x11e6200 | Name: _ZN3RBX21CoreScriptSyncService15addLuaExtensionEN5boost10filesystem4pathE
__int64 __fastcall RBX::CoreScriptSyncService::addLuaExtension(__int64 a1, boost::filesystem::path *a2)
{
  boost::filesystem::path *v2; // rbx
  boost::filesystem::path *v3; // rax
  int v4; // edx
  void *v5; // rcx
  size_t v6; // r8
  const void *v7; // r9
  unsigned __int8 v9[16]; // [rsp+0h] [rbp-78h] BYREF
  void *ptr; // [rsp+10h] [rbp-68h]
  _BYTE v11[16]; // [rsp+18h] [rbp-60h] BYREF
  void *v12; // [rsp+28h] [rbp-50h]
  _BYTE v13[16]; // [rsp+30h] [rbp-48h] BYREF
  void *v14; // [rsp+40h] [rbp-38h]
  _BYTE v15[16]; // [rsp+48h] [rbp-30h] BYREF
  void *v16; // [rsp+58h] [rbp-20h]

  boost::filesystem::path::filename((boost::filesystem::path *)v9);
  std::operator+<char>((__int64)v15, v9, ".lua");
  if ( (v9[0] & 1) != 0 )
    operator delete(ptr);
  v2 = boost::filesystem::path::remove_filename(a2);
  std::string::basic_string(v11, v15);
  std::string::basic_string(v9, v2);
  v3 = boost::filesystem::path::operator/=((boost::filesystem::path *)v9, (const boost::filesystem::path *)v11);
  std::string::basic_string(v13, v3);
  if ( (v9[0] & 1) != 0 )
    operator delete(ptr);
  std::string::operator=((soap *)a2, (int)v13, v4, v5, v6, v7);
  if ( (v13[0] & 1) != 0 )
    operator delete(v14);
  if ( (v11[0] & 1) != 0 )
    operator delete(v12);
  std::string::basic_string(a1, a2);
  if ( (v15[0] & 1) != 0 )
    operator delete(v16);
  return a1;
}


// Address: 0x11e6360 | Name: _ZN3RBX21CoreScriptSyncService14isLuaExtensionERKN5boost10filesystem4pathE
bool __fastcall RBX::CoreScriptSyncService::isLuaExtension(const boost::filesystem::path *p)
{
  unsigned __int64 v1; // rax
  unsigned __int64 v2; // rdx
  char v3; // cl
  char *v4; // r15
  unsigned __int64 v5; // r14
  __int64 v6; // rbx
  __int32_t v7; // ebp
  bool v8; // bl
  unsigned __int8 v10; // [rsp+8h] [rbp-50h] BYREF
  char v11; // [rsp+9h] [rbp-4Fh] BYREF
  unsigned __int64 v12; // [rsp+10h] [rbp-48h]
  void *v13; // [rsp+18h] [rbp-40h]
  _BYTE v14[16]; // [rsp+20h] [rbp-38h] BYREF
  void *ptr; // [rsp+30h] [rbp-28h]

  boost::filesystem::path::extension((boost::filesystem::path *)v14);
  RBX::utf8_encode(&v10, v14);
  if ( (v14[0] & 1) != 0 )
    operator delete(ptr);
  v1 = (unsigned __int64)v10 >> 1;
  v2 = v12;
  v3 = v10 & 1;
  if ( (v10 & 1) != 0 )
  {
    v4 = (char *)v13;
    v5 = v12;
    if ( !v12 )
      goto LABEL_12;
  }
  else
  {
    v4 = &v11;
    v5 = (unsigned __int64)v10 >> 1;
    if ( !v1 )
      goto LABEL_12;
  }
  v6 = 0;
  do
  {
    v7 = v4[v6];
    if ( (unsigned int)(v7 + 128) <= 0x17F )
      v7 = (*__ctype_tolower_loc())[v7];
    v4[v6++] = v7;
  }
  while ( v5 != v6 );
  v2 = v12;
  v3 = v10 & 1;
  v1 = (unsigned __int64)v10 >> 1;
LABEL_12:
  if ( v3 )
    v1 = v2;
  if ( v1 == 4 )
  {
    v8 = (unsigned int)std::string::compare(&v10, 0, -1, ".lua", 4) == 0;
    if ( (v10 & 1) == 0 )
      return v8;
    goto LABEL_18;
  }
  v8 = 0;
  if ( v3 )
LABEL_18:
    operator delete(v13);
  return v8;
}


// Address: 0x11e6490 | Name: _ZN3RBX21CoreScriptSyncService16instanceIsFolderEPNS_8InstanceE
bool __fastcall RBX::CoreScriptSyncService::instanceIsFolder(RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !instance )
    return 0;
  descriptor = instance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  return *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364);
}


// Address: 0x11e64d0 | Name: _ZN3RBX21CoreScriptSyncService5startEv
void __fastcall RBX::CoreScriptSyncService::start(RBX::CoreScriptSyncService *this)
{
  if ( byte_2A10A20 )
    FLog::FastLogFormatted(byte_2A10A20, "%s: ", "start");
  this->isStarted = 1;
  RBX::CoreScriptSyncService::bindPropertyChangedSignalToDescendant(this);
}


// Address: 0x11e6510 | Name: _ZN3RBX21CoreScriptSyncService37bindPropertyChangedSignalToDescendantEv
void __fastcall RBX::CoreScriptSyncService::bindPropertyChangedSignalToDescendant(RBX::CoreScriptSyncService *this)
{
  RBX::ScreenGui *RobloxScreenGui; // rax
  RBX::Instance *ConstFirstChildByName; // rbx
  std::function<void (RBX::Instance *)> v3; // [rsp+0h] [rbp-58h] BYREF
  unsigned __int64 v4; // [rsp+38h] [rbp-20h]

  v4 = __readfsqword(0x28u);
  if ( byte_2A10A20 )
    FLog::FastLogFormatted(byte_2A10A20, "%s: ", "bindPropertyChangedSignalToDescendant");
  RobloxScreenGui = RBX::CoreScriptSyncService::getRobloxScreenGui(this);
  *(_QWORD *)&v3.__buf_.__lx[8] = 0;
  *(_QWORD *)&v3.__buf_.__lx[16] = 0;
  v3.__buf_.__lx[0] = 14;
  *(_QWORD *)&v3.__buf_.__lx[1] = 0x73656C75646F4DLL;
  ConstFirstChildByName = (RBX::Instance *)RBX::Instance::findConstFirstChildByName(
                                             (const RBX::Instance *)RobloxScreenGui,
                                             (const std::string *)&v3);
  if ( (v3.__buf_.__lx[0] & 1) != 0 )
    operator delete(*(void **)&v3.__buf_.__lx[16]);
  *(_QWORD *)v3.__buf_.__lx = &off_28A1E88;
  *(_OWORD *)&v3.__buf_.__lx[8] = (unsigned __int64)RBX::CoreScriptSyncService::bindOnPropertyChanged;
  *(_QWORD *)&v3.__buf_.__lx[24] = this;
  v3.__f_ = (std::function<void (RBX::Instance *)>::__base *)&v3;
  RBX::CoreScriptSyncService::forEachDescendant(ConstFirstChildByName, &v3);
  if ( &v3 == (std::function<void (RBX::Instance *)> *)v3.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (RBX::Instance *)>::__base *))v3.__f_->_vptr$__base + 4))(v3.__f_);
  }
  else if ( v3.__f_ )
  {
    (*((void (**)(void))v3.__f_->_vptr$__base + 5))();
  }
}


// Address: 0x11e6660 | Name: _ZN3RBX21CoreScriptSyncService4stopEv
void __fastcall RBX::CoreScriptSyncService::stop(RBX::CoreScriptSyncService *this)
{
  if ( byte_2A10A20 )
    FLog::FastLogFormatted(byte_2A10A20, "%s: ", "stop");
  this->isStarted = 0;
  std::__tree<std::__value_type<boost::weak_ptr<RBX::Instance>,RBX::CoreScriptSyncService::InstanceInfo>,std::__map_value_compare<boost::weak_ptr<RBX::Instance>,std::__value_type<boost::weak_ptr<RBX::Instance>,RBX::CoreScriptSyncService::InstanceInfo>,std::less<boost::weak_ptr<RBX::Instance>>,true>,std::allocator<std::__value_type<boost::weak_ptr<RBX::Instance>,RBX::CoreScriptSyncService::InstanceInfo>>>::destroy(
    &this->instanceInfoMap.__tree_,
    (std::__tree<std::__value_type<boost::weak_ptr<RBX::Instance>,RBX::CoreScriptSyncService::InstanceInfo>,std::__map_value_compare<boost::weak_ptr<RBX::Instance>,std::__value_type<boost::weak_ptr<RBX::Instance>,RBX::CoreScriptSyncService::InstanceInfo>,std::less<boost::weak_ptr<RBX::Instance> >,true>,std::allocator<std::__value_type<boost::weak_ptr<RBX::Instance>,RBX::CoreScriptSyncService::InstanceInfo> > >::__node_pointer)this->instanceInfoMap.__tree_.__pair1_.__value_.__left_);
  this->instanceInfoMap.__tree_.__begin_node_ = &this->instanceInfoMap.__tree_.__pair1_.__value_;
  *(_OWORD *)&this->instanceInfoMap.__tree_.__pair1_.__value_.__left_ = 0;
  std::__tree<std::__value_type<boost::filesystem::path,RBX::CoreScriptSyncService::FileInfo>,std::__map_value_compare<boost::filesystem::path,std::__value_type<boost::filesystem::path,RBX::CoreScriptSyncService::FileInfo>,std::less<boost::filesystem::path>,true>,std::allocator<std::__value_type<boost::filesystem::path,RBX::CoreScriptSyncService::FileInfo>>>::destroy(
    &this->fileInfoMap.__tree_,
    (std::__tree<std::__value_type<boost::filesystem::path,RBX::CoreScriptSyncService::FileInfo>,std::__map_value_compare<boost::filesystem::path,std::__value_type<boost::filesystem::path,RBX::CoreScriptSyncService::FileInfo>,std::less<boost::filesystem::path>,true>,std::allocator<std::__value_type<boost::filesystem::path,RBX::CoreScriptSyncService::FileInfo> > >::__node_pointer)this->fileInfoMap.__tree_.__pair1_.__value_.__left_);
  this->fileInfoMap.__tree_.__begin_node_ = &this->fileInfoMap.__tree_.__pair1_.__value_;
  *(_OWORD *)&this->fileInfoMap.__tree_.__pair1_.__value_.__left_ = 0;
  std::__tree<boost::weak_ptr<RBX::Instance>>::destroy(
    &this->modifiedScripts.__tree_,
    (std::__tree<boost::weak_ptr<RBX::Instance>>::__node_pointer)this->modifiedScripts.__tree_.__pair1_.__value_.__left_);
  this->modifiedScripts.__tree_.__begin_node_ = &this->modifiedScripts.__tree_.__pair1_.__value_;
  *(_OWORD *)&this->modifiedScripts.__tree_.__pair1_.__value_.__left_ = 0;
  std::__tree<std::__value_type<boost::filesystem::path,boost::filesystem::path>,std::__map_value_compare<boost::filesystem::path,std::__value_type<boost::filesystem::path,boost::filesystem::path>,std::less<boost::filesystem::path>,true>,std::allocator<std::__value_type<boost::filesystem::path,boost::filesystem::path>>>::destroy(
    &this->fileToModuleFolder.__tree_,
    (std::__tree<std::__value_type<boost::filesystem::path,boost::filesystem::path>,std::__map_value_compare<boost::filesystem::path,std::__value_type<boost::filesystem::path,boost::filesystem::path>,std::less<boost::filesystem::path>,true>,std::allocator<std::__value_type<boost::filesystem::path,boost::filesystem::path> > >::__node_pointer)this->fileToModuleFolder.__tree_.__pair1_.__value_.__left_);
  this->fileToModuleFolder.__tree_.__begin_node_ = &this->fileToModuleFolder.__tree_.__pair1_.__value_;
  *(_OWORD *)&this->fileToModuleFolder.__tree_.__pair1_.__value_.__left_ = 0;
  std::__tree<std::__value_type<boost::filesystem::path,boost::filesystem::path>,std::__map_value_compare<boost::filesystem::path,std::__value_type<boost::filesystem::path,boost::filesystem::path>,std::less<boost::filesystem::path>,true>,std::allocator<std::__value_type<boost::filesystem::path,boost::filesystem::path>>>::destroy(
    &this->moduleFolderToFile.__tree_,
    (std::__tree<std::__value_type<boost::filesystem::path,boost::filesystem::path>,std::__map_value_compare<boost::filesystem::path,std::__value_type<boost::filesystem::path,boost::filesystem::path>,std::less<boost::filesystem::path>,true>,std::allocator<std::__value_type<boost::filesystem::path,boost::filesystem::path> > >::__node_pointer)this->moduleFolderToFile.__tree_.__pair1_.__value_.__left_);
  this->moduleFolderToFile.__tree_.__begin_node_ = &this->moduleFolderToFile.__tree_.__pair1_.__value_;
  *(_OWORD *)&this->moduleFolderToFile.__tree_.__pair1_.__value_.__left_ = 0;
  std::__tree<std::__value_type<boost::weak_ptr<RBX::Instance>,boost::filesystem::path>,std::__map_value_compare<boost::weak_ptr<RBX::Instance>,std::__value_type<boost::weak_ptr<RBX::Instance>,boost::filesystem::path>,std::less<boost::weak_ptr<RBX::Instance>>,true>,std::allocator<std::__value_type<boost::weak_ptr<RBX::Instance>,boost::filesystem::path>>>::destroy(
    &this->scriptToPathMap_Deprecated.__tree_,
    (std::__tree<std::__value_type<boost::weak_ptr<RBX::Instance>,boost::filesystem::path>,std::__map_value_compare<boost::weak_ptr<RBX::Instance>,std::__value_type<boost::weak_ptr<RBX::Instance>,boost::filesystem::path>,std::less<boost::weak_ptr<RBX::Instance> >,true>,std::allocator<std::__value_type<boost::weak_ptr<RBX::Instance>,boost::filesystem::path> > >::__node_pointer)this->scriptToPathMap_Deprecated.__tree_.__pair1_.__value_.__left_);
  this->scriptToPathMap_Deprecated.__tree_.__begin_node_ = &this->scriptToPathMap_Deprecated.__tree_.__pair1_.__value_;
  *(_OWORD *)&this->scriptToPathMap_Deprecated.__tree_.__pair1_.__value_.__left_ = 0;
  std::__tree<std::__value_type<boost::filesystem::path,boost::weak_ptr<RBX::Instance>>,std::__map_value_compare<boost::filesystem::path,std::__value_type<boost::filesystem::path,boost::weak_ptr<RBX::Instance>>,std::less<boost::filesystem::path>,true>,std::allocator<std::__value_type<boost::filesystem::path,boost::weak_ptr<RBX::Instance>>>>::destroy(
    &this->pathToScriptMap_Deprecated.__tree_,
    (std::__tree<std::__value_type<boost::filesystem::path,boost::weak_ptr<RBX::Instance> >,std::__map_value_compare<boost::filesystem::path,std::__value_type<boost::filesystem::path,boost::weak_ptr<RBX::Instance> >,std::less<boost::filesystem::path>,true>,std::allocator<std::__value_type<boost::filesystem::path,boost::weak_ptr<RBX::Instance> > > >::__node_pointer)this->pathToScriptMap_Deprecated.__tree_.__pair1_.__value_.__left_);
  this->pathToScriptMap_Deprecated.__tree_.__begin_node_ = &this->pathToScriptMap_Deprecated.__tree_.__pair1_.__value_;
  *(_OWORD *)&this->pathToScriptMap_Deprecated.__tree_.__pair1_.__value_.__left_ = 0;
  this->isLoadingFromFile = 0;
}


// Address: 0x11e67d0 | Name: _ZN3RBX21CoreScriptSyncService23getModuleFolderInstanceEPNS_8InstanceE
RBX::Instance *__fastcall RBX::CoreScriptSyncService::getModuleFolderInstance(RBX::Instance *instance)
{
  RBX::ScreenGui *RobloxScreenGui; // rax
  RBX::Instance *ConstFirstChildByName; // rbx
  __int128 v4; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  RobloxScreenGui = RBX::CoreScriptSyncService::getRobloxScreenGui(instance);
  *((_QWORD *)&v4 + 1) = 0;
  ptr = 0;
  LOBYTE(v4) = 14;
  strcpy((char *)&v4 + 1, "Modules");
  ConstFirstChildByName = (RBX::Instance *)RBX::Instance::findConstFirstChildByName(
                                             (const RBX::Instance *)RobloxScreenGui,
                                             (const std::string *)&v4);
  if ( (v4 & 1) != 0 )
    operator delete(ptr);
  return ConstFirstChildByName;
}


// Address: 0x11e6840 | Name: _ZN3RBX21CoreScriptSyncService17forEachDescendantEPNS_8InstanceERKNSt3__18functionIFvS2_EEE
void __fastcall RBX::CoreScriptSyncService::forEachDescendant(
        RBX::Instance *instance,
        const std::function<void (RBX::Instance *)> *callback)
{
  RBX::Instance ***px; // rax
  boost::detail::sp_counted_base *pi; // r14
  RBX::Instance **v4; // rbx
  RBX::Instance **v5; // r13
  std::function<void (RBX::Instance *)>::__base *f; // rdi
  _QWORD *exception; // rax
  RBX::Instance *v8; // [rsp+8h] [rbp-30h] BYREF

  if ( instance )
  {
    px = (RBX::Instance ***)instance->children.object.px;
    pi = instance->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    if ( px )
    {
      v4 = *px;
      v5 = px[1];
      if ( *px != v5 )
      {
        do
        {
          v8 = *v4;
          f = callback->__f_;
          if ( !f )
          {
            exception = __cxa_allocate_exception(8u);
            *exception = off_28852C8;
            __cxa_throw(
              exception,
              (struct type_info *)&`typeinfo for'std::bad_function_call,
              (void (*)(void *))&std::exception::~exception);
          }
          (*((void (__fastcall **)(std::function<void (RBX::Instance *)>::__base *, RBX::Instance **))f->_vptr$__base + 6))(
            f,
            &v8);
          RBX::CoreScriptSyncService::forEachDescendant(*v4, callback);
          v4 += 2;
        }
        while ( v5 != v4 );
      }
    }
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x11e6970 | Name: _ZN3RBX21CoreScriptSyncService21bindOnPropertyChangedEPNS_8InstanceE
void __fastcall RBX::CoreScriptSyncService::bindOnPropertyChanged(
        RBX::CoreScriptSyncService *this,
        RBX::Instance *instance)
{
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // rcx
  const char *v4; // rcx
  RBX::CoreScriptSyncService::InstanceInfo *InstanceInfo; // rbx
  unsigned int v6; // r12d
  void *v7; // rbp
  boost::detail::sp_if_not_array<rbx::signals::scoped_connection>::type v8; // rax
  boost::_mfi::mf1<void,RBX::CoreScriptSyncService,boost::shared_ptr<RBX::Instance> > f; // xmm0
  volatile signed __int32 *v10; // rbp
  volatile signed __int32 *v11; // rbp
  void *v12; // rdi
  RBX::OnDemandInstance *v13; // rax
  boost::detail::sp_if_not_array<rbx::signals::scoped_connection>::type v14; // rax
  __int128 v15; // xmm0
  volatile signed __int32 *v16; // rbp
  volatile signed __int32 *v17; // rbp
  rbx::signals::slot_base *p; // rdi
  RBX::OnDemandInstance *v19; // rax
  boost::detail::sp_if_not_array<rbx::signals::scoped_connection>::type v20; // rax
  __int128 v21; // xmm0
  volatile signed __int32 *v22; // rbp
  volatile signed __int32 *v23; // rbx
  rbx::signals::slot_base *v24; // rdi
  void *ptr[2]; // [rsp+0h] [rbp-68h] BYREF
  rbx::signals::connection args; // [rsp+18h] [rbp-50h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::CoreScriptSyncService,boost::shared_ptr<RBX::Instance> >,boost::_bi::list2<boost::_bi::value<RBX::CoreScriptSyncService *>,boost::arg<1> > > function; // [rsp+20h] [rbp-48h] BYREF

  if ( byte_2A10A20 )
  {
    h = instance->name.h.h;
    if ( (*(_BYTE *)h & 1) != 0 )
      v4 = (const char *)*((_QWORD *)h + 2);
    else
      v4 = (char *)h + 1;
    FLog::FastLogFormatted(byte_2A10A20, "%s: name: %s ", "bindOnPropertyChanged", v4);
  }
  InstanceInfo = RBX::CoreScriptSyncService::getOrCreateInstanceInfo(this, instance);
  if ( *((_QWORD *)InstanceInfo + 8) )
    goto LABEL_45;
  v6 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
  v7 = operator new(0x38u);
  *(_QWORD *)v7 = 0x100000000LL;
  *((_QWORD *)v7 + 1) = rbx::signals::slot_with_functor<RBX::CoreScriptSyncService::bindOnPropertyChanged(RBX::Instance *)::$_0,RBX::Reflection::PropertyDescriptor const*>::do_call;
  *((_QWORD *)v7 + 2) = rbx::signals::slot_with_functor<RBX::CoreScriptSyncService::bindOnPropertyChanged(RBX::Instance *)::$_0,RBX::Reflection::PropertyDescriptor const*>::do_dtor;
  *((_QWORD *)v7 + 3) = 0;
  *((_QWORD *)v7 + 4) = &instance->propertyChangedSignal;
  *((_QWORD *)v7 + 5) = this;
  *((_QWORD *)v7 + 6) = instance;
  rbx::signals::signal_base::insert(&instance->propertyChangedSignal, (rbx::signals::slot_base *)v7);
  ptr[0] = v7;
  _InterlockedAdd((volatile signed __int32 *)v7 + 1, 1u);
  RBX::Memory::setCurrentCategory(v6);
  v8 = boost::make_shared<rbx::signals::scoped_connection,rbx::signals::connection>((rbx::signals::connection *)ptr);
  f = function.f_;
  function.f_ = 0;
  v10 = (volatile signed __int32 *)*((_QWORD *)InstanceInfo + 9);
  *((boost::_mfi::mf1<void,RBX::CoreScriptSyncService,boost::shared_ptr<RBX::Instance> > *)InstanceInfo + 4) = f;
  if ( v10 )
  {
    if ( !_InterlockedSub(v10 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, void **, boost::detail::sp_counted_base *))(*(_QWORD *)v10 + 16LL))(
        v10,
        ptr,
        v8.pn.pi_);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  v11 = (volatile signed __int32 *)*((_QWORD *)&function.f_.f_ + 1);
  if ( *((_QWORD *)&function.f_.f_ + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&function.f_.f_ + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, void **, boost::detail::sp_counted_base *))(*(_QWORD *)v11 + 16LL))(
        v11,
        ptr,
        v8.pn.pi_);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  v12 = ptr[0];
  if ( !ptr[0] || _InterlockedSub((volatile signed __int32 *)ptr[0] + 1, 1u) )
  {
LABEL_45:
    if ( *((_QWORD *)InstanceInfo + 10) )
      goto LABEL_8;
  }
  else
  {
    operator delete(v12);
    if ( *((_QWORD *)InstanceInfo + 10) )
      goto LABEL_8;
  }
  v13 = RBX::Instance::onDemandWrite(instance);
  function.f_ = (boost::_mfi::mf1<void,RBX::CoreScriptSyncService,boost::shared_ptr<RBX::Instance> >)(unsigned __int64)RBX::CoreScriptSyncService::onAdded;
  function.l_.a1_.t_ = this;
  rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::CoreScriptSyncService,boost::shared_ptr<RBX::Instance>>,boost::_bi::list2<boost::_bi::value<RBX::CoreScriptSyncService*>,boost::arg<1>>>>(
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)v13 + 1,
    &function);
  v14 = boost::make_shared<rbx::signals::scoped_connection,rbx::signals::connection>(&args);
  v15 = *(_OWORD *)ptr;
  *(_OWORD *)ptr = 0;
  v16 = (volatile signed __int32 *)*((_QWORD *)InstanceInfo + 11);
  *((_OWORD *)InstanceInfo + 5) = v15;
  if ( v16 )
  {
    if ( !_InterlockedSub(v16 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, rbx::signals::connection *, boost::detail::sp_counted_base *))(*(_QWORD *)v16 + 16LL))(
        v16,
        &args,
        v14.pn.pi_);
      if ( !_InterlockedSub(v16 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
    }
  }
  v17 = (volatile signed __int32 *)ptr[1];
  if ( ptr[1] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)ptr[1] + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, rbx::signals::connection *, boost::detail::sp_counted_base *))(*(_QWORD *)v17 + 16LL))(
        v17,
        &args,
        v14.pn.pi_);
      if ( !_InterlockedSub(v17 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
    }
  }
  p = args.weak_slot.p_;
  if ( args.weak_slot.p_ && !_InterlockedSub(&args.weak_slot.p_->weak.v, 1u) )
  {
    operator delete(p);
    if ( *((_QWORD *)InstanceInfo + 12) )
      return;
    goto LABEL_32;
  }
LABEL_8:
  if ( *((_QWORD *)InstanceInfo + 12) )
    return;
LABEL_32:
  v19 = RBX::Instance::onDemandWrite(instance);
  function.f_ = (boost::_mfi::mf1<void,RBX::CoreScriptSyncService,boost::shared_ptr<RBX::Instance> >)(unsigned __int64)RBX::CoreScriptSyncService::onRemoved;
  function.l_.a1_.t_ = this;
  rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::CoreScriptSyncService,boost::shared_ptr<RBX::Instance>>,boost::_bi::list2<boost::_bi::value<RBX::CoreScriptSyncService*>,boost::arg<1>>>>(
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)v19 + 2,
    &function);
  v20 = boost::make_shared<rbx::signals::scoped_connection,rbx::signals::connection>(&args);
  v21 = *(_OWORD *)ptr;
  *(_OWORD *)ptr = 0;
  v22 = (volatile signed __int32 *)*((_QWORD *)InstanceInfo + 13);
  *((_OWORD *)InstanceInfo + 6) = v21;
  if ( v22 )
  {
    if ( !_InterlockedSub(v22 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, rbx::signals::connection *, boost::detail::sp_counted_base *))(*(_QWORD *)v22 + 16LL))(
        v22,
        &args,
        v20.pn.pi_);
      if ( !_InterlockedSub(v22 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
    }
  }
  v23 = (volatile signed __int32 *)ptr[1];
  if ( ptr[1] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)ptr[1] + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, rbx::signals::connection *, boost::detail::sp_counted_base *))(*(_QWORD *)v23 + 16LL))(
        v23,
        &args,
        v20.pn.pi_);
      if ( !_InterlockedSub(v23 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
    }
  }
  v24 = args.weak_slot.p_;
  if ( args.weak_slot.p_ )
  {
    if ( !_InterlockedSub(&args.weak_slot.p_->weak.v, 1u) )
      operator delete(v24);
  }
}


// Address: 0x11e6d20 | Name: _ZN3RBX21CoreScriptSyncService23getOrCreateInstanceInfoEPNS_8InstanceE
RBX::CoreScriptSyncService::InstanceInfo *__fastcall RBX::CoreScriptSyncService::getOrCreateInstanceInfo(
        RBX::CoreScriptSyncService *this,
        RBX::Instance *instance)
{
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // r12
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rax
  boost::detail::sp_counted_base *pi; // rdi
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *ptr; // rbx
  __int128 v7; // xmm1
  __int128 v8; // xmm1
  __int128 v9; // xmm1
  boost::detail::sp_counted_base *v10; // rdi
  boost::detail::sp_counted_base *v11; // rdi
  boost::weak_ptr<RBX::Instance> v13; // [rsp+0h] [rbp-128h] BYREF
  __int128 v14; // [rsp+10h] [rbp-118h] BYREF
  __int64 v15; // [rsp+20h] [rbp-108h]
  __int128 v16; // [rsp+28h] [rbp-100h]
  __int64 v17; // [rsp+38h] [rbp-F0h]
  __int128 v18; // [rsp+40h] [rbp-E8h]
  __int128 v19; // [rsp+50h] [rbp-D8h]
  __int128 v20; // [rsp+60h] [rbp-C8h]
  __int128 v21; // [rsp+70h] [rbp-B8h]
  boost::weak_ptr<RBX::Instance> __k; // [rsp+80h] [rbp-A8h] BYREF
  __int128 v23; // [rsp+90h] [rbp-98h] BYREF
  __int64 v24; // [rsp+A0h] [rbp-88h]
  __int128 v25; // [rsp+A8h] [rbp-80h]
  __int64 v26; // [rsp+B8h] [rbp-70h]
  __int128 v27; // [rsp+C0h] [rbp-68h]
  __int128 v28; // [rsp+D0h] [rbp-58h]
  __int128 v29; // [rsp+E0h] [rbp-48h]
  __int128 v30; // [rsp+F0h] [rbp-38h]

  RBX::weak_from<RBX::Instance>(&__k.px, instance);
  p_pair1 = &this->instanceInfoMap.__tree_.__pair1_;
  left = this->instanceInfoMap.__tree_.__pair1_.__value_.__left_;
  pi = __k.pn.pi_;
  if ( !left )
    goto LABEL_8;
  ptr = &this->instanceInfoMap.__tree_.__pair1_;
  do
  {
    if ( left[1].__right_ >= (std::__tree_node_base<void *>::pointer)__k.pn.pi_ )
      ptr = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)left;
    left = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*((_QWORD *)&left->__left_
                                                                           + (left[1].__right_ < (std::__tree_node_base<void *>::pointer)__k.pn.pi_));
  }
  while ( left );
  if ( ptr == p_pair1 || __k.pn.pi_ < (boost::detail::sp_counted_base *)ptr[5].__value_.__left_ )
LABEL_8:
    ptr = &this->instanceInfoMap.__tree_.__pair1_;
  if ( __k.pn.pi_ && !_InterlockedSub(&__k.pn.pi_->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  if ( ptr == p_pair1 )
  {
    RBX::weak_from<RBX::Instance>(&v13.px, instance);
    RBX::CoreScriptSyncService::InstanceInfo::InstanceInfo((RBX::CoreScriptSyncService::InstanceInfo *)&v14, instance);
    __k = v13;
    v13 = 0;
    v23 = v14;
    v24 = v15;
    v14 = 0;
    v15 = 0;
    v25 = v16;
    v26 = v17;
    v16 = 0;
    v17 = 0;
    v27 = v18;
    v18 = 0;
    v7 = v19;
    v19 = 0;
    v28 = v7;
    v8 = v20;
    v20 = 0;
    v29 = v8;
    v9 = v21;
    v21 = 0;
    v30 = v9;
    ptr = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)std::__tree<std::__value_type<boost::weak_ptr<RBX::Instance>,RBX::CoreScriptSyncService::InstanceInfo>,std::__map_value_compare<boost::weak_ptr<RBX::Instance>,std::__value_type<boost::weak_ptr<RBX::Instance>,RBX::CoreScriptSyncService::InstanceInfo>,std::less<boost::weak_ptr<RBX::Instance>>,true>,std::allocator<std::__value_type<boost::weak_ptr<RBX::Instance>,RBX::CoreScriptSyncService::InstanceInfo>>>::__emplace_unique_key_args<boost::weak_ptr<RBX::Instance>,std::pair<boost::weak_ptr<RBX::Instance>,RBX::CoreScriptSyncService::InstanceInfo>>(
                                                                                             &this->instanceInfoMap.__tree_,
                                                                                             &__k,
                                                                                             (std::pair<boost::weak_ptr<RBX::Instance>,RBX::CoreScriptSyncService::InstanceInfo> *)&__k).first.__ptr_;
    RBX::CoreScriptSyncService::InstanceInfo::~InstanceInfo((RBX::CoreScriptSyncService::InstanceInfo *)&v23);
    v10 = __k.pn.pi_;
    if ( __k.pn.pi_ && !_InterlockedSub(&__k.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
    RBX::CoreScriptSyncService::InstanceInfo::~InstanceInfo((RBX::CoreScriptSyncService::InstanceInfo *)&v14);
    v11 = v13.pn.pi_;
    if ( v13.pn.pi_ && !_InterlockedSub(&v13.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
    if ( byte_2A10A20 )
      FLog::FastLogFormatted(
        byte_2A10A20,
        "%s:  instanceInfoMap.size() = %d",
        "getOrCreateInstanceInfo",
        LODWORD(this->instanceInfoMap.__tree_.__pair3_.__value_));
  }
  return (RBX::CoreScriptSyncService::InstanceInfo *)&ptr[6];
}


// Address: 0x11e6f90 | Name: _ZN3RBX21CoreScriptSyncService7onAddedEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::CoreScriptSyncService::onAdded(
        RBX::CoreScriptSyncService *this,
        boost::shared_ptr<RBX::Instance> sharedInstance)
{
  __int64 v3; // rcx
  const char *v4; // rcx
  int (**v5)(void); // r15
  RBX::CoreScriptSyncService::InstanceInfo *InstanceInfo; // rax
  __int128 v7; // xmm0
  volatile signed __int32 *v8; // rdi
  __int64 v9; // rdi
  __int128 v10; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  if ( byte_2A10A20 )
  {
    v3 = *((_QWORD *)sharedInstance.px->_vptr$EventSource + 8);
    if ( (*(_BYTE *)v3 & 1) != 0 )
      v4 = *(const char **)(v3 + 16);
    else
      v4 = (const char *)(v3 + 1);
    FLog::FastLogFormatted(byte_2A10A20, "%s: name: %s ", "onAdded", v4);
  }
  v5 = sharedInstance.px->_vptr$EventSource;
  RBX::CoreScriptSyncService::bindOnPropertyChanged(this, (RBX::Instance *)sharedInstance.px->_vptr$EventSource);
  RBX::weak_from<RBX::Instance>(
    (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&v10,
    *((RBX::Instance **)sharedInstance.px->_vptr$EventSource + 11));
  InstanceInfo = RBX::CoreScriptSyncService::getOrCreateInstanceInfo(this, (RBX::Instance *)v5);
  v7 = v10;
  v10 = 0;
  v8 = (volatile signed __int32 *)*((_QWORD *)InstanceInfo + 7);
  *((_OWORD *)InstanceInfo + 3) = v7;
  if ( v8 && !_InterlockedSub(v8 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
  v9 = *((_QWORD *)&v10 + 1);
  if ( *((_QWORD *)&v10 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v10 + 1) + 12LL), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9);
  if ( !this->isLoadingFromFile )
  {
    RBX::CoreScriptSyncService::getPathRelativeToModule((RBX::CoreScriptSyncService *)&v10, (RBX::Instance *)v5);
    RBX::CoreScriptSyncService::doAdd(this, (const boost::filesystem::path *)&v10, (RBX::Instance *)v5);
    if ( (v10 & 1) != 0 )
      operator delete(ptr);
  }
}


// Address: 0x11e70d0 | Name: _ZN3RBX21CoreScriptSyncService9onRemovedEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::CoreScriptSyncService::onRemoved(
        RBX::CoreScriptSyncService *this,
        boost::shared_ptr<RBX::Instance> sharedInstance)
{
  __int64 v2; // rcx
  const char *v3; // rcx
  RBX::Instance *v4; // r14
  RBX::CoreScriptSyncService::InstanceInfo *InstanceInfo; // rax
  volatile signed __int32 *v6; // rbx
  RBX::CoreScriptSyncService::InstanceInfo *v7; // rax
  volatile signed __int32 *v8; // rbx
  RBX::CoreScriptSyncService::InstanceInfo *v9; // rax
  volatile signed __int32 *v10; // rbx
  RBX::CoreScriptSyncService::InstanceInfo *v11; // rax
  volatile signed __int32 *v12; // rbx
  RBX::CoreScriptSyncService::InstanceInfo *v13; // rcx
  signed __int32 v14; // eax
  signed __int32 v15; // ett
  RBX::Instance *v16; // r12
  char v17; // cl
  unsigned __int8 v18; // [rsp+8h] [rbp-50h] BYREF
  __int64 v19; // [rsp+10h] [rbp-48h]
  void *v20; // [rsp+18h] [rbp-40h]
  _BYTE v21[16]; // [rsp+20h] [rbp-38h] BYREF
  void *ptr; // [rsp+30h] [rbp-28h]

  if ( byte_2A10A20 )
  {
    v2 = *((_QWORD *)sharedInstance.px->_vptr$EventSource + 8);
    if ( (*(_BYTE *)v2 & 1) != 0 )
      v3 = *(const char **)(v2 + 16);
    else
      v3 = (const char *)(v2 + 1);
    FLog::FastLogFormatted(
      byte_2A10A20,
      "%s: name: %s  isLoadingFromFile = %d",
      "onRemoved",
      v3,
      this->isLoadingFromFile);
  }
  v4 = (RBX::Instance *)sharedInstance.px->_vptr$EventSource;
  InstanceInfo = RBX::CoreScriptSyncService::getOrCreateInstanceInfo(
                   this,
                   (RBX::Instance *)sharedInstance.px->_vptr$EventSource);
  v6 = (volatile signed __int32 *)*((_QWORD *)InstanceInfo + 9);
  *((_OWORD *)InstanceInfo + 4) = 0;
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  v7 = RBX::CoreScriptSyncService::getOrCreateInstanceInfo(this, v4);
  v8 = (volatile signed __int32 *)*((_QWORD *)v7 + 11);
  *((_OWORD *)v7 + 5) = 0;
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  v9 = RBX::CoreScriptSyncService::getOrCreateInstanceInfo(this, v4);
  v10 = (volatile signed __int32 *)*((_QWORD *)v9 + 13);
  *((_OWORD *)v9 + 6) = 0;
  if ( v10 )
  {
    if ( !_InterlockedSub(v10 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  if ( !this->isLoadingFromFile )
  {
    v11 = RBX::CoreScriptSyncService::getOrCreateInstanceInfo(this, v4);
    v12 = (volatile signed __int32 *)*((_QWORD *)v11 + 7);
    if ( v12 )
    {
      v13 = v11;
      v14 = *((_DWORD *)v12 + 2);
      do
      {
        if ( !v14 )
          goto LABEL_19;
        v15 = v14;
        v14 = _InterlockedCompareExchange(v12 + 2, v14 + 1, v14);
      }
      while ( v15 != v14 );
      v16 = (RBX::Instance *)*((_QWORD *)v13 + 6);
      if ( !_InterlockedSub(v12 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
        if ( !_InterlockedSub(v12 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
      }
      if ( v16 )
      {
        RBX::CoreScriptSyncService::getPathRelativeToModule((RBX::CoreScriptSyncService *)&v18, v16);
        v17 = v18 & 1;
        if ( (v18 & 1) != 0 )
        {
          if ( !v19 )
          {
LABEL_35:
            if ( v17 )
              operator delete(v20);
            goto LABEL_19;
          }
        }
        else if ( !((unsigned __int64)v18 >> 1) )
        {
          goto LABEL_35;
        }
        std::string::basic_string(v21, v4->name.h.h);
        boost::filesystem::path::operator/=((boost::filesystem::path *)&v18, (const boost::filesystem::path *)v21);
        if ( (v21[0] & 1) != 0 )
          operator delete(ptr);
        RBX::CoreScriptSyncService::doRemove(this, (const boost::filesystem::path *)&v18, v4);
        v17 = v18 & 1;
        goto LABEL_35;
      }
    }
  }
LABEL_19:
  RBX::CoreScriptSyncService::setModified(this, v4, 0);
  RBX::CoreScriptSyncService::removeInstanceInfo(this, v4);
}


// Address: 0x11e7350 | Name: _ZN3RBX21CoreScriptSyncService24getFilePathForModulePathERKN5boost10filesystem4pathE
RBX::CoreScriptSyncService *__fastcall RBX::CoreScriptSyncService::getFilePathForModulePath(
        RBX::CoreScriptSyncService *this,
        const boost::filesystem::path *a2,
        unsigned __int8 *a3)
{
  unsigned __int64 v3; // rax
  __int128 v5; // [rsp+0h] [rbp-48h] BYREF
  void *v6; // [rsp+10h] [rbp-38h]
  _BYTE v7[16]; // [rsp+18h] [rbp-30h] BYREF
  void *ptr; // [rsp+28h] [rbp-20h]

  v3 = *a3;
  if ( (v3 & 1) == 0 )
  {
    if ( v3 >> 1 )
      goto LABEL_3;
LABEL_8:
    *(_OWORD *)&this->_vptr$EventSource = 0;
    this->weak_this_.pn.pi_ = 0;
    return this;
  }
  if ( !*((_QWORD *)a3 + 1) )
    goto LABEL_8;
LABEL_3:
  std::string::basic_string(v7, a3);
  RBX::CoreScriptSyncService::mapPath(&v5, (__int64)a2 + 256, (const boost::filesystem::path *)v7);
  if ( (v7[0] & 1) != 0 )
    operator delete(ptr);
  std::string::basic_string(this, &v5);
  if ( (v5 & 1) != 0 )
    operator delete(v6);
  return this;
}


// Address: 0x11e7420 | Name: _ZN3RBX21CoreScriptSyncService20getFilePathForModuleEPNS_8InstanceE
RBX::CoreScriptSyncService *__fastcall RBX::CoreScriptSyncService::getFilePathForModule(
        RBX::CoreScriptSyncService *this,
        RBX::Instance *a2,
        RBX::Instance *a3)
{
  char v3; // al
  unsigned __int8 v5; // [rsp+0h] [rbp-28h] BYREF
  __int64 v6; // [rsp+8h] [rbp-20h]
  void *ptr; // [rsp+10h] [rbp-18h]

  RBX::CoreScriptSyncService::getPathRelativeToModule((RBX::CoreScriptSyncService *)&v5, a3);
  v3 = v5 & 1;
  if ( (v5 & 1) != 0 )
  {
    if ( v6 )
      goto LABEL_3;
LABEL_7:
    *(_OWORD *)&this->_vptr$EventSource = 0;
    this->weak_this_.pn.pi_ = 0;
    if ( !v3 )
      return this;
    goto LABEL_4;
  }
  if ( !((unsigned __int64)v5 >> 1) )
    goto LABEL_7;
LABEL_3:
  RBX::CoreScriptSyncService::getFilePathForModulePath(this, (const boost::filesystem::path *)a2, &v5);
  if ( (v5 & 1) != 0 )
LABEL_4:
    operator delete(ptr);
  return this;
}


// Address: 0x11e74b0 | Name: _ZN3RBX21CoreScriptSyncService23getPathRelativeToModuleEPNS_8InstanceE
RBX::CoreScriptSyncService *__fastcall RBX::CoreScriptSyncService::getPathRelativeToModule(
        RBX::CoreScriptSyncService *this,
        RBX::Instance *a2)
{
  char v2; // al
  unsigned __int64 v3; // rcx
  __int128 v5; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  unsigned __int8 v7; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v8; // [rsp+28h] [rbp-30h]
  void *v9; // [rsp+30h] [rbp-28h]
  _BYTE v10[16]; // [rsp+38h] [rbp-20h] BYREF
  void *v11; // [rsp+48h] [rbp-10h]

  RBX::CoreScriptSyncService::getPathRelativeToRobloxScreenGui((RBX::CoreScriptSyncService *)&v7, a2);
  v2 = v7 & 1;
  if ( (v7 & 1) != 0 )
    v3 = v8;
  else
    v3 = (unsigned __int64)v7 >> 1;
  if ( !v3 )
  {
    *(_OWORD *)&this->_vptr$EventSource = 0;
    this->weak_this_.pn.pi_ = 0;
    if ( !v2 )
      return this;
    goto LABEL_10;
  }
  *((_QWORD *)&v5 + 1) = 0;
  ptr = 0;
  LOBYTE(v5) = 14;
  strcpy((char *)&v5 + 1, "Modules");
  RBX::FileSystem::erase_base_path(
    (RBX::FileSystem *)v10,
    (const boost::filesystem::path *)&v7,
    (const boost::filesystem::path *)&v5);
  if ( (v5 & 1) != 0 )
    operator delete(ptr);
  std::string::basic_string(this, v10);
  if ( (v10[0] & 1) != 0 )
    operator delete(v11);
  if ( (v7 & 1) != 0 )
LABEL_10:
    operator delete(v9);
  return this;
}


// Address: 0x11e75b0 | Name: _ZN3RBX21CoreScriptSyncService33getFilePathForModuleWithExtensionEPNS_8InstanceE
RBX::CoreScriptSyncService *__fastcall RBX::CoreScriptSyncService::getFilePathForModuleWithExtension(
        RBX::CoreScriptSyncService *this,
        RBX::Instance *a2,
        RBX::Instance *a3)
{
  unsigned __int8 v5; // [rsp+8h] [rbp-40h] BYREF
  __int64 v6; // [rsp+10h] [rbp-38h]
  void *v7; // [rsp+18h] [rbp-30h]
  _BYTE v8[16]; // [rsp+20h] [rbp-28h] BYREF
  void *ptr; // [rsp+30h] [rbp-18h]

  RBX::CoreScriptSyncService::getFilePathForModule((RBX::CoreScriptSyncService *)&v5, a2, a3);
  if ( (v5 & 1) != 0 )
  {
    if ( v6 )
      goto LABEL_3;
LABEL_9:
    *(_OWORD *)&this->_vptr$EventSource = 0;
    this->weak_this_.pn.pi_ = 0;
    if ( (v5 & 1) == 0 )
      return this;
    goto LABEL_6;
  }
  if ( !((unsigned __int64)v5 >> 1) )
    goto LABEL_9;
LABEL_3:
  std::string::basic_string(v8, &v5);
  RBX::CoreScriptSyncService::addExtensionForModuleScript(this, v8, a3);
  if ( (v8[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v5 & 1) != 0 )
LABEL_6:
    operator delete(v7);
  return this;
}


// Address: 0x11e7690 | Name: _ZN3RBX21CoreScriptSyncService27addExtensionForModuleScriptEN5boost10filesystem4pathEPNS_8InstanceE
__int64 __fastcall RBX::CoreScriptSyncService::addExtensionForModuleScript(__int64 a1, soap *a2, __int64 a3)
{
  unsigned __int64 v3; // rax
  __int64 v4; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int v6; // edx
  void *v7; // rcx
  size_t v8; // r8
  const void *v9; // r9
  _BYTE v11[16]; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  _BYTE v13[16]; // [rsp+18h] [rbp-30h] BYREF
  void *v14; // [rsp+28h] [rbp-20h]

  v3 = LOBYTE(a2->_vptr$soap);
  if ( (v3 & 1) == 0 )
  {
    if ( v3 >> 1 )
      goto LABEL_3;
LABEL_11:
    *(_OWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 0;
    return a1;
  }
  if ( !*(_QWORD *)&a2->state )
    goto LABEL_11;
LABEL_3:
  if ( a3 )
  {
    v4 = *(_QWORD *)(a3 + 24);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      std::string::basic_string(v13, a2);
      RBX::CoreScriptSyncService::addLuaExtension((__int64)v11, (boost::filesystem::path *)v13);
      std::string::operator=(a2, (int)v11, v6, v7, v8, v9);
      if ( (v11[0] & 1) != 0 )
        operator delete(ptr);
      if ( (v13[0] & 1) != 0 )
        operator delete(v14);
    }
  }
  std::string::basic_string(a1, a2);
  return a1;
}


// Address: 0x11e77b0 | Name: _ZN3RBX21CoreScriptSyncService24getModulePathForFilePathERKN5boost10filesystem4pathE
RBX::CoreScriptSyncService *__fastcall RBX::CoreScriptSyncService::getModulePathForFilePath(
        RBX::CoreScriptSyncService *this,
        const boost::filesystem::path *a2,
        unsigned __int8 *a3)
{
  unsigned __int64 v3; // rax
  boost::filesystem::path *v4; // rax
  __int128 v6; // [rsp+8h] [rbp-90h] BYREF
  void *v7; // [rsp+18h] [rbp-80h]
  _BYTE v8[16]; // [rsp+20h] [rbp-78h] BYREF
  void *v9; // [rsp+30h] [rbp-68h]
  _BYTE v10[16]; // [rsp+38h] [rbp-60h] BYREF
  void *v11; // [rsp+48h] [rbp-50h]
  _BYTE v12[16]; // [rsp+50h] [rbp-48h] BYREF
  void *ptr; // [rsp+60h] [rbp-38h]
  _BYTE v14[16]; // [rsp+68h] [rbp-30h] BYREF
  void *v15; // [rsp+78h] [rbp-20h]

  v3 = *a3;
  if ( (v3 & 1) != 0 )
  {
    if ( *((_QWORD *)a3 + 1) )
      goto LABEL_3;
LABEL_14:
    *(_OWORD *)&this->_vptr$EventSource = 0;
    this->weak_this_.pn.pi_ = 0;
    return this;
  }
  if ( !(v3 >> 1) )
    goto LABEL_14;
LABEL_3:
  boost::filesystem::path::parent_path((boost::filesystem::path *)v12);
  boost::filesystem::path::stem((boost::filesystem::path *)v10);
  std::string::basic_string(&v6, v12);
  v4 = boost::filesystem::path::operator/=((boost::filesystem::path *)&v6, (const boost::filesystem::path *)v10);
  std::string::basic_string(v14, v4);
  if ( (v6 & 1) == 0 )
  {
    if ( (v10[0] & 1) == 0 )
      goto LABEL_5;
LABEL_17:
    operator delete(v11);
    if ( (v12[0] & 1) == 0 )
      goto LABEL_7;
    goto LABEL_6;
  }
  operator delete(v7);
  if ( (v10[0] & 1) != 0 )
    goto LABEL_17;
LABEL_5:
  if ( (v12[0] & 1) != 0 )
LABEL_6:
    operator delete(ptr);
LABEL_7:
  std::string::basic_string(v8, v14);
  RBX::CoreScriptSyncService::mapPath(&v6, (__int64)a2 + 232, (const boost::filesystem::path *)v8);
  if ( (v8[0] & 1) != 0 )
    operator delete(v9);
  std::string::basic_string(this, &v6);
  if ( (v6 & 1) != 0 )
    operator delete(v7);
  if ( (v14[0] & 1) != 0 )
    operator delete(v15);
  return this;
}


// Address: 0x11e79c0 | Name: _ZN3RBX21CoreScriptSyncService17getScriptFilePathERKN5boost10shared_ptrINS_8InstanceEEE
__int64 __fastcall RBX::CoreScriptSyncService::getScriptFilePath(__int64 a1, RBX::Instance *a2, RBX::Instance **a3)
{
  _BYTE v4[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  RBX::CoreScriptSyncService::getFilePathForModuleWithExtension((RBX::CoreScriptSyncService *)v4, a2, *a3);
  RBX::utf8_encode(a1, v4);
  if ( (v4[0] & 1) != 0 )
    operator delete(ptr);
  return a1;
}


// Address: 0x11e7a20 | Name: _ZN3RBX21CoreScriptSyncService15getScriptByPathERKN5boost10filesystem4pathE
boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **__fastcall RBX::CoreScriptSyncService::getScriptByPath(
        boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **a1,
        RBX::CoreScriptSyncService *this,
        const boost::filesystem::path *p)
{
  RBX::Instance *InstanceFromModulePath; // rax
  char v5; // [rsp+0h] [rbp-48h] BYREF
  char v6[13]; // [rsp+1h] [rbp-47h] BYREF
  __int16 v7; // [rsp+Eh] [rbp-3Ah]
  __int64 v8; // [rsp+10h] [rbp-38h]
  _BYTE v9[16]; // [rsp+18h] [rbp-30h] BYREF
  void *ptr; // [rsp+28h] [rbp-20h]

  RBX::CoreScriptSyncService::getModulePathForFilePath(
    (RBX::CoreScriptSyncService *)v9,
    (const boost::filesystem::path *)this,
    (unsigned __int8 *)p);
  v7 = 0;
  v8 = 0;
  v5 = 24;
  strcpy(v6, "ModuleScript");
  InstanceFromModulePath = RBX::CoreScriptSyncService::getInstanceFromModulePath(
                             this,
                             (const boost::filesystem::path *)v9,
                             (const std::string *)&v5);
  RBX::shared_from<RBX::Instance>(a1, InstanceFromModulePath);
  if ( (v9[0] & 1) != 0 )
    operator delete(ptr);
  return a1;
}


// Address: 0x11e7ad0 | Name: _ZN3RBX21CoreScriptSyncService25getInstanceFromModulePathERKN5boost10filesystem4pathERKNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEE
RBX::Instance *__fastcall RBX::CoreScriptSyncService::getInstanceFromModulePath(
        RBX::CoreScriptSyncService *this,
        const boost::filesystem::path *modulePath,
        const std::string *classNameFilter)
{
  RBX::ScreenGui *RobloxScreenGui; // rax
  const RBX::Instance *ConstFirstChildByName; // r15
  void **v5; // rbp
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // rsi
  size_t v8; // rdx
  unsigned __int64 v9; // rcx
  const RBX::Instance ***px; // rax
  volatile signed __int32 *pi; // rbx
  unsigned __int8 *v12; // r8
  const RBX::Instance **v13; // r15
  const RBX::Instance **v14; // r12
  const RBX::Instance *v15; // r13
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // rax
  int v17; // eax
  unsigned __int8 *v18; // rax
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rax
  unsigned __int8 *v21; // rax
  unsigned __int64 v22; // rbp
  _BYTE *v23; // rax
  int v24; // eax
  int v25; // eax
  void **v26; // rax
  void **v27; // rbx
  void **v28; // rdi
  void *v30[2]; // [rsp+10h] [rbp-C8h] BYREF
  void *ptr; // [rsp+20h] [rbp-B8h]
  const std::string *v32; // [rsp+30h] [rbp-A8h]
  unsigned __int8 v33; // [rsp+38h] [rbp-A0h] BYREF
  char v34; // [rsp+39h] [rbp-9Fh] BYREF
  unsigned __int64 v35; // [rsp+40h] [rbp-98h]
  void *s2; // [rsp+48h] [rbp-90h]
  char *v37; // [rsp+50h] [rbp-88h]
  _BYTE v38[16]; // [rsp+58h] [rbp-80h] BYREF
  void *v39; // [rsp+68h] [rbp-70h]
  _BYTE v40[16]; // [rsp+80h] [rbp-58h] BYREF
  void *v41; // [rsp+90h] [rbp-48h]

  v32 = classNameFilter;
  RobloxScreenGui = RBX::CoreScriptSyncService::getRobloxScreenGui(this);
  v30[1] = 0;
  ptr = 0;
  LOBYTE(v30[0]) = 14;
  *(void **)((char *)v30 + 1) = (void *)0x73656C75646F4DLL;
  ConstFirstChildByName = RBX::Instance::findConstFirstChildByName(
                            (const RBX::Instance *)RobloxScreenGui,
                            (const std::string *)v30);
  if ( ((__int64)v30[0] & 1) != 0 )
    operator delete(ptr);
  if ( !ConstFirstChildByName )
    return 0;
  boost::filesystem::path::begin((boost::filesystem::path *)v40);
  boost::filesystem::path::end((boost::filesystem::path *)v38);
  std::vector<boost::filesystem::path>::vector<boost::filesystem::path::iterator>(
    (__int64 *)v30,
    (__int64)v40,
    (__int64)v38);
  if ( (v38[0] & 1) != 0 )
    operator delete(v39);
  if ( (v40[0] & 1) != 0 )
    operator delete(v41);
  v5 = (void **)v30[0];
  if ( v30[0] == v30[1] )
  {
LABEL_70:
    if ( v5 )
      goto LABEL_74;
    return (RBX::Instance *)ConstFirstChildByName;
  }
  v37 = (char *)v32 + 1;
  v6 = 0;
  while ( 2 )
  {
    v7 = (unsigned __int64)&v5[3 * v6];
    RBX::utf8_encode(&v33, v7);
    px = (const RBX::Instance ***)ConstFirstChildByName->children.object.px;
    pi = (volatile signed __int32 *)ConstFirstChildByName->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(pi + 2, 1u);
    v12 = (unsigned __int8 *)v32;
    if ( !px )
    {
      ConstFirstChildByName = 0;
      if ( !pi )
        goto LABEL_66;
LABEL_61:
      if ( !_InterlockedSub(pi + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, unsigned __int64, size_t, unsigned __int64, unsigned __int8 *))(*(_QWORD *)pi + 16LL))(
          pi,
          v7,
          v8,
          v9,
          v12);
        if ( !_InterlockedSub(pi + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
      }
      goto LABEL_66;
    }
    v13 = *px;
    v14 = px[1];
    if ( *px == v14 )
    {
LABEL_59:
      ConstFirstChildByName = 0;
      goto LABEL_65;
    }
    while ( 1 )
    {
      v15 = *v13;
      h = (*v13)->name.h.h;
      v9 = (unsigned __int64)*(unsigned __int8 *)h >> 1;
      v8 = v9;
      if ( (*(_BYTE *)h & 1) != 0 )
        v8 = *((_QWORD *)h + 1);
      if ( (v33 & 1) != 0 )
      {
        v7 = v35;
        if ( v8 != v35 )
          goto LABEL_58;
      }
      else
      {
        v7 = (unsigned __int64)v33 >> 1;
        if ( v8 != v7 )
          goto LABEL_58;
      }
      v7 = (unsigned __int64)&v34;
      if ( (v33 & 1) != 0 )
        v7 = (unsigned __int64)s2;
      if ( (*(_BYTE *)h & 1) != 0 )
      {
        if ( v8 )
        {
          v17 = memcmp(*((const void **)h + 2), (const void *)v7, v8);
          v12 = (unsigned __int8 *)v32;
          if ( v17 )
            goto LABEL_58;
        }
      }
      else if ( v8 )
      {
        v8 = 0;
        while ( *((_BYTE *)h + v8 + 1) == *(_BYTE *)(v7 + v8) )
        {
          if ( v9 == ++v8 )
            goto LABEL_30;
        }
        goto LABEL_58;
      }
LABEL_30:
      v9 = 0xAAAAAAAAAAAAAAABLL;
      if ( v6 >= 0xAAAAAAAAAAAAAAABLL * (((char *)v30[1] - (char *)v30[0]) >> 3) - 1 )
        break;
      v18 = (unsigned __int8 *)(*((__int64 (__fastcall **)(const RBX::Instance *, unsigned __int64, size_t, unsigned __int64, unsigned __int8 *))v15->_vptr$EventSource
                                + 5))(
                                 v15,
                                 v7,
                                 v8,
                                 0xAAAAAAAAAAAAAAABLL,
                                 v12);
      v19 = *v18;
      v12 = (unsigned __int8 *)v32;
      if ( (v19 & 1) != 0 )
      {
        v9 = *((_QWORD *)v18 + 1);
        if ( v9 != 6 )
          goto LABEL_58;
      }
      else
      {
        v9 = v19 >> 1;
        if ( v9 != 6 )
          goto LABEL_58;
      }
      v7 = 0;
      v24 = std::string::compare(v18, 0, -1, "Folder", 6);
      v12 = (unsigned __int8 *)v32;
      if ( !v24 )
        goto LABEL_64;
LABEL_58:
      v13 += 2;
      if ( v13 == v14 )
        goto LABEL_59;
    }
    v20 = *v12;
    if ( (v20 & 1) != 0 )
    {
      if ( !*((_QWORD *)v12 + 1) )
        goto LABEL_64;
    }
    else if ( !(v20 >> 1) )
    {
      goto LABEL_64;
    }
    v21 = (unsigned __int8 *)(*((__int64 (__fastcall **)(const RBX::Instance *, unsigned __int64))v15->_vptr$EventSource
                              + 5))(
                               v15,
                               v7);
    v12 = (unsigned __int8 *)v32;
    v7 = *(unsigned __int8 *)v32;
    v9 = v7 >> 1;
    v8 = v7 >> 1;
    if ( (v7 & 1) != 0 )
      v8 = *((_QWORD *)v32 + 1);
    v22 = *v21;
    if ( (v22 & 1) != 0 )
    {
      if ( v8 != *((_QWORD *)v21 + 1) )
        goto LABEL_58;
    }
    else if ( v8 != v22 >> 1 )
    {
      goto LABEL_58;
    }
    if ( (v22 & 1) != 0 )
      v23 = (_BYTE *)*((_QWORD *)v21 + 2);
    else
      v23 = v21 + 1;
    if ( (v7 & 1) == 0 )
    {
      if ( !v8 )
        goto LABEL_64;
      v8 = 0;
      while ( *((_BYTE *)v32 + v8 + 1) == v23[v8] )
      {
        if ( v9 == ++v8 )
          goto LABEL_64;
      }
      goto LABEL_58;
    }
    if ( v8 )
    {
      v7 = (unsigned __int64)v23;
      v25 = memcmp(*((const void **)v32 + 2), v23, v8);
      v12 = (unsigned __int8 *)v32;
      if ( v25 )
        goto LABEL_58;
    }
LABEL_64:
    ConstFirstChildByName = *v13;
LABEL_65:
    if ( pi )
      goto LABEL_61;
LABEL_66:
    if ( (v33 & 1) != 0 )
      operator delete(s2);
    if ( ConstFirstChildByName )
    {
      ++v6;
      v5 = (void **)v30[0];
      if ( v6 >= 0xAAAAAAAAAAAAAAABLL * (((char *)v30[1] - (char *)v30[0]) >> 3) )
        goto LABEL_70;
      continue;
    }
    break;
  }
  v5 = (void **)v30[0];
  ConstFirstChildByName = 0;
  if ( v30[0] )
  {
LABEL_74:
    v26 = (void **)v30[1];
    if ( v30[1] == v5 )
    {
      v28 = v5;
    }
    else
    {
      do
      {
        v27 = v26 - 3;
        if ( (*(_BYTE *)(v26 - 3) & 1) != 0 )
          operator delete(*(v26 - 1));
        v26 = v27;
      }
      while ( v5 != v27 );
      v28 = (void **)v30[0];
    }
    v30[1] = v5;
    operator delete(v28);
  }
  return (RBX::Instance *)ConstFirstChildByName;
}


// Address: 0x11e8030 | Name: _ZN3RBX21CoreScriptSyncService24addCoreModule_DeprecatedEPNS_8InstanceERKN5boost10filesystem4pathE
void __fastcall RBX::CoreScriptSyncService::addCoreModule_Deprecated(
        RBX::CoreScriptSyncService *this,
        RBX::Instance *instance,
        const boost::filesystem::path *p)
{
  std::pair<std::__tree_iterator<std::__value_type<boost::filesystem::path,boost::weak_ptr<RBX::Instance> >,std::__tree_node<std::__value_type<boost::filesystem::path,boost::weak_ptr<RBX::Instance> >,void *> *,long>,bool> v5; // rax
  void *v6; // rdi
  std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<boost::weak_ptr<RBX::Instance>,boost::filesystem::path>,void *> > >::allocator_type *na; // rdi
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *left; // rbx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // r12
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v10; // rcx
  _QWORD *p_left; // rcx
  __int64 v12; // rdi
  __int64 v13; // rdi
  std::__tree_node_base<void *> *value; // rsi
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v15; // rax
  __int128 v16; // [rsp+0h] [rbp-78h] BYREF
  void *ptr; // [rsp+10h] [rbp-68h] BYREF
  void *v18[2]; // [rsp+18h] [rbp-60h]
  __int128 v19; // [rsp+30h] [rbp-48h] BYREF
  std::__tree<std::__value_type<boost::weak_ptr<RBX::Instance>,boost::filesystem::path>,std::__map_value_compare<boost::weak_ptr<RBX::Instance>,std::__value_type<boost::weak_ptr<RBX::Instance>,boost::filesystem::path>,std::less<boost::weak_ptr<RBX::Instance> >,true>,std::allocator<std::__value_type<boost::weak_ptr<RBX::Instance>,boost::filesystem::path> > >::__node_holder v20; // [rsp+40h] [rbp-38h] BYREF

  RBX::weak_from<RBX::Instance>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&v20, instance);
  std::string::basic_string(&v16, p);
  *(_OWORD *)v18 = *(_OWORD *)&v20.__ptr_.__value_;
  *(_OWORD *)&v20.__ptr_.__value_ = 0;
  v5 = std::__tree<std::__value_type<boost::filesystem::path,boost::weak_ptr<RBX::Instance>>,std::__map_value_compare<boost::filesystem::path,std::__value_type<boost::filesystem::path,boost::weak_ptr<RBX::Instance>>,std::less<boost::filesystem::path>,true>,std::allocator<std::__value_type<boost::filesystem::path,boost::weak_ptr<RBX::Instance>>>>::__emplace_unique_key_args<boost::filesystem::path,std::pair<boost::filesystem::path const,boost::weak_ptr<RBX::Instance>>>(
         &this->pathToScriptMap_Deprecated.__tree_,
         (const boost::filesystem::path *)&v16,
         (std::pair<const boost::filesystem::path,boost::weak_ptr<RBX::Instance> > *)&v16);
  v6 = v18[1];
  if ( v18[1] && !_InterlockedSub((volatile signed __int32 *)v18[1] + 3, 1u) )
    (*(void (__fastcall **)(void *, __int128 *, _QWORD))(*(_QWORD *)v6 + 24LL))(v6, &v16, *(_QWORD *)&v5.second);
  if ( (v16 & 1) != 0 )
    operator delete(ptr);
  na = v20.__ptr_.__value_.__na_;
  if ( v20.__ptr_.__value_.__na_ && !_InterlockedSub((volatile signed __int32 *)&v20.__ptr_.__value_.__na_[12], 1u) )
    (*(void (__fastcall **)(std::__tree_node_destructor<std::allocator<std::__tree_node<std::__value_type<boost::weak_ptr<RBX::Instance>,boost::filesystem::path>,void *> > >::allocator_type *, __int128 *, _QWORD))(*(_QWORD *)&na->gap0 + 24LL))(
      na,
      &v16,
      *(_QWORD *)&v5.second);
  RBX::weak_from<RBX::Instance>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&v19, instance);
  v16 = v19;
  v19 = 0;
  std::string::basic_string(&ptr, p);
  left = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)this->scriptToPathMap_Deprecated.__tree_.__pair1_.__value_.__left_;
  if ( left )
  {
    p_pair1 = &this->scriptToPathMap_Deprecated.__tree_.__pair1_;
    while ( 1 )
    {
      v10 = left[5].__value_.__left_;
      if ( *((_QWORD *)&v16 + 1) >= (unsigned __int64)v10 )
      {
        if ( (unsigned __int64)v10 >= *((_QWORD *)&v16 + 1)
          || (p_pair1 = left + 1, (p_left = &left[1].__value_.__left_->__left_) == 0) )
        {
          if ( p_pair1->__value_.__left_ )
            goto LABEL_18;
LABEL_29:
          std::__tree<std::__value_type<boost::weak_ptr<RBX::Instance>,boost::filesystem::path>,std::__map_value_compare<boost::weak_ptr<RBX::Instance>,std::__value_type<boost::weak_ptr<RBX::Instance>,boost::filesystem::path>,std::less<boost::weak_ptr<RBX::Instance>>,true>,std::allocator<std::__value_type<boost::weak_ptr<RBX::Instance>,boost::filesystem::path>>>::__construct_node<std::pair<boost::weak_ptr<RBX::Instance> const,boost::filesystem::path>>(
            &v20,
            &this->scriptToPathMap_Deprecated.__tree_,
            (std::pair<const boost::weak_ptr<RBX::Instance>,boost::filesystem::path> *)&v16);
          value = (std::__tree_node_base<void *> *)v20.__ptr_.__value_;
          *(_OWORD *)v20.__ptr_.__value_ = 0;
          value->__parent_ = &left->__value_;
          p_pair1->__value_.__left_ = value;
          v15 = this->scriptToPathMap_Deprecated.__tree_.__begin_node_->__left_;
          if ( v15 )
          {
            this->scriptToPathMap_Deprecated.__tree_.__begin_node_ = v15;
            value = p_pair1->__value_.__left_;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
            this->scriptToPathMap_Deprecated.__tree_.__pair1_.__value_.__left_,
            value);
          ++this->scriptToPathMap_Deprecated.__tree_.__pair3_.__value_;
          if ( ((unsigned __int8)ptr & 1) == 0 )
            goto LABEL_20;
LABEL_19:
          operator delete(v18[1]);
          goto LABEL_20;
        }
      }
      else
      {
        p_left = &left->__value_.__left_->__left_;
        p_pair1 = left;
        if ( !left->__value_.__left_ )
          goto LABEL_28;
      }
      left = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)p_left;
    }
  }
  left = &this->scriptToPathMap_Deprecated.__tree_.__pair1_;
LABEL_28:
  p_pair1 = left;
  if ( !left->__value_.__left_ )
    goto LABEL_29;
LABEL_18:
  if ( ((unsigned __int8)ptr & 1) != 0 )
    goto LABEL_19;
LABEL_20:
  v12 = *((_QWORD *)&v16 + 1);
  if ( *((_QWORD *)&v16 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v16 + 1) + 12LL), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 24LL))(v12);
  v13 = *((_QWORD *)&v19 + 1);
  if ( *((_QWORD *)&v19 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v19 + 1) + 12LL), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 24LL))(v13);
  }
}


// Address: 0x11e8300 | Name: _ZN3RBX21CoreScriptSyncService26getScriptByPath_DeprecatedERKN5boost10filesystem4pathE
__int64 __fastcall RBX::CoreScriptSyncService::getScriptByPath_Deprecated(
        __int64 a1,
        RBX::CoreScriptSyncService *this,
        const boost::filesystem::path *p)
{
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rbx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // r13
  int v6; // eax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v7; // rcx
  signed __int32 right; // eax
  signed __int32 v9; // ett

  left = this->pathToScriptMap_Deprecated.__tree_.__pair1_.__value_.__left_;
  if ( !left )
    goto LABEL_13;
  p_pair1 = &this->pathToScriptMap_Deprecated.__tree_.__pair1_;
  do
  {
    v6 = boost::filesystem::path::compare((const boost::filesystem::path *)&left[1], p);
    if ( v6 >= 0 )
      p_pair1 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)left;
    left = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*((_QWORD *)&left->__left_ + (v6 < 0));
  }
  while ( left );
  if ( p_pair1 == &this->pathToScriptMap_Deprecated.__tree_.__pair1_
    || boost::filesystem::path::compare(p, (const boost::filesystem::path *)&p_pair1[4]) < 0 )
  {
LABEL_13:
    *(_OWORD *)a1 = 0;
  }
  else
  {
    *(_QWORD *)a1 = 0;
    v7 = p_pair1[8].__value_.__left_;
    *(_QWORD *)(a1 + 8) = v7;
    if ( v7 )
    {
      right = (signed __int32)v7->__right_;
      while ( right )
      {
        v9 = right;
        right = _InterlockedCompareExchange((volatile signed __int32 *)&v7->__right_, right + 1, right);
        if ( v9 == right )
        {
          *(std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)a1 = p_pair1[7];
          return a1;
        }
      }
      *(_QWORD *)(a1 + 8) = 0;
    }
  }
  return a1;
}


// Address: 0x11e83c0 | Name: _ZN3RBX21CoreScriptSyncService22addFileModuleFolderMapERKN5boost10filesystem4pathES5_
void __fastcall RBX::CoreScriptSyncService::addFileModuleFolderMap(
        RBX::CoreScriptSyncService *this,
        const boost::filesystem::path *filesystemModuleRootPath,
        const boost::filesystem::path *relativePathToModuleFolder)
{
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rbx
  RBX::CoreScriptSyncService *p_pair1; // rbp
  int v6; // eax
  const char *px; // r12
  const char *v8; // rcx
  _BYTE v9[16]; // [rsp+8h] [rbp-60h] BYREF
  void *v10; // [rsp+18h] [rbp-50h]
  _BYTE v11[16]; // [rsp+20h] [rbp-48h] BYREF
  void *ptr; // [rsp+30h] [rbp-38h]

  left = this->moduleFolderToFile.__tree_.__pair1_.__value_.__left_;
  if ( left )
  {
    p_pair1 = (RBX::CoreScriptSyncService *)&this->moduleFolderToFile.__tree_.__pair1_;
    do
    {
      v6 = boost::filesystem::path::compare((const boost::filesystem::path *)&left[1], relativePathToModuleFolder);
      if ( v6 >= 0 )
        p_pair1 = (RBX::CoreScriptSyncService *)left;
      left = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*((_QWORD *)&left->__left_ + (v6 < 0));
    }
    while ( left );
    if ( p_pair1 != (RBX::CoreScriptSyncService *)&this->moduleFolderToFile.__tree_.__pair1_
      && boost::filesystem::path::compare(relativePathToModuleFolder, (const boost::filesystem::path *)&p_pair1->xmlId) >= 0
      && boost::filesystem::path::compare(
           (const boost::filesystem::path *)&p_pair1->archivable,
           filesystemModuleRootPath) )
    {
      if ( p_pair1->archivable )
      {
        px = (const char *)p_pair1->children.object.px;
        if ( (*(_BYTE *)filesystemModuleRootPath & 1) == 0 )
          goto LABEL_11;
      }
      else
      {
        px = (const char *)&p_pair1->isParentLocked;
        if ( (*(_BYTE *)filesystemModuleRootPath & 1) == 0 )
        {
LABEL_11:
          v8 = (char *)filesystemModuleRootPath + 1;
LABEL_14:
          RBX::StandardOut::printf(MESSAGE_ERROR, "Folder Collapsed %s <=> %s ", px, v8);
          goto LABEL_15;
        }
      }
      v8 = (const char *)*((_QWORD *)filesystemModuleRootPath + 2);
      goto LABEL_14;
    }
  }
LABEL_15:
  std::string::basic_string(v9, filesystemModuleRootPath);
  std::string::basic_string(v11, relativePathToModuleFolder);
  std::__tree<std::__value_type<boost::filesystem::path,boost::filesystem::path>,std::__map_value_compare<boost::filesystem::path,std::__value_type<boost::filesystem::path,boost::filesystem::path>,std::less<boost::filesystem::path>,true>,std::allocator<std::__value_type<boost::filesystem::path,boost::filesystem::path>>>::__emplace_unique_key_args<boost::filesystem::path,std::pair<boost::filesystem::path,boost::filesystem::path>>(
    &this->fileToModuleFolder.__tree_,
    (const boost::filesystem::path *)v9,
    (std::pair<boost::filesystem::path,boost::filesystem::path> *)v9);
  if ( (v11[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v9[0] & 1) != 0 )
    operator delete(v10);
  std::string::basic_string(v9, relativePathToModuleFolder);
  std::string::basic_string(v11, filesystemModuleRootPath);
  std::__tree<std::__value_type<boost::filesystem::path,boost::filesystem::path>,std::__map_value_compare<boost::filesystem::path,std::__value_type<boost::filesystem::path,boost::filesystem::path>,std::less<boost::filesystem::path>,true>,std::allocator<std::__value_type<boost::filesystem::path,boost::filesystem::path>>>::__emplace_unique_key_args<boost::filesystem::path,std::pair<boost::filesystem::path,boost::filesystem::path>>(
    &this->moduleFolderToFile.__tree_,
    (const boost::filesystem::path *)v9,
    (std::pair<boost::filesystem::path,boost::filesystem::path> *)v9);
  if ( (v11[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v9[0] & 1) != 0 )
    operator delete(v10);
}


// Address: 0x11e8590 | Name: _ZN3RBX21CoreScriptSyncService5doAddERKN5boost10filesystem4pathEPNS_8InstanceE
bool __fastcall RBX::CoreScriptSyncService::doAdd(
        RBX::CoreScriptSyncService *this,
        const boost::filesystem::path *modulePath,
        RBX::Instance *instance)
{
  int v4; // edx
  void *v5; // rcx
  size_t v6; // r8
  const void *v7; // r9
  const char *v8; // rcx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v11; // rbx
  RBX::Reflection::ClassDescriptor *v12; // rax
  const char *v13; // rcx
  const std::string *Contents; // rbx
  int v15; // ebx
  const char *v16; // rcx
  bool v17; // bl
  char v19; // [rsp+8h] [rbp-A0h] BYREF
  _BYTE v20[15]; // [rsp+9h] [rbp-9Fh] BYREF
  void *v21; // [rsp+18h] [rbp-90h]
  _BYTE v22[16]; // [rsp+20h] [rbp-88h] BYREF
  void *ptr; // [rsp+30h] [rbp-78h]
  char v24; // [rsp+38h] [rbp-70h]
  void *v25; // [rsp+48h] [rbp-60h]
  RBX::SharedString v26; // [rsp+50h] [rbp-58h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v27; // [rsp+58h] [rbp-50h] BYREF
  _BYTE v28[16]; // [rsp+60h] [rbp-48h] BYREF
  void *v29; // [rsp+70h] [rbp-38h]
  _BYTE v30[16]; // [rsp+78h] [rbp-30h] BYREF
  void *v31; // [rsp+88h] [rbp-20h]

  RBX::CoreScriptSyncService::getFilePathForModulePath(
    (RBX::CoreScriptSyncService *)&v19,
    (const boost::filesystem::path *)this,
    (unsigned __int8 *)modulePath);
  std::string::basic_string(v30, &v19);
  RBX::CoreScriptSyncService::addExtensionForModuleScript((__int64)v22, (soap *)v30, (__int64)instance);
  std::string::operator=((soap *)&v19, (int)v22, v4, v5, v6, v7);
  if ( (v22[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v30[0] & 1) != 0 )
    operator delete(v31);
  if ( byte_2A10A20 )
  {
    if ( (v19 & 1) != 0 )
      v8 = (const char *)v21;
    else
      v8 = v20;
    FLog::FastLogFormatted(byte_2A10A20, "%s: filePath: %s ", "doAdd", v8);
  }
  if ( instance )
  {
    descriptor = instance->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      Contents = (const std::string *)v22;
      RBX::ModuleScript::getSource((RBX::ModuleScript *)v22, (__int64)instance);
      if ( unk_4C24D4 )
        Contents = RBX::SharedString::getContents(&v26);
      std::string::basic_string(v28, Contents);
      boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v27);
      boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v26.flyweight.h);
      if ( (v24 & 1) != 0 )
        operator delete(v25);
      if ( (v22[0] & 1) != 0 )
        operator delete(ptr);
      v15 = 0;
      if ( RBX::CoreScriptSyncService::writeFile((const boost::filesystem::path *)&v19, (const std::string *)v28) )
      {
        if ( byte_2A10A20 )
        {
          if ( (v19 & 1) != 0 )
            v16 = (const char *)v21;
          else
            v16 = v20;
          FLog::FastLogFormatted(byte_2A10A20, "%s: path: %s", "fileSaved", v16);
        }
        RBX::CoreScriptSyncService::updateTimeStamp(this, (const boost::filesystem::path *)&v19);
        v15 = 1;
        RBX::CoreScriptSyncService::addCoreModule_Deprecated(this, instance, (const boost::filesystem::path *)&v19);
      }
      if ( (v28[0] & 1) != 0 )
        operator delete(v29);
      if ( v15 )
      {
LABEL_36:
        v17 = 1;
        if ( (v19 & 1) == 0 )
          return v17;
        goto LABEL_39;
      }
    }
    else
    {
      v11 = instance->descriptor;
      v12 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v11 + 363) - (unsigned int)*((unsigned __int16 *)v12 + 363) <= *((unsigned __int16 *)v12
                                                                                                + 364) )
      {
        if ( byte_2A10A20 )
        {
          if ( (v19 & 1) != 0 )
            v13 = (const char *)v21;
          else
            v13 = v20;
          FLog::FastLogFormatted(byte_2A10A20, "%s: path: %s", "makeDir", v13);
        }
        if ( boost::filesystem::detail::create_directory((const boost::filesystem::path *)&v19, &ec) )
        {
          RBX::CoreScriptSyncService::updateTimeStamp(this, (const boost::filesystem::path *)&v19);
          goto LABEL_36;
        }
      }
    }
  }
  v17 = 0;
  if ( (v19 & 1) != 0 )
LABEL_39:
    operator delete(v21);
  return v17;
}


// Address: 0x11e88d0 | Name: _ZN3RBX21CoreScriptSyncService8doRemoveERKN5boost10filesystem4pathEPNS_8InstanceE
bool __fastcall RBX::CoreScriptSyncService::doRemove(
        RBX::CoreScriptSyncService *this,
        const boost::filesystem::path *modulePath,
        RBX::Instance *instance)
{
  int v4; // edx
  void *v5; // rcx
  size_t v6; // r8
  const void *v7; // r9
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  bool v10; // bp
  const char *v11; // rcx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rbx
  const char *v14; // rcx
  const char *v15; // rcx
  bool v16; // bp
  bool v17; // bl
  const char *v18; // rdx
  char v20; // [rsp+8h] [rbp-60h] BYREF
  _BYTE v21[15]; // [rsp+9h] [rbp-5Fh] BYREF
  void *v22; // [rsp+18h] [rbp-50h]
  _BYTE v23[16]; // [rsp+20h] [rbp-48h] BYREF
  void *v24; // [rsp+30h] [rbp-38h]
  _BYTE v25[16]; // [rsp+38h] [rbp-30h] BYREF
  void *ptr; // [rsp+48h] [rbp-20h]

  RBX::CoreScriptSyncService::getFilePathForModulePath(
    (RBX::CoreScriptSyncService *)&v20,
    (const boost::filesystem::path *)this,
    (unsigned __int8 *)modulePath);
  std::string::basic_string(v23, &v20);
  RBX::CoreScriptSyncService::addExtensionForModuleScript((__int64)v25, (soap *)v23, (__int64)instance);
  std::string::operator=((soap *)&v20, (int)v25, v4, v5, v6, v7);
  if ( (v25[0] & 1) == 0 )
  {
    if ( (v23[0] & 1) == 0 )
      goto LABEL_3;
LABEL_6:
    operator delete(v24);
    if ( instance )
      goto LABEL_4;
    goto LABEL_7;
  }
  operator delete(ptr);
  if ( (v23[0] & 1) != 0 )
    goto LABEL_6;
LABEL_3:
  if ( instance )
  {
LABEL_4:
    descriptor = instance->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    v10 = *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364);
    goto LABEL_8;
  }
LABEL_7:
  v10 = 0;
LABEL_8:
  if ( byte_2A10A20 )
  {
    if ( (v20 & 1) != 0 )
      v11 = (const char *)v22;
    else
      v11 = v21;
    FLog::FastLogFormatted(byte_2A10A20, "%s: filePath: %s , isFolder : %d", "doRemove", v11, v10);
  }
  v12 = (unsigned __int64)boost::filesystem::detail::status((const boost::filesystem::path *)&v20, 0);
  v13 = HIDWORD(v12);
  RBX::printPerms(SHIDWORD(v12));
  if ( (v13 & 0x80u) == 0LL )
  {
    boost::filesystem::detail::permissions(
      (const boost::filesystem::path *)&v20,
      boost::filesystem::perms::add_perms|boost::filesystem::perms::others_write|boost::filesystem::perms::group_write|boost::filesystem::perms::owner_write,
      &ec);
    if ( !byte_2A10A20 )
      goto LABEL_24;
    if ( (v20 & 1) != 0 )
      v14 = (const char *)v22;
    else
      v14 = v21;
    FLog::FastLogFormatted(byte_2A10A20, "%s: path: %s, errorCode = %d", "clearReadOnly", v14, ec.m_val);
  }
  if ( byte_2A10A20 )
  {
    if ( (v20 & 1) != 0 )
      v15 = (const char *)v22;
    else
      v15 = v21;
    FLog::FastLogFormatted(byte_2A10A20, "%s: path: %s, recursive: %d", "removePath", v15, v10);
  }
LABEL_24:
  if ( v10 )
    v16 = boost::filesystem::detail::remove_all((const boost::filesystem::path *)&v20, &ec) != 0;
  else
    v16 = boost::filesystem::detail::remove((const boost::filesystem::path *)&v20, &ec);
  RBX::CoreScriptSyncService::removePath_Deprecated(this, (const boost::filesystem::path *)&v20);
  v17 = 1;
  if ( !v16 )
  {
    if ( (v20 & 1) != 0 )
      v18 = (const char *)v22;
    else
      v18 = v21;
    v17 = 0;
    RBX::StandardOut::printf(MESSAGE_ERROR, "Can not delete file: %s", v18);
  }
  if ( (v20 & 1) != 0 )
    operator delete(v22);
  return v17;
}


// Address: 0x11e8b60 | Name: _ZN3RBX21CoreScriptSyncService11setModifiedEPNS_8InstanceEb
void __fastcall RBX::CoreScriptSyncService::setModified(
        RBX::CoreScriptSyncService *this,
        RBX::Instance *instance,
        bool modified)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  std::set<boost::weak_ptr<RBX::Instance>> *p_modifiedScripts; // r15
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *left; // rbp
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // rbx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v10; // rcx
  _QWORD *p_left; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v12; // rax
  RBX::CoreScriptSyncService *v13; // rsi
  __int64 v14; // rdi
  std::__tree_node_base<void *> *v15; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v16; // rcx
  _OWORD v17[4]; // [rsp+0h] [rbp-48h] BYREF

  if ( instance )
  {
    descriptor = instance->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      p_modifiedScripts = &this->modifiedScripts;
      if ( modified )
      {
        RBX::weak_from<RBX::Instance>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)v17, instance);
        left = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)this->modifiedScripts.__tree_.__pair1_.__value_.__left_;
        if ( left )
        {
          p_pair1 = &this->modifiedScripts.__tree_.__pair1_;
          while ( 1 )
          {
            v10 = left[5].__value_.__left_;
            if ( *((_QWORD *)&v17[0] + 1) >= (unsigned __int64)v10 )
            {
              if ( (unsigned __int64)v10 >= *((_QWORD *)&v17[0] + 1) )
                goto LABEL_26;
              p_pair1 = left + 1;
              p_left = &left[1].__value_.__left_->__left_;
              if ( !p_left )
                goto LABEL_26;
            }
            else
            {
              p_left = &left->__value_.__left_->__left_;
              p_pair1 = left;
              if ( !left->__value_.__left_ )
                goto LABEL_25;
            }
            left = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)p_left;
          }
        }
        left = &this->modifiedScripts.__tree_.__pair1_;
LABEL_25:
        p_pair1 = left;
LABEL_26:
        if ( !p_pair1->__value_.__left_ )
        {
          v15 = (std::__tree_node_base<void *> *)operator new(0x30u);
          *(_OWORD *)&v15[1].__left_ = v17[0];
          v17[0] = 0;
          *(_OWORD *)&v15->__left_ = 0;
          v15->__parent_ = &left->__value_;
          p_pair1->__value_.__left_ = v15;
          v16 = p_modifiedScripts->__tree_.__begin_node_->__left_;
          if ( v16 )
          {
            p_modifiedScripts->__tree_.__begin_node_ = v16;
            v15 = p_pair1->__value_.__left_;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
            this->modifiedScripts.__tree_.__pair1_.__value_.__left_,
            v15);
          ++this->modifiedScripts.__tree_.__pair3_.__value_;
        }
        v14 = *((_QWORD *)&v17[0] + 1);
        if ( !*((_QWORD *)&v17[0] + 1)
          || _InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v17[0] + 1) + 12LL), 1u) )
        {
          goto LABEL_33;
        }
      }
      else
      {
        RBX::weak_from<RBX::Instance>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)v17, instance);
        v12 = this->modifiedScripts.__tree_.__pair1_.__value_.__left_;
        if ( v12 )
        {
          v13 = (RBX::CoreScriptSyncService *)&this->modifiedScripts.__tree_.__pair1_;
          do
          {
            if ( v12[1].__right_ >= (std::__tree_node_base<void *>::pointer)*((_QWORD *)&v17[0] + 1) )
              v13 = (RBX::CoreScriptSyncService *)v12;
            v12 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*((_QWORD *)&v12->__left_
                                                                                  + (v12[1].__right_ < (std::__tree_node_base<void *>::pointer)*((_QWORD *)&v17[0] + 1)));
          }
          while ( v12 );
          if ( v13 != (RBX::CoreScriptSyncService *)&this->modifiedScripts.__tree_.__pair1_
            && (RBX::GuidItem<RBX::Instance>::Registry *)*((_QWORD *)&v17[0] + 1) >= v13->registry.px )
          {
            std::__tree<boost::weak_ptr<RBX::Instance>>::erase(
              &p_modifiedScripts->__tree_,
              (std::__tree<boost::weak_ptr<RBX::Instance>>::const_iterator)v13);
          }
        }
        v14 = *((_QWORD *)&v17[0] + 1);
        if ( !*((_QWORD *)&v17[0] + 1)
          || _InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v17[0] + 1) + 12LL), 1u) )
        {
          goto LABEL_33;
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 24LL))(v14);
LABEL_33:
      RBX::ModuleScript::setCoreScriptModified((RBX::ModuleScript *)instance, modified);
    }
  }
}


// Address: 0x11e8d90 | Name: _ZN3RBX21CoreScriptSyncService18removeInstanceInfoEPNS_8InstanceE
void __fastcall RBX::CoreScriptSyncService::removeInstanceInfo(
        RBX::CoreScriptSyncService *this,
        RBX::Instance *instance)
{
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rax
  std::map<boost::weak_ptr<RBX::Instance>,RBX::CoreScriptSyncService::InstanceInfo> *p_instanceInfoMap; // rdi
  RBX::CoreScriptSyncService *p_pair1; // rsi
  unsigned __int64 v6; // rdi
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v7; // [rsp+8h] [rbp-20h] BYREF
  unsigned __int64 v8; // [rsp+10h] [rbp-18h]

  RBX::weak_from<RBX::Instance>(&v7, instance);
  left = this->instanceInfoMap.__tree_.__pair1_.__value_.__left_;
  if ( left )
  {
    p_instanceInfoMap = &this->instanceInfoMap;
    p_pair1 = (RBX::CoreScriptSyncService *)&this->instanceInfoMap.__tree_.__pair1_;
    do
    {
      if ( left[1].__right_ >= (std::__tree_node_base<void *>::pointer)v8 )
        p_pair1 = (RBX::CoreScriptSyncService *)left;
      left = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*((_QWORD *)&left->__left_
                                                                             + (left[1].__right_ < (std::__tree_node_base<void *>::pointer)v8));
    }
    while ( left );
    if ( p_pair1 != (RBX::CoreScriptSyncService *)&this->instanceInfoMap.__tree_.__pair1_
      && (RBX::GuidItem<RBX::Instance>::Registry *)v8 >= p_pair1->registry.px )
    {
      std::__tree<std::__value_type<boost::weak_ptr<RBX::Instance>,RBX::CoreScriptSyncService::InstanceInfo>,std::__map_value_compare<boost::weak_ptr<RBX::Instance>,std::__value_type<boost::weak_ptr<RBX::Instance>,RBX::CoreScriptSyncService::InstanceInfo>,std::less<boost::weak_ptr<RBX::Instance>>,true>,std::allocator<std::__value_type<boost::weak_ptr<RBX::Instance>,RBX::CoreScriptSyncService::InstanceInfo>>>::erase(
        &p_instanceInfoMap->__tree_,
        (std::__tree<std::__value_type<boost::weak_ptr<RBX::Instance>,RBX::CoreScriptSyncService::InstanceInfo>,std::__map_value_compare<boost::weak_ptr<RBX::Instance>,std::__value_type<boost::weak_ptr<RBX::Instance>,RBX::CoreScriptSyncService::InstanceInfo>,std::less<boost::weak_ptr<RBX::Instance> >,true>,std::allocator<std::__value_type<boost::weak_ptr<RBX::Instance>,RBX::CoreScriptSyncService::InstanceInfo> > >::const_iterator)p_pair1);
    }
  }
  v6 = v8;
  if ( v8 && !_InterlockedSub((volatile signed __int32 *)(v8 + 12), 1u) )
    (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v6 + 24LL))(v6);
  if ( byte_2A10A20 )
    FLog::FastLogFormatted(
      byte_2A10A20,
      "%s:  instanceInfoMap.size() = %d",
      "removeInstanceInfo",
      LODWORD(this->instanceInfoMap.__tree_.__pair3_.__value_));
}


// Address: 0x11e8e70 | Name: _ZN3RBX21CoreScriptSyncService10onModifiedEPNS_8InstanceE
void __fastcall RBX::CoreScriptSyncService::onModified(RBX::CoreScriptSyncService *this, RBX::Instance *instance)
{
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // rcx
  const char *v3; // rcx

  if ( !byte_2A10A20 )
  {
    if ( this->isLoadingFromFile )
      return;
    goto LABEL_5;
  }
  h = instance->name.h.h;
  if ( (*(_BYTE *)h & 1) != 0 )
    v3 = (const char *)*((_QWORD *)h + 2);
  else
    v3 = (char *)h + 1;
  FLog::FastLogFormatted(byte_2A10A20, "%s:  %s  isLoadingFromFile = %d", "onModified", v3, this->isLoadingFromFile);
  if ( !this->isLoadingFromFile )
LABEL_5:
    RBX::CoreScriptSyncService::setModified(this, instance, 1);
}


// Address: 0x11e8ef0 | Name: _ZN3RBX21CoreScriptSyncService9onRenamedEPNS_8InstanceE
void __fastcall RBX::CoreScriptSyncService::onRenamed(RBX::CoreScriptSyncService *this, RBX::Instance *instance)
{
  RBX::CoreScriptSyncService::InstanceInfo *InstanceInfo; // rbx
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // r12
  size_t v5; // rdx
  unsigned __int64 v6; // rsi
  _BYTE *v7; // rsi
  __int64 v8; // rcx
  int v9; // edx
  void *v10; // rcx
  size_t v11; // r8
  const void *v12; // r9

  if ( byte_2A10A20 )
    FLog::FastLogFormatted(byte_2A10A20, "%s:", "onRenamed");
  InstanceInfo = RBX::CoreScriptSyncService::getOrCreateInstanceInfo(this, instance);
  h = instance->name.h.h;
  v5 = (unsigned __int64)*(unsigned __int8 *)InstanceInfo >> 1;
  if ( (*(_BYTE *)InstanceInfo & 1) != 0 )
    v5 = *((_QWORD *)InstanceInfo + 1);
  v6 = *(unsigned __int8 *)h;
  if ( (v6 & 1) != 0 )
  {
    if ( v5 != *((_QWORD *)h + 1) )
      goto LABEL_20;
  }
  else if ( v5 != v6 >> 1 )
  {
    goto LABEL_20;
  }
  if ( (v6 & 1) != 0 )
    v7 = (_BYTE *)*((_QWORD *)h + 2);
  else
    v7 = (char *)h + 1;
  if ( (*(_BYTE *)InstanceInfo & 1) == 0 )
  {
    if ( !v5 )
      return;
    v8 = 0;
    while ( *((_BYTE *)InstanceInfo + v8 + 1) == v7[v8] )
    {
      if ( (unsigned __int64)*(unsigned __int8 *)InstanceInfo >> 1 == ++v8 )
        return;
    }
    goto LABEL_20;
  }
  if ( v5 && memcmp(*((const void **)InstanceInfo + 2), v7, v5) )
  {
LABEL_20:
    RBX::CoreScriptSyncService::onRenamed(this, instance, InstanceInfo, h);
    std::string::operator=((soap *)InstanceInfo, (int)h, v9, v10, v11, v12);
  }
}


// Address: 0x11e8ff0 | Name: _ZN3RBX21CoreScriptSyncService9onRenamedEPNS_8InstanceERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEESB_
void __fastcall RBX::CoreScriptSyncService::onRenamed(
        RBX::CoreScriptSyncService *this,
        RBX::Instance *instance,
        const std::string *oldName,
        const std::string *newName)
{
  boost::filesystem::path *v6; // rax
  boost::filesystem::path *v7; // rax
  const char *v8; // rcx
  const char *v9; // r8
  char v10; // [rsp+0h] [rbp-98h] BYREF
  char v11; // [rsp+1h] [rbp-97h] BYREF
  void *v12; // [rsp+10h] [rbp-88h]
  _BYTE v13[16]; // [rsp+18h] [rbp-80h] BYREF
  void *ptr; // [rsp+28h] [rbp-70h]
  char v15; // [rsp+30h] [rbp-68h] BYREF
  char v16; // [rsp+31h] [rbp-67h] BYREF
  void *v17; // [rsp+40h] [rbp-58h]
  _BYTE v18[16]; // [rsp+48h] [rbp-50h] BYREF
  void *v19; // [rsp+58h] [rbp-40h]
  _BYTE v20[16]; // [rsp+60h] [rbp-38h] BYREF
  void *v21; // [rsp+70h] [rbp-28h]

  if ( !this->isLoadingFromFile )
  {
    RBX::CoreScriptSyncService::getPathRelativeToModule((RBX::CoreScriptSyncService *)v18, instance->parent);
    std::string::basic_string(&v10, oldName);
    std::string::basic_string(v13, v18);
    v6 = boost::filesystem::path::operator/=((boost::filesystem::path *)v13, (const boost::filesystem::path *)&v10);
    std::string::basic_string(&v15, v6);
    if ( (v13[0] & 1) != 0 )
      operator delete(ptr);
    if ( (v10 & 1) != 0 )
      operator delete(v12);
    std::string::basic_string(v20, newName);
    std::string::basic_string(v13, v18);
    v7 = boost::filesystem::path::operator/=((boost::filesystem::path *)v13, (const boost::filesystem::path *)v20);
    std::string::basic_string(&v10, v7);
    if ( (v13[0] & 1) != 0 )
      operator delete(ptr);
    if ( (v20[0] & 1) != 0 )
      operator delete(v21);
    if ( !byte_2A10A20 )
    {
LABEL_17:
      RBX::CoreScriptSyncService::doRename(
        this,
        (const boost::filesystem::path *)&v15,
        (const boost::filesystem::path *)&v10,
        instance);
      if ( (v10 & 1) != 0 )
      {
        operator delete(v12);
        if ( (v15 & 1) == 0 )
        {
LABEL_19:
          if ( (v18[0] & 1) == 0 )
            return;
          goto LABEL_20;
        }
      }
      else if ( (v15 & 1) == 0 )
      {
        goto LABEL_19;
      }
      operator delete(v17);
      if ( (v18[0] & 1) == 0 )
        return;
LABEL_20:
      operator delete(v19);
      return;
    }
    if ( (v15 & 1) != 0 )
    {
      v8 = (const char *)v17;
      if ( (v10 & 1) == 0 )
      {
LABEL_13:
        v9 = &v11;
LABEL_16:
        FLog::FastLogFormatted(byte_2A10A20, "%s:  %s === > %s", "onRenamed", v8, v9);
        goto LABEL_17;
      }
    }
    else
    {
      v8 = &v16;
      if ( (v10 & 1) == 0 )
        goto LABEL_13;
    }
    v9 = (const char *)v12;
    goto LABEL_16;
  }
}


// Address: 0x11e9230 | Name: _ZN3RBX21CoreScriptSyncService8doRenameERKN5boost10filesystem4pathES5_PNS_8InstanceE
void __fastcall RBX::CoreScriptSyncService::doRename(
        RBX::CoreScriptSyncService *this,
        const boost::filesystem::path *modulePathFrom,
        const boost::filesystem::path *modulePathTo,
        RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const char *v8; // r14
  const char *v9; // rcx
  const char *v10; // rbx
  const char *v11; // r8
  const char *v12; // rdx
  const char *v13; // rcx
  char v14; // [rsp+0h] [rbp-58h] BYREF
  _BYTE v15[15]; // [rsp+1h] [rbp-57h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  char v17; // [rsp+18h] [rbp-40h] BYREF
  _BYTE v18[15]; // [rsp+19h] [rbp-3Fh] BYREF
  void *v19; // [rsp+28h] [rbp-30h]

  if ( instance
    && (descriptor = instance->descriptor,
        DescriptorPtr = Class_getDescriptorPtr(0),
        *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)) )
  {
    RBX::CoreScriptSyncService::getFilePathForModulePath(
      (RBX::CoreScriptSyncService *)&v17,
      (const boost::filesystem::path *)this,
      (unsigned __int8 *)modulePathFrom);
    RBX::CoreScriptSyncService::getFilePathForModulePath(
      (RBX::CoreScriptSyncService *)&v14,
      (const boost::filesystem::path *)this,
      (unsigned __int8 *)modulePathTo);
    if ( byte_2A10A20 )
    {
      v8 = v18;
      v9 = v18;
      if ( (v17 & 1) != 0 )
        v9 = (const char *)v19;
      v10 = v15;
      v11 = v15;
      if ( (v14 & 1) != 0 )
        v11 = (const char *)ptr;
      FLog::FastLogFormatted(byte_2A10A20, "%s:  rename %s == = > %s", "doRename", v9, v11);
    }
    else
    {
      v8 = v18;
      v10 = v15;
    }
    v12 = v18;
    if ( (v17 & 1) != 0 )
      v12 = (const char *)v19;
    v13 = v15;
    if ( (v14 & 1) != 0 )
      v13 = (const char *)ptr;
    RBX::StandardOut::printf(MESSAGE_INFO, "rename %s ===> %s", v12, v13);
    if ( byte_2A10A20 )
    {
      if ( (v17 & 1) != 0 )
        v8 = (const char *)v19;
      if ( (v14 & 1) != 0 )
        v10 = (const char *)ptr;
      FLog::FastLogFormatted(byte_2A10A20, "%s: path: %s, to: %s", "rename", v8, v10);
    }
    boost::filesystem::detail::rename((const boost::filesystem::path *)&v17, (const boost::filesystem::path *)&v14, &ec);
    if ( (v14 & 1) != 0 )
      operator delete(ptr);
    if ( (v17 & 1) != 0 )
      operator delete(v19);
  }
  else
  {
    RBX::CoreScriptSyncService::doRemove(this, modulePathFrom, instance);
    RBX::CoreScriptSyncService::doAdd(this, modulePathTo, instance);
  }
}


// Address: 0x11e9410 | Name: _ZN3RBX21CoreScriptSyncService10isReadOnlyERKN5boost10filesystem4pathE
bool __fastcall RBX::CoreScriptSyncService::isReadOnly(const boost::filesystem::path *p)
{
  unsigned __int64 v1; // rax
  unsigned __int64 v2; // rbx

  v1 = (unsigned __int64)boost::filesystem::detail::status(p, 0);
  v2 = HIDWORD(v1);
  RBX::printPerms(SHIDWORD(v1));
  return (unsigned __int8)~(_BYTE)v2 >> 7;
}


// Address: 0x11e9430 | Name: _ZN3RBX21CoreScriptSyncService13clearReadOnlyERKN5boost10filesystem4pathE
bool __fastcall RBX::CoreScriptSyncService::clearReadOnly(const boost::filesystem::path *p)
{
  const char *v1; // rbx

  boost::filesystem::detail::permissions(
    p,
    boost::filesystem::perms::add_perms|boost::filesystem::perms::others_write|boost::filesystem::perms::group_write|boost::filesystem::perms::owner_write,
    &ec);
  if ( byte_2A10A20 )
  {
    if ( (*(_BYTE *)p & 1) != 0 )
      v1 = (const char *)*((_QWORD *)p + 2);
    else
      v1 = (char *)p + 1;
    FLog::FastLogFormatted(byte_2A10A20, "%s: path: %s, errorCode = %d", "clearReadOnly", v1, ec.m_val);
  }
  return ec.m_val == 0;
}


// Address: 0x11e9490 | Name: _ZN3RBX21CoreScriptSyncService10removePathERKN5boost10filesystem4pathEb
bool __fastcall RBX::CoreScriptSyncService::removePath(const boost::filesystem::path *p, bool recursive)
{
  const char *v2; // rcx

  if ( byte_2A10A20 )
  {
    if ( (*(_BYTE *)p & 1) != 0 )
      v2 = (const char *)*((_QWORD *)p + 2);
    else
      v2 = (char *)p + 1;
    FLog::FastLogFormatted(byte_2A10A20, "%s: path: %s, recursive: %d", "removePath", v2, recursive);
  }
  if ( recursive )
    return boost::filesystem::detail::remove_all(p, &ec) != 0;
  else
    return boost::filesystem::detail::remove(p, &ec);
}


// Address: 0x11e9500 | Name: _ZN3RBX21CoreScriptSyncService21removePath_DeprecatedERKN5boost10filesystem4pathE
void __fastcall RBX::CoreScriptSyncService::removePath_Deprecated(
        RBX::CoreScriptSyncService *this,
        const boost::filesystem::path *p)
{
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rbx
  RBX::CoreScriptSyncService *p_pair1; // r12
  int v5; // eax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v6; // rax
  std::map<boost::weak_ptr<RBX::Instance>,boost::filesystem::path> *p_scriptToPathMap_Deprecated; // rdi
  std::__tree_node_base<void *> *h; // rcx
  RBX::CoreScriptSyncService *v9; // rsi

  left = this->pathToScriptMap_Deprecated.__tree_.__pair1_.__value_.__left_;
  if ( left )
  {
    p_pair1 = (RBX::CoreScriptSyncService *)&this->pathToScriptMap_Deprecated.__tree_.__pair1_;
    do
    {
      v5 = boost::filesystem::path::compare((const boost::filesystem::path *)&left[1], p);
      if ( v5 >= 0 )
        p_pair1 = (RBX::CoreScriptSyncService *)left;
      left = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*((_QWORD *)&left->__left_ + (v5 < 0));
    }
    while ( left );
    if ( p_pair1 != (RBX::CoreScriptSyncService *)&this->pathToScriptMap_Deprecated.__tree_.__pair1_
      && boost::filesystem::path::compare(p, (const boost::filesystem::path *)&p_pair1->xmlId) >= 0 )
    {
      v6 = this->scriptToPathMap_Deprecated.__tree_.__pair1_.__value_.__left_;
      if ( v6 )
      {
        p_scriptToPathMap_Deprecated = &this->scriptToPathMap_Deprecated;
        h = (std::__tree_node_base<void *> *)p_pair1->name.h.h;
        v9 = (RBX::CoreScriptSyncService *)&this->scriptToPathMap_Deprecated.__tree_.__pair1_;
        do
        {
          if ( v6[1].__right_ >= h )
            v9 = (RBX::CoreScriptSyncService *)v6;
          v6 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*((_QWORD *)&v6->__left_
                                                                               + (v6[1].__right_ < h));
        }
        while ( v6 );
        if ( v9 != (RBX::CoreScriptSyncService *)&this->scriptToPathMap_Deprecated.__tree_.__pair1_
          && (RBX::GuidItem<RBX::Instance>::Registry *)h >= v9->registry.px )
        {
          std::__tree<std::__value_type<boost::weak_ptr<RBX::Instance>,boost::filesystem::path>,std::__map_value_compare<boost::weak_ptr<RBX::Instance>,std::__value_type<boost::weak_ptr<RBX::Instance>,boost::filesystem::path>,std::less<boost::weak_ptr<RBX::Instance>>,true>,std::allocator<std::__value_type<boost::weak_ptr<RBX::Instance>,boost::filesystem::path>>>::erase(
            &p_scriptToPathMap_Deprecated->__tree_,
            (std::__tree<std::__value_type<boost::weak_ptr<RBX::Instance>,boost::filesystem::path>,std::__map_value_compare<boost::weak_ptr<RBX::Instance>,std::__value_type<boost::weak_ptr<RBX::Instance>,boost::filesystem::path>,std::less<boost::weak_ptr<RBX::Instance> >,true>,std::allocator<std::__value_type<boost::weak_ptr<RBX::Instance>,boost::filesystem::path> > >::const_iterator)v9);
        }
      }
      std::__tree<std::__value_type<boost::filesystem::path,boost::weak_ptr<RBX::Instance>>,std::__map_value_compare<boost::filesystem::path,std::__value_type<boost::filesystem::path,boost::weak_ptr<RBX::Instance>>,std::less<boost::filesystem::path>,true>,std::allocator<std::__value_type<boost::filesystem::path,boost::weak_ptr<RBX::Instance>>>>::erase(
        &this->pathToScriptMap_Deprecated.__tree_,
        (std::__tree<std::__value_type<boost::filesystem::path,boost::weak_ptr<RBX::Instance> >,std::__map_value_compare<boost::filesystem::path,std::__value_type<boost::filesystem::path,boost::weak_ptr<RBX::Instance> >,std::less<boost::filesystem::path>,true>,std::allocator<std::__value_type<boost::filesystem::path,boost::weak_ptr<RBX::Instance> > > >::const_iterator)p_pair1);
    }
  }
}


// Address: 0x11e95e0 | Name: _ZN3RBX21CoreScriptSyncService9writeFileERKN5boost10filesystem4pathERKNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEE
bool __fastcall RBX::CoreScriptSyncService::writeFile(const boost::filesystem::path *p, const std::string *content)
{
  const char *v2; // r12
  const char *v3; // rcx
  const char *v4; // rbp
  bool v5; // bp
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rdx
  char *v8; // r13
  FILE *v9; // rbx
  int v10; // r12d
  __int64 (__fastcall **v12)(); // [rsp+8h] [rbp-180h] BYREF
  _QWORD v13[15]; // [rsp+10h] [rbp-178h] BYREF
  FILE *stream; // [rsp+88h] [rbp-100h]
  int v15; // [rsp+A8h] [rbp-E0h]
  _QWORD v16[18]; // [rsp+B8h] [rbp-D0h] BYREF
  int v17; // [rsp+148h] [rbp-40h]
  unsigned __int64 v18; // [rsp+150h] [rbp-38h]

  v18 = __readfsqword(0x28u);
  v2 = (char *)p + 1;
  if ( byte_2A10A20 )
  {
    v3 = (char *)p + 1;
    if ( (*(_BYTE *)p & 1) != 0 )
      v3 = (const char *)*((_QWORD *)p + 2);
    FLog::FastLogFormatted(byte_2A10A20, "%s: paht: %s", "writeFile", v3);
  }
  v4 = (char *)p + 1;
  if ( (*(_BYTE *)p & 1) != 0 )
    v4 = (const char *)*((_QWORD *)p + 2);
  v16[0] = &off_2879480;
  std::ios_base::init((std::ios_base *)v16, v13);
  v16[17] = 0;
  v17 = -1;
  v12 = &off_28793E0;
  v16[0] = off_2879408;
  std::filebuf::basic_filebuf((std::filebuf *)v13);
  if ( !stream )
  {
    stream = fopen(v4, "wb");
    if ( stream )
    {
      v15 = 20;
      goto LABEL_14;
    }
  }
  std::ios_base::clear(
    (std::ios_base *)((char *)&v13[-1] + (_QWORD)*(v12 - 3)),
    *(_DWORD *)((char *)&v13[3] + (_QWORD)*(v12 - 3)) | 4);
  if ( stream )
  {
LABEL_14:
    v6 = *(unsigned __int8 *)content;
    if ( (v6 & 1) != 0 )
    {
      v7 = *((_QWORD *)content + 1);
      v8 = (char *)*((_QWORD *)content + 2);
    }
    else
    {
      v8 = (char *)content + 1;
      v7 = v6 >> 1;
    }
    std::ostream::write(&v12, v8, v7);
    v5 = 1;
    if ( (*((_BYTE *)&v13[3] + (_QWORD)*(v12 - 3)) & 1) != 0 )
    {
      if ( (*(_BYTE *)p & 1) != 0 )
        v2 = (const char *)*((_QWORD *)p + 2);
      v5 = 0;
      RBX::StandardOut::printf(MESSAGE_ERROR, "Write file failed: %s", v2);
    }
    v9 = stream;
    if ( !stream || (v10 = (*(__int64 (__fastcall **)(_QWORD *))(v13[0] + 48LL))(v13), fclose(v9)) || (stream = 0, v10) )
      std::ios_base::clear(
        (std::ios_base *)((char *)&v13[-1] + (_QWORD)*(v12 - 3)),
        *(_DWORD *)((char *)&v13[3] + (_QWORD)*(v12 - 3)) | 4);
    goto LABEL_25;
  }
  if ( (*(_BYTE *)p & 1) != 0 )
    v2 = (const char *)*((_QWORD *)p + 2);
  v5 = 0;
  RBX::StandardOut::printf(MESSAGE_ERROR, "Can not open file for write: %s", v2);
LABEL_25:
  v12 = &off_28793E0;
  v16[0] = off_2879408;
  std::filebuf::~filebuf((std::filebuf *)v13);
  std::ostream::~ostream(&v12, off_2879428);
  std::ios::~ios(v16);
  return v5;
}


// Address: 0x11e98b0 | Name: _ZN3RBX21CoreScriptSyncService9fileSavedEPNS_8InstanceERKN5boost10filesystem4pathE
void __fastcall RBX::CoreScriptSyncService::fileSaved(
        RBX::CoreScriptSyncService *this,
        RBX::Instance *instance,
        const boost::filesystem::path *p)
{
  const char *v4; // rcx

  if ( byte_2A10A20 )
  {
    if ( (*(_BYTE *)p & 1) != 0 )
      v4 = (const char *)*((_QWORD *)p + 2);
    else
      v4 = (char *)p + 1;
    FLog::FastLogFormatted(byte_2A10A20, "%s: path: %s", "fileSaved", v4);
  }
  RBX::CoreScriptSyncService::updateTimeStamp(this, p);
}


// Address: 0x11e9900 | Name: _ZN3RBX21CoreScriptSyncService7makeDirERKN5boost10filesystem4pathE
bool __fastcall RBX::CoreScriptSyncService::makeDir(const boost::filesystem::path *p)
{
  const char *v1; // rcx

  if ( byte_2A10A20 )
  {
    if ( (*(_BYTE *)p & 1) != 0 )
      v1 = (const char *)*((_QWORD *)p + 2);
    else
      v1 = (char *)p + 1;
    FLog::FastLogFormatted(byte_2A10A20, "%s: path: %s", "makeDir", v1);
  }
  return boost::filesystem::detail::create_directory(p, &ec);
}


// Address: 0x11e9950 | Name: _ZN3RBX21CoreScriptSyncService15updateTimeStampERKN5boost10filesystem4pathE
void __fastcall RBX::CoreScriptSyncService::updateTimeStamp(
        RBX::CoreScriptSyncService *this,
        const boost::filesystem::path *p)
{
  std::__tree_node_base<void *> *v2; // r14
  const char *v3; // rbx
  std::tuple<> v4; // [rsp+0h] [rbp-38h] BYREF
  std::tuple<const boost::filesystem::path &> __args; // [rsp+8h] [rbp-30h] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  std::string::basic_string(&__args, p);
  v2 = (std::__tree_node_base<void *> *)boost::filesystem::detail::last_write_time(
                                          (const boost::filesystem::path *)&__args,
                                          &ec);
  if ( ((__int64)__args.__base_.__value_ & 1) != 0 )
    operator delete(ptr);
  __args.__base_.__value_ = p;
  std::__tree<std::__value_type<boost::filesystem::path,RBX::CoreScriptSyncService::FileInfo>,std::__map_value_compare<boost::filesystem::path,std::__value_type<boost::filesystem::path,RBX::CoreScriptSyncService::FileInfo>,std::less<boost::filesystem::path>,true>,std::allocator<std::__value_type<boost::filesystem::path,RBX::CoreScriptSyncService::FileInfo>>>::__emplace_unique_key_args<boost::filesystem::path,std::piecewise_construct_t const&,std::tuple<boost::filesystem::path const&>,std::tuple<>>(
    &this->fileInfoMap.__tree_,
    p,
    &stru_4B9C5E,
    &__args,
    &v4).first.__ptr_[7].__left_ = v2;
  if ( byte_2A10A20 )
  {
    if ( (*(_BYTE *)p & 1) != 0 )
      v3 = (const char *)*((_QWORD *)p + 2);
    else
      v3 = (char *)p + 1;
    FLog::FastLogFormatted(
      byte_2A10A20,
      "%s: path: %s, time:%lld, fileInfoMap.size() = %d ",
      "updateTimeStamp",
      v3,
      v2,
      LODWORD(this->fileInfoMap.__tree_.__pair3_.__value_));
  }
}


// Address: 0x11e9a20 | Name: _ZN3RBX21CoreScriptSyncService6renameERKN5boost10filesystem4pathES5_
void __fastcall RBX::CoreScriptSyncService::rename(const boost::filesystem::path *p, const boost::filesystem::path *to)
{
  const char *v2; // rcx
  const char *v3; // r8

  if ( byte_2A10A20 )
  {
    if ( (*(_BYTE *)p & 1) != 0 )
    {
      v2 = (const char *)*((_QWORD *)p + 2);
      if ( (*(_BYTE *)to & 1) == 0 )
      {
LABEL_4:
        v3 = (char *)to + 1;
LABEL_7:
        FLog::FastLogFormatted(byte_2A10A20, "%s: path: %s, to: %s", "rename", v2, v3);
        goto LABEL_8;
      }
    }
    else
    {
      v2 = (char *)p + 1;
      if ( (*(_BYTE *)to & 1) == 0 )
        goto LABEL_4;
    }
    v3 = (const char *)*((_QWORD *)to + 2);
    goto LABEL_7;
  }
LABEL_8:
  boost::filesystem::detail::rename(p, to, &ec);
}


// Address: 0x11e9a90 | Name: _ZN3RBX21CoreScriptSyncService16syncChangedFilesERKNSt3__13setINS_14ScriptFilePathENS1_4lessIS3_EENS1_9allocatorIS3_EEEE
void __fastcall RBX::CoreScriptSyncService::syncChangedFiles(
        RBX::CoreScriptSyncService *this,
        const std::set<RBX::ScriptFilePath> *changedFiles)
{
  std::__tree<RBX::ScriptFilePath>::__iter_pointer begin_node; // rbx
  _QWORD *p_left; // rcx
  const std::set<RBX::ScriptFilePath> *left; // rax
  __int64 v5; // rbx
  bool v6; // zf

  if ( byte_2A10A20 )
    FLog::FastLogFormatted(
      byte_2A10A20,
      "%s: changedFiles.size() = %d",
      "syncChangedFiles",
      LODWORD(changedFiles->__tree_.__pair3_.__value_));
  this->isLoadingFromFile = 1;
  begin_node = changedFiles->__tree_.__begin_node_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)changedFiles->__tree_.__begin_node_ != &changedFiles->__tree_.__pair1_ )
  {
    do
    {
      RBX::CoreScriptSyncService::syncChangedFile(this, (const RBX::ScriptFilePath *)&begin_node[4]);
      p_left = &begin_node[1].__left_->__left_;
      if ( p_left )
      {
        do
        {
          left = (const std::set<RBX::ScriptFilePath> *)p_left;
          p_left = (_QWORD *)*p_left;
        }
        while ( p_left );
      }
      else
      {
        left = (const std::set<RBX::ScriptFilePath> *)begin_node[2].__left_;
        if ( left->__tree_.__begin_node_ != begin_node )
        {
          v5 = (__int64)&begin_node[2];
          do
          {
            left = *(const std::set<RBX::ScriptFilePath> **)(*(_QWORD *)v5 + 16LL);
            v6 = left->__tree_.__begin_node_ == *(std::__tree<RBX::ScriptFilePath>::__iter_pointer *)v5;
            v5 = *(_QWORD *)v5 + 16LL;
          }
          while ( !v6 );
        }
      }
      begin_node = (std::__tree<RBX::ScriptFilePath>::__iter_pointer)left;
    }
    while ( left != (const std::set<RBX::ScriptFilePath> *)&changedFiles->__tree_.__pair1_ );
  }
  this->isLoadingFromFile = 0;
}


// Address: 0x11e9b50 | Name: _ZN3RBX21CoreScriptSyncService15syncChangedFileERKNS_14ScriptFilePathE
void __fastcall RBX::CoreScriptSyncService::syncChangedFile(
        RBX::CoreScriptSyncService *this,
        const RBX::ScriptFilePath *changedFile)
{
  const char *v3; // rcx
  boost::filesystem::file_type m_value; // ebx
  const char *v5; // r8
  FLog::Channel v6; // al
  bool isLuaExtension; // bl
  const char *v8; // rsi
  bool v9; // zf
  size_t v10; // rbx
  RBX::Instance *InstanceFromModulePath; // r15
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // rcx
  const char *v13; // rcx
  boost::filesystem::file_type v14; // r12d
  boost::filesystem::file_type v15; // r15d
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rbp
  time_t v17; // rbx
  bool v18; // bl
  const RBX::Reflection::ClassDescriptor *v19; // rbx
  RBX::Reflection::ClassDescriptor *v20; // rax
  const char *v21; // rdx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const char *v24; // rcx
  char *v25; // rbx
  int v26; // edx
  void *v27; // rcx
  size_t v28; // r8
  const void *v29; // r9
  int v30; // edx
  void *v31; // rcx
  size_t v32; // r8
  const void *v33; // r9
  _QWORD *v34; // rbx
  __int64 v35; // r12
  _QWORD *v36; // rbp
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *v37; // rax
  size_t v38; // rdx
  const char *v39; // r12
  __int64 v40; // rdx
  FLog::Channel v41; // cl
  int v42; // eax
  const char *v43; // r8
  _BYTE dest[24]; // [rsp+0h] [rbp-1C8h] BYREF
  char v45; // [rsp+18h] [rbp-1B0h]
  void *v46; // [rsp+28h] [rbp-1A0h]
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v47; // [rsp+30h] [rbp-198h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v48; // [rsp+38h] [rbp-190h] BYREF
  char v49; // [rsp+40h] [rbp-188h] BYREF
  void *v50; // [rsp+50h] [rbp-178h]
  char v51; // [rsp+58h] [rbp-170h] BYREF
  void *v52; // [rsp+68h] [rbp-160h]
  _BYTE v53[336]; // [rsp+78h] [rbp-150h] BYREF

  *(_QWORD *)&v53[280] = __readfsqword(0x28u);
  if ( byte_2A10A20 )
  {
    if ( (*(_BYTE *)changedFile & 1) != 0 )
      v3 = (const char *)*((_QWORD *)changedFile + 2);
    else
      v3 = (char *)changedFile + 1;
    FLog::FastLogFormatted(byte_2A10A20, "%s: %s", "syncChangedFile", v3);
  }
  m_value = boost::filesystem::detail::status(changedFile, &ec).m_value;
  RBX::CoreScriptSyncService::getModulePathForFilePath(
    (RBX::CoreScriptSyncService *)v53,
    (const boost::filesystem::path *)this,
    (unsigned __int8 *)changedFile);
  if ( !byte_2A10A20 )
  {
    v6 = 0;
    if ( (unsigned int)m_value >= boost::filesystem::file_type::regular_file )
      goto LABEL_24;
LABEL_10:
    if ( v6 )
      FLog::FastLogFormatted(v6, "%s: Remove file", "syncChangedFile");
    boost::filesystem::path::extension((boost::filesystem::path *)dest);
    isLuaExtension = RBX::CoreScriptSyncService::isLuaExtension((const boost::filesystem::path *)dest);
    if ( (dest[0] & 1) != 0 )
      operator delete(*(void **)&dest[16]);
    v8 = "Folder";
    v9 = !isLuaExtension;
    if ( isLuaExtension )
      v8 = "ModuleScript";
    *(_OWORD *)dest = 0;
    v10 = 6;
    if ( !v9 )
      v10 = 12;
    *(_QWORD *)&dest[16] = 0;
    dest[0] = 2 * v10;
    memcpy(&dest[1], v8, v10);
    dest[v10 + 1] = 0;
    InstanceFromModulePath = RBX::CoreScriptSyncService::getInstanceFromModulePath(
                               this,
                               (const boost::filesystem::path *)v53,
                               (const std::string *)dest);
    if ( InstanceFromModulePath )
    {
      if ( byte_2A10A20 )
      {
        h = InstanceFromModulePath->name.h.h;
        if ( (*(_BYTE *)h & 1) != 0 )
          v13 = (const char *)*((_QWORD *)h + 2);
        else
          v13 = (char *)h + 1;
        FLog::FastLogFormatted(byte_2A10A20, "%s: Destroy instance %s", "syncChangedFile", v13);
      }
      (*((void (__fastcall **)(RBX::Instance *))InstanceFromModulePath->_vptr$EventSource + 11))(InstanceFromModulePath);
    }
    std::__tree<std::__value_type<boost::filesystem::path,RBX::CoreScriptSyncService::FileInfo>,std::__map_value_compare<boost::filesystem::path,std::__value_type<boost::filesystem::path,RBX::CoreScriptSyncService::FileInfo>,std::less<boost::filesystem::path>,true>,std::allocator<std::__value_type<boost::filesystem::path,RBX::CoreScriptSyncService::FileInfo>>>::__erase_unique<boost::filesystem::path>(
      &this->fileInfoMap.__tree_,
      changedFile);
    if ( byte_2A10A20 )
    {
      if ( (*(_BYTE *)changedFile & 1) != 0 )
        v24 = (const char *)*((_QWORD *)changedFile + 2);
      else
        v24 = (char *)changedFile + 1;
      FLog::FastLogFormatted(
        byte_2A10A20,
        "%s: path: %s , fileInfoMap.size() = %d ",
        "removeFileInfo",
        v24,
        LODWORD(this->fileInfoMap.__tree_.__pair3_.__value_));
    }
    RBX::CoreScriptSyncService::removePath_Deprecated(this, changedFile);
    goto LABEL_141;
  }
  if ( (v53[0] & 1) != 0 )
    v5 = *(const char **)&v53[16];
  else
    v5 = &v53[1];
  FLog::FastLogFormatted(byte_2A10A20, "%s: instance: %p, modulePath : %s", "syncChangedFile", 0, v5);
  v6 = byte_2A10A20;
  if ( (unsigned int)m_value < boost::filesystem::file_type::regular_file )
    goto LABEL_10;
LABEL_24:
  if ( v6 )
    FLog::FastLogFormatted(v6, "%s: Add / Modify", "syncChangedFile");
  v14 = boost::filesystem::detail::status(changedFile, &ec).m_value;
  v15 = boost::filesystem::detail::status(changedFile, &ec).m_value;
  *(_QWORD *)dest = changedFile;
  left = std::__tree<std::__value_type<boost::filesystem::path,RBX::CoreScriptSyncService::FileInfo>,std::__map_value_compare<boost::filesystem::path,std::__value_type<boost::filesystem::path,RBX::CoreScriptSyncService::FileInfo>,std::less<boost::filesystem::path>,true>,std::allocator<std::__value_type<boost::filesystem::path,RBX::CoreScriptSyncService::FileInfo>>>::__emplace_unique_key_args<boost::filesystem::path,std::piecewise_construct_t const&,std::tuple<boost::filesystem::path const&>,std::tuple<>>(
           &this->fileInfoMap.__tree_,
           changedFile,
           &stru_4B9C5E,
           (std::tuple<const boost::filesystem::path &> *)dest,
           (std::tuple<> *)&v53[208]).first.__ptr_[7].__left_;
  v17 = boost::filesystem::detail::last_write_time(changedFile, &ec);
  if ( v17 <= (__int64)left )
  {
    if ( byte_2A10A20 )
      FLog::FastLogFormatted(
        byte_2A10A20,
        "%s: file timestamp not updated, return, fileInfo.lastFileModifiedTime: %lld, now time: %lld",
        "syncChangedFile",
        left,
        v17);
    goto LABEL_148;
  }
  if ( v14 != boost::filesystem::file_type::regular_file )
  {
    if ( v15 != boost::filesystem::file_type::directory_file )
    {
      InstanceFromModulePath = 0;
      if ( byte_2A10A20 )
        FLog::FastLogFormatted(
          byte_2A10A20,
          "%s: it is neither a file nor a folder, can not recognize",
          "syncChangedFile");
      goto LABEL_140;
    }
    *(_OWORD *)&dest[8] = 0;
    dest[0] = 12;
    strcpy(&dest[1], "Folder");
    InstanceFromModulePath = RBX::CoreScriptSyncService::getInstanceFromModulePath(
                               this,
                               (const boost::filesystem::path *)v53,
                               (const std::string *)dest);
    if ( byte_2A10A20 )
      FLog::FastLogFormatted(byte_2A10A20, "%s: is directory, instance: %p", "syncChangedFile", InstanceFromModulePath);
    if ( !InstanceFromModulePath || !InstanceFromModulePath->parent )
    {
      if ( byte_2A10A20 )
        FLog::FastLogFormatted(byte_2A10A20, "%s: dir does not exist, making one", "syncChangedFile");
      RBX::CoreScriptSyncService::makeFolderUnderModuleForPath(this, (const boost::filesystem::path *)v53);
      goto LABEL_140;
    }
    descriptor = InstanceFromModulePath->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      if ( byte_2A10A20 )
        FLog::FastLogFormatted(byte_2A10A20, "%s: Instance found is not a folder", "syncChangedFile");
      goto LABEL_140;
    }
    boost::filesystem::path::filename((boost::filesystem::path *)&v53[208]);
    RBX::utf8_encode(dest, &v53[208]);
    if ( (v53[208] & 1) != 0 )
      operator delete(*(void **)&v53[224]);
    v37 = InstanceFromModulePath->name.h.h;
    v38 = (unsigned __int64)*(unsigned __int8 *)v37 >> 1;
    if ( (*(_BYTE *)v37 & 1) != 0 )
      v38 = *((_QWORD *)v37 + 1);
    if ( (dest[0] & 1) != 0 )
    {
      if ( v38 != *(_QWORD *)&dest[8] )
        goto LABEL_125;
    }
    else if ( v38 != (unsigned __int64)dest[0] >> 1 )
    {
LABEL_125:
      v41 = byte_2A10A20;
      if ( !byte_2A10A20 )
      {
LABEL_137:
        (*((void (__fastcall **)(RBX::Instance *, _BYTE *))InstanceFromModulePath->_vptr$EventSource + 14))(
          InstanceFromModulePath,
          dest);
LABEL_138:
        if ( (dest[0] & 1) != 0 )
          operator delete(*(void **)&dest[16]);
        goto LABEL_140;
      }
      if ( (dest[0] & 1) != 0 )
        v39 = *(const char **)&dest[16];
      else
        v39 = &dest[1];
LABEL_136:
      FLog::FastLogFormatted(v41, "%s: folder name is different, rename to %s", "syncChangedFile", v39);
      goto LABEL_137;
    }
    if ( (dest[0] & 1) != 0 )
      v39 = *(const char **)&dest[16];
    else
      v39 = &dest[1];
    if ( (*(_BYTE *)v37 & 1) != 0 )
    {
      if ( v38 )
      {
        v42 = memcmp(*((const void **)v37 + 2), v39, v38);
        v41 = byte_2A10A20;
        if ( v42 )
        {
          if ( !byte_2A10A20 )
            goto LABEL_137;
          goto LABEL_136;
        }
LABEL_133:
        if ( v41 )
          FLog::FastLogFormatted(v41, "%s: folder name is the same, noop. %s", "syncChangedFile", v39);
        goto LABEL_138;
      }
    }
    else if ( v38 )
    {
      v40 = 0;
      while ( *((_BYTE *)v37 + v40 + 1) == v39[v40] )
      {
        if ( (unsigned __int64)*(unsigned __int8 *)v37 >> 1 == ++v40 )
          goto LABEL_132;
      }
      goto LABEL_125;
    }
LABEL_132:
    v41 = byte_2A10A20;
    goto LABEL_133;
  }
  if ( byte_2A10A20 )
    FLog::FastLogFormatted(byte_2A10A20, "%s: is regular file", "syncChangedFile");
  boost::filesystem::path::extension((boost::filesystem::path *)dest);
  v18 = RBX::CoreScriptSyncService::isLuaExtension((const boost::filesystem::path *)dest);
  if ( (dest[0] & 1) != 0 )
    operator delete(*(void **)&dest[16]);
  if ( v18 )
  {
    std::string::basic_string(&v53[120], changedFile);
    RBX::CoreScript::fetchSourceForPath(&v53[208], (const boost::filesystem::path *)&v53[120]);
    if ( (v53[120] & 1) != 0 )
      operator delete(*(void **)&v53[136]);
    if ( v53[208] )
    {
      RBX::ProtectedString::ProtectedString((RBX::ProtectedString *)&v53[144], (const RBX::ProtectedString *)&v53[216]);
      *(_WORD *)&dest[14] = 0;
      *(_QWORD *)&dest[16] = 0;
      dest[0] = 24;
      strcpy(&dest[1], "ModuleScript");
      InstanceFromModulePath = RBX::CoreScriptSyncService::getInstanceFromModulePath(
                                 this,
                                 (const boost::filesystem::path *)v53,
                                 (const std::string *)dest);
      if ( byte_2A10A20 )
        FLog::FastLogFormatted(
          byte_2A10A20,
          "%s: ModuleScript instance found: %p",
          "syncChangedFile",
          InstanceFromModulePath);
      if ( InstanceFromModulePath && InstanceFromModulePath->parent )
      {
        v19 = InstanceFromModulePath->descriptor;
        v20 = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)v19 + 363) - (unsigned int)*((unsigned __int16 *)v20 + 363) <= *((unsigned __int16 *)v20
                                                                                                  + 364) )
        {
          if ( byte_2A10A20 )
            FLog::FastLogFormatted(byte_2A10A20, "%s: set script source", "syncChangedFile");
          RBX::ModuleScript::setSource(
            (RBX::ModuleScript *)InstanceFromModulePath,
            (const RBX::ProtectedString *)&v53[144]);
        }
        else
        {
          if ( (*(_BYTE *)changedFile & 1) != 0 )
            v21 = (const char *)*((_QWORD *)changedFile + 2);
          else
            v21 = (char *)changedFile + 1;
          RBX::StandardOut::printf(MESSAGE_ERROR, "Error override script to folder: %s", v21);
        }
        goto LABEL_107;
      }
      if ( byte_2A10A20 )
        FLog::FastLogFormatted(byte_2A10A20, "%s: load new script", "syncChangedFile");
      RBX::FileSystem::erase_base_path(
        (RBX::FileSystem *)&v53[72],
        changedFile,
        (const RBX::ScriptFilePath *)((char *)changedFile + 24));
      memset(dest, 0, sizeof(dest));
      boost::filesystem::path::replace_extension(
        (boost::filesystem::path *)&v53[72],
        (const boost::filesystem::path *)dest);
      if ( (dest[0] & 1) != 0 )
        operator delete(*(void **)&dest[16]);
      v53[24] = 0;
      *(_OWORD *)&v53[32] = 0x10u;
      *(_DWORD *)&v53[48] = 1065353216;
      *(_OWORD *)&v53[56] = 0;
      RBX::ScriptFileInfo::ScriptFileInfo(
        (RBX::ScriptFileInfo *)dest,
        (const RBX::ProtectedString *)&v53[144],
        changedFile);
      RBX::utf8_encode(&v53[96], &v53[72]);
      v25 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::ScriptFileInfo>>,std::string,RBX::ScriptFileInfo,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::ScriptFileInfo> >,std::string,RBX::ScriptFileInfo,boost::hash<std::string>,std::equal_to<std::string > > > *)&v53[24],
                      &v53[96]);
      RBX::ProtectedString::operator=((RBX::ProtectedString *)(v25 + 24), (RBX::ProtectedString *)dest);
      std::string::operator=((soap *)(v25 + 88), (int)&v49, v26, v27, v28, v29);
      std::string::operator=((soap *)(v25 + 112), (int)&v51, v30, v31, v32, v33);
      if ( (v53[96] & 1) != 0 )
      {
        operator delete(*(void **)&v53[112]);
        if ( (v51 & 1) == 0 )
        {
LABEL_75:
          if ( (v49 & 1) == 0 )
          {
LABEL_77:
            boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v48);
            boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v47);
            if ( (v45 & 1) != 0 )
              operator delete(v46);
            if ( (dest[0] & 1) != 0 )
              operator delete(*(void **)&dest[16]);
            RBX::CorescriptConfigurer::loadCoreModules(
              (boost::unordered::unordered_map<std::string,RBX::ScriptFileInfo,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::ScriptFileInfo> > > *)&v53[24],
              this->dataModel);
            v34 = *(_QWORD **)&v53[64];
            if ( *(_QWORD *)&v53[64] )
            {
              if ( *(_QWORD *)&v53[40] )
              {
                v35 = *(_QWORD *)&v53[32];
                v36 = *(_QWORD **)(*(_QWORD *)&v53[64] + 8LL * *(_QWORD *)&v53[32]);
                do
                {
                  v34[v35] = *v36;
                  std::pair<std::string const,RBX::ScriptFileInfo>::~pair((std::pair<const std::string,RBX::ScriptFileInfo> *)(v36 + 2));
                  operator delete(v36);
                  --*(_QWORD *)&v53[40];
                  v36 = (_QWORD *)v34[v35];
                }
                while ( v36 );
                v34 = *(_QWORD **)&v53[64];
              }
              operator delete(v34);
              *(_OWORD *)&v53[56] = 0;
            }
            if ( (v53[72] & 1) != 0 )
              operator delete(*(void **)&v53[88]);
LABEL_107:
            boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle((boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)&v53[200]);
            boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle((boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)&v53[192]);
            if ( (v53[168] & 1) != 0 )
            {
              operator delete(*(void **)&v53[184]);
              if ( (v53[144] & 1) == 0 )
              {
LABEL_109:
                if ( !v53[208] )
                  goto LABEL_140;
                goto LABEL_113;
              }
            }
            else if ( (v53[144] & 1) == 0 )
            {
              goto LABEL_109;
            }
            operator delete(*(void **)&v53[160]);
            if ( !v53[208] )
            {
LABEL_140:
              RBX::CoreScriptSyncService::updateTimeStamp(this, changedFile);
LABEL_141:
              if ( byte_2A10A20 )
              {
                if ( (v53[0] & 1) != 0 )
                  v43 = *(const char **)&v53[16];
                else
                  v43 = &v53[1];
                FLog::FastLogFormatted(
                  byte_2A10A20,
                  "%s: &instance = %p, path: %s",
                  "instanceUpdated",
                  InstanceFromModulePath,
                  v43);
              }
              if ( InstanceFromModulePath )
                RBX::CoreScriptSyncService::setModified(this, InstanceFromModulePath, 0);
              goto LABEL_148;
            }
LABEL_113:
            boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle((boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)&v53[272]);
            boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle((boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)&v53[264]);
            if ( (v53[240] & 1) != 0 )
              operator delete(*(void **)&v53[256]);
            if ( (v53[216] & 1) != 0 )
              operator delete(*(void **)&v53[232]);
            v53[208] = 0;
            goto LABEL_140;
          }
LABEL_76:
          operator delete(v50);
          goto LABEL_77;
        }
      }
      else if ( (v51 & 1) == 0 )
      {
        goto LABEL_75;
      }
      operator delete(v52);
      if ( (v49 & 1) == 0 )
        goto LABEL_77;
      goto LABEL_76;
    }
  }
  else if ( byte_2A10A20 )
  {
    FLog::FastLogFormatted(byte_2A10A20, "%s: is not a lua file, return", "syncChangedFile");
  }
LABEL_148:
  if ( (v53[0] & 1) != 0 )
    operator delete(*(void **)&v53[16]);
}


// Address: 0x11ea940 | Name: _ZN3RBX21CoreScriptSyncService28makeFolderUnderModuleForPathERKN5boost10filesystem4pathE
RBX::Instance *__fastcall RBX::CoreScriptSyncService::makeFolderUnderModuleForPath(
        RBX::CoreScriptSyncService *this,
        const boost::filesystem::path *p)
{
  unsigned __int64 v2; // rax
  RBX::Instance *InstanceFromModulePath; // rbx
  RBX::Instance *FolderUnderModuleForPath; // r14
  RBX::Instance *v5; // rbx
  volatile signed __int32 *v6; // r14
  __int128 v8; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  RBX::Instance *v10; // [rsp+18h] [rbp-40h]
  volatile signed __int32 *v11; // [rsp+20h] [rbp-38h]
  _BYTE v12[16]; // [rsp+28h] [rbp-30h] BYREF
  void *v13; // [rsp+38h] [rbp-20h]

  v2 = *(unsigned __int8 *)p;
  if ( (v2 & 1) != 0 )
  {
    if ( !*((_QWORD *)p + 1) )
      return 0;
  }
  else if ( !(v2 >> 1) )
  {
    return 0;
  }
  v8 = 0;
  ptr = 0;
  InstanceFromModulePath = RBX::CoreScriptSyncService::getInstanceFromModulePath(this, p, (const std::string *)&v8);
  if ( !InstanceFromModulePath )
  {
    boost::filesystem::path::parent_path((boost::filesystem::path *)&v8);
    FolderUnderModuleForPath = RBX::CoreScriptSyncService::makeFolderUnderModuleForPath(
                                 this,
                                 (const boost::filesystem::path *)&v8);
    if ( (v8 & 1) != 0 )
      operator delete(ptr);
    if ( !FolderUnderModuleForPath )
      return 0;
    RBX::Creatable<RBX::Instance>::create<RBX::Folder>();
    v5 = v10;
    boost::filesystem::path::filename((boost::filesystem::path *)v12);
    RBX::utf8_encode(&v8, v12);
    (*((void (__fastcall **)(RBX::Instance *, __int128 *))v5->_vptr$EventSource + 14))(v5, &v8);
    if ( (v8 & 1) != 0 )
      operator delete(ptr);
    if ( (v12[0] & 1) != 0 )
      operator delete(v13);
    RBX::Instance::setParentInternal(v10, FolderUnderModuleForPath, 0);
    InstanceFromModulePath = v10;
    v6 = v11;
    if ( v11 )
    {
      if ( !_InterlockedSub(v11 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
        if ( !_InterlockedSub(v6 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
      }
    }
  }
  return InstanceFromModulePath;
}


// Address: 0x11eab10 | Name: _ZN3RBX21CoreScriptSyncService14removeFileInfoERKN5boost10filesystem4pathE
void __fastcall RBX::CoreScriptSyncService::removeFileInfo(
        RBX::CoreScriptSyncService *this,
        const boost::filesystem::path *p)
{
  const char *v2; // rbx

  std::__tree<std::__value_type<boost::filesystem::path,RBX::CoreScriptSyncService::FileInfo>,std::__map_value_compare<boost::filesystem::path,std::__value_type<boost::filesystem::path,RBX::CoreScriptSyncService::FileInfo>,std::less<boost::filesystem::path>,true>,std::allocator<std::__value_type<boost::filesystem::path,RBX::CoreScriptSyncService::FileInfo>>>::__erase_unique<boost::filesystem::path>(
    &this->fileInfoMap.__tree_,
    p);
  if ( byte_2A10A20 )
  {
    if ( (*(_BYTE *)p & 1) != 0 )
      v2 = (const char *)*((_QWORD *)p + 2);
    else
      v2 = (char *)p + 1;
    FLog::FastLogFormatted(
      byte_2A10A20,
      "%s: path: %s , fileInfoMap.size() = %d ",
      "removeFileInfo",
      v2,
      LODWORD(this->fileInfoMap.__tree_.__pair3_.__value_));
  }
}


// Address: 0x11eab70 | Name: _ZN3RBX21CoreScriptSyncService15instanceUpdatedEPNS_8InstanceERKN5boost10filesystem4pathE
void __fastcall RBX::CoreScriptSyncService::instanceUpdated(
        RBX::CoreScriptSyncService *this,
        RBX::Instance *instance,
        const boost::filesystem::path *p)
{
  const char *v3; // rbx

  if ( byte_2A10A20 )
  {
    if ( (*(_BYTE *)p & 1) != 0 )
      v3 = (const char *)*((_QWORD *)p + 2);
    else
      v3 = (char *)p + 1;
    FLog::FastLogFormatted(byte_2A10A20, "%s: &instance = %p, path: %s", "instanceUpdated", instance, v3);
  }
  if ( instance )
    RBX::CoreScriptSyncService::setModified(this, instance, 0);
}


// Address: 0x11eabe0 | Name: _ZN3RBX21CoreScriptSyncService20flushModifiedScriptsEv
RBX::CoreScriptSyncService *__fastcall RBX::CoreScriptSyncService::flushModifiedScripts(
        RBX::CoreScriptSyncService *this,
        __int64 a2)
{
  RBX::Instance *v2; // r13
  std::__tree<boost::weak_ptr<RBX::Instance>> *v3; // r14
  std::__tree_iterator<boost::weak_ptr<RBX::Instance>,std::__tree_node<boost::weak_ptr<RBX::Instance>,void *> *,long>::__iter_pointer parent; // r12
  const std::string *Contents; // rbp
  volatile signed __int32 *left; // rbx
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  RBX::Instance *v9; // r14
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  volatile signed __int32 *v12; // rbp
  int v13; // r15d
  const char *v14; // rcx
  char v15; // r13
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rbp
  int v18; // edx
  void *v19; // rcx
  size_t v20; // r8
  const void *v21; // r9
  _QWORD *p_left; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *> *p_parent; // rax
  std::__tree_node_base<void *> *v24; // rax
  bool v25; // zf
  char v27; // [rsp+18h] [rbp-B0h] BYREF
  char v28; // [rsp+19h] [rbp-AFh] BYREF
  void *v29; // [rsp+28h] [rbp-A0h]
  std::__tree<boost::weak_ptr<RBX::Instance>> *v30; // [rsp+30h] [rbp-98h]
  std::__tree_end_node<std::__tree_node_base<void *> *> *v31; // [rsp+38h] [rbp-90h]
  _BYTE v32[16]; // [rsp+40h] [rbp-88h] BYREF
  void *v33; // [rsp+50h] [rbp-78h]
  _BYTE v34[16]; // [rsp+58h] [rbp-70h] BYREF
  void *v35; // [rsp+68h] [rbp-60h]
  char v36; // [rsp+70h] [rbp-58h]
  void *ptr; // [rsp+80h] [rbp-48h]
  RBX::SharedString v38; // [rsp+88h] [rbp-40h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v39; // [rsp+90h] [rbp-38h] BYREF

  v2 = (RBX::Instance *)a2;
  if ( byte_2A10A20 )
    FLog::FastLogFormatted(
      byte_2A10A20,
      "%s: modifiedScripts.size() = %d",
      "flushModifiedScripts",
      *(_DWORD *)(a2 + 224));
  *(boost::enable_shared_from_this<RBX::Reflection::DescribedBase> *)((char *)&this->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>
                                                                    + 4) = 0;
  *(_OWORD *)&this->_vptr$EventSource = 0;
  v3 = (std::__tree<boost::weak_ptr<RBX::Instance>> *)(a2 + 208);
  parent = *(std::__tree_iterator<boost::weak_ptr<RBX::Instance>,std::__tree_node<boost::weak_ptr<RBX::Instance>,void *> *,long>::__iter_pointer *)(a2 + 208);
  v31 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)(a2 + 216);
  Contents = (const std::string *)v34;
  v30 = (std::__tree<boost::weak_ptr<RBX::Instance>> *)(a2 + 208);
  while ( parent != v31 )
  {
    left = (volatile signed __int32 *)parent[5].__left_;
    if ( !left )
    {
LABEL_12:
      v12 = 0;
      left = 0;
LABEL_13:
      parent = std::__tree<boost::weak_ptr<RBX::Instance>>::erase(
                 v3,
                 (std::__tree<boost::weak_ptr<RBX::Instance>>::const_iterator)parent).__ptr_;
      v13 = 0;
      if ( !v12 )
        goto LABEL_17;
      goto LABEL_14;
    }
    v7 = *((_DWORD *)left + 2);
    do
    {
      if ( !v7 )
        goto LABEL_12;
      v8 = v7;
      v7 = _InterlockedCompareExchange(left + 2, v7 + 1, v7);
    }
    while ( v8 != v7 );
    v9 = (RBX::Instance *)parent[4].__left_;
    if ( !v9
      || (descriptor = v9->descriptor,
          DescriptorPtr = Class_getDescriptorPtr(0),
          *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)) )
    {
      v12 = 0;
      v3 = v30;
      goto LABEL_13;
    }
    _InterlockedAdd(left + 2, 1u);
    RBX::CoreScriptSyncService::getFilePathForModuleWithExtension((RBX::CoreScriptSyncService *)&v27, v2, v9);
    RBX::ModuleScript::getSource((RBX::ModuleScript *)v34, (__int64)v9);
    if ( unk_4C24D4 )
      Contents = RBX::SharedString::getContents(&v38);
    std::string::basic_string(v32, Contents);
    boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v39);
    boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v38.flyweight.h);
    if ( (v36 & 1) != 0 )
      operator delete(ptr);
    if ( (v34[0] & 1) != 0 )
      operator delete(v35);
    if ( RBX::CoreScriptSyncService::writeFile((const boost::filesystem::path *)&v27, (const std::string *)v32) )
    {
      if ( byte_2A10A20 )
      {
        v14 = &v28;
        if ( (v27 & 1) != 0 )
          v14 = (const char *)v29;
        FLog::FastLogFormatted(byte_2A10A20, "%s: path: %s", "fileSaved", v14);
      }
      RBX::CoreScriptSyncService::updateTimeStamp(
        (RBX::CoreScriptSyncService *)a2,
        (const boost::filesystem::path *)&v27);
      v15 = 1;
      v13 = 0;
      RBX::ModuleScript::setCoreScriptModified((RBX::ModuleScript *)v9, 0);
      if ( (v32[0] & 1) == 0 )
        goto LABEL_36;
    }
    else
    {
      v16 = (unsigned __int64)boost::filesystem::detail::status((const boost::filesystem::path *)&v27, 0);
      v17 = HIDWORD(v16);
      RBX::printPerms(SHIDWORD(v16));
      if ( (v17 & 0x80u) != 0LL )
        LODWORD(this->descriptor) = 1;
      else
        LODWORD(this->descriptor) = 2;
      std::string::operator=((soap *)this, (int)&v27, v18, v19, v20, v21);
      v13 = 4;
      v15 = 0;
      if ( (v32[0] & 1) == 0 )
        goto LABEL_36;
    }
    operator delete(v33);
LABEL_36:
    v3 = v30;
    if ( (v27 & 1) != 0 )
      operator delete(v29);
    if ( v13 )
    {
      v12 = left;
      v2 = (RBX::Instance *)a2;
      goto LABEL_14;
    }
    if ( v15 )
    {
      v12 = left;
      v2 = (RBX::Instance *)a2;
      goto LABEL_13;
    }
    p_left = &parent[1].__left_->__left_;
    v2 = (RBX::Instance *)a2;
    if ( p_left )
    {
      do
      {
        parent = (std::__tree_iterator<boost::weak_ptr<RBX::Instance>,std::__tree_node<boost::weak_ptr<RBX::Instance>,void *> *,long>::__iter_pointer)p_left;
        p_left = (_QWORD *)*p_left;
      }
      while ( p_left );
      v13 = 0;
      goto LABEL_53;
    }
    v13 = 0;
    if ( parent[2].__left_->__left_ != parent )
    {
      p_parent = parent + 2;
      do
      {
        v24 = p_parent->__left_;
        parent = v24->__parent_;
        v25 = parent->__left_ == v24;
        p_parent = (std::__tree_end_node<std::__tree_node_base<void *> *> *)&v24->__parent_;
      }
      while ( !v25 );
LABEL_53:
      v12 = left;
      goto LABEL_14;
    }
    v12 = left;
    parent = parent[2].__left_;
LABEL_14:
    if ( !_InterlockedSub(v12 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    }
LABEL_17:
    if ( left )
    {
      if ( !_InterlockedSub(left + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)left + 16LL))(left);
        if ( !_InterlockedSub(left + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)left + 24LL))(left);
      }
    }
    Contents = (const std::string *)v34;
    if ( v13 )
      return this;
  }
  return this;
}


// Address: 0x11eb0c0 | Name: _ZN3RBX21CoreScriptSyncService25retryFlushModifiedScriptsERKNS0_12RetryContextE
RBX::CoreScriptSyncService *__fastcall RBX::CoreScriptSyncService::retryFlushModifiedScripts(
        RBX::CoreScriptSyncService *this,
        const RBX::CoreScriptSyncService::RetryContext *a2,
        unsigned __int8 *a3)
{
  const char *v4; // r8
  unsigned __int64 v5; // rax
  int v6; // edx
  void *v7; // rcx
  size_t v8; // r8
  const void *v9; // r9
  const char *v10; // rcx
  __int128 v12; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]
  int v14; // [rsp+18h] [rbp-20h]

  if ( byte_2A10A20 )
  {
    if ( (*a3 & 1) != 0 )
      v4 = (const char *)*((_QWORD *)a3 + 2);
    else
      v4 = (const char *)(a3 + 1);
    FLog::FastLogFormatted(
      byte_2A10A20,
      "%s: retryType: %d, path : %s, ",
      "retryFlushModifiedScripts",
      *((_DWORD *)a3 + 6),
      v4);
  }
  v5 = *a3;
  if ( (v5 & 1) != 0 )
  {
    if ( *((_QWORD *)a3 + 1) )
      goto LABEL_8;
LABEL_19:
    RBX::CoreScriptSyncService::flushModifiedScripts(this, (__int64)a2);
    return this;
  }
  if ( !(v5 >> 1) )
    goto LABEL_19;
LABEL_8:
  if ( *((_DWORD *)a3 + 6) != 2 )
    goto LABEL_19;
  boost::filesystem::detail::permissions(
    (const boost::filesystem::path *)a3,
    boost::filesystem::perms::add_perms|boost::filesystem::perms::others_write|boost::filesystem::perms::group_write|boost::filesystem::perms::owner_write,
    &ec);
  if ( byte_2A10A20 )
  {
    if ( (*a3 & 1) != 0 )
      v10 = (const char *)*((_QWORD *)a3 + 2);
    else
      v10 = (const char *)(a3 + 1);
    FLog::FastLogFormatted(byte_2A10A20, "%s: path: %s, errorCode = %d", "clearReadOnly", v10, ec.m_val);
  }
  if ( !ec.m_val )
    goto LABEL_19;
  v12 = 0;
  ptr = 0;
  v14 = 1;
  std::string::operator=((soap *)&v12, (int)a3, v6, v7, v8, v9);
  std::string::basic_string(this, a3);
  LODWORD(this->descriptor) = *((_DWORD *)a3 + 6);
  if ( (v12 & 1) != 0 )
    operator delete(ptr);
  return this;
}


// Address: 0x11eb200 | Name: _ZN3RBX10printPermsEN5boost10filesystem5permsE
void __fastcall RBX::printPerms(boost::filesystem::perms p)
{
  const char *v1; // r12
  const char *v2; // rsi
  std::ostream *v3; // rax
  const char *v4; // r13
  const char *v5; // rsi
  std::ostream *v6; // rax
  const char *v7; // rbx
  const char *v8; // rsi
  std::ostream *v9; // rax
  const char *v10; // rsi
  std::ostream *v11; // rax
  const char *v12; // rsi
  std::ostream *v13; // rax
  const char *v14; // rsi
  std::ostream *v15; // rax
  std::ostream *v16; // rax
  std::ostream *v17; // rax
  std::ostream *v18; // rax
  FLog::Channel v19; // bl
  const char *v20; // rcx
  char __str; // [rsp+8h] [rbp-160h] BYREF
  char v22; // [rsp+9h] [rbp-15Fh] BYREF
  void *ptr; // [rsp+18h] [rbp-150h]
  __int128 v24; // [rsp+20h] [rbp-148h] BYREF
  int *v25; // [rsp+30h] [rbp-138h] BYREF
  _QWORD v26[8]; // [rsp+38h] [rbp-130h] BYREF
  __int128 v27; // [rsp+78h] [rbp-F0h]
  void *v28[2]; // [rsp+88h] [rbp-E0h]
  int v29; // [rsp+98h] [rbp-D0h]
  _QWORD v30[18]; // [rsp+A0h] [rbp-C8h] BYREF
  int v31; // [rsp+130h] [rbp-38h]

  if ( byte_2A10A20 )
  {
    v30[0] = &off_2875320;
    v24 = (unsigned __int64)&off_28752F8;
    std::ios_base::init((std::ios_base *)v30, v26);
    v30[17] = 0;
    v31 = -1;
    *(_QWORD *)&v24 = &off_28751B0;
    v30[0] = off_2875200;
    v25 = &off_28751D8;
    std::streambuf::basic_streambuf(v26);
    v26[0] = &off_28753A8;
    *(_OWORD *)v28 = 0;
    v27 = 0;
    v29 = 24;
    v1 = "r";
    v2 = "r";
    if ( (p & 0x100) == 0 )
      v2 = "-";
    v3 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v25, v2, 1u);
    v4 = "w";
    v5 = "w";
    if ( (p & 0x80u) == 0 )
      v5 = "-";
    v6 = std::__put_character_sequence<char,std::char_traits<char>>(v3, v5, 1u);
    v7 = "x";
    v8 = "x";
    if ( (p & 0x40) == 0 )
      v8 = "-";
    v9 = std::__put_character_sequence<char,std::char_traits<char>>(v6, v8, 1u);
    v10 = "r";
    if ( (p & 0x20) == 0 )
      v10 = "-";
    v11 = std::__put_character_sequence<char,std::char_traits<char>>(v9, v10, 1u);
    v12 = "w";
    if ( (p & 0x10) == 0 )
      v12 = "-";
    v13 = std::__put_character_sequence<char,std::char_traits<char>>(v11, v12, 1u);
    v14 = "x";
    if ( (p & 8) == 0 )
      v14 = "-";
    v15 = std::__put_character_sequence<char,std::char_traits<char>>(v13, v14, 1u);
    if ( (p & 4) == 0 )
      v1 = "-";
    v16 = std::__put_character_sequence<char,std::char_traits<char>>(v15, v1, 1u);
    if ( (p & 2) == 0 )
      v4 = "-";
    v17 = std::__put_character_sequence<char,std::char_traits<char>>(v16, v4, 1u);
    if ( (p & 1) == 0 )
      v7 = "-";
    v18 = std::__put_character_sequence<char,std::char_traits<char>>(v17, v7, 1u);
    __str = 10;
    std::__put_character_sequence<char,std::char_traits<char>>(v18, &__str, 1u);
    v19 = byte_2A10A20;
    if ( byte_2A10A20 )
    {
      std::stringbuf::str((__int64)&__str, (__int64)v26);
      v20 = (__str & 1) != 0 ? (const char *)ptr : &v22;
      FLog::FastLogFormatted(v19, "%s: permission: %s", "printPerms", v20);
      if ( (__str & 1) != 0 )
        operator delete(ptr);
    }
    *(_QWORD *)&v24 = &off_28751B0;
    v30[0] = off_2875200;
    v25 = &off_28751D8;
    v26[0] = &off_28753A8;
    if ( (v27 & 1) != 0 )
      operator delete(v28[0]);
    std::streambuf::~streambuf(v26);
    std::iostream::~iostream(&v24, off_2875218);
    std::ios::~ios(v30);
  }
}


// Address: 0x11eb560 | Name: _ZN3RBX21CoreScriptSyncService18getRobloxScreenGuiEPNS_8InstanceE
RBX::ScreenGui *__fastcall RBX::CoreScriptSyncService::getRobloxScreenGui(RBX::Instance *instance)
{
  RBX::Instance *v1; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::ScreenGui *v4; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rsi
  boost::shared_ptr<RBX::ScreenGui> RobloxScreenGui; // rax
  RBX::ScreenGui *v9; // [rsp+0h] [rbp-28h]
  volatile signed __int32 *v10; // [rsp+8h] [rbp-20h]

  if ( !instance )
    return 0;
  v1 = instance;
  for ( i = instance->parent; i; i = i->parent )
    v1 = i;
  descriptor = v1->descriptor;
  v4 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    px = RBX::ServiceProvider::refByClass<RBX::CoreGuiService>((const RBX::ServiceProvider *)v1)->px;
    if ( px )
    {
      RobloxScreenGui = RBX::CoreGuiService::getRobloxScreenGui((RBX::CoreGuiService *)px);
      v4 = v9;
      if ( v10 )
      {
        if ( !_InterlockedSub(v10 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Instance>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v10 + 16LL))(
            v10,
            px,
            RobloxScreenGui.pn.pi_);
          if ( !_InterlockedSub(v10 + 3, 1u) )
            (*(void (__fastcall **)())(*(_QWORD *)v10 + 24LL))();
        }
      }
      return v4;
    }
    return 0;
  }
  return v4;
}


// Address: 0x11eb620 | Name: _ZN3RBX21CoreScriptSyncService22isCoreScriptDescendantEPNS_8InstanceE
bool __fastcall RBX::CoreScriptSyncService::isCoreScriptDescendant(RBX::Instance *instance)
{
  RBX::Instance *v1; // rbx
  RBX::ScreenGui *RobloxScreenGui; // rax

  v1 = instance;
  RobloxScreenGui = RBX::CoreScriptSyncService::getRobloxScreenGui(instance);
  if ( !RobloxScreenGui )
    return 0;
  while ( 1 )
  {
    v1 = v1->parent;
    if ( v1 == (RBX::Instance *)RobloxScreenGui )
      break;
    if ( !v1 )
      return 0;
  }
  return 1;
}


// Address: 0x11eb650 | Name: _ZN3RBX21CoreScriptSyncService24isCoreScriptOrDescendantEPNS_8InstanceE
bool __fastcall RBX::CoreScriptSyncService::isCoreScriptOrDescendant(RBX::Instance *instance)
{
  RBX::Instance *v1; // rbx
  RBX::ScreenGui *RobloxScreenGui; // rax
  RBX::Instance *v3; // rcx
  bool result; // al

  v1 = instance;
  RobloxScreenGui = RBX::CoreScriptSyncService::getRobloxScreenGui(instance);
  if ( !RobloxScreenGui )
    return 0;
  v3 = (RBX::Instance *)RobloxScreenGui;
  result = 1;
  if ( v3 != instance )
  {
    while ( 1 )
    {
      v1 = v1->parent;
      if ( v1 == v3 )
        break;
      if ( !v1 )
        return 0;
    }
  }
  return result;
}


// Address: 0x11eb690 | Name: _ZN3RBX21CoreScriptSyncService24isCorePackagesDescendantEPNS_8InstanceE
bool __fastcall RBX::CoreScriptSyncService::isCorePackagesDescendant(RBX::Instance *instance)
{
  RBX::Instance *v1; // r15
  RBX::Instance *parent; // rax
  RBX::Instance *i; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  bool v5; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax

  if ( !instance )
    return 0;
  v1 = instance;
  parent = instance->parent;
  for ( i = instance; parent; parent = parent->parent )
    i = parent;
  descriptor = i->descriptor;
  v5 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    return v5;
  px = RBX::ServiceProvider::refByClass<RBX::CorePackages>((const RBX::ServiceProvider *)i)->px;
  if ( !px )
    return 0;
  while ( 1 )
  {
    v1 = v1->parent;
    if ( v1 == px )
      break;
    if ( !v1 )
      return 0;
  }
  return 1;
}


// Address: 0x11eb730 | Name: _ZN3RBX21CoreScriptSyncService32getPathRelativeToRobloxScreenGuiEPNS_8InstanceE
RBX::CoreScriptSyncService *__fastcall RBX::CoreScriptSyncService::getPathRelativeToRobloxScreenGui(
        RBX::CoreScriptSyncService *this,
        RBX::Instance *a2)
{
  RBX::ScreenGui *RobloxScreenGui; // rax
  RBX::Instance *v4; // rcx
  RBX::ScreenGui *v6; // rax
  RBX::Instance *parent; // rsi
  boost::filesystem::path *v8; // rax
  _BYTE v9[16]; // [rsp+0h] [rbp-58h] BYREF
  void *v10; // [rsp+10h] [rbp-48h]
  _BYTE v11[16]; // [rsp+18h] [rbp-40h] BYREF
  void *v12; // [rsp+28h] [rbp-30h]
  _BYTE v13[16]; // [rsp+30h] [rbp-28h] BYREF
  void *ptr; // [rsp+40h] [rbp-18h]

  RobloxScreenGui = RBX::CoreScriptSyncService::getRobloxScreenGui(a2);
  if ( !RobloxScreenGui )
  {
LABEL_5:
    *(_OWORD *)&this->_vptr$EventSource = 0;
    this->weak_this_.pn.pi_ = 0;
    return this;
  }
  v4 = a2;
  while ( 1 )
  {
    v4 = v4->parent;
    if ( v4 == (RBX::Instance *)RobloxScreenGui )
      break;
    if ( !v4 )
      goto LABEL_5;
  }
  v6 = RBX::CoreScriptSyncService::getRobloxScreenGui(a2);
  parent = a2->parent;
  if ( parent == (RBX::Instance *)v6 )
  {
    std::string::basic_string(this, a2->name.h.h);
    return this;
  }
  RBX::CoreScriptSyncService::getPathRelativeToRobloxScreenGui((RBX::CoreScriptSyncService *)v11, parent);
  std::string::basic_string(v9, a2->name.h.h);
  std::string::basic_string(v13, v11);
  v8 = boost::filesystem::path::operator/=((boost::filesystem::path *)v13, (const boost::filesystem::path *)v9);
  std::string::basic_string(this, v8);
  if ( (v13[0] & 1) != 0 )
  {
    operator delete(ptr);
    if ( (v9[0] & 1) == 0 )
    {
LABEL_10:
      if ( (v11[0] & 1) != 0 )
        goto LABEL_15;
      return this;
    }
  }
  else if ( (v9[0] & 1) == 0 )
  {
    goto LABEL_10;
  }
  operator delete(v10);
  if ( (v11[0] & 1) != 0 )
LABEL_15:
    operator delete(v12);
  return this;
}


// Address: 0x11eb890 | Name: _ZN3RBX21CoreScriptSyncServiceC2Ev
void __fastcall RBX::CoreScriptSyncService::CoreScriptSyncService(RBX::CoreScriptSyncService *this)
{
  RBX::Instance::Instance(this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_28A1F78;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_28A1C70;
  *(_OWORD *)&this->instanceInfoMap.__tree_.__pair1_.__value_.__left_ = 0;
  *(_OWORD *)&this->coreScriptAboutToLoad.head.px = 0;
  this->instanceInfoMap.__tree_.__begin_node_ = &this->instanceInfoMap.__tree_.__pair1_.__value_;
  *(_OWORD *)&this->fileInfoMap.__tree_.__pair1_.__value_.__left_ = 0;
  this->fileInfoMap.__tree_.__begin_node_ = &this->fileInfoMap.__tree_.__pair1_.__value_;
  *(_OWORD *)&this->modifiedScripts.__tree_.__pair1_.__value_.__left_ = 0;
  this->modifiedScripts.__tree_.__begin_node_ = &this->modifiedScripts.__tree_.__pair1_.__value_;
  *(_OWORD *)&this->fileToModuleFolder.__tree_.__pair1_.__value_.__left_ = 0;
  this->fileToModuleFolder.__tree_.__begin_node_ = &this->fileToModuleFolder.__tree_.__pair1_.__value_;
  *(_OWORD *)&this->moduleFolderToFile.__tree_.__pair1_.__value_.__left_ = 0;
  this->moduleFolderToFile.__tree_.__begin_node_ = &this->moduleFolderToFile.__tree_.__pair1_.__value_;
  this->isLoadingFromFile = 0;
  *(_OWORD *)&this->pathToScriptMap_Deprecated.__tree_.__pair1_.__value_.__left_ = 0;
  this->pathToScriptMap_Deprecated.__tree_.__begin_node_ = &this->pathToScriptMap_Deprecated.__tree_.__pair1_.__value_;
  *(_OWORD *)&this->scriptToPathMap_Deprecated.__tree_.__pair1_.__value_.__left_ = 0;
  this->scriptToPathMap_Deprecated.__tree_.__begin_node_ = &this->scriptToPathMap_Deprecated.__tree_.__pair1_.__value_;
  this->isStarted = 0;
}


// Address: 0x11eb990 | Name: _ZN3RBX21CoreScriptSyncServiceD2Ev
void __fastcall RBX::CoreScriptSyncService::~CoreScriptSyncService(RBX::CoreScriptSyncService *this)
{
  this->_vptr$EventSource = (int (**)(void))off_28A1C70;
  std::__tree<std::__value_type<boost::weak_ptr<RBX::Instance>,boost::filesystem::path>,std::__map_value_compare<boost::weak_ptr<RBX::Instance>,std::__value_type<boost::weak_ptr<RBX::Instance>,boost::filesystem::path>,std::less<boost::weak_ptr<RBX::Instance>>,true>,std::allocator<std::__value_type<boost::weak_ptr<RBX::Instance>,boost::filesystem::path>>>::destroy(
    &this->scriptToPathMap_Deprecated.__tree_,
    (std::__tree<std::__value_type<boost::weak_ptr<RBX::Instance>,boost::filesystem::path>,std::__map_value_compare<boost::weak_ptr<RBX::Instance>,std::__value_type<boost::weak_ptr<RBX::Instance>,boost::filesystem::path>,std::less<boost::weak_ptr<RBX::Instance> >,true>,std::allocator<std::__value_type<boost::weak_ptr<RBX::Instance>,boost::filesystem::path> > >::__node_pointer)this->scriptToPathMap_Deprecated.__tree_.__pair1_.__value_.__left_);
  std::__tree<std::__value_type<boost::filesystem::path,boost::weak_ptr<RBX::Instance>>,std::__map_value_compare<boost::filesystem::path,std::__value_type<boost::filesystem::path,boost::weak_ptr<RBX::Instance>>,std::less<boost::filesystem::path>,true>,std::allocator<std::__value_type<boost::filesystem::path,boost::weak_ptr<RBX::Instance>>>>::destroy(
    &this->pathToScriptMap_Deprecated.__tree_,
    (std::__tree<std::__value_type<boost::filesystem::path,boost::weak_ptr<RBX::Instance> >,std::__map_value_compare<boost::filesystem::path,std::__value_type<boost::filesystem::path,boost::weak_ptr<RBX::Instance> >,std::less<boost::filesystem::path>,true>,std::allocator<std::__value_type<boost::filesystem::path,boost::weak_ptr<RBX::Instance> > > >::__node_pointer)this->pathToScriptMap_Deprecated.__tree_.__pair1_.__value_.__left_);
  std::__tree<std::__value_type<boost::filesystem::path,boost::filesystem::path>,std::__map_value_compare<boost::filesystem::path,std::__value_type<boost::filesystem::path,boost::filesystem::path>,std::less<boost::filesystem::path>,true>,std::allocator<std::__value_type<boost::filesystem::path,boost::filesystem::path>>>::destroy(
    &this->moduleFolderToFile.__tree_,
    (std::__tree<std::__value_type<boost::filesystem::path,boost::filesystem::path>,std::__map_value_compare<boost::filesystem::path,std::__value_type<boost::filesystem::path,boost::filesystem::path>,std::less<boost::filesystem::path>,true>,std::allocator<std::__value_type<boost::filesystem::path,boost::filesystem::path> > >::__node_pointer)this->moduleFolderToFile.__tree_.__pair1_.__value_.__left_);
  std::__tree<std::__value_type<boost::filesystem::path,boost::filesystem::path>,std::__map_value_compare<boost::filesystem::path,std::__value_type<boost::filesystem::path,boost::filesystem::path>,std::less<boost::filesystem::path>,true>,std::allocator<std::__value_type<boost::filesystem::path,boost::filesystem::path>>>::destroy(
    &this->fileToModuleFolder.__tree_,
    (std::__tree<std::__value_type<boost::filesystem::path,boost::filesystem::path>,std::__map_value_compare<boost::filesystem::path,std::__value_type<boost::filesystem::path,boost::filesystem::path>,std::less<boost::filesystem::path>,true>,std::allocator<std::__value_type<boost::filesystem::path,boost::filesystem::path> > >::__node_pointer)this->fileToModuleFolder.__tree_.__pair1_.__value_.__left_);
  std::__tree<boost::weak_ptr<RBX::Instance>>::destroy(
    &this->modifiedScripts.__tree_,
    (std::__tree<boost::weak_ptr<RBX::Instance>>::__node_pointer)this->modifiedScripts.__tree_.__pair1_.__value_.__left_);
  std::__tree<std::__value_type<boost::filesystem::path,RBX::CoreScriptSyncService::FileInfo>,std::__map_value_compare<boost::filesystem::path,std::__value_type<boost::filesystem::path,RBX::CoreScriptSyncService::FileInfo>,std::less<boost::filesystem::path>,true>,std::allocator<std::__value_type<boost::filesystem::path,RBX::CoreScriptSyncService::FileInfo>>>::destroy(
    &this->fileInfoMap.__tree_,
    (std::__tree<std::__value_type<boost::filesystem::path,RBX::CoreScriptSyncService::FileInfo>,std::__map_value_compare<boost::filesystem::path,std::__value_type<boost::filesystem::path,RBX::CoreScriptSyncService::FileInfo>,std::less<boost::filesystem::path>,true>,std::allocator<std::__value_type<boost::filesystem::path,RBX::CoreScriptSyncService::FileInfo> > >::__node_pointer)this->fileInfoMap.__tree_.__pair1_.__value_.__left_);
  std::__tree<std::__value_type<boost::weak_ptr<RBX::Instance>,RBX::CoreScriptSyncService::InstanceInfo>,std::__map_value_compare<boost::weak_ptr<RBX::Instance>,std::__value_type<boost::weak_ptr<RBX::Instance>,RBX::CoreScriptSyncService::InstanceInfo>,std::less<boost::weak_ptr<RBX::Instance>>,true>,std::allocator<std::__value_type<boost::weak_ptr<RBX::Instance>,RBX::CoreScriptSyncService::InstanceInfo>>>::destroy(
    &this->instanceInfoMap.__tree_,
    (std::__tree<std::__value_type<boost::weak_ptr<RBX::Instance>,RBX::CoreScriptSyncService::InstanceInfo>,std::__map_value_compare<boost::weak_ptr<RBX::Instance>,std::__value_type<boost::weak_ptr<RBX::Instance>,RBX::CoreScriptSyncService::InstanceInfo>,std::less<boost::weak_ptr<RBX::Instance> >,true>,std::allocator<std::__value_type<boost::weak_ptr<RBX::Instance>,RBX::CoreScriptSyncService::InstanceInfo> > >::__node_pointer)this->instanceInfoMap.__tree_.__pair1_.__value_.__left_);
  rbx::signals::signal_base::~signal_base(&this->coreScriptLoaded);
  rbx::signals::signal_base::~signal_base(&this->coreScriptAboutToLoad);
  RBX::Instance::~Instance(this);
}


// Address: 0x11eba50 | Name: _ZN3RBX21CoreScriptSyncServiceD0Ev
void __fastcall RBX::CoreScriptSyncService::~CoreScriptSyncService(RBX::CoreScriptSyncService *this)
{
  RBX::CoreScriptSyncService::~CoreScriptSyncService(this);
  operator delete(this);
}


// Address: 0x11eba70 | Name: _Z22Class_getDescriptorPtrPN3RBX21CoreScriptSyncServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::CoreScriptSyncService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A10AB8;
  if ( !qword_2A10AB8 )
  {
    if ( !(_BYTE)byte_2A10E00 )
    {
      if ( __cxa_guard_acquire(&byte_2A10E00) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 1;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A10AC0,
          v2,
          "CoreScriptSyncService",
          1,
          attributes,
          RBX::Security::Permissions::NotAccessible,
          0);
        stru_2A10DF8._vptr$ICreator = (int (**)(void))&off_28A1E58;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A10AC8, &stru_2A10DF8);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::CoreScriptSyncService,true>::~ClassRegistrar,
          &unk_2A10AC0,
          &dso_handle);
        __cxa_guard_release(&byte_2A10E00);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A10AC0;
    qword_2A10AB8 = (RBX::Reflection::ClassDescriptor *)&unk_2A10AC0;
  }
  return result;
}


// Address: 0x11ebbd0 | Name: _Z16Class_getNamePtrPN3RBX21CoreScriptSyncServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::CoreScriptSyncService *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A10E08;
  if ( !qword_2A10E08 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A10E08 = (RBX::CoreScriptSyncService *)result;
  }
  return result;
}


// Address: 0x11ed5f0 | Name: _GLOBAL__sub_I_CoreScriptSyncService.cpp
void __cdecl GLOBAL__sub_I_CoreScriptSyncService_cpp()
{
  unsigned __int64 v0; // [rsp+10h] [rbp-18h]

  qword_2A10A08 = (__int64)boost::system::generic_category();
  qword_2A10A10 = (__int64)boost::system::generic_category();
  qword_2A10A18 = (__int64)boost::system::system_category();
  dword_2A10A24 = FLog::RegisterLogGroup("CoreScriptSync", &byte_2A10A20, FastVarType::FASTVARTYPE_STATIC);
  LOBYTE(v0) = 0;
  RBX::Reflection::BoundFuncDesc<RBX::CoreScriptSyncService,std::string ()(boost::shared_ptr<RBX::Instance> const&),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::CoreScriptSyncService,std::string (const boost::shared_ptr<RBX::Instance> &),1> *)&unk_2A10A28,
    (RBX::Reflection::BoundFuncDesc<RBX::CoreScriptSyncService,std::string (const boost::shared_ptr<RBX::Instance> &),1>::FunctionPtr)RBX::CoreScriptSyncService::getScriptFilePath_Deprecated,
    0,
    "GetScriptFilePath",
    (RBX::Security::Permissions)"script",
    (RBX::Reflection::Descriptor::Attributes)v0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::CoreScriptSyncService,std::string ()(boost::shared_ptr<RBX::Instance> const&),1>::~BoundFuncDesc,
    &unk_2A10A28,
    &dso_handle);
  ec.m_val = 0;
  ec.m_cat = boost::system::system_category();
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


