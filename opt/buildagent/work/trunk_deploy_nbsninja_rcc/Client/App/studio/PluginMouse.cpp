// Address: 0x1a57d30 | Name: _ZN3RBX11PluginMouseC2Ev
void __fastcall RBX::PluginMouse::PluginMouse(RBX::PluginMouse *this)
{
  RBX::Mouse::Mouse(this);
  *(_QWORD *)this = &off_2934D98;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = off_2934B20;
  *((_QWORD *)this + 35) = 0;
}


// Address: 0x1a57d80 | Name: _ZN3RBX11PluginMouseD2Ev
void __fastcall RBX::PluginMouse::~PluginMouse(RBX::PluginMouse *this)
{
  *(_QWORD *)this = off_2934B20;
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 35);
  RBX::Mouse::~Mouse(this);
}


// Address: 0x1a57db0 | Name: _ZN3RBX11PluginMouseD0Ev
void __fastcall RBX::PluginMouse::~PluginMouse(RBX::PluginMouse *this)
{
  *(_QWORD *)this = off_2934B20;
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 35);
  RBX::Mouse::~Mouse(this);
  operator delete(this);
}


// Address: 0x1a57de0 | Name: _ZN3RBX11PluginMouse18fireDragEnterEventEN5boost10shared_ptrIKNSt3__16vectorINS2_INS_8InstanceEEENS3_9allocatorIS6_EEEEEENS2_INS_11InputObjectEEE
void __fastcall RBX::PluginMouse::fireDragEnterEvent(
        rbx::signal<void (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >)> *this,
        boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > instances,
        boost::shared_ptr<RBX::InputObject> input)
{
  unsigned __int64 v3; // rdx
  boost::detail::sp_counted_base *v4; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > args; // [rsp+8h] [rbp-20h] BYREF

  ((void (__fastcall *)(rbx::signal<void (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >)> *, boost::detail::sp_counted_base *))this->head.px[7].next.px)(
    this,
    instances.pn.pi_);
  args.px = *(boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >::element_type **)instances.px;
  v4 = (boost::detail::sp_counted_base *)*((_QWORD *)instances.px + 1);
  args.pn.pi_ = v4;
  if ( v4 )
    _InterlockedAdd(&v4->use_count_, 1u);
  rbx::signal<void ()(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>)>::operator()(
    this + 35,
    (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >)__PAIR128__(v3, &args));
  pi = args.pn.pi_;
  if ( args.pn.pi_ && !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1a57ea0 | Name: _Z22Class_getDescriptorPtrPN3RBX11PluginMouseE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::PluginMouse *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A70E48;
  if ( !qword_2A70E48 )
  {
    if ( !(_BYTE)byte_2A71188 )
    {
      if ( __cxa_guard_acquire(&byte_2A71188) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A70E50,
          DescriptorPtr,
          "PluginMouse",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A70E50, &dso_handle);
        __cxa_guard_release(&byte_2A71188);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A70E50;
    qword_2A70E48 = (RBX::Reflection::ClassDescriptor *)&unk_2A70E50;
  }
  return result;
}


// Address: 0x1a57f90 | Name: _Z16Class_getNamePtrPN3RBX11PluginMouseE
const RBX::Name *__fastcall Class_getNamePtr(RBX::PluginMouse *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A71190;
  if ( !qword_2A71190 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A71190 = result;
  }
  return result;
}


// Address: 0x1a58a30 | Name: _GLOBAL__sub_I_PluginMouse.cpp
void __cdecl GLOBAL__sub_I_PluginMouse_cpp()
{
  __int64 v0; // r9
  unsigned __int64 v1; // [rsp+10h] [rbp-18h]

  qword_2A70E30 = (__int64)boost::system::generic_category();
  qword_2A70E38 = (__int64)boost::system::generic_category();
  qword_2A70E40 = (__int64)boost::system::system_category();
  LOBYTE(v1) = 0;
  RBX::Reflection::EventDesc<RBX::PluginMouse,void ()(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>),rbx::signal<void ()(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>)>,rbx::signal<void ()(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>)> RBX::PluginMouse::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::PluginMouse,void (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >),rbx::signal<void (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >)>,rbx::signal<void (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >)> RBX::PluginMouse::*> *)&unk_2864740,
    (rbx::signal<void (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >)> *)&inputbuff.encodingTable[15],
    "DragEnter",
    (RBX::map_parameter_pack<const char *,boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > >)&stru_3EF239.propertyChangedSignal.head.px
  + 6,
    RBX::Security::Permissions::Plugin,
    v0,
    (RBX::Reflection::Descriptor::Attributes)v1);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_2864740, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


