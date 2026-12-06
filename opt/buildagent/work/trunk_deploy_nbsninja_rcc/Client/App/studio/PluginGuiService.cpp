// Address: 0x1a29070 | Name: _ZN3RBX20PluginGuiServiceBaseC2Ev
void __fastcall RBX::PluginGuiServiceBase::PluginGuiServiceBase(RBX::PluginGuiServiceBase *this)
{
  unsigned int v2; // r12d
  unsigned int v3; // ebx
  void *v4; // r14
  rbx::signals::signal_base *v5; // rbp
  void *v6; // rdi
  rbx::signals::signal_base *v7; // rbp
  unsigned int v8; // r14d
  void *v9; // rbx
  rbx::signals::connection *v10; // rbx
  void *v11; // rdi
  volatile signed __int32 *v12; // rbx
  void *ptr; // [rsp+0h] [rbp-58h] BYREF
  rbx::signals::connection *p_con; // [rsp+8h] [rbp-50h]
  rbx::signals::connection *v15; // [rsp+10h] [rbp-48h]
  rbx::signals::signal_base *v16; // [rsp+18h] [rbp-40h]
  volatile signed __int32 *v17; // [rsp+20h] [rbp-38h]

  RBX::Instance::Instance(this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))off_292EEB0;
  p_con = &this->pluginsForDataModelDeletedConnection.con;
  v15 = &this->pluginForDataModelDeletedConnection.con;
  *(_OWORD *)&this->pluginsForDataModelDeletedConnection.con.weak_slot.p_ = 0;
  RBX::PluginManager::singleton();
  v2 = dword_2CE45C8;
  v3 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
  v4 = operator new(0x30u);
  v5 = v16 + 30;
  *(_QWORD *)v4 = 0x100000000LL;
  *((_QWORD *)v4 + 1) = rbx::signals::slot_with_functor<RBX::PluginGuiServiceBase::PluginGuiServiceBase(void)::$_0,RBX::DataModel *>::do_call;
  *((_QWORD *)v4 + 2) = rbx::signals::slot_with_functor<RBX::PluginGuiServiceBase::PluginGuiServiceBase(void)::$_0,RBX::DataModel *>::do_dtor;
  *((_QWORD *)v4 + 3) = 0;
  *((_QWORD *)v4 + 4) = v5;
  *((_QWORD *)v4 + 5) = this;
  rbx::signals::signal_base::insert(v5, (rbx::signals::slot_base *)v4);
  ptr = v4;
  _InterlockedAdd((volatile signed __int32 *)v4 + 1, 1u);
  RBX::Memory::setCurrentCategory(v3);
  if ( rbx::signals::connection::operator!=(p_con, (const rbx::signals::connection *)&ptr) )
  {
    rbx::signals::connection::disconnect(p_con);
    rbx::signals::connection::operator=(p_con, (const rbx::signals::connection *)&ptr);
  }
  v6 = ptr;
  if ( ptr && !_InterlockedSub((volatile signed __int32 *)ptr + 1, 1u) )
    operator delete(v6);
  v7 = v16;
  v8 = RBX::Memory::setCurrentCategory(v2);
  v9 = operator new(0x30u);
  v7 += 31;
  *(_QWORD *)v9 = 0x100000000LL;
  *((_QWORD *)v9 + 1) = rbx::signals::slot_with_functor<RBX::PluginGuiServiceBase::PluginGuiServiceBase(void)::$_1,RBX::DataModel *,std::string>::do_call;
  *((_QWORD *)v9 + 2) = rbx::signals::slot_with_functor<RBX::PluginGuiServiceBase::PluginGuiServiceBase(void)::$_1,RBX::DataModel *,std::string>::do_dtor;
  *((_QWORD *)v9 + 3) = 0;
  *((_QWORD *)v9 + 4) = v7;
  *((_QWORD *)v9 + 5) = this;
  rbx::signals::signal_base::insert(v7, (rbx::signals::slot_base *)v9);
  ptr = v9;
  _InterlockedAdd((volatile signed __int32 *)v9 + 1, 1u);
  RBX::Memory::setCurrentCategory(v8);
  v10 = v15;
  if ( rbx::signals::connection::operator!=(v15, (const rbx::signals::connection *)&ptr) )
  {
    rbx::signals::connection::disconnect(v10);
    rbx::signals::connection::operator=(v10, (const rbx::signals::connection *)&ptr);
  }
  v11 = ptr;
  if ( ptr && !_InterlockedSub((volatile signed __int32 *)ptr + 1, 1u) )
    operator delete(v11);
  v12 = v17;
  if ( v17 && !_InterlockedSub(v17 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
    if ( !_InterlockedSub(v12 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
  }
}


// Address: 0x1a29370 | Name: _ZN3RBX20PluginGuiServiceBase33onPluginForDataModelWillBeDeletedEPNS_9DataModelENSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void __fastcall RBX::PluginGuiServiceBase::onPluginForDataModelWillBeDeleted(
        RBX::Instance *a1,
        RBX::DataModel *a2,
        unsigned __int8 *a3)
{
  const RBX::PluginGui ***px; // r13
  volatile signed __int32 *pi; // rax
  const RBX::PluginGui **v6; // rbp
  const RBX::PluginGui *v7; // r14
  __int64 v8; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  size_t v10; // rdx
  unsigned __int64 v11; // rdi
  unsigned __int8 *v12; // rsi
  __int64 v13; // rdx
  bool v14; // r15
  volatile signed __int32 *v15; // [rsp+0h] [rbp-58h]
  _BYTE v16[8]; // [rsp+8h] [rbp-50h] BYREF
  size_t n; // [rsp+10h] [rbp-48h]
  void *ptr; // [rsp+18h] [rbp-40h]
  unsigned __int8 *v19; // [rsp+20h] [rbp-38h]

  if ( RBX::DataModel::get(a1) != a2 )
    return;
  px = (const RBX::PluginGui ***)a1->children.object.px;
  pi = (volatile signed __int32 *)a1->children.object.pn.pi_;
  if ( pi )
    _InterlockedAdd(pi + 2, 1u);
  v15 = pi;
  if ( px )
  {
    v6 = *px;
    if ( *px != px[1] )
    {
      v19 = a3 + 1;
      do
      {
        v7 = *v6;
        if ( !*v6 )
          goto LABEL_34;
        v8 = *((_QWORD *)v7 + 3);
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)
          || !RBX::PluginGui::getSourcePlugin(v7) )
        {
          goto LABEL_34;
        }
        RBX::PluginGui::getSourcePlugin(v7);
        RBX::Plugin::getPluginId((RBX::Plugin *)v16);
        v10 = (unsigned __int64)v16[0] >> 1;
        if ( (v16[0] & 1) != 0 )
          v10 = n;
        v11 = *a3;
        if ( (v11 & 1) != 0 )
        {
          v12 = (unsigned __int8 *)*((_QWORD *)a3 + 1);
          if ( (unsigned __int8 *)v10 != v12 )
            goto LABEL_27;
        }
        else
        {
          v12 = (unsigned __int8 *)(v11 >> 1);
          if ( v10 != v11 >> 1 )
            goto LABEL_27;
        }
        v12 = v19;
        if ( (v11 & 1) != 0 )
          v12 = (unsigned __int8 *)*((_QWORD *)a3 + 2);
        if ( (v16[0] & 1) != 0 )
        {
          if ( !v10 )
          {
            operator delete(ptr);
LABEL_33:
            (*(void (__fastcall **)(const RBX::PluginGui *, unsigned __int8 *))(*(_QWORD *)v7 + 88LL))(v7, v12);
            goto LABEL_34;
          }
          v14 = memcmp(ptr, v12, v10) == 0;
LABEL_31:
          operator delete(ptr);
          goto LABEL_32;
        }
        if ( !v10 )
          goto LABEL_33;
        v13 = 0;
        while ( v16[v13 + 1] == v12[v13] )
        {
          if ( (unsigned __int64)v16[0] >> 1 == ++v13 )
          {
            v14 = 1;
            if ( (v16[0] & 1) != 0 )
              goto LABEL_31;
            goto LABEL_32;
          }
        }
LABEL_27:
        v14 = 0;
        if ( (v16[0] & 1) != 0 )
          goto LABEL_31;
LABEL_32:
        if ( v14 )
          goto LABEL_33;
LABEL_34:
        v6 += 2;
      }
      while ( v6 != px[1] );
    }
  }
  if ( v15 && !_InterlockedSub(v15 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
    if ( !_InterlockedSub(v15 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
  }
}


// Address: 0x1a295b0 | Name: _ZN3RBX20PluginGuiServiceBase34onPluginsForDataModelWillBeDeletedEPNS_9DataModelE
void __fastcall RBX::PluginGuiServiceBase::onPluginsForDataModelWillBeDeleted(
        RBX::PluginGuiServiceBase *this,
        RBX::DataModel *dataModel)
{
  _QWORD ***px; // r14
  boost::detail::sp_counted_base *pi; // r15
  _QWORD **i; // rbx
  _QWORD *v5; // r12
  __int64 v6; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( RBX::DataModel::get(this) == dataModel )
  {
    px = (_QWORD ***)this->children.object.px;
    pi = this->children.object.pn.pi_;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    if ( px )
    {
      for ( i = *px; i != px[1]; i += 2 )
      {
        v5 = *i;
        if ( *i )
        {
          v6 = v5[3];
          DescriptorPtr = Class_getDescriptorPtr(0);
          if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
            (*(void (__fastcall **)(_QWORD *))(*v5 + 88LL))(v5);
        }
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


// Address: 0x1a296c0 | Name: _ZN3RBX20PluginGuiServiceBase17findPluginGuiByIdENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::PluginGuiServiceBase::findPluginGuiById(__int64 a1, unsigned __int8 *a2)
{
  unsigned __int8 *v2; // r15
  unsigned __int64 i; // r12
  _QWORD *v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  size_t v9; // rdx
  unsigned __int64 v10; // rdi
  unsigned __int8 *v11; // r14
  void *v12; // r15
  _BYTE *v13; // rsi
  __int64 v14; // rdx
  char v15; // r14
  int v16; // ebp
  _BYTE v18[8]; // [rsp+8h] [rbp-50h] BYREF
  size_t n; // [rsp+10h] [rbp-48h]
  void *ptr; // [rsp+18h] [rbp-40h]
  _BYTE *v21; // [rsp+20h] [rbp-38h]

  v2 = a2;
  v21 = a2 + 1;
  for ( i = 0; ; ++i )
  {
    v5 = *(_QWORD **)(a1 + 72);
    if ( !v5 || i >= (__int64)(v5[1] - *v5) >> 4 )
      return 0;
    v6 = *(_QWORD *)(*v5 + 16 * i);
    if ( !v6 )
      continue;
    v7 = *(_QWORD *)(v6 + 24);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v7 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
      continue;
    RBX::PluginGui::getPluginGuiId((RBX::PluginGui *)v18, v6);
    v9 = (unsigned __int64)v18[0] >> 1;
    if ( (v18[0] & 1) != 0 )
      v9 = n;
    v10 = *v2;
    if ( (v10 & 1) != 0 )
    {
      if ( v9 != *((_QWORD *)v2 + 1) )
        goto LABEL_24;
    }
    else if ( v9 != v10 >> 1 )
    {
      goto LABEL_24;
    }
    v11 = v2;
    v12 = ptr;
    v13 = v21;
    if ( (v10 & 1) != 0 )
      v13 = (_BYTE *)*((_QWORD *)v11 + 2);
    if ( (v18[0] & 1) != 0 )
      break;
    if ( !v9 )
      return v6;
    v14 = 0;
    v2 = v11;
    while ( v18[v14 + 1] == v13[v14] )
    {
      if ( (unsigned __int64)v18[0] >> 1 == ++v14 )
      {
        v15 = 1;
        if ( (v18[0] & 1) != 0 )
          goto LABEL_25;
        goto LABEL_26;
      }
    }
LABEL_24:
    v15 = 0;
    if ( (v18[0] & 1) != 0 )
LABEL_25:
      operator delete(ptr);
LABEL_26:
    if ( v15 )
      return v6;
LABEL_2:
    ;
  }
  if ( v9 )
  {
    v16 = memcmp(ptr, v13, v9);
    operator delete(v12);
    v2 = v11;
    if ( !v16 )
      return v6;
    goto LABEL_2;
  }
  operator delete(ptr);
  return v6;
}


// Address: 0x1a29860 | Name: _ZNK3RBX20PluginGuiServiceBase14verifyAddChildEPKNS_8InstanceE
void __fastcall RBX::PluginGuiServiceBase::verifyAddChild(
        const RBX::PluginGuiServiceBase *this,
        const RBX::Instance *newChild)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX *exception; // rbx

  if ( !newChild
    || (descriptor = newChild->descriptor,
        DescriptorPtr = Class_getDescriptorPtr(0),
        *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)) )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Child of PluginGuiService must be a PluginGui!");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
}


// Address: 0x1a298e0 | Name: _ZN3RBX20PluginGuiServiceBase13getPluginGuisEv
RBX::PluginGuiServiceBase *__fastcall RBX::PluginGuiServiceBase::getPluginGuis(
        RBX::PluginGuiServiceBase *this,
        __int64 a2)
{
  RBX::PluginGui *v2; // rax
  __int64 v3; // r13
  unsigned __int64 i; // rbx
  _QWORD *v5; // rax
  RBX::PluginGui *v6; // rbp
  __int64 v7; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::detail::sp_counted_base *px; // rax
  RBX::PluginGui *v11; // [rsp+0h] [rbp-38h] BYREF

  v11 = v2;
  *(_OWORD *)&this->_vptr$EventSource = 0;
  this->weak_this_.pn.pi_ = 0;
  v3 = 0;
  for ( i = 0; ; ++i )
  {
    v5 = *(_QWORD **)(a2 + 72);
    if ( !v5 || i >= (__int64)(v5[1] - *v5) >> 4 )
      break;
    v6 = *(RBX::PluginGui **)(*v5 + v3);
    if ( v6
      && (v7 = *((_QWORD *)v6 + 3),
          DescriptorPtr = Class_getDescriptorPtr(0),
          *(unsigned __int16 *)(v7 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)) )
    {
      v11 = v6;
      px = (boost::detail::sp_counted_base *)this->weak_this_.px;
      if ( px == this->weak_this_.pn.pi_ )
      {
        std::vector<RBX::PluginGui *>::__push_back_slow_path<RBX::PluginGui * const&>(
          (std::vector<RBX::PluginGui *> *)this,
          &v11);
      }
      else
      {
        px->_vptr$sp_counted_base = (int (**)(void))v6;
        this->weak_this_.px = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)((char *)this->weak_this_.px
                                                                                              + 8);
      }
    }
    else
    {
      v11 = 0;
    }
    v3 += 16;
  }
  return this;
}


// Address: 0x1a299f0 | Name: _ZN3RBX16PluginGuiServiceC2Ev
void __fastcall RBX::PluginGuiService::PluginGuiService(RBX::PluginGuiService *this)
{
  RBX::PluginGuiServiceBase::PluginGuiServiceBase(this);
  this->_vptr$EventSource = (int (**)(void))&off_292F308;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_292F168;
  RBX::Instance::setName(this, (const std::string *)&xmmword_2A6B8F8);
}


// Address: 0x1a29a50 | Name: _ZN3RBX22RobloxPluginGuiServiceC2Ev
void __fastcall RBX::RobloxPluginGuiService::RobloxPluginGuiService(RBX::RobloxPluginGuiService *this)
{
  RBX::PluginGuiServiceBase::PluginGuiServiceBase(this);
  this->_vptr$EventSource = (int (**)(void))&off_292F448;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_292EFF0;
  RBX::Instance::setName(this, (const std::string *)&byte_2A6B910);
}


// Address: 0x1a29ab0 | Name: _ZNK3RBX22RobloxPluginGuiService19verifyAddDescendantEPKNS_8InstanceES3_
void __fastcall RBX::RobloxPluginGuiService::verifyAddDescendant(
        const RBX::RobloxPluginGuiService *this,
        const RBX::Instance *newParent,
        const RBX::Instance *instanceGettingNewParent)
{
  RBX *exception; // rbx
  RBX::Security::Identity identity; // [rsp+8h] [rbp-20h] BYREF

  identity = RBX::Security::Context::current().identity;
  if ( !RBX::Security::Context::isInRole(&identity, RBX::Security::Permissions::RobloxScript) )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(
      exception,
      "Current context does not have permissions to edit descendants of RobloxPluginGuiService!");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
}


// Address: 0x1a29b30 | Name: _Z22Class_getDescriptorPtrPN3RBX16PluginGuiServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::PluginGuiService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A6B928;
  if ( !qword_2A6B928 )
  {
    if ( !(_BYTE)byte_2A6BC68 )
    {
      if ( __cxa_guard_acquire(&byte_2A6BC68) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A6B930,
          v2,
          "PluginGuiService",
          1,
          attributes,
          RBX::Security::Permissions::Plugin,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A6B930, &dso_handle);
        __cxa_guard_release(&byte_2A6BC68);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A6B930;
    qword_2A6B928 = (RBX::Reflection::ClassDescriptor *)&unk_2A6B930;
  }
  return result;
}


// Address: 0x1a29c20 | Name: _Z16Class_getNamePtrPN3RBX16PluginGuiServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::PluginGuiService *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A6BC70;
  if ( !qword_2A6BC70 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A6BC70 = result;
  }
  return result;
}


// Address: 0x1a29c50 | Name: _Z22Class_getDescriptorPtrPN3RBX22RobloxPluginGuiServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::RobloxPluginGuiService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A6BC80;
  if ( !qword_2A6BC80 )
  {
    if ( !(_BYTE)byte_2A6BFC0 )
    {
      if ( __cxa_guard_acquire(&byte_2A6BFC0) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A6BC88,
          v2,
          "RobloxPluginGuiService",
          1,
          attributes,
          RBX::Security::Permissions::RobloxScript,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A6BC88, &dso_handle);
        __cxa_guard_release(&byte_2A6BFC0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A6BC88;
    qword_2A6BC80 = (RBX::Reflection::ClassDescriptor *)&unk_2A6BC88;
  }
  return result;
}


// Address: 0x1a29d40 | Name: _Z16Class_getNamePtrPN3RBX22RobloxPluginGuiServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::RobloxPluginGuiService *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A6BFC8;
  if ( !qword_2A6BFC8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A6BFC8 = result;
  }
  return result;
}


// Address: 0x1a2a160 | Name: _GLOBAL__sub_I_PluginGuiService.cpp
void __cdecl GLOBAL__sub_I_PluginGuiService_cpp()
{
  qword_2A6B8E0 = (__int64)boost::system::generic_category();
  qword_2A6B8E8 = (__int64)boost::system::generic_category();
  qword_2A6B8F0 = (__int64)boost::system::system_category();
  BYTE1(qword_2A6B908) = 0;
  WORD1(qword_2A6B908) = 0;
  HIDWORD(qword_2A6B908) = 0;
  strcpy((char *)&xmmword_2A6B8F8, " PluginGuiServic");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A6B8F8, &dso_handle);
  strcpy(&byte_2A6B910, ",RobloxPluginGuiService");
  __cxa_atexit((void (*)(void *))&std::string::~string, &byte_2A6B910, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_2);
}


