// Address: 0x1b09a70 | Name: _ZN3RBX16SurfaceSelection10setSurfaceENS_8NormalIdE
void __fastcall RBX::SurfaceSelection::setSurface(RBX::SurfaceSelection *this, RBX::NormalId value)
{
  if ( this->surfaceId != value )
  {
    this->surfaceId = value;
    RBX::Instance::raisePropertyChanged(this, &stru_2A808D8);
  }
}


// Address: 0x1b09a90 | Name: _ZN3RBX16SurfaceSelectionC2Ev
void __fastcall RBX::SurfaceSelection::SurfaceSelection(RBX::SurfaceSelection *this)
{
  RBX::PartAdornment::PartAdornment(this, "SurfaceSelection");
  this->_vptr$EventSource = (int (**)(void))&off_2954048;
  this->_vptr$Selectable = (int (**)(void))&off_29541C0;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_2953C70;
  this->_vptr$Selectable = (int (**)(void))&off_2953DF0;
  this->surfaceId = RBX::NormalId::NORM_X;
}


// Address: 0x1b09b50 | Name: _ZN3RBX16SurfaceSelection13render3dAdornEPNS_5AdornE
void __fastcall RBX::SurfaceSelection::render3dAdorn(RBX::SurfaceSelection *this, RBX::Adorn *adorn)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v5; // ett
  RBX::PartInstance *px; // rsi
  RBX::NormalId surfaceId; // esi
  RBX::Color4 color; // [rsp+8h] [rbp-90h] BYREF
  RBX::Part part; // [rsp+18h] [rbp-80h] BYREF

  if ( this->visible )
  {
    pi = this->adornee.pn.pi_;
    if ( pi )
    {
      use_count = pi->use_count_;
      while ( use_count )
      {
        v5 = use_count;
        use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
        if ( v5 == use_count )
        {
          px = this->adornee.px;
          if ( px )
          {
            RBX::PartInstance::getPart(&part, px);
            surfaceId = this->surfaceId;
            color.r = this->color.r;
            color.g = this->color.g;
            color.b = this->color.b;
            color.a = 1.0;
            RBX::DrawAdorn::partSurface(&part, surfaceId, adorn, &color, 0.2);
          }
          if ( !_InterlockedSub(&pi->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
          return;
        }
      }
    }
  }
}


// Address: 0x1b09c70 | Name: _ZThn128_N3RBX16SurfaceSelection13render3dAdornEPNS_5AdornE
void __fastcall `non-virtual thunk to'RBX::SurfaceSelection::render3dAdorn(
        RBX::SurfaceSelection *this,
        RBX::Adorn *adorn)
{
  RBX::SurfaceSelection::render3dAdorn((RBX::SurfaceSelection *)((char *)this - 128), adorn);
}


// Address: 0x1b09c80 | Name: _Z22Class_getDescriptorPtrPN3RBX16SurfaceSelectionE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::SurfaceSelection *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A80940;
  if ( !qword_2A80940 )
  {
    if ( !(_BYTE)byte_2A80C88 )
    {
      if ( __cxa_guard_acquire(&byte_2A80C88) )
      {
        DescriptorPtr = Class_getDescriptorPtr(0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A80948,
          DescriptorPtr,
          "SurfaceSelection",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A80C80._vptr$ICreator = (int (**)(void))&off_2953F58;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A80950, &stru_2A80C80);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::SurfaceSelection,true>::~ClassRegistrar,
          &unk_2A80948,
          &dso_handle);
        __cxa_guard_release(&byte_2A80C88);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A80948;
    qword_2A80940 = (RBX::Reflection::ClassDescriptor *)&unk_2A80948;
  }
  return result;
}


// Address: 0x1b09de0 | Name: _Z16Class_getNamePtrPN3RBX16SurfaceSelectionE
const RBX::Name *__fastcall Class_getNamePtr(RBX::SurfaceSelection *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A80C90;
  if ( !qword_2A80C90 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A80C90 = (RBX::SurfaceSelection *)result;
  }
  return result;
}


// Address: 0x1b09e10 | Name: _ZN3RBX6Hasher11goldStep2_4Emmjj
uint32_t __fastcall RBX::Hasher::goldStep2_4(uintptr_t base, size_t size, uint32_t rccOffset, uint32_t nonce)
{
  uintptr_t v4; // rsi
  unsigned __int32 v5; // ebx
  uint32_t v6; // r8d
  uint32_t v7; // r9d
  uint32_t v8; // r11d
  unsigned __int32 v9; // r10d
  uint32_t v10; // eax

  if ( (__int64)size <= 0 )
  {
    v10 = 0;
    v7 = 0;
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
      v9 = v7 ^ _byteswap_ulong(~(v5 ^ (rccOffset + *(char *)base)));
      v6 = *(char *)(base + 1) + ~(rccOffset + __ROL4__(v6, 5)) - v8;
      v10 = v6 + __ROL4__(-v8 ^ (rccOffset + *(char *)(base + 2)), 10);
      v7 = ~(v9 ^ (*(char *)(base + 3) + __ROL4__(v7, 15) - rccOffset));
      base += 16LL;
      v5 = v9;
      v8 = v10;
    }
    while ( base < v4 );
  }
  return nonce ^ (v6 + v10 - v7 - v9);
}


// Address: 0x1b0aae0 | Name: _GLOBAL__sub_I_SurfaceSelection.cpp
void __cdecl GLOBAL__sub_I_SurfaceSelection_cpp()
{
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-58h]
  __int64 v1; // [rsp+28h] [rbp-30h]
  __int64 v2; // [rsp+38h] [rbp-20h]

  qword_2A808C0 = (__int64)boost::system::generic_category();
  qword_2A808C8 = (__int64)boost::system::generic_category();
  qword_2A808D0 = (__int64)boost::system::system_category();
  LOBYTE(v1) = 0;
  LODWORD(v2) = 31;
  *(_QWORD *)&flags.flags = v1;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::SurfaceSelection::setSurface;
  RBX::Reflection::EnumPropDescriptor<RBX::SurfaceSelection,RBX::NormalId>::EnumPropDescriptor<RBX::NormalId (RBX::SurfaceSelection::*)(void)const,void (RBX::SurfaceSelection::*)(RBX::NormalId)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::SurfaceSelection,RBX::NormalId> *)&stru_2A808D8,
    "TargetSurface",
    &stru_458781.gap0,
    RBX::SurfaceSelection::getSurface,
    0,
    RBX::Security::Permissions::None,
    flags,
    0,
    v2);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::SurfaceSelection,RBX::NormalId>::~EnumPropDescriptor,
    &stru_2A808D8,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


