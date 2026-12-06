// Address: 0x1f7dbe0 | Name: _ZN3RBX8ViewBase10CreateViewENS_15CRenderSettings12GraphicsModeEPNS_9OSContextEPS1_
RBX::ViewBase *__fastcall RBX::ViewBase::CreateView(
        RBX::CRenderSettings::GraphicsMode mode,
        RBX::OSContext *context,
        RBX::CRenderSettings *renderSettings)
{
  return qword_2AB7F98(mode, context, renderSettings);
}


// Address: 0x1f7dbf0 | Name: _ZN3RBX8ViewBase15RegisterFactoryEPFPS0_NS_15CRenderSettings12GraphicsModeEPNS_9OSContextEPS2_E
void __fastcall RBX::ViewBase::RegisterFactory(
        RBX::ViewBase *(*factory)(RBX::CRenderSettings::GraphicsMode, RBX::OSContext *, RBX::CRenderSettings *))
{
  qword_2AB7F98 = (RBX::ViewBase *(__fastcall *)(_QWORD, _QWORD, _QWORD))factory;
}


// Address: 0x1f7dc00 | Name: _ZN3RBX8ViewBase6renderEPNS_7IMetricEd
void __fastcall RBX::ViewBase::render(RBX::ViewBase *this, RBX::IMetric *metric, double a3, double timeRenderJob)
{
  if ( a3 == 0.0 )
    a3 = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  (*((void (__fastcall **)(RBX::ViewBase *, RBX::IMetric *))this->_vptr$ViewBase + 6))(this, metric);
  (*((void (__fastcall **)(RBX::ViewBase *, __int64, double))this->_vptr$ViewBase + 7))(this, 2, a3);
}


// Address: 0x1f7dc50 | Name: _ZN3RBX8ViewBase17InitPluginModulesEv
// attributes: thunk
void __cdecl RBX::ViewBase::InitPluginModules()
{
  RBX::RenderView_InitModule();
}


// Address: 0x1f7dc60 | Name: _ZN3RBX8ViewBase21ShutdownPluginModulesEv
// Alternative name is 'j_nullsub_1261'
// attributes: thunk
void __cdecl RBX::ViewBase::ShutdownPluginModules()
{
  RBX::RenderView_ShutdownModule();
}


// Address: 0x1f7dc70 | Name: _ZN3RBX8ViewBase20setFrameDataCallbackERKN5boost8functionIFvPvS3_EEE
std::pair<unsigned int,unsigned int> __fastcall RBX::ViewBase::setFrameDataCallback(
        RBX::ViewBase *this,
        const boost::function<void (void *,void *)> *callback)
{
  return 0;
}


