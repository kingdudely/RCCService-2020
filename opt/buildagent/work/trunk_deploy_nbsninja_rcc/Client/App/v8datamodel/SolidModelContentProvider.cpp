// Address: 0x1acce50 | Name: _ZN3RBX25SolidModelContentProviderC2Ev
void __fastcall RBX::SolidModelContentProvider::SolidModelContentProvider(RBX::SolidModelContentProvider *this)
{
  __int128 v1; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  RBX::CacheableContentProvider::CacheableContentProvider(
    this,
    RBX::CacheSizeEnforceMethod::CACHE_ENFORCE_MEMORY_SIZE,
    0x6000000u,
    dword_2A79678);
  this->_vptr$EventSource = (int (**)(void))&off_2947C48;
  this->_vptr$HeartbeatInstance = (int (**)(void))&off_2947DA8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_2947A80;
  this->_vptr$HeartbeatInstance = (int (**)(void))&off_2947BE0;
  ptr = operator new(0x20u);
  v1 = xmmword_3E5070;
  strcpy((char *)ptr, "SolidModelContentProvider");
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1accf40 | Name: _ZN3RBX25SolidModelContentProvider11ProcessTaskERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrIS8_EE
__int64 __fastcall RBX::SolidModelContentProvider::ProcessTask(
        RBX::SolidModelContentProvider *this,
        const std::string *id,
        boost::shared_ptr<const std::string > data)
{
  const std::stringbuf::string_type **px; // rbx
  RBX::CacheableContentProvider::CachedItem *v4; // rbp
  RBX::HttpRequestResult v5; // ecx
  boost::detail::sp_counted_base *pi; // rbp
  const std::stringbuf::string_type *v7; // rbx
  __int64 *v8; // rbx
  const char *v9; // rdx
  const char *v10; // rdx
  __int64 v11; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v13; // r13
  volatile signed __int32 *v14; // rbx
  RBX::CSGMeshFactory *v15; // rax
  boost::shared_ptr<RBX::CSGMesh>::element_type *v16; // rax
  boost::detail::sp_counted_base *v17; // rbx
  volatile signed __int32 *v18; // rbp
  boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>::element_type *v19; // rax
  volatile signed __int32 *v20; // rbx
  boost::detail::sp_counted_base *v21; // rbx
  boost::detail::sp_counted_base *v22; // rbx
  __int64 v23; // r14
  __int64 v24; // rbp
  volatile signed __int32 *v25; // rbx
  void *v26; // rdi
  boost::detail::sp_counted_base *v27; // rbx
  boost::detail::sp_counted_base *v29; // [rsp+8h] [rbp-1B0h]
  boost::shared_ptr<RBX::CSGMesh> ppx; // [rsp+10h] [rbp-1A8h] BYREF
  __int128 result; // [rsp+20h] [rbp-198h] BYREF
  __int64 v32; // [rsp+30h] [rbp-188h]
  boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> v33; // [rsp+40h] [rbp-178h] BYREF
  boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> v34; // [rsp+50h] [rbp-168h] BYREF
  boost::shared_ptr<void> dataa; // [rsp+60h] [rbp-158h] BYREF
  __int128 v36; // [rsp+70h] [rbp-148h] BYREF
  int *v37; // [rsp+80h] [rbp-138h]
  _QWORD v38[8]; // [rsp+88h] [rbp-130h] BYREF
  __int128 v39; // [rsp+C8h] [rbp-F0h]
  void *ptr[2]; // [rsp+D8h] [rbp-E0h]
  int v41; // [rsp+E8h] [rbp-D0h]
  _QWORD v42[18]; // [rsp+F0h] [rbp-C8h] BYREF
  int v43; // [rsp+180h] [rbp-38h]

  if ( *(_QWORD *)data.px )
  {
    px = (const std::stringbuf::string_type **)data.px;
    v4 = (RBX::CacheableContentProvider::CachedItem *)operator new(0x20u);
    dataa = 0;
    RBX::CacheableContentProvider::CachedItem::CachedItem(v4, (boost::shared_ptr<void>)(unsigned __int64)&dataa, v5);
    boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>::shared_ptr<RBX::CacheableContentProvider::CachedItem>(
      &v33,
      v4);
    pi = dataa.pn.pi_;
    if ( dataa.pn.pi_ )
    {
      if ( !_InterlockedSub(&dataa.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    result = 0;
    v32 = 0;
    v7 = *px;
    v37 = &off_28751D8;
    v42[0] = &off_2875320;
    v36 = (unsigned __int64)&off_28752F8;
    std::ios_base::init((std::ios_base *)v42, v38);
    v42[17] = 0;
    v43 = -1;
    *(_QWORD *)&v36 = &off_28751B0;
    v42[0] = off_2875200;
    v37 = &off_28751D8;
    std::streambuf::basic_streambuf(v38);
    v38[0] = &off_28753A8;
    *(_OWORD *)ptr = 0;
    v39 = 0;
    v41 = 24;
    std::stringbuf::str((std::stringbuf *)v38, v7);
    RBX::SerializerBinary::deserialize((std::istream *)&v36, &result, 0, 0);
    v8 = (__int64 *)result;
    if ( *((_QWORD *)&result + 1) == (_QWORD)result )
    {
      if ( (*(_BYTE *)id & 1) != 0 )
        v9 = (const char *)*((_QWORD *)id + 2);
      else
        v9 = (char *)id + 1;
      RBX::StandardOut::printf(
        MESSAGE_ERROR,
        "SolidModelContentProvider failed to process %s because 'could not fetch'",
        v9);
      RBX::CacheableContentProvider::markContentFailed(this, id);
    }
    else
    {
      if ( *(_QWORD *)result )
      {
        v11 = *(_QWORD *)(*(_QWORD *)result + 24LL);
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v11 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        {
          v13 = *v8;
          v14 = (volatile signed __int32 *)v8[1];
          if ( v14 )
            _InterlockedAdd(v14 + 2, 1u);
          if ( v13 )
          {
            v29 = (boost::detail::sp_counted_base *)v14;
            v15 = RBX::CSGMeshFactory::singleton();
            ppx.px = (boost::shared_ptr<RBX::CSGMesh>::element_type *)(*(__int64 (__fastcall **)(RBX::CSGMeshFactory *))v15->_vptr$CSGMeshFactory)(v15);
            ppx.pn.pi_ = 0;
            boost::detail::sp_pointer_construct<RBX::CSGMesh,RBX::CSGMesh>(&ppx, (RBX::CSGMesh *)ppx.px, &ppx.pn);
            RBX::CSGMesh::fromBinaryString((RBX::CSGMesh *)ppx.px, (const std::string *)(v13 + 144));
            v16 = ppx.px;
            v17 = ppx.pn.pi_;
            if ( ppx.pn.pi_ )
            {
              _InterlockedAdd(&ppx.pn.pi_->use_count_, 1u);
              _InterlockedAdd(&v17->use_count_, 1u);
            }
            *(_QWORD *)(v13 + 128) = v16;
            v18 = *(volatile signed __int32 **)(v13 + 136);
            *(_QWORD *)(v13 + 136) = v17;
            if ( v18 )
            {
              if ( !_InterlockedSub(v18 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
                if ( !_InterlockedSub(v18 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
              }
            }
            if ( v17 )
            {
              if ( !_InterlockedSub(&v17->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 2))(v17);
                if ( !_InterlockedSub(&v17->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
              }
            }
            v19 = v33.px;
            if ( v29 )
              _InterlockedAdd(&v29->use_count_, 1u);
            v19->data.px = (boost::shared_ptr<void>::element_type *)v13;
            v20 = (volatile signed __int32 *)v19->data.pn.pi_;
            v19->data.pn.pi_ = v29;
            if ( v20 )
            {
              if ( !_InterlockedSub(v20 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
                if ( !_InterlockedSub(v20 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
              }
            }
            v21 = ppx.pn.pi_;
            if ( ppx.pn.pi_ )
            {
              if ( !_InterlockedSub(&ppx.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 2))(v21);
                if ( !_InterlockedSub(&v21->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 3))(v21);
              }
            }
            v14 = (volatile signed __int32 *)v29;
          }
          if ( v14 )
          {
            if ( !_InterlockedSub(v14 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
              if ( !_InterlockedSub(v14 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
            }
          }
        }
      }
      v34 = v33;
      if ( v33.pn.pi_ )
        _InterlockedAdd(&v33.pn.pi_->use_count_, 1u);
      (*((void (__fastcall **)(RBX::SolidModelContentProvider *, const std::string *, boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> *))this->_vptr$EventSource
       + 41))(
        this,
        id,
        &v34);
      v22 = v34.pn.pi_;
      if ( v34.pn.pi_ )
      {
        if ( !_InterlockedSub(&v34.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 2))(v22);
          if ( !_InterlockedSub(&v22->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 3))(v22);
        }
      }
      v33.px->requestResult = RBX::HttpRequestResult::Http_Succeeded;
      _InterlockedSub(&this->pendingRequests.v, 1u);
    }
    *(_QWORD *)&v36 = &off_28751B0;
    v42[0] = off_2875200;
    v37 = &off_28751D8;
    v38[0] = &off_28753A8;
    if ( (v39 & 1) != 0 )
      operator delete(ptr[0]);
    std::streambuf::~streambuf();
    std::iostream::~iostream(&v36, off_2875218);
    std::ios::~ios();
    v23 = result;
    if ( (_QWORD)result )
    {
      v24 = *((_QWORD *)&result + 1);
      if ( *((_QWORD *)&result + 1) == (_QWORD)result )
      {
        v26 = (void *)result;
      }
      else
      {
        do
        {
          v25 = *(volatile signed __int32 **)(v24 - 8);
          if ( v25 )
          {
            if ( !_InterlockedSub(v25 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
              if ( !_InterlockedSub(v25 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
            }
          }
          v24 -= 16;
        }
        while ( v23 != v24 );
        v26 = (void *)result;
      }
      *((_QWORD *)&result + 1) = v23;
      operator delete(v26);
    }
    v27 = v33.pn.pi_;
    if ( v33.pn.pi_ )
    {
      if ( !_InterlockedSub(&v33.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 2))(v27);
        if ( !_InterlockedSub(&v27->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 3))(v27);
      }
    }
  }
  else
  {
    if ( (*(_BYTE *)id & 1) != 0 )
      v10 = (const char *)*((_QWORD *)id + 2);
    else
      v10 = (char *)id + 1;
    RBX::StandardOut::printf(
      MESSAGE_ERROR,
      "SolidModelContentProvider failed to process %s because 'could not fetch'",
      v10);
    RBX::CacheableContentProvider::markContentFailed(this, id);
  }
  return 1;
}


// Address: 0x1acd780 | Name: _ZN3RBX25SolidModelContentProvider13updateContentERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_24CacheableContentProvider10CachedItemEEE
void __fastcall RBX::SolidModelContentProvider::updateContent(
        RBX::SolidModelContentProvider *this,
        const std::string *id,
        boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> solidModel)
{
  __int64 v3; // rcx
  volatile signed __int32 *v4; // r14
  _QWORD *v5; // rax
  volatile signed __int32 *v6; // rbx

  v3 = *(_QWORD *)(*(_QWORD *)solidModel.px + 8LL);
  if ( v3 )
  {
    v4 = *(volatile signed __int32 **)(*(_QWORD *)solidModel.px + 16LL);
    if ( v4 )
      _InterlockedAdd(v4 + 2, 1u);
    v5 = *(_QWORD **)(v3 + 128);
    v6 = *(volatile signed __int32 **)(v3 + 136);
    if ( v6 )
      _InterlockedAdd(v6 + 2, 1u);
    RBX::ConcurrentControlledLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>>::insert(
      this->lruCache.px,
      id,
      (const boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> *)solidModel.px,
      v5[4] + v5[7] - v5[6] - v5[3]);
    if ( v6 )
    {
      if ( !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
        if ( !_InterlockedSub(v6 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
      }
    }
    if ( v4 && !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  else
  {
    RBX::ConcurrentControlledLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>>::insert(
      this->lruCache.px,
      id,
      (const boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> *)solidModel.px,
      0);
  }
}


// Address: 0x1acd8c0 | Name: _Z22Class_getDescriptorPtrPN3RBX25SolidModelContentProviderE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::SolidModelContentProvider *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A79680;
  if ( !qword_2A79680 )
  {
    if ( !(_BYTE)byte_2A799C0 )
    {
      if ( __cxa_guard_acquire(&byte_2A799C0) )
      {
        DescriptorPtr = Class_getDescriptorPtr(0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 17;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A79688,
          DescriptorPtr,
          "SolidModelContentProvider",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A79688, &dso_handle);
        __cxa_guard_release(&byte_2A799C0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A79688;
    qword_2A79680 = (RBX::Reflection::ClassDescriptor *)&unk_2A79688;
  }
  return result;
}


// Address: 0x1acd9b0 | Name: _Z16Class_getNamePtrPN3RBX25SolidModelContentProviderE
const RBX::Name *__fastcall Class_getNamePtr(RBX::SolidModelContentProvider *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A799C8;
  if ( !qword_2A799C8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A799C8 = result;
  }
  return result;
}


// Address: 0x1acdab0 | Name: _GLOBAL__sub_I_SolidModelContentProvider.cpp
void __cdecl GLOBAL__sub_I_SolidModelContentProvider_cpp()
{
  qword_2A79660 = (__int64)boost::system::generic_category();
  qword_2A79668 = (__int64)boost::system::generic_category();
  qword_2A79670 = (__int64)boost::system::system_category();
  dword_2A79678 = RBX::Memory::registerCategory(
                    (const char *)&stru_44C75B.children.object.pn.pi_ + 4,
                    RBX::Memory::DeveloperTag::DeveloperTag_GraphicsSolidModels);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


