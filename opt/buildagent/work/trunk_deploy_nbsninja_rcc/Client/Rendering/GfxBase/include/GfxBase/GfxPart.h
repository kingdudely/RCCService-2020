// Address: 0x1fc37b0 | Name: _ZN3RBX10GfxBinding12updateEntityEb
void __fastcall RBX::GfxBinding::updateEntity(RBX::GfxBinding *this, bool assetsUpdated)
{
  ;
}


// Address: 0x1fc37c0 | Name: _ZN3RBX10GfxBinding11updateChunkERKNS_13SpatialRegion2IdEb
void __fastcall RBX::GfxBinding::updateChunk(
        RBX::GfxBinding *this,
        const RBX::SpatialRegion::Id *pos,
        bool isWaterChunk)
{
  ;
}


// Address: 0x1fc37d0 | Name: _ZN3RBX10GfxBinding14onColorChangedEv
void __fastcall RBX::GfxBinding::onColorChanged(RBX::GfxBinding *this)
{
  (*(void (__fastcall **)(RBX::GfxBinding *))(*(_QWORD *)this + 24LL))(this);
}


// Address: 0x1fc37e0 | Name: _ZN3RBX10GfxBinding21onUsePartColorChangedEv
void __fastcall RBX::GfxBinding::onUsePartColorChanged(RBX::GfxBinding *this)
{
  (*(void (__fastcall **)(RBX::GfxBinding *))(*(_QWORD *)this + 24LL))(this);
}


// Address: 0x1fc37f0 | Name: _ZN3RBX10GfxBinding26onTextureAppearanceChangedEPKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::GfxBinding::onTextureAppearanceChanged(
        RBX::GfxBinding *this,
        const RBX::Reflection::PropertyDescriptor *pd)
{
  (*(void (__fastcall **)(RBX::GfxBinding *, const RBX::Reflection::PropertyDescriptor *))(*(_QWORD *)this + 24LL))(
    this,
    pd);
}


// Address: 0x1fc3800 | Name: _ZN3RBX10GfxBinding24onCoordinateFrameChangedEv
void __fastcall RBX::GfxBinding::onCoordinateFrameChanged(RBX::GfxBinding *this)
{
  ;
}


// Address: 0x1fc3810 | Name: _ZN3RBX10GfxBinding13onSizeChangedEv
void __fastcall RBX::GfxBinding::onSizeChanged(RBX::GfxBinding *this)
{
  (*(void (__fastcall **)(RBX::GfxBinding *))(*(_QWORD *)this + 24LL))(this);
}


// Address: 0x1fc3820 | Name: _ZN3RBX10GfxBinding21onTransparencyChangedEv
void __fastcall RBX::GfxBinding::onTransparencyChanged(RBX::GfxBinding *this)
{
  (*(void (__fastcall **)(RBX::GfxBinding *))(*(_QWORD *)this + 24LL))(this);
}


// Address: 0x1fc3830 | Name: _ZN3RBX10GfxBinding19onCastShadowChangedEv
void __fastcall RBX::GfxBinding::onCastShadowChanged(RBX::GfxBinding *this)
{
  (*(void (__fastcall **)(RBX::GfxBinding *))(*(_QWORD *)this + 24LL))(this);
}


// Address: 0x1fc3840 | Name: _ZN3RBX10GfxBinding21onSpecialShapeChangedEv
void __fastcall RBX::GfxBinding::onSpecialShapeChanged(RBX::GfxBinding *this)
{
  (*(void (__fastcall **)(RBX::GfxBinding *))(*(_QWORD *)this + 24LL))(this);
}


// Address: 0x1fc3850 | Name: _ZNK3RBX7GfxPart9getCenterEv
RBX::Vector3 __fastcall RBX::GfxPart::getCenter(const RBX::GfxPart *this)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = 0;
  result.z = 0.0;
  return result;
}


// Address: 0x1fc8260 | Name: _ZN3RBX10GfxBinding16invalidateEntityEv
void __fastcall RBX::GfxBinding::invalidateEntity(RBX::GfxBinding *this)
{
  ;
}


// Address: 0x1fc8270 | Name: _ZN3RBX13GfxAttachmentD0Ev
void __fastcall __noreturn RBX::GfxAttachment::~GfxAttachment(RBX::GfxAttachment *this)
{
  BUG();
}


// Address: 0x1fec220 | Name: _ZN3RBX7GfxPart12getPartCountEv
unsigned int __fastcall RBX::GfxPart::getPartCount(RBX::GfxPart *this)
{
  return 1;
}


// Address: 0x1fec230 | Name: _ZN3RBX7GfxPart17onSleepingChangedEbPNS_12PartInstanceE
void __fastcall RBX::GfxPart::onSleepingChanged(RBX::GfxPart *this, bool sleeping, RBX::PartInstance *part)
{
  ;
}


// Address: 0x1fec240 | Name: _ZN3RBX7GfxPart14onClumpChangedEPNS_12PartInstanceE
void __fastcall RBX::GfxPart::onClumpChanged(RBX::GfxPart *this, RBX::PartInstance *part)
{
  ;
}


// Address: 0x202a900 | Name: _ZN3RBX7GfxPart21updateCoordinateFrameEv
void __fastcall RBX::GfxPart::updateCoordinateFrame(RBX::GfxPart *this)
{
  ;
}


