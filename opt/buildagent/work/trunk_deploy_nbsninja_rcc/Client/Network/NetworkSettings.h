// Address: 0xf30800 | Name: _ZNK3RBX15NetworkSettings13getDataGCRateEv
float __fastcall RBX::NetworkSettings::getDataGCRate(const RBX::NetworkSettings *this)
{
  return *((float *)this + 74);
}


// Address: 0xf30950 | Name: _ZNK3RBX15NetworkSettings16getTouchSendRateEv
float __fastcall RBX::NetworkSettings::getTouchSendRate(const RBX::NetworkSettings *this)
{
  return *((float *)this + 67);
}


// Address: 0xf30960 | Name: _ZNK3RBX15NetworkSettings14getReceiveRateEv
double __fastcall RBX::NetworkSettings::getReceiveRate(const RBX::NetworkSettings *this)
{
  double result; // xmm0_8

  *(_QWORD *)&result = (unsigned int)(*((_DWORD *)this + 76) - ((_DWORD)this + 304))
                     | ((unsigned __int64)(unsigned int)(*((_DWORD *)this + 77) - ((_DWORD)this + 304)) << 32);
  return result;
}


// Address: 0xf30bf0 | Name: _ZNK3RBX15NetworkSettings22getPhysicsSendPriorityEv
PacketPriority __fastcall RBX::NetworkSettings::getPhysicsSendPriority(const RBX::NetworkSettings *this)
{
  return *((_DWORD *)this + 64);
}


// Address: 0xf30d60 | Name: _ZNK3RBX15NetworkSettings19getPhysicsMtuAdjustEv
int __fastcall RBX::NetworkSettings::getPhysicsMtuAdjust(const RBX::NetworkSettings *this)
{
  return *((_DWORD *)this + 69);
}


// Address: 0xf30ec0 | Name: _ZNK3RBX15NetworkSettings23getReplicationMtuAdjustEv
int __fastcall RBX::NetworkSettings::getReplicationMtuAdjust(const RBX::NetworkSettings *this)
{
  return *((_DWORD *)this + 70);
}


// Address: 0xf30ed0 | Name: _ZNK3RBX15NetworkSettings19getDataSendPriorityEv
PacketPriority __fastcall RBX::NetworkSettings::getDataSendPriority(const RBX::NetworkSettings *this)
{
  return *((_DWORD *)this + 65);
}


// Address: 0xf30ee0 | Name: _ZNK3RBX15NetworkSettings22getExtraMemoryUsedInMBEv
int __fastcall RBX::NetworkSettings::getExtraMemoryUsedInMB(const RBX::NetworkSettings *this)
{
  return *((_DWORD *)this + 78);
}


// Address: 0xf31040 | Name: _ZNK3RBX15NetworkSettings18getEnableHttpProxyEv
bool __fastcall RBX::NetworkSettings::getEnableHttpProxy(const RBX::NetworkSettings *this)
{
  return *((_BYTE *)this + 224);
}


// Address: 0xf31050 | Name: _ZNK3RBX15NetworkSettings15getHttpProxyURLEv
RBX::NetworkSettings *__fastcall RBX::NetworkSettings::getHttpProxyURL(RBX::NetworkSettings *this, __int64 a2)
{
  std::string::basic_string(this, a2 + 232);
  return this;
}


