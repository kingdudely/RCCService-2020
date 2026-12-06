// Address: 0x1756e30 | Name: _ZN3RBX10GuiBuilder15getDebugDisplayEv
RBX::GuiBuilder::Display __cdecl RBX::GuiBuilder::getDebugDisplay()
{
  return dword_2A40EC8;
}


// Address: 0x1756e40 | Name: _ZN3RBX10GuiBuilder15setDebugDisplayENS0_7DisplayE
void __fastcall RBX::GuiBuilder::setDebugDisplay(RBX::GuiBuilder::Display display)
{
  dword_2A40EC8 = display;
}


// Address: 0x1756e50 | Name: _ZN3RBX10GuiBuilder16getWhitelistVerbERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
RBX::Verb *__fastcall RBX::GuiBuilder::getWhitelistVerb(RBX::GuiBuilder *this, const std::string *name)
{
  return RBX::VerbContainer::getWhitelistVerb((RBX::VerbContainer *)this->workspace + 5, name);
}


// Address: 0x1756e70 | Name: _ZN3RBX10GuiBuilder22buildSimpleStatsOutputEN5boost10shared_ptrINS_8InstanceEEEPNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEE
void __fastcall RBX::GuiBuilder::buildSimpleStatsOutput(boost::shared_ptr<RBX::Instance> instance, std::string *output)
{
  boost::detail::sp_counted_base *pi; // r14
  int (**v3)(void); // r15
  __int64 v4; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned __int8 v6; // bl
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // rax
  char *v9; // r12
  char *v10; // rsi
  unsigned __int64 v11; // rdx
  unsigned __int8 v12; // [rsp+8h] [rbp-60h] BYREF
  char v13; // [rsp+9h] [rbp-5Fh] BYREF
  unsigned __int64 v14; // [rsp+10h] [rbp-58h]
  void *v15; // [rsp+18h] [rbp-50h]
  unsigned __int8 v16; // [rsp+20h] [rbp-48h] BYREF
  char v17; // [rsp+21h] [rbp-47h] BYREF
  unsigned __int64 v18; // [rsp+28h] [rbp-40h]
  void *ptr; // [rsp+30h] [rbp-38h]

  pi = instance.pn.pi_;
  v3 = instance.px->_vptr$EventSource;
  v4 = *((_QWORD *)instance.px->_vptr$EventSource + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( !v3
    || *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    return;
  }
  std::string::basic_string(&v12, v3[8]);
  v6 = v12;
  if ( (v12 & 1) != 0 )
  {
    if ( v14 > 0xE )
      goto LABEL_12;
  }
  else if ( (unsigned __int64)v12 >> 1 > 0xE )
  {
    goto LABEL_12;
  }
  v7 = 0;
  do
  {
    std::string::append(&v12, " ");
    ++v7;
    v6 = v12;
    if ( (v12 & 1) != 0 )
      v8 = v14;
    else
      v8 = (unsigned __int64)v12 >> 1;
  }
  while ( v7 < 15 - v8 );
LABEL_12:
  v9 = (char *)v15;
  (*((void (__fastcall **)(int (**)(void)))*v3 + 38))(v3);
  if ( (v6 & 1) == 0 )
    v9 = &v13;
  RBX::format((RBX *)&v16, "\n%s: %.2f", v9, *((double *)v3 + 16));
  if ( (v16 & 1) != 0 )
  {
    v10 = (char *)ptr;
    v11 = v18;
  }
  else
  {
    v11 = (unsigned __int64)v16 >> 1;
    v10 = &v17;
  }
  std::string::append(pi, v10, v11);
  if ( (v16 & 1) != 0 )
    operator delete(ptr);
  if ( (v12 & 1) != 0 )
    operator delete(v15);
}


// Address: 0x1757010 | Name: _ZN3RBX10GuiBuilder23buildNetworkStatsOutputEN5boost10shared_ptrINS_8InstanceEEEPNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEE
void __fastcall RBX::GuiBuilder::buildNetworkStatsOutput(
        boost::shared_ptr<RBX::Instance> instance,
        std::string *output)
{
  boost::detail::sp_counted_base *pi; // r14
  int (**v3)(void); // r15
  __int64 v4; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rax
  const RBX::Instance *ConstFirstChildByName; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *v10; // rax
  float v11; // xmm2_4
  double v12; // xmm0_8
  float v13; // xmm1_4
  const char *v14; // rdx
  char *v15; // rsi
  unsigned __int64 v16; // rdx
  __int128 v17; // [rsp+0h] [rbp-68h] BYREF
  void *ptr; // [rsp+10h] [rbp-58h]
  unsigned __int8 v19; // [rsp+18h] [rbp-50h] BYREF
  char v20; // [rsp+19h] [rbp-4Fh] BYREF
  unsigned __int64 v21; // [rsp+20h] [rbp-48h]
  void *v22; // [rsp+28h] [rbp-40h]
  double v23; // [rsp+30h] [rbp-38h]
  float v24; // [rsp+3Ch] [rbp-2Ch]

  pi = instance.pn.pi_;
  v3 = instance.px->_vptr$EventSource;
  v4 = *((_QWORD *)instance.px->_vptr$EventSource + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( !v3
    || *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    return;
  }
  std::string::basic_string(&v19, v3[8]);
  if ( (v19 & 1) != 0 )
  {
    if ( v21 > 0xE )
      goto LABEL_12;
LABEL_7:
    v6 = 0;
    do
    {
      std::string::append(&v19, " ");
      ++v6;
      if ( (v19 & 1) != 0 )
        v7 = v21;
      else
        v7 = (unsigned __int64)v19 >> 1;
    }
    while ( v6 < 15 - v7 );
    goto LABEL_12;
  }
  if ( (unsigned __int64)v19 >> 1 <= 0xE )
    goto LABEL_7;
LABEL_12:
  (*((void (__fastcall **)(int (**)(void)))*v3 + 38))(v3);
  v23 = *((double *)v3 + 16);
  v17 = 0;
  ptr = 0;
  LOBYTE(v17) = 8;
  *(_DWORD *)((char *)&v17 + 1) = 1702521171;
  BYTE5(v17) = 0;
  ConstFirstChildByName = RBX::Instance::findConstFirstChildByName((const RBX::Instance *)v3, (const std::string *)&v17);
  descriptor = ConstFirstChildByName->descriptor;
  v10 = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v10 + 363) > *((unsigned __int16 *)v10
                                                                                                  + 364) )
    ConstFirstChildByName = 0;
  (*((void (__fastcall **)(const RBX::Instance *))ConstFirstChildByName->_vptr$EventSource + 38))(ConstFirstChildByName);
  v11 = v23;
  v12 = *(double *)&ConstFirstChildByName[1]._vptr$EventSource;
  v13 = v12;
  if ( (v17 & 1) != 0 )
  {
    *(float *)&v23 = v23;
    v24 = v12;
    operator delete(ptr);
    v13 = v24;
    v11 = *(float *)&v23;
  }
  if ( (v19 & 1) != 0 )
    v14 = (const char *)v22;
  else
    v14 = &v20;
  RBX::format((RBX *)&v17, "\n%s: %.2f, %.2fB, %.2f", v14, (float)((float)(v11 * v13) / 1000.0), v13, v11);
  if ( (v17 & 1) != 0 )
  {
    v15 = (char *)ptr;
    v16 = *((_QWORD *)&v17 + 1);
  }
  else
  {
    v16 = (unsigned __int64)(unsigned __int8)v17 >> 1;
    v15 = (char *)&v17 + 1;
  }
  std::string::append(pi, v15, v16);
  if ( (v17 & 1) != 0 )
    operator delete(ptr);
  if ( (v19 & 1) != 0 )
    operator delete(v22);
}


// Address: 0x1757270 | Name: _ZN3RBX10GuiBuilder18toggleGeneralStatsEv
void __fastcall RBX::GuiBuilder::toggleGeneralStats(RBX::GuiBuilder *this)
{
  __int64 v1; // r14
  _QWORD *v2; // rbx
  _QWORD *v3; // r12
  __int64 v4; // rdi
  unsigned __int64 v5; // rax
  _QWORD *v6; // rbx
  _QWORD *v7; // r15
  __int64 v8; // rdi
  unsigned __int64 v9; // rax
  _BYTE *v10; // rax
  _BYTE *v11; // rax

  if ( byte_2A34988 )
    FLog::FastLog(byte_2A34988, "Gui:Stats", 0);
  v1 = *((_QWORD *)this->dataModel + 101);
  v2 = *(_QWORD **)(v1 + 40);
  v3 = *(_QWORD **)(v1 + 48);
  if ( v2 == v3 )
    goto LABEL_10;
  while ( 1 )
  {
    v4 = *v2;
    v5 = *(unsigned __int8 *)(*v2 + 64LL);
    if ( (v5 & 1) != 0 )
      break;
    if ( v5 >> 1 == 9 )
      goto LABEL_8;
LABEL_9:
    v2 += 2;
    if ( v3 == v2 )
      goto LABEL_10;
  }
  if ( *(_QWORD *)(v4 + 72) != 9 )
    goto LABEL_9;
LABEL_8:
  if ( (unsigned int)std::string::compare(v4 + 64, 0, -1, "StatsHud1", 9) )
    goto LABEL_9;
  if ( *v2 )
  {
    v10 = (_BYTE *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v2 + 96LL))(*v2);
    if ( v10 )
      v10[132] = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v10 + 40LL))(v10) ^ 1;
  }
LABEL_10:
  v6 = *(_QWORD **)(v1 + 40);
  v7 = *(_QWORD **)(v1 + 48);
  if ( v6 == v7 )
    return;
  while ( 2 )
  {
    v8 = *v6;
    v9 = *(unsigned __int8 *)(*v6 + 64LL);
    if ( (v9 & 1) != 0 )
    {
      if ( *(_QWORD *)(v8 + 72) != 9 )
      {
LABEL_16:
        v6 += 2;
        if ( v7 == v6 )
          return;
        continue;
      }
    }
    else if ( v9 >> 1 != 9 )
    {
      goto LABEL_16;
    }
    break;
  }
  if ( (unsigned int)std::string::compare(v8 + 64, 0, -1, "StatsHud2", 9) )
    goto LABEL_16;
  if ( *v6 )
  {
    v11 = (_BYTE *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 96LL))(*v6);
    if ( v11 )
      v11[132] = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v11 + 40LL))(v11) ^ 1;
  }
}


// Address: 0x1757400 | Name: _ZN3RBX10GuiBuilder17toggleRenderStatsEv
void __fastcall RBX::GuiBuilder::toggleRenderStats(RBX::GuiBuilder *this)
{
  __int64 v1; // r14
  _QWORD *v2; // rbx
  _QWORD *i; // r12
  __int64 v4; // rdi
  unsigned __int64 v5; // rax
  _BYTE *v6; // rax
  _BYTE *v7; // r15
  _QWORD *v8; // rbx
  _QWORD *v9; // r12
  __int64 v10; // rdi
  unsigned __int64 v11; // rax
  __int64 v12; // rax

  if ( byte_2A34988 )
    FLog::FastLog(byte_2A34988, "Gui:RenderStats", 0);
  v1 = *((_QWORD *)this->dataModel + 101);
  v2 = *(_QWORD **)(v1 + 40);
  for ( i = *(_QWORD **)(v1 + 48); i != v2; v2 += 2 )
  {
    v4 = *v2;
    v5 = *(unsigned __int8 *)(*v2 + 64LL);
    if ( (v5 & 1) != 0 )
    {
      if ( *(_QWORD *)(v4 + 72) != 11 )
        continue;
    }
    else if ( v5 >> 1 != 11 )
    {
      continue;
    }
    if ( !(unsigned int)std::string::compare(v4 + 64, 0, -1, "RenderStats", 11) )
    {
      if ( !*v2 )
        return;
      v6 = (_BYTE *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v2 + 96LL))(*v2);
      if ( !v6 )
        return;
      v7 = v6;
      v6[132] = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v6 + 40LL))(v6) ^ 1;
      if ( !stru_2A40E98.value )
        return;
      v8 = *(_QWORD **)(v1 + 40);
      v9 = *(_QWORD **)(v1 + 48);
      if ( v8 == v9 )
        return;
      while ( 2 )
      {
        v10 = *v8;
        v11 = *(unsigned __int8 *)(*v8 + 64LL);
        if ( (v11 & 1) != 0 )
        {
          if ( *(_QWORD *)(v10 + 72) != 3 )
          {
LABEL_20:
            v8 += 2;
            if ( v9 == v8 )
              return;
            continue;
          }
        }
        else if ( v11 >> 1 != 3 )
        {
          goto LABEL_20;
        }
        break;
      }
      if ( !(unsigned int)std::string::compare(v10 + 64, 0, -1, "FPS", 3) )
      {
        if ( *v8 )
        {
          v12 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 96LL))(*v8);
          if ( v12 )
            *(_BYTE *)(v12 + 132) = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v7 + 40LL))(v7) ^ 1;
        }
        return;
      }
      goto LABEL_20;
    }
  }
}


// Address: 0x17575a0 | Name: _ZN3RBX10GuiBuilder18toggleNetworkStatsEv
void __fastcall RBX::GuiBuilder::toggleNetworkStats(RBX::GuiBuilder *this)
{
  __int64 v2; // r15
  _QWORD *v3; // rbx
  _QWORD *v4; // r13
  __int64 v5; // rdi
  unsigned __int64 v6; // rax
  _QWORD *v7; // rbx
  _QWORD *v8; // r12
  __int64 v9; // rdi
  unsigned __int64 v10; // rax
  _BYTE *v11; // rax
  _BYTE *v12; // rax
  _BYTE *v13; // rbx
  RBX::DataModel *dataModel; // r15
  bool oldTrackDataTypesValue; // bl
  bool oldTrackPhysicsDetailsValue; // bl

  if ( byte_2A34988 )
    FLog::FastLog(byte_2A34988, "Gui:NetworkStats", 0);
  v2 = *((_QWORD *)this->dataModel + 101);
  v3 = *(_QWORD **)(v2 + 40);
  v4 = *(_QWORD **)(v2 + 48);
  if ( v3 == v4 )
    goto LABEL_10;
  while ( 1 )
  {
    v5 = *v3;
    v6 = *(unsigned __int8 *)(*v3 + 64LL);
    if ( (v6 & 1) != 0 )
      break;
    if ( v6 >> 1 == 12 )
      goto LABEL_8;
LABEL_9:
    v3 += 2;
    if ( v4 == v3 )
      goto LABEL_10;
  }
  if ( *(_QWORD *)(v5 + 72) != 12 )
    goto LABEL_9;
LABEL_8:
  if ( (unsigned int)std::string::compare(v5 + 64, 0, -1, "NetworkStats", 12) )
    goto LABEL_9;
  if ( *v3 )
  {
    v11 = (_BYTE *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 96LL))(*v3);
    if ( v11 )
      v11[132] = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v11 + 40LL))(v11) ^ 1;
  }
LABEL_10:
  v7 = *(_QWORD **)(v2 + 40);
  v8 = *(_QWORD **)(v2 + 48);
  if ( v7 == v8 )
    return;
  while ( 2 )
  {
    v9 = *v7;
    v10 = *(unsigned __int8 *)(*v7 + 64LL);
    if ( (v10 & 1) != 0 )
    {
      if ( *(_QWORD *)(v9 + 72) != 13 )
      {
LABEL_16:
        v7 += 2;
        if ( v8 == v7 )
          return;
        continue;
      }
    }
    else if ( v10 >> 1 != 13 )
    {
      goto LABEL_16;
    }
    break;
  }
  if ( (unsigned int)std::string::compare(v9 + 64, 0, -1, "NetworkStats2", 13) )
    goto LABEL_16;
  if ( *v7 )
  {
    v12 = (_BYTE *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 96LL))(*v7);
    if ( v12 )
    {
      v13 = v12;
      v12[132] = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v12 + 40LL))(v12) ^ 1;
      dataModel = this->dataModel;
      *((_BYTE *)dataModel + 1142) = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v13 + 40LL))(v13);
      if ( (*(unsigned __int8 (__fastcall **)(_BYTE *))(*(_QWORD *)v13 + 40LL))(v13) )
      {
        this->oldTrackDataTypesValue = *((_BYTE *)RBX::GlobalAdvancedSettingsItem<RBX::NetworkSettings>::singleton()
                                       + 140);
        this->oldTrackPhysicsDetailsValue = *((_BYTE *)RBX::GlobalAdvancedSettingsItem<RBX::NetworkSettings>::singleton()
                                            + 141);
        *((_BYTE *)RBX::GlobalAdvancedSettingsItem<RBX::NetworkSettings>::singleton() + 140) = 1;
        *((_BYTE *)RBX::GlobalAdvancedSettingsItem<RBX::NetworkSettings>::singleton() + 141) = 1;
      }
      else
      {
        oldTrackDataTypesValue = this->oldTrackDataTypesValue;
        *((_BYTE *)RBX::GlobalAdvancedSettingsItem<RBX::NetworkSettings>::singleton() + 140) = oldTrackDataTypesValue;
        oldTrackPhysicsDetailsValue = this->oldTrackPhysicsDetailsValue;
        *((_BYTE *)RBX::GlobalAdvancedSettingsItem<RBX::NetworkSettings>::singleton() + 141) = oldTrackPhysicsDetailsValue;
      }
    }
  }
}


// Address: 0x17577b0 | Name: _ZN3RBX10GuiBuilder23turnOffConnectionHealthEv
void __fastcall RBX::GuiBuilder::turnOffConnectionHealth(RBX::GuiBuilder *this)
{
  __int64 v1; // rax
  _QWORD *v2; // rbx
  _QWORD *i; // r15
  __int64 v4; // rdi
  unsigned __int64 v5; // rax
  __int64 v6; // rax

  if ( byte_2A34988 )
    FLog::FastLog(byte_2A34988, "Gui:ConnectionHealth", 0);
  v1 = *((_QWORD *)this->dataModel + 101);
  v2 = *(_QWORD **)(v1 + 40);
  for ( i = *(_QWORD **)(v1 + 48); i != v2; v2 += 2 )
  {
    v4 = *v2;
    v5 = *(unsigned __int8 *)(*v2 + 64LL);
    if ( (v5 & 1) != 0 )
    {
      if ( *(_QWORD *)(v4 + 72) != 16 )
        continue;
    }
    else if ( v5 >> 1 != 16 )
    {
      continue;
    }
    if ( !(unsigned int)std::string::compare(v4 + 64, 0, -1, (char *)&stru_45F992.descriptor + 5, 16) )
    {
      if ( *v2 )
      {
        v6 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v2 + 96LL))(*v2);
        if ( v6 )
          *(_BYTE *)(v6 + 132) = 0;
      }
      return;
    }
  }
}


// Address: 0x1757880 | Name: _ZN3RBX10GuiBuilder22toggleConnectionHealthEv
void __fastcall RBX::GuiBuilder::toggleConnectionHealth(RBX::GuiBuilder *this)
{
  __int64 v1; // rax
  _QWORD *v2; // rbx
  _QWORD *i; // r15
  __int64 v4; // rdi
  unsigned __int64 v5; // rax
  _BYTE *v6; // rax

  if ( byte_2A34988 )
    FLog::FastLog(byte_2A34988, "Gui:ConnectionHealth", 0);
  v1 = *((_QWORD *)this->dataModel + 101);
  v2 = *(_QWORD **)(v1 + 40);
  for ( i = *(_QWORD **)(v1 + 48); i != v2; v2 += 2 )
  {
    v4 = *v2;
    v5 = *(unsigned __int8 *)(*v2 + 64LL);
    if ( (v5 & 1) != 0 )
    {
      if ( *(_QWORD *)(v4 + 72) != 16 )
        continue;
    }
    else if ( v5 >> 1 != 16 )
    {
      continue;
    }
    if ( !(unsigned int)std::string::compare(v4 + 64, 0, -1, (char *)&stru_45F992.descriptor + 5, 16) )
    {
      if ( *v2 )
      {
        v6 = (_BYTE *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v2 + 96LL))(*v2);
        if ( v6 )
          v6[132] = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v6 + 40LL))(v6) ^ 1;
      }
      return;
    }
  }
}


// Address: 0x1757960 | Name: _ZN3RBX10GuiBuilder18togglePhysicsStatsEv
void __fastcall RBX::GuiBuilder::togglePhysicsStats(RBX::GuiBuilder *this)
{
  __int64 v1; // r14
  _QWORD *v2; // rbx
  _QWORD *v3; // r12
  __int64 v4; // rdi
  unsigned __int64 v5; // rax
  _QWORD *v6; // rbx
  _QWORD *v7; // r15
  __int64 v8; // rdi
  unsigned __int64 v9; // rax
  _BYTE *v10; // rax
  _BYTE *v11; // rax

  if ( byte_2A34988 )
    FLog::FastLog(byte_2A34988, "Gui:PhysicsStats", 0);
  v1 = *((_QWORD *)this->dataModel + 101);
  v2 = *(_QWORD **)(v1 + 40);
  v3 = *(_QWORD **)(v1 + 48);
  if ( v2 == v3 )
    goto LABEL_10;
  while ( 1 )
  {
    v4 = *v2;
    v5 = *(unsigned __int8 *)(*v2 + 64LL);
    if ( (v5 & 1) != 0 )
      break;
    if ( v5 >> 1 == 12 )
      goto LABEL_8;
LABEL_9:
    v2 += 2;
    if ( v3 == v2 )
      goto LABEL_10;
  }
  if ( *(_QWORD *)(v4 + 72) != 12 )
    goto LABEL_9;
LABEL_8:
  if ( (unsigned int)std::string::compare(v4 + 64, 0, -1, "PhysicsStats", 12) )
    goto LABEL_9;
  if ( *v2 )
  {
    v10 = (_BYTE *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v2 + 96LL))(*v2);
    if ( v10 )
      v10[132] = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v10 + 40LL))(v10) ^ 1;
  }
LABEL_10:
  v6 = *(_QWORD **)(v1 + 40);
  v7 = *(_QWORD **)(v1 + 48);
  if ( v6 == v7 )
    return;
  while ( 2 )
  {
    v8 = *v6;
    v9 = *(unsigned __int8 *)(*v6 + 64LL);
    if ( (v9 & 1) != 0 )
    {
      if ( *(_QWORD *)(v8 + 72) != 13 )
      {
LABEL_16:
        v6 += 2;
        if ( v7 == v6 )
          return;
        continue;
      }
    }
    else if ( v9 >> 1 != 13 )
    {
      goto LABEL_16;
    }
    break;
  }
  if ( (unsigned int)std::string::compare(v8 + 64, 0, -1, "PhysicsStats2", 13) )
    goto LABEL_16;
  if ( *v6 )
  {
    v11 = (_BYTE *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 96LL))(*v6);
    if ( v11 )
      v11[132] = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v11 + 40LL))(v11) ^ 1;
  }
}


// Address: 0x1757af0 | Name: _ZN3RBX10GuiBuilder18toggleSummaryStatsEv
void __fastcall RBX::GuiBuilder::toggleSummaryStats(RBX::GuiBuilder *this)
{
  __int64 v1; // rax
  _QWORD *v2; // rbx
  _QWORD *i; // r15
  __int64 v4; // rdi
  unsigned __int64 v5; // rax
  _BYTE *v6; // rax

  if ( byte_2A34988 )
    FLog::FastLog(byte_2A34988, "Gui:SummaryStats", 0);
  v1 = *((_QWORD *)this->dataModel + 101);
  v2 = *(_QWORD **)(v1 + 40);
  for ( i = *(_QWORD **)(v1 + 48); i != v2; v2 += 2 )
  {
    v4 = *v2;
    v5 = *(unsigned __int8 *)(*v2 + 64LL);
    if ( (v5 & 1) != 0 )
    {
      if ( *(_QWORD *)(v4 + 72) != 12 )
        continue;
    }
    else if ( v5 >> 1 != 12 )
    {
      continue;
    }
    if ( !(unsigned int)std::string::compare(v4 + 64, 0, -1, "SummaryStats", 12) )
    {
      if ( *v2 )
      {
        v6 = (_BYTE *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v2 + 96LL))(*v2);
        if ( v6 )
          v6[132] = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v6 + 40LL))(v6) ^ 1;
      }
      return;
    }
  }
}


// Address: 0x1757bd0 | Name: _ZN3RBX10GuiBuilder8buildGuiEPNS_9WorkspaceEb
void __fastcall RBX::GuiBuilder::buildGui(RBX::GuiBuilder *this, RBX::Workspace *_workspace, bool buildInGameGui)
{
  RBX::GuiItem *v5; // r12
  __int64 v6; // r13
  __int64 v7; // rbx
  RBX::GuiItem *v8; // rbp
  volatile signed __int32 *v9; // rbp
  boost::shared_ptr<RBX::TopMenuBar> v10; // rax
  volatile signed __int32 *workspace; // rbp
  RBX::GuiItem *v12; // rbp
  boost::shared_ptr<RBX::TopMenuBar> v13; // rax
  boost::detail::sp_counted_base *pi; // rbp
  RBX::GuiItem *v15; // rbp
  boost::shared_ptr<RBX::TopMenuBar> v16; // rax
  boost::detail::sp_counted_base *v17; // rbp
  RBX::GuiItem *v18; // rbp
  boost::shared_ptr<RBX::TopMenuBar> v19; // rax
  boost::detail::sp_counted_base *v20; // rbp
  RBX::GuiItem *v21; // rbp
  boost::shared_ptr<RBX::TopMenuBar> v22; // rax
  boost::detail::sp_counted_base *v23; // rbp
  RBX::GuiItem *v24; // rbp
  boost::shared_ptr<RBX::TopMenuBar> v25; // rax
  boost::detail::sp_counted_base *v26; // rbp
  RBX::GuiItem *v27; // rbp
  boost::shared_ptr<RBX::TopMenuBar> v28; // rax
  boost::detail::sp_counted_base *v29; // rbp
  RBX::GuiItem *v30; // rbp
  boost::shared_ptr<RBX::TopMenuBar> v31; // rax
  boost::detail::sp_counted_base *v32; // rbp
  RBX::GuiItem *v33; // rbp
  boost::shared_ptr<RBX::TopMenuBar> v34; // rax
  unsigned __int64 v35; // rsi
  boost::detail::sp_counted_base *v36; // rbp
  __int64 v37; // rax
  _QWORD *v38; // rbx
  _QWORD *i; // rbp
  __int64 v40; // rdi
  unsigned __int64 v41; // rax
  int v42; // eax
  __int64 v43; // rax
  _QWORD *v44; // rbx
  _QWORD *v45; // rbp
  __int64 v46; // rdi
  unsigned __int64 v47; // rax
  RBX::PhysicsSettings *v48; // rbp
  __int64 v49; // rax
  _QWORD *v50; // rbx
  _QWORD *v51; // rbp
  __int64 v52; // rdi
  unsigned __int64 v53; // rax
  __int64 v54; // rax
  _QWORD *v55; // rbx
  _QWORD *v56; // rbp
  __int64 v57; // rdi
  unsigned __int64 v58; // rax
  RBX::GuiItem *v59; // rbp
  boost::shared_ptr<RBX::TopMenuBar> v60; // rax
  boost::detail::sp_counted_base *v61; // rbp
  __int64 v62; // rax
  __int64 v63; // rax
  __int64 v64; // rax
  __int64 v65; // rax
  __int128 v66; // [rsp+0h] [rbp-E8h]
  boost::shared_ptr<RBX::GuiItem> v67; // [rsp+10h] [rbp-D8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v68; // [rsp+20h] [rbp-C8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v69; // [rsp+30h] [rbp-B8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v70; // [rsp+40h] [rbp-A8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v71; // [rsp+50h] [rbp-98h] BYREF
  boost::shared_ptr<RBX::GuiItem> v72; // [rsp+60h] [rbp-88h] BYREF
  boost::shared_ptr<RBX::GuiItem> v73; // [rsp+70h] [rbp-78h] BYREF
  boost::shared_ptr<RBX::GuiItem> v74; // [rsp+80h] [rbp-68h] BYREF
  boost::shared_ptr<RBX::GuiItem> v75; // [rsp+90h] [rbp-58h] BYREF
  RBX::GuiBuilder guiItem[3]; // [rsp+A0h] [rbp-48h] BYREF

  this->workspace = _workspace;
  v5 = (RBX::GuiItem *)*((_QWORD *)this->dataModel + 101);
  v6 = *((_QWORD *)v5 + 5);
  v7 = *((_QWORD *)v5 + 6);
  v8 = v5;
  if ( v7 != v6 )
  {
    do
    {
      v9 = *(volatile signed __int32 **)(v7 - 8);
      if ( v9 )
      {
        if ( !_InterlockedSub(v9 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
          if ( !_InterlockedSub(v9 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
        }
      }
      v7 -= 16;
    }
    while ( v6 != v7 );
    v8 = (RBX::GuiItem *)*((_QWORD *)this->dataModel + 101);
  }
  *((_QWORD *)v5 + 6) = v6;
  v10 = RBX::GuiBuilder::buildStatsHud1((RBX::GuiBuilder *)_workspace);
  *(_OWORD *)&guiItem[0].dataModel = v66;
  RBX::GuiItem::addGuiItem(v8, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v10.pn.pi_, guiItem));
  workspace = (volatile signed __int32 *)guiItem[0].workspace;
  if ( guiItem[0].workspace )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)guiItem[0].workspace + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)workspace + 16LL))(workspace);
      if ( !_InterlockedSub(workspace + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)workspace + 24LL))(workspace);
    }
  }
  v12 = (RBX::GuiItem *)*((_QWORD *)this->dataModel + 101);
  v13 = RBX::GuiBuilder::buildStatsHud2(guiItem);
  v75 = 0;
  RBX::GuiItem::addGuiItem(v12, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v13.pn.pi_, &v75));
  pi = v75.pn.pi_;
  if ( v75.pn.pi_ )
  {
    if ( !_InterlockedSub(&v75.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v15 = (RBX::GuiItem *)*((_QWORD *)this->dataModel + 101);
  v16 = RBX::GuiBuilder::buildRenderStats((RBX::GuiBuilder *)&v75);
  v74 = 0;
  RBX::GuiItem::addGuiItem(v15, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v16.pn.pi_, &v74));
  v17 = v74.pn.pi_;
  if ( v74.pn.pi_ )
  {
    if ( !_InterlockedSub(&v74.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 2))(v17);
      if ( !_InterlockedSub(&v17->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
    }
  }
  v18 = (RBX::GuiItem *)*((_QWORD *)this->dataModel + 101);
  v19 = RBX::GuiBuilder::buildNetworkStats((RBX::GuiBuilder *)&v74);
  v73 = 0;
  RBX::GuiItem::addGuiItem(v18, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v19.pn.pi_, &v73));
  v20 = v73.pn.pi_;
  if ( v73.pn.pi_ )
  {
    if ( !_InterlockedSub(&v73.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 2))(v20);
      if ( !_InterlockedSub(&v20->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 3))(v20);
    }
  }
  v21 = (RBX::GuiItem *)*((_QWORD *)this->dataModel + 101);
  v22 = RBX::GuiBuilder::buildNetworkStats2(this, 1);
  v72 = 0;
  RBX::GuiItem::addGuiItem(v21, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v22.pn.pi_, &v72));
  v23 = v72.pn.pi_;
  if ( v72.pn.pi_ )
  {
    if ( !_InterlockedSub(&v72.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 2))(v23);
      if ( !_InterlockedSub(&v23->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
    }
  }
  v24 = (RBX::GuiItem *)*((_QWORD *)this->dataModel + 101);
  v25 = RBX::GuiBuilder::buildConnectionHealth((RBX::GuiBuilder *)&v72);
  v71 = 0;
  RBX::GuiItem::addGuiItem(v24, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v25.pn.pi_, &v71));
  v26 = v71.pn.pi_;
  if ( v71.pn.pi_ )
  {
    if ( !_InterlockedSub(&v71.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v26->_vptr$sp_counted_base + 2))(v26);
      if ( !_InterlockedSub(&v26->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v26->_vptr$sp_counted_base + 3))(v26);
    }
  }
  v27 = (RBX::GuiItem *)*((_QWORD *)this->dataModel + 101);
  v28 = RBX::GuiBuilder::buildPhysicsStats((RBX::GuiBuilder *)&v71);
  v70 = 0;
  RBX::GuiItem::addGuiItem(v27, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v28.pn.pi_, &v70));
  v29 = v70.pn.pi_;
  if ( v70.pn.pi_ )
  {
    if ( !_InterlockedSub(&v70.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 2))(v29);
      if ( !_InterlockedSub(&v29->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 3))(v29);
    }
  }
  v30 = (RBX::GuiItem *)*((_QWORD *)this->dataModel + 101);
  v31 = RBX::GuiBuilder::buildFPS((RBX::GuiBuilder *)&v70);
  v69 = 0;
  RBX::GuiItem::addGuiItem(v30, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v31.pn.pi_, &v69));
  v32 = v69.pn.pi_;
  if ( v69.pn.pi_ )
  {
    if ( !_InterlockedSub(&v69.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v32->_vptr$sp_counted_base + 2))(v32);
      if ( !_InterlockedSub(&v32->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v32->_vptr$sp_counted_base + 3))(v32);
    }
  }
  v33 = (RBX::GuiItem *)*((_QWORD *)this->dataModel + 101);
  v34 = RBX::GuiBuilder::buildSummaryStats((RBX::GuiBuilder *)&v69);
  v68 = 0;
  v35 = (unsigned __int64)&v68;
  RBX::GuiItem::addGuiItem(v33, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v34.pn.pi_, &v68));
  v36 = v68.pn.pi_;
  if ( v68.pn.pi_ )
  {
    if ( !_InterlockedSub(&v68.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v36->_vptr$sp_counted_base + 2))(v36);
      if ( !_InterlockedSub(&v36->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v36->_vptr$sp_counted_base + 3))(v36);
    }
  }
  if ( dword_2A40EC8 == 1 )
  {
    v37 = *((_QWORD *)this->dataModel + 101);
    v38 = *(_QWORD **)(v37 + 40);
    for ( i = *(_QWORD **)(v37 + 48); i != v38; v38 += 2 )
    {
      v40 = *v38;
      v41 = *(unsigned __int8 *)(*v38 + 64LL);
      if ( (v41 & 1) != 0 )
      {
        if ( *(_QWORD *)(v40 + 72) != 3 )
          continue;
      }
      else if ( v41 >> 1 != 3 )
      {
        continue;
      }
      v35 = 0;
      if ( !(unsigned int)std::string::compare(v40 + 64, 0, -1, "FPS", 3) )
      {
        if ( *v38 )
        {
          v62 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v38 + 96LL))(*v38);
          if ( v62 )
            *(_BYTE *)(v62 + 132) = 1;
        }
        break;
      }
    }
  }
  v42 = dword_2A40EC8;
  if ( (unsigned int)(dword_2A40EC8 - 3) > 1 )
    goto LABEL_62;
  v43 = *((_QWORD *)this->dataModel + 101);
  v44 = *(_QWORD **)(v43 + 40);
  v45 = *(_QWORD **)(v43 + 48);
  if ( v44 == v45 )
    goto LABEL_60;
  while ( 1 )
  {
    v46 = *v44;
    v47 = *(unsigned __int8 *)(*v44 + 64LL);
    if ( (v47 & 1) != 0 )
      break;
    if ( v47 >> 1 == 12 )
      goto LABEL_58;
LABEL_59:
    v44 += 2;
    if ( v45 == v44 )
      goto LABEL_60;
  }
  if ( *(_QWORD *)(v46 + 72) != 12 )
    goto LABEL_59;
LABEL_58:
  v35 = 0;
  if ( (unsigned int)std::string::compare(v46 + 64, 0, -1, "PhysicsStats", 12) )
    goto LABEL_59;
  if ( *v44 )
  {
    v63 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v44 + 96LL))(*v44);
    if ( v63 )
      *(_BYTE *)(v63 + 132) = 1;
  }
LABEL_60:
  v42 = dword_2A40EC8;
  if ( dword_2A40EC8 == 4 )
  {
    v48 = RBX::GlobalAdvancedSettingsItem<RBX::PhysicsSettings>::singleton();
    v35 = !RBX::PhysicsSettings::getShowEPhysicsOwners(v48);
    RBX::PhysicsSettings::setShowEPhysicsOwners(v48, v35);
    v42 = dword_2A40EC8;
  }
LABEL_62:
  if ( v42 != 2
    || (v49 = *((_QWORD *)this->dataModel + 101), v50 = *(_QWORD **)(v49 + 40), v51 = *(_QWORD **)(v49 + 48), v50 == v51) )
  {
LABEL_70:
    if ( dword_2A40EC8 != 5 )
      goto LABEL_78;
    goto LABEL_71;
  }
  while ( 2 )
  {
    v52 = *v50;
    v53 = *(unsigned __int8 *)(*v50 + 64LL);
    if ( (v53 & 1) != 0 )
    {
      if ( *(_QWORD *)(v52 + 72) != 12 )
      {
LABEL_69:
        v50 += 2;
        if ( v51 == v50 )
          goto LABEL_70;
        continue;
      }
    }
    else if ( v53 >> 1 != 12 )
    {
      goto LABEL_69;
    }
    break;
  }
  v35 = 0;
  if ( (unsigned int)std::string::compare(v52 + 64, 0, -1, "SummaryStats", 12) )
    goto LABEL_69;
  if ( !*v50 )
    goto LABEL_70;
  v64 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v50 + 96LL))(*v50);
  if ( !v64 )
    goto LABEL_70;
  *(_BYTE *)(v64 + 132) = 1;
  if ( dword_2A40EC8 != 5 )
    goto LABEL_78;
LABEL_71:
  v54 = *((_QWORD *)this->dataModel + 101);
  v55 = *(_QWORD **)(v54 + 40);
  v56 = *(_QWORD **)(v54 + 48);
  if ( v55 == v56 )
    goto LABEL_78;
  while ( 2 )
  {
    v57 = *v55;
    v58 = *(unsigned __int8 *)(*v55 + 64LL);
    if ( (v58 & 1) != 0 )
    {
      if ( *(_QWORD *)(v57 + 72) != 11 )
      {
LABEL_77:
        v55 += 2;
        if ( v56 == v55 )
          goto LABEL_78;
        continue;
      }
    }
    else if ( v58 >> 1 != 11 )
    {
      goto LABEL_77;
    }
    break;
  }
  v35 = 0;
  if ( (unsigned int)std::string::compare(v57 + 64, 0, -1, "RenderStats", 11) )
    goto LABEL_77;
  if ( !*v55 || (v65 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v55 + 96LL))(*v55)) == 0 )
  {
LABEL_78:
    if ( buildInGameGui )
      goto LABEL_79;
    return;
  }
  *(_BYTE *)(v65 + 132) = 1;
  if ( !buildInGameGui )
    return;
LABEL_79:
  v59 = (RBX::GuiItem *)*((_QWORD *)this->dataModel + 101);
  v60 = RBX::GuiBuilder::buildRightPalette((RBX::GuiBuilder *)v35);
  v67 = 0;
  RBX::GuiItem::addGuiItem(v59, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v60.pn.pi_, &v67));
  v61 = v67.pn.pi_;
  if ( v67.pn.pi_ && !_InterlockedSub(&v67.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v61->_vptr$sp_counted_base + 2))(v61);
    if ( !_InterlockedSub(&v61->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v61->_vptr$sp_counted_base + 3))(v61);
  }
  RBX::GuiBuilder::buildLuaGui(this);
}


// Address: 0x1758a70 | Name: _ZN3RBX10GuiBuilder14buildStatsHud1Ev
// write access to const memory has been detected, the output may be wrong!
RBX::GuiItem **__fastcall RBX::GuiBuilder::buildStatsHud1(RBX::GuiItem **a1, RBX::GuiBuilder *this)
{
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v2; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v4; // rax
  boost::detail::sp_counted_base *v5; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v6; // rax
  boost::detail::sp_counted_base *v7; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v8; // rax
  boost::detail::sp_counted_base *v9; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v10; // rax
  boost::detail::sp_counted_base *v11; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v12; // rax
  boost::detail::sp_counted_base *v13; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v14; // rax
  boost::detail::sp_counted_base *v15; // rbx
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v16; // rax
  boost::detail::sp_counted_base *v17; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v18; // rax
  boost::detail::sp_counted_base *v19; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v20; // rax
  boost::detail::sp_counted_base *v21; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v22; // rax
  boost::detail::sp_counted_base *v23; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v24; // rax
  boost::detail::sp_counted_base *v25; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v26; // rax
  boost::detail::sp_counted_base *v27; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v28; // rax
  boost::detail::sp_counted_base *v29; // rbx
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v30; // rax
  boost::detail::sp_counted_base *v31; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v32; // rax
  boost::detail::sp_counted_base *v33; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v34; // rax
  boost::detail::sp_counted_base *v35; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v36; // rax
  boost::detail::sp_counted_base *v37; // rbx
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v38; // rax
  boost::detail::sp_counted_base *v39; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v40; // rax
  boost::detail::sp_counted_base *v41; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v42; // rax
  boost::detail::sp_counted_base *v43; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v44; // rax
  boost::detail::sp_counted_base *v45; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v46; // rax
  boost::detail::sp_counted_base *v47; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v48; // rax
  boost::detail::sp_counted_base *v49; // rbx
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v50; // rax
  boost::detail::sp_counted_base *v51; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v52; // rax
  boost::detail::sp_counted_base *v53; // rbx
  size_t i; // r12
  RBX::GuiItem *v55; // rax
  boost::enable_shared_from_this<RBX::GuiItem> *v56; // rsi
  const G3D::Color3 *v57; // rax
  unsigned __int8 *v58; // rcx
  boost::shared_ptr<RBX::GuiItem> v60; // [rsp+0h] [rbp-218h]
  RBX::GuiItem *v61; // [rsp+10h] [rbp-208h]
  RBX::GuiItem *v62; // [rsp+18h] [rbp-200h]
  boost::shared_ptr<RBX::GuiItem> v63; // [rsp+20h] [rbp-1F8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v64; // [rsp+30h] [rbp-1E8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v65; // [rsp+40h] [rbp-1D8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v66; // [rsp+50h] [rbp-1C8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v67; // [rsp+60h] [rbp-1B8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v68; // [rsp+70h] [rbp-1A8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v69; // [rsp+80h] [rbp-198h] BYREF
  boost::shared_ptr<RBX::GuiItem> v70; // [rsp+90h] [rbp-188h] BYREF
  boost::shared_ptr<RBX::GuiItem> v71; // [rsp+A0h] [rbp-178h] BYREF
  boost::shared_ptr<RBX::GuiItem> v72; // [rsp+B0h] [rbp-168h] BYREF
  boost::shared_ptr<RBX::GuiItem> v73; // [rsp+C0h] [rbp-158h] BYREF
  boost::shared_ptr<RBX::GuiItem> v74; // [rsp+D0h] [rbp-148h] BYREF
  boost::shared_ptr<RBX::GuiItem> v75; // [rsp+E0h] [rbp-138h] BYREF
  boost::shared_ptr<RBX::GuiItem> v76; // [rsp+F0h] [rbp-128h] BYREF
  boost::shared_ptr<RBX::GuiItem> v77; // [rsp+100h] [rbp-118h] BYREF
  boost::shared_ptr<RBX::GuiItem> v78; // [rsp+110h] [rbp-108h] BYREF
  boost::shared_ptr<RBX::GuiItem> v79; // [rsp+120h] [rbp-F8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v80; // [rsp+130h] [rbp-E8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v81; // [rsp+140h] [rbp-D8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v82; // [rsp+150h] [rbp-C8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v83; // [rsp+160h] [rbp-B8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v84; // [rsp+170h] [rbp-A8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v85; // [rsp+180h] [rbp-98h] BYREF
  boost::shared_ptr<RBX::GuiItem> v86; // [rsp+190h] [rbp-88h] BYREF
  boost::shared_ptr<RBX::GuiItem> v87; // [rsp+1A0h] [rbp-78h] BYREF
  boost::shared_ptr<RBX::GuiItem> guiItem; // [rsp+1B0h] [rbp-68h] BYREF
  RBX::Layout args; // [rsp+1C8h] [rbp-50h] BYREF

  args.xLocation = LEFT;
  args.layoutStyle = RBX::Layout::Style::HORIZONTAL;
  *(_QWORD *)&args.yLocation = 0;
  args.backdropColor = *G3D::Color4::clear();
  *(_QWORD *)&args.xLocation = 0x100000002LL;
  *(_QWORD *)&args.offset.x = 0x100280032LL;
  args.backdropColor = *RBX::GuiItem::translucentBackdrop();
  boost::make_shared<RBX::RelativePanel,RBX::Layout &>(&args);
  std::string::assign((char *)v61 + 64, "StatsHud1");
  v2 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[18]>(
         (const char (*)[1])&uri_string,
         (const char (*)[18])"----- World -----");
  guiItem = v60;
  RBX::GuiItem::addGuiItem(v61, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v2.pn.pi_, &guiItem));
  pi = guiItem.pn.pi_;
  if ( guiItem.pn.pi_ )
  {
    if ( !_InterlockedSub(&guiItem.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v4 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[13]>(
         (const char (*)[17])"Instances     : ",
         (const char (*)[13])"numInstances");
  v87 = 0;
  RBX::GuiItem::addGuiItem(v61, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v4.pn.pi_, &v87));
  v5 = v87.pn.pi_;
  if ( v87.pn.pi_ )
  {
    if ( !_InterlockedSub(&v87.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 2))(v5);
      if ( !_InterlockedSub(&v5->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
    }
  }
  v6 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[14]>(
         (const char (*)[17])"Primitives    : ",
         (const char (*)[14])"numPrimitives");
  v86 = 0;
  RBX::GuiItem::addGuiItem(v61, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v6.pn.pi_, &v86));
  v7 = v86.pn.pi_;
  if ( v86.pn.pi_ )
  {
    if ( !_InterlockedSub(&v86.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
      if ( !_InterlockedSub(&v7->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
    }
  }
  v8 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[20]>(
         (const char (*)[17])((char *)&stru_45F992.registry.px + 6),
         (const char (*)[20])"numMovingPrimitives");
  v85 = 0;
  RBX::GuiItem::addGuiItem(v61, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v8.pn.pi_, &v85));
  v9 = v85.pn.pi_;
  if ( v85.pn.pi_ )
  {
    if ( !_InterlockedSub(&v85.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
  v10 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[10]>(
          (const char (*)[17])"Joints        : ",
          (const char (*)[10])"numJoints");
  v84 = 0;
  RBX::GuiItem::addGuiItem(v61, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v10.pn.pi_, &v84));
  v11 = v84.pn.pi_;
  if ( v84.pn.pi_ )
  {
    if ( !_InterlockedSub(&v84.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
      if ( !_InterlockedSub(&v11->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
    }
  }
  v12 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[12]>(
          (const char (*)[17])"Contacts      : ",
          (const char (*)[12])"numContacts");
  v83 = 0;
  RBX::GuiItem::addGuiItem(v61, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v12.pn.pi_, &v83));
  v13 = v83.pn.pi_;
  if ( v83.pn.pi_ )
  {
    if ( !_InterlockedSub(&v83.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
      if ( !_InterlockedSub(&v13->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
    }
  }
  v14 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[13]>(
          (const char (*)[17])"Tree          : ",
          (const char (*)[13])"maxTreeDepth");
  v82 = 0;
  RBX::GuiItem::addGuiItem(v61, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v14.pn.pi_, &v82));
  v15 = v82.pn.pi_;
  if ( v82.pn.pi_ )
  {
    if ( !_InterlockedSub(&v82.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 2))(v15);
      if ( !_InterlockedSub(&v15->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
    }
  }
  v16 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[19]>(
          (const char (*)[1])&uri_string,
          (const char (*)[19])"----- Timing -----");
  v81 = 0;
  RBX::GuiItem::addGuiItem(v61, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v16.pn.pi_, &v81));
  v17 = v81.pn.pi_;
  if ( v81.pn.pi_ )
  {
    if ( !_InterlockedSub(&v81.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 2))(v17);
      if ( !_InterlockedSub(&v17->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
    }
  }
  v18 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[8]>(
          (const char (*)[17])"Physics       : ",
          (const char (*)[8])"Physics");
  v80 = 0;
  RBX::GuiItem::addGuiItem(v61, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v18.pn.pi_, &v80));
  v19 = v80.pn.pi_;
  if ( v80.pn.pi_ )
  {
    if ( !_InterlockedSub(&v80.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 2))(v19);
      if ( !_InterlockedSub(&v19->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
    }
  }
  v20 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[10]>(
          (const char (*)[17])"Mouse Move    : ",
          (const char (*)[10])"MouseMove");
  v79 = 0;
  RBX::GuiItem::addGuiItem(v61, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v20.pn.pi_, &v79));
  v21 = v79.pn.pi_;
  if ( v79.pn.pi_ )
  {
    if ( !_InterlockedSub(&v79.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 2))(v21);
      if ( !_InterlockedSub(&v21->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 3))(v21);
    }
  }
  v22 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[7]>(
          (const char (*)[17])"Render        : ",
          (const char (*)[7])"Render");
  v78 = 0;
  RBX::GuiItem::addGuiItem(v61, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v22.pn.pi_, &v78));
  v23 = v78.pn.pi_;
  if ( v78.pn.pi_ )
  {
    if ( !_InterlockedSub(&v78.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 2))(v23);
      if ( !_InterlockedSub(&v23->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
    }
  }
  v24 = boost::make_shared<RBX::EquationDisplay,char const(&)[21],char const(&)[22]>(
          (const char (*)[21])"Delta bw render   : ",
          (const char (*)[22])xmmword_427554);
  v77 = 0;
  RBX::GuiItem::addGuiItem(v61, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v24.pn.pi_, &v77));
  v25 = v77.pn.pi_;
  if ( v77.pn.pi_ )
  {
    if ( !_InterlockedSub(&v77.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v25->_vptr$sp_counted_base + 2))(v25);
      if ( !_InterlockedSub(&v25->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v25->_vptr$sp_counted_base + 3))(v25);
    }
  }
  v26 = boost::make_shared<RBX::EquationDisplay,char const(&)[18],char const(&)[13]>(
          (const char (*)[18])"Total Render   : ",
          (const char (*)[13])"Total Render");
  v76 = 0;
  RBX::GuiItem::addGuiItem(v61, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v26.pn.pi_, &v76));
  v27 = v76.pn.pi_;
  if ( v76.pn.pi_ )
  {
    if ( !_InterlockedSub(&v76.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 2))(v27);
      if ( !_InterlockedSub(&v27->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 3))(v27);
    }
  }
  v28 = boost::make_shared<RBX::EquationDisplay,char const(&)[18],char const(&)[19]>(
          (const char (*)[18])"Render Nom     : ",
          (const char (*)[19])"Render Nominal FPS");
  v75 = 0;
  RBX::GuiItem::addGuiItem(v61, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v28.pn.pi_, &v75));
  v29 = v75.pn.pi_;
  if ( v75.pn.pi_ )
  {
    if ( !_InterlockedSub(&v75.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 2))(v29);
      if ( !_InterlockedSub(&v29->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 3))(v29);
    }
  }
  v30 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[21]>(
          (const char (*)[1])&uri_string,
          (const char (*)[21])"----- Graphics -----");
  v74 = 0;
  RBX::GuiItem::addGuiItem(v61, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v30.pn.pi_, &v74));
  v31 = v74.pn.pi_;
  if ( v74.pn.pi_ )
  {
    if ( !_InterlockedSub(&v74.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v31->_vptr$sp_counted_base + 2))(v31);
      if ( !_InterlockedSub(&v31->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v31->_vptr$sp_counted_base + 3))(v31);
    }
  }
  v32 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[14]>(
          (const char (*)[17])"Graphic Mode  : ",
          (const char (*)[14])"Graphics Mode");
  v73 = 0;
  RBX::GuiItem::addGuiItem(v61, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v32.pn.pi_, &v73));
  v33 = v73.pn.pi_;
  if ( v73.pn.pi_ )
  {
    if ( !_InterlockedSub(&v73.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v33->_vptr$sp_counted_base + 2))(v33);
      if ( !_InterlockedSub(&v33->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v33->_vptr$sp_counted_base + 3))(v33);
    }
  }
  v34 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[7]>(
          (const char (*)[17])"Frame Id      : ",
          (const char (*)[7])"drawId");
  v72 = 0;
  RBX::GuiItem::addGuiItem(v61, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v34.pn.pi_, &v72));
  v35 = v72.pn.pi_;
  if ( v72.pn.pi_ )
  {
    if ( !_InterlockedSub(&v72.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v35->_vptr$sp_counted_base + 2))(v35);
      if ( !_InterlockedSub(&v35->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v35->_vptr$sp_counted_base + 3))(v35);
    }
  }
  v36 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[8]>(
          (const char (*)[17])"World Id      : ",
          (const char (*)[8])"worldId");
  v71 = 0;
  RBX::GuiItem::addGuiItem(v61, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v36.pn.pi_, &v71));
  v37 = v71.pn.pi_;
  if ( v71.pn.pi_ )
  {
    if ( !_InterlockedSub(&v71.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v37->_vptr$sp_counted_base + 2))(v37);
      if ( !_InterlockedSub(&v37->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v37->_vptr$sp_counted_base + 3))(v37);
    }
  }
  v38 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[22]>(
          (const char (*)[1])&uri_string,
          (const char (*)[22])"----- Throttles -----");
  v70 = 0;
  RBX::GuiItem::addGuiItem(v61, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v38.pn.pi_, &v70));
  v39 = v70.pn.pi_;
  if ( v70.pn.pi_ )
  {
    if ( !_InterlockedSub(&v70.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v39->_vptr$sp_counted_base + 2))(v39);
      if ( !_InterlockedSub(&v39->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v39->_vptr$sp_counted_base + 3))(v39);
    }
  }
  v40 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[17]>(
          (const char (*)[17])"EnviroSpeed % : ",
          (const char (*)[17])"environmentSpeed");
  v69 = 0;
  RBX::GuiItem::addGuiItem(v61, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v40.pn.pi_, &v69));
  v41 = v69.pn.pi_;
  if ( v69.pn.pi_ )
  {
    if ( !_InterlockedSub(&v69.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v41->_vptr$sp_counted_base + 2))(v41);
      if ( !_InterlockedSub(&v41->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v41->_vptr$sp_counted_base + 3))(v41);
    }
  }
  v42 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[4]>(
          (const char (*)[17])"FRM\t          : ",
          (const char (*)[4])"FRM");
  v68 = 0;
  RBX::GuiItem::addGuiItem(v61, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v42.pn.pi_, &v68));
  v43 = v68.pn.pi_;
  if ( v68.pn.pi_ )
  {
    if ( !_InterlockedSub(&v68.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v43->_vptr$sp_counted_base + 2))(v43);
      if ( !_InterlockedSub(&v43->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v43->_vptr$sp_counted_base + 3))(v43);
    }
  }
  v44 = boost::make_shared<RBX::EquationDisplay,char const(&)[15],char const(&)[11]>(
          (const char (*)[15])"FRM Target  : ",
          (const char (*)[11])"FRM Target");
  v67 = 0;
  RBX::GuiItem::addGuiItem(v61, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v44.pn.pi_, &v67));
  v45 = v67.pn.pi_;
  if ( v67.pn.pi_ )
  {
    if ( !_InterlockedSub(&v67.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v45->_vptr$sp_counted_base + 2))(v45);
      if ( !_InterlockedSub(&v45->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v45->_vptr$sp_counted_base + 3))(v45);
    }
  }
  v46 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[12]>(
          (const char (*)[17])"FRM Visible   : ",
          (const char (*)[12])"FRM Visible");
  v66 = 0;
  RBX::GuiItem::addGuiItem(v61, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v46.pn.pi_, &v66));
  v47 = v66.pn.pi_;
  if ( v66.pn.pi_ )
  {
    if ( !_InterlockedSub(&v66.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v47->_vptr$sp_counted_base + 2))(v47);
      if ( !_InterlockedSub(&v47->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v47->_vptr$sp_counted_base + 3))(v47);
    }
  }
  v48 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[12]>(
          (const char (*)[17])"FRM Quality   : ",
          (const char (*)[12])"FRM Quality");
  v65 = 0;
  RBX::GuiItem::addGuiItem(v61, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v48.pn.pi_, &v65));
  v49 = v65.pn.pi_;
  if ( v65.pn.pi_ )
  {
    if ( !_InterlockedSub(&v65.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v49->_vptr$sp_counted_base + 2))(v49);
      if ( !_InterlockedSub(&v49->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v49->_vptr$sp_counted_base + 3))(v49);
    }
  }
  v50 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[20]>(
          (const char (*)[1])&uri_string,
          (const char (*)[20])"----- Network -----");
  v64 = 0;
  RBX::GuiItem::addGuiItem(v61, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v50.pn.pi_, &v64));
  v51 = v64.pn.pi_;
  if ( v64.pn.pi_ )
  {
    if ( !_InterlockedSub(&v64.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v51->_vptr$sp_counted_base + 2))(v51);
      if ( !_InterlockedSub(&v51->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v51->_vptr$sp_counted_base + 3))(v51);
    }
  }
  v52 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[17]>(
          (const char (*)[17])"RequestQueue  : ",
          (const char (*)[17])"RequestQueueSize");
  v63 = 0;
  RBX::GuiItem::addGuiItem(v61, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v52.pn.pi_, &v63));
  v53 = v63.pn.pi_;
  if ( v63.pn.pi_ )
  {
    if ( !_InterlockedSub(&v63.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v53->_vptr$sp_counted_base + 2))(v53);
      if ( !_InterlockedSub(&v53->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v53->_vptr$sp_counted_base + 3))(v53);
    }
  }
  for ( i = 0; i < RBX::GuiItem::numChildren(v61); ++i )
  {
    v55 = RBX::GuiItem::getGuiItem(v61, i);
    v56 = (boost::enable_shared_from_this<RBX::GuiItem> *)((char *)v55 + 8);
    if ( !v55 )
      v56 = 0;
    RBX::shared_from_dynamic_cast<RBX::TextDisplay,RBX::GuiItem>(v56);
    LODWORD(inputbuff.encodingTable[6].encoding) = 12;
    inputbuff.encodingTable[4].encoding = (unsigned __int8 *)0x41C0000042F00000LL;
    v57 = G3D::Color3::white();
    v58 = *(unsigned __int8 **)&v57->r;
    *(float *)&v57 = v57->b;
    *(unsigned __int8 **)((char *)&inputbuff.encodingTable[6].encoding + 4) = v58;
    *((_DWORD *)&inputbuff.encodingTable[6].bitLength + 1) = (_DWORD)v57;
    LODWORD(inputbuff.encodingTable[7].encoding) = 1065353216;
    inputbuff.encodingTable[4].encoding = (unsigned __int8 *)0x41880000439B0000LL;
  }
  *((_BYTE *)v61 + 132) = 0;
  *a1 = v61;
  a1[1] = v62;
  return a1;
}


// Address: 0x175aa30 | Name: _ZN3RBX10GuiBuilder14buildStatsHud2Ev
// write access to const memory has been detected, the output may be wrong!
RBX::GuiItem **__fastcall RBX::GuiBuilder::buildStatsHud2(RBX::GuiItem **a1, RBX::GuiBuilder *this)
{
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v2; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v4; // rax
  boost::detail::sp_counted_base *v5; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v6; // rax
  boost::detail::sp_counted_base *v7; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v8; // rax
  boost::detail::sp_counted_base *v9; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v10; // rax
  boost::detail::sp_counted_base *v11; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v12; // rax
  boost::detail::sp_counted_base *v13; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v14; // rax
  boost::detail::sp_counted_base *v15; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v16; // rax
  boost::detail::sp_counted_base *v17; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v18; // rax
  boost::detail::sp_counted_base *v19; // rbx
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v20; // rax
  boost::detail::sp_counted_base *v21; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v22; // rax
  boost::detail::sp_counted_base *v23; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v24; // rax
  boost::detail::sp_counted_base *v25; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v26; // rax
  boost::detail::sp_counted_base *v27; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v28; // rax
  boost::detail::sp_counted_base *v29; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v30; // rax
  boost::detail::sp_counted_base *v31; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v32; // rax
  boost::detail::sp_counted_base *v33; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v34; // rax
  boost::detail::sp_counted_base *v35; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v36; // rax
  boost::detail::sp_counted_base *v37; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v38; // rax
  boost::detail::sp_counted_base *v39; // rbx
  size_t i; // r12
  RBX::GuiItem *v41; // rax
  boost::enable_shared_from_this<RBX::GuiItem> *v42; // rsi
  const G3D::Color3 *v43; // rax
  unsigned __int8 *v44; // rcx
  boost::shared_ptr<RBX::GuiItem> v46; // [rsp+0h] [rbp-1A8h]
  RBX::GuiItem *v47; // [rsp+10h] [rbp-198h]
  RBX::GuiItem *v48; // [rsp+18h] [rbp-190h]
  boost::shared_ptr<RBX::GuiItem> v49; // [rsp+20h] [rbp-188h] BYREF
  boost::shared_ptr<RBX::GuiItem> v50; // [rsp+30h] [rbp-178h] BYREF
  boost::shared_ptr<RBX::GuiItem> v51; // [rsp+40h] [rbp-168h] BYREF
  boost::shared_ptr<RBX::GuiItem> v52; // [rsp+50h] [rbp-158h] BYREF
  boost::shared_ptr<RBX::GuiItem> v53; // [rsp+60h] [rbp-148h] BYREF
  boost::shared_ptr<RBX::GuiItem> v54; // [rsp+70h] [rbp-138h] BYREF
  boost::shared_ptr<RBX::GuiItem> v55; // [rsp+80h] [rbp-128h] BYREF
  boost::shared_ptr<RBX::GuiItem> v56; // [rsp+90h] [rbp-118h] BYREF
  boost::shared_ptr<RBX::GuiItem> v57; // [rsp+A0h] [rbp-108h] BYREF
  boost::shared_ptr<RBX::GuiItem> v58; // [rsp+B0h] [rbp-F8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v59; // [rsp+C0h] [rbp-E8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v60; // [rsp+D0h] [rbp-D8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v61; // [rsp+E0h] [rbp-C8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v62; // [rsp+F0h] [rbp-B8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v63; // [rsp+100h] [rbp-A8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v64; // [rsp+110h] [rbp-98h] BYREF
  boost::shared_ptr<RBX::GuiItem> v65; // [rsp+120h] [rbp-88h] BYREF
  boost::shared_ptr<RBX::GuiItem> v66; // [rsp+130h] [rbp-78h] BYREF
  boost::shared_ptr<RBX::GuiItem> guiItem; // [rsp+140h] [rbp-68h] BYREF
  RBX::Layout args; // [rsp+158h] [rbp-50h] BYREF

  args.xLocation = LEFT;
  args.layoutStyle = RBX::Layout::Style::HORIZONTAL;
  *(_QWORD *)&args.yLocation = 0;
  args.backdropColor = *G3D::Color4::clear();
  *(_QWORD *)&args.xLocation = 0x100000003LL;
  *(_QWORD *)&args.offset.x = 0x100280032LL;
  args.backdropColor = *RBX::GuiItem::translucentBackdrop();
  boost::make_shared<RBX::RelativePanel,RBX::Layout &>(&args);
  std::string::assign((char *)v47 + 64, "StatsHud2");
  v2 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[21]>(
         (const char (*)[1])&uri_string,
         (const char (*)[21])"----- Contacts -----");
  guiItem = v46;
  RBX::GuiItem::addGuiItem(v47, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v2.pn.pi_, &guiItem));
  pi = guiItem.pn.pi_;
  if ( guiItem.pn.pi_ )
  {
    if ( !_InterlockedSub(&guiItem.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v4 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[28]>(
         (const char (*)[17])"CtctStageCtcts: ",
         (const char (*)[28])"numContactsInCollisionStage");
  v66 = 0;
  RBX::GuiItem::addGuiItem(v47, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v4.pn.pi_, &v66));
  v5 = v66.pn.pi_;
  if ( v66.pn.pi_ )
  {
    if ( !_InterlockedSub(&v66.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 2))(v5);
      if ( !_InterlockedSub(&v5->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
    }
  }
  v6 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[20]>(
         (const char (*)[17])"SteppingCtcts : ",
         (const char (*)[20])"numSteppingContacts");
  v65 = 0;
  RBX::GuiItem::addGuiItem(v47, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v6.pn.pi_, &v65));
  v7 = v65.pn.pi_;
  if ( v65.pn.pi_ )
  {
    if ( !_InterlockedSub(&v65.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
      if ( !_InterlockedSub(&v7->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
    }
  }
  v8 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[20]>(
         (const char (*)[17])"TouchingCtcts : ",
         (const char (*)[20])"numTouchingContacts");
  v64 = 0;
  RBX::GuiItem::addGuiItem(v47, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v8.pn.pi_, &v64));
  v9 = v64.pn.pi_;
  if ( v64.pn.pi_ )
  {
    if ( !_InterlockedSub(&v64.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
  v10 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[20]>(
          (const char (*)[17])"% Pair Hit    : ",
          (const char (*)[20])"contactPairHitRatio");
  v63 = 0;
  RBX::GuiItem::addGuiItem(v47, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v10.pn.pi_, &v63));
  v11 = v63.pn.pi_;
  if ( v63.pn.pi_ )
  {
    if ( !_InterlockedSub(&v63.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
      if ( !_InterlockedSub(&v11->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
    }
  }
  v12 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[23]>(
          (const char (*)[17])"% Feature Hit : ",
          (const char (*)[23])"contactFeatureHitRatio");
  v62 = 0;
  RBX::GuiItem::addGuiItem(v47, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v12.pn.pi_, &v62));
  v13 = v62.pn.pi_;
  if ( v62.pn.pi_ )
  {
    if ( !_InterlockedSub(&v62.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
      if ( !_InterlockedSub(&v13->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
    }
  }
  v14 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[13]>(
          (const char (*)[17])"# link(p)     : ",
          (const char (*)[13])"numLinkCalls");
  v61 = 0;
  RBX::GuiItem::addGuiItem(v47, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v14.pn.pi_, &v61));
  v15 = v61.pn.pi_;
  if ( v61.pn.pi_ )
  {
    if ( !_InterlockedSub(&v61.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 2))(v15);
      if ( !_InterlockedSub(&v15->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
    }
  }
  v16 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[13]>(
          (const char (*)[17])"sH Nodes Out  : ",
          (const char (*)[13])"numHashNodes");
  v60 = 0;
  RBX::GuiItem::addGuiItem(v47, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v16.pn.pi_, &v60));
  v17 = v60.pn.pi_;
  if ( v60.pn.pi_ )
  {
    if ( !_InterlockedSub(&v60.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 2))(v17);
      if ( !_InterlockedSub(&v17->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
    }
  }
  v18 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[14]>(
          (const char (*)[17])"sH Max Bucket : ",
          (const char (*)[14])"maxBucketSize");
  v59 = 0;
  RBX::GuiItem::addGuiItem(v47, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v18.pn.pi_, &v59));
  v19 = v59.pn.pi_;
  if ( v59.pn.pi_ )
  {
    if ( !_InterlockedSub(&v59.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 2))(v19);
      if ( !_InterlockedSub(&v19->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
    }
  }
  v20 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[19]>(
          (const char (*)[1])&uri_string,
          (const char (*)[19])"----- Kernel -----");
  v58 = 0;
  RBX::GuiItem::addGuiItem(v47, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v20.pn.pi_, &v58));
  v21 = v58.pn.pi_;
  if ( v58.pn.pi_ )
  {
    if ( !_InterlockedSub(&v58.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 2))(v21);
      if ( !_InterlockedSub(&v21->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 3))(v21);
    }
  }
  v22 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[10]>(
          (const char (*)[17])"Bodies        : ",
          (const char (*)[10])"numBodies");
  v57 = 0;
  RBX::GuiItem::addGuiItem(v47, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v22.pn.pi_, &v57));
  v23 = v57.pn.pi_;
  if ( v57.pn.pi_ )
  {
    if ( !_InterlockedSub(&v57.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 2))(v23);
      if ( !_InterlockedSub(&v23->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
    }
  }
  v24 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[10]>(
          (const char (*)[17])"MaxBodies     : ",
          (const char (*)[10])"maxBodies");
  v56 = 0;
  RBX::GuiItem::addGuiItem(v47, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v24.pn.pi_, &v56));
  v25 = v56.pn.pi_;
  if ( v56.pn.pi_ )
  {
    if ( !_InterlockedSub(&v56.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v25->_vptr$sp_counted_base + 2))(v25);
      if ( !_InterlockedSub(&v25->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v25->_vptr$sp_counted_base + 3))(v25);
    }
  }
  v26 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[14]>(
          (const char (*)[17])"Leaves        : ",
          (const char (*)[14])"numLeafBodies");
  v55 = 0;
  RBX::GuiItem::addGuiItem(v47, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v26.pn.pi_, &v55));
  v27 = v55.pn.pi_;
  if ( v55.pn.pi_ )
  {
    if ( !_InterlockedSub(&v55.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 2))(v27);
      if ( !_InterlockedSub(&v27->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 3))(v27);
    }
  }
  v28 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[15]>(
          (const char (*)[17])"Constraints   : ",
          (const char (*)[15])"numConstraints");
  v54 = 0;
  RBX::GuiItem::addGuiItem(v47, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v28.pn.pi_, &v54));
  v29 = v54.pn.pi_;
  if ( v54.pn.pi_ )
  {
    if ( !_InterlockedSub(&v54.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 2))(v29);
      if ( !_InterlockedSub(&v29->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 3))(v29);
    }
  }
  v30 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[10]>(
          (const char (*)[17])"Points        : ",
          (const char (*)[10])"numPoints");
  v53 = 0;
  RBX::GuiItem::addGuiItem(v47, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v30.pn.pi_, &v53));
  v31 = v53.pn.pi_;
  if ( v53.pn.pi_ )
  {
    if ( !_InterlockedSub(&v53.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v31->_vptr$sp_counted_base + 2))(v31);
      if ( !_InterlockedSub(&v31->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v31->_vptr$sp_counted_base + 3))(v31);
    }
  }
  v32 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[24]>(
          (const char (*)[17])"% Active CC's : ",
          (const char (*)[24])"percentConnectorsActive");
  v52 = 0;
  RBX::GuiItem::addGuiItem(v47, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v32.pn.pi_, &v52));
  v33 = v52.pn.pi_;
  if ( v52.pn.pi_ )
  {
    if ( !_InterlockedSub(&v52.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v33->_vptr$sp_counted_base + 2))(v33);
      if ( !_InterlockedSub(&v33->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v33->_vptr$sp_counted_base + 3))(v33);
    }
  }
  v34 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[11]>(
          (const char (*)[17])"Energy B      : ",
          (const char (*)[11])"energyBody");
  v51 = 0;
  RBX::GuiItem::addGuiItem(v47, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v34.pn.pi_, &v51));
  v35 = v51.pn.pi_;
  if ( v51.pn.pi_ )
  {
    if ( !_InterlockedSub(&v51.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v35->_vptr$sp_counted_base + 2))(v35);
      if ( !_InterlockedSub(&v35->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v35->_vptr$sp_counted_base + 3))(v35);
    }
  }
  v36 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[16]>(
          (const char (*)[17])"Energy C      : ",
          (const char (*)[16])"energyConnector");
  v50 = 0;
  RBX::GuiItem::addGuiItem(v47, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v36.pn.pi_, &v50));
  v37 = v50.pn.pi_;
  if ( v50.pn.pi_ )
  {
    if ( !_InterlockedSub(&v50.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v37->_vptr$sp_counted_base + 2))(v37);
      if ( !_InterlockedSub(&v37->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v37->_vptr$sp_counted_base + 3))(v37);
    }
  }
  v38 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[12]>(
          (const char (*)[17])"Energy T      : ",
          (const char (*)[12])"energyTotal");
  v49 = 0;
  RBX::GuiItem::addGuiItem(v47, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v38.pn.pi_, &v49));
  v39 = v49.pn.pi_;
  if ( v49.pn.pi_ )
  {
    if ( !_InterlockedSub(&v49.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v39->_vptr$sp_counted_base + 2))(v39);
      if ( !_InterlockedSub(&v39->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v39->_vptr$sp_counted_base + 3))(v39);
    }
  }
  for ( i = 0; i < RBX::GuiItem::numChildren(v47); ++i )
  {
    v41 = RBX::GuiItem::getGuiItem(v47, i);
    v42 = (boost::enable_shared_from_this<RBX::GuiItem> *)((char *)v41 + 8);
    if ( !v41 )
      v42 = 0;
    RBX::shared_from_dynamic_cast<RBX::TextDisplay,RBX::GuiItem>(v42);
    LODWORD(inputbuff.encodingTable[6].encoding) = 12;
    inputbuff.encodingTable[4].encoding = (unsigned __int8 *)0x41C0000042F00000LL;
    v43 = G3D::Color3::white();
    v44 = *(unsigned __int8 **)&v43->r;
    *(float *)&v43 = v43->b;
    *(unsigned __int8 **)((char *)&inputbuff.encodingTable[6].encoding + 4) = v44;
    *((_DWORD *)&inputbuff.encodingTable[6].bitLength + 1) = (_DWORD)v43;
    LODWORD(inputbuff.encodingTable[7].encoding) = 1065353216;
    inputbuff.encodingTable[4].encoding = (unsigned __int8 *)0x4188000043820000LL;
  }
  *((_BYTE *)v47 + 132) = 0;
  *a1 = v47;
  a1[1] = v48;
  return a1;
}


// Address: 0x175c1e0 | Name: _ZN3RBX10GuiBuilder16buildRenderStatsEv
// write access to const memory has been detected, the output may be wrong!
RBX::GuiItem **__fastcall RBX::GuiBuilder::buildRenderStats(RBX::GuiItem **a1, RBX::GuiBuilder *this)
{
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v2; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v4; // rax
  boost::detail::sp_counted_base *v5; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v6; // rax
  boost::detail::sp_counted_base *v7; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v8; // rax
  boost::detail::sp_counted_base *v9; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v10; // rax
  boost::detail::sp_counted_base *v11; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v12; // rax
  boost::detail::sp_counted_base *v13; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v14; // rax
  boost::detail::sp_counted_base *v15; // rbx
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v16; // rax
  boost::detail::sp_counted_base *v17; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v18; // rax
  boost::detail::sp_counted_base *v19; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v20; // rax
  boost::detail::sp_counted_base *v21; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v22; // rax
  boost::detail::sp_counted_base *v23; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v24; // rax
  boost::detail::sp_counted_base *v25; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v26; // rax
  boost::detail::sp_counted_base *v27; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v28; // rax
  boost::detail::sp_counted_base *v29; // rbx
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v30; // rax
  boost::detail::sp_counted_base *v31; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v32; // rax
  boost::detail::sp_counted_base *v33; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v34; // rax
  boost::detail::sp_counted_base *v35; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v36; // rax
  boost::detail::sp_counted_base *v37; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v38; // rax
  boost::detail::sp_counted_base *v39; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v40; // rax
  boost::detail::sp_counted_base *v41; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v42; // rax
  boost::detail::sp_counted_base *v43; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v44; // rax
  boost::detail::sp_counted_base *v45; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v46; // rax
  boost::detail::sp_counted_base *v47; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v48; // rax
  boost::detail::sp_counted_base *v49; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v50; // rax
  boost::detail::sp_counted_base *v51; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v52; // rax
  boost::detail::sp_counted_base *v53; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v54; // rax
  boost::detail::sp_counted_base *v55; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v56; // rax
  boost::detail::sp_counted_base *v57; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v58; // rax
  boost::detail::sp_counted_base *v59; // rbx
  size_t i; // r12
  RBX::GuiItem *v61; // rax
  boost::enable_shared_from_this<RBX::GuiItem> *v62; // rsi
  const G3D::Color3 *v63; // rax
  unsigned __int8 *v64; // rcx
  boost::shared_ptr<RBX::GuiItem> v66; // [rsp+0h] [rbp-248h]
  boost::shared_ptr<RBX::GuiItem> v67; // [rsp+0h] [rbp-248h]
  RBX::GuiItem *v68; // [rsp+10h] [rbp-238h]
  RBX::GuiItem *v69; // [rsp+18h] [rbp-230h]
  boost::shared_ptr<RBX::GuiItem> v70; // [rsp+20h] [rbp-228h] BYREF
  boost::shared_ptr<RBX::GuiItem> v71; // [rsp+30h] [rbp-218h] BYREF
  boost::shared_ptr<RBX::GuiItem> v72; // [rsp+40h] [rbp-208h] BYREF
  boost::shared_ptr<RBX::GuiItem> v73; // [rsp+50h] [rbp-1F8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v74; // [rsp+60h] [rbp-1E8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v75; // [rsp+70h] [rbp-1D8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v76; // [rsp+80h] [rbp-1C8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v77; // [rsp+90h] [rbp-1B8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v78; // [rsp+A0h] [rbp-1A8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v79; // [rsp+B0h] [rbp-198h] BYREF
  boost::shared_ptr<RBX::GuiItem> v80; // [rsp+C0h] [rbp-188h] BYREF
  boost::shared_ptr<RBX::GuiItem> v81; // [rsp+D0h] [rbp-178h] BYREF
  boost::shared_ptr<RBX::GuiItem> v82; // [rsp+E0h] [rbp-168h] BYREF
  boost::shared_ptr<RBX::GuiItem> v83; // [rsp+F0h] [rbp-158h] BYREF
  boost::shared_ptr<RBX::GuiItem> v84; // [rsp+100h] [rbp-148h] BYREF
  boost::shared_ptr<RBX::GuiItem> v85; // [rsp+110h] [rbp-138h] BYREF
  boost::shared_ptr<RBX::GuiItem> v86; // [rsp+120h] [rbp-128h] BYREF
  boost::shared_ptr<RBX::GuiItem> v87; // [rsp+130h] [rbp-118h] BYREF
  boost::shared_ptr<RBX::GuiItem> v88; // [rsp+140h] [rbp-108h] BYREF
  boost::shared_ptr<RBX::GuiItem> v89; // [rsp+150h] [rbp-F8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v90; // [rsp+160h] [rbp-E8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v91; // [rsp+170h] [rbp-D8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v92; // [rsp+180h] [rbp-C8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v93; // [rsp+190h] [rbp-B8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v94; // [rsp+1A0h] [rbp-A8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v95; // [rsp+1B0h] [rbp-98h] BYREF
  boost::shared_ptr<RBX::GuiItem> v96; // [rsp+1C0h] [rbp-88h] BYREF
  boost::shared_ptr<RBX::GuiItem> v97; // [rsp+1D0h] [rbp-78h] BYREF
  boost::shared_ptr<RBX::GuiItem> guiItem; // [rsp+1E0h] [rbp-68h] BYREF
  RBX::Layout args; // [rsp+1F8h] [rbp-50h] BYREF

  args.xLocation = LEFT;
  args.layoutStyle = RBX::Layout::Style::HORIZONTAL;
  *(_QWORD *)&args.yLocation = 0;
  args.backdropColor = *G3D::Color4::clear();
  *(_QWORD *)&args.xLocation = 0x100000002LL;
  *(_QWORD *)&args.offset.x = 0x100280032LL;
  args.backdropColor = *RBX::GuiItem::translucentBackdrop();
  boost::make_shared<RBX::RelativePanel,RBX::Layout &>(&args);
  std::string::assign((char *)v68 + 64, "RenderStats");
  v2 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[21]>(
         (const char (*)[1])&uri_string,
         (const char (*)[21])"----- Graphics -----");
  guiItem = v66;
  RBX::GuiItem::addGuiItem(v68, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v2.pn.pi_, &guiItem));
  pi = guiItem.pn.pi_;
  if ( guiItem.pn.pi_ )
  {
    if ( !_InterlockedSub(&guiItem.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v4 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[8]>(
         (const char (*)[17])"Physics       : ",
         (const char (*)[8])"Physics");
  v97 = 0;
  RBX::GuiItem::addGuiItem(v68, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v4.pn.pi_, &v97));
  v5 = v97.pn.pi_;
  if ( v97.pn.pi_ )
  {
    if ( !_InterlockedSub(&v97.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 2))(v5);
      if ( !_InterlockedSub(&v5->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
    }
  }
  v6 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[10]>(
         (const char (*)[17])"Heartbeat     : ",
         (const char (*)[10])"Heartbeat");
  v96 = 0;
  RBX::GuiItem::addGuiItem(v68, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v6.pn.pi_, &v96));
  v7 = v96.pn.pi_;
  if ( v96.pn.pi_ )
  {
    if ( !_InterlockedSub(&v96.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
      if ( !_InterlockedSub(&v7->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
    }
  }
  v8 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[13]>(
         (const char (*)[17])"Network send  : ",
         (const char (*)[13])"Network Send");
  v95 = 0;
  RBX::GuiItem::addGuiItem(v68, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v8.pn.pi_, &v95));
  v9 = v95.pn.pi_;
  if ( v95.pn.pi_ )
  {
    if ( !_InterlockedSub(&v95.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
  v10 = boost::make_shared<RBX::EquationDisplay,char const(&)[19],char const(&)[16]>(
          (const char (*)[19])"Network receive : ",
          (const char (*)[16])"Network Receive");
  v94 = 0;
  RBX::GuiItem::addGuiItem(v68, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v10.pn.pi_, &v94));
  v11 = v94.pn.pi_;
  if ( v94.pn.pi_ )
  {
    if ( !_InterlockedSub(&v94.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
      if ( !_InterlockedSub(&v11->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
    }
  }
  v12 = boost::make_shared<RBX::EquationDisplay,char const(&)[13],char const(&)[22]>(
          (const char (*)[13])"Resolution: ",
          (const char (*)[22])"RenderStatsResolution");
  v93 = 0;
  v67 = 0;
  RBX::GuiItem::addGuiItem(v68, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v12.pn.pi_, &v93));
  v13 = v93.pn.pi_;
  if ( v93.pn.pi_ )
  {
    if ( !_InterlockedSub(&v93.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
      if ( !_InterlockedSub(&v13->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
    }
  }
  if ( stru_2A40EB0.value )
  {
    v14 = boost::make_shared<RBX::EquationDisplay,char const(&)[13],char const(&)[22]>(
            (const char (*)[13])"Technology: ",
            (const char (*)[22])"RenderStatsTechnology");
    v92 = 0;
    v67 = 0;
    RBX::GuiItem::addGuiItem(v68, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v14.pn.pi_, &v92));
    v15 = v92.pn.pi_;
    if ( v92.pn.pi_ )
    {
      if ( !_InterlockedSub(&v92.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 2))(v15);
        if ( !_InterlockedSub(&v15->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
      }
    }
  }
  v16 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[24]>(
          (const char (*)[1])&uri_string,
          (const char (*)[24])"----- Performance -----");
  v91 = v67;
  RBX::GuiItem::addGuiItem(v68, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v16.pn.pi_, &v91));
  v17 = v91.pn.pi_;
  if ( v91.pn.pi_ )
  {
    if ( !_InterlockedSub(&v91.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 2))(v17);
      if ( !_InterlockedSub(&v17->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
    }
  }
  v18 = boost::make_shared<RBX::EquationDisplay,char const(&)[13],char const(&)[21]>(
          (const char (*)[13])"FRM Config: ",
          (const char (*)[21])"RenderStatsFRMConfig");
  v90 = 0;
  RBX::GuiItem::addGuiItem(v68, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v18.pn.pi_, &v90));
  v19 = v90.pn.pi_;
  if ( v90.pn.pi_ )
  {
    if ( !_InterlockedSub(&v90.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 2))(v19);
      if ( !_InterlockedSub(&v19->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
    }
  }
  v20 = boost::make_shared<RBX::EquationDisplay,char const(&)[13],char const(&)[21]>(
          (const char (*)[13])"FRM Blocks: ",
          (const char (*)[21])"RenderStatsFRMBlocks");
  v89 = 0;
  RBX::GuiItem::addGuiItem(v68, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v20.pn.pi_, &v89));
  v21 = v89.pn.pi_;
  if ( v89.pn.pi_ )
  {
    if ( !_InterlockedSub(&v89.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 2))(v21);
      if ( !_InterlockedSub(&v21->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 3))(v21);
    }
  }
  v22 = boost::make_shared<RBX::EquationDisplay,char const(&)[13],char const(&)[21]>(
          (const char (*)[13])"FRM Adjust: ",
          (const char (*)[21])"RenderStatsFRMAdjust");
  v88 = 0;
  RBX::GuiItem::addGuiItem(v68, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v22.pn.pi_, &v88));
  v23 = v88.pn.pi_;
  if ( v88.pn.pi_ )
  {
    if ( !_InterlockedSub(&v88.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 2))(v23);
      if ( !_InterlockedSub(&v23->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
    }
  }
  v24 = boost::make_shared<RBX::EquationDisplay,char const(&)[18],char const(&)[25]>(
          (const char (*)[18])"FRM Target Time: ",
          (const char (*)[25])"RenderStatsFRMTargetTime");
  v87 = 0;
  RBX::GuiItem::addGuiItem(v68, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v24.pn.pi_, &v87));
  v25 = v87.pn.pi_;
  if ( v87.pn.pi_ )
  {
    if ( !_InterlockedSub(&v87.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v25->_vptr$sp_counted_base + 2))(v25);
      if ( !_InterlockedSub(&v25->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v25->_vptr$sp_counted_base + 3))(v25);
    }
  }
  v26 = boost::make_shared<RBX::EquationDisplay,char const(&)[15],char const(&)[23]>(
          (const char (*)[15])"FRM Distance: ",
          (const char (*)[23])"RenderStatsFRMDistance");
  v86 = 0;
  RBX::GuiItem::addGuiItem(v68, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v26.pn.pi_, &v86));
  v27 = v86.pn.pi_;
  if ( v86.pn.pi_ )
  {
    if ( !_InterlockedSub(&v86.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 2))(v27);
      if ( !_InterlockedSub(&v27->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 3))(v27);
    }
  }
  v28 = boost::make_shared<RBX::EquationDisplay,char const(&)[21],char const(&)[13]>(
          (const char (*)[21])"Framerate Variance: ",
          (const char (*)[13])"FRM Variance");
  v85 = 0;
  RBX::GuiItem::addGuiItem(v68, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v28.pn.pi_, &v85));
  v29 = v85.pn.pi_;
  if ( v85.pn.pi_ )
  {
    if ( !_InterlockedSub(&v85.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 2))(v29);
      if ( !_InterlockedSub(&v29->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 3))(v29);
    }
  }
  v30 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[19]>(
          (const char (*)[1])&uri_string,
          (const char (*)[19])"----- Timing -----");
  v84 = 0;
  RBX::GuiItem::addGuiItem(v68, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v30.pn.pi_, &v84));
  v31 = v84.pn.pi_;
  if ( v84.pn.pi_ )
  {
    if ( !_InterlockedSub(&v84.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v31->_vptr$sp_counted_base + 2))(v31);
      if ( !_InterlockedSub(&v31->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v31->_vptr$sp_counted_base + 3))(v31);
    }
  }
  v32 = boost::make_shared<RBX::EquationDisplay,char const(&)[27],char const(&)[7]>(
          (const char (*)[27])"Scheduler Render        : ",
          (const char (*)[7])"Render");
  v83 = 0;
  RBX::GuiItem::addGuiItem(v68, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v32.pn.pi_, &v83));
  v33 = v83.pn.pi_;
  if ( v83.pn.pi_ )
  {
    if ( !_InterlockedSub(&v83.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v33->_vptr$sp_counted_base + 2))(v33);
      if ( !_InterlockedSub(&v33->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v33->_vptr$sp_counted_base + 3))(v33);
    }
  }
  v34 = boost::make_shared<RBX::EquationDisplay,char const(&)[6],char const(&)[21]>(
          (const char (*)[6])"CPU: ",
          (const char (*)[21])"RenderStatsTimeTotal");
  v82 = 0;
  RBX::GuiItem::addGuiItem(v68, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v34.pn.pi_, &v82));
  v35 = v82.pn.pi_;
  if ( v82.pn.pi_ )
  {
    if ( !_InterlockedSub(&v82.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v35->_vptr$sp_counted_base + 2))(v35);
      if ( !_InterlockedSub(&v35->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v35->_vptr$sp_counted_base + 3))(v35);
    }
  }
  v36 = boost::make_shared<RBX::EquationDisplay,char const(&)[6],char const(&)[15]>(
          (const char (*)[6])"GPU: ",
          (const char (*)[15])"RenderStatsGPU");
  v81 = 0;
  RBX::GuiItem::addGuiItem(v68, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v36.pn.pi_, &v81));
  v37 = v81.pn.pi_;
  if ( v81.pn.pi_ )
  {
    if ( !_InterlockedSub(&v81.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v37->_vptr$sp_counted_base + 2))(v37);
      if ( !_InterlockedSub(&v37->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v37->_vptr$sp_counted_base + 3))(v37);
    }
  }
  v38 = boost::make_shared<RBX::EquationDisplay,char const(&)[8],char const(&)[17]>(
          (const char (*)[8])"Delta: ",
          (const char (*)[17])"RenderStatsDelta");
  v80 = 0;
  RBX::GuiItem::addGuiItem(v68, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v38.pn.pi_, &v80));
  v39 = v80.pn.pi_;
  if ( v80.pn.pi_ )
  {
    if ( !_InterlockedSub(&v80.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v39->_vptr$sp_counted_base + 2))(v39);
      if ( !_InterlockedSub(&v39->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v39->_vptr$sp_counted_base + 3))(v39);
    }
  }
  v40 = boost::make_shared<RBX::EquationDisplay,char const(&)[15],char const(&)[21]>(
          (const char (*)[15])"Draw (total): ",
          (const char (*)[21])"RenderStatsPassTotal");
  v79 = 0;
  RBX::GuiItem::addGuiItem(v68, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v40.pn.pi_, &v79));
  v41 = v79.pn.pi_;
  if ( v79.pn.pi_ )
  {
    if ( !_InterlockedSub(&v79.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v41->_vptr$sp_counted_base + 2))(v41);
      if ( !_InterlockedSub(&v41->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v41->_vptr$sp_counted_base + 3))(v41);
    }
  }
  v42 = boost::make_shared<RBX::EquationDisplay,char const(&)[15],char const(&)[21]>(
          (const char (*)[15])(&stru_45F992.ancestorPermissionMask + 4),
          (const char (*)[21])"RenderStatsPassScene");
  v78 = 0;
  RBX::GuiItem::addGuiItem(v68, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v42.pn.pi_, &v78));
  v43 = v78.pn.pi_;
  if ( v78.pn.pi_ )
  {
    if ( !_InterlockedSub(&v78.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v43->_vptr$sp_counted_base + 2))(v43);
      if ( !_InterlockedSub(&v43->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v43->_vptr$sp_counted_base + 3))(v43);
    }
  }
  v44 = boost::make_shared<RBX::EquationDisplay,char const(&)[16],char const(&)[22]>(
          (const char (*)[16])"Draw (shadow): ",
          (const char (*)[22])"RenderStatsPassShadow");
  v77 = 0;
  RBX::GuiItem::addGuiItem(v68, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v44.pn.pi_, &v77));
  v45 = v77.pn.pi_;
  if ( v77.pn.pi_ )
  {
    if ( !_InterlockedSub(&v77.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v45->_vptr$sp_counted_base + 2))(v45);
      if ( !_InterlockedSub(&v45->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v45->_vptr$sp_counted_base + 3))(v45);
    }
  }
  v46 = boost::make_shared<RBX::EquationDisplay,char const(&)[12],char const(&)[18]>(
          (const char (*)[12])"Draw (UI): ",
          (const char (*)[18])"RenderStatsPassUI");
  v76 = 0;
  RBX::GuiItem::addGuiItem(v68, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v46.pn.pi_, &v76));
  v47 = v76.pn.pi_;
  if ( v76.pn.pi_ )
  {
    if ( !_InterlockedSub(&v76.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v47->_vptr$sp_counted_base + 2))(v47);
      if ( !_InterlockedSub(&v47->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v47->_vptr$sp_counted_base + 3))(v47);
    }
  }
  v48 = boost::make_shared<RBX::EquationDisplay,char const(&)[19],char const(&)[24]>(
          (const char (*)[19])"Draw (3D Adorns): ",
          (const char (*)[24])"RenderStatsPass3dAdorns");
  v75 = 0;
  RBX::GuiItem::addGuiItem(v68, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v48.pn.pi_, &v75));
  v49 = v75.pn.pi_;
  if ( v75.pn.pi_ )
  {
    if ( !_InterlockedSub(&v75.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v49->_vptr$sp_counted_base + 2))(v49);
      if ( !_InterlockedSub(&v49->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v49->_vptr$sp_counted_base + 3))(v49);
    }
  }
  v50 = boost::make_shared<RBX::EquationDisplay,char const(&)[15],char const(&)[23]>(
          (const char (*)[15])"Geometry Gen: ",
          (const char (*)[23])"RenderStatsGeometryGen");
  v74 = 0;
  RBX::GuiItem::addGuiItem(v68, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v50.pn.pi_, &v74));
  v51 = v74.pn.pi_;
  if ( v74.pn.pi_ )
  {
    if ( !_InterlockedSub(&v74.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v51->_vptr$sp_counted_base + 2))(v51);
      if ( !_InterlockedSub(&v51->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v51->_vptr$sp_counted_base + 3))(v51);
    }
  }
  v52 = boost::make_shared<RBX::EquationDisplay,char const(&)[11],char const(&)[20]>(
          (const char (*)[11])"Clusters: ",
          (const char (*)[20])"RenderStatsClusters");
  v73 = 0;
  RBX::GuiItem::addGuiItem(v68, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v52.pn.pi_, &v73));
  v53 = v73.pn.pi_;
  if ( v73.pn.pi_ )
  {
    if ( !_InterlockedSub(&v73.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v53->_vptr$sp_counted_base + 2))(v53);
      if ( !_InterlockedSub(&v53->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v53->_vptr$sp_counted_base + 3))(v53);
    }
  }
  v54 = boost::make_shared<RBX::EquationDisplay,char const(&)[11],char const(&)[14]>(
          (const char (*)[11])"Textures: ",
          (const char (*)[14])"RenderStatsTM");
  v72 = 0;
  RBX::GuiItem::addGuiItem(v68, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v54.pn.pi_, &v72));
  v55 = v72.pn.pi_;
  if ( v72.pn.pi_ )
  {
    if ( !_InterlockedSub(&v72.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v55->_vptr$sp_counted_base + 2))(v55);
      if ( !_InterlockedSub(&v55->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v55->_vptr$sp_counted_base + 3))(v55);
    }
  }
  v56 = boost::make_shared<RBX::EquationDisplay,char const(&)[5],char const(&)[14]>(
          (const char (*)[5])"TC: ",
          (const char (*)[14])"RenderStatsTC");
  v71 = 0;
  RBX::GuiItem::addGuiItem(v68, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v56.pn.pi_, &v71));
  v57 = v71.pn.pi_;
  if ( v71.pn.pi_ )
  {
    if ( !_InterlockedSub(&v71.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v57->_vptr$sp_counted_base + 2))(v57);
      if ( !_InterlockedSub(&v57->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v57->_vptr$sp_counted_base + 3))(v57);
    }
  }
  v58 = boost::make_shared<RBX::EquationDisplay,char const(&)[7],char const(&)[19]>(
          (const char (*)[7])"Cbuf: ",
          (const char (*)[19])"RenderStatsBuffers");
  v70 = 0;
  RBX::GuiItem::addGuiItem(v68, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v58.pn.pi_, &v70));
  v59 = v70.pn.pi_;
  if ( v70.pn.pi_ )
  {
    if ( !_InterlockedSub(&v70.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v59->_vptr$sp_counted_base + 2))(v59);
      if ( !_InterlockedSub(&v59->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v59->_vptr$sp_counted_base + 3))(v59);
    }
  }
  for ( i = 0; i < RBX::GuiItem::numChildren(v68); ++i )
  {
    v61 = RBX::GuiItem::getGuiItem(v68, i);
    v62 = (boost::enable_shared_from_this<RBX::GuiItem> *)((char *)v61 + 8);
    if ( !v61 )
      v62 = 0;
    RBX::shared_from_dynamic_cast<RBX::TextDisplay,RBX::GuiItem>(v62);
    LODWORD(inputbuff.encodingTable[6].encoding) = 12;
    inputbuff.encodingTable[4].encoding = (unsigned __int8 *)0x41C0000042F00000LL;
    v63 = G3D::Color3::white();
    v64 = *(unsigned __int8 **)&v63->r;
    *(float *)&v63 = v63->b;
    *(unsigned __int8 **)((char *)&inputbuff.encodingTable[6].encoding + 4) = v64;
    *((_DWORD *)&inputbuff.encodingTable[6].bitLength + 1) = (_DWORD)v63;
    LODWORD(inputbuff.encodingTable[7].encoding) = 1065353216;
    inputbuff.encodingTable[4].encoding = (unsigned __int8 *)0x4188000043DC0000LL;
  }
  *((_BYTE *)v68 + 132) = 0;
  *a1 = v68;
  a1[1] = v69;
  return a1;
}


// Address: 0x175e520 | Name: _ZN3RBX10GuiBuilder17buildNetworkStatsEv
// write access to const memory has been detected, the output may be wrong!
RBX::GuiItem **__fastcall RBX::GuiBuilder::buildNetworkStats(RBX::GuiItem **a1, RBX::GuiBuilder *this)
{
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v2; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v4; // rax
  boost::detail::sp_counted_base *v5; // rbx
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v6; // rax
  boost::detail::sp_counted_base *v7; // rbx
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v8; // rax
  boost::detail::sp_counted_base *v9; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v10; // rax
  boost::detail::sp_counted_base *v11; // rbx
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v12; // rax
  boost::detail::sp_counted_base *v13; // rbx
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v14; // rax
  boost::detail::sp_counted_base *v15; // rbx
  RBX::GuiItem *v16; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v17; // rax
  boost::detail::sp_counted_base *v18; // rbx
  RBX::GuiItem *v19; // rbx
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v20; // rax
  boost::detail::sp_counted_base *v21; // rbx
  RBX::GuiItem *v22; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v23; // rax
  boost::detail::sp_counted_base *v24; // rbx
  RBX::GuiItem *v25; // rbx
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v26; // rax
  boost::detail::sp_counted_base *v27; // rbx
  RBX::GuiItem *v28; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v29; // rax
  boost::detail::sp_counted_base *v30; // rbx
  RBX::GuiItem *v31; // rbx
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v32; // rax
  boost::detail::sp_counted_base *v33; // rbx
  RBX::GuiItem *v34; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v35; // rax
  boost::detail::sp_counted_base *v36; // rbx
  RBX::GuiItem *v37; // rbx
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v38; // rax
  boost::detail::sp_counted_base *v39; // rbx
  RBX::GuiItem *v40; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v41; // rax
  boost::detail::sp_counted_base *v42; // rbx
  RBX::GuiItem *v43; // rbx
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v44; // rax
  boost::detail::sp_counted_base *v45; // rbx
  RBX::GuiItem *v46; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v47; // rax
  boost::detail::sp_counted_base *v48; // rbx
  RBX::GuiItem *v49; // rbx
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v50; // rax
  boost::detail::sp_counted_base *v51; // rbx
  RBX::GuiItem *v52; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v53; // rax
  boost::detail::sp_counted_base *v54; // rbx
  RBX::GuiItem *v55; // rbx
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v56; // rax
  boost::detail::sp_counted_base *v57; // rbx
  RBX::GuiItem *v58; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v59; // rax
  boost::detail::sp_counted_base *v60; // rbx
  RBX::GuiItem *v61; // rbx
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v62; // rax
  boost::detail::sp_counted_base *v63; // rbx
  RBX::GuiItem *v64; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v65; // rax
  boost::detail::sp_counted_base *v66; // rbx
  RBX::GuiItem *v67; // rbx
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v68; // rax
  boost::detail::sp_counted_base *v69; // rbx
  RBX::GuiItem *v70; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v71; // rax
  boost::detail::sp_counted_base *v72; // rbx
  size_t i; // r12
  RBX::GuiItem *v74; // rax
  boost::enable_shared_from_this<RBX::GuiItem> *v75; // rsi
  const G3D::Color3 *v76; // rax
  unsigned __int8 *v77; // rcx
  RBX::GuiItem *v78; // rax
  boost::shared_ptr<RBX::GuiItem> v80; // [rsp+0h] [rbp-228h]
  int v81; // [rsp+1Ch] [rbp-20Ch] BYREF
  RBX::GuiItem *v82; // [rsp+20h] [rbp-208h]
  RBX::GuiItem *v83; // [rsp+28h] [rbp-200h]
  boost::shared_ptr<RBX::GuiItem> v84; // [rsp+30h] [rbp-1F8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v85; // [rsp+40h] [rbp-1E8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v86; // [rsp+50h] [rbp-1D8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v87; // [rsp+60h] [rbp-1C8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v88; // [rsp+70h] [rbp-1B8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v89; // [rsp+80h] [rbp-1A8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v90; // [rsp+90h] [rbp-198h] BYREF
  boost::shared_ptr<RBX::GuiItem> v91; // [rsp+A0h] [rbp-188h] BYREF
  boost::shared_ptr<RBX::GuiItem> v92; // [rsp+B0h] [rbp-178h] BYREF
  boost::shared_ptr<RBX::GuiItem> v93; // [rsp+C0h] [rbp-168h] BYREF
  boost::shared_ptr<RBX::GuiItem> v94; // [rsp+D0h] [rbp-158h] BYREF
  boost::shared_ptr<RBX::GuiItem> v95; // [rsp+E0h] [rbp-148h] BYREF
  boost::shared_ptr<RBX::GuiItem> v96; // [rsp+F0h] [rbp-138h] BYREF
  boost::shared_ptr<RBX::GuiItem> v97; // [rsp+100h] [rbp-128h] BYREF
  boost::shared_ptr<RBX::GuiItem> v98; // [rsp+110h] [rbp-118h] BYREF
  boost::shared_ptr<RBX::GuiItem> v99; // [rsp+120h] [rbp-108h] BYREF
  boost::shared_ptr<RBX::GuiItem> v100; // [rsp+130h] [rbp-F8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v101; // [rsp+140h] [rbp-E8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v102; // [rsp+150h] [rbp-D8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v103; // [rsp+160h] [rbp-C8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v104; // [rsp+170h] [rbp-B8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v105; // [rsp+180h] [rbp-A8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v106; // [rsp+190h] [rbp-98h] BYREF
  boost::shared_ptr<RBX::GuiItem> v107; // [rsp+1A0h] [rbp-88h] BYREF
  boost::shared_ptr<RBX::GuiItem> v108; // [rsp+1B0h] [rbp-78h] BYREF
  boost::shared_ptr<RBX::GuiItem> guiItem; // [rsp+1C0h] [rbp-68h] BYREF
  RBX::Layout args; // [rsp+1D8h] [rbp-50h] BYREF

  args.xLocation = LEFT;
  args.layoutStyle = RBX::Layout::Style::HORIZONTAL;
  *(_QWORD *)&args.yLocation = 0;
  args.backdropColor = *G3D::Color4::clear();
  *(_QWORD *)&args.xLocation = 0x100000002LL;
  *(_QWORD *)&args.offset.x = 0x100280032LL;
  args.backdropColor = *RBX::GuiItem::translucentBackdrop();
  boost::make_shared<RBX::RelativePanel,RBX::Layout &>(&args);
  std::string::assign((char *)v82 + 64, "NetworkStats");
  v81 = dword_285F228;
  v2 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[17]>(
         (const char (*)[1])&uri_string,
         (const char (*)[17])"----- HTTP -----");
  guiItem = v80;
  RBX::GuiItem::addGuiItem(v82, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v2.pn.pi_, &guiItem));
  pi = guiItem.pn.pi_;
  if ( guiItem.pn.pi_ )
  {
    if ( !_InterlockedSub(&guiItem.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v4 = boost::make_shared<RBX::EquationDisplay,char const(&)[21],char const(&)[17]>(
         (const char (*)[21])"Request Queue Size: ",
         (const char (*)[17])"RequestQueueSize");
  v108 = 0;
  RBX::GuiItem::addGuiItem(v82, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v4.pn.pi_, &v108));
  v5 = v108.pn.pi_;
  if ( v108.pn.pi_ )
  {
    if ( !_InterlockedSub(&v108.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 2))(v5);
      if ( !_InterlockedSub(&v5->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
    }
  }
  v6 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[23]>(
         (const char (*)[1])&uri_string,
         (const char (*)[23])"----- Replicator -----");
  v107 = 0;
  RBX::GuiItem::addGuiItem(v82, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v6.pn.pi_, &v107));
  v7 = v107.pn.pi_;
  if ( v107.pn.pi_ )
  {
    if ( !_InterlockedSub(&v107.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
      if ( !_InterlockedSub(&v7->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
    }
  }
  v8 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[28]>(
         (const char (*)[1])&uri_string,
         (const char (*)[28])"General  (MTU Size, Ping) :");
  v106 = 0;
  RBX::GuiItem::addGuiItem(v82, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v8.pn.pi_, &v106));
  v9 = v106.pn.pi_;
  if ( v106.pn.pi_ )
  {
    if ( !_InterlockedSub(&v106.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
  v10 = boost::make_shared<RBX::EquationDisplay,char const(&)[15],char const(&)[13]>(
          (const char (*)[15])"              ",
          (const char (*)[13])"GeneralStats");
  v105 = 0;
  RBX::GuiItem::addGuiItem(v82, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v10.pn.pi_, &v105));
  v11 = v105.pn.pi_;
  if ( v105.pn.pi_ )
  {
    if ( !_InterlockedSub(&v105.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
      if ( !_InterlockedSub(&v11->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
    }
  }
  v12 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[21]>(
          (const char (*)[1])&uri_string,
          (const char (*)[21])"----- Incoming -----");
  v104 = 0;
  RBX::GuiItem::addGuiItem(v82, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v12.pn.pi_, &v104));
  v13 = v104.pn.pi_;
  if ( v104.pn.pi_ )
  {
    if ( !_InterlockedSub(&v104.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
      if ( !_InterlockedSub(&v13->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
    }
  }
  v14 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[31]>(
          (const char (*)[1])&uri_string,
          (const char (*)[31])"Overall (KB/s, Pkt/s, Queue) :");
  v103 = 0;
  RBX::GuiItem::addGuiItem(v82, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v14.pn.pi_, &v103));
  v15 = v103.pn.pi_;
  if ( v103.pn.pi_ )
  {
    if ( !_InterlockedSub(&v103.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 2))(v15);
      if ( !_InterlockedSub(&v15->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
    }
  }
  v16 = v82;
  v17 = boost::make_shared<RBX::EquationDisplay,char const(&)[15],char const(&)[14],int &>(
          (const char (*)[15])"              ",
          (const char (*)[14])"IncomingStats",
          &v81);
  v102 = 0;
  RBX::GuiItem::addGuiItem(v16, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v17.pn.pi_, &v102));
  v18 = v102.pn.pi_;
  if ( v102.pn.pi_ )
  {
    if ( !_InterlockedSub(&v102.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 2))(v18);
      if ( !_InterlockedSub(&v18->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 3))(v18);
    }
  }
  v19 = v82;
  v20 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[34]>(
          (const char (*)[1])&uri_string,
          (const char (*)[34])"In Data (KB/s, Pkt/s, Avg Size) :");
  v101 = 0;
  RBX::GuiItem::addGuiItem(v19, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v20.pn.pi_, &v101));
  v21 = v101.pn.pi_;
  if ( v101.pn.pi_ )
  {
    if ( !_InterlockedSub(&v101.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 2))(v21);
      if ( !_InterlockedSub(&v21->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 3))(v21);
    }
  }
  v22 = v82;
  v23 = boost::make_shared<RBX::EquationDisplay,char const(&)[15],char const(&)[7],int &>(
          (const char (*)[15])"              ",
          (const char (*)[7])"InData",
          &v81);
  v100 = 0;
  RBX::GuiItem::addGuiItem(v22, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v23.pn.pi_, &v100));
  v24 = v100.pn.pi_;
  if ( v100.pn.pi_ )
  {
    if ( !_InterlockedSub(&v100.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 2))(v24);
      if ( !_InterlockedSub(&v24->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 3))(v24);
    }
  }
  v25 = v82;
  v26 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[46]>(
          (const char (*)[1])&uri_string,
          (const char (*)[46])"In Physics (KB/s, Pkt/s, Avg Size, Avg Lag) :");
  v99 = 0;
  RBX::GuiItem::addGuiItem(v25, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v26.pn.pi_, &v99));
  v27 = v99.pn.pi_;
  if ( v99.pn.pi_ )
  {
    if ( !_InterlockedSub(&v99.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 2))(v27);
      if ( !_InterlockedSub(&v27->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 3))(v27);
    }
  }
  v28 = v82;
  v29 = boost::make_shared<RBX::EquationDisplay,char const(&)[15],char const(&)[10],int &>(
          (const char (*)[15])"              ",
          (const char (*)[10])"InPhysics",
          &v81);
  v98 = 0;
  RBX::GuiItem::addGuiItem(v28, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v29.pn.pi_, &v98));
  v30 = v98.pn.pi_;
  if ( v98.pn.pi_ )
  {
    if ( !_InterlockedSub(&v98.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v30->_vptr$sp_counted_base + 2))(v30);
      if ( !_InterlockedSub(&v30->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v30->_vptr$sp_counted_base + 3))(v30);
    }
  }
  v31 = v82;
  v32 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[37]>(
          (const char (*)[1])&uri_string,
          (const char (*)[37])"In Touches (KB/s, Pkt/s, Avg Size) :");
  v97 = 0;
  RBX::GuiItem::addGuiItem(v31, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v32.pn.pi_, &v97));
  v33 = v97.pn.pi_;
  if ( v97.pn.pi_ )
  {
    if ( !_InterlockedSub(&v97.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v33->_vptr$sp_counted_base + 2))(v33);
      if ( !_InterlockedSub(&v33->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v33->_vptr$sp_counted_base + 3))(v33);
    }
  }
  v34 = v82;
  v35 = boost::make_shared<RBX::EquationDisplay,char const(&)[15],char const(&)[10],int &>(
          (const char (*)[15])"              ",
          (const char (*)[10])"InTouches",
          &v81);
  v96 = 0;
  RBX::GuiItem::addGuiItem(v34, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v35.pn.pi_, &v96));
  v36 = v96.pn.pi_;
  if ( v96.pn.pi_ )
  {
    if ( !_InterlockedSub(&v96.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v36->_vptr$sp_counted_base + 2))(v36);
      if ( !_InterlockedSub(&v36->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v36->_vptr$sp_counted_base + 3))(v36);
    }
  }
  v37 = v82;
  v38 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[38]>(
          (const char (*)[1])&uri_string,
          (const char (*)[38])"In Clusters (KB/s, Pkt/s, Avg Size) :");
  v95 = 0;
  RBX::GuiItem::addGuiItem(v37, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v38.pn.pi_, &v95));
  v39 = v95.pn.pi_;
  if ( v95.pn.pi_ )
  {
    if ( !_InterlockedSub(&v95.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v39->_vptr$sp_counted_base + 2))(v39);
      if ( !_InterlockedSub(&v39->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v39->_vptr$sp_counted_base + 3))(v39);
    }
  }
  v40 = v82;
  v41 = boost::make_shared<RBX::EquationDisplay,char const(&)[15],char const(&)[11],int &>(
          (const char (*)[15])"              ",
          (const char (*)[11])"InClusters",
          &v81);
  v94 = 0;
  RBX::GuiItem::addGuiItem(v40, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v41.pn.pi_, &v94));
  v42 = v94.pn.pi_;
  if ( v94.pn.pi_ )
  {
    if ( !_InterlockedSub(&v94.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v42->_vptr$sp_counted_base + 2))(v42);
      if ( !_InterlockedSub(&v42->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v42->_vptr$sp_counted_base + 3))(v42);
    }
  }
  v43 = v82;
  v44 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[21]>(
          (const char (*)[1])&uri_string,
          (const char (*)[21])"----- Outgoing -----");
  v93 = 0;
  RBX::GuiItem::addGuiItem(v43, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v44.pn.pi_, &v93));
  v45 = v93.pn.pi_;
  if ( v93.pn.pi_ )
  {
    if ( !_InterlockedSub(&v93.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v45->_vptr$sp_counted_base + 2))(v45);
      if ( !_InterlockedSub(&v45->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v45->_vptr$sp_counted_base + 3))(v45);
    }
  }
  v46 = v82;
  v47 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[14],int &>(
          (const char (*)[17])"Overall (KB/s) :",
          (const char (*)[14])"OutgoingStats",
          &v81);
  v92 = 0;
  RBX::GuiItem::addGuiItem(v46, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v47.pn.pi_, &v92));
  v48 = v92.pn.pi_;
  if ( v92.pn.pi_ )
  {
    if ( !_InterlockedSub(&v92.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v48->_vptr$sp_counted_base + 2))(v48);
      if ( !_InterlockedSub(&v48->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v48->_vptr$sp_counted_base + 3))(v48);
    }
  }
  v49 = v82;
  v50 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[45]>(
          (const char (*)[1])&uri_string,
          (const char (*)[45])"Out Data (KB/s, Pkt/s, Avg Size, Throttle) :");
  v91 = 0;
  RBX::GuiItem::addGuiItem(v49, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v50.pn.pi_, &v91));
  v51 = v91.pn.pi_;
  if ( v91.pn.pi_ )
  {
    if ( !_InterlockedSub(&v91.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v51->_vptr$sp_counted_base + 2))(v51);
      if ( !_InterlockedSub(&v51->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v51->_vptr$sp_counted_base + 3))(v51);
    }
  }
  v52 = v82;
  v53 = boost::make_shared<RBX::EquationDisplay,char const(&)[15],char const(&)[8],int &>(
          (const char (*)[15])"              ",
          (const char (*)[8])"OutData",
          &v81);
  v90 = 0;
  RBX::GuiItem::addGuiItem(v52, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v53.pn.pi_, &v90));
  v54 = v90.pn.pi_;
  if ( v90.pn.pi_ )
  {
    if ( !_InterlockedSub(&v90.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v54->_vptr$sp_counted_base + 2))(v54);
      if ( !_InterlockedSub(&v54->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v54->_vptr$sp_counted_base + 3))(v54);
    }
  }
  v55 = v82;
  v56 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[48]>(
          (const char (*)[1])&uri_string,
          (const char (*)[48])"Out Physics (KB/s, Pkt/s, Avg Size, Throttle) :");
  v89 = 0;
  RBX::GuiItem::addGuiItem(v55, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v56.pn.pi_, &v89));
  v57 = v89.pn.pi_;
  if ( v89.pn.pi_ )
  {
    if ( !_InterlockedSub(&v89.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v57->_vptr$sp_counted_base + 2))(v57);
      if ( !_InterlockedSub(&v57->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v57->_vptr$sp_counted_base + 3))(v57);
    }
  }
  v58 = v82;
  v59 = boost::make_shared<RBX::EquationDisplay,char const(&)[15],char const(&)[11],int &>(
          (const char (*)[15])"              ",
          (const char (*)[11])"OutPhysics",
          &v81);
  v88 = 0;
  RBX::GuiItem::addGuiItem(v58, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v59.pn.pi_, &v88));
  v60 = v88.pn.pi_;
  if ( v88.pn.pi_ )
  {
    if ( !_InterlockedSub(&v88.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v60->_vptr$sp_counted_base + 2))(v60);
      if ( !_InterlockedSub(&v60->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v60->_vptr$sp_counted_base + 3))(v60);
    }
  }
  v61 = v82;
  v62 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[48]>(
          (const char (*)[1])&uri_string,
          (const char (*)[48])"Out Touches (KB/s, Pkt/s, Avg Size, #Waiting) :");
  v87 = 0;
  RBX::GuiItem::addGuiItem(v61, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v62.pn.pi_, &v87));
  v63 = v87.pn.pi_;
  if ( v87.pn.pi_ )
  {
    if ( !_InterlockedSub(&v87.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v63->_vptr$sp_counted_base + 2))(v63);
      if ( !_InterlockedSub(&v63->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v63->_vptr$sp_counted_base + 3))(v63);
    }
  }
  v64 = v82;
  v65 = boost::make_shared<RBX::EquationDisplay,char const(&)[15],char const(&)[11],int &>(
          (const char (*)[15])"              ",
          (const char (*)[11])"OutTouches",
          &v81);
  v86 = 0;
  RBX::GuiItem::addGuiItem(v64, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v65.pn.pi_, &v86));
  v66 = v86.pn.pi_;
  if ( v86.pn.pi_ )
  {
    if ( !_InterlockedSub(&v86.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v66->_vptr$sp_counted_base + 2))(v66);
      if ( !_InterlockedSub(&v66->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v66->_vptr$sp_counted_base + 3))(v66);
    }
  }
  v67 = v82;
  v68 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[39]>(
          (const char (*)[1])&uri_string,
          (const char (*)[39])((char *)&stru_45F992.children.object.px + 6));
  v85 = 0;
  RBX::GuiItem::addGuiItem(v67, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v68.pn.pi_, &v85));
  v69 = v85.pn.pi_;
  if ( v85.pn.pi_ )
  {
    if ( !_InterlockedSub(&v85.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v69->_vptr$sp_counted_base + 2))(v69);
      if ( !_InterlockedSub(&v69->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v69->_vptr$sp_counted_base + 3))(v69);
    }
  }
  v70 = v82;
  v71 = boost::make_shared<RBX::EquationDisplay,char const(&)[15],char const(&)[12],int &>(
          (const char (*)[15])"              ",
          (const char (*)[12])"OutClusters",
          &v81);
  v84 = 0;
  RBX::GuiItem::addGuiItem(v70, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v71.pn.pi_, &v84));
  v72 = v84.pn.pi_;
  if ( v84.pn.pi_ )
  {
    if ( !_InterlockedSub(&v84.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v72->_vptr$sp_counted_base + 2))(v72);
      if ( !_InterlockedSub(&v72->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v72->_vptr$sp_counted_base + 3))(v72);
    }
  }
  for ( i = 0; i < RBX::GuiItem::numChildren(v82); ++i )
  {
    v74 = RBX::GuiItem::getGuiItem(v82, i);
    v75 = (boost::enable_shared_from_this<RBX::GuiItem> *)((char *)v74 + 8);
    if ( !v74 )
      v75 = 0;
    RBX::shared_from_dynamic_cast<RBX::TextDisplay,RBX::GuiItem>(v75);
    LODWORD(inputbuff.encodingTable[6].encoding) = 12;
    inputbuff.encodingTable[4].encoding = (unsigned __int8 *)0x41C0000042F00000LL;
    v76 = G3D::Color3::white();
    v77 = *(unsigned __int8 **)&v76->r;
    *(float *)&v76 = v76->b;
    *(unsigned __int8 **)((char *)&inputbuff.encodingTable[6].encoding + 4) = v77;
    *((_DWORD *)&inputbuff.encodingTable[6].bitLength + 1) = (_DWORD)v76;
    LODWORD(inputbuff.encodingTable[7].encoding) = 1065353216;
    inputbuff.encodingTable[4].encoding = (unsigned __int8 *)0x4188000043D20000LL;
  }
  v78 = v82;
  *((_BYTE *)v82 + 132) = 0;
  *a1 = v78;
  a1[1] = v83;
  return a1;
}


// Address: 0x1760520 | Name: _ZN3RBX10GuiBuilder18buildNetworkStats2Eb
RBX::GuiItem **__fastcall RBX::GuiBuilder::buildNetworkStats2(RBX::GuiItem **a1, RBX::GuiBuilder *this, bool init)
{
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v4; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v6; // rax
  boost::detail::sp_counted_base *v7; // rbx
  RBX::GuiItem *v8; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v9; // rax
  boost::detail::sp_counted_base *v10; // rbx
  RBX::GuiItem *v11; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v12; // rax
  boost::detail::sp_counted_base *v13; // rbx
  RBX::GuiItem *v14; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v15; // rax
  boost::detail::sp_counted_base *v16; // rbx
  RBX::GuiItem *v17; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v18; // rax
  boost::detail::sp_counted_base *v19; // rbx
  RBX::GuiItem *v20; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v21; // rax
  boost::detail::sp_counted_base *v22; // rbx
  RBX::GuiItem *v23; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v24; // rax
  boost::detail::sp_counted_base *v25; // rbx
  RBX::GuiItem *v26; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v27; // rax
  boost::detail::sp_counted_base *v28; // rbx
  RBX::GuiItem *v29; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v30; // rax
  boost::detail::sp_counted_base *v31; // rbx
  RBX::GuiItem *v32; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v33; // rax
  boost::detail::sp_counted_base *v34; // rbx
  RBX::GuiItem *v35; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v36; // rax
  boost::detail::sp_counted_base *v37; // rbx
  RBX::GuiItem *v38; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v39; // rax
  boost::detail::sp_counted_base *v40; // rbx
  RBX::GuiItem *v41; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v42; // rax
  boost::detail::sp_counted_base *v43; // rbx
  RBX::GuiItem *v44; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v45; // rax
  boost::detail::sp_counted_base *v46; // rbx
  RBX::GuiItem *v47; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v48; // rax
  boost::detail::sp_counted_base *v49; // rbx
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v50; // rax
  boost::detail::sp_counted_base *v51; // rbx
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v52; // rax
  boost::detail::sp_counted_base *v53; // rbx
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v54; // rax
  boost::detail::sp_counted_base *v55; // rbx
  RBX::GuiItem *v56; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v57; // rax
  boost::detail::sp_counted_base *v58; // rbx
  RBX::GuiItem *v59; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v60; // rax
  boost::detail::sp_counted_base *v61; // rbx
  RBX::GuiItem *v62; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v63; // rax
  boost::detail::sp_counted_base *v64; // rbx
  RBX::GuiItem *v65; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v66; // rax
  boost::detail::sp_counted_base *v67; // rbx
  RBX::GuiItem *v68; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v69; // rax
  boost::detail::sp_counted_base *v70; // rbx
  RBX::GuiItem *v71; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v72; // rax
  boost::detail::sp_counted_base *v73; // rbx
  RBX::GuiItem *v74; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v75; // rax
  boost::detail::sp_counted_base *v76; // rbx
  RBX::GuiItem *v77; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v78; // rax
  boost::detail::sp_counted_base *v79; // rbx
  RBX::GuiItem *v80; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v81; // rax
  boost::detail::sp_counted_base *v82; // rbx
  RBX::GuiItem *v83; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v84; // rax
  boost::detail::sp_counted_base *v85; // rbx
  RBX::GuiItem *v86; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v87; // rax
  boost::detail::sp_counted_base *v88; // rbx
  RBX::GuiItem *v89; // rbx
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v90; // rax
  boost::detail::sp_counted_base *v91; // rbx
  RBX::GuiItem *v92; // rbx
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v93; // rax
  boost::detail::sp_counted_base *v94; // rbx
  RBX::GuiItem *v95; // rbx
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v96; // rax
  boost::detail::sp_counted_base *v97; // rbx
  RBX::GuiItem *v98; // rbx
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v99; // rax
  boost::detail::sp_counted_base *v100; // rbx
  RBX::GuiItem *v101; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v102; // rax
  boost::detail::sp_counted_base *v103; // rbx
  RBX::GuiItem *v104; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v105; // rax
  boost::detail::sp_counted_base *v106; // rbx
  RBX::GuiItem *v107; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v108; // rax
  boost::detail::sp_counted_base *v109; // rbx
  RBX::GuiItem *v110; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v111; // rax
  boost::detail::sp_counted_base *v112; // rbx
  RBX::GuiItem *v113; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v114; // rax
  boost::detail::sp_counted_base *v115; // rbx
  RBX::GuiItem *v116; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v117; // rax
  boost::detail::sp_counted_base *v118; // rbx
  RBX::GuiItem *v119; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v120; // rax
  boost::detail::sp_counted_base *v121; // rbx
  RBX::GuiItem *v122; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v123; // rax
  boost::detail::sp_counted_base *v124; // rbx
  RBX::GuiItem *v125; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v126; // rax
  boost::detail::sp_counted_base *v127; // rbx
  RBX::GuiItem *v128; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v129; // rax
  boost::detail::sp_counted_base *v130; // rbx
  RBX::GuiItem *v131; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v132; // rax
  boost::detail::sp_counted_base *v133; // rbx
  RBX::GuiItem *v134; // rbx
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v135; // rax
  boost::detail::sp_counted_base *v136; // rbx
  RBX::GuiItem *v137; // rbx
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v138; // rax
  boost::detail::sp_counted_base *v139; // rbx
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v140; // rax
  boost::detail::sp_counted_base *v141; // rbx
  RBX::GuiItem *v142; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v143; // rax
  boost::detail::sp_counted_base *v144; // rbx
  RBX::GuiItem *v145; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v146; // rax
  boost::detail::sp_counted_base *v147; // rbx
  RBX::GuiItem *v148; // rbx
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v149; // rax
  boost::detail::sp_counted_base *v150; // rbx
  RBX::GuiItem *v151; // rbx
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v152; // rax
  boost::detail::sp_counted_base *v153; // rbx
  RBX::GuiItem *v154; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v155; // rax
  boost::detail::sp_counted_base *v156; // rbx
  RBX::GuiItem *v157; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v158; // rax
  boost::detail::sp_counted_base *v159; // rbx
  RBX::GuiItem *v160; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v161; // rax
  boost::detail::sp_counted_base *v162; // rbx
  RBX::GuiItem *v163; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v164; // rax
  boost::detail::sp_counted_base *v165; // rbx
  RBX::GuiItem *v166; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v167; // rax
  boost::detail::sp_counted_base *v168; // rbx
  RBX::GuiItem *v169; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v170; // rax
  boost::detail::sp_counted_base *v171; // rbx
  RBX::GuiItem *v172; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v173; // rax
  boost::detail::sp_counted_base *v174; // rbx
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v175; // rax
  boost::detail::sp_counted_base *v176; // rbx
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v177; // rax
  boost::detail::sp_counted_base *v178; // rbx
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v179; // rax
  boost::detail::sp_counted_base *v180; // rbx
  RBX::GuiItem *v181; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v182; // rax
  boost::detail::sp_counted_base *v183; // rbx
  RBX::GuiItem *v184; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v185; // rax
  boost::detail::sp_counted_base *v186; // rbx
  RBX::GuiItem *v187; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v188; // rax
  boost::detail::sp_counted_base *v189; // rbx
  RBX::GuiItem *v190; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v191; // rax
  boost::detail::sp_counted_base *v192; // rbx
  RBX::GuiItem *v193; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v194; // rax
  boost::detail::sp_counted_base *v195; // rbx
  RBX::GuiItem *v196; // rbx
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v197; // rax
  boost::detail::sp_counted_base *v198; // rbx
  RBX::GuiItem *v199; // rbx
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v200; // rax
  boost::detail::sp_counted_base *v201; // rbx
  RBX::GuiItem *v202; // rbx
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v203; // rax
  boost::detail::sp_counted_base *v204; // rbx
  RBX::GuiItem *v205; // rbx
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v206; // rax
  boost::detail::sp_counted_base *v207; // rbx
  RBX::GuiItem *v208; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v209; // rax
  boost::detail::sp_counted_base *v210; // rbx
  RBX::GuiItem *v211; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v212; // rax
  boost::detail::sp_counted_base *v213; // rbx
  RBX::GuiItem *v214; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v215; // rax
  boost::detail::sp_counted_base *v216; // rbx
  RBX::GuiItem *v217; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v218; // rax
  boost::detail::sp_counted_base *v219; // rbx
  RBX::GuiItem *v220; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v221; // rax
  boost::detail::sp_counted_base *v222; // rbx
  RBX::GuiItem *v223; // rbx
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v224; // rax
  boost::detail::sp_counted_base *v225; // rbx
  RBX::GuiItem *v226; // rbx
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v227; // rax
  boost::detail::sp_counted_base *v228; // rbx
  RBX::GuiItem *v229; // rbx
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v230; // rax
  boost::detail::sp_counted_base *v231; // rbx
  RBX::GuiItem *v232; // rbx
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v233; // rax
  boost::detail::sp_counted_base *v234; // rbx
  RBX::GuiItem *v235; // rbx
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v236; // rax
  boost::detail::sp_counted_base *v237; // rbx
  bool v238; // r15
  size_t i; // rbp
  RBX::GuiItem *v240; // rax
  boost::enable_shared_from_this<RBX::GuiItem> *v241; // rsi
  const G3D::Color3 *v242; // rax
  __int64 v243; // rcx
  RBX::GuiItem *v244; // rcx
  RBX::GuiItem **result; // rax
  boost::shared_ptr<RBX::GuiItem> v246; // [rsp+0h] [rbp-598h]
  boost::shared_ptr<RBX::GuiItem> v247; // [rsp+0h] [rbp-598h]
  boost::shared_ptr<RBX::GuiItem> v248; // [rsp+0h] [rbp-598h]
  boost::shared_ptr<RBX::GuiItem> v249; // [rsp+0h] [rbp-598h]
  boost::shared_ptr<RBX::GuiItem> v250; // [rsp+0h] [rbp-598h]
  int v251; // [rsp+14h] [rbp-584h] BYREF
  RBX::GuiItem *v252; // [rsp+18h] [rbp-580h]
  RBX::GuiItem *v253; // [rsp+20h] [rbp-578h]
  RBX::GuiItem **v254; // [rsp+28h] [rbp-570h]
  boost::shared_ptr<RBX::GuiItem> v255; // [rsp+30h] [rbp-568h] BYREF
  boost::shared_ptr<RBX::GuiItem> v256; // [rsp+40h] [rbp-558h] BYREF
  boost::shared_ptr<RBX::GuiItem> v257; // [rsp+50h] [rbp-548h] BYREF
  boost::shared_ptr<RBX::GuiItem> v258; // [rsp+60h] [rbp-538h] BYREF
  boost::shared_ptr<RBX::GuiItem> v259; // [rsp+70h] [rbp-528h] BYREF
  boost::shared_ptr<RBX::GuiItem> v260; // [rsp+80h] [rbp-518h] BYREF
  boost::shared_ptr<RBX::GuiItem> v261; // [rsp+90h] [rbp-508h] BYREF
  boost::shared_ptr<RBX::GuiItem> v262; // [rsp+A0h] [rbp-4F8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v263; // [rsp+B0h] [rbp-4E8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v264; // [rsp+C0h] [rbp-4D8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v265; // [rsp+D0h] [rbp-4C8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v266; // [rsp+E0h] [rbp-4B8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v267; // [rsp+F0h] [rbp-4A8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v268; // [rsp+100h] [rbp-498h] BYREF
  boost::shared_ptr<RBX::GuiItem> v269; // [rsp+110h] [rbp-488h] BYREF
  boost::shared_ptr<RBX::GuiItem> v270; // [rsp+120h] [rbp-478h] BYREF
  boost::shared_ptr<RBX::GuiItem> v271; // [rsp+130h] [rbp-468h] BYREF
  boost::shared_ptr<RBX::GuiItem> v272; // [rsp+140h] [rbp-458h] BYREF
  boost::shared_ptr<RBX::GuiItem> v273; // [rsp+150h] [rbp-448h] BYREF
  boost::shared_ptr<RBX::GuiItem> v274; // [rsp+160h] [rbp-438h] BYREF
  boost::shared_ptr<RBX::GuiItem> v275; // [rsp+170h] [rbp-428h] BYREF
  boost::shared_ptr<RBX::GuiItem> v276; // [rsp+180h] [rbp-418h] BYREF
  boost::shared_ptr<RBX::GuiItem> v277; // [rsp+190h] [rbp-408h] BYREF
  boost::shared_ptr<RBX::GuiItem> v278; // [rsp+1A0h] [rbp-3F8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v279; // [rsp+1B0h] [rbp-3E8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v280; // [rsp+1C0h] [rbp-3D8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v281; // [rsp+1D0h] [rbp-3C8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v282; // [rsp+1E0h] [rbp-3B8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v283; // [rsp+1F0h] [rbp-3A8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v284; // [rsp+200h] [rbp-398h] BYREF
  boost::shared_ptr<RBX::GuiItem> v285; // [rsp+210h] [rbp-388h] BYREF
  boost::shared_ptr<RBX::GuiItem> v286; // [rsp+220h] [rbp-378h] BYREF
  boost::shared_ptr<RBX::GuiItem> v287; // [rsp+230h] [rbp-368h] BYREF
  boost::shared_ptr<RBX::GuiItem> v288; // [rsp+240h] [rbp-358h] BYREF
  boost::shared_ptr<RBX::GuiItem> v289; // [rsp+250h] [rbp-348h] BYREF
  boost::shared_ptr<RBX::GuiItem> v290; // [rsp+260h] [rbp-338h] BYREF
  boost::shared_ptr<RBX::GuiItem> v291; // [rsp+270h] [rbp-328h] BYREF
  boost::shared_ptr<RBX::GuiItem> v292; // [rsp+280h] [rbp-318h] BYREF
  boost::shared_ptr<RBX::GuiItem> v293; // [rsp+290h] [rbp-308h] BYREF
  boost::shared_ptr<RBX::GuiItem> v294; // [rsp+2A0h] [rbp-2F8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v295; // [rsp+2B0h] [rbp-2E8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v296; // [rsp+2C0h] [rbp-2D8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v297; // [rsp+2D0h] [rbp-2C8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v298; // [rsp+2E0h] [rbp-2B8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v299; // [rsp+2F0h] [rbp-2A8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v300; // [rsp+300h] [rbp-298h] BYREF
  boost::shared_ptr<RBX::GuiItem> v301; // [rsp+310h] [rbp-288h] BYREF
  boost::shared_ptr<RBX::GuiItem> v302; // [rsp+320h] [rbp-278h] BYREF
  boost::shared_ptr<RBX::GuiItem> v303; // [rsp+330h] [rbp-268h] BYREF
  boost::shared_ptr<RBX::GuiItem> v304; // [rsp+340h] [rbp-258h] BYREF
  boost::shared_ptr<RBX::GuiItem> v305; // [rsp+350h] [rbp-248h] BYREF
  boost::shared_ptr<RBX::GuiItem> v306; // [rsp+360h] [rbp-238h] BYREF
  boost::shared_ptr<RBX::GuiItem> v307; // [rsp+370h] [rbp-228h] BYREF
  boost::shared_ptr<RBX::GuiItem> v308; // [rsp+380h] [rbp-218h] BYREF
  boost::shared_ptr<RBX::GuiItem> v309; // [rsp+390h] [rbp-208h] BYREF
  boost::shared_ptr<RBX::GuiItem> v310; // [rsp+3A0h] [rbp-1F8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v311; // [rsp+3B0h] [rbp-1E8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v312; // [rsp+3C0h] [rbp-1D8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v313; // [rsp+3D0h] [rbp-1C8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v314; // [rsp+3E0h] [rbp-1B8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v315; // [rsp+3F0h] [rbp-1A8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v316; // [rsp+400h] [rbp-198h] BYREF
  boost::shared_ptr<RBX::GuiItem> v317; // [rsp+410h] [rbp-188h] BYREF
  boost::shared_ptr<RBX::GuiItem> v318; // [rsp+420h] [rbp-178h] BYREF
  boost::shared_ptr<RBX::GuiItem> v319; // [rsp+430h] [rbp-168h] BYREF
  boost::shared_ptr<RBX::GuiItem> v320; // [rsp+440h] [rbp-158h] BYREF
  boost::shared_ptr<RBX::GuiItem> v321; // [rsp+450h] [rbp-148h] BYREF
  boost::shared_ptr<RBX::GuiItem> v322; // [rsp+460h] [rbp-138h] BYREF
  boost::shared_ptr<RBX::GuiItem> v323; // [rsp+470h] [rbp-128h] BYREF
  boost::shared_ptr<RBX::GuiItem> v324; // [rsp+480h] [rbp-118h] BYREF
  boost::shared_ptr<RBX::GuiItem> v325; // [rsp+490h] [rbp-108h] BYREF
  boost::shared_ptr<RBX::GuiItem> v326; // [rsp+4A0h] [rbp-F8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v327; // [rsp+4B0h] [rbp-E8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v328; // [rsp+4C0h] [rbp-D8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v329; // [rsp+4D0h] [rbp-C8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v330; // [rsp+4E0h] [rbp-B8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v331; // [rsp+4F0h] [rbp-A8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v332; // [rsp+500h] [rbp-98h] BYREF
  boost::shared_ptr<RBX::GuiItem> v333; // [rsp+510h] [rbp-88h] BYREF
  boost::shared_ptr<RBX::GuiItem> v334; // [rsp+520h] [rbp-78h] BYREF
  boost::shared_ptr<RBX::GuiItem> guiItem; // [rsp+530h] [rbp-68h] BYREF
  RBX::Layout args; // [rsp+548h] [rbp-50h] BYREF

  if ( init )
    this->networkStatsCounter = RBX::GuiBuilder::NetworkStats::NETWORKSTATS_INVALID;
  args.xLocation = LEFT;
  args.layoutStyle = RBX::Layout::Style::HORIZONTAL;
  *(_QWORD *)&args.yLocation = 0;
  args.backdropColor = *G3D::Color4::clear();
  *(_QWORD *)&args.xLocation = 0x100000003LL;
  *(_QWORD *)&args.offset.x = 0x100280032LL;
  args.backdropColor = *RBX::GuiItem::translucentBackdrop();
  boost::make_shared<RBX::RelativePanel,RBX::Layout &>(&args);
  std::string::assign((char *)v252 + 64, "NetworkStats2");
  v251 = dword_285F228;
  switch ( this->networkStatsCounter )
  {
    case RBX::GuiBuilder::NetworkStats::NETWORKSTATS_FIRST:
      v4 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[19]>(
             (const char (*)[1])&uri_string,
             (const char (*)[19])((char *)&stru_45F992.propertyChangedSignal.head.px + 5));
      guiItem = v246;
      RBX::GuiItem::addGuiItem(
        v252,
        (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v4.pn.pi_, &guiItem));
      pi = guiItem.pn.pi_;
      if ( guiItem.pn.pi_ )
      {
        if ( !_InterlockedSub(&guiItem.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
      v6 = boost::make_shared<RBX::EquationDisplay,char const(&)[8],char const(&)[11]>(
             (const char (*)[8])"ping : ",
             (const char (*)[11])"RakNetPing");
      v334 = 0;
      RBX::GuiItem::addGuiItem(v252, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v6.pn.pi_, &v334));
      v7 = v334.pn.pi_;
      if ( v334.pn.pi_ )
      {
        if ( !_InterlockedSub(&v334.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
          if ( !_InterlockedSub(&v7->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
        }
      }
      v8 = v252;
      v9 = boost::make_shared<RBX::EquationDisplay,char const(&)[25],char const(&)[27],int &>(
             (const char (*)[25])"msgTotalBytesPushed/s : ",
             (const char (*)[27])"messageDataBytesSentPerSec",
             &v251);
      v333 = 0;
      RBX::GuiItem::addGuiItem(v8, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v9.pn.pi_, &v333));
      v10 = v333.pn.pi_;
      if ( v333.pn.pi_ )
      {
        if ( !_InterlockedSub(&v333.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 2))(v10);
          if ( !_InterlockedSub(&v10->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
        }
      }
      v11 = v252;
      v12 = boost::make_shared<RBX::EquationDisplay,char const(&)[23],char const(&)[28],int &>(
              (const char (*)[23])"msgTotalBytesSent/s : ",
              (const char (*)[28])"messageTotalBytesSentPerSec",
              &v251);
      v332 = 0;
      RBX::GuiItem::addGuiItem(v11, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v12.pn.pi_, &v332));
      v13 = v332.pn.pi_;
      if ( v332.pn.pi_ )
      {
        if ( !_InterlockedSub(&v332.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
          if ( !_InterlockedSub(&v13->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
        }
      }
      v14 = v252;
      v15 = boost::make_shared<RBX::EquationDisplay,char const(&)[24],char const(&)[29],int &>(
              (const char (*)[24])"msgDataBytesResent/s : ",
              (const char (*)[29])"messageDataBytesResentPerSec",
              &v251);
      v331 = 0;
      RBX::GuiItem::addGuiItem(v14, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v15.pn.pi_, &v331));
      v16 = v331.pn.pi_;
      if ( v331.pn.pi_ )
      {
        if ( !_InterlockedSub(&v331.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 2))(v16);
          if ( !_InterlockedSub(&v16->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
        }
      }
      v17 = v252;
      v18 = boost::make_shared<RBX::EquationDisplay,char const(&)[18],char const(&)[28],int &>(
              (const char (*)[18])"msgBytesRecv/s : ",
              (const char (*)[28])"messagesBytesReceivedPerSec",
              &v251);
      v330 = 0;
      RBX::GuiItem::addGuiItem(v17, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v18.pn.pi_, &v330));
      v19 = v330.pn.pi_;
      if ( v330.pn.pi_ )
      {
        if ( !_InterlockedSub(&v330.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 2))(v19);
          if ( !_InterlockedSub(&v19->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
        }
      }
      v20 = v252;
      v21 = boost::make_shared<RBX::EquationDisplay,char const(&)[28],char const(&)[38],int &>(
              (const char (*)[28])"msgBytesRecvAndIgnored/s : ",
              (const char (*)[38])"messagesBytesReceivedAndIgnoredPerSec",
              &v251);
      v329 = 0;
      RBX::GuiItem::addGuiItem(v20, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v21.pn.pi_, &v329));
      v22 = v329.pn.pi_;
      if ( v329.pn.pi_ )
      {
        if ( !_InterlockedSub(&v329.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 2))(v22);
          if ( !_InterlockedSub(&v22->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 3))(v22);
        }
      }
      v23 = v252;
      v24 = boost::make_shared<RBX::EquationDisplay,char const(&)[15],char const(&)[16],int &>(
              (const char (*)[15])"bytesSent/s : ",
              (const char (*)[16])"bytesSentPerSec",
              &v251);
      v328 = 0;
      RBX::GuiItem::addGuiItem(v23, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v24.pn.pi_, &v328));
      v25 = v328.pn.pi_;
      if ( v328.pn.pi_ )
      {
        if ( !_InterlockedSub(&v328.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v25->_vptr$sp_counted_base + 2))(v25);
          if ( !_InterlockedSub(&v25->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v25->_vptr$sp_counted_base + 3))(v25);
        }
      }
      v26 = v252;
      v27 = boost::make_shared<RBX::EquationDisplay,char const(&)[19],char const(&)[20],int &>(
              (const char (*)[19])&stru_45F992.groupRolesLRUCache,
              (const char (*)[20])"bytesReceivedPerSec",
              &v251);
      v327 = 0;
      RBX::GuiItem::addGuiItem(v26, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v27.pn.pi_, &v327));
      v28 = v327.pn.pi_;
      if ( v327.pn.pi_ )
      {
        if ( !_InterlockedSub(&v327.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 2))(v28);
          if ( !_InterlockedSub(&v28->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 3))(v28);
        }
      }
      v29 = v252;
      v30 = boost::make_shared<RBX::EquationDisplay,char const(&)[28],char const(&)[37],int &>(
              (const char (*)[28])"outBandwidthLimitBytes/s : ",
              (const char (*)[37])"outgoingBandwidthLimitBytesPerSecond",
              &v251);
      v326 = 0;
      RBX::GuiItem::addGuiItem(v29, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v30.pn.pi_, &v326));
      v31 = v326.pn.pi_;
      if ( v326.pn.pi_ )
      {
        if ( !_InterlockedSub(&v326.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v31->_vptr$sp_counted_base + 2))(v31);
          if ( !_InterlockedSub(&v31->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v31->_vptr$sp_counted_base + 3))(v31);
        }
      }
      v32 = v252;
      v33 = boost::make_shared<RBX::EquationDisplay,char const(&)[30],char const(&)[34]>(
              (const char (*)[30])"limitedByOutBandwidthLimit : ",
              (const char (*)[34])"isLimitedByOutgoingBandwidthLimit");
      v325 = 0;
      RBX::GuiItem::addGuiItem(v32, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v33.pn.pi_, &v325));
      v34 = v325.pn.pi_;
      if ( v325.pn.pi_ )
      {
        if ( !_InterlockedSub(&v325.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v34->_vptr$sp_counted_base + 2))(v34);
          if ( !_InterlockedSub(&v34->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v34->_vptr$sp_counted_base + 3))(v34);
        }
      }
      v35 = v252;
      v36 = boost::make_shared<RBX::EquationDisplay,char const(&)[30],char const(&)[37],int &>(
              (const char (*)[30])"congestionCtrlLimitBytes/s : ",
              (const char (*)[37])"congestionControlLimitBytesPerSecond",
              &v251);
      v324 = 0;
      RBX::GuiItem::addGuiItem(v35, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v36.pn.pi_, &v324));
      v37 = v324.pn.pi_;
      if ( v324.pn.pi_ )
      {
        if ( !_InterlockedSub(&v324.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v37->_vptr$sp_counted_base + 2))(v37);
          if ( !_InterlockedSub(&v37->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v37->_vptr$sp_counted_base + 3))(v37);
        }
      }
      v38 = v252;
      v39 = boost::make_shared<RBX::EquationDisplay,char const(&)[30],char const(&)[29]>(
              (const char (*)[30])"limitedByCongestionControl : ",
              (const char (*)[29])"isLimitedByCongestionControl");
      v323 = 0;
      RBX::GuiItem::addGuiItem(v38, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v39.pn.pi_, &v323));
      v40 = v323.pn.pi_;
      if ( v323.pn.pi_ )
      {
        if ( !_InterlockedSub(&v323.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v40->_vptr$sp_counted_base + 2))(v40);
          if ( !_InterlockedSub(&v40->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v40->_vptr$sp_counted_base + 3))(v40);
        }
      }
      v41 = v252;
      v42 = boost::make_shared<RBX::EquationDisplay,char const(&)[25],char const(&)[22]>(
              (const char (*)[25])"messagesInResendQueue : ",
              (const char (*)[22])"messagesInResendQueue");
      v322 = 0;
      RBX::GuiItem::addGuiItem(v41, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v42.pn.pi_, &v322));
      v43 = v322.pn.pi_;
      if ( v322.pn.pi_ )
      {
        if ( !_InterlockedSub(&v322.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v43->_vptr$sp_counted_base + 2))(v43);
          if ( !_InterlockedSub(&v43->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v43->_vptr$sp_counted_base + 3))(v43);
        }
      }
      v44 = v252;
      v45 = boost::make_shared<RBX::EquationDisplay,char const(&)[22],char const(&)[19]>(
              (const char (*)[22])"bytesInResendQueue : ",
              (const char (*)[19])"bytesInResendQueue");
      v321 = 0;
      RBX::GuiItem::addGuiItem(v44, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v45.pn.pi_, &v321));
      v46 = v321.pn.pi_;
      if ( v321.pn.pi_ )
      {
        if ( !_InterlockedSub(&v321.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v46->_vptr$sp_counted_base + 2))(v46);
          if ( !_InterlockedSub(&v46->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v46->_vptr$sp_counted_base + 3))(v46);
        }
      }
      v47 = v252;
      v48 = boost::make_shared<RBX::EquationDisplay,char const(&)[23],char const(&)[16],int &>(
              (const char (*)[23])"packetlossTotalBytes: ",
              (const char (*)[16])"packetlossTotal",
              &v251);
      v320 = 0;
      v246 = 0;
      RBX::GuiItem::addGuiItem(v47, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v48.pn.pi_, &v320));
      v49 = v320.pn.pi_;
      if ( v320.pn.pi_ )
      {
        if ( !_InterlockedSub(&v320.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v49->_vptr$sp_counted_base + 2))(v49);
          if ( !_InterlockedSub(&v49->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v49->_vptr$sp_counted_base + 3))(v49);
        }
      }
      break;
    case RBX::GuiBuilder::NetworkStats::NETWORKSTATS_PHYSICS:
      v175 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[23]>(
               (const char (*)[1])&uri_string,
               (const char (*)[23])"----- In Physics -----");
      v319 = v246;
      RBX::GuiItem::addGuiItem(v252, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v175.pn.pi_, &v319));
      v176 = v319.pn.pi_;
      if ( v319.pn.pi_ )
      {
        if ( !_InterlockedSub(&v319.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v176->_vptr$sp_counted_base + 2))(v176);
          if ( !_InterlockedSub(&v176->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v176->_vptr$sp_counted_base + 3))(v176);
        }
      }
      v177 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[38]>(
               (const char (*)[1])&uri_string,
               (const char (*)[38])"Class) Type (KB/s, Avg Size, Count/s)");
      v318 = 0;
      RBX::GuiItem::addGuiItem(v252, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v177.pn.pi_, &v318));
      v178 = v318.pn.pi_;
      if ( v318.pn.pi_ )
      {
        if ( !_InterlockedSub(&v318.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v178->_vptr$sp_counted_base + 2))(v178);
          if ( !_InterlockedSub(&v178->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v178->_vptr$sp_counted_base + 3))(v178);
        }
      }
      v179 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[1]>(
               (const char (*)[1])&uri_string,
               (const char (*)[1])&uri_string);
      v317 = 0;
      v249 = 0;
      RBX::GuiItem::addGuiItem(v252, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v179.pn.pi_, &v317));
      v180 = v317.pn.pi_;
      if ( v317.pn.pi_ )
      {
        if ( !_InterlockedSub(&v317.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v180->_vptr$sp_counted_base + 2))(v180);
          if ( !_InterlockedSub(&v180->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v180->_vptr$sp_counted_base + 3))(v180);
        }
      }
      if ( stru_29FD648.value )
      {
        v181 = v252;
        v182 = boost::make_shared<RBX::EquationDisplay,char const(&)[14],char const(&)[19],int &>(
                 (const char (*)[14])"1) mechanism:",
                 (const char (*)[19])"InPhysicsMechanism",
                 &v251);
        v316 = 0;
        RBX::GuiItem::addGuiItem(
          v181,
          (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v182.pn.pi_, &v316));
        v183 = v316.pn.pi_;
        if ( v316.pn.pi_ )
        {
          if ( !_InterlockedSub(&v316.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v183->_vptr$sp_counted_base + 2))(v183);
            if ( !_InterlockedSub(&v183->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v183->_vptr$sp_counted_base + 3))(v183);
          }
        }
        v184 = v252;
        v185 = boost::make_shared<RBX::EquationDisplay,char const(&)[15],char const(&)[20],int &>(
                 (const char (*)[15])"1) cframeOnly:",
                 (const char (*)[20])"InPhysicsCFrameOnly",
                 &v251);
        v315 = 0;
        RBX::GuiItem::addGuiItem(
          v184,
          (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v185.pn.pi_, &v315));
        v186 = v315.pn.pi_;
        if ( v315.pn.pi_ )
        {
          if ( !_InterlockedSub(&v315.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v186->_vptr$sp_counted_base + 2))(v186);
            if ( !_InterlockedSub(&v186->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v186->_vptr$sp_counted_base + 3))(v186);
          }
        }
        v187 = v252;
        v188 = boost::make_shared<RBX::EquationDisplay,char const(&)[16],char const(&)[21],int &>(
                 (const char (*)[16])"2) translation:",
                 (const char (*)[21])"InPhysicsTranslation",
                 &v251);
        v314 = 0;
        RBX::GuiItem::addGuiItem(
          v187,
          (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v188.pn.pi_, &v314));
        v189 = v314.pn.pi_;
        if ( v314.pn.pi_ )
        {
          if ( !_InterlockedSub(&v314.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v189->_vptr$sp_counted_base + 2))(v189);
            if ( !_InterlockedSub(&v189->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v189->_vptr$sp_counted_base + 3))(v189);
          }
        }
        v190 = v252;
        v191 = boost::make_shared<RBX::EquationDisplay,char const(&)[13],char const(&)[18],int &>(
                 (const char (*)[13])"2) rotation:",
                 (const char (*)[18])"InPhysicsRotation",
                 &v251);
        v313 = 0;
        RBX::GuiItem::addGuiItem(
          v190,
          (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v191.pn.pi_, &v313));
        v192 = v313.pn.pi_;
        if ( v313.pn.pi_ )
        {
          if ( !_InterlockedSub(&v313.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v192->_vptr$sp_counted_base + 2))(v192);
            if ( !_InterlockedSub(&v192->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v192->_vptr$sp_counted_base + 3))(v192);
          }
        }
        v193 = v252;
        v194 = boost::make_shared<RBX::EquationDisplay,char const(&)[13],char const(&)[18],int &>(
                 (const char (*)[13])"2) velocity:",
                 (const char (*)[18])"InPhysicsVelocity",
                 &v251);
        v312 = 0;
        v249 = 0;
        RBX::GuiItem::addGuiItem(
          v193,
          (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v194.pn.pi_, &v312));
        v195 = v312.pn.pi_;
        if ( v312.pn.pi_ )
        {
          if ( !_InterlockedSub(&v312.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v195->_vptr$sp_counted_base + 2))(v195);
            if ( !_InterlockedSub(&v195->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v195->_vptr$sp_counted_base + 3))(v195);
          }
        }
      }
      v196 = v252;
      v197 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[1]>(
               (const char (*)[1])&uri_string,
               (const char (*)[1])&uri_string);
      v311 = v249;
      RBX::GuiItem::addGuiItem(v196, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v197.pn.pi_, &v311));
      v198 = v311.pn.pi_;
      if ( v311.pn.pi_ )
      {
        if ( !_InterlockedSub(&v311.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v198->_vptr$sp_counted_base + 2))(v198);
          if ( !_InterlockedSub(&v198->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v198->_vptr$sp_counted_base + 3))(v198);
        }
      }
      v199 = v252;
      v200 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[24]>(
               (const char (*)[1])&uri_string,
               (const char (*)[24])"----- Out Physics -----");
      v310 = 0;
      RBX::GuiItem::addGuiItem(v199, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v200.pn.pi_, &v310));
      v201 = v310.pn.pi_;
      if ( v310.pn.pi_ )
      {
        if ( !_InterlockedSub(&v310.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v201->_vptr$sp_counted_base + 2))(v201);
          if ( !_InterlockedSub(&v201->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v201->_vptr$sp_counted_base + 3))(v201);
        }
      }
      v202 = v252;
      v203 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[38]>(
               (const char (*)[1])&uri_string,
               (const char (*)[38])"Class) Type (KB/s, Avg Size, Count/s)");
      v309 = 0;
      RBX::GuiItem::addGuiItem(v202, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v203.pn.pi_, &v309));
      v204 = v309.pn.pi_;
      if ( v309.pn.pi_ )
      {
        if ( !_InterlockedSub(&v309.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v204->_vptr$sp_counted_base + 2))(v204);
          if ( !_InterlockedSub(&v204->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v204->_vptr$sp_counted_base + 3))(v204);
        }
      }
      v205 = v252;
      v206 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[1]>(
               (const char (*)[1])&uri_string,
               (const char (*)[1])&uri_string);
      v308 = 0;
      v250 = 0;
      RBX::GuiItem::addGuiItem(v205, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v206.pn.pi_, &v308));
      v207 = v308.pn.pi_;
      if ( v308.pn.pi_ )
      {
        if ( !_InterlockedSub(&v308.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v207->_vptr$sp_counted_base + 2))(v207);
          if ( !_InterlockedSub(&v207->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v207->_vptr$sp_counted_base + 3))(v207);
        }
      }
      if ( stru_29FD648.value )
      {
        v208 = v252;
        v209 = boost::make_shared<RBX::EquationDisplay,char const(&)[14],char const(&)[20],int &>(
                 (const char (*)[14])"1) mechanism:",
                 (const char (*)[20])"OutPhysicsMechanism",
                 &v251);
        v307 = 0;
        RBX::GuiItem::addGuiItem(
          v208,
          (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v209.pn.pi_, &v307));
        v210 = v307.pn.pi_;
        if ( v307.pn.pi_ )
        {
          if ( !_InterlockedSub(&v307.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v210->_vptr$sp_counted_base + 2))(v210);
            if ( !_InterlockedSub(&v210->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v210->_vptr$sp_counted_base + 3))(v210);
          }
        }
        v211 = v252;
        v212 = boost::make_shared<RBX::EquationDisplay,char const(&)[15],char const(&)[21],int &>(
                 (const char (*)[15])"1) cframeOnly:",
                 (const char (*)[21])"OutPhysicsCFrameOnly",
                 &v251);
        v306 = 0;
        RBX::GuiItem::addGuiItem(
          v211,
          (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v212.pn.pi_, &v306));
        v213 = v306.pn.pi_;
        if ( v306.pn.pi_ )
        {
          if ( !_InterlockedSub(&v306.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v213->_vptr$sp_counted_base + 2))(v213);
            if ( !_InterlockedSub(&v213->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v213->_vptr$sp_counted_base + 3))(v213);
          }
        }
        v214 = v252;
        v215 = boost::make_shared<RBX::EquationDisplay,char const(&)[16],char const(&)[22],int &>(
                 (const char (*)[16])"2) translation:",
                 (const char (*)[22])"OutPhysicsTranslation",
                 &v251);
        v305 = 0;
        RBX::GuiItem::addGuiItem(
          v214,
          (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v215.pn.pi_, &v305));
        v216 = v305.pn.pi_;
        if ( v305.pn.pi_ )
        {
          if ( !_InterlockedSub(&v305.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v216->_vptr$sp_counted_base + 2))(v216);
            if ( !_InterlockedSub(&v216->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v216->_vptr$sp_counted_base + 3))(v216);
          }
        }
        v217 = v252;
        v218 = boost::make_shared<RBX::EquationDisplay,char const(&)[13],char const(&)[19],int &>(
                 (const char (*)[13])"2) velocity:",
                 (const char (*)[19])"OutPhysicsRotation",
                 &v251);
        v304 = 0;
        RBX::GuiItem::addGuiItem(
          v217,
          (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v218.pn.pi_, &v304));
        v219 = v304.pn.pi_;
        if ( v304.pn.pi_ )
        {
          if ( !_InterlockedSub(&v304.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v219->_vptr$sp_counted_base + 2))(v219);
            if ( !_InterlockedSub(&v219->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v219->_vptr$sp_counted_base + 3))(v219);
          }
        }
        v220 = v252;
        v221 = boost::make_shared<RBX::EquationDisplay,char const(&)[13],char const(&)[19],int &>(
                 (const char (*)[13])"2) rotation:",
                 (const char (*)[19])"OutPhysicsVelocity",
                 &v251);
        v303 = 0;
        v250 = 0;
        RBX::GuiItem::addGuiItem(
          v220,
          (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v221.pn.pi_, &v303));
        v222 = v303.pn.pi_;
        if ( v303.pn.pi_ )
        {
          if ( !_InterlockedSub(&v303.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v222->_vptr$sp_counted_base + 2))(v222);
            if ( !_InterlockedSub(&v222->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v222->_vptr$sp_counted_base + 3))(v222);
          }
        }
      }
      v223 = v252;
      v224 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[1]>(
               (const char (*)[1])&uri_string,
               (const char (*)[1])&uri_string);
      v302 = v250;
      RBX::GuiItem::addGuiItem(v223, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v224.pn.pi_, &v302));
      v225 = v302.pn.pi_;
      if ( v302.pn.pi_ )
      {
        if ( !_InterlockedSub(&v302.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v225->_vptr$sp_counted_base + 2))(v225);
          if ( !_InterlockedSub(&v225->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v225->_vptr$sp_counted_base + 3))(v225);
        }
      }
      v226 = v252;
      v227 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[1]>(
               (const char (*)[1])&uri_string,
               (const char (*)[1])&uri_string);
      v301 = 0;
      RBX::GuiItem::addGuiItem(v226, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v227.pn.pi_, &v301));
      v228 = v301.pn.pi_;
      if ( v301.pn.pi_ )
      {
        if ( !_InterlockedSub(&v301.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v228->_vptr$sp_counted_base + 2))(v228);
          if ( !_InterlockedSub(&v228->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v228->_vptr$sp_counted_base + 3))(v228);
        }
      }
      v229 = v252;
      v230 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[1]>(
               (const char (*)[1])&uri_string,
               (const char (*)[1])&uri_string);
      v300 = 0;
      RBX::GuiItem::addGuiItem(v229, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v230.pn.pi_, &v300));
      v231 = v300.pn.pi_;
      if ( v300.pn.pi_ )
      {
        if ( !_InterlockedSub(&v300.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v231->_vptr$sp_counted_base + 2))(v231);
          if ( !_InterlockedSub(&v231->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v231->_vptr$sp_counted_base + 3))(v231);
        }
      }
      v232 = v252;
      v233 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[1]>(
               (const char (*)[1])&uri_string,
               (const char (*)[1])&uri_string);
      v299 = 0;
      RBX::GuiItem::addGuiItem(v232, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v233.pn.pi_, &v299));
      v234 = v299.pn.pi_;
      if ( v299.pn.pi_ )
      {
        if ( !_InterlockedSub(&v299.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v234->_vptr$sp_counted_base + 2))(v234);
          if ( !_InterlockedSub(&v234->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v234->_vptr$sp_counted_base + 3))(v234);
        }
      }
      v235 = v252;
      v236 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[14]>(
               (const char (*)[1])&uri_string,
               (const char (*)[14])"(PBM Enabled)");
      v298 = 0;
      v246 = 0;
      RBX::GuiItem::addGuiItem(v235, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v236.pn.pi_, &v298));
      v237 = v298.pn.pi_;
      if ( v298.pn.pi_ )
      {
        if ( !_InterlockedSub(&v298.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v237->_vptr$sp_counted_base + 2))(v237);
          if ( !_InterlockedSub(&v237->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v237->_vptr$sp_counted_base + 3))(v237);
        }
      }
      break;
    case RBX::GuiBuilder::NetworkStats::NETWORKSTATS_DATATYPE:
      v50 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[20]>(
              (const char (*)[1])&uri_string,
              (const char (*)[20])"----- In Data -----");
      v297 = v246;
      RBX::GuiItem::addGuiItem(v252, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v50.pn.pi_, &v297));
      v51 = v297.pn.pi_;
      if ( v297.pn.pi_ )
      {
        if ( !_InterlockedSub(&v297.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v51->_vptr$sp_counted_base + 2))(v51);
          if ( !_InterlockedSub(&v51->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v51->_vptr$sp_counted_base + 3))(v51);
        }
      }
      v52 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[34]>(
              (const char (*)[1])&uri_string,
              (const char (*)[34])"Details (KB/s, Avg Size, Count/s)");
      v296 = 0;
      RBX::GuiItem::addGuiItem(v252, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v52.pn.pi_, &v296));
      v53 = v296.pn.pi_;
      if ( v296.pn.pi_ )
      {
        if ( !_InterlockedSub(&v296.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v53->_vptr$sp_counted_base + 2))(v53);
          if ( !_InterlockedSub(&v53->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v53->_vptr$sp_counted_base + 3))(v53);
        }
      }
      v54 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[1]>(
              (const char (*)[1])&uri_string,
              (const char (*)[1])&uri_string);
      v295 = 0;
      v247 = 0;
      RBX::GuiItem::addGuiItem(v252, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v54.pn.pi_, &v295));
      v55 = v295.pn.pi_;
      if ( v295.pn.pi_ )
      {
        if ( !_InterlockedSub(&v295.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v55->_vptr$sp_counted_base + 2))(v55);
          if ( !_InterlockedSub(&v55->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v55->_vptr$sp_counted_base + 3))(v55);
        }
      }
      if ( stru_29FD648.value )
      {
        v56 = v252;
        v57 = boost::make_shared<RBX::EquationDisplay,char const(&)[14],char const(&)[18],int &>(
                (const char (*)[14])"Instance New:",
                (const char (*)[18])"InDataInstanceNew",
                &v251);
        v294 = 0;
        RBX::GuiItem::addGuiItem(v56, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v57.pn.pi_, &v294));
        v58 = v294.pn.pi_;
        if ( v294.pn.pi_ )
        {
          if ( !_InterlockedSub(&v294.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v58->_vptr$sp_counted_base + 2))(v58);
            if ( !_InterlockedSub(&v58->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v58->_vptr$sp_counted_base + 3))(v58);
          }
        }
        v59 = v252;
        v60 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[21],int &>(
                (const char (*)[17])"Instance Delete:",
                (const char (*)[21])"InDataInstanceDelete",
                &v251);
        v293 = 0;
        RBX::GuiItem::addGuiItem(v59, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v60.pn.pi_, &v293));
        v61 = v293.pn.pi_;
        if ( v293.pn.pi_ )
        {
          if ( !_InterlockedSub(&v293.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v61->_vptr$sp_counted_base + 2))(v61);
            if ( !_InterlockedSub(&v61->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v61->_vptr$sp_counted_base + 3))(v61);
          }
        }
        v62 = v252;
        v63 = boost::make_shared<RBX::EquationDisplay,char const(&)[6],char const(&)[11],int &>(
                (const char (*)[6])"Ping:",
                (const char (*)[11])"InDataPing",
                &v251);
        v292 = 0;
        RBX::GuiItem::addGuiItem(v62, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v63.pn.pi_, &v292));
        v64 = v292.pn.pi_;
        if ( v292.pn.pi_ )
        {
          if ( !_InterlockedSub(&v292.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v64->_vptr$sp_counted_base + 2))(v64);
            if ( !_InterlockedSub(&v64->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v64->_vptr$sp_counted_base + 3))(v64);
          }
        }
        v65 = v252;
        v66 = boost::make_shared<RBX::EquationDisplay,char const(&)[6],char const(&)[11],int &>(
                (const char (*)[6])"Data:",
                (const char (*)[11])"InDataData",
                &v251);
        v291 = 0;
        RBX::GuiItem::addGuiItem(v65, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v66.pn.pi_, &v291));
        v67 = v291.pn.pi_;
        if ( v291.pn.pi_ )
        {
          if ( !_InterlockedSub(&v291.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v67->_vptr$sp_counted_base + 2))(v67);
            if ( !_InterlockedSub(&v67->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v67->_vptr$sp_counted_base + 3))(v67);
          }
        }
        v68 = v252;
        v69 = boost::make_shared<RBX::EquationDisplay,char const(&)[10],char const(&)[15],int &>(
                (const char (*)[10])"Behavior:",
                (const char (*)[15])"InDataBehavior",
                &v251);
        v290 = 0;
        RBX::GuiItem::addGuiItem(v68, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v69.pn.pi_, &v290));
        v70 = v290.pn.pi_;
        if ( v290.pn.pi_ )
        {
          if ( !_InterlockedSub(&v290.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v70->_vptr$sp_counted_base + 2))(v70);
            if ( !_InterlockedSub(&v70->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v70->_vptr$sp_counted_base + 3))(v70);
          }
        }
        v71 = v252;
        v72 = boost::make_shared<RBX::EquationDisplay,char const(&)[7],char const(&)[12],int &>(
                (const char (*)[7])"State:",
                (const char (*)[12])"InDataState",
                &v251);
        v289 = 0;
        RBX::GuiItem::addGuiItem(v71, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v72.pn.pi_, &v289));
        v73 = v289.pn.pi_;
        if ( v289.pn.pi_ )
        {
          if ( !_InterlockedSub(&v289.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v73->_vptr$sp_counted_base + 2))(v73);
            if ( !_InterlockedSub(&v73->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v73->_vptr$sp_counted_base + 3))(v73);
          }
        }
        v74 = v252;
        v75 = boost::make_shared<RBX::EquationDisplay,char const(&)[12],char const(&)[17],int &>(
                (const char (*)[12])"Appearance:",
                (const char (*)[17])"InDataAppearance",
                &v251);
        v288 = 0;
        RBX::GuiItem::addGuiItem(v74, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v75.pn.pi_, &v288));
        v76 = v288.pn.pi_;
        if ( v288.pn.pi_ )
        {
          if ( !_InterlockedSub(&v288.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v76->_vptr$sp_counted_base + 2))(v76);
            if ( !_InterlockedSub(&v76->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v76->_vptr$sp_counted_base + 3))(v76);
          }
        }
        v77 = v252;
        v78 = boost::make_shared<RBX::EquationDisplay,char const(&)[6],char const(&)[11],int &>(
                (const char (*)[6])"Team:",
                (const char (*)[11])"InDataTeam",
                &v251);
        v287 = 0;
        RBX::GuiItem::addGuiItem(v77, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v78.pn.pi_, &v287));
        v79 = v287.pn.pi_;
        if ( v287.pn.pi_ )
        {
          if ( !_InterlockedSub(&v287.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v79->_vptr$sp_counted_base + 2))(v79);
            if ( !_InterlockedSub(&v79->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v79->_vptr$sp_counted_base + 3))(v79);
          }
        }
        v80 = v252;
        v81 = boost::make_shared<RBX::EquationDisplay,char const(&)[7],char const(&)[12],int &>(
                (const char (*)[7])"Video:",
                (const char (*)[12])"InDataVideo",
                &v251);
        v286 = 0;
        RBX::GuiItem::addGuiItem(v80, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v81.pn.pi_, &v286));
        v82 = v286.pn.pi_;
        if ( v286.pn.pi_ )
        {
          if ( !_InterlockedSub(&v286.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v82->_vptr$sp_counted_base + 2))(v82);
            if ( !_InterlockedSub(&v82->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v82->_vptr$sp_counted_base + 3))(v82);
          }
        }
        v83 = v252;
        v84 = boost::make_shared<RBX::EquationDisplay,char const(&)[9],char const(&)[14],int &>(
                (const char (*)[9])"Control:",
                (const char (*)[14])"InDataControl",
                &v251);
        v285 = 0;
        RBX::GuiItem::addGuiItem(v83, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v84.pn.pi_, &v285));
        v85 = v285.pn.pi_;
        if ( v285.pn.pi_ )
        {
          if ( !_InterlockedSub(&v285.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v85->_vptr$sp_counted_base + 2))(v85);
            if ( !_InterlockedSub(&v85->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v85->_vptr$sp_counted_base + 3))(v85);
          }
        }
        v86 = v252;
        v87 = boost::make_shared<RBX::EquationDisplay,char const(&)[8],char const(&)[13],int &>(
                (const char (*)[8])"Events:",
                (const char (*)[13])"InDataEvents",
                &v251);
        v284 = 0;
        v247 = 0;
        RBX::GuiItem::addGuiItem(v86, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v87.pn.pi_, &v284));
        v88 = v284.pn.pi_;
        if ( v284.pn.pi_ )
        {
          if ( !_InterlockedSub(&v284.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v88->_vptr$sp_counted_base + 2))(v88);
            if ( !_InterlockedSub(&v88->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v88->_vptr$sp_counted_base + 3))(v88);
          }
        }
      }
      v89 = v252;
      v90 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[1]>(
              (const char (*)[1])&uri_string,
              (const char (*)[1])&uri_string);
      v283 = v247;
      RBX::GuiItem::addGuiItem(v89, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v90.pn.pi_, &v283));
      v91 = v283.pn.pi_;
      if ( v283.pn.pi_ )
      {
        if ( !_InterlockedSub(&v283.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v91->_vptr$sp_counted_base + 2))(v91);
          if ( !_InterlockedSub(&v91->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v91->_vptr$sp_counted_base + 3))(v91);
        }
      }
      v92 = v252;
      v93 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[21]>(
              (const char (*)[1])&uri_string,
              (const char (*)[21])"----- Out Data -----");
      v282 = 0;
      RBX::GuiItem::addGuiItem(v92, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v93.pn.pi_, &v282));
      v94 = v282.pn.pi_;
      if ( v282.pn.pi_ )
      {
        if ( !_InterlockedSub(&v282.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v94->_vptr$sp_counted_base + 2))(v94);
          if ( !_InterlockedSub(&v94->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v94->_vptr$sp_counted_base + 3))(v94);
        }
      }
      v95 = v252;
      v96 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[34]>(
              (const char (*)[1])&uri_string,
              (const char (*)[34])"Details (KB/s, Avg Size, Count/s)");
      v281 = 0;
      RBX::GuiItem::addGuiItem(v95, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v96.pn.pi_, &v281));
      v97 = v281.pn.pi_;
      if ( v281.pn.pi_ )
      {
        if ( !_InterlockedSub(&v281.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v97->_vptr$sp_counted_base + 2))(v97);
          if ( !_InterlockedSub(&v97->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v97->_vptr$sp_counted_base + 3))(v97);
        }
      }
      v98 = v252;
      v99 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[1]>(
              (const char (*)[1])&uri_string,
              (const char (*)[1])&uri_string);
      v280 = 0;
      v248 = 0;
      RBX::GuiItem::addGuiItem(v98, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v99.pn.pi_, &v280));
      v100 = v280.pn.pi_;
      if ( v280.pn.pi_ )
      {
        if ( !_InterlockedSub(&v280.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v100->_vptr$sp_counted_base + 2))(v100);
          if ( !_InterlockedSub(&v100->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v100->_vptr$sp_counted_base + 3))(v100);
        }
      }
      if ( stru_29FD648.value )
      {
        v101 = v252;
        v102 = boost::make_shared<RBX::EquationDisplay,char const(&)[14],char const(&)[19],int &>(
                 (const char (*)[14])"Instance New:",
                 (const char (*)[19])"OutDataInstanceNew",
                 &v251);
        v279 = 0;
        RBX::GuiItem::addGuiItem(
          v101,
          (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v102.pn.pi_, &v279));
        v103 = v279.pn.pi_;
        if ( v279.pn.pi_ )
        {
          if ( !_InterlockedSub(&v279.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v103->_vptr$sp_counted_base + 2))(v103);
            if ( !_InterlockedSub(&v103->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v103->_vptr$sp_counted_base + 3))(v103);
          }
        }
        v104 = v252;
        v105 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[22],int &>(
                 (const char (*)[17])"Instance Delete:",
                 (const char (*)[22])"OutDataInstanceDelete",
                 &v251);
        v278 = 0;
        RBX::GuiItem::addGuiItem(
          v104,
          (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v105.pn.pi_, &v278));
        v106 = v278.pn.pi_;
        if ( v278.pn.pi_ )
        {
          if ( !_InterlockedSub(&v278.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v106->_vptr$sp_counted_base + 2))(v106);
            if ( !_InterlockedSub(&v106->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v106->_vptr$sp_counted_base + 3))(v106);
          }
        }
        v107 = v252;
        v108 = boost::make_shared<RBX::EquationDisplay,char const(&)[6],char const(&)[12],int &>(
                 (const char (*)[6])"Ping:",
                 (const char (*)[12])"OutDataPing",
                 &v251);
        v277 = 0;
        RBX::GuiItem::addGuiItem(
          v107,
          (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v108.pn.pi_, &v277));
        v109 = v277.pn.pi_;
        if ( v277.pn.pi_ )
        {
          if ( !_InterlockedSub(&v277.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v109->_vptr$sp_counted_base + 2))(v109);
            if ( !_InterlockedSub(&v109->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v109->_vptr$sp_counted_base + 3))(v109);
          }
        }
        v110 = v252;
        v111 = boost::make_shared<RBX::EquationDisplay,char const(&)[6],char const(&)[12],int &>(
                 (const char (*)[6])"Data:",
                 (const char (*)[12])"OutDataData",
                 &v251);
        v276 = 0;
        RBX::GuiItem::addGuiItem(
          v110,
          (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v111.pn.pi_, &v276));
        v112 = v276.pn.pi_;
        if ( v276.pn.pi_ )
        {
          if ( !_InterlockedSub(&v276.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v112->_vptr$sp_counted_base + 2))(v112);
            if ( !_InterlockedSub(&v112->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v112->_vptr$sp_counted_base + 3))(v112);
          }
        }
        v113 = v252;
        v114 = boost::make_shared<RBX::EquationDisplay,char const(&)[10],char const(&)[16],int &>(
                 (const char (*)[10])"Behavior:",
                 (const char (*)[16])"OutDataBehavior",
                 &v251);
        v275 = 0;
        RBX::GuiItem::addGuiItem(
          v113,
          (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v114.pn.pi_, &v275));
        v115 = v275.pn.pi_;
        if ( v275.pn.pi_ )
        {
          if ( !_InterlockedSub(&v275.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v115->_vptr$sp_counted_base + 2))(v115);
            if ( !_InterlockedSub(&v115->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v115->_vptr$sp_counted_base + 3))(v115);
          }
        }
        v116 = v252;
        v117 = boost::make_shared<RBX::EquationDisplay,char const(&)[7],char const(&)[13],int &>(
                 (const char (*)[7])"State:",
                 (const char (*)[13])"OutDataState",
                 &v251);
        v274 = 0;
        RBX::GuiItem::addGuiItem(
          v116,
          (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v117.pn.pi_, &v274));
        v118 = v274.pn.pi_;
        if ( v274.pn.pi_ )
        {
          if ( !_InterlockedSub(&v274.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v118->_vptr$sp_counted_base + 2))(v118);
            if ( !_InterlockedSub(&v118->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v118->_vptr$sp_counted_base + 3))(v118);
          }
        }
        v119 = v252;
        v120 = boost::make_shared<RBX::EquationDisplay,char const(&)[12],char const(&)[18],int &>(
                 (const char (*)[12])"Appearance:",
                 (const char (*)[18])"OutDataAppearance",
                 &v251);
        v273 = 0;
        RBX::GuiItem::addGuiItem(
          v119,
          (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v120.pn.pi_, &v273));
        v121 = v273.pn.pi_;
        if ( v273.pn.pi_ )
        {
          if ( !_InterlockedSub(&v273.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v121->_vptr$sp_counted_base + 2))(v121);
            if ( !_InterlockedSub(&v121->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v121->_vptr$sp_counted_base + 3))(v121);
          }
        }
        v122 = v252;
        v123 = boost::make_shared<RBX::EquationDisplay,char const(&)[6],char const(&)[12],int &>(
                 (const char (*)[6])"Team:",
                 (const char (*)[12])"OutDataTeam",
                 &v251);
        v272 = 0;
        RBX::GuiItem::addGuiItem(
          v122,
          (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v123.pn.pi_, &v272));
        v124 = v272.pn.pi_;
        if ( v272.pn.pi_ )
        {
          if ( !_InterlockedSub(&v272.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v124->_vptr$sp_counted_base + 2))(v124);
            if ( !_InterlockedSub(&v124->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v124->_vptr$sp_counted_base + 3))(v124);
          }
        }
        v125 = v252;
        v126 = boost::make_shared<RBX::EquationDisplay,char const(&)[7],char const(&)[13],int &>(
                 (const char (*)[7])"Video:",
                 (const char (*)[13])"OutDataVideo",
                 &v251);
        v271 = 0;
        RBX::GuiItem::addGuiItem(
          v125,
          (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v126.pn.pi_, &v271));
        v127 = v271.pn.pi_;
        if ( v271.pn.pi_ )
        {
          if ( !_InterlockedSub(&v271.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v127->_vptr$sp_counted_base + 2))(v127);
            if ( !_InterlockedSub(&v127->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v127->_vptr$sp_counted_base + 3))(v127);
          }
        }
        v128 = v252;
        v129 = boost::make_shared<RBX::EquationDisplay,char const(&)[9],char const(&)[15],int &>(
                 (const char (*)[9])"Control:",
                 (const char (*)[15])"OutDataControl",
                 &v251);
        v270 = 0;
        RBX::GuiItem::addGuiItem(
          v128,
          (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v129.pn.pi_, &v270));
        v130 = v270.pn.pi_;
        if ( v270.pn.pi_ )
        {
          if ( !_InterlockedSub(&v270.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v130->_vptr$sp_counted_base + 2))(v130);
            if ( !_InterlockedSub(&v130->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v130->_vptr$sp_counted_base + 3))(v130);
          }
        }
        v131 = v252;
        v132 = boost::make_shared<RBX::EquationDisplay,char const(&)[8],char const(&)[14],int &>(
                 (const char (*)[8])"Events:",
                 (const char (*)[14])"OutDataEvents",
                 &v251);
        v269 = 0;
        v248 = 0;
        RBX::GuiItem::addGuiItem(
          v131,
          (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v132.pn.pi_, &v269));
        v133 = v269.pn.pi_;
        if ( v269.pn.pi_ )
        {
          if ( !_InterlockedSub(&v269.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v133->_vptr$sp_counted_base + 2))(v133);
            if ( !_InterlockedSub(&v133->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v133->_vptr$sp_counted_base + 3))(v133);
          }
        }
      }
      v134 = v252;
      v135 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[1]>(
               (const char (*)[1])&uri_string,
               (const char (*)[1])&uri_string);
      v268 = v248;
      RBX::GuiItem::addGuiItem(v134, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v135.pn.pi_, &v268));
      v136 = v268.pn.pi_;
      if ( v268.pn.pi_ )
      {
        if ( !_InterlockedSub(&v268.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v136->_vptr$sp_counted_base + 2))(v136);
          if ( !_InterlockedSub(&v136->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v136->_vptr$sp_counted_base + 3))(v136);
        }
      }
      v137 = v252;
      v138 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[1]>(
               (const char (*)[1])&uri_string,
               (const char (*)[1])&uri_string);
      v267 = 0;
      v246 = 0;
      RBX::GuiItem::addGuiItem(v137, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v138.pn.pi_, &v267));
      v139 = v267.pn.pi_;
      if ( v267.pn.pi_ )
      {
        if ( !_InterlockedSub(&v267.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v139->_vptr$sp_counted_base + 2))(v139);
          if ( !_InterlockedSub(&v139->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v139->_vptr$sp_counted_base + 3))(v139);
        }
      }
      break;
    case RBX::GuiBuilder::NetworkStats::NETWORKSTATS_STREAMING:
      v140 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[22]>(
               (const char (*)[1])&uri_string,
               (const char (*)[22])"----- Streaming -----");
      v266 = v246;
      RBX::GuiItem::addGuiItem(v252, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v140.pn.pi_, &v266));
      v141 = v266.pn.pi_;
      if ( v266.pn.pi_ )
      {
        if ( !_InterlockedSub(&v266.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v141->_vptr$sp_counted_base + 2))(v141);
          if ( !_InterlockedSub(&v141->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v141->_vptr$sp_counted_base + 3))(v141);
        }
      }
      v142 = v252;
      v143 = boost::make_shared<RBX::EquationDisplay,char const(&)[13],char const(&)[11],int &>(
               (const char (*)[13])"Free Memory:",
               (const char (*)[11])"FreeMemory",
               &v251);
      v265 = 0;
      RBX::GuiItem::addGuiItem(v142, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v143.pn.pi_, &v265));
      v144 = v265.pn.pi_;
      if ( v265.pn.pi_ )
      {
        if ( !_InterlockedSub(&v265.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v144->_vptr$sp_counted_base + 2))(v144);
          if ( !_InterlockedSub(&v144->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v144->_vptr$sp_counted_base + 3))(v144);
        }
      }
      v145 = v252;
      v146 = boost::make_shared<RBX::EquationDisplay,char const(&)[14],char const(&)[12]>(
               (const char (*)[14])"Memory Level:",
               (const char (*)[12])"MemoryLevel");
      v264 = 0;
      RBX::GuiItem::addGuiItem(v145, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v146.pn.pi_, &v264));
      v147 = v264.pn.pi_;
      if ( v264.pn.pi_ )
      {
        if ( !_InterlockedSub(&v264.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v147->_vptr$sp_counted_base + 2))(v147);
          if ( !_InterlockedSub(&v147->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v147->_vptr$sp_counted_base + 3))(v147);
        }
      }
      v148 = v252;
      v149 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[1]>(
               (const char (*)[1])&uri_string,
               (const char (*)[1])&uri_string);
      v263 = 0;
      RBX::GuiItem::addGuiItem(v148, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v149.pn.pi_, &v263));
      v150 = v263.pn.pi_;
      if ( v263.pn.pi_ )
      {
        if ( !_InterlockedSub(&v263.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v150->_vptr$sp_counted_base + 2))(v150);
          if ( !_InterlockedSub(&v150->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v150->_vptr$sp_counted_base + 3))(v150);
        }
      }
      v151 = v252;
      v152 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[1]>(
               (const char (*)[1])&uri_string,
               (const char (*)[1])&uri_string);
      v262 = 0;
      v246 = 0;
      RBX::GuiItem::addGuiItem(v151, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v152.pn.pi_, &v262));
      v153 = v262.pn.pi_;
      if ( v262.pn.pi_ )
      {
        if ( !_InterlockedSub(&v262.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v153->_vptr$sp_counted_base + 2))(v153);
          if ( !_InterlockedSub(&v153->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v153->_vptr$sp_counted_base + 3))(v153);
        }
      }
      if ( stru_29FD648.value )
      {
        v154 = v252;
        v155 = boost::make_shared<RBX::EquationDisplay,char const(&)[24],char const(&)[28]>(
                 (const char (*)[24])((char *)&stru_45F992.groupRolesLRUCache.list.__end_.__next_ + 3),
                 (const char (*)[28])"StreamingAvgReadTimePerItem");
        v261 = 0;
        RBX::GuiItem::addGuiItem(
          v154,
          (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v155.pn.pi_, &v261));
        v156 = v261.pn.pi_;
        if ( v261.pn.pi_ )
        {
          if ( !_InterlockedSub(&v261.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v156->_vptr$sp_counted_base + 2))(v156);
            if ( !_InterlockedSub(&v156->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v156->_vptr$sp_counted_base + 3))(v156);
          }
        }
        v157 = v252;
        v158 = boost::make_shared<RBX::EquationDisplay,char const(&)[24],char const(&)[29]>(
                 (const char (*)[24])"Avg Instances Per Item:",
                 (const char (*)[29])"StreamingAvgInstancesPerItem");
        v260 = 0;
        RBX::GuiItem::addGuiItem(
          v157,
          (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v158.pn.pi_, &v260));
        v159 = v260.pn.pi_;
        if ( v260.pn.pi_ )
        {
          if ( !_InterlockedSub(&v260.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v159->_vptr$sp_counted_base + 2))(v159);
            if ( !_InterlockedSub(&v159->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v159->_vptr$sp_counted_base + 3))(v159);
          }
        }
        v160 = v252;
        v161 = boost::make_shared<RBX::EquationDisplay,char const(&)[24],char const(&)[30]>(
                 (const char (*)[24])"Requested Instance Avg:",
                 (const char (*)[30])"StreamingRequestedInstanceAvg");
        v259 = 0;
        RBX::GuiItem::addGuiItem(
          v160,
          (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v161.pn.pi_, &v259));
        v162 = v259.pn.pi_;
        if ( v259.pn.pi_ )
        {
          if ( !_InterlockedSub(&v259.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v162->_vptr$sp_counted_base + 2))(v162);
            if ( !_InterlockedSub(&v162->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v162->_vptr$sp_counted_base + 3))(v162);
          }
        }
        v163 = v252;
        v164 = boost::make_shared<RBX::EquationDisplay,char const(&)[23],char const(&)[29]>(
                 (const char (*)[23])"Pending Request Count:",
                 (const char (*)[29])"StreamingPendingRequestCount");
        v258 = 0;
        RBX::GuiItem::addGuiItem(
          v163,
          (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v164.pn.pi_, &v258));
        v165 = v258.pn.pi_;
        if ( v258.pn.pi_ )
        {
          if ( !_InterlockedSub(&v258.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v165->_vptr$sp_counted_base + 2))(v165);
            if ( !_InterlockedSub(&v165->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v165->_vptr$sp_counted_base + 3))(v165);
          }
        }
        v166 = v252;
        v167 = boost::make_shared<RBX::EquationDisplay,char const(&)[19],char const(&)[24]>(
                 (const char (*)[19])"Num Regions To GC:",
                 (const char (*)[24])"StreamingNumRegionsToGC");
        v257 = 0;
        RBX::GuiItem::addGuiItem(
          v166,
          (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v167.pn.pi_, &v257));
        v168 = v257.pn.pi_;
        if ( v257.pn.pi_ )
        {
          if ( !_InterlockedSub(&v257.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v168->_vptr$sp_counted_base + 2))(v168);
            if ( !_InterlockedSub(&v168->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v168->_vptr$sp_counted_base + 3))(v168);
          }
        }
        v169 = v252;
        v170 = boost::make_shared<RBX::EquationDisplay,char const(&)[13],char const(&)[20]>(
                 (const char (*)[13])"GC Distance:",
                 (const char (*)[20])"StreamingGCDistance");
        v256 = 0;
        RBX::GuiItem::addGuiItem(
          v169,
          (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v170.pn.pi_, &v256));
        v171 = v256.pn.pi_;
        if ( v256.pn.pi_ )
        {
          if ( !_InterlockedSub(&v256.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v171->_vptr$sp_counted_base + 2))(v171);
            if ( !_InterlockedSub(&v171->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v171->_vptr$sp_counted_base + 3))(v171);
          }
        }
        v172 = v252;
        v173 = boost::make_shared<RBX::EquationDisplay,char const(&)[13],char const(&)[20]>(
                 (const char (*)[13])"Num Regions:",
                 (const char (*)[20])"StreamingNumRegions");
        v255 = 0;
        v246 = 0;
        RBX::GuiItem::addGuiItem(
          v172,
          (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v173.pn.pi_, &v255));
        v174 = v255.pn.pi_;
        if ( v255.pn.pi_ )
        {
          if ( !_InterlockedSub(&v255.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v174->_vptr$sp_counted_base + 2))(v174);
            if ( !_InterlockedSub(&v174->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v174->_vptr$sp_counted_base + 3))(v174);
          }
        }
      }
      break;
    default:
      break;
  }
  v254 = a1;
  v238 = init;
  for ( i = 0; i < RBX::GuiItem::numChildren(v252); ++i )
  {
    v240 = RBX::GuiItem::getGuiItem(v252, i);
    v241 = (boost::enable_shared_from_this<RBX::GuiItem> *)((char *)v240 + 8);
    if ( !v240 )
      v241 = 0;
    RBX::shared_from_dynamic_cast<RBX::TextDisplay,RBX::GuiItem>(v241);
    *((_DWORD *)v246.px + 34) = 12;
    *((_QWORD *)v246.px + 13) = 0x41C0000042F00000LL;
    v242 = G3D::Color3::white();
    v243 = *(_QWORD *)&v242->r;
    *(float *)&v242 = v242->b;
    *(_QWORD *)((char *)v246.px + 140) = v243;
    *((_DWORD *)v246.px + 37) = (_DWORD)v242;
    *((_DWORD *)v246.px + 38) = 1065353216;
    *((_QWORD *)v246.px + 13) = 0x41880000438C0000LL;
    if ( v246.pn.pi_ && !_InterlockedSub(&v246.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v246.pn.pi_->_vptr$sp_counted_base + 2))(v246.pn.pi_);
      if ( !_InterlockedSub(&v246.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v246.pn.pi_->_vptr$sp_counted_base + 3))(v246.pn.pi_);
    }
  }
  v244 = v252;
  if ( v238 )
    *((_BYTE *)v252 + 132) = 0;
  result = v254;
  *v254 = v244;
  result[1] = v253;
  return result;
}


// Address: 0x17666e0 | Name: _ZN3RBX10GuiBuilder21buildConnectionHealthEv
// write access to const memory has been detected, the output may be wrong!
RBX::GuiItem **__fastcall RBX::GuiBuilder::buildConnectionHealth(RBX::GuiItem **a1, RBX::GuiBuilder *this)
{
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v2; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v4; // rax
  boost::detail::sp_counted_base *v5; // rbx
  RBX::GuiItem *v6; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v7; // rax
  boost::detail::sp_counted_base *v8; // rbx
  RBX::GuiItem *v9; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v10; // rax
  boost::detail::sp_counted_base *v11; // rbx
  RBX::GuiItem *v12; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v13; // rax
  boost::detail::sp_counted_base *v14; // rbx
  RBX::GuiItem *v15; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v16; // rax
  boost::detail::sp_counted_base *v17; // rbx
  RBX::GuiItem *v18; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v19; // rax
  boost::detail::sp_counted_base *v20; // rbx
  RBX::GuiItem *v21; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v22; // rax
  boost::detail::sp_counted_base *v23; // rbx
  RBX::GuiItem *v24; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v25; // rax
  boost::detail::sp_counted_base *v26; // rbx
  RBX::GuiItem *v27; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v28; // rax
  boost::detail::sp_counted_base *v29; // rbx
  RBX::GuiItem *v30; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v31; // rax
  boost::detail::sp_counted_base *v32; // rbx
  RBX::GuiItem *v33; // rbx
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v34; // rax
  boost::detail::sp_counted_base *v35; // rbx
  RBX::GuiItem *v36; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v37; // rax
  boost::detail::sp_counted_base *v38; // rbx
  RBX::GuiItem *v39; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v40; // rax
  boost::detail::sp_counted_base *v41; // rbx
  RBX::GuiItem *v42; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v43; // rax
  boost::detail::sp_counted_base *v44; // rbx
  size_t i; // r12
  RBX::GuiItem *v46; // rax
  boost::enable_shared_from_this<RBX::GuiItem> *v47; // rsi
  const G3D::Color3 *v48; // rax
  unsigned __int8 *v49; // rcx
  RBX::GuiItem *v50; // rax
  boost::shared_ptr<RBX::GuiItem> v52; // [rsp+0h] [rbp-178h]
  int v53; // [rsp+1Ch] [rbp-15Ch] BYREF
  RBX::GuiItem *v54; // [rsp+20h] [rbp-158h]
  RBX::GuiItem *v55; // [rsp+28h] [rbp-150h]
  boost::shared_ptr<RBX::GuiItem> v56; // [rsp+30h] [rbp-148h] BYREF
  boost::shared_ptr<RBX::GuiItem> v57; // [rsp+40h] [rbp-138h] BYREF
  boost::shared_ptr<RBX::GuiItem> v58; // [rsp+50h] [rbp-128h] BYREF
  boost::shared_ptr<RBX::GuiItem> v59; // [rsp+60h] [rbp-118h] BYREF
  boost::shared_ptr<RBX::GuiItem> v60; // [rsp+70h] [rbp-108h] BYREF
  boost::shared_ptr<RBX::GuiItem> v61; // [rsp+80h] [rbp-F8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v62; // [rsp+90h] [rbp-E8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v63; // [rsp+A0h] [rbp-D8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v64; // [rsp+B0h] [rbp-C8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v65; // [rsp+C0h] [rbp-B8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v66; // [rsp+D0h] [rbp-A8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v67; // [rsp+E0h] [rbp-98h] BYREF
  boost::shared_ptr<RBX::GuiItem> v68; // [rsp+F0h] [rbp-88h] BYREF
  boost::shared_ptr<RBX::GuiItem> v69; // [rsp+100h] [rbp-78h] BYREF
  boost::shared_ptr<RBX::GuiItem> guiItem; // [rsp+110h] [rbp-68h] BYREF
  RBX::Layout args; // [rsp+128h] [rbp-50h] BYREF

  args.xLocation = LEFT;
  args.layoutStyle = RBX::Layout::Style::HORIZONTAL;
  *(_QWORD *)&args.yLocation = 0;
  args.backdropColor = *G3D::Color4::clear();
  *(_QWORD *)&args.xLocation = 2;
  *(_QWORD *)&args.offset.x = 0x100280032LL;
  args.backdropColor = *RBX::GuiItem::translucentBackdrop();
  boost::make_shared<RBX::RelativePanel,RBX::Layout &>(&args);
  std::string::assign((char *)v54 + 64, (char *)&stru_45F992.descriptor + 5);
  v2 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[38]>(
         (const char (*)[1])&uri_string,
         (const char (*)[38])"----- Network Connection Health -----");
  guiItem = v52;
  RBX::GuiItem::addGuiItem(v54, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v2.pn.pi_, &guiItem));
  pi = guiItem.pn.pi_;
  if ( guiItem.pn.pi_ )
  {
    if ( !_InterlockedSub(&guiItem.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v4 = boost::make_shared<RBX::EquationDisplay,char const(&)[43],char const(&)[20]>(
         (const char (*)[43])"IP Type, Datacenter fetched               ",
         (const char (*)[20])"IPTypeAndDataCenter");
  v69 = 0;
  RBX::GuiItem::addGuiItem(v54, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v4.pn.pi_, &v69));
  v5 = v69.pn.pi_;
  if ( v69.pn.pi_ )
  {
    if ( !_InterlockedSub(&v69.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 2))(v5);
      if ( !_InterlockedSub(&v5->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
    }
  }
  v6 = v54;
  v53 = 1;
  v7 = boost::make_shared<RBX::EquationDisplay,char const(&)[51],char const(&)[19],int>(
         (const char (*)[51])"Placelauncher (Load Time, Total Time, Retries)  : ",
         (const char (*)[19])"PlacelauncherStats",
         &v53);
  v68 = 0;
  RBX::GuiItem::addGuiItem(v6, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v7.pn.pi_, &v68));
  v8 = v68.pn.pi_;
  if ( v68.pn.pi_ )
  {
    if ( !_InterlockedSub(&v68.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
      if ( !_InterlockedSub(&v8->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
    }
  }
  v9 = v54;
  v10 = boost::make_shared<RBX::EquationDisplay,char const(&)[34],char const(&)[10]>(
          (const char (*)[34])"JoinStart (loading stage)        ",
          (const char (*)[10])"JoinStart");
  v67 = 0;
  RBX::GuiItem::addGuiItem(v9, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v10.pn.pi_, &v67));
  v11 = v67.pn.pi_;
  if ( v67.pn.pi_ )
  {
    if ( !_InterlockedSub(&v67.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
      if ( !_InterlockedSub(&v11->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
    }
  }
  v12 = v54;
  v13 = boost::make_shared<RBX::EquationDisplay,char const(&)[34],char const(&)[23]>(
          (const char (*)[34])"RakNetPasswordAccepted           ",
          (const char (*)[23])"RakNetPasswordAccepted");
  v66 = 0;
  RBX::GuiItem::addGuiItem(v12, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v13.pn.pi_, &v66));
  v14 = v66.pn.pi_;
  if ( v66.pn.pi_ )
  {
    if ( !_InterlockedSub(&v66.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(v14);
      if ( !_InterlockedSub(&v14->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
    }
  }
  v15 = v54;
  v16 = boost::make_shared<RBX::EquationDisplay,char const(&)[34],char const(&)[33]>(
          (const char (*)[34])"FinishedReceivingInitialGameData ",
          (const char (*)[33])"FinishedReceivingInitialGameData");
  v65 = 0;
  RBX::GuiItem::addGuiItem(v15, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v16.pn.pi_, &v65));
  v17 = v65.pn.pi_;
  if ( v65.pn.pi_ )
  {
    if ( !_InterlockedSub(&v65.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 2))(v17);
      if ( !_InterlockedSub(&v17->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
    }
  }
  v18 = v54;
  v19 = boost::make_shared<RBX::EquationDisplay,char const(&)[33],char const(&)[13]>(
          (const char (*)[33])"General (MTU Size, Ping) :\t\t\t\t: ",
          (const char (*)[13])"GeneralStats");
  v64 = 0;
  RBX::GuiItem::addGuiItem(v18, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v19.pn.pi_, &v64));
  v20 = v64.pn.pi_;
  if ( v64.pn.pi_ )
  {
    if ( !_InterlockedSub(&v64.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 2))(v20);
      if ( !_InterlockedSub(&v20->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 3))(v20);
    }
  }
  v21 = v54;
  v22 = boost::make_shared<RBX::EquationDisplay,char const(&)[27],char const(&)[17]>(
          (const char (*)[27])"HTTP Queue Size          :",
          (const char (*)[17])"HttpProcessQueue");
  v63 = 0;
  RBX::GuiItem::addGuiItem(v21, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v22.pn.pi_, &v63));
  v23 = v63.pn.pi_;
  if ( v63.pn.pi_ )
  {
    if ( !_InterlockedSub(&v63.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 2))(v23);
      if ( !_InterlockedSub(&v23->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
    }
  }
  v24 = v54;
  v53 = 1;
  v25 = boost::make_shared<RBX::EquationDisplay,char const(&)[35],char const(&)[15],int>(
          (const char (*)[35])"RakNet Bandwidth (In - Out) KBps: ",
          (const char (*)[15])"TotalDataStats",
          &v53);
  v62 = 0;
  RBX::GuiItem::addGuiItem(v24, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v25.pn.pi_, &v62));
  v26 = v62.pn.pi_;
  if ( v62.pn.pi_ )
  {
    if ( !_InterlockedSub(&v62.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v26->_vptr$sp_counted_base + 2))(v26);
      if ( !_InterlockedSub(&v26->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v26->_vptr$sp_counted_base + 3))(v26);
    }
  }
  v27 = v54;
  v28 = boost::make_shared<RBX::EquationDisplay,char const(&)[36],char const(&)[16],int &>(
          (const char (*)[36])"Total RakNet Data (In - Out) KB  : ",
          (const char (*)[16])"TotalRakIOStats",
          &dword_285F228);
  v61 = 0;
  RBX::GuiItem::addGuiItem(v27, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v28.pn.pi_, &v61));
  v29 = v61.pn.pi_;
  if ( v61.pn.pi_ )
  {
    if ( !_InterlockedSub(&v61.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 2))(v29);
      if ( !_InterlockedSub(&v29->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 3))(v29);
    }
  }
  v30 = v54;
  v53 = 1;
  v31 = boost::make_shared<RBX::EquationDisplay,char const(&)[63],char const(&)[18],int>(
          (const char (*)[63])"Buffer Health(0 - 1), Loss(Cur. - Max) KBps, Total Bytes Loss:",
          (const char (*)[18])"RakNetHealthStats",
          &v53);
  v60 = 0;
  RBX::GuiItem::addGuiItem(v30, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v31.pn.pi_, &v60));
  v32 = v60.pn.pi_;
  if ( v60.pn.pi_ )
  {
    if ( !_InterlockedSub(&v60.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v32->_vptr$sp_counted_base + 2))(v32);
      if ( !_InterlockedSub(&v32->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v32->_vptr$sp_counted_base + 3))(v32);
    }
  }
  v33 = v54;
  v34 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[49]>(
          (const char (*)[1])&uri_string,
          (const char (*)[49])"----- Incoming rate: RakNet and Replicator -----");
  v59 = 0;
  RBX::GuiItem::addGuiItem(v33, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v34.pn.pi_, &v59));
  v35 = v59.pn.pi_;
  if ( v59.pn.pi_ )
  {
    if ( !_InterlockedSub(&v59.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v35->_vptr$sp_counted_base + 2))(v35);
      if ( !_InterlockedSub(&v35->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v35->_vptr$sp_counted_base + 3))(v35);
    }
  }
  v36 = v54;
  v53 = 1;
  v37 = boost::make_shared<RBX::EquationDisplay,char const(&)[35],char const(&)[14],int>(
          (const char (*)[35])"Overall (KB/s, Pkt/s, Queue)\t\t\t\t: ",
          (const char (*)[14])"IncomingStats",
          &v53);
  v58 = 0;
  RBX::GuiItem::addGuiItem(v36, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v37.pn.pi_, &v58));
  v38 = v58.pn.pi_;
  if ( v58.pn.pi_ )
  {
    if ( !_InterlockedSub(&v58.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v38->_vptr$sp_counted_base + 2))(v38);
      if ( !_InterlockedSub(&v38->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v38->_vptr$sp_counted_base + 3))(v38);
    }
  }
  v39 = v54;
  v53 = 1;
  v40 = boost::make_shared<RBX::EquationDisplay,char const(&)[37],char const(&)[7],int>(
          (const char (*)[37])"In Data (KB/s, Pkt/s, Avg Size)\t\t\t: ",
          (const char (*)[7])"InData",
          &v53);
  v57 = 0;
  RBX::GuiItem::addGuiItem(v39, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v40.pn.pi_, &v57));
  v41 = v57.pn.pi_;
  if ( v57.pn.pi_ )
  {
    if ( !_InterlockedSub(&v57.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v41->_vptr$sp_counted_base + 2))(v41);
      if ( !_InterlockedSub(&v41->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v41->_vptr$sp_counted_base + 3))(v41);
    }
  }
  v42 = v54;
  v53 = 1;
  v43 = boost::make_shared<RBX::EquationDisplay,char const(&)[47],char const(&)[10],int>(
          (const char (*)[47])"In Physics (KB/s, Pkt/s, Avg Size, Avg Lag)\t: ",
          (const char (*)[10])"InPhysics",
          &v53);
  v56 = 0;
  RBX::GuiItem::addGuiItem(v42, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v43.pn.pi_, &v56));
  v44 = v56.pn.pi_;
  if ( v56.pn.pi_ )
  {
    if ( !_InterlockedSub(&v56.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v44->_vptr$sp_counted_base + 2))(v44);
      if ( !_InterlockedSub(&v44->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v44->_vptr$sp_counted_base + 3))(v44);
    }
  }
  for ( i = 0; i < RBX::GuiItem::numChildren(v54); ++i )
  {
    v46 = RBX::GuiItem::getGuiItem(v54, i);
    v47 = (boost::enable_shared_from_this<RBX::GuiItem> *)((char *)v46 + 8);
    if ( !v46 )
      v47 = 0;
    RBX::shared_from_dynamic_cast<RBX::TextDisplay,RBX::GuiItem>(v47);
    LODWORD(inputbuff.encodingTable[6].encoding) = 8;
    inputbuff.encodingTable[4].encoding = (unsigned __int8 *)0x4180000042A00000LL;
    v48 = G3D::Color3::white();
    v49 = *(unsigned __int8 **)&v48->r;
    *(float *)&v48 = v48->b;
    *(unsigned __int8 **)((char *)&inputbuff.encodingTable[6].encoding + 4) = v49;
    *((_DWORD *)&inputbuff.encodingTable[6].bitLength + 1) = (_DWORD)v48;
    LODWORD(inputbuff.encodingTable[7].encoding) = 1065353216;
    inputbuff.encodingTable[4].encoding = (unsigned __int8 *)0x4188000043FA0000LL;
  }
  v50 = v54;
  *((_BYTE *)v54 + 132) = 0;
  *a1 = v50;
  a1[1] = v55;
  return a1;
}


// Address: 0x1767a50 | Name: _ZN3RBX10GuiBuilder17buildPhysicsStatsEv
// write access to const memory has been detected, the output may be wrong!
RBX::GuiItem **__fastcall RBX::GuiBuilder::buildPhysicsStats(RBX::GuiItem **a1, RBX::GuiBuilder *this)
{
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v2; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v4; // rax
  boost::detail::sp_counted_base *v5; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v6; // rax
  boost::detail::sp_counted_base *v7; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v8; // rax
  boost::detail::sp_counted_base *v9; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v10; // rax
  boost::detail::sp_counted_base *v11; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v12; // rax
  boost::detail::sp_counted_base *v13; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v14; // rax
  boost::detail::sp_counted_base *v15; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v16; // rax
  boost::detail::sp_counted_base *v17; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v18; // rax
  boost::detail::sp_counted_base *v19; // rbx
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v20; // rax
  boost::detail::sp_counted_base *v21; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v22; // rax
  boost::detail::sp_counted_base *v23; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v24; // rax
  boost::detail::sp_counted_base *v25; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v26; // rax
  boost::detail::sp_counted_base *v27; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v28; // rax
  boost::detail::sp_counted_base *v29; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v30; // rax
  boost::detail::sp_counted_base *v31; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v32; // rax
  boost::detail::sp_counted_base *v33; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v34; // rax
  boost::detail::sp_counted_base *v35; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v36; // rax
  boost::detail::sp_counted_base *v37; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v38; // rax
  boost::detail::sp_counted_base *v39; // rbx
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v40; // rax
  boost::detail::sp_counted_base *v41; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v42; // rax
  boost::detail::sp_counted_base *v43; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v44; // rax
  boost::detail::sp_counted_base *v45; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v46; // rax
  boost::detail::sp_counted_base *v47; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v48; // rax
  boost::detail::sp_counted_base *v49; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v50; // rax
  boost::detail::sp_counted_base *v51; // rbx
  size_t i; // r12
  RBX::GuiItem *v53; // rax
  boost::enable_shared_from_this<RBX::GuiItem> *v54; // rsi
  const G3D::Color3 *v55; // rax
  unsigned __int8 *v56; // rcx
  boost::shared_ptr<RBX::GuiItem> v58; // [rsp+0h] [rbp-208h]
  RBX::GuiItem *v59; // [rsp+10h] [rbp-1F8h]
  RBX::GuiItem *v60; // [rsp+18h] [rbp-1F0h]
  boost::shared_ptr<RBX::GuiItem> v61; // [rsp+20h] [rbp-1E8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v62; // [rsp+30h] [rbp-1D8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v63; // [rsp+40h] [rbp-1C8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v64; // [rsp+50h] [rbp-1B8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v65; // [rsp+60h] [rbp-1A8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v66; // [rsp+70h] [rbp-198h] BYREF
  boost::shared_ptr<RBX::GuiItem> v67; // [rsp+80h] [rbp-188h] BYREF
  boost::shared_ptr<RBX::GuiItem> v68; // [rsp+90h] [rbp-178h] BYREF
  boost::shared_ptr<RBX::GuiItem> v69; // [rsp+A0h] [rbp-168h] BYREF
  boost::shared_ptr<RBX::GuiItem> v70; // [rsp+B0h] [rbp-158h] BYREF
  boost::shared_ptr<RBX::GuiItem> v71; // [rsp+C0h] [rbp-148h] BYREF
  boost::shared_ptr<RBX::GuiItem> v72; // [rsp+D0h] [rbp-138h] BYREF
  boost::shared_ptr<RBX::GuiItem> v73; // [rsp+E0h] [rbp-128h] BYREF
  boost::shared_ptr<RBX::GuiItem> v74; // [rsp+F0h] [rbp-118h] BYREF
  boost::shared_ptr<RBX::GuiItem> v75; // [rsp+100h] [rbp-108h] BYREF
  boost::shared_ptr<RBX::GuiItem> v76; // [rsp+110h] [rbp-F8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v77; // [rsp+120h] [rbp-E8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v78; // [rsp+130h] [rbp-D8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v79; // [rsp+140h] [rbp-C8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v80; // [rsp+150h] [rbp-B8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v81; // [rsp+160h] [rbp-A8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v82; // [rsp+170h] [rbp-98h] BYREF
  boost::shared_ptr<RBX::GuiItem> v83; // [rsp+180h] [rbp-88h] BYREF
  boost::shared_ptr<RBX::GuiItem> v84; // [rsp+190h] [rbp-78h] BYREF
  boost::shared_ptr<RBX::GuiItem> guiItem; // [rsp+1A0h] [rbp-68h] BYREF
  RBX::Layout args; // [rsp+1B8h] [rbp-50h] BYREF

  args.xLocation = LEFT;
  args.layoutStyle = RBX::Layout::Style::HORIZONTAL;
  *(_QWORD *)&args.yLocation = 0;
  args.backdropColor = *G3D::Color4::clear();
  *(_QWORD *)&args.xLocation = 2;
  *(_QWORD *)&args.offset.x = 0x100280032LL;
  args.backdropColor = *RBX::GuiItem::translucentBackdrop();
  boost::make_shared<RBX::RelativePanel,RBX::Layout &>(&args);
  std::string::assign((char *)v59 + 64, "PhysicsStats");
  v2 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[16]>(
         (const char (*)[1])&uri_string,
         (const char (*)[16])"----- FPS -----");
  guiItem = v58;
  RBX::GuiItem::addGuiItem(v59, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v2.pn.pi_, &guiItem));
  pi = guiItem.pn.pi_;
  if ( guiItem.pn.pi_ )
  {
    if ( !_InterlockedSub(&guiItem.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v4 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[8]>(
         (const char (*)[17])"Physics       : ",
         (const char (*)[8])"Physics");
  v84 = 0;
  RBX::GuiItem::addGuiItem(v59, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v4.pn.pi_, &v84));
  v5 = v84.pn.pi_;
  if ( v84.pn.pi_ )
  {
    if ( !_InterlockedSub(&v84.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 2))(v5);
      if ( !_InterlockedSub(&v5->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
    }
  }
  v6 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[12]>(
         (const char (*)[17])"PhysicsReal   : ",
         (const char (*)[12])"PhysicsReal");
  v83 = 0;
  RBX::GuiItem::addGuiItem(v59, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v6.pn.pi_, &v83));
  v7 = v83.pn.pi_;
  if ( v83.pn.pi_ )
  {
    if ( !_InterlockedSub(&v83.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
      if ( !_InterlockedSub(&v7->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
    }
  }
  v8 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[7]>(
         (const char (*)[17])"Render        : ",
         (const char (*)[7])"Render");
  v82 = 0;
  RBX::GuiItem::addGuiItem(v59, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v8.pn.pi_, &v82));
  v9 = v82.pn.pi_;
  if ( v82.pn.pi_ )
  {
    if ( !_InterlockedSub(&v82.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
  v10 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[10]>(
          (const char (*)[17])"Heartbeat     : ",
          (const char (*)[10])"Heartbeat");
  v81 = 0;
  RBX::GuiItem::addGuiItem(v59, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v10.pn.pi_, &v81));
  v11 = v81.pn.pi_;
  if ( v81.pn.pi_ )
  {
    if ( !_InterlockedSub(&v81.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
      if ( !_InterlockedSub(&v11->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
    }
  }
  v12 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[13]>(
          (const char (*)[17])"Network send  : ",
          (const char (*)[13])"Network Send");
  v80 = 0;
  RBX::GuiItem::addGuiItem(v59, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v12.pn.pi_, &v80));
  v13 = v80.pn.pi_;
  if ( v80.pn.pi_ )
  {
    if ( !_InterlockedSub(&v80.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
      if ( !_InterlockedSub(&v13->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
    }
  }
  v14 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[16]>(
          (const char (*)[17])((char *)&stru_45F992.groupRolesLRUCache.index.table_.bucket_count_ + 3),
          (const char (*)[16])"Network Receive");
  v79 = 0;
  RBX::GuiItem::addGuiItem(v59, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v14.pn.pi_, &v79));
  v15 = v79.pn.pi_;
  if ( v79.pn.pi_ )
  {
    if ( !_InterlockedSub(&v79.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 2))(v15);
      if ( !_InterlockedSub(&v15->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
    }
  }
  v16 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[22]>(
          (const char (*)[17])"Rx data pkts  : ",
          (const char (*)[22])"Received Data Packets");
  v78 = 0;
  RBX::GuiItem::addGuiItem(v59, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v16.pn.pi_, &v78));
  v17 = v78.pn.pi_;
  if ( v78.pn.pi_ )
  {
    if ( !_InterlockedSub(&v78.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 2))(v17);
      if ( !_InterlockedSub(&v17->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
    }
  }
  v18 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[25]>(
          (const char (*)[17])"Rx phys pkts  : ",
          (const char (*)[25])"Received Physics Packets");
  v77 = 0;
  RBX::GuiItem::addGuiItem(v59, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v18.pn.pi_, &v77));
  v19 = v77.pn.pi_;
  if ( v77.pn.pi_ )
  {
    if ( !_InterlockedSub(&v77.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 2))(v19);
      if ( !_InterlockedSub(&v19->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
    }
  }
  v20 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[18]>(
          (const char (*)[1])&uri_string,
          (const char (*)[18])"----- World -----");
  v76 = 0;
  RBX::GuiItem::addGuiItem(v59, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v20.pn.pi_, &v76));
  v21 = v76.pn.pi_;
  if ( v76.pn.pi_ )
  {
    if ( !_InterlockedSub(&v76.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 2))(v21);
      if ( !_InterlockedSub(&v21->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 3))(v21);
    }
  }
  v22 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[14]>(
          (const char (*)[17])"Player Radius : ",
          (const char (*)[14])"Player Radius");
  v75 = 0;
  RBX::GuiItem::addGuiItem(v59, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v22.pn.pi_, &v75));
  v23 = v75.pn.pi_;
  if ( v75.pn.pi_ )
  {
    if ( !_InterlockedSub(&v75.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 2))(v23);
      if ( !_InterlockedSub(&v23->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
    }
  }
  v24 = boost::make_shared<RBX::EquationDisplay,char const(&)[12],char const(&)[14]>(
          (const char (*)[12])"Parts\t\t  : ",
          (const char (*)[14])"numPrimitives");
  v74 = 0;
  RBX::GuiItem::addGuiItem(v59, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v24.pn.pi_, &v74));
  v25 = v74.pn.pi_;
  if ( v74.pn.pi_ )
  {
    if ( !_InterlockedSub(&v74.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v25->_vptr$sp_counted_base + 2))(v25);
      if ( !_InterlockedSub(&v25->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v25->_vptr$sp_counted_base + 3))(v25);
    }
  }
  v26 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[20]>(
          (const char (*)[17])"Moving parts  : ",
          (const char (*)[20])"numMovingPrimitives");
  v73 = 0;
  RBX::GuiItem::addGuiItem(v59, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v26.pn.pi_, &v73));
  v27 = v73.pn.pi_;
  if ( v73.pn.pi_ )
  {
    if ( !_InterlockedSub(&v73.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 2))(v27);
      if ( !_InterlockedSub(&v27->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 3))(v27);
    }
  }
  v28 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[10]>(
          (const char (*)[17])"Joints        : ",
          (const char (*)[10])"numJoints");
  v72 = 0;
  RBX::GuiItem::addGuiItem(v59, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v28.pn.pi_, &v72));
  v29 = v72.pn.pi_;
  if ( v72.pn.pi_ )
  {
    if ( !_InterlockedSub(&v72.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 2))(v29);
      if ( !_InterlockedSub(&v29->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 3))(v29);
    }
  }
  v30 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[15]>(
          (const char (*)[17])"Contacts      : ",
          (const char (*)[15])"numContactsAll");
  v71 = 0;
  RBX::GuiItem::addGuiItem(v59, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v30.pn.pi_, &v71));
  v31 = v71.pn.pi_;
  if ( v71.pn.pi_ )
  {
    if ( !_InterlockedSub(&v71.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v31->_vptr$sp_counted_base + 2))(v31);
      if ( !_InterlockedSub(&v31->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v31->_vptr$sp_counted_base + 3))(v31);
    }
  }
  v32 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[20]>(
          (const char (*)[17])"% Pair Hit    : ",
          (const char (*)[20])"contactPairHitRatio");
  v70 = 0;
  RBX::GuiItem::addGuiItem(v59, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v32.pn.pi_, &v70));
  v33 = v70.pn.pi_;
  if ( v70.pn.pi_ )
  {
    if ( !_InterlockedSub(&v70.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v33->_vptr$sp_counted_base + 2))(v33);
      if ( !_InterlockedSub(&v33->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v33->_vptr$sp_counted_base + 3))(v33);
    }
  }
  v34 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[23]>(
          (const char (*)[17])"% Feature Hit : ",
          (const char (*)[23])"contactFeatureHitRatio");
  v69 = 0;
  RBX::GuiItem::addGuiItem(v59, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v34.pn.pi_, &v69));
  v35 = v69.pn.pi_;
  if ( v69.pn.pi_ )
  {
    if ( !_InterlockedSub(&v69.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v35->_vptr$sp_counted_base + 2))(v35);
      if ( !_InterlockedSub(&v35->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v35->_vptr$sp_counted_base + 3))(v35);
    }
  }
  v36 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[13]>(
          (const char (*)[17])"sH Nodes      : ",
          (const char (*)[13])"numHashNodes");
  v68 = 0;
  RBX::GuiItem::addGuiItem(v59, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v36.pn.pi_, &v68));
  v37 = v68.pn.pi_;
  if ( v68.pn.pi_ )
  {
    if ( !_InterlockedSub(&v68.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v37->_vptr$sp_counted_base + 2))(v37);
      if ( !_InterlockedSub(&v37->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v37->_vptr$sp_counted_base + 3))(v37);
    }
  }
  v38 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[8]>(
          (const char (*)[17])(&stru_45F992.groupRolesLRUCache.index.table_.mlf_ + 1),
          (const char (*)[8])"gravity");
  v67 = 0;
  RBX::GuiItem::addGuiItem(v59, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v38.pn.pi_, &v67));
  v39 = v67.pn.pi_;
  if ( v67.pn.pi_ )
  {
    if ( !_InterlockedSub(&v67.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v39->_vptr$sp_counted_base + 2))(v39);
      if ( !_InterlockedSub(&v39->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v39->_vptr$sp_counted_base + 3))(v39);
    }
  }
  v40 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[19]>(
          (const char (*)[1])&uri_string,
          (const char (*)[19])"----- Kernel -----");
  v66 = 0;
  RBX::GuiItem::addGuiItem(v59, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v40.pn.pi_, &v66));
  v41 = v66.pn.pi_;
  if ( v66.pn.pi_ )
  {
    if ( !_InterlockedSub(&v66.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v41->_vptr$sp_counted_base + 2))(v41);
      if ( !_InterlockedSub(&v41->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v41->_vptr$sp_counted_base + 3))(v41);
    }
  }
  v42 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[16]>(
          (const char (*)[17])"PGS Solver On : ",
          (const char (*)[16])"pGSSolverActive");
  v65 = 0;
  RBX::GuiItem::addGuiItem(v59, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v42.pn.pi_, &v65));
  v43 = v65.pn.pi_;
  if ( v65.pn.pi_ )
  {
    if ( !_InterlockedSub(&v65.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v43->_vptr$sp_counted_base + 2))(v43);
      if ( !_InterlockedSub(&v43->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v43->_vptr$sp_counted_base + 3))(v43);
    }
  }
  v44 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[13]>(
          (const char (*)[17])"Bodies        : ",
          (const char (*)[13])"numBodiesAll");
  v64 = 0;
  RBX::GuiItem::addGuiItem(v59, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v44.pn.pi_, &v64));
  v45 = v64.pn.pi_;
  if ( v64.pn.pi_ )
  {
    if ( !_InterlockedSub(&v64.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v45->_vptr$sp_counted_base + 2))(v45);
      if ( !_InterlockedSub(&v45->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v45->_vptr$sp_counted_base + 3))(v45);
    }
  }
  v46 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[17]>(
          (const char (*)[17])"Connectors    : ",
          (const char (*)[17])"numConnectorsAll");
  v63 = 0;
  RBX::GuiItem::addGuiItem(v59, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v46.pn.pi_, &v63));
  v47 = v63.pn.pi_;
  if ( v63.pn.pi_ )
  {
    if ( !_InterlockedSub(&v63.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v47->_vptr$sp_counted_base + 2))(v47);
      if ( !_InterlockedSub(&v47->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v47->_vptr$sp_counted_base + 3))(v47);
    }
  }
  v48 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[12]>(
          (const char (*)[17])"Energy T      : ",
          (const char (*)[12])"energyTotal");
  v62 = 0;
  RBX::GuiItem::addGuiItem(v59, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v48.pn.pi_, &v62));
  v49 = v62.pn.pi_;
  if ( v62.pn.pi_ )
  {
    if ( !_InterlockedSub(&v62.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v49->_vptr$sp_counted_base + 2))(v49);
      if ( !_InterlockedSub(&v49->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v49->_vptr$sp_counted_base + 3))(v49);
    }
  }
  v50 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[14]>(
          (const char (*)[17])"Iterations    : ",
          (const char (*)[14])"numIterations");
  v61 = 0;
  RBX::GuiItem::addGuiItem(v59, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v50.pn.pi_, &v61));
  v51 = v61.pn.pi_;
  if ( v61.pn.pi_ )
  {
    if ( !_InterlockedSub(&v61.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v51->_vptr$sp_counted_base + 2))(v51);
      if ( !_InterlockedSub(&v51->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v51->_vptr$sp_counted_base + 3))(v51);
    }
  }
  for ( i = 0; i < RBX::GuiItem::numChildren(v59); ++i )
  {
    v53 = RBX::GuiItem::getGuiItem(v59, i);
    v54 = (boost::enable_shared_from_this<RBX::GuiItem> *)((char *)v53 + 8);
    if ( !v53 )
      v54 = 0;
    RBX::shared_from_dynamic_cast<RBX::TextDisplay,RBX::GuiItem>(v54);
    LODWORD(inputbuff.encodingTable[6].encoding) = 12;
    inputbuff.encodingTable[4].encoding = (unsigned __int8 *)0x41C0000042F00000LL;
    v55 = G3D::Color3::white();
    v56 = *(unsigned __int8 **)&v55->r;
    *(float *)&v55 = v55->b;
    *(unsigned __int8 **)((char *)&inputbuff.encodingTable[6].encoding + 4) = v56;
    *((_DWORD *)&inputbuff.encodingTable[6].bitLength + 1) = (_DWORD)v55;
    LODWORD(inputbuff.encodingTable[7].encoding) = 1065353216;
    inputbuff.encodingTable[4].encoding = (unsigned __int8 *)0x4188000043DC0000LL;
  }
  *((_BYTE *)v59 + 132) = 0;
  *a1 = v59;
  a1[1] = v60;
  return a1;
}


// Address: 0x17698e0 | Name: _ZN3RBX10GuiBuilder8buildFPSEv
// write access to const memory has been detected, the output may be wrong!
RBX::GuiItem **__fastcall RBX::GuiBuilder::buildFPS(RBX::GuiItem **a1, RBX::GuiBuilder *this)
{
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v2; // rax
  boost::detail::sp_counted_base *pi; // rbx
  size_t i; // r12
  RBX::GuiItem *v5; // rax
  boost::enable_shared_from_this<RBX::GuiItem> *v6; // rsi
  const G3D::Color3 *v7; // rax
  unsigned __int8 *v8; // rcx
  boost::shared_ptr<RBX::GuiItem> v10; // [rsp+0h] [rbp-88h]
  RBX::GuiItem *v11; // [rsp+10h] [rbp-78h]
  RBX::GuiItem *v12; // [rsp+18h] [rbp-70h]
  boost::shared_ptr<RBX::GuiItem> guiItem; // [rsp+20h] [rbp-68h] BYREF
  RBX::Layout args; // [rsp+38h] [rbp-50h] BYREF

  args.xLocation = LEFT;
  args.layoutStyle = RBX::Layout::Style::HORIZONTAL;
  *(_QWORD *)&args.yLocation = 0;
  args.backdropColor = *G3D::Color4::clear();
  *(_QWORD *)&args.xLocation = 2;
  *(_QWORD *)&args.offset.x = 0x100280032LL;
  args.backdropColor = *RBX::GuiItem::translucentBackdrop();
  boost::make_shared<RBX::RelativePanel,RBX::Layout &>(&args);
  std::string::assign((char *)v11 + 64, "FPS");
  v2 = boost::make_shared<RBX::EquationDisplay,char const(&)[20],char const(&)[7]>(
         (const char (*)[20])"FPS              : ",
         (const char (*)[7])"Render");
  guiItem = v10;
  RBX::GuiItem::addGuiItem(v11, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v2.pn.pi_, &guiItem));
  pi = guiItem.pn.pi_;
  if ( guiItem.pn.pi_ )
  {
    if ( !_InterlockedSub(&guiItem.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  for ( i = 0; i < RBX::GuiItem::numChildren(v11); ++i )
  {
    v5 = RBX::GuiItem::getGuiItem(v11, i);
    v6 = (boost::enable_shared_from_this<RBX::GuiItem> *)((char *)v5 + 8);
    if ( !v5 )
      v6 = 0;
    RBX::shared_from_dynamic_cast<RBX::TextDisplay,RBX::GuiItem>(v6);
    LODWORD(inputbuff.encodingTable[6].encoding) = 24;
    inputbuff.encodingTable[4].encoding = (unsigned __int8 *)0x4240000043700000LL;
    v7 = G3D::Color3::white();
    v8 = *(unsigned __int8 **)&v7->r;
    *(float *)&v7 = v7->b;
    *(unsigned __int8 **)((char *)&inputbuff.encodingTable[6].encoding + 4) = v8;
    *((_DWORD *)&inputbuff.encodingTable[6].bitLength + 1) = (_DWORD)v7;
    LODWORD(inputbuff.encodingTable[7].encoding) = 1065353216;
    inputbuff.encodingTable[4].encoding = (unsigned __int8 *)0x4220000043C80000LL;
  }
  *((_BYTE *)v11 + 132) = stru_2A40E98.value;
  *a1 = v11;
  a1[1] = v12;
  return a1;
}


// Address: 0x1769bf0 | Name: _ZN3RBX10GuiBuilder17buildSummaryStatsEv
// write access to const memory has been detected, the output may be wrong!
RBX::GuiItem **__fastcall RBX::GuiBuilder::buildSummaryStats(RBX::GuiItem **a1, RBX::GuiBuilder *this)
{
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v2; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v4; // rax
  boost::detail::sp_counted_base *v5; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v6; // rax
  boost::detail::sp_counted_base *v7; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v8; // rax
  boost::detail::sp_counted_base *v9; // rbx
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v10; // rax
  boost::detail::sp_counted_base *v11; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v12; // rax
  boost::detail::sp_counted_base *v13; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v14; // rax
  boost::detail::sp_counted_base *v15; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v16; // rax
  boost::detail::sp_counted_base *v17; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v18; // rax
  boost::detail::sp_counted_base *v19; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v20; // rax
  boost::detail::sp_counted_base *v21; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v22; // rax
  boost::detail::sp_counted_base *v23; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v24; // rax
  boost::detail::sp_counted_base *v25; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v26; // rax
  boost::detail::sp_counted_base *v27; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v28; // rax
  boost::detail::sp_counted_base *v29; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v30; // rax
  boost::detail::sp_counted_base *v31; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v32; // rax
  boost::detail::sp_counted_base *v33; // rbx
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v34; // rax
  boost::detail::sp_counted_base *v35; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v36; // rax
  boost::detail::sp_counted_base *v37; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v38; // rax
  boost::detail::sp_counted_base *v39; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v40; // rax
  boost::detail::sp_counted_base *v41; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v42; // rax
  boost::detail::sp_counted_base *v43; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v44; // rax
  boost::detail::sp_counted_base *v45; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v46; // rax
  boost::detail::sp_counted_base *v47; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v48; // rax
  boost::detail::sp_counted_base *v49; // rbx
  boost::detail::sp_if_not_array<RBX::TextDisplay>::type v50; // rax
  boost::detail::sp_counted_base *v51; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v52; // rax
  boost::detail::sp_counted_base *v53; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v54; // rax
  boost::detail::sp_counted_base *v55; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v56; // rax
  boost::detail::sp_counted_base *v57; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v58; // rax
  boost::detail::sp_counted_base *v59; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v60; // rax
  boost::detail::sp_counted_base *v61; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v62; // rax
  boost::detail::sp_counted_base *v63; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v64; // rax
  boost::detail::sp_counted_base *v65; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v66; // rax
  boost::detail::sp_counted_base *v67; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v68; // rax
  boost::detail::sp_counted_base *v69; // rbx
  boost::detail::sp_if_not_array<RBX::EquationDisplay>::type v70; // rax
  boost::detail::sp_counted_base *v71; // rbx
  size_t i; // r12
  RBX::GuiItem *v73; // rax
  boost::enable_shared_from_this<RBX::GuiItem> *v74; // rsi
  const G3D::Color3 *v75; // rax
  unsigned __int8 *v76; // rcx
  boost::shared_ptr<RBX::GuiItem> v78; // [rsp+0h] [rbp-2A8h]
  RBX::GuiItem *v79; // [rsp+10h] [rbp-298h]
  RBX::GuiItem *v80; // [rsp+18h] [rbp-290h]
  boost::shared_ptr<RBX::GuiItem> v81; // [rsp+20h] [rbp-288h] BYREF
  boost::shared_ptr<RBX::GuiItem> v82; // [rsp+30h] [rbp-278h] BYREF
  boost::shared_ptr<RBX::GuiItem> v83; // [rsp+40h] [rbp-268h] BYREF
  boost::shared_ptr<RBX::GuiItem> v84; // [rsp+50h] [rbp-258h] BYREF
  boost::shared_ptr<RBX::GuiItem> v85; // [rsp+60h] [rbp-248h] BYREF
  boost::shared_ptr<RBX::GuiItem> v86; // [rsp+70h] [rbp-238h] BYREF
  boost::shared_ptr<RBX::GuiItem> v87; // [rsp+80h] [rbp-228h] BYREF
  boost::shared_ptr<RBX::GuiItem> v88; // [rsp+90h] [rbp-218h] BYREF
  boost::shared_ptr<RBX::GuiItem> v89; // [rsp+A0h] [rbp-208h] BYREF
  boost::shared_ptr<RBX::GuiItem> v90; // [rsp+B0h] [rbp-1F8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v91; // [rsp+C0h] [rbp-1E8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v92; // [rsp+D0h] [rbp-1D8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v93; // [rsp+E0h] [rbp-1C8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v94; // [rsp+F0h] [rbp-1B8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v95; // [rsp+100h] [rbp-1A8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v96; // [rsp+110h] [rbp-198h] BYREF
  boost::shared_ptr<RBX::GuiItem> v97; // [rsp+120h] [rbp-188h] BYREF
  boost::shared_ptr<RBX::GuiItem> v98; // [rsp+130h] [rbp-178h] BYREF
  boost::shared_ptr<RBX::GuiItem> v99; // [rsp+140h] [rbp-168h] BYREF
  boost::shared_ptr<RBX::GuiItem> v100; // [rsp+150h] [rbp-158h] BYREF
  boost::shared_ptr<RBX::GuiItem> v101; // [rsp+160h] [rbp-148h] BYREF
  boost::shared_ptr<RBX::GuiItem> v102; // [rsp+170h] [rbp-138h] BYREF
  boost::shared_ptr<RBX::GuiItem> v103; // [rsp+180h] [rbp-128h] BYREF
  boost::shared_ptr<RBX::GuiItem> v104; // [rsp+190h] [rbp-118h] BYREF
  boost::shared_ptr<RBX::GuiItem> v105; // [rsp+1A0h] [rbp-108h] BYREF
  boost::shared_ptr<RBX::GuiItem> v106; // [rsp+1B0h] [rbp-F8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v107; // [rsp+1C0h] [rbp-E8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v108; // [rsp+1D0h] [rbp-D8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v109; // [rsp+1E0h] [rbp-C8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v110; // [rsp+1F0h] [rbp-B8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v111; // [rsp+200h] [rbp-A8h] BYREF
  boost::shared_ptr<RBX::GuiItem> v112; // [rsp+210h] [rbp-98h] BYREF
  boost::shared_ptr<RBX::GuiItem> v113; // [rsp+220h] [rbp-88h] BYREF
  boost::shared_ptr<RBX::GuiItem> v114; // [rsp+230h] [rbp-78h] BYREF
  boost::shared_ptr<RBX::GuiItem> guiItem; // [rsp+240h] [rbp-68h] BYREF
  RBX::Layout args; // [rsp+258h] [rbp-50h] BYREF

  args.xLocation = LEFT;
  args.layoutStyle = RBX::Layout::Style::HORIZONTAL;
  *(_QWORD *)&args.yLocation = 0;
  args.backdropColor = *G3D::Color4::clear();
  *(_QWORD *)&args.xLocation = 2;
  *(_QWORD *)&args.offset.x = 0x100280032LL;
  args.backdropColor = *RBX::GuiItem::translucentBackdrop();
  boost::make_shared<RBX::RelativePanel,RBX::Layout &>(&args);
  std::string::assign((char *)v79 + 64, "SummaryStats");
  v2 = boost::make_shared<RBX::EquationDisplay,char const(&)[15],char const(&)[14]>(
         (const char (*)[15])"FPS         : ",
         (const char (*)[14])"Effective FPS");
  guiItem = v78;
  RBX::GuiItem::addGuiItem(v79, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v2.pn.pi_, &guiItem));
  pi = guiItem.pn.pi_;
  if ( guiItem.pn.pi_ )
  {
    if ( !_InterlockedSub(&guiItem.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v4 = boost::make_shared<RBX::EquationDisplay,char const(&)[19],char const(&)[8]>(
         (const char (*)[19])"Physics         : ",
         (const char (*)[8])"Physics");
  v114 = 0;
  RBX::GuiItem::addGuiItem(v79, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v4.pn.pi_, &v114));
  v5 = v114.pn.pi_;
  if ( v114.pn.pi_ )
  {
    if ( !_InterlockedSub(&v114.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 2))(v5);
      if ( !_InterlockedSub(&v5->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
    }
  }
  v6 = boost::make_shared<RBX::EquationDisplay,char const(&)[19],char const(&)[7]>(
         (const char (*)[19])"Render          : ",
         (const char (*)[7])"Render");
  v113 = 0;
  RBX::GuiItem::addGuiItem(v79, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v6.pn.pi_, &v113));
  v7 = v113.pn.pi_;
  if ( v113.pn.pi_ )
  {
    if ( !_InterlockedSub(&v113.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
      if ( !_InterlockedSub(&v7->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
    }
  }
  v8 = boost::make_shared<RBX::EquationDisplay,char const(&)[19],char const(&)[16]>(
         (const char (*)[19])"Network receive : ",
         (const char (*)[16])"Network Receive");
  v112 = 0;
  RBX::GuiItem::addGuiItem(v79, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v8.pn.pi_, &v112));
  v9 = v112.pn.pi_;
  if ( v112.pn.pi_ )
  {
    if ( !_InterlockedSub(&v112.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
  v10 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[22]>(
          (const char (*)[1])&uri_string,
          (const char (*)[22])"----- Rendering -----");
  v111 = 0;
  RBX::GuiItem::addGuiItem(v79, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v10.pn.pi_, &v111));
  v11 = v111.pn.pi_;
  if ( v111.pn.pi_ )
  {
    if ( !_InterlockedSub(&v111.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
      if ( !_InterlockedSub(&v11->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
    }
  }
  v12 = boost::make_shared<RBX::EquationDisplay,char const(&)[19],char const(&)[13]>(
          (const char (*)[19])"FRM Auto Quality: ",
          (const char (*)[13])"Auto Quality");
  v110 = 0;
  RBX::GuiItem::addGuiItem(v79, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v12.pn.pi_, &v110));
  v13 = v110.pn.pi_;
  if ( v110.pn.pi_ )
  {
    if ( !_InterlockedSub(&v110.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
      if ( !_InterlockedSub(&v13->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
    }
  }
  v14 = boost::make_shared<RBX::EquationDisplay,char const(&)[19],char const(&)[12]>(
          (const char (*)[19])"FRM Quality     : ",
          (const char (*)[12])"FRM Quality");
  v109 = 0;
  RBX::GuiItem::addGuiItem(v79, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v14.pn.pi_, &v109));
  v15 = v109.pn.pi_;
  if ( v109.pn.pi_ )
  {
    if ( !_InterlockedSub(&v109.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 2))(v15);
      if ( !_InterlockedSub(&v15->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
    }
  }
  v16 = boost::make_shared<RBX::EquationDisplay,char const(&)[19],char const(&)[12]>(
          (const char (*)[19])"FRM Visible     : ",
          (const char (*)[12])"FRM Visible");
  v108 = 0;
  RBX::GuiItem::addGuiItem(v79, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v16.pn.pi_, &v108));
  v17 = v108.pn.pi_;
  if ( v108.pn.pi_ )
  {
    if ( !_InterlockedSub(&v108.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 2))(v17);
      if ( !_InterlockedSub(&v17->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
    }
  }
  v18 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[10]>(
          (const char (*)[17])"Particles     : ",
          (const char (*)[10])"Particles");
  v107 = 0;
  RBX::GuiItem::addGuiItem(v79, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v18.pn.pi_, &v107));
  v19 = v107.pn.pi_;
  if ( v107.pn.pi_ )
  {
    if ( !_InterlockedSub(&v107.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 2))(v19);
      if ( !_InterlockedSub(&v19->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
    }
  }
  v20 = boost::make_shared<RBX::EquationDisplay,char const(&)[27],char const(&)[7]>(
          (const char (*)[27])"Scheduler Render        : ",
          (const char (*)[7])"Render");
  v106 = 0;
  RBX::GuiItem::addGuiItem(v79, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v20.pn.pi_, &v106));
  v21 = v106.pn.pi_;
  if ( v106.pn.pi_ )
  {
    if ( !_InterlockedSub(&v106.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 2))(v21);
      if ( !_InterlockedSub(&v21->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 3))(v21);
    }
  }
  v22 = boost::make_shared<RBX::EquationDisplay,char const(&)[27],char const(&)[13]>(
          (const char (*)[27])"Present time            : ",
          (const char (*)[13])"Present Time");
  v105 = 0;
  RBX::GuiItem::addGuiItem(v79, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v22.pn.pi_, &v105));
  v23 = v105.pn.pi_;
  if ( v105.pn.pi_ )
  {
    if ( !_InterlockedSub(&v105.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 2))(v23);
      if ( !_InterlockedSub(&v23->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
    }
  }
  v24 = boost::make_shared<RBX::EquationDisplay,char const(&)[15],char const(&)[21]>(
          (const char (*)[15])"Draw (total): ",
          (const char (*)[21])"RenderStatsPassTotal");
  v104 = 0;
  RBX::GuiItem::addGuiItem(v79, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v24.pn.pi_, &v104));
  v25 = v104.pn.pi_;
  if ( v104.pn.pi_ )
  {
    if ( !_InterlockedSub(&v104.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v25->_vptr$sp_counted_base + 2))(v25);
      if ( !_InterlockedSub(&v25->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v25->_vptr$sp_counted_base + 3))(v25);
    }
  }
  v26 = boost::make_shared<RBX::EquationDisplay,char const(&)[15],char const(&)[21]>(
          (const char (*)[15])(&stru_45F992.ancestorPermissionMask + 4),
          (const char (*)[21])"RenderStatsPassScene");
  v103 = 0;
  RBX::GuiItem::addGuiItem(v79, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v26.pn.pi_, &v103));
  v27 = v103.pn.pi_;
  if ( v103.pn.pi_ )
  {
    if ( !_InterlockedSub(&v103.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 2))(v27);
      if ( !_InterlockedSub(&v27->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 3))(v27);
    }
  }
  v28 = boost::make_shared<RBX::EquationDisplay,char const(&)[16],char const(&)[22]>(
          (const char (*)[16])"Draw (shadow): ",
          (const char (*)[22])"RenderStatsPassShadow");
  v102 = 0;
  RBX::GuiItem::addGuiItem(v79, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v28.pn.pi_, &v102));
  v29 = v102.pn.pi_;
  if ( v102.pn.pi_ )
  {
    if ( !_InterlockedSub(&v102.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 2))(v29);
      if ( !_InterlockedSub(&v29->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 3))(v29);
    }
  }
  v30 = boost::make_shared<RBX::EquationDisplay,char const(&)[12],char const(&)[18]>(
          (const char (*)[12])"Draw (UI): ",
          (const char (*)[18])"RenderStatsPassUI");
  v101 = 0;
  RBX::GuiItem::addGuiItem(v79, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v30.pn.pi_, &v101));
  v31 = v101.pn.pi_;
  if ( v101.pn.pi_ )
  {
    if ( !_InterlockedSub(&v101.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v31->_vptr$sp_counted_base + 2))(v31);
      if ( !_InterlockedSub(&v31->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v31->_vptr$sp_counted_base + 3))(v31);
    }
  }
  v32 = boost::make_shared<RBX::EquationDisplay,char const(&)[19],char const(&)[24]>(
          (const char (*)[19])"Draw (3D Adorns): ",
          (const char (*)[24])"RenderStatsPass3dAdorns");
  v100 = 0;
  RBX::GuiItem::addGuiItem(v79, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v32.pn.pi_, &v100));
  v33 = v100.pn.pi_;
  if ( v100.pn.pi_ )
  {
    if ( !_InterlockedSub(&v100.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v33->_vptr$sp_counted_base + 2))(v33);
      if ( !_InterlockedSub(&v33->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v33->_vptr$sp_counted_base + 3))(v33);
    }
  }
  v34 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[20]>(
          (const char (*)[1])&uri_string,
          (const char (*)[20])"----- Physics -----");
  v99 = 0;
  RBX::GuiItem::addGuiItem(v79, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v34.pn.pi_, &v99));
  v35 = v99.pn.pi_;
  if ( v99.pn.pi_ )
  {
    if ( !_InterlockedSub(&v99.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v35->_vptr$sp_counted_base + 2))(v35);
      if ( !_InterlockedSub(&v35->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v35->_vptr$sp_counted_base + 3))(v35);
    }
  }
  v36 = boost::make_shared<RBX::EquationDisplay,char const(&)[12],char const(&)[14]>(
          (const char (*)[12])"Parts\t\t  : ",
          (const char (*)[14])"numPrimitives");
  v98 = 0;
  RBX::GuiItem::addGuiItem(v79, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v36.pn.pi_, &v98));
  v37 = v98.pn.pi_;
  if ( v98.pn.pi_ )
  {
    if ( !_InterlockedSub(&v98.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v37->_vptr$sp_counted_base + 2))(v37);
      if ( !_InterlockedSub(&v37->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v37->_vptr$sp_counted_base + 3))(v37);
    }
  }
  v38 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[20]>(
          (const char (*)[17])"Moving parts  : ",
          (const char (*)[20])"numMovingPrimitives");
  v97 = 0;
  RBX::GuiItem::addGuiItem(v79, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v38.pn.pi_, &v97));
  v39 = v97.pn.pi_;
  if ( v97.pn.pi_ )
  {
    if ( !_InterlockedSub(&v97.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v39->_vptr$sp_counted_base + 2))(v39);
      if ( !_InterlockedSub(&v39->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v39->_vptr$sp_counted_base + 3))(v39);
    }
  }
  v40 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[10]>(
          (const char (*)[17])"Joints        : ",
          (const char (*)[10])"numJoints");
  v96 = 0;
  RBX::GuiItem::addGuiItem(v79, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v40.pn.pi_, &v96));
  v41 = v96.pn.pi_;
  if ( v96.pn.pi_ )
  {
    if ( !_InterlockedSub(&v96.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v41->_vptr$sp_counted_base + 2))(v41);
      if ( !_InterlockedSub(&v41->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v41->_vptr$sp_counted_base + 3))(v41);
    }
  }
  v42 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[12]>(
          (const char (*)[17])"Contacts      : ",
          (const char (*)[12])"numContacts");
  v95 = 0;
  RBX::GuiItem::addGuiItem(v79, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v42.pn.pi_, &v95));
  v43 = v95.pn.pi_;
  if ( v95.pn.pi_ )
  {
    if ( !_InterlockedSub(&v95.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v43->_vptr$sp_counted_base + 2))(v43);
      if ( !_InterlockedSub(&v43->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v43->_vptr$sp_counted_base + 3))(v43);
    }
  }
  v44 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[17]>(
          (const char (*)[17])"EnviroSpeed % : ",
          (const char (*)[17])"environmentSpeed");
  v94 = 0;
  RBX::GuiItem::addGuiItem(v79, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v44.pn.pi_, &v94));
  v45 = v94.pn.pi_;
  if ( v94.pn.pi_ )
  {
    if ( !_InterlockedSub(&v94.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v45->_vptr$sp_counted_base + 2))(v45);
      if ( !_InterlockedSub(&v45->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v45->_vptr$sp_counted_base + 3))(v45);
    }
  }
  v46 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[12]>(
          (const char (*)[17])"Energy T      : ",
          (const char (*)[12])"energyTotal");
  v93 = 0;
  RBX::GuiItem::addGuiItem(v79, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v46.pn.pi_, &v93));
  v47 = v93.pn.pi_;
  if ( v93.pn.pi_ )
  {
    if ( !_InterlockedSub(&v93.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v47->_vptr$sp_counted_base + 2))(v47);
      if ( !_InterlockedSub(&v47->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v47->_vptr$sp_counted_base + 3))(v47);
    }
  }
  v48 = boost::make_shared<RBX::EquationDisplay,char const(&)[17],char const(&)[20]>(
          (const char (*)[17])"TouchingCtcts : ",
          (const char (*)[20])"numTouchingContacts");
  v92 = 0;
  RBX::GuiItem::addGuiItem(v79, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v48.pn.pi_, &v92));
  v49 = v92.pn.pi_;
  if ( v92.pn.pi_ )
  {
    if ( !_InterlockedSub(&v92.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v49->_vptr$sp_counted_base + 2))(v49);
      if ( !_InterlockedSub(&v49->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v49->_vptr$sp_counted_base + 3))(v49);
    }
  }
  v50 = boost::make_shared<RBX::TextDisplay,char const(&)[1],char const(&)[20]>(
          (const char (*)[1])&uri_string,
          (const char (*)[20])"----- Network -----");
  v91 = 0;
  RBX::GuiItem::addGuiItem(v79, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v50.pn.pi_, &v91));
  v51 = v91.pn.pi_;
  if ( v91.pn.pi_ )
  {
    if ( !_InterlockedSub(&v91.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v51->_vptr$sp_counted_base + 2))(v51);
      if ( !_InterlockedSub(&v51->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v51->_vptr$sp_counted_base + 3))(v51);
    }
  }
  v52 = boost::make_shared<RBX::EquationDisplay,char const(&)[19],char const(&)[10]>(
          (const char (*)[19])"Data Ping       : ",
          (const char (*)[10])"Data Ping");
  v90 = 0;
  RBX::GuiItem::addGuiItem(v79, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v52.pn.pi_, &v90));
  v53 = v90.pn.pi_;
  if ( v90.pn.pi_ )
  {
    if ( !_InterlockedSub(&v90.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v53->_vptr$sp_counted_base + 2))(v53);
      if ( !_InterlockedSub(&v53->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v53->_vptr$sp_counted_base + 3))(v53);
    }
  }
  v54 = boost::make_shared<RBX::EquationDisplay,char const(&)[27],char const(&)[10]>(
          (const char (*)[27])"Send KBytesPerSec       : ",
          (const char (*)[10])"Send kBps");
  v89 = 0;
  RBX::GuiItem::addGuiItem(v79, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v54.pn.pi_, &v89));
  v55 = v89.pn.pi_;
  if ( v89.pn.pi_ )
  {
    if ( !_InterlockedSub(&v89.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v55->_vptr$sp_counted_base + 2))(v55);
      if ( !_InterlockedSub(&v55->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v55->_vptr$sp_counted_base + 3))(v55);
    }
  }
  v56 = boost::make_shared<RBX::EquationDisplay,char const(&)[30],char const(&)[13]>(
          (const char (*)[30])"Receive KBytesPerSec       : ",
          (const char (*)[13])"Receive kBps");
  v88 = 0;
  RBX::GuiItem::addGuiItem(v79, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v56.pn.pi_, &v88));
  v57 = v88.pn.pi_;
  if ( v88.pn.pi_ )
  {
    if ( !_InterlockedSub(&v88.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v57->_vptr$sp_counted_base + 2))(v57);
      if ( !_InterlockedSub(&v57->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v57->_vptr$sp_counted_base + 3))(v57);
    }
  }
  v58 = boost::make_shared<RBX::EquationDisplay,char const(&)[31],char const(&)[13]>(
          (const char (*)[31])"Incoming Packet Queue       : ",
          (const char (*)[13])"Packet Queue");
  v87 = 0;
  RBX::GuiItem::addGuiItem(v79, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v58.pn.pi_, &v87));
  v59 = v87.pn.pi_;
  if ( v87.pn.pi_ )
  {
    if ( !_InterlockedSub(&v87.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v59->_vptr$sp_counted_base + 2))(v59);
      if ( !_InterlockedSub(&v59->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v59->_vptr$sp_counted_base + 3))(v59);
    }
  }
  v60 = boost::make_shared<RBX::EquationDisplay,char const(&)[30],char const(&)[22]>(
          (const char (*)[30])"Received Data Packets      : ",
          (const char (*)[22])"Received Data Packets");
  v86 = 0;
  RBX::GuiItem::addGuiItem(v79, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v60.pn.pi_, &v86));
  v61 = v86.pn.pi_;
  if ( v86.pn.pi_ )
  {
    if ( !_InterlockedSub(&v86.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v61->_vptr$sp_counted_base + 2))(v61);
      if ( !_InterlockedSub(&v61->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v61->_vptr$sp_counted_base + 3))(v61);
    }
  }
  v62 = boost::make_shared<RBX::EquationDisplay,char const(&)[34],char const(&)[25]>(
          (const char (*)[34])"Received Physics Packets       : ",
          (const char (*)[25])"Received Physics Packets");
  v85 = 0;
  RBX::GuiItem::addGuiItem(v79, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v62.pn.pi_, &v85));
  v63 = v85.pn.pi_;
  if ( v85.pn.pi_ )
  {
    if ( !_InterlockedSub(&v85.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v63->_vptr$sp_counted_base + 2))(v63);
      if ( !_InterlockedSub(&v63->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v63->_vptr$sp_counted_base + 3))(v63);
    }
  }
  v64 = boost::make_shared<RBX::EquationDisplay,char const(&)[33],char const(&)[25]>(
          (const char (*)[33])"Received Cluster Packets      : ",
          (const char (*)[25])"Received Cluster Packets");
  v84 = 0;
  RBX::GuiItem::addGuiItem(v79, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v64.pn.pi_, &v84));
  v65 = v84.pn.pi_;
  if ( v84.pn.pi_ )
  {
    if ( !_InterlockedSub(&v84.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v65->_vptr$sp_counted_base + 2))(v65);
      if ( !_InterlockedSub(&v65->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v65->_vptr$sp_counted_base + 3))(v65);
    }
  }
  v66 = boost::make_shared<RBX::EquationDisplay,char const(&)[30],char const(&)[22]>(
          (const char (*)[30])"messagesInResendQueue      : ",
          (const char (*)[22])"messagesInResendQueue");
  v83 = 0;
  RBX::GuiItem::addGuiItem(v79, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v66.pn.pi_, &v83));
  v67 = v83.pn.pi_;
  if ( v83.pn.pi_ )
  {
    if ( !_InterlockedSub(&v83.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v67->_vptr$sp_counted_base + 2))(v67);
      if ( !_InterlockedSub(&v67->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v67->_vptr$sp_counted_base + 3))(v67);
    }
  }
  v68 = boost::make_shared<RBX::EquationDisplay,char const(&)[27],char const(&)[18]>(
          (const char (*)[27])"Sent Data Packets       : ",
          (const char (*)[18])"Sent Data Packets");
  v82 = 0;
  RBX::GuiItem::addGuiItem(v79, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v68.pn.pi_, &v82));
  v69 = v82.pn.pi_;
  if ( v82.pn.pi_ )
  {
    if ( !_InterlockedSub(&v82.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v69->_vptr$sp_counted_base + 2))(v69);
      if ( !_InterlockedSub(&v69->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v69->_vptr$sp_counted_base + 3))(v69);
    }
  }
  v70 = boost::make_shared<RBX::EquationDisplay,char const(&)[30],char const(&)[21]>(
          (const char (*)[30])"Sent Physics Packets       : ",
          (const char (*)[21])"Sent Physics Packets");
  v81 = 0;
  RBX::GuiItem::addGuiItem(v79, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__((unsigned __int64)v70.pn.pi_, &v81));
  v71 = v81.pn.pi_;
  if ( v81.pn.pi_ )
  {
    if ( !_InterlockedSub(&v81.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v71->_vptr$sp_counted_base + 2))(v71);
      if ( !_InterlockedSub(&v71->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v71->_vptr$sp_counted_base + 3))(v71);
    }
  }
  for ( i = 0; i < RBX::GuiItem::numChildren(v79); ++i )
  {
    v73 = RBX::GuiItem::getGuiItem(v79, i);
    v74 = (boost::enable_shared_from_this<RBX::GuiItem> *)((char *)v73 + 8);
    if ( !v73 )
      v74 = 0;
    RBX::shared_from_dynamic_cast<RBX::TextDisplay,RBX::GuiItem>(v74);
    LODWORD(inputbuff.encodingTable[6].encoding) = 12;
    inputbuff.encodingTable[4].encoding = (unsigned __int8 *)0x41C0000042F00000LL;
    v75 = G3D::Color3::white();
    v76 = *(unsigned __int8 **)&v75->r;
    *(float *)&v75 = v75->b;
    *(unsigned __int8 **)((char *)&inputbuff.encodingTable[6].encoding + 4) = v76;
    *((_DWORD *)&inputbuff.encodingTable[6].bitLength + 1) = (_DWORD)v75;
    LODWORD(inputbuff.encodingTable[7].encoding) = 1065353216;
    inputbuff.encodingTable[4].encoding = (unsigned __int8 *)0x4188000043DC0000LL;
  }
  *((_BYTE *)v79 + 132) = 0;
  *a1 = v79;
  a1[1] = v80;
  return a1;
}


// Address: 0x176c600 | Name: _ZN3RBX10GuiBuilder17buildRightPaletteEv
_OWORD *__fastcall RBX::GuiBuilder::buildRightPalette(_OWORD *a1, RBX::GuiBuilder *this)
{
  __int128 v3; // [rsp+0h] [rbp-48h]
  RBX::Layout args; // [rsp+18h] [rbp-30h] BYREF

  args.xLocation = LEFT;
  args.layoutStyle = RBX::Layout::Style::HORIZONTAL;
  *(_QWORD *)&args.yLocation = 0;
  args.backdropColor = *G3D::Color4::clear();
  args.layoutStyle = RBX::Layout::Style::VERTICAL;
  *(_QWORD *)&args.xLocation = 0x100000003LL;
  boost::make_shared<RBX::RelativePanel,RBX::Layout &>(&args);
  std::string::assign(v3 + 64, "RightPalette");
  *a1 = v3;
  return a1;
}


// Address: 0x176c6c0 | Name: _ZN3RBX10GuiBuilder11buildLuaGuiEv
void __fastcall RBX::GuiBuilder::buildLuaGui(RBX::GuiBuilder *this)
{
  float v1; // xmm1_4
  boost::shared_ptr<RBX::Frame> v2; // rax
  RBX::GuiObject *v3; // rbx
  RBX::GuiObject *v4; // rbx
  RBX::GuiObject *v5; // rbx
  RBX::GuiObject *v6; // rbx
  RBX::GuiObject *v7; // rbx
  RBX::GuiObject *v8; // rbx
  RBX::CoreGuiService **v9; // rax
  volatile signed __int32 *v10; // rbx
  volatile signed __int32 *v11; // rbx
  volatile signed __int32 *v12; // rbx
  volatile signed __int32 *v13; // rbx
  volatile signed __int32 *v14; // rbx
  RBX::CoreGuiService *v15[3]; // [rsp+0h] [rbp-C8h] BYREF
  RBX::GuiObject *v16; // [rsp+18h] [rbp-B0h]
  volatile signed __int32 *v17; // [rsp+20h] [rbp-A8h]
  RBX::GuiObject *v18; // [rsp+28h] [rbp-A0h]
  volatile signed __int32 *v19; // [rsp+30h] [rbp-98h]
  RBX::GuiObject *v20; // [rsp+38h] [rbp-90h]
  volatile signed __int32 *v21; // [rsp+40h] [rbp-88h]
  RBX::GuiObject *v22; // [rsp+48h] [rbp-80h]
  volatile signed __int32 *v23; // [rsp+50h] [rbp-78h]
  RBX::UDim2 v24; // [rsp+58h] [rbp-70h] BYREF
  RBX::UDim2 v25; // [rsp+68h] [rbp-60h] BYREF
  RBX::UDim2 v26; // [rsp+78h] [rbp-50h] BYREF
  RBX::UDim2 v27; // [rsp+88h] [rbp-40h] BYREF
  RBX::UDim2 v28; // [rsp+98h] [rbp-30h] BYREF
  RBX::UDim2 value; // [rsp+A8h] [rbp-20h] BYREF

  v2 = RBX::Creatable<RBX::Instance>::create<RBX::Frame>();
  HIWORD(v15[1]) = 0;
  v15[2] = 0;
  LOBYTE(v15[0]) = 24;
  strcpy((char *)v15 + 1, "ControlFrame");
  (*((void (__fastcall **)(RBX::GuiObject *, RBX::CoreGuiService **, boost::detail::sp_counted_base *))v16->_vptr$EventSource
   + 14))(
    v16,
    v15,
    v2.pn.pi_);
  if ( ((__int64)v15[0] & 1) != 0 )
    operator delete(v15[2]);
  RBX::GuiObject::setBackgroundTransparency(v16, v1);
  v3 = v16;
  RBX::UDim2::UDim2(&value, 1.0, 0, 1.0, 0);
  RBX::GuiObject::setSize(v3, value);
  RBX::Creatable<RBX::Instance>::create<RBX::Frame>();
  v4 = v20;
  RBX::UDim2::UDim2(&v28, 0.0, 130, 0.0, 46);
  RBX::GuiObject::setSize(v4, v28);
  v5 = v20;
  RBX::UDim2::UDim2(&v27, 0.0, 0, 1.0, -46);
  RBX::GuiObject::setPosition(v5, v27);
  RBX::GuiObject::setBackgroundTransparency(v20, 1.0);
  BYTE1(v15[2]) = 108;
  WORD1(v15[2]) = 0;
  HIDWORD(v15[2]) = 0;
  strcpy((char *)v15, "\"BottomLeftContr");
  (*((void (__fastcall **)(RBX::GuiObject *, RBX::CoreGuiService **))v20->_vptr$EventSource + 14))(v20, v15);
  if ( ((__int64)v15[0] & 1) != 0 )
    operator delete(v15[2]);
  RBX::Creatable<RBX::Instance>::create<RBX::Frame>();
  v6 = v18;
  RBX::UDim2::UDim2(&v26, 0.0, 180, 0.0, 41);
  RBX::GuiObject::setSize(v6, v26);
  v7 = v18;
  RBX::UDim2::UDim2(&v25, 1.0, -180, 1.0, -41);
  RBX::GuiObject::setPosition(v7, v25);
  RBX::GuiObject::setBackgroundTransparency(v18, 1.0);
  strcpy((char *)&v15[2] + 1, "ol");
  HIDWORD(v15[2]) = 0;
  strcpy((char *)v15, "$BottomRightCont");
  (*((void (__fastcall **)(RBX::GuiObject *, RBX::CoreGuiService **))v18->_vptr$EventSource + 14))(v18, v15);
  if ( ((__int64)v15[0] & 1) != 0 )
    operator delete(v15[2]);
  RBX::Creatable<RBX::Instance>::create<RBX::Frame>();
  v8 = v22;
  RBX::UDim2::UDim2(&v24, 0.050000001, 0, 0.050000001, 0);
  RBX::GuiObject::setSize(v8, v24);
  RBX::GuiObject::setBackgroundTransparency(v22, 0.050000001);
  v15[2] = 0;
  LOBYTE(v15[0]) = 28;
  strcpy((char *)v15 + 1, "TopLeftControl");
  (*((void (__fastcall **)(RBX::GuiObject *, RBX::CoreGuiService **, float))v22->_vptr$EventSource + 14))(v22, v15, 1.0);
  if ( ((__int64)v15[0] & 1) != 0 )
    operator delete(v15[2]);
  v9 = (RBX::CoreGuiService **)RBX::ServiceProvider::refByClass<RBX::CoreGuiService>((const RBX::ServiceProvider *)((char *)this->dataModel + 136));
  RBX::shared_from<RBX::CoreGuiService>(v15, *v9);
  RBX::Instance::setParentInternal(v20, v16, 0);
  RBX::Instance::setParentInternal(v18, v16, 0);
  RBX::Instance::setParentInternal(v22, v16, 0);
  RBX::CoreGuiService::addChild(v15[0], v16);
  v10 = (volatile signed __int32 *)v15[1];
  if ( v15[1] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)v15[1] + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  v11 = v23;
  if ( v23 )
  {
    if ( !_InterlockedSub(v23 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  v12 = v19;
  if ( v19 )
  {
    if ( !_InterlockedSub(v19 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    }
  }
  v13 = v21;
  if ( v21 )
  {
    if ( !_InterlockedSub(v21 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
      if ( !_InterlockedSub(v13 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    }
  }
  v14 = v17;
  if ( v17 && !_InterlockedSub(v17 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
    if ( !_InterlockedSub(v14 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
  }
}


// Address: 0x176ccb0 | Name: _ZN3RBX10GuiBuilder10InitializeEPNS_9DataModelE
void __fastcall RBX::GuiBuilder::Initialize(RBX::GuiBuilder *this, RBX::DataModel *_dataModel)
{
  this->dataModel = _dataModel;
}


// Address: 0x176ccc0 | Name: _ZN3RBX10GuiBuilder9updateGuiEv
void __fastcall RBX::GuiBuilder::updateGui(RBX::GuiBuilder *this)
{
  __int64 v1; // rax
  _QWORD *v2; // rbx
  _QWORD *v3; // r12
  __int64 v5; // rdi
  unsigned __int64 v6; // rax
  __int64 v7; // rax
  RBX::TopMenuBar *v8; // rbx

  v1 = *((_QWORD *)this->dataModel + 101);
  v2 = *(_QWORD **)(v1 + 40);
  v3 = *(_QWORD **)(v1 + 48);
  if ( v2 == v3 )
    return;
  while ( 1 )
  {
    v5 = *v2;
    v6 = *(unsigned __int8 *)(*v2 + 64LL);
    if ( (v6 & 1) != 0 )
      break;
    if ( v6 >> 1 == 12 )
      goto LABEL_6;
LABEL_7:
    v2 += 2;
    if ( v3 == v2 )
      return;
  }
  if ( *(_QWORD *)(v5 + 72) != 12 )
    goto LABEL_7;
LABEL_6:
  if ( (unsigned int)std::string::compare(v5 + 64, 0, -1, "SummaryStats", 12) )
    goto LABEL_7;
  if ( *v2 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v2 + 96LL))(*v2);
    if ( v7 )
    {
      v8 = (RBX::TopMenuBar *)v7;
      if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v7 + 40LL))(v7) )
        RBX::GuiBuilder::updateSummaryStats(this, v8);
    }
  }
}


// Address: 0x176cd90 | Name: _ZN3RBX10GuiBuilder18updateSummaryStatsEPNS_10TopMenuBarE
void __fastcall RBX::GuiBuilder::updateSummaryStats(RBX::GuiBuilder *this, RBX::TopMenuBar *hudArray)
{
  RBX::DataModel *dataModel; // rdi
  RBX::DataModel *v5; // rdi
  RBX::DataModel *v6; // rdi
  RBX::DataModel *v7; // rdi
  RBX::DataModel *v8; // rbx
  float v9; // xmm0_4
  float v10; // xmm0_4
  RBX::DataModel *v11; // rdi
  RBX::DataModel *v12; // rdi
  RBX::DataModel *v13; // rdi
  RBX::DataModel *v14; // rdi
  double v15; // xmm4_8
  float v16; // xmm3_4
  float v17; // xmm2_4
  float v18; // xmm1_4
  float v19; // xmm0_4
  float v20; // xmm3_4
  char v21; // r14
  unsigned __int8 v22; // r12
  unsigned __int8 v23; // bp
  double v24; // xmm1_8
  float v25; // xmm1_4
  float v26; // xmm3_4
  bool v27; // al
  bool v28; // cl
  float v29; // xmm3_4
  bool v30; // al
  RBX::GuiItem *GuiItem; // rax
  boost::enable_shared_from_this<RBX::GuiItem> *v32; // rsi
  boost::shared_ptr<RBX::TextDisplay> v33; // rax
  boost::detail::sp_counted_base *pi; // rbx
  RBX::GuiItem *v35; // rax
  boost::enable_shared_from_this<RBX::GuiItem> *v36; // rsi
  boost::shared_ptr<RBX::TextDisplay> v37; // rax
  boost::shared_ptr<RBX::TextDisplay> v38; // rdi
  boost::detail::sp_counted_base *v39; // rbx
  RBX::GuiItem *v40; // rax
  boost::enable_shared_from_this<RBX::GuiItem> *v41; // rsi
  boost::shared_ptr<RBX::TextDisplay> v42; // rax
  boost::shared_ptr<RBX::TextDisplay> v43; // rdi
  float v44; // xmm0_4
  boost::detail::sp_counted_base *v45; // rbx
  float v46; // xmm1_4
  bool v47; // bl
  RBX::GuiItem *v48; // rax
  boost::enable_shared_from_this<RBX::GuiItem> *v49; // rsi
  __int64 v50; // rbx
  const G3D::Color3 *v51; // rax
  __int64 v52; // rcx
  float b; // eax
  __int64 v54; // rbx
  int v55; // eax
  int v56; // xmm0_4
  int v57; // xmm1_4
  size_t i; // r12
  RBX::GuiItem *v59; // rax
  boost::enable_shared_from_this<RBX::GuiItem> *v60; // rsi
  boost::shared_ptr<RBX::TextDisplay> v61; // rax
  volatile signed __int32 *v62; // rbx
  unsigned __int64 j; // rbx
  RBX::GuiItem *v64; // rax
  boost::enable_shared_from_this<RBX::GuiItem> *v65; // rsi
  boost::shared_ptr<RBX::TextDisplay> v66; // rax
  volatile signed __int32 *v67; // r12
  unsigned __int64 k; // rbx
  RBX::GuiItem *v69; // rax
  boost::enable_shared_from_this<RBX::GuiItem> *v70; // rsi
  boost::shared_ptr<RBX::TextDisplay> v71; // rax
  volatile signed __int32 *v72; // r12
  unsigned __int64 m; // rbx
  RBX::GuiItem *v74; // rax
  boost::enable_shared_from_this<RBX::GuiItem> *v75; // rsi
  boost::shared_ptr<RBX::TextDisplay> v76; // rax
  volatile signed __int32 *v77; // r12
  volatile signed __int32 *v78; // rbx
  _BYTE v79[24]; // [rsp+0h] [rbp-C8h] BYREF
  double v80; // [rsp+18h] [rbp-B0h]
  double v81; // [rsp+20h] [rbp-A8h]
  double v82; // [rsp+28h] [rbp-A0h]
  __int64 v83; // [rsp+30h] [rbp-98h]
  volatile signed __int32 *v84; // [rsp+38h] [rbp-90h]
  float value; // [rsp+44h] [rbp-84h]
  double v86; // [rsp+48h] [rbp-80h]
  double v87; // [rsp+50h] [rbp-78h]
  double v88; // [rsp+58h] [rbp-70h]
  double v89; // [rsp+60h] [rbp-68h]
  double v90; // [rsp+68h] [rbp-60h]
  boost::shared_ptr<RBX::TextDisplay> v91; // [rsp+70h] [rbp-58h] BYREF
  boost::shared_ptr<RBX::TextDisplay> v92; // [rsp+80h] [rbp-48h] BYREF
  boost::shared_ptr<RBX::TextDisplay> item; // [rsp+90h] [rbp-38h] BYREF

  dataModel = this->dataModel;
  *(_QWORD *)&v79[16] = 0;
  v79[0] = 26;
  strcpy(&v79[1], "Effective FPS");
  v79[15] = 0;
  v80 = (*(double (__fastcall **)(RBX::DataModel *, _BYTE *))(*(_QWORD *)dataModel + 24LL))(dataModel, v79);
  if ( (v79[0] & 1) != 0 )
    operator delete(*(void **)&v79[16]);
  v5 = this->dataModel;
  *(_DWORD *)&v79[12] = 0;
  *(_QWORD *)&v79[16] = 0;
  v79[0] = 20;
  strcpy(&v79[1], "Render FPS");
  v82 = (*(double (__fastcall **)(RBX::DataModel *, _BYTE *))(*(_QWORD *)v5 + 24LL))(v5, v79);
  if ( (v79[0] & 1) != 0 )
    operator delete(*(void **)&v79[16]);
  v6 = this->dataModel;
  *(_DWORD *)&v79[12] = 0;
  *(_QWORD *)&v79[16] = 0;
  v79[0] = 22;
  strcpy(&v79[1], "Physics FPS");
  v87 = (*(double (__fastcall **)(RBX::DataModel *, _BYTE *))(*(_QWORD *)v6 + 24LL))(v6, v79);
  if ( (v79[0] & 1) != 0 )
    operator delete(*(void **)&v79[16]);
  v7 = this->dataModel;
  strcpy(&v79[17], "CPU");
  v79[21] = 0;
  *(_WORD *)&v79[22] = 0;
  strcpy(v79, "&Network Receive");
  v81 = (*(double (__fastcall **)(RBX::DataModel *, _BYTE *))(*(_QWORD *)v7 + 24LL))(v7, v79);
  if ( (v79[0] & 1) != 0 )
    operator delete(*(void **)&v79[16]);
  v8 = this->dataModel;
  *(_QWORD *)&v79[16] = operator new(0x20u);
  *(_OWORD *)v79 = *(_OWORD *)&userJoinData.vtable;
  strcpy(*(char **)&v79[16], "Received Physics Packets");
  v90 = (*(double (__fastcall **)(RBX::DataModel *, _BYTE *))(*(_QWORD *)v8 + 24LL))(v8, v79);
  v9 = v80;
  value = v9;
  if ( (v79[0] & 1) != 0 )
    operator delete(*(void **)&v79[16]);
  v10 = v81;
  *(float *)&v80 = v10;
  if ( value >= 30.0 )
  {
    v21 = 0;
    v23 = 0;
LABEL_25:
    v22 = 0;
    goto LABEL_26;
  }
  v11 = this->dataModel;
  *(_DWORD *)&v79[12] = 0;
  *(_QWORD *)&v79[16] = 0;
  v79[0] = 20;
  strcpy(&v79[1], "Frame Time");
  v81 = (*(double (__fastcall **)(RBX::DataModel *, _BYTE *))(*(_QWORD *)v11 + 24LL))(v11, v79);
  if ( (v79[0] & 1) != 0 )
    operator delete(*(void **)&v79[16]);
  v12 = this->dataModel;
  *(_DWORD *)&v79[12] = 0;
  *(_QWORD *)&v79[16] = 0;
  v79[0] = 22;
  *(_QWORD *)&v79[1] = 0x54207265646E6552LL;
  *(_DWORD *)&v79[9] = (_DWORD)&unk_656D69;
  v86 = (*(double (__fastcall **)(RBX::DataModel *, _BYTE *))(*(_QWORD *)v12 + 24LL))(v12, v79);
  if ( (v79[0] & 1) != 0 )
    operator delete(*(void **)&v79[16]);
  v13 = this->dataModel;
  *(_WORD *)&v79[14] = 0;
  *(_QWORD *)&v79[16] = 0;
  v79[0] = 24;
  strcpy(&v79[1], "Physics Time");
  v89 = (*(double (__fastcall **)(RBX::DataModel *, _BYTE *))(*(_QWORD *)v13 + 24LL))(v13, v79);
  if ( (v79[0] & 1) != 0 )
    operator delete(*(void **)&v79[16]);
  v14 = this->dataModel;
  strcpy(&v79[17], "Time");
  *(_WORD *)&v79[22] = 0;
  strcpy(v79, "(Network Receive");
  v15 = (*(double (__fastcall **)(RBX::DataModel *, _BYTE *))(*(_QWORD *)v14 + 24LL))(v14, v79);
  v16 = v81;
  v17 = v86;
  if ( (v79[0] & 1) != 0 )
  {
    *(float *)&v81 = v86;
    *(float *)&v86 = v16;
    v88 = v15;
    operator delete(*(void **)&v79[16]);
    v15 = v88;
    v16 = *(float *)&v86;
    v17 = *(float *)&v81;
  }
  v18 = v89;
  v19 = v15;
  v20 = v16 * 0.40000001;
  if ( v17 > v20 && v17 > v18 && v17 > v19 )
  {
    v21 = 0;
    v22 = 1;
    v23 = 0;
LABEL_26:
    v24 = v82;
    goto LABEL_27;
  }
  if ( v18 > v20 && v18 > v17 && v18 > v19 )
  {
    v21 = 0;
    v23 = 1;
    goto LABEL_25;
  }
  if ( v19 > v18 )
  {
    v24 = v82;
    if ( *(float *)&v80 <= 0.5 && v19 <= v17 )
      goto LABEL_121;
LABEL_124:
    v21 = 1;
    goto LABEL_125;
  }
  v24 = v82;
  if ( *(float *)&v80 > 0.5 )
    goto LABEL_124;
LABEL_121:
  v21 = 0;
LABEL_125:
  v23 = 0;
  v22 = 0;
LABEL_27:
  v25 = v24;
  v26 = v87;
  v27 = 1;
  v28 = 1;
  if ( v25 >= 15.0 )
    v28 = byte_2A40ECC && v25 < 20.0;
  *(float *)&v87 = v25;
  byte_2A40ECC = v28;
  if ( v26 >= 15.0 )
    v27 = byte_2A40ECD && v26 < 20.0;
  *(float *)&v82 = v26;
  v29 = v90;
  byte_2A40ECD = v27;
  if ( *(float *)&v80 <= 0.0 && v29 <= 0.0 )
    goto LABEL_33;
  v30 = 1;
  if ( *(float *)&v80 <= 25.0 && v29 >= 15.0 )
  {
    if ( !byte_2A40ECE )
    {
LABEL_33:
      v30 = 0;
      goto LABEL_38;
    }
    v30 = *(float *)&v80 > 20.0 || v29 < 17.0;
  }
LABEL_38:
  *(float *)&v81 = v90;
  byte_2A40ECE = v30;
  GuiItem = RBX::GuiItem::getGuiItem(hudArray, 0);
  v32 = (boost::enable_shared_from_this<RBX::GuiItem> *)((char *)GuiItem + 8);
  if ( !GuiItem )
    v32 = 0;
  v33 = RBX::shared_from_dynamic_cast<RBX::TextDisplay,RBX::GuiItem>(v32);
  RBX::GuiBuilder::updatePerformanceBasedStat(
    (boost::shared_ptr<RBX::TextDisplay>)(unsigned __int64)&item,
    value,
    28.0,
    20.0,
    10.0,
    (bool)v33.pn.pi_);
  pi = item.pn.pi_;
  if ( item.pn.pi_ )
  {
    if ( !_InterlockedSub(&item.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v35 = RBX::GuiItem::getGuiItem(hudArray, 1);
  v36 = (boost::enable_shared_from_this<RBX::GuiItem> *)((char *)v35 + 8);
  if ( !v35 )
    v36 = 0;
  v37 = RBX::shared_from_dynamic_cast<RBX::TextDisplay,RBX::GuiItem>(v36);
  v38.pn.pi_ = (boost::detail::sp_counted_base *)v23;
  v38.px = &v92;
  RBX::GuiBuilder::updatePerformanceBasedStat(v38, *(float *)&v82, 28.0, 20.0, 10.0, (bool)v37.pn.pi_);
  v39 = v92.pn.pi_;
  if ( v92.pn.pi_ )
  {
    if ( !_InterlockedSub(&v92.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v39->_vptr$sp_counted_base + 2))(v39);
      if ( !_InterlockedSub(&v39->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v39->_vptr$sp_counted_base + 3))(v39);
    }
  }
  v40 = RBX::GuiItem::getGuiItem(hudArray, 2);
  v41 = (boost::enable_shared_from_this<RBX::GuiItem> *)((char *)v40 + 8);
  if ( !v40 )
    v41 = 0;
  v42 = RBX::shared_from_dynamic_cast<RBX::TextDisplay,RBX::GuiItem>(v41);
  v43.pn.pi_ = (boost::detail::sp_counted_base *)v22;
  v43.px = &v91;
  v44 = *(float *)&v87;
  RBX::GuiBuilder::updatePerformanceBasedStat(v43, *(float *)&v87, 28.0, 20.0, 10.0, (bool)v42.pn.pi_);
  v45 = v91.pn.pi_;
  v46 = *(float *)&v81;
  if ( v91.pn.pi_ )
  {
    if ( !_InterlockedSub(&v91.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, float, float))v45->_vptr$sp_counted_base + 2))(
        v45,
        v44,
        v46);
      v46 = *(float *)&v81;
      if ( !_InterlockedSub(&v45->weak_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, float, float))v45->_vptr$sp_counted_base + 3))(
          v45,
          v44,
          v46);
        v46 = *(float *)&v81;
      }
    }
  }
  v47 = *(float *)&v80 > 0.0;
  v48 = RBX::GuiItem::getGuiItem(hudArray, 3);
  v49 = (boost::enable_shared_from_this<RBX::GuiItem> *)((char *)v48 + 8);
  if ( !v48 )
    v49 = 0;
  RBX::shared_from_dynamic_cast<RBX::TextDisplay,RBX::GuiItem>(v49);
  if ( *(float *)&v81 >= 19.0 && *(float *)&v80 < 15.0 || v46 <= 0.0 && !v47 )
  {
    v50 = *(_QWORD *)v79;
    v51 = G3D::Color3::green();
  }
  else if ( *(float *)&v80 >= 20.0 || *(float *)&v81 < 16.0 )
  {
    v50 = *(_QWORD *)v79;
    if ( *(float *)&v80 >= 25.0 || *(float *)&v81 < 12.0 )
      v51 = G3D::Color3::red();
    else
      v51 = G3D::Color3::orange();
  }
  else
  {
    v50 = *(_QWORD *)v79;
    v51 = G3D::Color3::yellow();
  }
  v52 = *(_QWORD *)&v51->r;
  b = v51->b;
  *(_QWORD *)(v50 + 140) = v52;
  *(float *)(v50 + 148) = b;
  *(_DWORD *)(v50 + 152) = 1065353216;
  v54 = *(_QWORD *)v79;
  v55 = 12;
  if ( v21 )
  {
    v55 = 18;
    v56 = 1127481344;
    v57 = 1108344832;
  }
  else
  {
    v56 = 1123024896;
    v57 = 1103101952;
  }
  *(_DWORD *)(*(_QWORD *)v79 + 136LL) = v55;
  *(_DWORD *)(v54 + 104) = v56;
  *(_DWORD *)(v54 + 108) = v57;
  *(G3D::Color4 *)(v54 + 156) = *G3D::Color4::clear();
  *(_QWORD *)(*(_QWORD *)v79 + 104LL) = 0x4188000043DC0000LL;
  for ( i = 4; i < RBX::GuiItem::numChildren(hudArray); ++i )
  {
    v59 = RBX::GuiItem::getGuiItem(hudArray, i);
    v60 = (boost::enable_shared_from_this<RBX::GuiItem> *)((char *)v59 + 8);
    if ( !v59 )
      v60 = 0;
    v61 = RBX::shared_from_dynamic_cast<RBX::TextDisplay,RBX::GuiItem>(v60);
    *(_BYTE *)(v83 + 176) = 0;
    v62 = v84;
    if ( v84 && !_InterlockedSub(v84 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::enable_shared_from_this<RBX::GuiItem> *, boost::detail::sp_counted_base *))(*(_QWORD *)v62 + 16LL))(
        v62,
        v60,
        v61.pn.pi_);
      if ( !_InterlockedSub(v62 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v62 + 24LL))(v62);
    }
  }
  if ( byte_2A40ECC )
  {
    for ( j = 4; j < 0x10; ++j )
    {
      v64 = RBX::GuiItem::getGuiItem(hudArray, j);
      v65 = (boost::enable_shared_from_this<RBX::GuiItem> *)((char *)v64 + 8);
      if ( !v64 )
        v65 = 0;
      v66 = RBX::shared_from_dynamic_cast<RBX::TextDisplay,RBX::GuiItem>(v65);
      *(_BYTE *)(v83 + 176) = 1;
      v67 = v84;
      if ( v84 )
      {
        if ( !_InterlockedSub(v84 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, boost::enable_shared_from_this<RBX::GuiItem> *, boost::detail::sp_counted_base *))(*(_QWORD *)v67 + 16LL))(
            v67,
            v65,
            v66.pn.pi_);
          if ( !_InterlockedSub(v67 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v67 + 24LL))(v67);
        }
      }
    }
  }
  if ( byte_2A40ECD )
  {
    for ( k = 16; k < 0x18; ++k )
    {
      v69 = RBX::GuiItem::getGuiItem(hudArray, k);
      v70 = (boost::enable_shared_from_this<RBX::GuiItem> *)((char *)v69 + 8);
      if ( !v69 )
        v70 = 0;
      v71 = RBX::shared_from_dynamic_cast<RBX::TextDisplay,RBX::GuiItem>(v70);
      *(_BYTE *)(v83 + 176) = 1;
      v72 = v84;
      if ( v84 )
      {
        if ( !_InterlockedSub(v84 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, boost::enable_shared_from_this<RBX::GuiItem> *, boost::detail::sp_counted_base *))(*(_QWORD *)v72 + 16LL))(
            v72,
            v70,
            v71.pn.pi_);
          if ( !_InterlockedSub(v72 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v72 + 24LL))(v72);
        }
      }
    }
  }
  if ( byte_2A40ECE )
  {
    for ( m = 24; m < 0x23; ++m )
    {
      v74 = RBX::GuiItem::getGuiItem(hudArray, m);
      v75 = (boost::enable_shared_from_this<RBX::GuiItem> *)((char *)v74 + 8);
      if ( !v74 )
        v75 = 0;
      v76 = RBX::shared_from_dynamic_cast<RBX::TextDisplay,RBX::GuiItem>(v75);
      *(_BYTE *)(v83 + 176) = 1;
      v77 = v84;
      if ( v84 )
      {
        if ( !_InterlockedSub(v84 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, boost::enable_shared_from_this<RBX::GuiItem> *, boost::detail::sp_counted_base *))(*(_QWORD *)v77 + 16LL))(
            v77,
            v75,
            v76.pn.pi_);
          if ( !_InterlockedSub(v77 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v77 + 24LL))(v77);
        }
      }
    }
  }
  v78 = *(volatile signed __int32 **)&v79[8];
  if ( *(_QWORD *)&v79[8] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v79[8] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v78 + 16LL))(v78);
      if ( !_InterlockedSub(v78 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v78 + 24LL))(v78);
    }
  }
}


// Address: 0x176d930 | Name: _ZN3RBX10GuiBuilder16nextNetworkStatsEv
void __fastcall RBX::GuiBuilder::nextNetworkStats(RBX::GuiBuilder *this)
{
  RBX::GuiBuilder::NetworkStats networkStatsCounter; // eax
  RBX::GuiBuilder::NetworkStats v3; // ecx
  bool v4; // cc
  RBX::GuiBuilder::NetworkStats v5; // eax
  __int64 v6; // rax
  RBX::GuiItem **v7; // rbx
  RBX::GuiItem **i; // r12
  RBX::GuiItem *v9; // rdi
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rdx
  RBX::GuiItem *v12; // rbx
  unsigned __int64 v13; // rdx
  boost::detail::sp_counted_base *v14; // rbx
  volatile signed __int32 *v15; // rbx
  RBX::GuiItem *v16; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::GuiItem> v18; // [rsp+0h] [rbp-58h] BYREF
  boost::shared_ptr<RBX::GuiItem> guiItem; // [rsp+10h] [rbp-48h] BYREF
  boost::shared_ptr<RBX::GuiItem> newParent; // [rsp+20h] [rbp-38h] BYREF

  networkStatsCounter = this->networkStatsCounter;
  v3 = networkStatsCounter + 1;
  v4 = networkStatsCounter <= RBX::GuiBuilder::NetworkStats::NETWORKSTATS_DATATYPE;
  v5 = RBX::GuiBuilder::NetworkStats::NETWORKSTATS_FIRST;
  if ( v4 )
    v5 = v3;
  this->networkStatsCounter = v5;
  v6 = *((_QWORD *)this->dataModel + 101);
  v7 = *(RBX::GuiItem ***)(v6 + 40);
  for ( i = *(RBX::GuiItem ***)(v6 + 48); i != v7; v7 += 2 )
  {
    v9 = *v7;
    v10 = *((unsigned __int8 *)*v7 + 64);
    if ( (v10 & 1) != 0 )
    {
      if ( *((_QWORD *)v9 + 9) != 13 )
        continue;
    }
    else if ( v10 >> 1 != 13 )
    {
      continue;
    }
    if ( !(unsigned int)std::string::compare((char *)v9 + 64, 0, -1, "NetworkStats2", 13) )
    {
      v16 = *v7;
      if ( *v7 )
      {
        newParent = 0;
        RBX::GuiItem::setParent(v16, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__(v11, &newParent));
        pi = newParent.pn.pi_;
        if ( newParent.pn.pi_ )
        {
          if ( !_InterlockedSub(&newParent.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
        }
      }
      break;
    }
  }
  v12 = (RBX::GuiItem *)*((_QWORD *)this->dataModel + 101);
  RBX::GuiBuilder::buildNetworkStats2((RBX::GuiItem **)&v18, this, 0);
  guiItem = v18;
  v18 = 0;
  RBX::GuiItem::addGuiItem(v12, (boost::shared_ptr<RBX::GuiItem>)__PAIR128__(v13, &guiItem));
  v14 = guiItem.pn.pi_;
  if ( guiItem.pn.pi_ )
  {
    if ( !_InterlockedSub(&guiItem.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(v14);
      if ( !_InterlockedSub(&v14->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
    }
  }
  v15 = (volatile signed __int32 *)v18.pn.pi_;
  if ( v18.pn.pi_ && !_InterlockedSub(&v18.pn.pi_->use_count_, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
    if ( !_InterlockedSub(v15 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
  }
}


// Address: 0x176db80 | Name: _ZN3RBX10GuiBuilder26updatePerformanceBasedStatEN5boost10shared_ptrINS_11TextDisplayEEEffffb
void __fastcall RBX::GuiBuilder::updatePerformanceBasedStat(
        boost::shared_ptr<RBX::TextDisplay> item,
        float value,
        float greenCutoff,
        float yellowCutoff,
        float orangeCutoff,
        bool isBottleneck)
{
  __int64 v6; // rbp
  const G3D::Color3 *v7; // rax
  __int64 v8; // rcx
  float b; // eax
  __int64 v10; // rbp
  int v11; // eax
  int v12; // xmm0_4
  int v13; // xmm1_4

  if ( value >= greenCutoff )
  {
    v6 = *(_QWORD *)item.px;
    v7 = G3D::Color3::green();
  }
  else if ( value >= yellowCutoff )
  {
    v6 = *(_QWORD *)item.px;
    v7 = G3D::Color3::yellow();
  }
  else
  {
    v6 = *(_QWORD *)item.px;
    if ( value >= orangeCutoff )
      v7 = G3D::Color3::orange();
    else
      v7 = G3D::Color3::red();
  }
  v8 = *(_QWORD *)&v7->r;
  b = v7->b;
  *(_QWORD *)(v6 + 140) = v8;
  *(float *)(v6 + 148) = b;
  *(_DWORD *)(v6 + 152) = 1065353216;
  v10 = *(_QWORD *)item.px;
  v11 = 12;
  if ( LOBYTE(item.pn.pi_) )
  {
    v11 = 18;
    v12 = 1127481344;
    v13 = 1108344832;
  }
  else
  {
    v12 = 1123024896;
    v13 = 1103101952;
  }
  *(_DWORD *)(v10 + 136) = v11;
  *(_DWORD *)(v10 + 104) = v12;
  *(_DWORD *)(v10 + 108) = v13;
  *(G3D::Color4 *)(v10 + 156) = *G3D::Color4::clear();
  *(_QWORD *)(*(_QWORD *)item.px + 104LL) = 0x4188000043DC0000LL;
}


// Address: 0x17870f0 | Name: _GLOBAL__sub_I_GuiBuilder.cpp
void __cdecl GLOBAL__sub_I_GuiBuilder_cpp()
{
  qword_2A40E60 = (__int64)boost::system::generic_category();
  qword_2A40E68 = (__int64)boost::system::generic_category();
  qword_2A40E70 = (__int64)boost::system::system_category();
  xmmword_2A40E80 = 0;
  qword_2A40E90 = 0;
  qword_2A40E90 = (__int64)operator new(0x30u);
  xmmword_2A40E80 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_2A40E90, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A40E80, &dso_handle);
  stru_2A40E98.value = 0;
  stru_2A40E98.name = "DebugDisplayFPS";
  dword_2A40EA8 = FLog::RegisterFlag("DebugDisplayFPS", &stru_2A40E98, FastVarType::FASTVARTYPE_STATIC);
  stru_2A40EB0.value = 0;
  stru_2A40EB0.name = "RenderDisplayTechnologyStats";
  dword_2A40EC0 = FLog::RegisterFlag("RenderDisplayTechnologyStats", &stru_2A40EB0, FastVarType::FASTVARTYPE_STATIC);
  dword_2A40EC4 = FLog::RegisterInt("NetworkStatRefreshRate", &dword_285F228, FastVarType::FASTVARTYPE_STATIC);
}


