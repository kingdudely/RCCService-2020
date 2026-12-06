// Address: 0x1be5820 | Name: _ZN3RBX14TouchDebouncer10checkTouchERKN5boost10shared_ptrINS_12PartInstanceEEENS_9TouchPair4TypeE
__int64 __fastcall RBX::TouchDebouncer::checkTouch(
        std::vector<RBX::TouchDebouncer::Item> *this,
        RBX::TouchDebouncer::Item *p_x,
        int a3)
{
  std::vector<RBX::TouchDebouncer::Item> *v3; // r14
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // r13
  boost::weak_ptr<RBX::PartInstance>::element_type **v7; // r8
  volatile signed __int32 *v8; // rbp
  signed __int32 v9; // eax
  signed __int32 v10; // ett
  boost::weak_ptr<RBX::PartInstance>::element_type *v11; // rcx
  boost::weak_ptr<RBX::PartInstance>::element_type *v12; // rdi
  boost::weak_ptr<RBX::PartInstance>::element_type *v13; // r12
  __int64 v14; // rdx
  __int64 v15; // rbp
  __int64 v16; // r12
  unsigned __int64 v17; // r14
  volatile signed __int32 **v18; // r12
  __int64 v19; // r14
  volatile signed __int32 *v20; // r15
  volatile signed __int32 *v21; // rdi
  __int64 v22; // rax
  __int64 v23; // rbx
  __int64 v24; // r12
  __int64 v25; // rbp
  volatile signed __int32 *v26; // rdi
  boost::weak_ptr<RBX::PartInstance>::element_type *px; // rcx
  boost::detail::sp_counted_base *pi; // rdx
  _BYTE *v29; // rdx
  boost::detail::sp_counted_base *v30; // rcx
  boost::detail::sp_counted_base *v31; // rdi
  RBX::Time v35; // [rsp+18h] [rbp-80h]
  RBX::TouchDebouncer::Item *v36; // [rsp+20h] [rbp-78h]
  boost::unique_lock<boost::mutex> v37; // [rsp+28h] [rbp-70h] BYREF
  boost::weak_ptr<RBX::PartInstance>::element_type *v38; // [rsp+38h] [rbp-60h]
  RBX::TouchDebouncer::Item *v39; // [rsp+40h] [rbp-58h]
  RBX::TouchDebouncer::Item __x; // [rsp+48h] [rbp-50h] BYREF

  v36 = p_x;
  v3 = this;
  v37.m = (boost::mutex *)((char *)this + 24);
  v37.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v37);
  if ( !(_BYTE)byte_2A8A1E8 && __cxa_guard_acquire(&byte_2A8A1E8) )
  {
    *(const RBX::Time::Interval *)&stru_2A8A1E0.sec = (const RBX::Time::Interval)0x4014000000000000LL;
    __cxa_guard_release(&byte_2A8A1E8);
  }
  v35.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  v4 = *(_QWORD *)this;
  v5 = *((_QWORD *)this + 1);
  if ( v5 == *(_QWORD *)this )
  {
LABEL_36:
    px = v36->other.px;
    __x.other.px = v36->other.px;
    pi = v36->other.pn.pi_;
    __x.other.pn.pi_ = pi;
    if ( pi )
    {
      _InterlockedAdd(&pi->weak_count_, 1u);
      v5 = *((_QWORD *)v3 + 1);
    }
    *(_DWORD *)__x.gap10 = a3;
    __x.expireTime.sec = v35.sec + stru_2A8A1E0.sec;
    if ( v5 == *((_QWORD *)v3 + 2) )
    {
      p_x = &__x;
      std::vector<RBX::TouchDebouncer::Item>::__push_back_slow_path<RBX::TouchDebouncer::Item const&>(v3, &__x);
    }
    else
    {
      v29 = __x.gap10;
      *(_QWORD *)v5 = px;
      v30 = __x.other.pn.pi_;
      *(_QWORD *)(v5 + 8) = __x.other.pn.pi_;
      if ( v30 )
        _InterlockedAdd(&v30->weak_count_, 1u);
      *(_OWORD *)(v5 + 16) = *(_OWORD *)__x.gap10;
      *((_QWORD *)v3 + 1) += 32LL;
    }
    v31 = __x.other.pn.pi_;
    if ( __x.other.pn.pi_ && !_InterlockedSub(&__x.other.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::TouchDebouncer::Item *, _BYTE *))v31->_vptr$sp_counted_base
       + 3))(
        v31,
        p_x,
        v29);
  }
  else
  {
    p_x = 0;
    while ( 1 )
    {
      v6 = 32LL * (_QWORD)p_x;
      v7 = (boost::weak_ptr<RBX::PartInstance>::element_type **)(v4 + 32LL * (_QWORD)p_x);
      v8 = (volatile signed __int32 *)v7[1];
      if ( v8 )
      {
        v9 = *((_DWORD *)v8 + 2);
        while ( v9 )
        {
          v10 = v9;
          v9 = _InterlockedCompareExchange(v8 + 2, v9 + 1, v9);
          if ( v10 == v9 )
          {
            v11 = *v7;
            v12 = v36->other.px;
            if ( !_InterlockedSub(v8 + 2, 1u) )
            {
              v38 = v12;
              v13 = v11;
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
              v12 = v38;
              v7 = (boost::weak_ptr<RBX::PartInstance>::element_type **)(v4 + 32LL * (_QWORD)p_x);
              v11 = v13;
              if ( !_InterlockedSub(v8 + 3, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *, RBX::TouchDebouncer::Item *, __int64, boost::weak_ptr<RBX::PartInstance>::element_type *, boost::weak_ptr<RBX::PartInstance>::element_type **))(*(_QWORD *)v8 + 24LL))(
                  v8,
                  p_x,
                  v14,
                  v13,
                  v7);
                v7 = (boost::weak_ptr<RBX::PartInstance>::element_type **)(v4 + 32LL * (_QWORD)p_x);
                v12 = v38;
                v11 = v13;
              }
            }
            v3 = this;
            if ( v11 != v12 )
              goto LABEL_14;
            goto LABEL_46;
          }
        }
      }
      if ( !v36->other.px )
        break;
LABEL_14:
      if ( v35.sec <= *(double *)(v4 + v6 + 24) )
      {
        p_x = (RBX::TouchDebouncer::Item *)((char *)p_x + 1);
      }
      else
      {
        v15 = *(_QWORD *)v3;
        v16 = *((_QWORD *)v3 + 1);
        v17 = ((v16 - *(_QWORD *)v3) >> 5) - 1;
        v39 = p_x;
        if ( (unsigned __int64)p_x >= v17 )
        {
          v3 = this;
        }
        else
        {
          v18 = (volatile signed __int32 **)(v4 + v6 + 8);
          v19 = 32 * v17;
          *v7 = *(boost::weak_ptr<RBX::PartInstance>::element_type **)(v15 + v19);
          v20 = *(volatile signed __int32 **)(v15 + v19 + 8);
          v21 = *v18;
          if ( v20 != *v18 )
          {
            if ( v20 )
            {
              _InterlockedAdd(v20 + 3, 1u);
              v21 = *v18;
            }
            if ( v21 && !_InterlockedSub(v21 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
            *v18 = v20;
          }
          *(_OWORD *)(v4 + v6 + 16) = *(_OWORD *)(v15 + v19 + 16);
          v3 = this;
          v15 = *(_QWORD *)this;
          v16 = *((_QWORD *)this + 1);
        }
        v22 = v16 - v15;
        if ( v16 == v15 )
        {
          std::vector<RBX::TouchDebouncer::Item>::__append(v3, 0xFFFFFFFFFFFFFFFFLL);
          p_x = v39;
        }
        else
        {
          v23 = v16 - 32;
          if ( v16 - 32 != v16 )
          {
            v24 = v16 + 32;
            v25 = 32 * (v22 >> 5) + v15;
            do
            {
              v26 = *(volatile signed __int32 **)(v24 - 56);
              if ( v26 && !_InterlockedSub(v26 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
              v24 -= 32;
            }
            while ( v25 != v24 );
          }
          *((_QWORD *)v3 + 1) = v23;
          p_x = v39;
        }
      }
      v4 = *(_QWORD *)v3;
      v5 = *((_QWORD *)v3 + 1);
      if ( (unsigned __int64)p_x >= (v5 - *(_QWORD *)v3) >> 5 )
        goto LABEL_36;
    }
LABEL_46:
    *(double *)(v4 + v6 + 24) = v35.sec + stru_2A8A1E0.sec;
    if ( *(_DWORD *)(v4 + v6 + 16) == a3 )
    {
      LODWORD(v4) = 0;
      if ( !v37.is_locked )
        return (unsigned int)v4;
      goto LABEL_51;
    }
    *(_DWORD *)(v4 + v6 + 16) = a3;
  }
  LOBYTE(v4) = 1;
  if ( v37.is_locked )
LABEL_51:
    boost::mutex::unlock(v37.m);
  return (unsigned int)v4;
}


// Address: 0x1be5c20 | Name: _ZN3RBX16TouchTransmitterC2Ev
void __fastcall RBX::TouchTransmitter::TouchTransmitter(RBX::TouchTransmitter *this)
{
  char v1; // [rsp+0h] [rbp-48h] BYREF
  char v2[15]; // [rsp+1h] [rbp-47h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  RBX::Instance::Instance((RBX::Instance *)this);
  *(_QWORD *)this = &off_29622E8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  _InterlockedAdd(&dword_2A8A554, 1u);
  *(_QWORD *)this = &off_2962108;
  *((_OWORD *)this + 8) = 0;
  *((_QWORD *)this + 18) = 0;
  boost::mutex::mutex((boost::mutex *)((char *)this + 152));
  ptr = 0;
  v1 = 26;
  strcpy(v2, "TouchInterest");
  v2[14] = 0;
  (*(void (__fastcall **)(RBX::TouchTransmitter *, char *))(*(_QWORD *)this + 112LL))(this, &v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1be5de0 | Name: _ZN3RBX16TouchTransmitter10checkTouchERKN5boost10shared_ptrINS_12PartInstanceEEE
bool __fastcall RBX::TouchTransmitter::checkTouch(
        RBX::TouchTransmitter *this,
        const boost::shared_ptr<RBX::PartInstance> *other)
{
  return RBX::TouchDebouncer::checkTouch(
           (RBX::TouchTransmitter *)((char *)this + 128),
           (RBX::TouchDebouncer::Item *)other,
           0);
}


// Address: 0x1be5df0 | Name: _ZN3RBX16TouchTransmitter12checkUntouchERKN5boost10shared_ptrINS_12PartInstanceEEE
bool __fastcall RBX::TouchTransmitter::checkUntouch(
        RBX::TouchTransmitter *this,
        const boost::shared_ptr<RBX::PartInstance> *other)
{
  return RBX::TouchDebouncer::checkTouch(
           (RBX::TouchTransmitter *)((char *)this + 128),
           (RBX::TouchDebouncer::Item *)other,
           1);
}


// Address: 0x1be5e00 | Name: _ZN3RBX6Hasher11goldStep2_8Emmjj
uint32_t __fastcall RBX::Hasher::goldStep2_8(uintptr_t base, size_t size, uint32_t rccOffset, uint32_t nonce)
{
  uintptr_t v4; // rsi
  uint32_t v5; // ebp
  uint32_t v6; // eax
  uint32_t v7; // r9d
  int v8; // r11d
  uint32_t v9; // r8d
  uint32_t v10; // r10d
  uint32_t v11; // ebx

  if ( (__int64)size <= 0 )
  {
    v10 = 0;
    v11 = 0;
    v6 = 0;
    v9 = 0;
  }
  else
  {
    v4 = base + size;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    do
    {
      v9 = v7 + __ROL4__(__ROL4__(v5, 5) ^ (rccOffset - *(char *)base), 5);
      v6 = v8 + ~(*(char *)(base + 1) + v6 - rccOffset);
      v10 = v6 ^ -(__ROL4__(v8, 15) + (rccOffset ^ *(char *)(base + 2)));
      v11 = v9 + rccOffset - __ROL4__(v7, 15) - *(char *)(base + 3);
      base += 16LL;
      v5 = v9;
      v7 = v11;
      v8 = v10;
    }
    while ( base < v4 );
  }
  return ((v11 + v10) ^ (v6 - v9)) - nonce;
}


// Address: 0x1be5eb0 | Name: _Z22Class_getDescriptorPtrPN3RBX16TouchTransmitterE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::TouchTransmitter *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A8A1F8;
  if ( !qword_2A8A1F8 )
  {
    if ( !(_BYTE)byte_2A8A540 )
    {
      if ( __cxa_guard_acquire(&byte_2A8A540) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 3;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A8A200,
          v2,
          "TouchTransmitter",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A8A538._vptr$ICreator = (int (**)(void))&off_29622B8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A8A208, &stru_2A8A538);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::TouchTransmitter,true>::~ClassRegistrar,
          &unk_2A8A200,
          &dso_handle);
        __cxa_guard_release(&byte_2A8A540);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A8A200;
    qword_2A8A1F8 = (RBX::Reflection::ClassDescriptor *)&unk_2A8A200;
  }
  return result;
}


// Address: 0x1be6000 | Name: _Z16Class_getNamePtrPN3RBX16TouchTransmitterE
const RBX::Name *__fastcall Class_getNamePtr(RBX::TouchTransmitter *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A8A548;
  if ( !qword_2A8A548 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A8A548 = result;
  }
  return result;
}


// Address: 0x1be6850 | Name: _GLOBAL__sub_I_TouchTransmitter.cpp
void __cdecl GLOBAL__sub_I_TouchTransmitter_cpp()
{
  qword_2A8A1C8 = (__int64)boost::system::generic_category();
  qword_2A8A1D0 = (__int64)boost::system::generic_category();
  qword_2A8A1D8 = (__int64)boost::system::system_category();
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


