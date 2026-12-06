// Address: 0x1d24020 | Name: _ZN3RBX10KernelDataD2Ev
void __fastcall RBX::KernelData::~KernelData(RBX::KernelData *this)
{
  RBX::Memory::deallocate(this->buoyancyAccumulatorsNoThrottle.array.data);
  this->buoyancyAccumulatorsNoThrottle = 0;
  RBX::Memory::deallocate(this->collisionConnectorsNoThrottle.array.data);
  this->collisionConnectorsNoThrottle = 0;
  RBX::Memory::deallocate(this->buoyancyAccumulators.array.data);
  this->buoyancyAccumulators = 0;
  RBX::Memory::deallocate(this->collisionConnectors.array.data);
  this->collisionConnectors = 0;
  RBX::Memory::deallocate(this->secondPassConnectors.array.data);
  this->secondPassConnectors = 0;
  RBX::Memory::deallocate(this->humanoidConnectors.array.data);
  this->humanoidConnectors = 0;
}


// Address: 0x1d240d0 | Name: _ZN3RBX10KernelData12addConnectorEPNS_9ConnectorE
void __fastcall RBX::KernelData::addConnector(RBX::KernelData *this, RBX::Connector *c)
{
  RBX::Connector *v2; // rax
  __int64 v3; // r13
  __int64 v4; // r14
  __int64 v5; // r12
  __int64 v6; // rbp
  int v7; // eax
  RBX::Connector *v8[7]; // [rsp+0h] [rbp-38h] BYREF

  v8[0] = v2;
  v3 = 0;
  v4 = (*((__int64 (__fastcall **)(RBX::Connector *, _QWORD))c->_vptr$Connector + 7))(c, 0);
  v5 = (*((__int64 (__fastcall **)(RBX::Connector *, __int64))c->_vptr$Connector + 7))(c, 1);
  if ( v4 )
    v3 = *(_QWORD *)(*(_QWORD *)(v4 + 48) + 64LL);
  if ( v5 )
    v6 = *(_QWORD *)(*(_QWORD *)(v5 + 48) + 64LL);
  else
    v6 = 0;
  v7 = ((__int64 (__fastcall *)(RBX::Connector *))*c->_vptr$Connector)(c);
  if ( v3 && *(_BYTE *)v3 || v6 && *(_BYTE *)v6 )
  {
    if ( v7 != 3 )
    {
      if ( v7 != 2 )
        goto LABEL_22;
      goto LABEL_18;
    }
  }
  else
  {
    if ( v7 == 1 )
      goto LABEL_22;
    if ( v7 == 2 )
    {
LABEL_18:
      v8[0] = c;
      c->humanoidIndex = this->humanoidConnectors.array.num;
      G3D::Array<RBX::Connector *,10,32ul>::append(&this->humanoidConnectors.array, v8);
      if ( v3 )
        ++*(_DWORD *)(v3 + 288);
      if ( v6 )
        ++*(_DWORD *)(v6 + 288);
LABEL_22:
      if ( !v4 )
        goto LABEL_24;
      goto LABEL_23;
    }
    if ( v7 != 3 )
      return;
  }
  v8[0] = c;
  c->secondPassIndex = this->secondPassConnectors.array.num;
  G3D::Array<RBX::Connector *,10,32ul>::append(&this->secondPassConnectors.array, v8);
  if ( v4 )
LABEL_23:
    ++*(_DWORD *)(v4 + 96);
LABEL_24:
  if ( v5 )
    ++*(_DWORD *)(v5 + 96);
}


// Address: 0x1d241d0 | Name: _ZN3RBX10KernelData15removeConnectorEPNS_9ConnectorE
void __fastcall RBX::KernelData::removeConnector(RBX::KernelData *this, RBX::Connector *c)
{
  __int64 v2; // r13
  __int64 v3; // r15
  __int64 v4; // r12
  __int64 v5; // rbp
  __int64 humanoidIndex; // rax
  RBX::Connector *v7; // rdx
  __int64 secondPassIndex; // rax
  RBX::Connector **data; // rcx
  RBX::Connector *v10; // rdx

  if ( c->humanoidIndex >= 0
    || c->realTimeIndex >= 0
    || c->secondPassIndex >= 0
    || c->jointIndex >= 0
    || c->buoyancyIndex >= 0
    || c->contactIndex >= 0 )
  {
    v2 = 0;
    v3 = (*((__int64 (__fastcall **)(RBX::Connector *, _QWORD))c->_vptr$Connector + 7))(c, 0);
    v4 = (*((__int64 (__fastcall **)(RBX::Connector *, __int64))c->_vptr$Connector + 7))(c, 1);
    if ( v3 )
      v2 = *(_QWORD *)(*(_QWORD *)(v3 + 48) + 64LL);
    if ( v4 )
      v5 = *(_QWORD *)(*(_QWORD *)(v4 + 48) + 64LL);
    else
      v5 = 0;
    humanoidIndex = c->humanoidIndex;
    if ( humanoidIndex < 0 )
    {
      secondPassIndex = c->secondPassIndex;
      if ( secondPassIndex >= 0 )
      {
        data = this->secondPassConnectors.array.data;
        v10 = data[this->secondPassConnectors.array.num - 1];
        data[secondPassIndex] = v10;
        v10->secondPassIndex = secondPassIndex;
        G3D::Array<RBX::Connector *,10,32ul>::resize(
          &this->secondPassConnectors.array,
          this->secondPassConnectors.array.num - 1,
          0);
        c->secondPassIndex = -1;
      }
    }
    else
    {
      v7 = this->humanoidConnectors.array.data[this->humanoidConnectors.array.num - 1];
      this->humanoidConnectors.array.data[humanoidIndex] = v7;
      v7->humanoidIndex = humanoidIndex;
      G3D::Array<RBX::Connector *,10,32ul>::resize(
        &this->humanoidConnectors.array,
        this->humanoidConnectors.array.num - 1,
        0);
      c->humanoidIndex = -1;
      if ( v2 )
        --*(_DWORD *)(v2 + 288);
      if ( v5 )
      {
        --*(_DWORD *)(v5 + 288);
        if ( !v3 )
        {
LABEL_22:
          if ( v4 )
            --*(_DWORD *)(v4 + 96);
          return;
        }
LABEL_21:
        --*(_DWORD *)(v3 + 96);
        goto LABEL_22;
      }
    }
    if ( !v3 )
      goto LABEL_22;
    goto LABEL_21;
  }
}


