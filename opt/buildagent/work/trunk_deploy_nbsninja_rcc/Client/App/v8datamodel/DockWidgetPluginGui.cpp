// Address: 0x1a4d7f0 | Name: _ZNK3RBX19DockWidgetPluginGui24getHostWidgetWasRestoredEv
bool __fastcall RBX::DockWidgetPluginGui::getHostWidgetWasRestored(const RBX::DockWidgetPluginGui *this)
{
  return *((_BYTE *)this + 976);
}


// Address: 0x1a4d800 | Name: _ZN3RBX19DockWidgetPluginGuiC2Ev
void __fastcall RBX::DockWidgetPluginGui::DockWidgetPluginGui(RBX::DockWidgetPluginGui *this)
{
  RBX::PluginGui::PluginGui(this);
  *(_QWORD *)this = &off_29331B8;
  *((_QWORD *)this + 16) = &off_29333F0;
  *((_QWORD *)this + 57) = &off_2933440;
  *((_QWORD *)this + 59) = &off_2933468;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = off_2932D50;
  *((_QWORD *)this + 16) = &off_2932F88;
  *((_QWORD *)this + 57) = &off_2932FD8;
  *((_QWORD *)this + 59) = &off_2933000;
  RBX::DockWidgetPluginGuiInfo::DockWidgetPluginGuiInfo((RBX::DockWidgetPluginGuiInfo *)((char *)this + 952));
  *((_BYTE *)this + 976) = 0;
}


// Address: 0x1a4d8b0 | Name: _ZN3RBX19DockWidgetPluginGui26setDockWidgetPluginGuiInfoENS_23DockWidgetPluginGuiInfoE
void __fastcall RBX::DockWidgetPluginGui::setDockWidgetPluginGuiInfo(
        RBX::DockWidgetPluginGui *this,
        RBX::DockWidgetPluginGuiInfo dockWidgetPluginGuiInfo)
{
  *(RBX::DockWidgetPluginGuiInfo *)((char *)this + 952) = dockWidgetPluginGuiInfo;
  RBX::GuiLayerCollector::setEnabled(this, *((_BYTE *)this + 956));
}


// Address: 0x1a4d8e0 | Name: _ZNK3RBX19DockWidgetPluginGui26getDockWidgetPluginGuiInfoEv
const RBX::DockWidgetPluginGuiInfo *__fastcall RBX::DockWidgetPluginGui::getDockWidgetPluginGuiInfo(
        const RBX::DockWidgetPluginGui *this)
{
  return (const RBX::DockWidgetPluginGuiInfo *)((char *)this + 952);
}


// Address: 0x1a4d8f0 | Name: _ZN3RBX19DockWidgetPluginGui24setHostWidgetWasRestoredEb
void __fastcall RBX::DockWidgetPluginGui::setHostWidgetWasRestored(
        RBX::DockWidgetPluginGui *this,
        bool hostWidgetWasRestored)
{
  if ( *((_BYTE *)this + 976) != hostWidgetWasRestored )
  {
    *((_BYTE *)this + 976) = hostWidgetWasRestored;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A6F8A8);
  }
}


// Address: 0x1a4d910 | Name: _Z22Class_getDescriptorPtrPN3RBX19DockWidgetPluginGuiE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::DockWidgetPluginGui *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A6F900;
  if ( !qword_2A6F900 )
  {
    if ( !(_BYTE)byte_2A6FC48 )
    {
      if ( __cxa_guard_acquire(&byte_2A6FC48) )
      {
        DescriptorPtr = Class_getDescriptorPtr(0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 1;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A6F908,
          DescriptorPtr,
          "DockWidgetPluginGui",
          0,
          attributes,
          RBX::Security::Permissions::Plugin,
          0);
        stru_2A6FC40._vptr$ICreator = (int (**)(void))&off_2933068;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A6F910, &stru_2A6FC40);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::DockWidgetPluginGui,true>::~ClassRegistrar,
          &unk_2A6F908,
          &dso_handle);
        __cxa_guard_release(&byte_2A6FC48);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A6F908;
    qword_2A6F900 = (RBX::Reflection::ClassDescriptor *)&unk_2A6F908;
  }
  return result;
}


// Address: 0x1a4da70 | Name: _Z16Class_getNamePtrPN3RBX19DockWidgetPluginGuiE
const RBX::Name *__fastcall Class_getNamePtr(RBX::DockWidgetPluginGui *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A6FC50;
  if ( !qword_2A6FC50 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A6FC50 = result;
  }
  return result;
}


// Address: 0x1a4dd80 | Name: _GLOBAL__sub_I_DockWidgetPluginGui.cpp
void __cdecl GLOBAL__sub_I_DockWidgetPluginGui_cpp()
{
  RBX::DockWidgetPluginGui *v0; // rdi
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v2; // rbx
  const RBX::Reflection::Type *v3; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-58h]
  RBX::Reflection::PropertyDescriptor::Attributes v5; // [rsp+30h] [rbp-28h] BYREF

  qword_2A6F890 = (__int64)boost::system::generic_category();
  qword_2A6F898 = (__int64)boost::system::generic_category();
  qword_2A6F8A0 = (__int64)boost::system::system_category();
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v2 = (char *)operator new(0x18u);
  *(_QWORD *)v2 = &off_2933158;
  *(_OWORD *)(v2 + 8) = (unsigned __int64)RBX::DockWidgetPluginGui::getHostWidgetWasRestored;
  v5.isDeprecated = 0;
  v5.preferred = 0;
  v5.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v3 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v5.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v5);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A6F8A8,
    DescriptorPtr,
    v3,
    "HostWidgetWasRestored",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A6F8A8._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  qword_2A6F8F8 = (__int64)v2;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v2 + 24LL))(v2) )
    *((_BYTE *)&stru_2A6F8A8.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A6F8A8._vptr$Descriptor + 3))(&stru_2A6F8A8) )
    *((_BYTE *)&stru_2A6F8A8.security + 4) &= 0xF3u;
  stru_2A6F8A8._vptr$Descriptor = (int (**)(void))&off_2933098;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A6F8A8,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


