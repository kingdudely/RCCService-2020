// Address: 0x1f76b10 | Name: _ZN3RBX15CRenderSettingsC2Ev
void __fastcall RBX::CRenderSettings::CRenderSettings(RBX::CRenderSettings *this)
{
  this->_vptr$CRenderSettings = (int (**)(void))&off_29A4B78;
  *(__m128i *)&this->graphicsMode = _mm_cvtsi32_si128(1u);
  *(_QWORD *)&this->autoQualityLevel = 0x1600000001LL;
  *(_DWORD *)&this->debugShowBoundingBoxes = 0x10000;
  *(_QWORD *)&this->fullscreenSize.x = 0x258032002580320LL;
  *(_WORD *)&this->drawConnectors = 0;
  this->meshCacheSize = (unsigned int)&loc_2000000;
}


