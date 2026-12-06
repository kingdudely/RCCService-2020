// Address: 0xf30690 | Name: _ZNK3RBX15NetworkSettings15getDataSendRateEv
float __fastcall RBX::NetworkSettings::getDataSendRate(const RBX::NetworkSettings *this)
{
  float result; // xmm0_4

  LODWORD(result) = *((_DWORD *)this + 71) - ((_DWORD)this + 284);
  return result;
}


// Address: 0xf30810 | Name: _ZNK3RBX15NetworkSettings18getPhysicsSendRateEv
float __fastcall RBX::NetworkSettings::getPhysicsSendRate(const RBX::NetworkSettings *this)
{
  float result; // xmm0_4

  LODWORD(result) = *((_DWORD *)this + 72) - ((_DWORD)this + 288);
  return result;
}


// Address: 0xf30830 | Name: _ZNK3RBX15NetworkSettings24getClientPhysicsSendRateEv
float __fastcall RBX::NetworkSettings::getClientPhysicsSendRate(const RBX::NetworkSettings *this)
{
  float result; // xmm0_4

  LODWORD(result) = *((_DWORD *)this + 73) - ((_DWORD)this + 292);
  return result;
}


