// Address: 0x1dd79f0 | Name: _ZN3RBX14ContactManager25arePrimitivesInSameIslandEPNS_9PrimitiveES2_
bool __fastcall RBX::ContactManager::arePrimitivesInSameIsland(
        RBX::ContactManager *this,
        RBX::Primitive *p0,
        RBX::Primitive *p1)
{
  RBX::Assembly *PrimitiveAssembly; // rax
  RBX::Assembly *MovingAssemblyRoot; // r12
  RBX::Assembly *v6; // rax
  RBX::Assembly *v7; // rax
  _QWORD *v8; // r11
  __int64 *v9; // rcx
  __int64 v10; // r10
  __int64 v11; // rdx
  RBX::Assembly *v12; // r9
  unsigned __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rsi
  unsigned __int64 v16; // rcx
  RBX::Assembly *v17; // rdi
  __int64 v19; // rdi
  __int64 v20; // rsi
  unsigned __int64 v21; // rdi
  RBX::Assembly *v22; // rbx
  __int64 v23; // r10

  PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(p0);
  MovingAssemblyRoot = RBX::Mechanism::getMovingAssemblyRoot(PrimitiveAssembly);
  v6 = RBX::Assembly::getPrimitiveAssembly(p1);
  v7 = RBX::Mechanism::getMovingAssemblyRoot(v6);
  if ( !*((_QWORD *)this + 89) )
    return 0;
  v8 = *(_QWORD **)(*((_QWORD *)this + 92) + 8LL * *((_QWORD *)this + 88));
  if ( !v8 )
    return 0;
  while ( 1 )
  {
    v9 = (__int64 *)v8[2];
    v10 = *v9;
    v11 = v9[1];
    if ( *v9 != v11 )
    {
      v12 = (RBX::Assembly *)v9[4];
      if ( MovingAssemblyRoot != v12 )
      {
        v13 = ((v11 - v10) >> 4) - 1;
        v14 = (__int64)MovingAssemblyRoot + ((unsigned __int64)MovingAssemblyRoot >> 3);
        v15 = 0;
        while ( 1 )
        {
          v16 = v13 & v14;
          v17 = *(RBX::Assembly **)(v10 + 16 * v16);
          if ( v17 == MovingAssemblyRoot )
            break;
          if ( v17 != v12 )
          {
            v14 = v15 + v16 + 1;
            if ( ++v15 <= v13 )
              continue;
          }
          goto LABEL_11;
        }
        if ( v10 + 16 * v16 )
          break;
      }
    }
LABEL_11:
    v8 = (_QWORD *)*v8;
    if ( !v8 )
      return 0;
  }
  if ( v7 == v12 )
  {
LABEL_19:
    v23 = 0;
  }
  else
  {
    v19 = (__int64)v7 + ((unsigned __int64)v7 >> 3);
    v20 = 0;
    while ( 1 )
    {
      v21 = v13 & v19;
      v22 = *(RBX::Assembly **)(v10 + 16 * v21);
      if ( v22 == v7 )
        break;
      if ( v22 != v12 )
      {
        v19 = v20 + v21 + 1;
        if ( ++v20 <= v13 )
          continue;
      }
      goto LABEL_19;
    }
    v23 = 16 * v21 + v10;
  }
  return v23 != 0;
}


// Address: 0x1dd7b20 | Name: _ZN3RBX14ContactManagerC2EPNS_5WorldEi
void __fastcall RBX::ContactManager::ContactManager(
        RBX::ContactManager *this,
        RBX::World *world,
        int gridHierarchyLowestLevelInitBinCount)
{
  unsigned int v4; // r12d
  RBX::Collision::SpatialHashHierarchical *v5; // rbp

  *(_QWORD *)this = off_299DAC0;
  *((_DWORD *)this + 2) = 0;
  *((_BYTE *)this + 12) = 0;
  *(_OWORD *)((char *)this + 332) = 0;
  *((_OWORD *)this + 20) = 0;
  *((_OWORD *)this + 14) = 0;
  *((_OWORD *)this + 13) = 0;
  *((_OWORD *)this + 12) = 0;
  *((_OWORD *)this + 11) = 0;
  *((_OWORD *)this + 10) = 0;
  *((_OWORD *)this + 9) = 0;
  *((_OWORD *)this + 8) = 0;
  *((_OWORD *)this + 7) = 0;
  *((_OWORD *)this + 6) = 0;
  *((_OWORD *)this + 5) = 0;
  *((_OWORD *)this + 4) = 0;
  *((_OWORD *)this + 3) = 0;
  *((_OWORD *)this + 2) = 0;
  *((_OWORD *)this + 1) = 0;
  *(_OWORD *)((char *)this + 264) = 0;
  *(_OWORD *)((char *)this + 248) = 0;
  *((_QWORD *)this + 35) = 0;
  *(_OWORD *)((char *)this + 296) = 0;
  *((_DWORD *)this + 78) = 0;
  *((_OWORD *)this + 22) = 0;
  *((_QWORD *)this + 46) = world;
  *((_BYTE *)this + 376) = 0;
  *((_OWORD *)this + 24) = 0x10u;
  *((_DWORD *)this + 100) = 1065353216;
  *(_OWORD *)((char *)this + 408) = 0;
  *((_BYTE *)this + 424) = 0;
  *((_OWORD *)this + 27) = 0x10u;
  *((_DWORD *)this + 112) = 1065353216;
  *(_OWORD *)((char *)this + 456) = 0;
  *((_BYTE *)this + 472) = 0;
  *((_OWORD *)this + 30) = 0x10u;
  *((_DWORD *)this + 124) = 1065353216;
  *(_OWORD *)((char *)this + 504) = 0;
  RBX::ContactManager::AsyncContactTaskManager::AsyncContactTaskManager((RBX::ContactManager *)((char *)this + 520));
  *((_BYTE *)this + 592) = 0;
  *(_OWORD *)((char *)this + 600) = 0x10u;
  *((_DWORD *)this + 154) = 1065353216;
  *((_BYTE *)this + 696) = 0;
  *((_OWORD *)this + 42) = 0;
  *((_OWORD *)this + 41) = 0;
  *((_OWORD *)this + 40) = 0;
  *((_OWORD *)this + 39) = 0;
  *((_BYTE *)this + 688) = 0;
  *((_OWORD *)this + 44) = 0x10u;
  *((_DWORD *)this + 180) = 1065353216;
  *(_OWORD *)((char *)this + 808) = 0;
  *(_OWORD *)((char *)this + 792) = 0;
  *(_OWORD *)((char *)this + 776) = 0;
  *(_OWORD *)((char *)this + 760) = 0;
  *(_OWORD *)((char *)this + 744) = 0;
  *(_OWORD *)((char *)this + 728) = 0;
  *((_QWORD *)this + 103) = 0;
  *(_OWORD *)((char *)this + 856) = 0;
  *(_OWORD *)((char *)this + 840) = 0;
  *((_QWORD *)this + 109) = 0;
  v4 = RBX::Memory::setCurrentCategory(dword_2AAF1D4);
  v5 = (RBX::Collision::SpatialHashHierarchical *)operator new(0x78u);
  RBX::Collision::SpatialHashHierarchical::SpatialHashHierarchical(v5, this, 100, gridHierarchyLowestLevelInitBinCount);
  *((_QWORD *)this + 44) = v5;
  *(float *)&dword_2A08A88 = (float)dword_2A08A7C / 1000000.0;
  *(float *)&dword_2859438 = (float)dword_2859428 / 1000000.0;
  RBX::Memory::setCurrentCategory(v4);
}


// Address: 0x1dd81b0 | Name: _ZN3RBX14ContactManagerD2Ev
void __fastcall RBX::ContactManager::~ContactManager(RBX::ContactManager *this)
{
  __int64 v2; // rdi
  void *v3; // rdi
  void *v4; // rdi
  void *v5; // rdi
  void *v6; // rdi
  _QWORD *v7; // r15
  __int64 v8; // rbx
  _QWORD *v9; // rdi
  void *v10; // rdi
  void *v11; // rdi
  _QWORD *v12; // r15
  __int64 v13; // rbx
  _QWORD *v14; // rdi
  _QWORD *v15; // r15
  __int64 v16; // rbx
  _QWORD *v17; // rdi
  _QWORD *v18; // r15
  __int64 v19; // rbx
  _QWORD *v20; // rdi
  _QWORD *v21; // r15
  __int64 v22; // rbx
  _QWORD *v23; // rdi
  void *v24; // rdi
  void *v25; // rdi
  void *v26; // rdi
  void *v27; // rdi
  void *v28; // rdi
  void *v29; // rdi
  void *v30; // rdi

  *(_QWORD *)this = off_299DAC0;
  v2 = *((_QWORD *)this + 44);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  v3 = (void *)*((_QWORD *)this + 105);
  if ( v3 )
  {
    *((_QWORD *)this + 106) = v3;
    operator delete(v3);
  }
  v4 = (void *)*((_QWORD *)this + 99);
  if ( v4 )
  {
    *((_QWORD *)this + 100) = v4;
    operator delete(v4);
  }
  v5 = (void *)*((_QWORD *)this + 96);
  if ( v5 )
  {
    *((_QWORD *)this + 97) = v5;
    operator delete(v5);
  }
  v6 = (void *)*((_QWORD *)this + 93);
  if ( v6 )
  {
    *((_QWORD *)this + 94) = v6;
    operator delete(v6);
  }
  v7 = (_QWORD *)*((_QWORD *)this + 92);
  if ( v7 )
  {
    if ( *((_QWORD *)this + 89) )
    {
      v8 = *((_QWORD *)this + 88);
      v9 = (_QWORD *)v7[v8];
      do
      {
        v7[v8] = *v9;
        operator delete(v9);
        --*((_QWORD *)this + 89);
        v9 = (_QWORD *)v7[v8];
      }
      while ( v9 );
      v7 = (_QWORD *)*((_QWORD *)this + 92);
    }
    operator delete(v7);
    *(_OWORD *)((char *)this + 728) = 0;
  }
  v10 = (void *)*((_QWORD *)this + 83);
  if ( v10 )
  {
    *((_QWORD *)this + 84) = v10;
    operator delete(v10);
  }
  v11 = (void *)*((_QWORD *)this + 80);
  if ( v11 )
  {
    *((_QWORD *)this + 81) = v11;
    operator delete(v11);
  }
  v12 = (_QWORD *)*((_QWORD *)this + 79);
  if ( v12 )
  {
    if ( *((_QWORD *)this + 76) )
    {
      v13 = *((_QWORD *)this + 75);
      v14 = (_QWORD *)v12[v13];
      do
      {
        v12[v13] = *v14;
        operator delete(v14);
        --*((_QWORD *)this + 76);
        v14 = (_QWORD *)v12[v13];
      }
      while ( v14 );
      v12 = (_QWORD *)*((_QWORD *)this + 79);
    }
    operator delete(v12);
    *((_OWORD *)this + 39) = 0;
  }
  RBX::ContactManager::AsyncContactTaskManager::~AsyncContactTaskManager((RBX::ContactManager *)((char *)this + 520));
  v15 = (_QWORD *)*((_QWORD *)this + 64);
  if ( v15 )
  {
    if ( *((_QWORD *)this + 61) )
    {
      v16 = *((_QWORD *)this + 60);
      v17 = (_QWORD *)v15[v16];
      do
      {
        v15[v16] = *v17;
        operator delete(v17);
        --*((_QWORD *)this + 61);
        v17 = (_QWORD *)v15[v16];
      }
      while ( v17 );
      v15 = (_QWORD *)*((_QWORD *)this + 64);
    }
    operator delete(v15);
    *(_OWORD *)((char *)this + 504) = 0;
  }
  v18 = (_QWORD *)*((_QWORD *)this + 58);
  if ( v18 )
  {
    if ( *((_QWORD *)this + 55) )
    {
      v19 = *((_QWORD *)this + 54);
      v20 = (_QWORD *)v18[v19];
      do
      {
        v18[v19] = *v20;
        operator delete(v20);
        --*((_QWORD *)this + 55);
        v20 = (_QWORD *)v18[v19];
      }
      while ( v20 );
      v18 = (_QWORD *)*((_QWORD *)this + 58);
    }
    operator delete(v18);
    *(_OWORD *)((char *)this + 456) = 0;
  }
  v21 = (_QWORD *)*((_QWORD *)this + 52);
  if ( v21 )
  {
    if ( *((_QWORD *)this + 49) )
    {
      v22 = *((_QWORD *)this + 48);
      v23 = (_QWORD *)v21[v22];
      do
      {
        v21[v22] = *v23;
        operator delete(v23);
        --*((_QWORD *)this + 49);
        v23 = (_QWORD *)v21[v22];
      }
      while ( v23 );
      v21 = (_QWORD *)*((_QWORD *)this + 52);
    }
    operator delete(v21);
    *(_OWORD *)((char *)this + 408) = 0;
  }
  if ( (*((_BYTE *)this + 320) & 1) != 0 )
    operator delete(*((void **)this + 42));
  RBX::Memory::deallocate(*((void **)this + 37));
  *(_OWORD *)((char *)this + 296) = 0;
  v24 = (void *)*((_QWORD *)this + 31);
  if ( v24 )
  {
    *((_QWORD *)this + 32) = v24;
    operator delete(v24);
  }
  v25 = (void *)*((_QWORD *)this + 25);
  if ( v25 )
  {
    *((_QWORD *)this + 26) = v25;
    operator delete(v25);
  }
  v26 = (void *)*((_QWORD *)this + 22);
  if ( v26 )
  {
    *((_QWORD *)this + 23) = v26;
    operator delete(v26);
  }
  v27 = (void *)*((_QWORD *)this + 19);
  if ( v27 )
  {
    *((_QWORD *)this + 20) = v27;
    operator delete(v27);
  }
  v28 = (void *)*((_QWORD *)this + 16);
  if ( v28 )
  {
    *((_QWORD *)this + 17) = v28;
    operator delete(v28);
  }
  v29 = (void *)*((_QWORD *)this + 13);
  if ( v29 )
  {
    *((_QWORD *)this + 14) = v29;
    operator delete(v29);
  }
  v30 = (void *)*((_QWORD *)this + 10);
  if ( v30 )
  {
    *((_QWORD *)this + 11) = v30;
    operator delete(v30);
  }
  RBX::Memory::deallocate(*((void **)this + 8));
  *((_OWORD *)this + 4) = 0;
  RBX::Memory::deallocate(*((void **)this + 6));
  *((_OWORD *)this + 3) = 0;
  RBX::Memory::deallocate(*((void **)this + 4));
  *((_OWORD *)this + 2) = 0;
  RBX::Memory::deallocate(*((void **)this + 2));
  *((_OWORD *)this + 1) = 0;
}


// Address: 0x1dd85a0 | Name: _ZN3RBX14ContactManagerD0Ev
void __fastcall RBX::ContactManager::~ContactManager(RBX::ContactManager *this)
{
  RBX::ContactManager::~ContactManager(this);
  operator delete(this);
}


// Address: 0x1dd85c0 | Name: _ZN3RBX14ContactManager9fastClearEv
void __fastcall RBX::ContactManager::fastClear(RBX::ContactManager *this)
{
  RBX::ContactManager::destroyAllContacts(this);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 44) + 16LL))(*((_QWORD *)this + 44));
}


// Address: 0x1dd85e0 | Name: _ZN3RBX14ContactManager18destroyAllContactsEv
void __fastcall RBX::ContactManager::destroyAllContacts(RBX::ContactManager *this)
{
  int v1; // ecx
  __int64 i; // rbx
  RBX::Collision::Contact *v3; // rax
  int v4; // eax
  __int64 j; // rbx
  RBX::Collision::Contact *v6; // rcx
  RBX::Collision::Contact **v7; // rbx
  RBX::Collision::Contact **v8; // r14
  void *ptr[2]; // [rsp+0h] [rbp-48h] BYREF
  void *v10; // [rsp+10h] [rbp-38h]
  RBX::Collision::Contact *__x[6]; // [rsp+18h] [rbp-30h] BYREF

  *(_OWORD *)ptr = 0;
  v10 = 0;
  std::vector<RBX::Collision::Contact *>::reserve(
    (std::vector<RBX::Collision::Contact *> *)ptr,
    *((int *)this + 6) + (__int64)*((int *)this + 18));
  v1 = *((_DWORD *)this + 6);
  if ( v1 > 0 )
  {
    for ( i = 0; i < v1; ++i )
    {
      v3 = *(RBX::Collision::Contact **)(*((_QWORD *)this + 2) + 8 * i);
      __x[0] = v3;
      if ( ptr[1] >= v10 )
      {
        std::vector<RBX::Collision::Contact *>::__push_back_slow_path<RBX::Collision::Contact *>(
          (std::vector<RBX::Collision::Contact *> *)ptr,
          __x);
        v1 = *((_DWORD *)this + 6);
      }
      else
      {
        *(_QWORD *)ptr[1] = v3;
        ptr[1] = (char *)ptr[1] + 8;
      }
    }
  }
  v4 = *((_DWORD *)this + 18);
  if ( v4 > 0 )
  {
    for ( j = 0; j < v4; ++j )
    {
      v6 = *(RBX::Collision::Contact **)(*((_QWORD *)this + 8) + 8 * j);
      __x[0] = v6;
      if ( ptr[1] >= v10 )
      {
        std::vector<RBX::Collision::Contact *>::__push_back_slow_path<RBX::Collision::Contact *>(
          (std::vector<RBX::Collision::Contact *> *)ptr,
          __x);
        v4 = *((_DWORD *)this + 18);
      }
      else
      {
        *(_QWORD *)ptr[1] = v6;
        ptr[1] = (char *)ptr[1] + 8;
      }
    }
  }
  v7 = (RBX::Collision::Contact **)ptr[0];
  v8 = (RBX::Collision::Contact **)ptr[1];
  if ( ptr[0] != ptr[1] )
  {
    do
      RBX::ContactManager::destroyContact(this, *v7++, 1);
    while ( v8 != v7 );
    v7 = (RBX::Collision::Contact **)ptr[0];
  }
  if ( v7 )
  {
    ptr[1] = v7;
    operator delete(v7);
  }
}


// Address: 0x1dd8760 | Name: _ZN3RBX14ContactManager7doStatsEv
void __fastcall RBX::ContactManager::doStats(RBX::ContactManager *this)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 44) + 144LL))(*((_QWORD *)this + 44));
}


// Address: 0x1dd8770 | Name: _ZN3RBX14ContactManager24intersectingMySimulationEPNS_9PrimitiveENS_13SystemAddressEf
char __fastcall RBX::ContactManager::intersectingMySimulation(
        RBX::ContactManager *this,
        RBX::Primitive *check,
        RBX::SystemAddress myLocalAddress,
        float overlapIgnored,
        double a5)
{
  RBX::Assembly *PrimitiveAssembly; // rax
  RBX::Assembly *v6; // r14
  RBX::Collision::Contact *FirstContactNew; // rax
  RBX::Collision::Contact *NextContactNew; // rbx
  RBX::Primitive *prim0; // rdi
  RBX::Assembly *v10; // rax
  RBX::SystemAddress v12; // [rsp+10h] [rbp-38h] BYREF
  RBX::SystemAddress right; // [rsp+18h] [rbp-30h] BYREF

  right = myLocalAddress;
  PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(check);
  if ( !PrimitiveAssembly )
    return 0;
  v6 = PrimitiveAssembly;
  FirstContactNew = RBX::Primitive::getFirstContactNew(check);
  if ( !FirstContactNew )
    return 0;
  NextContactNew = FirstContactNew;
  while ( 1 )
  {
    prim0 = NextContactNew->prim0;
    if ( prim0 == check )
      prim0 = NextContactNew->prim1;
    v10 = RBX::Assembly::getPrimitiveAssembly(prim0);
    if ( v10 )
    {
      if ( v10 != v6 )
      {
        v12 = (RBX::SystemAddress)*((_QWORD *)RBX::Assembly::getAssemblyPrimitive(v10) + 65);
        if ( RBX::SystemAddress::operator==(&v12, &right)
          && RBX::Collision::Contact::computeIsCollidingNonStep(NextContactNew, overlapIgnored, a5) )
        {
          break;
        }
      }
    }
    NextContactNew = RBX::Primitive::getNextContactNew(check, NextContactNew);
    if ( !NextContactNew )
      return 0;
  }
  return 1;
}


// Address: 0x1dd8840 | Name: _ZN3RBX14ContactManager18intersectingOthersEPNS_9PrimitiveERKNSt3__13setIS2_NS3_4lessIS2_EENS3_9allocatorIS2_EEEEf
__int64 __fastcall RBX::ContactManager::intersectingOthers(
        RBX::ContactManager *this,
        RBX::Primitive *check,
        const std::set<RBX::Primitive *> *checkSet,
        float overlapIgnored,
        double a5)
{
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v7; // rbx
  int v8; // ebp
  RBX::Collision::Contact *v9; // rax
  RBX::Primitive *prim0; // rcx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v11; // rsi
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v12; // rdx
  __int64 v13; // rbp
  const RBX::Extents *FastFuzzyExtents; // rax
  signed __int64 v15; // rax
  unsigned __int64 v16; // rax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // r15
  RBX::Assembly *PrimitiveAssembly; // rbp
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rax
  RBX::Primitive *v20; // rdx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v21; // rcx
  RBX::Collision::Contact *ContactNew; // rax
  RBX::Collision::Contact *v23; // rbp
  bool IsCollidingNonStep; // r13
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v25; // rsi
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v26; // rcx
  std::__tree_node_base<void *> *v27; // rax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v28; // rdx
  void *ptr[2]; // [rsp+10h] [rbp-68h] BYREF
  __int128 v31; // [rsp+20h] [rbp-58h]
  __int64 v32; // [rsp+30h] [rbp-48h]

  if ( (int)((*((_QWORD *)check + 59) - *((_QWORD *)check + 58)) >> 4) <= 0 )
  {
LABEL_14:
    v31 = 0;
    *(_OWORD *)ptr = 0;
    v32 = 0;
    v13 = *((_QWORD *)this + 44);
    FastFuzzyExtents = RBX::Primitive::getFastFuzzyExtents(check);
    (*(void (__fastcall **)(__int64, const RBX::Extents *, void **))(*(_QWORD *)v13 + 112LL))(
      v13,
      FastFuzzyExtents,
      ptr);
    if ( !*((_QWORD *)&v31 + 1) )
      goto LABEL_44;
    v15 = (char *)ptr[1] - (char *)ptr[0];
    if ( ptr[1] == ptr[0] )
    {
      v16 = v15 >> 3;
      v7 = 0;
    }
    else
    {
      v16 = v15 >> 3;
      v7 = 0;
      do
      {
        if ( *((_QWORD *)ptr[0] + (_QWORD)v7) != v32 )
          break;
        v7 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)((char *)v7 + 1);
      }
      while ( (unsigned __int64)v7 < v16 );
    }
    p_pair1 = &checkSet->__tree_.__pair1_;
    while ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v16 != v7 )
    {
      PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(check);
      if ( PrimitiveAssembly != RBX::Assembly::getPrimitiveAssembly(*((RBX::Primitive **)ptr[0] + (_QWORD)v7)) )
      {
        left = p_pair1->__value_.__left_;
        v20 = (RBX::Primitive *)*((_QWORD *)ptr[0] + (_QWORD)v7);
        if ( !p_pair1->__value_.__left_ )
          goto LABEL_51;
        v21 = p_pair1;
        do
        {
          if ( left[1].__left_ >= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v20 )
            v21 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)left;
          left = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*((_QWORD *)&left->__left_
                                                                                 + (left[1].__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v20));
        }
        while ( left );
        if ( v21 == p_pair1
          || (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v20 < v21[4].__value_.__left_ )
        {
LABEL_51:
          ContactNew = RBX::ContactManager::createContactNew(this, check, v20, 1);
          v23 = ContactNew;
          if ( ContactNew )
          {
            IsCollidingNonStep = RBX::Collision::Contact::computeIsCollidingNonStep(ContactNew, overlapIgnored, a5);
            (*((void (__fastcall **)(RBX::Collision::Contact *))v23->_vptr$Contact + 12))(v23);
            if ( IsCollidingNonStep )
            {
              LOBYTE(v7) = 1;
              goto LABEL_45;
            }
          }
        }
      }
      v16 = ((char *)ptr[1] - (char *)ptr[0]) >> 3;
      v25 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)((char *)&v7->__value_.__left_
                                                                                            + 1);
      do
      {
        v7 = v25;
        if ( (unsigned __int64)v25 >= v16 )
          break;
        v25 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)((char *)v25 + 1);
      }
      while ( *((_QWORD *)ptr[0] + (_QWORD)v7) == v32 );
    }
    v26 = p_pair1->__value_.__left_;
    if ( p_pair1->__value_.__left_ )
    {
      v27 = (std::__tree_node_base<void *> *)*((_QWORD *)this + 45);
      v28 = p_pair1;
      do
      {
        if ( v26[1].__left_ >= v27 )
          v28 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v26;
        v26 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*((_QWORD *)&v26->__left_
                                                                              + (v26[1].__left_ < v27));
      }
      while ( v26 );
      if ( v28 != p_pair1 && v27 >= v28[4].__value_.__left_ )
        goto LABEL_44;
    }
    LOBYTE(v7) = 1;
    if ( !RBX::ContactManager::intersectingTerrain(this, check, *(float *)&a5) )
LABEL_44:
      LODWORD(v7) = 0;
LABEL_45:
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
  }
  else
  {
    v7 = &checkSet->__tree_.__pair1_;
    v8 = 0;
    while ( 1 )
    {
      v9 = RBX::Primitive::getContactNew(check, v8);
      prim0 = v9->prim0;
      if ( prim0 == check )
        prim0 = v9->prim1;
      v11 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v7->__value_.__left_;
      if ( !v7->__value_.__left_ )
        goto LABEL_52;
      v12 = &checkSet->__tree_.__pair1_;
      do
      {
        if ( v11[4].__value_.__left_ >= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)prim0 )
          v12 = v11;
        v11 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v11[v11[4].__value_.__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)prim0].__value_.__left_;
      }
      while ( v11 );
      if ( v12 == v7 || (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)prim0 < v12[4].__value_.__left_ )
      {
LABEL_52:
        if ( RBX::Collision::Contact::computeIsCollidingNonStep(v9, overlapIgnored, a5) )
          break;
      }
      if ( ++v8 >= (int)((*((_QWORD *)check + 59) - *((_QWORD *)check + 58)) >> 4) )
        goto LABEL_14;
    }
    LOBYTE(v7) = 1;
  }
  return (unsigned int)v7;
}


// Address: 0x1dd8b10 | Name: _ZN3RBX14ContactManager16createContactNewEPNS_9PrimitiveES2_b
RBX::Collision::Contact *__fastcall RBX::ContactManager::createContactNew(
        RBX::ContactManager *this,
        RBX::Primitive *p0,
        RBX::Primitive *p1,
        bool checkCanCollide)
{
  RBX::Primitive *v4; // r13
  RBX::Primitive *v5; // rbp
  RBX::Geometry::GeometryType GeometryType; // ebx
  bool v7; // cc
  RBX::Primitive *v8; // rbx
  char *v9; // r15
  RBX::Geometry::CollideType CollideType; // r15d
  RBX::Geometry::CollideType v11; // r14d
  RBX::Primitive *v12; // r12
  RBX::Geometry::CollideType v13; // ebx
  RBX::Geometry::CollideType v14; // eax
  unsigned int category; // [rsp+0h] [rbp-34h]

  v4 = p1;
  v5 = p0;
  if ( checkCanCollide
    && (*((_BYTE *)p0 + 596)
     || *((_BYTE *)p1 + 596)
     || !RBX::World::primitiveCanCollideWithPrimitive(*((RBX::World **)this + 46), p0, p1)
     || RBX::ContactManager::getNoCollideJointsCount(this, p0, v4) > 0)
    && !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)p0 + 55) + 8LL))(*((_QWORD *)p0 + 55))
    && !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)v4 + 55) + 8LL))(*((_QWORD *)v4 + 55))
    && !*((_BYTE *)p0 + 594)
    && !*((_BYTE *)v4 + 594) )
  {
    return 0;
  }
  category = RBX::Memory::setCurrentCategory(dword_2AAF1D8);
  if ( RBX::Primitive::getCollideType(p0) != COLLIDE_BULLET && RBX::Primitive::getCollideType(v4) != COLLIDE_BULLET )
  {
    CollideType = RBX::Primitive::getCollideType(p0);
    v11 = RBX::Primitive::getCollideType(v4);
    v12 = p0;
    if ( CollideType > v11 )
      v12 = v4;
    v13 = RBX::Primitive::getCollideType(v12);
    if ( CollideType > v11 )
      v4 = p0;
    v14 = RBX::Primitive::getCollideType(v4);
    switch ( v13 )
    {
      case COLLIDE_BALL:
        switch ( v14 )
        {
          case COLLIDE_POLY:
            v9 = (char *)operator new(0x38u);
            RBX::Collision::BallPolyContact::BallPolyContact((RBX::Collision::BallPolyContact *)v9, v12, v4);
            goto LABEL_34;
          case COLLIDE_BLOCK:
            v9 = (char *)operator new(0x38u);
            RBX::Collision::BallBlockContact::BallBlockContact((RBX::Collision::BallBlockContact *)v9, v12, v4);
            goto LABEL_34;
          case COLLIDE_BALL:
            v9 = (char *)operator new(0x38u);
            RBX::Collision::BallBallContact::BallBallContact((RBX::Collision::BallBallContact *)v9, v12, v4);
            goto LABEL_34;
        }
        break;
      case COLLIDE_BLOCK:
        if ( v14 != COLLIDE_POLY )
        {
          if ( v14 == COLLIDE_BLOCK )
          {
            if ( stru_2AAF268.value )
            {
              v9 = (char *)operator new(0x80u);
              RBX::Collision::FeaturePolyContact::FeaturePolyContact((RBX::Collision::FeaturePolyContact *)v9, v12, v4);
              *(_QWORD *)v9 = &off_299EA30;
              *((_DWORD *)v9 + 30) = -65536;
            }
            else
            {
              v9 = (char *)operator new(0x88u);
              RBX::Collision::FeaturePolyContact::FeaturePolyContact((RBX::Collision::FeaturePolyContact *)v9, v12, v4);
              *(_QWORD *)v9 = &off_299E980;
              *(_OWORD *)(v9 + 120) = xmmword_3E76C0;
            }
            goto LABEL_34;
          }
          break;
        }
LABEL_36:
        v9 = (char *)operator new(0x80u);
        RBX::Collision::FeaturePolyContact::FeaturePolyContact((RBX::Collision::FeaturePolyContact *)v9, v12, v4);
        *(_QWORD *)v9 = &off_299E880;
        *((_QWORD *)v9 + 15) = 0;
        goto LABEL_34;
      case COLLIDE_POLY:
        goto LABEL_36;
    }
LABEL_33:
    v9 = 0;
    goto LABEL_34;
  }
  GeometryType = RBX::Primitive::getGeometryType(v4);
  v7 = GeometryType < RBX::Primitive::getGeometryType(p0);
  v8 = v4;
  if ( v7 )
  {
    v8 = p0;
    v5 = v4;
  }
  if ( !(***((unsigned __int8 (__fastcall ****)(_QWORD))v5 + 18))(*((_QWORD *)v5 + 18))
    || !(***((unsigned __int8 (__fastcall ****)(_QWORD))v8 + 18))(*((_QWORD *)v8 + 18)) )
  {
    goto LABEL_33;
  }
  v9 = (char *)operator new(0xC0u);
  RBX::Collision::BulletContact::BulletContact((RBX::Collision::BulletContact *)v9, *((RBX::World **)this + 46), v5, v8);
LABEL_34:
  RBX::Memory::setCurrentCategory(category);
  return (RBX::Collision::Contact *)v9;
}


// Address: 0x1dd8e30 | Name: _ZN3RBX14ContactManager19intersectingTerrainEPNS_9PrimitiveEf
char __fastcall RBX::ContactManager::intersectingTerrain(
        RBX::ContactManager *this,
        RBX::Primitive *check,
        double a3,
        double overlapIgnored)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rcx
  RBX::Primitive *v7; // r14
  RBX::ContactManager *v8; // r15
  __int64 v9; // rbx
  __m128 v10; // xmm0
  __m128 v11; // xmm1
  float v12; // xmm2_4
  const RBX::CoordinateFrame *CoordinateFrameUnsafe; // rax
  __int64 v14; // rax
  __int64 v15; // rbx
  __int64 v16; // r13
  RBX::SmoothClusterGeometry *v17; // rsi
  __int64 v18; // r12
  RBX::Primitive *v19; // rdx
  RBX::ContactManager *v20; // r13
  RBX::Primitive *v21; // r15
  bool IsCollidingNonStep; // r14
  int v23; // ecx
  bool v24; // zf
  boost::detail::sp_counted_base *pi; // rbp
  unsigned int v26; // r12d
  __int64 v27; // rdx
  float v29; // [rsp+4h] [rbp-264h]
  boost::shared_ptr<btCollisionShape> cellShape; // [rsp+8h] [rbp-260h] BYREF
  RBX::Extents v31; // [rsp+18h] [rbp-250h] BYREF
  RBX::Extents extents; // [rsp+30h] [rbp-238h] BYREF
  RBX::Collision::BulletCellContact v33; // [rsp+48h] [rbp-220h] BYREF

  v29 = *(float *)&a3;
  v4 = *((_QWORD *)this + 45);
  if ( !v4 )
    return 0;
  v5 = *(_QWORD *)(v4 + 440);
  v6 = v5 - 128;
  if ( !v5 )
    v6 = 0;
  if ( !*(_QWORD *)(*(_QWORD *)(v6 + 400) + 16LL) )
    return 0;
  v7 = check;
  v8 = this;
  v9 = *((_QWORD *)check + 18);
  if ( !(**(unsigned __int8 (__fastcall ***)(__int64, double, double))v9)(v9, a3, overlapIgnored) )
    return 0;
  v10 = (__m128)*(unsigned __int64 *)(v9 + 8);
  v11 = _mm_mul_ps((__m128)xmmword_3E7670, v10);
  v12 = *(float *)(v9 + 16);
  _mm_storel_ps((double *)&v31.low.x, v11);
  v31.low.z = -0.5 * v12;
  _mm_storel_ps((double *)&v31.high.x, _mm_mul_ps(v10, *(__m128 *)&stru_3EB1B0.x));
  v31.high.z = v12 * 0.5;
  CoordinateFrameUnsafe = RBX::Primitive::getCoordinateFrameUnsafe(check);
  RBX::Extents::toWorldSpace(&extents, &v31, CoordinateFrameUnsafe);
  v14 = *((_QWORD *)this + 45);
  *((_QWORD *)this + 81) = *((_QWORD *)this + 80);
  RBX::TerrainPartitionSmooth::findChunksTouchingExtents(
    *(RBX::TerrainPartitionSmooth **)(*(_QWORD *)(v14 + 144) + 56LL),
    &extents,
    (RBX::ContactManager *)((char *)this + 640),
    *(RBX::SmoothClusterGeometry **)(v14 + 144));
  v15 = *((_QWORD *)this + 80);
  v16 = *((_QWORD *)this + 81);
  if ( v15 == v16 )
    return 0;
  while ( 1 )
  {
    if ( *(_BYTE *)(v15 + 12) )
    {
      v17 = *(RBX::SmoothClusterGeometry **)(*((_QWORD *)v8 + 45) + 144LL);
      RBX::SmoothClusterGeometry::getBulletChunkShape(v17, (const RBX::Vector3int32 *)v15);
      if ( !cellShape.px )
        goto LABEL_10;
      v18 = v16;
      v19 = (RBX::Primitive *)*((_QWORD *)v8 + 45);
      v20 = v8;
      v17 = (RBX::SmoothClusterGeometry *)*((_QWORD *)v8 + 46);
      v21 = v7;
      RBX::Collision::BulletCellContact::BulletCellContact(
        &v33,
        (RBX::World *)v17,
        v19,
        v7,
        (const RBX::Vector3int32 *)v15,
        &cellShape);
      IsCollidingNonStep = RBX::Collision::Contact::computeIsCollidingNonStep(&v33, v29, *(double *)v11.m128_u64);
      RBX::Collision::BulletCellContact::~BulletCellContact(&v33);
      v23 = 1;
      v24 = !IsCollidingNonStep;
      v7 = v21;
      v8 = v20;
      v16 = v18;
      if ( v24 )
LABEL_10:
        v23 = 0;
      pi = cellShape.pn.pi_;
      if ( cellShape.pn.pi_ && !_InterlockedSub(&cellShape.pn.pi_->use_count_, 1u) )
      {
        v26 = v23;
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        v23 = v26;
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::SmoothClusterGeometry *, __int64, _QWORD))pi->_vptr$sp_counted_base
           + 3))(
            pi,
            v17,
            v27,
            v26);
          v23 = v26;
        }
      }
      if ( v23 )
        return 1;
    }
    v15 += 16;
    if ( v16 == v15 )
      return 0;
  }
}


// Address: 0x1dd9080 | Name: _ZN3RBX14ContactManager18intersectingOthersERKN3G3D5ArrayIPNS_9PrimitiveELi10ELm32EEEf
__int64 __fastcall RBX::ContactManager::intersectingOthers(
        RBX::ContactManager *this,
        const G3D::Array<RBX::Primitive *,10,32> *check,
        float a3,
        double overlapIgnored)
{
  RBX::Primitive **data; // rbx
  __int64 num; // rax
  RBX::Primitive **v6; // rbp
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v8; // rcx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // r14
  std::__tree_node_base<void *> *v10; // rcx
  RBX::Primitive *v11; // rcx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v12; // r15
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v13; // rax
  std::__tree_node_base<void *> *v14; // rax
  const G3D::Array<RBX::Primitive *,10,32> *v15; // rbx
  __int64 v16; // rbp
  RBX::ContactManager *v17; // r15
  std::set<RBX::Primitive *> checkSet; // [rsp+8h] [rbp-60h] BYREF
  float v20; // [rsp+24h] [rbp-44h]
  RBX::ContactManager *v21; // [rsp+28h] [rbp-40h]
  const G3D::Array<RBX::Primitive *,10,32> *v22; // [rsp+30h] [rbp-38h]

  v20 = a3;
  data = check->data;
  num = check->num;
  *(_OWORD *)&checkSet.__tree_.__pair1_.__value_.__left_ = 0;
  checkSet.__tree_.__begin_node_ = &checkSet.__tree_.__pair1_.__value_;
  if ( !num )
    goto LABEL_30;
  v21 = this;
  v22 = check;
  v6 = &data[num];
  left = 0;
LABEL_17:
  p_pair1 = &checkSet.__tree_.__pair1_;
  while ( 1 )
  {
    if ( left )
    {
      v12 = p_pair1 + 1;
    }
    else
    {
      p_pair1 = &checkSet.__tree_.__pair1_;
      v12 = &checkSet.__tree_.__pair1_;
    }
LABEL_21:
    if ( !v12->__value_.__left_ )
      goto LABEL_22;
LABEL_25:
    if ( ++data == v6 )
      break;
    left = checkSet.__tree_.__pair1_.__value_.__left_;
    if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)checkSet.__tree_.__begin_node_ == &checkSet.__tree_.__pair1_ )
      goto LABEL_17;
    v8 = checkSet.__tree_.__pair1_.__value_.__left_;
    p_pair1 = &checkSet.__tree_.__pair1_;
    if ( checkSet.__tree_.__pair1_.__value_.__left_ )
    {
      do
      {
        p_pair1 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v8;
        v8 = v8->__right_;
      }
      while ( v8 );
    }
    else
    {
      do
      {
        v10 = (std::__tree_node_base<void *> *)p_pair1;
        p_pair1 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)p_pair1[2].__value_.__left_;
      }
      while ( p_pair1->__value_.__left_ == v10 );
    }
    v11 = *data;
    if ( p_pair1[4].__value_.__left_ >= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*data )
    {
      v12 = &checkSet.__tree_.__pair1_;
      if ( checkSet.__tree_.__pair1_.__value_.__left_ )
      {
        do
        {
          while ( 1 )
          {
            p_pair1 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)left;
            v13 = left[1].__left_;
            if ( v11 < (RBX::Primitive *)v13 )
              break;
            if ( v13 >= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v11 )
              goto LABEL_21;
            v12 = p_pair1 + 1;
            left = p_pair1[1].__value_.__left_;
            if ( !left )
              goto LABEL_22;
          }
          left = p_pair1->__value_.__left_;
          v12 = p_pair1;
        }
        while ( p_pair1->__value_.__left_ );
        v12 = p_pair1;
      }
      else
      {
        p_pair1 = &checkSet.__tree_.__pair1_;
      }
LABEL_22:
      v14 = (std::__tree_node_base<void *> *)operator new(0x28u);
      v14[1].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*data;
      *(_OWORD *)&v14->__left_ = 0;
      v14->__parent_ = &p_pair1->__value_;
      v12->__value_.__left_ = v14;
      if ( checkSet.__tree_.__begin_node_->__left_ )
      {
        checkSet.__tree_.__begin_node_ = checkSet.__tree_.__begin_node_->__left_;
        v14 = v12->__value_.__left_;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(checkSet.__tree_.__pair1_.__value_.__left_, v14);
      ++checkSet.__tree_.__pair3_.__value_;
      goto LABEL_25;
    }
  }
  v15 = v22;
  if ( v22->num <= 0 )
  {
LABEL_30:
    LODWORD(v15) = 0;
    goto LABEL_31;
  }
  v16 = 0;
  v17 = v21;
  while ( !(unsigned __int8)RBX::ContactManager::intersectingOthers(v17, v15->data[v16], &checkSet, v20, overlapIgnored) )
  {
    if ( ++v16 >= v15->num )
      goto LABEL_30;
  }
  LOBYTE(v15) = 1;
LABEL_31:
  std::__tree<RBX::Primitive *>::destroy(
    &checkSet.__tree_,
    (std::__tree<RBX::Primitive *>::__node_pointer)checkSet.__tree_.__pair1_.__value_.__left_);
  return (unsigned int)v15;
}


// Address: 0x1dd9280 | Name: _ZN3RBX14ContactManager18intersectingOthersEPNS_9PrimitiveEf
__int64 __fastcall RBX::ContactManager::intersectingOthers(
        RBX::ContactManager *this,
        std::__tree_node_base<void *> *check,
        float a3,
        float overlapIgnored)
{
  std::__tree_node_base<void *> *v4; // rax
  unsigned int v5; // ebx
  std::__tree<RBX::Primitive *> v7; // [rsp+0h] [rbp-38h] BYREF
  float v8; // [rsp+1Ch] [rbp-1Ch]

  *(_OWORD *)&v7.__pair1_.__value_.__left_ = 0;
  v8 = a3;
  v4 = (std::__tree_node_base<void *> *)operator new(0x28u);
  v4[1].__left_ = check;
  *(_OWORD *)&v4->__left_ = 0;
  v4->__parent_ = &v7.__pair1_.__value_;
  v7.__pair1_.__value_.__left_ = v4;
  v7.__begin_node_ = v4;
  std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v4, v4);
  ++v7.__pair3_.__value_;
  v5 = RBX::ContactManager::intersectingOthers(
         this,
         (RBX::Primitive *)check,
         (const std::set<RBX::Primitive *> *)&v7,
         v8,
         0.0);
  std::__tree<RBX::Primitive *>::destroy(
    &v7,
    (std::__tree<RBX::Primitive *>::__node_pointer)v7.__pair1_.__value_.__left_);
  return v5;
}


// Address: 0x1dd9330 | Name: _ZN3RBX14ContactManager13getSmoothGridEv
RBX::Voxel2::Grid *__fastcall RBX::ContactManager::getSmoothGrid(RBX::ContactManager *this)
{
  __int64 v1; // rax
  __int64 v2; // rcx

  v1 = *(_QWORD *)(*((_QWORD *)this + 45) + 440LL);
  v2 = v1 - 128;
  if ( !v1 )
    v2 = 0;
  return *(RBX::Voxel2::Grid **)(v2 + 400);
}


// Address: 0x1dd9360 | Name: _ZN3RBX14ContactManager15touchingTerrainEPNS_9PrimitiveE
bool __fastcall RBX::ContactManager::touchingTerrain(RBX::ContactManager *this, RBX::Primitive *check)
{
  double v2; // xmm1_8

  return RBX::ContactManager::intersectingTerrain(this, check, COERCE_DOUBLE(3192704205LL), v2);
}


// Address: 0x1dd9370 | Name: _ZN3RBX14ContactManager17getPartCollisionsEPNS_9PrimitiveEfb
RBX::ContactManager *__fastcall RBX::ContactManager::getPartCollisions(
        RBX::ContactManager *this,
        RBX::Primitive **check,
        float overlapTolerance,
        RBX::Primitive *checkCanCollide,
        bool a5,
        double a6)
{
  RBX::Primitive **v8; // r13
  std::vector<boost::shared_ptr<RBX::Instance>> *v9; // rbp
  RBX::PartInstance *v10; // rsi
  __m128 v11; // xmm0
  unsigned __int64 v12; // rax
  boost::detail::sp_counted_base *pi; // rcx
  boost::detail::sp_counted_base *v14; // rbp
  boost::detail::sp_counted_base *v15; // rbp
  RBX::Primitive *v16; // rbp
  const RBX::Extents *FastFuzzyExtents; // rax
  boost::detail::sp_counted_base *px; // rdi
  signed __int64 v19; // rax
  unsigned __int64 v20; // r15
  unsigned __int64 v21; // rax
  RBX::Primitive *v22; // rdx
  RBX::Collision::Contact *ContactNew; // rax
  RBX::Collision::Contact *v24; // rbp
  bool IsCollidingNonStep; // bl
  RBX::PartInstance *v26; // rax
  boost::detail::sp_counted_base *v27; // rcx
  std::vector<boost::shared_ptr<RBX::Instance>> *v28; // rdi
  boost::shared_ptr<RBX::Instance> *v29; // rax
  boost::detail::sp_counted_base *v30; // r13
  unsigned __int64 v31; // rax
  unsigned __int64 v32; // rdx
  __int128 v33; // xmm0
  RBX::ContactManager *v34; // rbp
  volatile signed __int32 *v35; // rbx
  boost::shared_ptr<RBX::Instance> v37; // [rsp+0h] [rbp-B8h] BYREF
  std::vector<boost::shared_ptr<RBX::Instance>> *v38[2]; // [rsp+10h] [rbp-A8h]
  float v39; // [rsp+2Ch] [rbp-8Ch]
  boost::shared_ptr<RBX::Instance> __x; // [rsp+30h] [rbp-88h] BYREF
  __int128 v41; // [rsp+40h] [rbp-78h]
  __int64 v42; // [rsp+50h] [rbp-68h]
  RBX::ContactManager *v43; // [rsp+68h] [rbp-50h]
  RBX::Primitive **v44; // [rsp+70h] [rbp-48h]
  boost::shared_ptr<RBX::Instance> v45; // [rsp+78h] [rbp-40h] BYREF

  v39 = overlapTolerance;
  v8 = check;
  boost::make_shared<std::vector<boost::shared_ptr<RBX::Instance>>>();
  if ( RBX::ContactManager::intersectingTerrain(
         (RBX::ContactManager *)check,
         checkCanCollide,
         COERCE_DOUBLE(3192704205LL),
         a6) )
  {
    v9 = v38[0];
    v10 = RBX::PartInstance::fromPrimitive(check[45]);
    RBX::shared_from<RBX::PartInstance>(&v37.px, v10);
    v11 = (__m128)v37;
    __x = v37;
    a6 = 0.0;
    v37 = 0;
    v12 = *((_QWORD *)v9 + 1);
    if ( v12 >= *((_QWORD *)v9 + 2) )
    {
      std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance>>(v9, &__x);
    }
    else
    {
      _mm_storel_ps((double *)v12, v11);
      *(_QWORD *)(v12 + 8) = 0;
      pi = __x.pn.pi_;
      __x.pn.pi_ = 0;
      *(_QWORD *)(v12 + 8) = pi;
      __x.px = 0;
      *((_QWORD *)v9 + 1) = v12 + 16;
    }
    v14 = __x.pn.pi_;
    if ( __x.pn.pi_ )
    {
      if ( !_InterlockedSub(&__x.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(v14);
        if ( !_InterlockedSub(&v14->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
      }
    }
    v15 = v37.pn.pi_;
    if ( v37.pn.pi_ )
    {
      if ( !_InterlockedSub(&v37.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 2))(v15);
        if ( !_InterlockedSub(&v15->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
      }
    }
  }
  v41 = 0;
  __x = 0;
  v42 = 0;
  v16 = v8[44];
  FastFuzzyExtents = RBX::Primitive::getFastFuzzyExtents(checkCanCollide);
  (*(void (__fastcall **)(RBX::Primitive *, const RBX::Extents *, boost::shared_ptr<RBX::Instance> *))(*(_QWORD *)v16 + 112LL))(
    v16,
    FastFuzzyExtents,
    &__x);
  v43 = this;
  px = (boost::detail::sp_counted_base *)__x.px;
  v19 = (char *)__x.pn.pi_ - (char *)__x.px;
  if ( __x.pn.pi_ == (boost::detail::sp_counted_base *)__x.px )
  {
    v20 = 0;
    if ( !(v19 >> 3) )
      goto LABEL_39;
  }
  else
  {
    v21 = v19 >> 3;
    v20 = 0;
    do
    {
      if ( *((_QWORD *)&__x.px->_vptr$EventSource + v20) != v42 )
        break;
      ++v20;
    }
    while ( v20 < v21 );
    if ( v21 == v20 )
      goto LABEL_39;
  }
  v44 = v8;
  do
  {
    v22 = (RBX::Primitive *)*((_QWORD *)&px->_vptr$sp_counted_base + v20);
    if ( v22 != checkCanCollide )
    {
      ContactNew = RBX::ContactManager::createContactNew((RBX::ContactManager *)v8, checkCanCollide, v22, a5);
      v24 = ContactNew;
      if ( ContactNew )
      {
        IsCollidingNonStep = RBX::Collision::Contact::computeIsCollidingNonStep(ContactNew, v39, a6);
        (*((void (__fastcall **)(RBX::Collision::Contact *))v24->_vptr$Contact + 12))(v24);
        if ( IsCollidingNonStep )
        {
          v26 = RBX::PartInstance::fromPrimitive(*((RBX::Primitive **)&__x.px->_vptr$EventSource + v20));
          if ( v26 )
          {
            RBX::shared_from<RBX::PartInstance>(&v45.px, v26);
            v27 = v45.pn.pi_;
            v37 = v45;
            v28 = v38[0];
            v29 = (boost::shared_ptr<RBX::Instance> *)*((_QWORD *)v38[0] + 1);
            if ( v29 == *((boost::shared_ptr<RBX::Instance> **)v38[0] + 2) )
            {
              std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance> const&>(
                v38[0],
                &v37);
            }
            else
            {
              *v29 = v45;
              if ( v27 )
              {
                _InterlockedAdd(&v27->use_count_, 1u);
                v29 = (boost::shared_ptr<RBX::Instance> *)*((_QWORD *)v28 + 1);
              }
              *((_QWORD *)v28 + 1) = v29 + 1;
            }
            v30 = v37.pn.pi_;
            if ( v37.pn.pi_ )
            {
              if ( !_InterlockedSub(&v37.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v30->_vptr$sp_counted_base + 2))(v30);
                if ( !_InterlockedSub(&v30->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v30->_vptr$sp_counted_base + 3))(v30);
              }
            }
            v8 = v44;
          }
        }
      }
    }
    px = (boost::detail::sp_counted_base *)__x.px;
    v31 = ((char *)__x.pn.pi_ - (char *)__x.px) >> 3;
    v32 = v20 + 1;
    do
    {
      v20 = v32;
      if ( v32 >= v31 )
        break;
      ++v32;
    }
    while ( *((_QWORD *)&__x.px->_vptr$EventSource + v20) == v42 );
  }
  while ( v31 != v20 );
LABEL_39:
  v33 = *(_OWORD *)v38;
  v38[1] = 0;
  v34 = v43;
  *(_OWORD *)v43 = v33;
  v38[0] = 0;
  if ( px )
  {
    __x.pn.pi_ = px;
    operator delete(px);
    v35 = (volatile signed __int32 *)v38[1];
    if ( v38[1] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)v38[1] + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 16LL))(v35);
        if ( !_InterlockedSub(v35 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
      }
    }
  }
  return v34;
}


// Address: 0x1dd9800 | Name: _ZN3RBX14ContactManager17addNoCollideJointEPNS_9PrimitiveES2_
void __fastcall RBX::ContactManager::addNoCollideJoint(
        RBX::ContactManager *this,
        RBX::Primitive *p0,
        RBX::Primitive *p1)
{
  RBX::Primitive *v4; // rax
  RBX::Primitive *v5; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<const RBX::Primitive *,const RBX::Primitive *>,int> >,std::pair<const RBX::Primitive *,const RBX::Primitive *>,int,RBX::ContactManager::hash_primPair,std::equal_to<std::pair<const RBX::Primitive *,const RBX::Primitive *> > > >::value_type *v6; // rax
  RBX::Collision::Contact *FirstContactNew; // rax
  RBX::Collision::Contact *v8; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<const RBX::Primitive *,const RBX::Primitive *>,int> >,std::pair<const RBX::Primitive *,const RBX::Primitive *>,int,RBX::ContactManager::hash_primPair,std::equal_to<std::pair<const RBX::Primitive *,const RBX::Primitive *> > > >::key_type v9; // [rsp+0h] [rbp-28h] BYREF

  v4 = p0;
  if ( p0 < p1 )
    v4 = p1;
  v5 = p1;
  if ( p0 < p1 )
    v5 = p0;
  v9.first = v5;
  v9.second = v4;
  v6 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::pair<RBX::Primitive const*,RBX::Primitive const*> const,int>>,std::pair<RBX::Primitive const*,RBX::Primitive const*>,int,RBX::ContactManager::hash_primPair,std::equal_to<std::pair<RBX::Primitive const*,RBX::Primitive const*>>>>::operator[](
         (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<const RBX::Primitive *,const RBX::Primitive *>,int> >,std::pair<const RBX::Primitive *,const RBX::Primitive *>,int,RBX::ContactManager::hash_primPair,std::equal_to<std::pair<const RBX::Primitive *,const RBX::Primitive *> > > > *)((char *)this + 592),
         &v9);
  ++v6->second;
  if ( *((_QWORD *)p0 + 17) && *((_QWORD *)p1 + 17) )
  {
    while ( 1 )
    {
      FirstContactNew = RBX::Primitive::getFirstContactNew(p0);
      if ( !FirstContactNew )
        break;
      RBX::ContactManager::destroyContact(this, FirstContactNew, 1);
    }
    (*(void (__fastcall **)(_QWORD, RBX::Primitive *))(**((_QWORD **)this + 44) + 56LL))(*((_QWORD *)this + 44), p0);
    (*(void (__fastcall **)(_QWORD, RBX::Primitive *))(**((_QWORD **)this + 44) + 48LL))(*((_QWORD *)this + 44), p0);
    while ( 1 )
    {
      v8 = RBX::Primitive::getFirstContactNew(p1);
      if ( !v8 )
        break;
      RBX::ContactManager::destroyContact(this, v8, 1);
    }
    (*(void (__fastcall **)(_QWORD, RBX::Primitive *))(**((_QWORD **)this + 44) + 56LL))(*((_QWORD *)this + 44), p1);
    (*(void (__fastcall **)(_QWORD, RBX::Primitive *))(**((_QWORD **)this + 44) + 48LL))(*((_QWORD *)this + 44), p1);
  }
}


// Address: 0x1dd98f0 | Name: _ZN3RBX14ContactManager32onPrimitivePreventCollideChangedEPNS_9PrimitiveE
void __fastcall RBX::ContactManager::onPrimitivePreventCollideChanged(RBX::ContactManager *this, RBX::Primitive *p)
{
  RBX::Primitive *i; // rdi
  RBX::Collision::Contact *FirstContactNew; // rax

  for ( i = p; ; i = p )
  {
    FirstContactNew = RBX::Primitive::getFirstContactNew(i);
    if ( !FirstContactNew )
      break;
    RBX::ContactManager::destroyContact(this, FirstContactNew, 1);
  }
  (*(void (__fastcall **)(_QWORD, RBX::Primitive *))(**((_QWORD **)this + 44) + 56LL))(*((_QWORD *)this + 44), p);
  (*(void (__fastcall **)(_QWORD, RBX::Primitive *))(**((_QWORD **)this + 44) + 48LL))(*((_QWORD *)this + 44), p);
}


// Address: 0x1dd9950 | Name: _ZN3RBX14ContactManager20removeNoCollideJointEPNS_9PrimitiveES2_
void __fastcall RBX::ContactManager::removeNoCollideJoint(
        RBX::ContactManager *this,
        RBX::Primitive *p0,
        RBX::Primitive *p1)
{
  RBX::Primitive *v3; // rax
  RBX::Primitive *v4; // rcx
  __int64 v8; // rbp
  unsigned __int64 v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rbx
  __int64 v12; // r13
  _QWORD **v13; // rsi
  _QWORD *i; // rdi
  __int64 v15; // rbp
  _QWORD *v17; // rbx
  _QWORD **v18; // rbp
  __int64 v19; // rcx
  __int64 v20; // rax
  RBX::Collision::Contact *FirstContactNew; // rax
  RBX::Collision::Contact *v22; // rax

  v3 = p0;
  if ( p0 < p1 )
    v3 = p1;
  v4 = p1;
  if ( p0 < p1 )
    v4 = p0;
  if ( *((_QWORD *)this + 76) )
  {
    v8 = ((_QWORD)v4 + ((unsigned __int64)v4 >> 3) + 2654435769u) << 6;
    v9 = 21
       * ((265
         * ((~(((unsigned __int64)v4 + ((unsigned __int64)v4 >> 3) + 2654435769u)
             ^ ((unsigned __int64)v3
              + ((unsigned __int64)v3 >> 3)
              + v8
              + (((unsigned __int64)v4 + ((unsigned __int64)v4 >> 3) + 2654435769u) >> 2)
              + 2654435769u))
           + ((((unsigned __int64)v4 + ((unsigned __int64)v4 >> 3) + 2654435769u)
             ^ ((unsigned __int64)v3
              + ((unsigned __int64)v3 >> 3)
              + v8
              + (((unsigned __int64)v4 + ((unsigned __int64)v4 >> 3) + 2654435769u) >> 2)
              + 2654435769u)) << 21))
          ^ ((~(((unsigned __int64)v4 + ((unsigned __int64)v4 >> 3) + 2654435769u)
              ^ ((unsigned __int64)v3
               + ((unsigned __int64)v3 >> 3)
               + v8
               + (((unsigned __int64)v4 + ((unsigned __int64)v4 >> 3) + 2654435769u) >> 2)
               + 2654435769u))
            + ((((unsigned __int64)v4 + ((unsigned __int64)v4 >> 3) + 2654435769u)
              ^ ((unsigned __int64)v3
               + ((unsigned __int64)v3 >> 3)
               + v8
               + (((unsigned __int64)v4 + ((unsigned __int64)v4 >> 3) + 2654435769u) >> 2)
               + 2654435769u)) << 21)) >> 24)))
        ^ ((265
          * ((~(((unsigned __int64)v4 + ((unsigned __int64)v4 >> 3) + 2654435769u)
              ^ ((unsigned __int64)v3
               + ((unsigned __int64)v3 >> 3)
               + v8
               + (((unsigned __int64)v4 + ((unsigned __int64)v4 >> 3) + 2654435769u) >> 2)
               + 2654435769u))
            + ((((unsigned __int64)v4 + ((unsigned __int64)v4 >> 3) + 2654435769u)
              ^ ((unsigned __int64)v3
               + ((unsigned __int64)v3 >> 3)
               + v8
               + (((unsigned __int64)v4 + ((unsigned __int64)v4 >> 3) + 2654435769u) >> 2)
               + 2654435769u)) << 21))
           ^ ((~(((unsigned __int64)v4 + ((unsigned __int64)v4 >> 3) + 2654435769u)
               ^ ((unsigned __int64)v3
                + ((unsigned __int64)v3 >> 3)
                + v8
                + (((unsigned __int64)v4 + ((unsigned __int64)v4 >> 3) + 2654435769u) >> 2)
                + 2654435769u))
             + ((((unsigned __int64)v4 + ((unsigned __int64)v4 >> 3) + 2654435769u)
               ^ ((unsigned __int64)v3
                + ((unsigned __int64)v3 >> 3)
                + v8
                + (((unsigned __int64)v4 + ((unsigned __int64)v4 >> 3) + 2654435769u) >> 2)
                + 2654435769u)) << 21)) >> 24))) >> 14));
    v10 = 2147483649u * (v9 ^ (v9 >> 28));
    v11 = *((_QWORD *)this + 75) - 1LL;
    v12 = v10 & v11;
    v13 = *(_QWORD ***)(*((_QWORD *)this + 79) + 8 * (v10 & v11));
    if ( v13 )
    {
      for ( i = *v13; i; i = (_QWORD *)*i )
      {
        v15 = i[1];
        if ( v15 == v10 )
        {
          if ( (RBX::Primitive *)i[2] == v4 && (RBX::Primitive *)i[3] == v3 )
          {
            if ( (*((_DWORD *)i + 8))-- != 1 )
            {
LABEL_28:
              if ( *((_QWORD *)p0 + 17) && *((_QWORD *)p1 + 17) )
              {
                while ( 1 )
                {
                  FirstContactNew = RBX::Primitive::getFirstContactNew(p0);
                  if ( !FirstContactNew )
                    break;
                  RBX::ContactManager::destroyContact(this, FirstContactNew, 1);
                }
                (*(void (__fastcall **)(_QWORD, RBX::Primitive *))(**((_QWORD **)this + 44) + 56LL))(
                  *((_QWORD *)this + 44),
                  p0);
                (*(void (__fastcall **)(_QWORD, RBX::Primitive *))(**((_QWORD **)this + 44) + 48LL))(
                  *((_QWORD *)this + 44),
                  p0);
                while ( 1 )
                {
                  v22 = RBX::Primitive::getFirstContactNew(p1);
                  if ( !v22 )
                    break;
                  RBX::ContactManager::destroyContact(this, v22, 1);
                }
                (*(void (__fastcall **)(_QWORD, RBX::Primitive *))(**((_QWORD **)this + 44) + 56LL))(
                  *((_QWORD *)this + 44),
                  p1);
                (*(void (__fastcall **)(_QWORD, RBX::Primitive *))(**((_QWORD **)this + 44) + 48LL))(
                  *((_QWORD *)this + 44),
                  p1);
              }
              return;
            }
            v17 = (_QWORD *)*i;
            do
            {
              v18 = v13;
              v13 = (_QWORD **)*v13;
            }
            while ( v13 != i );
            while ( 2 )
            {
              *v18 = (_QWORD *)*i;
              operator delete(i);
              --*((_QWORD *)this + 76);
              if ( *v18 )
              {
                v20 = (*v18)[1] & (*((_QWORD *)this + 75) - 1LL);
                if ( v20 == v12 )
                {
                  v20 = v12;
                  goto LABEL_27;
                }
                v19 = *((_QWORD *)this + 79);
                *(_QWORD *)(v19 + 8 * v20) = v18;
                if ( *(_QWORD ***)(v19 + 8 * v12) != v18 )
                  goto LABEL_27;
LABEL_26:
                *(_QWORD *)(v19 + 8 * v12) = 0;
              }
              else
              {
                v19 = *((_QWORD *)this + 79);
                v20 = v12;
                if ( *(_QWORD ***)(v19 + 8 * v12) == v18 )
                  goto LABEL_26;
              }
LABEL_27:
              i = *v18;
              v12 = v20;
              if ( *v18 == v17 )
                goto LABEL_28;
              continue;
            }
          }
        }
        else if ( (v11 & v15) != v12 )
        {
          return;
        }
      }
    }
  }
}


// Address: 0x1dd9ba0 | Name: _ZN3RBX14ContactManager19doPrimitivesCollideEPKNS_9PrimitiveES3_
bool __fastcall RBX::ContactManager::doPrimitivesCollide(
        RBX::ContactManager *this,
        const RBX::Primitive *p0,
        const RBX::Primitive *p1)
{
  return !*((_BYTE *)p0 + 596)
      && !*((_BYTE *)p1 + 596)
      && RBX::World::primitiveCanCollideWithPrimitive(*((RBX::World **)this + 46), p0, p1)
      && RBX::ContactManager::getNoCollideJointsCount(this, p0, p1) <= 0;
}


// Address: 0x1dd9bf0 | Name: _ZN3RBX14ContactManager23getNoCollideJointsCountEPKNS_9PrimitiveES3_
int __fastcall RBX::ContactManager::getNoCollideJointsCount(
        RBX::ContactManager *this,
        const RBX::Primitive *p0,
        const RBX::Primitive *p1)
{
  const RBX::Primitive *v3; // r8
  int result; // eax
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // r11
  __int64 v7; // r9
  __int64 **v8; // rcx
  __int64 *i; // rdi
  __int64 v10; // rcx

  v3 = p0;
  if ( p0 < p1 )
  {
    v3 = p1;
    p1 = p0;
  }
  result = 0;
  if ( *((_QWORD *)this + 76) )
  {
    v5 = 265
       * ((~(((unsigned __int64)p1 + ((unsigned __int64)p1 >> 3) + 2654435769u)
           ^ ((unsigned __int64)v3
            + 64 * ((_QWORD)p1 + ((unsigned __int64)p1 >> 3) + 2654435769u)
            + ((unsigned __int64)v3 >> 3)
            + (((unsigned __int64)p1 + ((unsigned __int64)p1 >> 3) + 2654435769u) >> 2)
            + 2654435769u))
         + ((((unsigned __int64)p1 + ((unsigned __int64)p1 >> 3) + 2654435769u)
           ^ ((unsigned __int64)v3
            + 64 * ((_QWORD)p1 + ((unsigned __int64)p1 >> 3) + 2654435769u)
            + ((unsigned __int64)v3 >> 3)
            + (((unsigned __int64)p1 + ((unsigned __int64)p1 >> 3) + 2654435769u) >> 2)
            + 2654435769u)) << 21))
        ^ ((~(((unsigned __int64)p1 + ((unsigned __int64)p1 >> 3) + 2654435769u)
            ^ ((unsigned __int64)v3
             + 64 * ((_QWORD)p1 + ((unsigned __int64)p1 >> 3) + 2654435769u)
             + ((unsigned __int64)v3 >> 3)
             + (((unsigned __int64)p1 + ((unsigned __int64)p1 >> 3) + 2654435769u) >> 2)
             + 2654435769u))
          + ((((unsigned __int64)p1 + ((unsigned __int64)p1 >> 3) + 2654435769u)
            ^ ((unsigned __int64)v3
             + 64 * ((_QWORD)p1 + ((unsigned __int64)p1 >> 3) + 2654435769u)
             + ((unsigned __int64)v3 >> 3)
             + (((unsigned __int64)p1 + ((unsigned __int64)p1 >> 3) + 2654435769u) >> 2)
             + 2654435769u)) << 21)) >> 24));
    v6 = 2147483649u * ((21 * (v5 ^ (v5 >> 14))) ^ ((21 * (v5 ^ (v5 >> 14))) >> 28));
    v7 = *((_QWORD *)this + 75) - 1LL;
    v8 = *(__int64 ***)(*((_QWORD *)this + 79) + 8 * (v6 & v7));
    if ( v8 )
    {
      for ( i = *v8; i; i = (__int64 *)*i )
      {
        v10 = i[1];
        if ( v10 == v6 )
        {
          if ( (const RBX::Primitive *)i[2] == p1 && (const RBX::Primitive *)i[3] == v3 )
            return *((_DWORD *)i + 8);
        }
        else if ( (v7 & v10) != (v6 & v7) )
        {
          return result;
        }
      }
    }
  }
  return result;
}


// Address: 0x1dd9cf0 | Name: _ZN3RBX14ContactManager24arePrimitivesOverlappingEPNS_9PrimitiveES2_
bool __fastcall RBX::ContactManager::arePrimitivesOverlapping(RBX::Primitive *primA, RBX::Primitive *primB)
{
  RBX::Primitive *v2; // r14
  RBX::Primitive *v3; // rbx
  RBX::Collision::Contact *i; // rax
  RBX::Primitive *prim0; // rcx

  if ( *((_QWORD *)primA + 17) )
  {
    v2 = primA;
    v3 = primB;
    if ( (int)((*((_QWORD *)primA + 59) - *((_QWORD *)primA + 58)) >> 4) < (int)((*((_QWORD *)primB + 59)
                                                                                - *((_QWORD *)primB + 58)) >> 4) )
      v3 = primA;
    if ( v3 == primA )
      v2 = primB;
    for ( i = RBX::Primitive::getFirstContactNew(v3); i; i = RBX::Primitive::getNextContactNew(v3, i) )
    {
      prim0 = i->prim0;
      if ( prim0 == v3 )
      {
        if ( v2 == i->prim1 )
          return RBX::Collision::Contact::getInContact(i);
      }
      else if ( v2 == prim0 )
      {
        return RBX::Collision::Contact::getInContact(i);
      }
    }
  }
  return 0;
}


// Address: 0x1dd9da0 | Name: _ZN3RBX14ContactManager28getPrimitivesTouchingExtentsERKNS_7ExtentsEPKNS_9PrimitiveEiRN3G3D5ArrayIPS4_Li10ELm32EEE
void __fastcall RBX::ContactManager::getPrimitivesTouchingExtents(
        RBX::ContactManager *this,
        const RBX::Extents *extents,
        const RBX::Primitive *ignore,
        int maxCount,
        G3D::Array<RBX::Primitive *,10,32> *found)
{
  unsigned int v8; // r14d
  _QWORD *v9; // rbx
  __int64 **v10; // r15
  const RBX::Extents *FastFuzzyExtents; // rax
  __int64 v12; // rbp
  _QWORD *v13; // rdi
  _BYTE v14[8]; // [rsp+0h] [rbp-68h] BYREF
  __int128 v15; // [rsp+8h] [rbp-60h]
  int v16; // [rsp+18h] [rbp-50h]
  void *ptr[2]; // [rsp+20h] [rbp-48h]
  RBX::Primitive *value; // [rsp+30h] [rbp-38h] BYREF

  v8 = RBX::Memory::setCurrentCategory(dword_2AAF1D4);
  v14[0] = 0;
  v15 = 0x10u;
  v16 = 1065353216;
  *(_OWORD *)ptr = 0;
  (*(void (__fastcall **)(_QWORD, const RBX::Extents *, const RBX::Primitive *, _QWORD, _BYTE *))(**((_QWORD **)this + 44)
                                                                                                + 96LL))(
    *((_QWORD *)this + 44),
    extents,
    ignore,
    maxCount,
    v14);
  if ( *((_QWORD *)&v15 + 1) )
  {
    v9 = ptr[1];
    v10 = (__int64 **)*((_QWORD *)ptr[1] + v15);
    if ( !v10 )
      goto LABEL_12;
    do
    {
      value = (RBX::Primitive *)v10[2];
      FastFuzzyExtents = RBX::Primitive::getFastFuzzyExtents(value);
      if ( extents->low.x <= FastFuzzyExtents->high.x
        && extents->low.y <= FastFuzzyExtents->high.y
        && extents->low.z <= FastFuzzyExtents->high.z
        && FastFuzzyExtents->low.y <= extents->high.y
        && FastFuzzyExtents->low.x <= extents->high.x
        && FastFuzzyExtents->low.z <= extents->high.z )
      {
        G3D::Array<RBX::Primitive *,10,32ul>::append(found, &value);
      }
      v10 = (__int64 **)*v10;
    }
    while ( v10 );
  }
  v9 = ptr[1];
LABEL_12:
  if ( v9 )
  {
    if ( *((_QWORD *)&v15 + 1) )
    {
      v12 = v15;
      v13 = (_QWORD *)v9[(_QWORD)v15];
      do
      {
        v9[v12] = *v13;
        operator delete(v13);
        --*((_QWORD *)&v15 + 1);
        v13 = (_QWORD *)v9[v12];
      }
      while ( v13 );
      v9 = ptr[1];
    }
    operator delete(v9);
    *(_OWORD *)ptr = 0;
  }
  RBX::Memory::setCurrentCategory(v8);
}


// Address: 0x1dd9fa0 | Name: _ZN3RBX14ContactManager28getPrimitivesTouchingExtentsERKNS_7ExtentsERKN5boost9unordered13unordered_setIPKNS_9PrimitiveENS4_4hashIS9_EENSt3__18equal_toIS9_EENSC_9allocatorIS9_EEEEiRN3G3D5ArrayIPS7_Li10ELm32EEEb
void __fastcall RBX::ContactManager::getPrimitivesTouchingExtents(
        RBX::ContactManager *this,
        const RBX::Extents *extents,
        const boost::unordered::unordered_set<const RBX::Primitive *,boost::hash<const RBX::Primitive *>,std::equal_to<const RBX::Primitive *>,std::allocator<const RBX::Primitive *> > *ignorePrimitives,
        int maxCount,
        G3D::Array<RBX::Primitive *,10,32> *found,
        bool ignoreIsWhitelist)
{
  _QWORD *v7; // rbx
  __int64 **v8; // r15
  const RBX::Extents *FastFuzzyExtents; // rax
  __int64 v10; // rbp
  _QWORD *v11; // rdi
  _BYTE v12[8]; // [rsp+0h] [rbp-68h] BYREF
  __int128 v13; // [rsp+8h] [rbp-60h]
  int v14; // [rsp+18h] [rbp-50h]
  void *ptr[2]; // [rsp+20h] [rbp-48h]
  RBX::Primitive *value; // [rsp+30h] [rbp-38h] BYREF

  v12[0] = 0;
  v13 = 0x10u;
  v14 = 1065353216;
  *(_OWORD *)ptr = 0;
  (*(void (__fastcall **)(_QWORD, const RBX::Extents *, const boost::unordered::unordered_set<const RBX::Primitive *,boost::hash<const RBX::Primitive *>,std::equal_to<const RBX::Primitive *>,std::allocator<const RBX::Primitive *> > *, _QWORD, _BYTE *, bool))(**((_QWORD **)this + 44) + 104LL))(
    *((_QWORD *)this + 44),
    extents,
    ignorePrimitives,
    maxCount,
    v12,
    ignoreIsWhitelist);
  if ( *((_QWORD *)&v13 + 1) )
  {
    v7 = ptr[1];
    v8 = (__int64 **)*((_QWORD *)ptr[1] + v13);
    if ( !v8 )
      goto LABEL_12;
    do
    {
      value = (RBX::Primitive *)v8[2];
      FastFuzzyExtents = RBX::Primitive::getFastFuzzyExtents(value);
      if ( extents->low.x <= FastFuzzyExtents->high.x
        && extents->low.y <= FastFuzzyExtents->high.y
        && extents->low.z <= FastFuzzyExtents->high.z
        && FastFuzzyExtents->low.y <= extents->high.y
        && FastFuzzyExtents->low.x <= extents->high.x
        && FastFuzzyExtents->low.z <= extents->high.z )
      {
        G3D::Array<RBX::Primitive *,10,32ul>::append(found, &value);
      }
      v8 = (__int64 **)*v8;
    }
    while ( v8 );
  }
  v7 = ptr[1];
LABEL_12:
  if ( v7 )
  {
    if ( *((_QWORD *)&v13 + 1) )
    {
      v10 = v13;
      v11 = (_QWORD *)v7[(_QWORD)v13];
      do
      {
        v7[v10] = *v11;
        operator delete(v11);
        --*((_QWORD *)&v13 + 1);
        v11 = (_QWORD *)v7[v10];
      }
      while ( v11 );
      v7 = ptr[1];
    }
    operator delete(v7);
  }
}


// Address: 0x1dda170 | Name: _ZN3RBX14ContactManager24getPrimitivesOverlappingERKNS_7ExtentsERNS_12DenseHashSetIPNS_9PrimitiveEN5boost4hashIS6_EENSt3__18equal_toIS6_EEEE
void __fastcall RBX::ContactManager::getPrimitivesOverlapping(
        RBX::ContactManager *this,
        const RBX::Extents *extents,
        RBX::DenseHashSet<RBX::Primitive *,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *> > *result)
{
  (*(void (__fastcall **)(_QWORD, const RBX::Extents *, RBX::DenseHashSet<RBX::Primitive *,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *> > *))(**((_QWORD **)this + 44) + 120LL))(
    *((_QWORD *)this + 44),
    extents,
    result);
}


// Address: 0x1dda180 | Name: _ZNK3RBX14ContactManager21getSlowHit_DEPRICATEDERKN3G3D5ArrayIPNS_9PrimitiveELi10ELm32EEERKNS_6RbxRayERKNS2_IPKS3_Li10ELm32EEEPKNS_13HitTestFilterERNS1_7Vector3ESK_RNS_12PartMaterialEfRbbaPKNS_12DenseHashSetIS4_N5boost4hashIS4_EENSt3__18equal_toIS4_EEEE
RBX::Primitive *__fastcall RBX::ContactManager::getSlowHit_DEPRICATED(
        const RBX::ContactManager *this,
        const G3D::Array<RBX::Primitive *,10,32> *primitives,
        RBX::RbxRay *unitRay,
        const G3D::Array<const RBX::Primitive *,10,32> *primFilter,
        const RBX::HitTestFilter *filter,
        RBX::Vector3 *hitPoint,
        float maxDistance,
        RBX::Vector3 *surfaceNormal,
        RBX::PartMaterial *surfaceMaterial,
        bool *stopped,
        bool useWhitelist,
        int8_t sourceCollisionGroup,
        const RBX::DenseHashSet<RBX::Primitive *,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *> > *favorSet)
{
  const G3D::Array<RBX::Primitive *,10,32> *v13; // rbx
  const RBX::ContactManager *v14; // r12
  __int64 v15; // r14
  int8_t v16; // bp
  RBX::Primitive *result; // rax
  float v18; // xmm0_4
  __int64 v19; // r9
  __int64 v20; // rcx
  RBX::Primitive *v21; // r8
  unsigned __int64 v22; // rsi
  __int64 v23; // rdi
  __int64 v24; // rax
  unsigned __int64 v25; // rdi
  RBX::Primitive *v26; // rdx
  unsigned __int64 v27; // rcx
  __int64 v28; // rsi
  __int64 v29; // rdi
  unsigned __int64 v30; // rsi
  const RBX::Primitive *v31; // rdx
  const RBX::Primitive *v32; // r15
  __int64 num; // r13
  __int64 v34; // r12
  int v35; // ebx
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  float v37; // xmm0_4
  RBX::RbxRay *v38; // rsi
  float v39; // xmm8_4
  float z; // xmm5_4
  float v41; // xmm7_4
  float v42; // xmm2_4
  float v43; // xmm3_4
  float v44; // xmm6_4
  __m128 v45; // xmm3
  float v46; // xmm0_4
  __m128 v47; // xmm3
  bool v48; // zf
  RBX::PartInstance *v49; // rax
  RBX::PartMaterial RenderMaterial; // eax
  float v51; // [rsp+0h] [rbp-B8h]
  RBX::Primitive *v54; // [rsp+18h] [rbp-A0h]
  float v55; // [rsp+24h] [rbp-94h]
  RBX::Vector3 worldHitPoint; // [rsp+28h] [rbp-90h] BYREF
  RBX::Vector3 v57; // [rsp+38h] [rbp-80h] BYREF
  float x; // [rsp+48h] [rbp-70h]
  float y; // [rsp+4Ch] [rbp-6Ch]
  __m128 v60; // [rsp+50h] [rbp-68h]
  RBX::Vector3 *v61; // [rsp+68h] [rbp-50h]
  const G3D::Array<const RBX::Primitive *,10,32> *v62; // [rsp+70h] [rbp-48h]
  RBX::RbxRay *worldRay; // [rsp+78h] [rbp-40h]
  const RBX::HitTestFilter *v64; // [rsp+80h] [rbp-38h]

  v62 = primFilter;
  worldRay = unitRay;
  *stopped = 0;
  if ( primitives->num <= 0 )
    return 0;
  v13 = primitives;
  v14 = this;
  v61 = hitPoint;
  v15 = 0;
  v64 = filter;
  v16 = sourceCollisionGroup;
  v51 = maxDistance;
  v55 = maxDistance;
  v54 = 0;
  do
  {
    v32 = v13->data[v15];
    if ( !RBX::World::primitiveCanCollideWithGroup(*((RBX::World **)v14 + 46), v32, v16) )
      goto LABEL_53;
    num = v62->num;
    v34 = num;
    if ( num > 0 )
    {
      v34 = 0;
      while ( v62->data[v34] != v32 )
      {
        if ( ++v34 >= num )
        {
          v34 = v62->num;
          break;
        }
      }
    }
    if ( v64 )
    {
      v35 = (*(__int64 (__fastcall **)(const RBX::HitTestFilter *, const RBX::Primitive *))v64->_vptr$HitTestFilter)(
              v64,
              v32);
      if ( useWhitelist )
        goto LABEL_34;
    }
    else
    {
      v35 = 2;
      if ( useWhitelist )
      {
LABEL_34:
        if ( v35 == 1 )
        {
          v35 = 2;
        }
        else if ( v35 == 2 )
        {
          v35 = 1;
          if ( v34 == num )
            goto LABEL_44;
        }
        goto LABEL_43;
      }
    }
    if ( v35 == 1 || v34 != num )
    {
LABEL_44:
      v13 = primitives;
      v14 = this;
      v16 = sourceCollisionGroup;
      goto LABEL_53;
    }
LABEL_43:
    CoordinateFrame = RBX::Primitive::getCoordinateFrame(v32);
    x = CoordinateFrame->translation.x;
    y = CoordinateFrame->translation.y;
    v60.m128_i32[0] = LODWORD(CoordinateFrame->translation.z);
    v37 = (*(float (__fastcall **)(const RBX::Primitive *))(*(_QWORD *)v32 + 32LL))(v32);
    v38 = worldRay;
    v39 = worldRay->m_origin.y;
    z = worldRay->m_origin.z;
    v41 = worldRay->m_direction.x;
    v42 = worldRay->m_direction.y;
    v43 = worldRay->m_direction.z;
    v44 = (float)((float)(v60.m128_f32[0] - z) * v43)
        + (float)((float)((float)(y - v39) * v42) + (float)((float)(x - worldRay->m_origin.x) * v41));
    if ( v37 < fsqrt(
                 (float)((float)(v60.m128_f32[0] - (float)((float)(v44 * v43) + z))
                       * (float)(v60.m128_f32[0] - (float)((float)(v44 * v43) + z)))
               + (float)((float)((float)(y - (float)((float)(v42 * v44) + v39))
                               * (float)(y - (float)((float)(v42 * v44) + v39)))
                       + (float)((float)(x - (float)((float)(v41 * v44) + worldRay->m_origin.x))
                               * (float)(x - (float)((float)(v41 * v44) + worldRay->m_origin.x))))) )
      goto LABEL_44;
    *(_QWORD *)&worldHitPoint.x = 0;
    worldHitPoint.z = 0.0;
    *(_QWORD *)&v57.x = 0;
    v57.z = 0.0;
    if ( !RBX::Primitive::hitTest_DEPRICATED(v32, worldRay, &worldHitPoint, &v57)
      || (v45 = _mm_mul_ps(
                  (__m128)*(unsigned __int64 *)&v38->m_direction.y,
                  _mm_sub_ps(
                    (__m128)*(unsigned __int64 *)&worldHitPoint.y,
                    (__m128)*(unsigned __int64 *)&v38->m_origin.y)),
          v46 = (float)((float)(worldHitPoint.x - v38->m_origin.x) * v38->m_direction.x) + v45.m128_f32[0],
          v47 = _mm_shuffle_ps(v45, v45, 229),
          v47.m128_f32[0] = v47.m128_f32[0] + v46,
          v47.m128_f32[0] <= 0.0) )
    {
      v18 = v51;
      v13 = primitives;
      v14 = this;
      v16 = sourceCollisionGroup;
      goto LABEL_52;
    }
    if ( !v35 )
    {
      v13 = primitives;
      v14 = this;
      v16 = sourceCollisionGroup;
      if ( v55 > v47.m128_f32[0] )
      {
        *stopped = 1;
        v55 = v47.m128_f32[0];
      }
LABEL_6:
      v18 = v51;
      goto LABEL_52;
    }
    v48 = v35 == 2;
    v13 = primitives;
    v14 = this;
    v16 = sourceCollisionGroup;
    if ( !v48 )
      goto LABEL_6;
    v18 = v51;
    if ( v51 > v47.m128_f32[0] )
      goto LABEL_50;
    if ( favorSet )
    {
      if ( fabs(v47.m128_f32[0] - v51) >= 0.000001 )
      {
        v18 = v51;
        goto LABEL_52;
      }
      v19 = *(_QWORD *)favorSet;
      v20 = *((_QWORD *)favorSet + 1);
      if ( *(_QWORD *)favorSet != v20 )
      {
        v21 = (RBX::Primitive *)*((_QWORD *)favorSet + 4);
        if ( v21 == v54 )
          goto LABEL_18;
        v22 = ((v20 - v19) >> 3) - 1;
        v23 = (__int64)v54 + ((unsigned __int64)v54 >> 3);
        v24 = 0;
        while ( 1 )
        {
          v25 = v22 & v23;
          v26 = *(RBX::Primitive **)(v19 + 8 * v25);
          if ( v26 == v54 )
            break;
          if ( v26 != v21 )
          {
            v23 = v24 + v25 + 1;
            if ( ++v24 <= v22 )
              continue;
          }
          goto LABEL_18;
        }
        if ( !(v19 + 8 * v25) )
        {
LABEL_18:
          v18 = v51;
          if ( v32 == v21 )
            goto LABEL_52;
          v27 = ((v20 - v19) >> 3) - 1;
          v28 = (__int64)v32 + ((unsigned __int64)v32 >> 3);
          v29 = 0;
          while ( 1 )
          {
            v30 = v27 & v28;
            v31 = *(const RBX::Primitive **)(v19 + 8 * v30);
            if ( v31 == v32 )
              break;
            if ( v31 != v21 )
            {
              v28 = v29 + v30 + 1;
              if ( ++v29 <= v27 )
                continue;
            }
            goto LABEL_52;
          }
          if ( !(8 * v30 + v19) )
            goto LABEL_52;
LABEL_50:
          *v61 = worldHitPoint;
          *surfaceNormal = v57;
          v60 = v47;
          v49 = RBX::PartInstance::fromPrimitive(v32);
          RenderMaterial = RBX::PartInstance::getRenderMaterial(v49);
          v18 = v60.m128_f32[0];
          *surfaceMaterial = RenderMaterial;
          v54 = v32;
          goto LABEL_52;
        }
      }
      goto LABEL_6;
    }
LABEL_52:
    v51 = v18;
LABEL_53:
    ++v15;
  }
  while ( v15 < v13->num );
  if ( v55 <= v51 )
    return v54;
  result = v54;
  if ( v54 )
  {
    if ( *stopped )
      *stopped = 0;
  }
  return result;
}


// Address: 0x1dda660 | Name: _ZNK3RBX14ContactManager10getSlowHitERKN3G3D5ArrayIPNS_9PrimitiveELi10ELm32EEERKNS_6RbxRayEfRbRKNS_13RaycastParamsERNS_13RaycastResultE
bool __fastcall RBX::ContactManager::getSlowHit(
        const RBX::ContactManager *this,
        const G3D::Array<RBX::Primitive *,10,32> *primitives,
        const RBX::RbxRay *unitRay,
        float maxDistance,
        bool *stopped,
        const RBX::RaycastParams *raycastParams,
        RBX::RaycastResult *raycastResult)
{
  const RBX::RaycastParams *v7; // rbx
  float v8; // xmm1_4
  const RBX::ContactManager *v11; // r15
  __int64 v12; // rbp
  bool result; // al
  const RBX::DenseHashSet<RBX::Primitive *,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *> > *favorSet; // rdx
  __int64 v15; // r9
  __int64 v16; // rcx
  const RBX::Primitive *v17; // r8
  unsigned __int64 v18; // rsi
  __int64 v19; // rdi
  __int64 v20; // rdx
  unsigned __int64 v21; // rdi
  const RBX::Primitive *v22; // rax
  unsigned __int64 v23; // rcx
  __int64 v24; // rsi
  __int64 v25; // rdx
  unsigned __int64 v26; // rsi
  const RBX::Primitive *v27; // rax
  const RBX::Primitive *v28; // r14
  int v29; // r15d
  float v30; // xmm0_4
  float y; // xmm8_4
  float z; // xmm5_4
  float x; // xmm7_4
  float v34; // xmm2_4
  float v35; // xmm3_4
  float v36; // xmm6_4
  __m128 v37; // xmm3
  float v38; // xmm3_4
  RBX::PartInstance *v39; // rax
  RBX::PartMaterial RenderMaterial; // eax
  RBX::RaycastResult *v41; // rcx
  float v44; // [rsp+14h] [rbp-94h]
  const RBX::Primitive *v45; // [rsp+18h] [rbp-90h]
  G3D::Vector3 translation; // [rsp+34h] [rbp-74h]
  RBX::HitTestResult hitResult; // [rsp+40h] [rbp-68h] BYREF
  RBX::HitTestResult *p_hitResult; // [rsp+60h] [rbp-48h]
  RBX::RaycastResult *v49; // [rsp+68h] [rbp-40h]
  bool *v50; // [rsp+70h] [rbp-38h]

  *stopped = 0;
  if ( primitives->num <= 0 )
    return 0;
  v7 = raycastParams;
  v8 = maxDistance;
  v11 = this;
  v50 = stopped;
  v49 = raycastResult;
  p_hitResult = &raycastResult->hitResult;
  v12 = 0;
  v44 = maxDistance;
  v45 = 0;
  do
  {
    v28 = primitives->data[v12];
    if ( RBX::World::primitiveCanCollideWithGroup(*((RBX::World **)v11 + 46), v28, v7->sourceCollisionGroup) )
    {
      if ( v7->filter )
        v29 = ((__int64 (__fastcall *)(const RBX::HitTestFilter *, const RBX::Primitive *))*v7->filter->_vptr$HitTestFilter)(
                v7->filter,
                v28);
      else
        v29 = 2;
      if ( raycastParams->useWhitelist )
      {
        if ( v29 == 1 )
        {
          v29 = 2;
        }
        else if ( v29 == 2 )
        {
          goto LABEL_45;
        }
      }
      else if ( v29 == 1 )
      {
        goto LABEL_45;
      }
      translation = RBX::Primitive::getCoordinateFrame(v28)->translation;
      v30 = (*(float (__fastcall **)(const RBX::Primitive *, float, double))(*(_QWORD *)v28 + 32LL))(
              v28,
              translation.z,
              COERCE_DOUBLE((unsigned __int64)LODWORD(v8)));
      y = unitRay->m_origin.y;
      z = unitRay->m_origin.z;
      x = unitRay->m_direction.x;
      v34 = unitRay->m_direction.y;
      v35 = unitRay->m_direction.z;
      v36 = (float)((float)(translation.z - z) * v35)
          + (float)((float)((float)(translation.y - y) * v34) + (float)((float)(translation.x - unitRay->m_origin.x) * x));
      if ( v30 < fsqrt(
                   (float)((float)(translation.z - (float)((float)(v36 * v35) + z))
                         * (float)(translation.z - (float)((float)(v36 * v35) + z)))
                 + (float)((float)((float)(translation.y - (float)((float)(v34 * v36) + y))
                                 * (float)(translation.y - (float)((float)(v34 * v36) + y)))
                         + (float)((float)(translation.x - (float)((float)(x * v36) + unitRay->m_origin.x))
                                 * (float)(translation.x - (float)((float)(x * v36) + unitRay->m_origin.x))))) )
      {
        v11 = this;
        v7 = raycastParams;
        goto LABEL_47;
      }
      memset(&hitResult, 0, sizeof(hitResult));
      if ( !RBX::Primitive::hitTest(v28, unitRay, &hitResult)
        || (v37 = _mm_mul_ps(
                    (__m128)*(unsigned __int64 *)&unitRay->m_direction.y,
                    _mm_sub_ps(
                      (__m128)*(unsigned __int64 *)&hitResult.position.y,
                      (__m128)*(unsigned __int64 *)&unitRay->m_origin.y)),
            v38 = _mm_shuffle_ps(v37, v37, 229).m128_f32[0]
                + (float)((float)((float)(hitResult.position.x - unitRay->m_origin.x) * unitRay->m_direction.x)
                        + v37.m128_f32[0]),
            v38 <= 0.0) )
      {
LABEL_45:
        v11 = this;
LABEL_46:
        v7 = raycastParams;
        goto LABEL_47;
      }
      if ( !v29 )
      {
        v11 = this;
        if ( v44 > v38 )
        {
          *v50 = 1;
          v44 = v38;
        }
        goto LABEL_46;
      }
      if ( v29 != 2 )
        goto LABEL_45;
      v11 = this;
      v7 = raycastParams;
      if ( v8 > v38 )
        goto LABEL_44;
      favorSet = raycastParams->favorSet;
      if ( favorSet )
      {
        if ( fabs(v38 - v8) < 0.000001 )
        {
          v15 = *(_QWORD *)favorSet;
          v16 = *((_QWORD *)favorSet + 1);
          if ( *(_QWORD *)favorSet != v16 )
          {
            v17 = (const RBX::Primitive *)*((_QWORD *)favorSet + 4);
            if ( v17 == v45 )
              goto LABEL_17;
            v18 = ((v16 - v15) >> 3) - 1;
            v19 = (__int64)v45 + ((unsigned __int64)v45 >> 3);
            v20 = 0;
            while ( 1 )
            {
              v21 = v18 & v19;
              v22 = *(const RBX::Primitive **)(v15 + 8 * v21);
              if ( v22 == v45 )
                break;
              if ( v22 != v17 )
              {
                v19 = v20 + v21 + 1;
                if ( ++v20 <= v18 )
                  continue;
              }
              goto LABEL_17;
            }
            if ( !(v15 + 8 * v21) )
            {
LABEL_17:
              if ( v28 != v17 )
              {
                v23 = ((v16 - v15) >> 3) - 1;
                v24 = (__int64)v28 + ((unsigned __int64)v28 >> 3);
                v25 = 0;
                while ( 1 )
                {
                  v26 = v23 & v24;
                  v27 = *(const RBX::Primitive **)(v15 + 8 * v26);
                  if ( v27 == v28 )
                    break;
                  if ( v27 != v17 )
                  {
                    v24 = v25 + v26 + 1;
                    if ( ++v25 <= v23 )
                      continue;
                  }
                  goto LABEL_47;
                }
                if ( 8 * v26 + v15 )
                {
LABEL_44:
                  *p_hitResult = hitResult;
                  v39 = RBX::PartInstance::fromPrimitive(v28);
                  RenderMaterial = RBX::PartInstance::getRenderMaterial(v39);
                  v8 = v38;
                  v41 = v49;
                  v49->surfaceMaterial = RenderMaterial;
                  v41->primitive = v28;
                  v45 = v28;
                }
              }
            }
          }
        }
      }
    }
LABEL_47:
    ++v12;
  }
  while ( v12 < primitives->num );
  result = v45 != 0;
  if ( v44 > v8 && v45 && *v50 )
    *v50 = 0;
  return result;
}


// Address: 0x1ddaaa0 | Name: _ZNK3RBX14ContactManager19getRayHitsPrimitiveERKNS_6RbxRayEPNS_9PrimitiveEf
bool __fastcall RBX::ContactManager::getRayHitsPrimitive(
        const RBX::ContactManager *this,
        const RBX::RbxRay *unitRay,
        RBX::Primitive *prim,
        float maxDistance)
{
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __m128 v6; // xmm1
  float v7; // xmm0_4
  __m128 v8; // xmm1
  float v9; // xmm0_4
  __m128 v10; // xmm4
  float v11; // xmm3_4
  __m128 v12; // xmm4
  __m128 v13; // xmm4
  __m128 v14; // xmm2
  RBX::HitTestResult hitResult; // [rsp+10h] [rbp-78h] BYREF
  RBX::Vector3 surfaceNormal; // [rsp+30h] [rbp-58h] BYREF
  __m128 v19; // [rsp+40h] [rbp-48h]
  __m128 v20; // [rsp+50h] [rbp-38h]
  float v21[10]; // [rsp+60h] [rbp-28h]

  CoordinateFrame = RBX::Primitive::getCoordinateFrame(prim);
  *(_OWORD *)v21 = LODWORD(CoordinateFrame->translation.x);
  v20 = (__m128)*(unsigned __int64 *)&CoordinateFrame->translation.y;
  v6 = _mm_mul_ps(
         (__m128)*(unsigned __int64 *)&unitRay->m_direction.y,
         _mm_sub_ps(v20, (__m128)*(unsigned __int64 *)&unitRay->m_origin.y));
  v7 = (float)((float)(v21[0] - unitRay->m_origin.x) * unitRay->m_direction.x) + v6.m128_f32[0];
  v8 = _mm_shuffle_ps(v6, v6, 229);
  v8.m128_f32[0] = v8.m128_f32[0] + v7;
  v19 = v8;
  v9 = (*(float (__fastcall **)(RBX::Primitive *))(*(_QWORD *)prim + 32LL))(prim);
  v10 = v20;
  v11 = v20.m128_f32[0] - (float)((float)(unitRay->m_direction.y * v8.m128_f32[0]) + unitRay->m_origin.y);
  v10.m128_f32[0] = v21[0];
  v12 = _mm_sub_ps(
          v10,
          _mm_add_ps(
            _mm_unpacklo_ps((__m128)LODWORD(unitRay->m_origin.x), (__m128)LODWORD(unitRay->m_origin.z)),
            _mm_mul_ps(
              _mm_shuffle_ps(v19, v19, 224),
              _mm_unpacklo_ps((__m128)LODWORD(unitRay->m_direction.x), (__m128)LODWORD(unitRay->m_direction.z)))));
  v13 = _mm_mul_ps(v12, v12);
  if ( (float)(v9 * v9) >= (float)(_mm_shuffle_ps(v13, v13, 229).m128_f32[0]
                                 + (float)((float)(v11 * v11) + v13.m128_f32[0])) )
  {
    if ( stru_2AAF2D0.value )
    {
      memset(&hitResult, 0, sizeof(hitResult));
      if ( RBX::Primitive::hitTest(prim, unitRay, &hitResult) )
      {
LABEL_4:
        v14 = _mm_mul_ps(
                (__m128)*(unsigned __int64 *)&unitRay->m_direction.y,
                _mm_sub_ps(
                  (__m128)*(unsigned __int64 *)&hitResult.position.y,
                  (__m128)*(unsigned __int64 *)&unitRay->m_origin.y));
        v14.m128_f32[0] = _mm_shuffle_ps(v14, v14, 229).m128_f32[0]
                        + (float)((float)((float)(hitResult.position.x - unitRay->m_origin.x) * unitRay->m_direction.x)
                                + v14.m128_f32[0]);
        return v14.m128_f32[0] > 0.0 && maxDistance >= v14.m128_f32[0];
      }
    }
    else
    {
      *(_QWORD *)&hitResult.position.x = 0;
      hitResult.position.z = 0.0;
      *(_QWORD *)&surfaceNormal.x = 0;
      surfaceNormal.z = 0.0;
      if ( RBX::Primitive::hitTest_DEPRICATED(prim, unitRay, &hitResult.position, &surfaceNormal) )
        goto LABEL_4;
    }
  }
  return 0;
}


// Address: 0x1ddac40 | Name: _ZNK3RBX14ContactManager25getPrimitivesOnRayClusterERKNSt3__16vectorINS_6RbxRayENS1_9allocatorIS3_EEEEPKNS_13HitTestFilterEbbbRNS2_IPNS_9PrimitiveENS4_ISD_EEEE
void __fastcall RBX::ContactManager::getPrimitivesOnRayCluster(
        const RBX::ContactManager *this,
        const std::vector<RBX::RbxRay> *rays,
        RBX::HitTestFilter *filter,
        int ignoreTerrain,
        bool ignoreWaterCells,
        int terrainStopsRay,
        std::vector<RBX::Primitive *> *primsOnRay)
{
  __int64 v8; // rsi
  const RBX::ContactManager *v11; // rbx
  signed __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  __int64 v14; // r12
  __m128 v15; // xmm0
  __m128 v16; // xmm1
  float v17; // xmm2_4
  __m128i v18; // xmm4
  __m128i v19; // xmm1
  unsigned int v20; // r14d
  __m128 v21; // xmm2
  __m128 v22; // xmm2
  __m128 v23; // xmm2
  float v24; // xmm0_4
  __m128d v25; // xmm0
  __m128d v26; // xmm1
  __m128d v27; // xmm2
  double v28; // xmm3_8
  int v29; // eax
  char v30; // r14
  __m128 x_low; // xmm2
  float v32; // xmm0_4
  float v33; // xmm1_4
  _QWORD *v34; // r8
  signed __int64 v35; // rsi
  unsigned __int64 v36; // rsi
  unsigned __int64 v37; // r10
  __int64 v38; // rdi
  __int64 v39; // rdi
  __int64 v40; // rax
  __m128 v41; // xmm0
  float v42; // xmm1_4
  float v43; // xmm0_4
  __m128 v44; // xmm0
  __m128 v45; // xmm1
  __int64 v46; // r14
  __m128 v47; // xmm1
  __int64 v48; // rbx
  __m128 v49; // xmm1
  _BYTE *v50; // r14
  _BYTE *v51; // rdi
  unsigned __int64 v52; // rdi
  char *v53; // rsi
  unsigned __int64 v54; // r13
  __int64 *v55; // r14
  __int64 v56; // r12
  _QWORD *v57; // rax
  signed __int64 v58; // rcx
  unsigned __int64 v59; // rcx
  __int64 v60; // rdx
  __int64 v61; // rsi
  __int64 v62; // rbp
  __int64 v63; // rsi
  __int64 v64; // rbx
  _DWORD *v65; // rdi
  unsigned __int64 v66; // rbp
  bool v67; // zf
  char *v68; // rax
  signed __int64 v69; // r12
  unsigned __int64 v70; // r12
  unsigned __int64 v71; // rbp
  RBX::Primitive **v72; // r14
  float *v73; // rbx
  float *v74; // r15
  __m128 v75; // xmm0
  float v76; // xmm2_4
  float v77; // xmm1_4
  __m128 v78; // xmm3
  RBX::Primitive **v79; // rax
  unsigned __int64 v80; // rsi
  float x; // [rsp+Ch] [rbp-14Ch]
  float xa; // [rsp+Ch] [rbp-14Ch]
  RBX::HitTestResult hitResult; // [rsp+10h] [rbp-148h] BYREF
  int v84; // [rsp+34h] [rbp-124h]
  RBX::RbxRay rayInMe; // [rsp+38h] [rbp-120h] BYREF
  __m128 maxDistance; // [rsp+50h] [rbp-108h] BYREF
  void *v87[2]; // [rsp+60h] [rbp-F8h] BYREF
  __int128 v88; // [rsp+70h] [rbp-E8h]
  unsigned __int64 v89; // [rsp+80h] [rbp-D8h]
  void *ptr[2]; // [rsp+90h] [rbp-C8h] BYREF
  void *v91; // [rsp+A0h] [rbp-B8h]
  RBX::ContactManager *v92; // [rsp+A8h] [rbp-B0h]
  float v93; // [rsp+B4h] [rbp-A4h]
  bool ignoreWater[4]; // [rsp+B8h] [rbp-A0h]
  int v95; // [rsp+BCh] [rbp-9Ch]
  void *v96[2]; // [rsp+C0h] [rbp-98h] BYREF
  __int128 v97; // [rsp+D0h] [rbp-88h]
  _BYTE v98[12]; // [rsp+E0h] [rbp-78h]
  const RBX::ContactManager *v99; // [rsp+F8h] [rbp-60h]
  RBX::Vector3int32 surfaceMaterial; // [rsp+100h] [rbp-58h] BYREF
  __m128 v101; // [rsp+110h] [rbp-48h]
  __int64 v102; // [rsp+120h] [rbp-38h]

  v88 = 0;
  *(_OWORD *)v87 = 0;
  v89 = 0;
  v97 = 0;
  *(_OWORD *)v96 = 0;
  *(_QWORD *)v98 = 0x8000000080000000LL;
  *(_DWORD *)&v98[8] = 0x80000000;
  *(_OWORD *)ptr = 0;
  v91 = 0;
  v8 = *((_QWORD *)rays + 1) - *(_QWORD *)rays;
  v84 = terrainStopsRay;
  v95 = ignoreTerrain;
  v11 = this;
  std::vector<std::pair<RBX::RbxRay const*,float>>::reserve(
    (std::vector<std::pair<const RBX::RbxRay *,float>> *)ptr,
    0xAAAAAAAAAAAAAAABLL * (v8 >> 3));
  v14 = *(_QWORD *)rays;
  v102 = *((_QWORD *)rays + 1);
  v92 = (RBX::ContactManager *)filter;
  v99 = this;
  if ( v14 == v102 )
  {
    *(_OWORD *)&hitResult.position.x = 0;
    v51 = 0;
    v50 = 0;
    goto LABEL_42;
  }
  *(_DWORD *)ignoreWater = ignoreWaterCells;
  do
  {
    v15 = (__m128)_mm_loadl_epi64((const __m128i *)(v14 + 12));
    if ( v15.m128_f32[0] != 0.0
      || *(float *)_mm_shuffle_epi32((__m128i)v15, 229).m128i_i32 != 0.0
      || *(float *)(v14 + 20) != 0.0 )
    {
      v16 = _mm_mul_ps(v15, v15);
      v17 = _mm_shuffle_ps(v16, v16, 229).m128_f32[0] + v16.m128_f32[0];
      v18 = (__m128i)*(unsigned int *)(v14 + 20);
      v19 = v18;
      *(float *)v19.m128i_i32 = fsqrt((float)(*(float *)v18.m128i_i32 * *(float *)v18.m128i_i32) + v17);
      v20 = _mm_cvtsi128_si32(v19);
      if ( *(float *)v19.m128i_i32 >= 2048.0 )
        v20 = 1157627904;
      v21 = (__m128)0x3F800000u;
      v21.m128_f32[0] = 1.0 / *(float *)v19.m128i_i32;
      v22 = _mm_mul_ps(_mm_shuffle_ps(v21, v21, 224), v15);
      rayInMe.m_origin = *(G3D::Vector3 *)v14;
      _mm_storel_ps((double *)&rayInMe.m_direction.x, v22);
      rayInMe.m_direction.z = *(float *)v18.m128i_i32 * (float)(1.0 / *(float *)v19.m128i_i32);
      v23 = _mm_mul_ps(v22, v22);
      v24 = _mm_shuffle_ps(v23, v23, 229).m128_f32[0] + v23.m128_f32[0];
      if ( (float)((float)(rayInMe.m_direction.z * rayInMe.m_direction.z) + v24) == 1.0 )
        goto LABEL_10;
      maxDistance.m128_f32[0] = (float)(rayInMe.m_direction.z * rayInMe.m_direction.z) + v24;
      v25.m128d_f64[0] = G3D::inf();
      v26 = (__m128d)maxDistance.m128_u32[0];
      v26.m128d_f64[0] = maxDistance.m128_f32[0];
      v27 = _mm_and_pd(v26, (__m128d)xmmword_3E49C0);
      v27.m128d_f64[0] = v27.m128d_f64[0] + 1.0;
      v28 = v27.m128d_f64[0] * 0.000009999999747378752;
      v27.m128d_f64[0] = _mm_cmpeq_sd(v27, v25).m128d_f64[0];
      if ( COERCE_DOUBLE(*(_QWORD *)&v27.m128d_f64[0] & 0x3EE4F8B580000000LL | ~*(_QWORD *)&v27.m128d_f64[0]
                                                                             & *(_QWORD *)&v28) >= fabs(maxDistance.m128_f32[0] + -1.0) )
      {
LABEL_10:
        maxDistance = (__m128)_mm_cvtsi32_si128(v20);
        if ( *((_QWORD *)v11 + 45) )
        {
          v29 = v92 ? (**(__int64 (__fastcall ***)(RBX::ContactManager *))v92)(v92) : 2;
          v30 = v95 | (v29 == 1);
          if ( v30 != 1 || (_BYTE)v84 )
          {
            memset(&hitResult, 0, sizeof(hitResult));
            LOBYTE(surfaceMaterial.x) = 2;
            if ( RBX::SmoothClusterGeometry::castRay(
                   *(const RBX::SmoothClusterGeometry **)(*((_QWORD *)v11 + 45) + 144LL),
                   &rayInMe,
                   &hitResult,
                   (unsigned __int8 *)&surfaceMaterial,
                   *(float *)_mm_load_si128((const __m128i *)&maxDistance).m128i_i32,
                   ignoreWater[0]) )
            {
              x_low = (__m128)LODWORD(hitResult.position.x);
              x_low.m128_f32[0] = (float)(hitResult.position.x - rayInMe.m_origin.x) * rayInMe.m_direction.x;
              v32 = (float)(hitResult.position.y - rayInMe.m_origin.y) * rayInMe.m_direction.y;
              v33 = (float)(hitResult.position.z - rayInMe.m_origin.z) * rayInMe.m_direction.z;
              if ( !v30 )
              {
                v34 = v87[0];
                v35 = ((char *)v87[1] - (char *)v87[0]) >> 3;
                if ( *((_QWORD *)&v88 + 1) >= (unsigned __int64)(3 * v35) >> 2 )
                {
                  v93 = (float)(hitResult.position.z - rayInMe.m_origin.z) * rayInMe.m_direction.z;
                  x = (float)(hitResult.position.y - rayInMe.m_origin.y) * rayInMe.m_direction.y;
                  v101 = x_low;
                  RBX::detail::DenseHashTable<RBX::Primitive *,RBX::Primitive *,RBX::detail::ItemInterfaceSet<RBX::Primitive *>,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *>>::rehash((RBX::detail::DenseHashTable<RBX::Primitive *,RBX::Primitive *,RBX::detail::ItemInterfaceSet<RBX::Primitive *>,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *> > *)v87);
                  v34 = v87[0];
                  v35 = ((char *)v87[1] - (char *)v87[0]) >> 3;
                  x_low = v101;
                  v32 = x;
                  v33 = v93;
                }
                v36 = v35 - 1;
                v37 = *((_QWORD *)v11 + 45);
                v38 = v37 + (v37 >> 3);
                v13 = 0;
                while ( 1 )
                {
                  v39 = v36 & v38;
                  v40 = v34[v39];
                  if ( v40 == v89 )
                    break;
                  if ( v40 != v37 )
                  {
                    v38 = v13 + v39 + 1;
                    if ( ++v13 <= v36 )
                      continue;
                  }
                  goto LABEL_24;
                }
                v34[v39] = v37;
                ++*((_QWORD *)&v88 + 1);
                if ( !(_BYTE)v84 )
                  goto LABEL_28;
LABEL_25:
                x_low.m128_f32[0] = (float)(x_low.m128_f32[0] + v32) + v33;
                if ( x_low.m128_f32[0] <= 0.0 )
                  goto LABEL_33;
                v41 = _mm_cmplt_ss(x_low, maxDistance);
                maxDistance = _mm_or_ps(_mm_andnot_ps(v41, maxDistance), _mm_and_ps(x_low, v41));
                goto LABEL_28;
              }
LABEL_24:
              if ( (_BYTE)v84 )
                goto LABEL_25;
            }
          }
        }
LABEL_28:
        v42 = 1.0 / (float)(1 << dword_2868B08);
        v43 = *(float *)v14 * v42;
        xa = *(float *)(v14 + 4) * v42;
        v101.m128_f32[0] = v42 * *(float *)(v14 + 8);
        v44.m128_f32[0] = floorf(v43);
        v45 = _mm_cmple_ss((__m128)0LL, v44);
        v46 = (unsigned int)(int)(float)(COERCE_FLOAT(
                                           _mm_andnot_ps(v45, (__m128)0xBF000000).m128_u32[0]
                                         | v45.m128_i32[0] & 0x3F000000)
                                       + v44.m128_f32[0]);
        v44.m128_f32[0] = floorf(xa);
        v47 = _mm_cmple_ss((__m128)0LL, v44);
        v48 = (unsigned int)(int)(float)(COERCE_FLOAT(
                                           _mm_andnot_ps(v47, (__m128)0xBF000000).m128_u32[0]
                                         | v47.m128_i32[0] & 0x3F000000)
                                       + v44.m128_f32[0]);
        v44.m128_f32[0] = floorf(v101.m128_f32[0]);
        v49 = _mm_cmple_ss((__m128)0LL, v44);
        *(_QWORD *)&surfaceMaterial.x = (v48 << 32) | v46;
        surfaceMaterial.z = (int)(float)(COERCE_FLOAT(
                                           _mm_andnot_ps(v49, (__m128)0xBF000000).m128_u32[0]
                                         | v49.m128_i32[0] & 0x3F000000)
                                       + v44.m128_f32[0]);
        v11 = v99;
        do
          RBX::DenseHashSet<RBX::Vector3int32,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>::insert(
            (RBX::DenseHashSet<RBX::Vector3int32,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > *)v96,
            &surfaceMaterial);
        while ( (*(unsigned __int8 (__fastcall **)(_QWORD, RBX::Vector3int32 *, RBX::RbxRay *, double))(**((_QWORD **)v11 + 44) + 88LL))(
                  *((_QWORD *)v11 + 44),
                  &surfaceMaterial,
                  &rayInMe,
                  *(double *)maxDistance.m128_u64) );
        *(_QWORD *)&hitResult.position.x = v14;
        LODWORD(hitResult.position.z) = maxDistance.m128_i32[0];
        if ( ptr[1] >= v91 )
        {
          std::vector<std::pair<RBX::RbxRay const*,float>>::__push_back_slow_path<std::pair<RBX::RbxRay const*,float>>(
            (std::vector<std::pair<const RBX::RbxRay *,float>> *)ptr,
            (std::pair<const RBX::RbxRay *,float> *)&hitResult);
        }
        else
        {
          *(__m128i *)ptr[1] = _mm_loadu_si128((const __m128i *)&hitResult);
          ptr[1] = (char *)ptr[1] + 16;
        }
      }
    }
LABEL_33:
    v14 += 24;
  }
  while ( v14 != v102 );
  v50 = v96[0];
  v51 = v96[1];
  *(_OWORD *)&hitResult.position.x = 0;
  v12 = (char *)v96[1] - (char *)v96[0];
  if ( v96[1] != v96[0] )
  {
    v13 = *(unsigned int *)&v98[4];
    v52 = 0xAAAAAAAAAAAAAAABLL * (v12 >> 2);
    v12 = *(unsigned int *)&v98[8];
    v53 = (char *)v96[0] + 8;
    v54 = 0;
    do
    {
      if ( *((_DWORD *)v53 - 2) != *(_DWORD *)v98 )
        break;
      if ( *(_QWORD *)(v53 - 4) != *(_QWORD *)&v98[4] )
        break;
      ++v54;
      v53 += 12;
    }
    while ( v54 < v52 );
    if ( v54 == v52 )
      goto LABEL_60;
    goto LABEL_43;
  }
LABEL_42:
  v52 = 0xAAAAAAAAAAAAAAABLL * ((v51 - v50) >> 2);
  v54 = 0;
  if ( !v52 )
    goto LABEL_60;
LABEL_43:
  maxDistance.m128_u64[0] = v52;
  do
  {
    G3D::Array<RBX::Primitive *,10,32ul>::resize((G3D::Array<RBX::Primitive *,10,32> *)&hitResult, 0, 0);
    (*(void (__fastcall **)(_QWORD, _BYTE *, RBX::HitTestResult *))(**((_QWORD **)v11 + 44) + 80LL))(
      *((_QWORD *)v11 + 44),
      &v50[12 * v54],
      &hitResult);
    if ( LODWORD(hitResult.position.z) )
    {
      v55 = *(__int64 **)&hitResult.position.x;
      v56 = *(_QWORD *)&hitResult.position.x + 8LL * SLODWORD(hitResult.position.z);
      do
      {
        v57 = v87[0];
        v58 = ((char *)v87[1] - (char *)v87[0]) >> 3;
        if ( *((_QWORD *)&v88 + 1) >= (unsigned __int64)(3 * v58) >> 2 )
        {
          RBX::detail::DenseHashTable<RBX::Primitive *,RBX::Primitive *,RBX::detail::ItemInterfaceSet<RBX::Primitive *>,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *>>::rehash((RBX::detail::DenseHashTable<RBX::Primitive *,RBX::Primitive *,RBX::detail::ItemInterfaceSet<RBX::Primitive *>,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *> > *)v87);
          v57 = v87[0];
          v58 = ((char *)v87[1] - (char *)v87[0]) >> 3;
        }
        v59 = v58 - 1;
        v60 = *v55;
        v61 = *v55 + ((unsigned __int64)*v55 >> 3);
        v62 = 0;
        while ( 1 )
        {
          v63 = v59 & v61;
          v64 = v57[v63];
          if ( v64 == v89 )
            break;
          if ( v64 != v60 )
          {
            v61 = v62 + v63 + 1;
            if ( ++v62 <= v59 )
              continue;
          }
          goto LABEL_54;
        }
        v57[v63] = v60;
        ++*((_QWORD *)&v88 + 1);
LABEL_54:
        ++v55;
      }
      while ( v55 != (__int64 *)v56 );
    }
    v50 = v96[0];
    v13 = *(unsigned int *)v98;
    v12 = *(unsigned int *)&v98[4];
    v65 = (char *)v96[0] + 12 * v54 + 20;
    v66 = v54 + 1;
    do
    {
      v54 = v66;
      if ( v66 >= 0xAAAAAAAAAAAAAAABLL * (((char *)v96[1] - (char *)v96[0]) >> 2) )
        break;
      if ( *((_QWORD *)v65 - 1) != *(_QWORD *)v98 )
        break;
      ++v66;
      v67 = *v65 == *(_DWORD *)&v98[8];
      v65 += 3;
    }
    while ( v67 );
    v52 = maxDistance.m128_u64[0];
    v11 = v99;
  }
  while ( maxDistance.m128_u64[0] != v54 );
LABEL_60:
  v68 = (char *)v87[0];
  v69 = (char *)v87[1] - (char *)v87[0];
  if ( v87[1] == v87[0] )
  {
    v70 = v69 >> 3;
    v71 = 0;
    if ( !v70 )
      goto LABEL_80;
    do
    {
LABEL_67:
      v72 = (RBX::Primitive **)&v68[8 * v71];
      if ( !v92
        || (v52 = (unsigned __int64)v92,
            (**(unsigned int (__fastcall ***)(RBX::ContactManager *, RBX::Primitive *, signed __int64, unsigned __int64))v92)(
              v92,
              *v72,
              v12,
              v13) != 1) )
      {
        v73 = (float *)ptr[0];
        v74 = (float *)ptr[1];
        if ( ptr[0] != ptr[1] )
        {
          while ( 1 )
          {
            v75 = (__m128)*(unsigned __int64 *)(*(_QWORD *)v73 + 12LL);
            v76 = *(float *)_mm_shuffle_epi32((__m128i)v75, 229).m128i_i32;
            v77 = *(float *)(*(_QWORD *)v73 + 20LL);
            v78 = (__m128)0x3F800000u;
            v78.m128_f32[0] = 1.0
                            / fsqrt(
                                (float)(v77 * v77)
                              + (float)((float)(v76 * v76) + (float)(v75.m128_f32[0] * v75.m128_f32[0])));
            rayInMe.m_origin = *(G3D::Vector3 *)*(_QWORD *)v73;
            _mm_storel_ps((double *)&rayInMe.m_direction.x, _mm_mul_ps(_mm_shuffle_ps(v78, v78, 224), v75));
            rayInMe.m_direction.z = v77 * v78.m128_f32[0];
            if ( RBX::ContactManager::getRayHitsPrimitive((const RBX::ContactManager *)v52, &rayInMe, *v72, v73[2]) )
              break;
            v73 += 4;
            if ( v73 == v74 )
              goto LABEL_76;
          }
          v52 = (unsigned __int64)primsOnRay;
          v79 = (RBX::Primitive **)*((_QWORD *)primsOnRay + 1);
          if ( v79 == *((RBX::Primitive ***)primsOnRay + 2) )
          {
            std::vector<RBX::Primitive *>::__push_back_slow_path<RBX::Primitive * const&>(primsOnRay, v72);
          }
          else
          {
            *v79 = *v72;
            *((_QWORD *)primsOnRay + 1) += 8LL;
          }
        }
      }
LABEL_76:
      v68 = (char *)v87[0];
      v13 = ((char *)v87[1] - (char *)v87[0]) >> 3;
      v12 = v89;
      v80 = v71 + 1;
      do
      {
        v71 = v80;
        if ( v80 >= v13 )
          break;
        ++v80;
      }
      while ( *((_QWORD *)v87[0] + v71) == v89 );
    }
    while ( v70 != v71 );
  }
  else
  {
    v13 = v89;
    v70 = v69 >> 3;
    v71 = 0;
    do
    {
      if ( *((_QWORD *)v87[0] + v71) != v89 )
        break;
      ++v71;
    }
    while ( v71 < v70 );
    if ( v71 != v70 )
      goto LABEL_67;
  }
LABEL_80:
  RBX::Memory::deallocate(*(void **)&hitResult.position.x);
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  if ( v96[0] )
  {
    v96[1] = v96[0];
    operator delete(v96[0]);
  }
  if ( v87[0] )
  {
    v87[1] = v87[0];
    operator delete(v87[0]);
  }
}


// Address: 0x1ddb6b0 | Name: _ZNK3RBX14ContactManager6getHitERKNS_6RbxRayERKNS_13RaycastParamsERNS_13RaycastResultE
bool __fastcall RBX::ContactManager::getHit(
        const RBX::ContactManager *this,
        const RBX::RbxRay *worldRay,
        const RBX::RaycastParams *raycastParams,
        RBX::RaycastResult *raycastResult)
{
  unsigned int v6; // r14d
  bool FastHit; // bl

  v6 = RBX::Memory::setCurrentCategory(dword_2AAF1D4);
  FastHit = RBX::ContactManager::getFastHit(this, worldRay, raycastParams, raycastResult);
  RBX::Memory::setCurrentCategory(v6);
  return FastHit;
}


// Address: 0x1ddb720 | Name: _ZNK3RBX14ContactManager10getFastHitERKNS_6RbxRayERKNS_13RaycastParamsERNS_13RaycastResultE
bool __fastcall RBX::ContactManager::getFastHit(
        const RBX::ContactManager *this,
        const RBX::RbxRay *worldRay,
        const RBX::RaycastParams *raycastParams,
        RBX::RaycastResult *raycastResult)
{
  unsigned int v7; // r13d
  RBX::Profiler::Token v8; // rbx
  uint64_t v9; // rax
  __m128 x_low; // xmm3
  float v11; // xmm0_4
  __int128 v12; // xmm5
  __m128 v13; // xmm2
  __int128 z_low; // xmm6
  __m128 v15; // xmm4
  float v16; // xmm2_4
  __m128 v17; // xmm0
  __m128 v18; // xmm1
  __int64 v19; // r14
  __m128 v20; // xmm1
  __int64 v21; // rbx
  __m128 v22; // xmm3
  __m128 v23; // xmm2
  __m128 v24; // xmm1
  __m128 v25; // xmm4
  __m128i v26; // xmm0
  int v27; // eax
  unsigned int v28; // ecx
  __m128 v29; // xmm3
  const RBX::Primitive *v30; // rsi
  RBX::RaycastParams *v31; // rbx
  __m128 v32; // xmm3
  float v33; // xmm2_4
  __m128 v34; // xmm3
  __m128d v35; // xmm0
  __m128d v36; // xmm1
  __m128d v37; // xmm2
  double v38; // xmm4_8
  __m128 y_low; // xmm0
  float v40; // xmm1_4
  bool v41; // bp
  bool v43; // al
  int v44; // eax
  float v45; // xmm1_4
  float v46; // xmm2_4
  float v47; // xmm6_4
  float v48; // xmm5_4
  int v49; // eax
  float v50; // xmm2_4
  float v51; // xmm1_4
  float v52; // xmm6_4
  float v53; // xmm5_4
  int v54; // eax
  float v55; // xmm0_4
  __m128 v56; // xmm1
  float v57; // xmm3_4
  __m128 v58; // xmm2
  __m128 v59; // xmm2
  int v60; // eax
  float v61; // xmm3_4
  __int64 *v62; // rdi
  __int64 v63; // rax
  unsigned __int8 surfaceMaterial; // [rsp+7h] [rbp-101h] BYREF
  float v65; // [rsp+8h] [rbp-100h]
  unsigned int category; // [rsp+Ch] [rbp-FCh]
  __int64 v67; // [rsp+10h] [rbp-F8h] BYREF
  int v68; // [rsp+18h] [rbp-F0h]
  bool stopped; // [rsp+1Fh] [rbp-E9h] BYREF
  __m128 v70; // [rsp+20h] [rbp-E8h]
  RBX::RbxRay rayInMe; // [rsp+30h] [rbp-D8h] BYREF
  float v72; // [rsp+4Ch] [rbp-BCh]
  __m128 v73; // [rsp+50h] [rbp-B8h]
  __int128 x; // [rsp+60h] [rbp-A8h]
  float v75[6]; // [rsp+70h] [rbp-98h]
  RBX::RaycastParams *v76; // [rsp+88h] [rbp-80h]
  RBX::HitTestResult hitResult; // [rsp+90h] [rbp-78h] BYREF
  __m128i v78; // [rsp+B0h] [rbp-58h]
  uint64_t enterTimestamp; // [rsp+C8h] [rbp-40h]
  RBX::Profiler::Token token; // [rsp+D0h] [rbp-38h]

  v7 = RBX::Memory::setCurrentCategory(dword_2AAF1D4);
  if ( !(_BYTE)byte_2AAF328 && __cxa_guard_acquire(&byte_2AAF328) )
  {
    category = v7;
    qword_2AAF320 = RBX::Profiler::getToken("Physics", "getFastHit", -1);
    __cxa_guard_release(&byte_2AAF328);
  }
  v8 = qword_2AAF320;
  v9 = RBX::Profiler::enterRegion(qword_2AAF320);
  x_low = (__m128)LODWORD(worldRay->m_direction.x);
  if ( x_low.m128_f32[0] == 0.0 && worldRay->m_direction.y == 0.0 && worldRay->m_direction.z == 0.0 )
    goto LABEL_21;
  v11 = worldRay->m_origin.x;
  if ( fabs(worldRay->m_origin.x) == INFINITY
    || fabs(x_low.m128_f32[0]) == INFINITY
    || (v12 = LODWORD(worldRay->m_origin.y), fabs(*(float *)&v12) == INFINITY)
    || (v13 = (__m128)LODWORD(worldRay->m_direction.y), fabs(v13.m128_f32[0]) == INFINITY)
    || (z_low = LODWORD(worldRay->m_origin.z), fabs(*(float *)&z_low) == INFINITY)
    || (v15 = (__m128)LODWORD(worldRay->m_direction.z), fabs(v15.m128_f32[0]) == INFINITY) )
  {
    x_low.m128_f32[0] = x_low.m128_f32[0] + v11;
    y_low = (__m128)LODWORD(worldRay->m_direction.y);
    y_low.m128_f32[0] = y_low.m128_f32[0] + worldRay->m_origin.y;
    v40 = worldRay->m_direction.z + worldRay->m_origin.z;
    _mm_storel_ps((double *)&raycastResult->hitResult.position.x, _mm_unpacklo_ps(x_low, y_low));
    raycastResult->hitResult.position.z = v40;
LABEL_21:
    v41 = 0;
    goto LABEL_22;
  }
  v76 = (RBX::RaycastParams *)raycastParams;
  enterTimestamp = v9;
  token = v8;
  v73 = v13;
  v16 = 1.0 / (float)(1 << dword_2868B08);
  *(float *)&v12 = *(float *)&v12 * v16;
  x = v12;
  *(float *)&z_low = *(float *)&z_low * v16;
  *(_OWORD *)v75 = z_low;
  v70 = x_low;
  v78 = (__m128i)v15;
  v17.m128_f32[0] = floorf(v11 * v16);
  v18 = _mm_cmple_ss((__m128)0LL, v17);
  v19 = (unsigned int)(int)(float)(COERCE_FLOAT(_mm_andnot_ps(v18, (__m128)0xBF000000).m128_u32[0] | v18.m128_i32[0] & 0x3F000000)
                                 + v17.m128_f32[0]);
  v17.m128_f32[0] = floorf(*(float *)&x);
  v20 = _mm_cmple_ss((__m128)0LL, v17);
  v21 = (unsigned int)(int)(float)(COERCE_FLOAT(_mm_andnot_ps(v20, (__m128)0xBF000000).m128_u32[0] | v20.m128_i32[0] & 0x3F000000)
                                 + v17.m128_f32[0]);
  v17.m128_f32[0] = floorf(*(float *)&z_low);
  v22 = (__m128)0x3F800000u;
  v23 = v70;
  v24 = _mm_cmple_ss((__m128)0LL, v17);
  v67 = (v21 << 32) | v19;
  v68 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v24, (__m128)0xBF000000).m128_u32[0] | v24.m128_i32[0] & 0x3F000000)
                   + v17.m128_f32[0]);
  v26 = v78;
  v25 = _mm_unpacklo_ps(v73, (__m128)v78);
  *(float *)v26.m128i_i32 = fsqrt(
                              (float)(*(float *)v26.m128i_i32 * *(float *)v26.m128i_i32)
                            + (float)((float)(v73.m128_f32[0] * v73.m128_f32[0])
                                    + (float)(v70.m128_f32[0] * v70.m128_f32[0])));
  v27 = _mm_cvtsi128_si32(v26);
  v28 = 1167867904;
  if ( *(float *)v26.m128i_i32 < 5000.0 )
    v28 = v27;
  v72 = *(float *)&v28;
  v22.m128_f32[0] = 1.0 / *(float *)v26.m128i_i32;
  v23.m128_f32[0] = v70.m128_f32[0] * (float)(1.0 / *(float *)v26.m128i_i32);
  v29 = _mm_mul_ps(_mm_shuffle_ps(v22, v22, 224), v25);
  rayInMe.m_origin = worldRay->m_origin;
  _mm_storel_ps((double *)&rayInMe.m_direction.x, _mm_unpacklo_ps(v23, v29));
  LODWORD(rayInMe.m_direction.z) = _mm_shuffle_ps(v29, v29, 229).m128_u32[0];
  memset(&hitResult, 0, sizeof(hitResult));
  v30 = (const RBX::Primitive *)*((_QWORD *)this + 45);
  v70.m128_i32[0] = _mm_cvtsi128_si32(_mm_cvtsi32_si128(v28));
  v73.m128_i32[0] = -1082130432;
  category = v7;
  if ( v30 )
  {
    v31 = v76;
    if ( byte_2AAF1CC )
    {
      if ( !RBX::World::primitiveCanCollideWithGroup(*((RBX::World **)this + 46), v30, v76->sourceCollisionGroup) )
        goto LABEL_19;
      v23.m128_i32[0] = LODWORD(rayInMe.m_direction.x);
      v29 = (__m128)*(unsigned __int64 *)&rayInMe.m_direction.y;
    }
    v32 = _mm_mul_ps(v29, v29);
    v33 = (float)(v23.m128_f32[0] * v23.m128_f32[0]) + v32.m128_f32[0];
    v34 = _mm_shuffle_ps(v32, v32, 229);
    v34.m128_f32[0] = v34.m128_f32[0] + v33;
    if ( v34.m128_f32[0] == 1.0 )
      goto LABEL_65;
    v78 = (__m128i)v34;
    v35.m128d_f64[0] = G3D::inf();
    *(_QWORD *)&v36.m128d_f64[1] = v78.m128i_i64[1];
    v36.m128d_f64[0] = *(float *)v78.m128i_i32;
    v37 = _mm_and_pd((__m128d)xmmword_3E49C0, v36);
    v37.m128d_f64[0] = v37.m128d_f64[0] + 1.0;
    v38 = v37.m128d_f64[0] * 0.000009999999747378752;
    v37.m128d_f64[0] = _mm_cmpeq_sd(v37, v35).m128d_f64[0];
    if ( COERCE_DOUBLE(*(_QWORD *)&v37.m128d_f64[0] & 0x3EE4F8B580000000LL | ~*(_QWORD *)&v37.m128d_f64[0]
                                                                           & *(_QWORD *)&v38) >= fabs(
                                                                                                   *(float *)v78.m128i_i32
                                                                                                 + -1.0) )
    {
LABEL_65:
      if ( v31->filter )
      {
        v30 = (const RBX::Primitive *)*((_QWORD *)this + 45);
        if ( (((unsigned __int64 (__fastcall *)(const RBX::HitTestFilter *, const RBX::Primitive *))*v31->filter->_vptr$HitTestFilter)(
                v31->filter,
                v30) == 1) == !v31->useWhitelist )
          goto LABEL_19;
      }
      else if ( v31->useWhitelist )
      {
        goto LABEL_19;
      }
      surfaceMaterial = 2;
      v43 = RBX::SmoothClusterGeometry::castRay(
              *(const RBX::SmoothClusterGeometry **)(*((_QWORD *)this + 45) + 144LL),
              &rayInMe,
              &hitResult,
              &surfaceMaterial,
              v70.m128_f32[0],
              v76->ignoreWater);
      LODWORD(v30) = 1280;
      if ( surfaceMaterial <= 0x16uLL )
        LODWORD(v30) = dword_56FAF0[surfaceMaterial];
      if ( v43 )
        v73.m128_f32[0] = (float)((float)(hitResult.position.z - rayInMe.m_origin.z) * rayInMe.m_direction.z)
                        + (float)((float)((float)(hitResult.position.y - rayInMe.m_origin.y) * rayInMe.m_direction.y)
                                + (float)((float)(hitResult.position.x - rayInMe.m_origin.x) * rayInMe.m_direction.x));
      else
        v73.m128_i32[0] = v70.m128_i32[0];
    }
  }
LABEL_19:
  v78.m128i_i32[0] = (int)v30;
  while ( 1 )
  {
    G3D::Array<RBX::Primitive *,10,32ul>::resize((G3D::Array<RBX::Primitive *,10,32> *)((char *)this + 296), 0, 0);
    (*(void (__fastcall **)(_QWORD, __int64 *, char *))(**((_QWORD **)this + 44) + 80LL))(
      *((_QWORD *)this + 44),
      &v67,
      (char *)this + 296);
    if ( RBX::ContactManager::getSlowHit(
           this,
           (const G3D::Array<RBX::Primitive *,10,32> *)((char *)this + 296),
           &rayInMe,
           v70.m128_f32[0],
           &stopped,
           v76,
           raycastResult) )
    {
      v46 = (float)SHIDWORD(v67);
      v48 = (float)v68;
      v47 = (float)(1 << dword_2868B08);
      v45 = (float)(int)v67 * v47;
      if ( !(_BYTE)byte_29FEE00 )
      {
        v70.m128_f32[0] = (float)v68;
        v75[0] = (float)(1 << dword_2868B08);
        *(float *)&x = (float)SHIDWORD(v67);
        v65 = (float)(int)v67 * v47;
        v44 = __cxa_guard_acquire(&byte_29FEE00);
        v45 = v65;
        v46 = *(float *)&x;
        v47 = v75[0];
        v48 = v70.m128_f32[0];
        if ( v44 )
        {
          qword_29FEDF0 = 0x100000001LL;
          dword_29FEDF8 = 1;
          __cxa_guard_release(&byte_29FEE00);
          v45 = v65;
          v46 = *(float *)&x;
          v47 = v75[0];
          v48 = v70.m128_f32[0];
        }
      }
      v54 = 1 << dword_2868B08;
      v55 = raycastResult->hitResult.position.x;
      if ( v55 >= (float)(v45 + -0.001) )
      {
        v56 = (__m128)LODWORD(raycastResult->hitResult.position.y);
        if ( v56.m128_f32[0] >= (float)((float)(v46 * v47) + -0.001) )
        {
          v57 = (float)v54;
          v58 = (__m128)LODWORD(raycastResult->hitResult.position.z);
          if ( (float)((float)((float)(v68 + dword_29FEDF8) * (float)v54) + 0.001) >= v58.m128_f32[0]
            && (float)((float)((float)(HIDWORD(v67) + HIDWORD(qword_29FEDF0)) * v57) + 0.001) >= v56.m128_f32[0]
            && (float)((float)((float)(v67 + qword_29FEDF0) * v57) + 0.001) >= v55
            && v58.m128_f32[0] >= (float)((float)(v48 * v47) + -0.001) )
          {
            v41 = 1;
            if ( v73.m128_f32[0] <= 0.0 )
              break;
            if ( !*((_QWORD *)this + 45) )
              break;
            v59 = _mm_mul_ps(
                    (__m128)*(unsigned __int64 *)&rayInMe.m_direction.y,
                    _mm_sub_ps(_mm_unpacklo_ps(v56, v58), (__m128)*(unsigned __int64 *)&rayInMe.m_origin.y));
            if ( v73.m128_f32[0] > (float)(_mm_shuffle_ps(v59, v59, 229).m128_f32[0]
                                         + (float)((float)((float)(v55 - rayInMe.m_origin.x) * rayInMe.m_direction.x)
                                                 + v59.m128_f32[0])) )
              break;
          }
        }
      }
    }
    if ( v73.m128_f32[0] > 0.0 && *((_QWORD *)this + 45) && v72 > v73.m128_f32[0] )
    {
      v51 = (float)SHIDWORD(v67);
      v53 = (float)v68;
      v52 = (float)(1 << dword_2868B08);
      v50 = (float)(int)v67 * v52;
      if ( !(_BYTE)byte_29FEE00 )
      {
        v70.m128_f32[0] = (float)v68;
        v75[0] = (float)(1 << dword_2868B08);
        *(float *)&x = (float)SHIDWORD(v67);
        v65 = (float)(int)v67 * v52;
        v49 = __cxa_guard_acquire(&byte_29FEE00);
        v50 = v65;
        v51 = *(float *)&x;
        v52 = v75[0];
        v53 = v70.m128_f32[0];
        if ( v49 )
        {
          qword_29FEDF0 = 0x100000001LL;
          dword_29FEDF8 = 1;
          __cxa_guard_release(&byte_29FEE00);
          v50 = v65;
          v51 = *(float *)&x;
          v52 = v75[0];
          v53 = v70.m128_f32[0];
        }
      }
      v60 = 1 << dword_2868B08;
      if ( hitResult.position.x >= (float)(v50 + -0.001) && hitResult.position.y >= (float)((float)(v51 * v52) + -0.001) )
      {
        v61 = (float)v60;
        if ( (float)((float)((float)(v68 + dword_29FEDF8) * (float)v60) + 0.001) >= hitResult.position.z
          && (float)((float)((float)(HIDWORD(v67) + HIDWORD(qword_29FEDF0)) * v61) + 0.001) >= hitResult.position.y
          && (float)((float)((float)(v67 + qword_29FEDF0) * v61) + 0.001) >= hitResult.position.x
          && hitResult.position.z >= (float)((float)(v53 * v52) + -0.001) )
        {
          raycastResult->hitResult = hitResult;
          raycastResult->surfaceMaterial = v78.m128i_i32[0];
          raycastResult->primitive = (RBX::Primitive *)*((_QWORD *)this + 45);
          v41 = 1;
          break;
        }
      }
    }
    v62 = (__int64 *)*((_QWORD *)this + 44);
    v63 = *v62;
    v70.m128_f32[0] = v72;
    if ( !(*(unsigned __int8 (__fastcall **)(__int64 *, __int64 *, RBX::RbxRay *))(v63 + 88))(v62, &v67, &rayInMe) )
    {
      v41 = 0;
      break;
    }
  }
  RBX::Memory::deallocate(0);
  v7 = category;
  v8 = token;
  v9 = enterTimestamp;
LABEL_22:
  RBX::Profiler::leaveRegion(v8, v9);
  RBX::Memory::setCurrentCategory(v7);
  return v41;
}


// Address: 0x1ddc1c0 | Name: _ZNK3RBX14ContactManager17getHit_DEPRICATEDERKNS_6RbxRayEPKNSt3__16vectorIPKNS_9PrimitiveENS4_9allocatorIS8_EEEEPKNS_13HitTestFilterERN3G3D7Vector3EbbSJ_RNS_12PartMaterialEbaPKNS_12DenseHashSetIPS6_N5boost4hashISN_EENS4_8equal_toISN_EEEE
RBX::Primitive *__fastcall RBX::ContactManager::getHit_DEPRICATED(
        const RBX::ContactManager *this,
        const RBX::RbxRay *worldRay,
        const std::vector<const RBX::Primitive *> *primFilter,
        const RBX::HitTestFilter *filter,
        RBX::Vector3 *hitPoint,
        bool terrainCellsAreCubes,
        bool ignoreWater,
        RBX::Vector3 *surfaceNormal,
        RBX::PartMaterial *surfaceMaterial,
        bool useWhitelist,
        int8_t sourceCollisionGroup,
        const RBX::DenseHashSet<RBX::Primitive *,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *> > *favorSet)
{
  __int64 v17; // rcx
  __int64 v18; // rsi
  __int64 v19; // rdi
  __int64 v20; // rcx
  RBX::Primitive *FastHit_DEPRICATED; // rax
  RBX::Primitive *v22; // rbx
  bool stopped; // [rsp+Bh] [rbp-4Dh] BYREF
  unsigned int category; // [rsp+Ch] [rbp-4Ch]
  G3D::Array<const RBX::Primitive *,10,32> v26; // [rsp+10h] [rbp-48h] BYREF

  category = RBX::Memory::setCurrentCategory(dword_2AAF1D4);
  v26 = 0;
  if ( primFilter )
  {
    G3D::Array<RBX::Primitive const*,10,32ul>::resize(
      &v26,
      (*((_QWORD *)primFilter + 1) - *(_QWORD *)primFilter) >> 3,
      1);
    if ( v26.num > 0 )
    {
      v17 = v26.num & 3;
      if ( (unsigned __int64)(v26.num - 1LL) < 3 )
      {
        v18 = 0;
        if ( (v26.num & 3) == 0 )
          goto LABEL_11;
        goto LABEL_9;
      }
      v19 = v26.num - v17;
      v18 = 0;
      do
      {
        v26.data[v18] = *(const RBX::Primitive **)(*(_QWORD *)primFilter + 8 * v18);
        v26.data[v18 + 1] = *(const RBX::Primitive **)(*(_QWORD *)primFilter + 8 * v18 + 8);
        v26.data[v18 + 2] = *(const RBX::Primitive **)(*(_QWORD *)primFilter + 8 * v18 + 16);
        v26.data[v18 + 3] = *(const RBX::Primitive **)(*(_QWORD *)primFilter + 8 * v18 + 24);
        v18 += 4;
      }
      while ( v19 != v18 );
      if ( v17 )
      {
LABEL_9:
        v20 = -v17;
        do
        {
          v26.data[v18] = *(const RBX::Primitive **)(*(_QWORD *)primFilter + 8 * v18);
          ++v18;
          ++v20;
        }
        while ( v20 );
      }
    }
  }
LABEL_11:
  FastHit_DEPRICATED = RBX::ContactManager::getFastHit_DEPRICATED(
                         this,
                         worldRay,
                         &v26,
                         filter,
                         hitPoint,
                         &stopped,
                         0,
                         ignoreWater,
                         surfaceNormal,
                         surfaceMaterial,
                         useWhitelist,
                         sourceCollisionGroup,
                         favorSet);
  v22 = 0;
  if ( !stopped )
    v22 = FastHit_DEPRICATED;
  RBX::Memory::deallocate(v26.data);
  RBX::Memory::setCurrentCategory(category);
  return v22;
}


// Address: 0x1ddc390 | Name: _ZNK3RBX14ContactManager21getFastHit_DEPRICATEDERKNS_6RbxRayERKN3G3D5ArrayIPKNS_9PrimitiveELi10ELm32EEEPKNS_13HitTestFilterERNS4_7Vector3ERbbbSG_RNS_12PartMaterialEbaPKNS_12DenseHashSetIPS6_N5boost4hashISL_EENSt3__18equal_toISL_EEEE
RBX::Primitive *__fastcall RBX::ContactManager::getFastHit_DEPRICATED(
        const RBX::ContactManager *this,
        const RBX::RbxRay *worldRay,
        G3D::Array<const RBX::Primitive *,10,32> *primFilter,
        RBX::HitTestFilter *filter,
        RBX::Vector3 *hitPointWorld,
        bool *stopped,
        bool terrainCellsAreCubes,
        bool ignoreWater,
        RBX::Vector3 *surfaceNormal,
        RBX::PartMaterial *surfaceMaterial,
        bool useWhitelist,
        int8_t sourceCollisionGroup,
        const RBX::DenseHashSet<RBX::Primitive *,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *> > *favorSet)
{
  unsigned int v16; // r15d
  RBX::Profiler::Token v17; // rbx
  uint64_t v18; // rax
  __m128 x_low; // xmm3
  float v20; // xmm0_4
  __int128 v21; // xmm5
  __m128 v22; // xmm2
  __int128 z_low; // xmm6
  __int128 v24; // xmm4
  float v25; // xmm2_4
  __m128 v26; // xmm0
  __m128 v27; // xmm1
  __int64 v28; // rbx
  __m128 v29; // xmm1
  __int64 v30; // r15
  __m128 v31; // xmm3
  __m128 v32; // xmm2
  __m128 v33; // xmm1
  __m128 v34; // xmm4
  __m128i v35; // xmm0
  int v36; // eax
  unsigned int v37; // ecx
  __m128 v38; // xmm3
  const RBX::Primitive *v39; // rsi
  __m128 v40; // xmm3
  float v41; // xmm2_4
  __m128 v42; // xmm3
  __m128d v43; // xmm0
  __m128d v44; // xmm1
  __m128d v45; // xmm2
  double v46; // xmm4_8
  __m128 y_low; // xmm0
  float v48; // xmm1_4
  RBX::Primitive *SlowHit_DEPRICATED; // rbp
  __int64 num; // rbx
  __int64 v52; // rbp
  int v53; // eax
  bool v54; // al
  bool v55; // al
  int v56; // eax
  float v57; // xmm1_4
  float v58; // xmm2_4
  float v59; // xmm6_4
  float v60; // xmm5_4
  int v61; // eax
  float v62; // xmm2_4
  float v63; // xmm1_4
  float v64; // xmm6_4
  float v65; // xmm5_4
  int v66; // eax
  float v67; // xmm0_4
  __m128 v68; // xmm1
  float v69; // xmm3_4
  __m128 v70; // xmm2
  __m128 v71; // xmm2
  int v72; // eax
  float v73; // xmm3_4
  __int64 *v74; // rdi
  __int64 v75; // rax
  unsigned __int8 v76; // [rsp+3h] [rbp-105h] BYREF
  float v77; // [rsp+4h] [rbp-104h]
  float v78; // [rsp+8h] [rbp-100h]
  unsigned int category; // [rsp+Ch] [rbp-FCh]
  __int64 v80; // [rsp+10h] [rbp-F8h] BYREF
  int v81; // [rsp+18h] [rbp-F0h]
  __m128 v82; // [rsp+20h] [rbp-E8h]
  RBX::RbxRay rayInMe; // [rsp+30h] [rbp-D8h] BYREF
  float v84; // [rsp+4Ch] [rbp-BCh]
  __m128 v85; // [rsp+50h] [rbp-B8h]
  RBX::HitTestResult hitResult; // [rsp+60h] [rbp-A8h] BYREF
  __int128 x; // [rsp+80h] [rbp-88h]
  int8_t v88[16]; // [rsp+90h] [rbp-78h]
  uint64_t enterTimestamp; // [rsp+A0h] [rbp-68h]
  RBX::Profiler::Token token; // [rsp+A8h] [rbp-60h]
  G3D::Array<const RBX::Primitive *,10,32> *v91; // [rsp+B0h] [rbp-58h]
  RBX::HitTestFilter *v92; // [rsp+B8h] [rbp-50h]
  __int128 v93; // [rsp+C0h] [rbp-48h]
  bool *v94; // [rsp+D0h] [rbp-38h]

  v92 = filter;
  v91 = primFilter;
  v16 = RBX::Memory::setCurrentCategory(dword_2AAF1D4);
  if ( !(_BYTE)byte_2AAF318 && __cxa_guard_acquire(&byte_2AAF318) )
  {
    category = v16;
    qword_2AAF310 = RBX::Profiler::getToken("Physics", "getFastHit", -1);
    __cxa_guard_release(&byte_2AAF318);
  }
  v17 = qword_2AAF310;
  v18 = RBX::Profiler::enterRegion(qword_2AAF310);
  x_low = (__m128)LODWORD(worldRay->m_direction.x);
  if ( x_low.m128_f32[0] == 0.0 && worldRay->m_direction.y == 0.0 && worldRay->m_direction.z == 0.0 )
    goto LABEL_21;
  v20 = worldRay->m_origin.x;
  if ( fabs(worldRay->m_origin.x) == INFINITY
    || fabs(x_low.m128_f32[0]) == INFINITY
    || (v21 = LODWORD(worldRay->m_origin.y), fabs(*(float *)&v21) == INFINITY)
    || (v22 = (__m128)LODWORD(worldRay->m_direction.y), fabs(v22.m128_f32[0]) == INFINITY)
    || (z_low = LODWORD(worldRay->m_origin.z), fabs(*(float *)&z_low) == INFINITY)
    || (v24 = LODWORD(worldRay->m_direction.z), fabs(*(float *)&v24) == INFINITY) )
  {
    x_low.m128_f32[0] = x_low.m128_f32[0] + v20;
    y_low = (__m128)LODWORD(worldRay->m_direction.y);
    y_low.m128_f32[0] = y_low.m128_f32[0] + worldRay->m_origin.y;
    v48 = worldRay->m_direction.z + worldRay->m_origin.z;
    _mm_storel_ps((double *)&hitPointWorld->x, _mm_unpacklo_ps(x_low, y_low));
    hitPointWorld->z = v48;
LABEL_21:
    *stopped = 0;
    SlowHit_DEPRICATED = 0;
    goto LABEL_22;
  }
  v94 = stopped;
  enterTimestamp = v18;
  token = v17;
  category = v16;
  v85 = v22;
  v25 = 1.0 / (float)(1 << dword_2868B08);
  *(float *)&v21 = *(float *)&v21 * v25;
  x = v21;
  *(float *)&z_low = *(float *)&z_low * v25;
  v93 = z_low;
  v82 = x_low;
  *(_OWORD *)v88 = v24;
  v26.m128_f32[0] = floorf(v20 * v25);
  v27 = _mm_cmple_ss((__m128)0LL, v26);
  v28 = (unsigned int)(int)(float)(COERCE_FLOAT(_mm_andnot_ps(v27, (__m128)0xBF000000).m128_u32[0] | v27.m128_i32[0] & 0x3F000000)
                                 + v26.m128_f32[0]);
  v26.m128_f32[0] = floorf(*(float *)&x);
  v29 = _mm_cmple_ss((__m128)0LL, v26);
  v30 = (unsigned int)(int)(float)(COERCE_FLOAT(_mm_andnot_ps(v29, (__m128)0xBF000000).m128_u32[0] | v29.m128_i32[0] & 0x3F000000)
                                 + v26.m128_f32[0]);
  v26.m128_f32[0] = floorf(*(float *)&z_low);
  v31 = (__m128)0x3F800000u;
  v32 = v82;
  v33 = _mm_cmple_ss((__m128)0LL, v26);
  v80 = (v30 << 32) | v28;
  v81 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v33, (__m128)0xBF000000).m128_u32[0] | v33.m128_i32[0] & 0x3F000000)
                   + v26.m128_f32[0]);
  v35 = *(__m128i *)v88;
  v34 = _mm_unpacklo_ps(v85, *(__m128 *)v88);
  *(float *)v35.m128i_i32 = fsqrt(
                              (float)(*(float *)v35.m128i_i32 * *(float *)v35.m128i_i32)
                            + (float)((float)(v85.m128_f32[0] * v85.m128_f32[0])
                                    + (float)(v82.m128_f32[0] * v82.m128_f32[0])));
  v36 = _mm_cvtsi128_si32(v35);
  v37 = 1167867904;
  if ( *(float *)v35.m128i_i32 < 5000.0 )
    v37 = v36;
  v84 = *(float *)&v37;
  v31.m128_f32[0] = 1.0 / *(float *)v35.m128i_i32;
  v32.m128_f32[0] = v82.m128_f32[0] * (float)(1.0 / *(float *)v35.m128i_i32);
  v38 = _mm_mul_ps(_mm_shuffle_ps(v31, v31, 224), v34);
  rayInMe.m_origin = worldRay->m_origin;
  _mm_storel_ps((double *)&rayInMe.m_direction.x, _mm_unpacklo_ps(v32, v38));
  LODWORD(rayInMe.m_direction.z) = _mm_shuffle_ps(v38, v38, 229).m128_u32[0];
  memset(&hitResult, 0, sizeof(hitResult));
  v39 = (const RBX::Primitive *)*((_QWORD *)this + 45);
  v82.m128_i32[0] = _mm_cvtsi128_si32(_mm_cvtsi32_si128(v37));
  v85.m128_i32[0] = -1082130432;
  if ( v39 )
  {
    if ( byte_2AAF1CC )
    {
      if ( !RBX::World::primitiveCanCollideWithGroup(*((RBX::World **)this + 46), v39, sourceCollisionGroup) )
        goto LABEL_19;
      v32.m128_i32[0] = LODWORD(rayInMe.m_direction.x);
      v38 = (__m128)*(unsigned __int64 *)&rayInMe.m_direction.y;
    }
    v40 = _mm_mul_ps(v38, v38);
    v41 = (float)(v32.m128_f32[0] * v32.m128_f32[0]) + v40.m128_f32[0];
    v42 = _mm_shuffle_ps(v40, v40, 229);
    v42.m128_f32[0] = v42.m128_f32[0] + v41;
    if ( v42.m128_f32[0] == 1.0 )
      goto LABEL_23;
    *(__m128 *)v88 = v42;
    v43.m128d_f64[0] = G3D::inf();
    v44.m128d_f64[1] = *(double *)&v88[8];
    v44.m128d_f64[0] = *(float *)v88;
    v45 = _mm_and_pd((__m128d)xmmword_3E49C0, v44);
    v45.m128d_f64[0] = v45.m128d_f64[0] + 1.0;
    v46 = v45.m128d_f64[0] * 0.000009999999747378752;
    v45.m128d_f64[0] = _mm_cmpeq_sd(v45, v43).m128d_f64[0];
    if ( COERCE_DOUBLE(*(_QWORD *)&v45.m128d_f64[0] & 0x3EE4F8B580000000LL | ~*(_QWORD *)&v45.m128d_f64[0]
                                                                           & *(_QWORD *)&v46) >= fabs(*(float *)v88 + -1.0) )
    {
LABEL_23:
      num = v91->num;
      if ( num <= 0 )
      {
LABEL_27:
        v52 = v91->num;
      }
      else
      {
        v52 = 0;
        while ( v91->data[v52] != (const RBX::Primitive *)*((_QWORD *)this + 45) )
        {
          if ( ++v52 >= num )
            goto LABEL_27;
        }
      }
      if ( v92 )
      {
        v39 = (const RBX::Primitive *)*((_QWORD *)this + 45);
        v53 = ((__int64 (__fastcall *)(RBX::HitTestFilter *, const RBX::Primitive *))*v92->_vptr$HitTestFilter)(
                v92,
                v39);
      }
      else
      {
        v53 = 2;
      }
      v54 = v52 != num || v53 == 1;
      if ( useWhitelist )
      {
        if ( !v54 )
          goto LABEL_19;
      }
      else if ( v54 )
      {
        goto LABEL_19;
      }
      v76 = 2;
      v55 = RBX::SmoothClusterGeometry::castRay(
              *(const RBX::SmoothClusterGeometry **)(*((_QWORD *)this + 45) + 144LL),
              &rayInMe,
              &hitResult,
              &v76,
              v82.m128_f32[0],
              ignoreWater);
      LODWORD(v39) = 1280;
      if ( v76 <= 0x16uLL )
        LODWORD(v39) = dword_56FAF0[v76];
      if ( v55 )
        v85.m128_f32[0] = (float)((float)(hitResult.position.z - rayInMe.m_origin.z) * rayInMe.m_direction.z)
                        + (float)((float)((float)(hitResult.position.y - rayInMe.m_origin.y) * rayInMe.m_direction.y)
                                + (float)((float)(hitResult.position.x - rayInMe.m_origin.x) * rayInMe.m_direction.x));
      else
        v85.m128_i32[0] = v82.m128_i32[0];
    }
  }
LABEL_19:
  LODWORD(v93) = (_DWORD)v39;
  *(_QWORD *)v88 = (unsigned int)sourceCollisionGroup;
  while ( 1 )
  {
    G3D::Array<RBX::Primitive *,10,32ul>::resize((G3D::Array<RBX::Primitive *,10,32> *)((char *)this + 296), 0, 0);
    (*(void (__fastcall **)(_QWORD, __int64 *, char *))(**((_QWORD **)this + 44) + 80LL))(
      *((_QWORD *)this + 44),
      &v80,
      (char *)this + 296);
    SlowHit_DEPRICATED = RBX::ContactManager::getSlowHit_DEPRICATED(
                           this,
                           (const G3D::Array<RBX::Primitive *,10,32> *)((char *)this + 296),
                           &rayInMe,
                           v91,
                           v92,
                           hitPointWorld,
                           v82.m128_f32[0],
                           surfaceNormal,
                           surfaceMaterial,
                           v94,
                           useWhitelist,
                           v88[0],
                           favorSet);
    if ( SlowHit_DEPRICATED )
    {
      v58 = (float)SHIDWORD(v80);
      v60 = (float)v81;
      v59 = (float)(1 << dword_2868B08);
      v57 = (float)(int)v80 * v59;
      if ( !(_BYTE)byte_29FEE00 )
      {
        v82.m128_f32[0] = (float)v81;
        *(float *)&x = (float)(1 << dword_2868B08);
        v78 = (float)SHIDWORD(v80);
        v77 = (float)(int)v80 * v59;
        v56 = __cxa_guard_acquire(&byte_29FEE00);
        v57 = v77;
        v58 = v78;
        v59 = *(float *)&x;
        v60 = v82.m128_f32[0];
        if ( v56 )
        {
          qword_29FEDF0 = 0x100000001LL;
          dword_29FEDF8 = 1;
          __cxa_guard_release(&byte_29FEE00);
          v57 = v77;
          v58 = v78;
          v59 = *(float *)&x;
          v60 = v82.m128_f32[0];
        }
      }
      v66 = 1 << dword_2868B08;
      v67 = hitPointWorld->x;
      if ( hitPointWorld->x >= (float)(v57 + -0.001) )
      {
        v68 = (__m128)LODWORD(hitPointWorld->y);
        if ( v68.m128_f32[0] >= (float)((float)(v58 * v59) + -0.001) )
        {
          v69 = (float)v66;
          v70 = (__m128)LODWORD(hitPointWorld->z);
          if ( (float)((float)((float)(v81 + dword_29FEDF8) * (float)v66) + 0.001) >= v70.m128_f32[0]
            && (float)((float)((float)(HIDWORD(v80) + HIDWORD(qword_29FEDF0)) * v69) + 0.001) >= v68.m128_f32[0]
            && (float)((float)((float)(v80 + qword_29FEDF0) * v69) + 0.001) >= v67
            && v70.m128_f32[0] >= (float)((float)(v60 * v59) + -0.001) )
          {
            if ( v85.m128_f32[0] <= 0.0 )
              break;
            if ( !*((_QWORD *)this + 45) )
              break;
            v71 = _mm_mul_ps(
                    (__m128)*(unsigned __int64 *)&rayInMe.m_direction.y,
                    _mm_sub_ps(_mm_unpacklo_ps(v68, v70), (__m128)*(unsigned __int64 *)&rayInMe.m_origin.y));
            if ( v85.m128_f32[0] > (float)(_mm_shuffle_ps(v71, v71, 229).m128_f32[0]
                                         + (float)((float)((float)(v67 - rayInMe.m_origin.x) * rayInMe.m_direction.x)
                                                 + v71.m128_f32[0])) )
              break;
          }
        }
      }
    }
    if ( v85.m128_f32[0] > 0.0 && *((_QWORD *)this + 45) && v84 > v85.m128_f32[0] )
    {
      v63 = (float)SHIDWORD(v80);
      v65 = (float)v81;
      v64 = (float)(1 << dword_2868B08);
      v62 = (float)(int)v80 * v64;
      if ( !(_BYTE)byte_29FEE00 )
      {
        v82.m128_f32[0] = (float)v81;
        *(float *)&x = (float)(1 << dword_2868B08);
        v78 = (float)SHIDWORD(v80);
        v77 = (float)(int)v80 * v64;
        v61 = __cxa_guard_acquire(&byte_29FEE00);
        v62 = v77;
        v63 = v78;
        v64 = *(float *)&x;
        v65 = v82.m128_f32[0];
        if ( v61 )
        {
          qword_29FEDF0 = 0x100000001LL;
          dword_29FEDF8 = 1;
          __cxa_guard_release(&byte_29FEE00);
          v62 = v77;
          v63 = v78;
          v64 = *(float *)&x;
          v65 = v82.m128_f32[0];
        }
      }
      v72 = 1 << dword_2868B08;
      if ( hitResult.position.x >= (float)(v62 + -0.001) && hitResult.position.y >= (float)((float)(v63 * v64) + -0.001) )
      {
        v73 = (float)v72;
        if ( (float)((float)((float)(v81 + dword_29FEDF8) * (float)v72) + 0.001) >= hitResult.position.z
          && (float)((float)((float)(HIDWORD(v80) + HIDWORD(qword_29FEDF0)) * v73) + 0.001) >= hitResult.position.y
          && (float)((float)((float)(v80 + qword_29FEDF0) * v73) + 0.001) >= hitResult.position.x
          && hitResult.position.z >= (float)((float)(v65 * v64) + -0.001) )
        {
          *hitPointWorld = hitResult.position;
          *surfaceNormal = hitResult.normal;
          *surfaceMaterial = v93;
          SlowHit_DEPRICATED = (RBX::Primitive *)*((_QWORD *)this + 45);
          break;
        }
      }
    }
    v74 = (__int64 *)*((_QWORD *)this + 44);
    v75 = *v74;
    v82.m128_f32[0] = v84;
    if ( !(*(unsigned __int8 (__fastcall **)(__int64 *, __int64 *, RBX::RbxRay *))(v75 + 88))(v74, &v80, &rayInMe) )
    {
      SlowHit_DEPRICATED = 0;
      break;
    }
  }
  RBX::Memory::deallocate(0);
  v16 = category;
  v17 = token;
  v18 = enterTimestamp;
LABEL_22:
  RBX::Profiler::leaveRegion(v17, v18);
  RBX::Memory::setCurrentCategory(v16);
  return SlowHit_DEPRICATED;
}


// Address: 0x1ddcee0 | Name: _ZNK3RBX14ContactManager21terrainCellsInRegion3ENS_7Region3E
bool __fastcall RBX::ContactManager::terrainCellsInRegion3(
        const RBX::ContactManager *this,
        __m128 a2,
        RBX::Region3 region)
{
  RBX::Vector3 max; // [rsp+8h] [rbp-30h] BYREF
  RBX::Vector3 min; // [rsp+18h] [rbp-20h] BYREF
  RBX::Vector3 v6; // 0:kr00_12.12
  RBX::Vector3 v7; // 0:kr14_12.12

  if ( !*((_QWORD *)this + 45) )
    return 0;
  v6 = RBX::Region3::minPos(&region);
  a2.m128_i32[0] = LODWORD(v6.x);
  a2.m128_i32[1] = LODWORD(v6.y);
  _mm_storel_ps((double *)&min.x, a2);
  min.z = v6.z;
  v7 = RBX::Region3::maxPos(&region);
  a2.m128_i32[0] = LODWORD(v7.x);
  a2.m128_i32[1] = LODWORD(v7.y);
  _mm_storel_ps((double *)&max.x, a2);
  max.z = v7.z;
  return RBX::SmoothClusterGeometry::findCellsInBoundingBox(
           *(RBX::SmoothClusterGeometry **)(*((_QWORD *)this + 45) + 144LL),
           &min,
           &max);
}


// Address: 0x1ddcf50 | Name: _ZN3RBX14ContactManager36findUpNearestLocationWithSpaceNeededEfRKN3G3D7Vector3ES4_
__m128 __fastcall RBX::ContactManager::findUpNearestLocationWithSpaceNeeded(
        RBX::ContactManager *this,
        float maxSearchDepth,
        const RBX::Vector3 *startCenter,
        const RBX::Vector3 *spaceNeededToCorner)
{
  __m128 v4; // xmm3
  __m128 y_low; // xmm2
  float z; // xmm1_4
  const RBX::Vector3 *v7; // rbx
  RBX::ContactManager *v8; // r12
  __m128 v9; // xmm2
  __m128 x_low; // xmm0
  __m128 v11; // xmm1
  __m128 v12; // xmm2
  float v13; // xmm3_4
  __m128 v14; // xmm4
  __m128 v15; // xmm5
  __m128 v16; // xmm4
  float v17; // xmm3_4
  _QWORD *v18; // rax
  signed __int64 v19; // rcx
  unsigned __int64 v20; // r12
  __m128 v21; // xmm0
  __m128 v22; // xmm1
  float y; // xmm0_4
  signed int v24; // ecx
  __m128 v25; // xmm1
  unsigned __int64 v26; // rcx
  const RBX::Primitive *v27; // rdi
  __int64 v28; // rax
  __m128 v29; // xmm0
  float v30; // xmm1_4
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __m128 v32; // xmm4
  __m128 v33; // xmm1
  unsigned __int64 v34; // rsi
  __m128 v35; // xmm1
  float v36; // xmm2_4
  __m128 v37; // xmm6
  boost::shared_ptr<RBX::PartInstance> v38; // rax
  __int128 v39; // kr60_16
  float v40; // xmm1_4
  __m128 v41; // xmm0
  volatile signed __int32 *v42; // rbx
  _QWORD *v43; // rax
  unsigned __int64 v44; // rcx
  unsigned __int64 v45; // rbx
  unsigned __int64 v46; // rsi
  const RBX::Primitive *v47; // rdi
  __int64 v48; // rax
  __m128 v49; // xmm0
  float v50; // xmm1_4
  const RBX::CoordinateFrame *v51; // rax
  __m128 v52; // xmm0
  __m128 v53; // xmm1
  __m128 v55; // [rsp+0h] [rbp-2B8h]
  float v56; // [rsp+1Ch] [rbp-29Ch]
  char v58; // [rsp+28h] [rbp-290h]
  __m128 v59; // [rsp+30h] [rbp-288h]
  int v60; // [rsp+4Ch] [rbp-26Ch]
  RBX::Extents v61; // [rsp+50h] [rbp-268h] BYREF
  RBX::Extents extents; // [rsp+68h] [rbp-250h] BYREF
  void *ptr[2]; // [rsp+80h] [rbp-238h] BYREF
  __int128 v64; // [rsp+90h] [rbp-228h]
  __int64 v65; // [rsp+A0h] [rbp-218h]
  __m128 v66; // [rsp+B0h] [rbp-208h]
  RBX::Vector3 v67; // [rsp+C8h] [rbp-1F0h] BYREF
  float v68; // [rsp+D8h] [rbp-1E0h]
  float v69; // [rsp+DCh] [rbp-1DCh]
  __int128 min; // [rsp+E0h] [rbp-1D8h] BYREF
  __int128 v71; // [rsp+F0h] [rbp-1C8h]
  int v72; // [rsp+100h] [rbp-1B8h]
  __int32 v73; // [rsp+104h] [rbp-1B4h]
  __int32 v74; // [rsp+108h] [rbp-1B0h]
  float v75; // [rsp+10Ch] [rbp-1ACh]
  RBX::Region3 v76; // [rsp+110h] [rbp-1A8h] BYREF
  const RBX::Vector3 *v77; // [rsp+150h] [rbp-168h]
  RBX::Extents max; // [rsp+158h] [rbp-160h] BYREF
  __m128 v79; // [rsp+170h] [rbp-148h]
  __int64 v80; // [rsp+180h] [rbp-138h] BYREF
  float v81; // [rsp+188h] [rbp-130h]
  RBX::Vector3 v82; // [rsp+190h] [rbp-128h] BYREF
  __m128 v83; // [rsp+1A0h] [rbp-118h]
  __m128 v84; // [rsp+1B0h] [rbp-108h]
  RBX::Region3 v85; // [rsp+1C8h] [rbp-F0h] BYREF
  RBX::Region3 v86; // [rsp+208h] [rbp-B0h] BYREF
  RBX::Region3 v87; // [rsp+248h] [rbp-70h] BYREF
  RBX::Vector3 v88; // 0:kr00_12.12
  RBX::Vector3 v89; // 0:kr14_12.12
  RBX::Vector3 v90; // 0:kr20_12.12
  RBX::Vector3 v91; // 0:kr34_12.12
  RBX::Vector3 v92; // 0:kr40_12.12
  RBX::Vector3 v93; // 0:kr54_12.12

  v4 = (__m128)*(unsigned __int64 *)&startCenter->x;
  y_low = (__m128)LODWORD(startCenter->y);
  z = startCenter->z;
  v69 = maxSearchDepth;
  v66 = y_low;
  v56 = z;
  v55 = v4;
  if ( maxSearchDepth >= y_low.m128_f32[0] )
  {
    v7 = spaceNeededToCorner;
    v8 = this;
    v9 = v4;
    v9.m128_f32[0] = v4.m128_f32[0] + 0.0;
    v84 = v9;
    v68 = z + 0.0;
    v58 = 0;
    v60 = 0;
    v77 = spaceNeededToCorner;
    while ( 1 )
    {
      x_low = (__m128)LODWORD(v7->x);
      v11 = (__m128)LODWORD(v7->y);
      v12 = v11;
      v12.m128_f32[0] = (float)(v11.m128_f32[0] * 0.5) + v66.m128_f32[0];
      v11.m128_f32[0] = v11.m128_f32[0] + v11.m128_f32[0];
      v13 = v7->z;
      v14 = v84;
      v14.m128_f32[0] = v84.m128_f32[0] - x_low.m128_f32[0];
      v15 = v12;
      v15.m128_f32[0] = v12.m128_f32[0] - v11.m128_f32[0];
      v16 = _mm_unpacklo_ps(v14, v15);
      v15.m128_f32[0] = v68 - v13;
      x_low.m128_f32[0] = x_low.m128_f32[0] + v84.m128_f32[0];
      v11.m128_f32[0] = v11.m128_f32[0] + v12.m128_f32[0];
      v17 = v13 + v68;
      _mm_storel_ps((double *)&extents.low.x, v16);
      LODWORD(extents.low.z) = v15.m128_i32[0];
      _mm_storel_ps((double *)&extents.high.x, _mm_unpacklo_ps(x_low, v11));
      extents.high.z = v17;
      v64 = 0;
      *(_OWORD *)ptr = 0;
      v65 = 0;
      (*(void (__fastcall **)(_QWORD, RBX::Extents *, void **))(**((_QWORD **)v8 + 44) + 112LL))(
        *((_QWORD *)v8 + 44),
        &extents,
        ptr);
      if ( *((_QWORD *)&v64 + 1) )
        break;
      RBX::Region3::Region3(&v85, &extents);
      v21.m128_u64[1] = *(_QWORD *)&v85.cframe.rotation.elt[0][2];
      v76 = v85;
      if ( !*((_QWORD *)v8 + 45) )
        goto LABEL_67;
      v88 = RBX::Region3::minPos(&v76);
      v21.m128_i32[0] = LODWORD(v88.x);
      v21.m128_i32[1] = LODWORD(v88.y);
      _mm_storel_ps((double *)&min, v21);
      DWORD2(min) = LODWORD(v88.z);
      v89 = RBX::Region3::maxPos(&v76);
      v21.m128_i32[0] = LODWORD(v89.x);
      v21.m128_i32[1] = LODWORD(v89.y);
      _mm_storel_ps((double *)&max.low.x, v21);
      max.low.z = v89.z;
      if ( RBX::SmoothClusterGeometry::findCellsInBoundingBox(
             *(RBX::SmoothClusterGeometry **)(*((_QWORD *)v8 + 45) + 144LL),
             (const RBX::Vector3 *)&min,
             &max.low) )
      {
        v22 = v66;
        v22.m128_f32[0] = v66.m128_f32[0] + 4.0;
        y = v7->y;
        v66 = v22;
        v24 = ((int)(float)(v22.m128_f32[0] - y) + ((unsigned int)((int)(float)(v22.m128_f32[0] - y) >> 31) >> 30))
            & 0xFFFFFFFC;
        v25 = 0;
        v25.m128_f32[0] = (float)v24 + y;
        v55 = _mm_shuffle_ps(_mm_shuffle_ps(v25, v55, 0), v55, 226);
      }
      else
      {
LABEL_67:
        v58 = 1;
        v55 = _mm_shuffle_ps(_mm_shuffle_ps(v66, v55, 0), v55, 226);
      }
LABEL_68:
      if ( ptr[0] )
      {
        ptr[1] = ptr[0];
        operator delete(ptr[0]);
      }
      if ( v69 < v66.m128_f32[0] || (v58 & 1) != 0 )
        return v55;
    }
    v18 = ptr[0];
    v19 = (char *)ptr[1] - (char *)ptr[0];
    if ( ptr[1] != ptr[0] )
    {
      v26 = v19 >> 3;
      v20 = 0;
      do
      {
        if ( *((_QWORD *)ptr[0] + v20) != v65 )
          break;
        ++v20;
      }
      while ( v20 < v26 );
      goto LABEL_15;
    }
    v20 = 0;
    if ( !(v19 >> 3) )
    {
LABEL_66:
      v7 = v77;
      v53 = v66;
      v53.m128_f32[0] = v66.m128_f32[0] + (float)(v77->y + v77->y);
      v66 = v53;
      v8 = this;
      goto LABEL_68;
    }
    while ( 1 )
    {
      v27 = (const RBX::Primitive *)v18[v20];
      v28 = *((_QWORD *)v27 + 18);
      v29 = _mm_mul_ps((__m128)*(unsigned __int64 *)(v28 + 8), *(__m128 *)&stru_3EB1B0.x);
      v30 = *(float *)(v28 + 16) * 0.5;
      _mm_storel_ps((double *)&v76, _mm_xor_ps(v29, *(__m128 *)&stru_3E4970.x));
      v76.cframe.rotation.elt[0][2] = -v30;
      _mm_storel_ps((double *)v76.cframe.rotation.elt[1], v29);
      v76.cframe.rotation.elt[1][2] = v30;
      CoordinateFrame = RBX::Primitive::getCoordinateFrame(v27);
      RBX::Extents::toWorldSpace(&max, (const RBX::Extents *)&v76, CoordinateFrame);
      if ( max.low.x > extents.high.x
        || max.low.y > extents.high.y
        || max.low.z > extents.high.z
        || (v32 = (__m128)LODWORD(max.high.y), extents.low.y > max.high.y)
        || extents.low.x > max.high.x
        || extents.low.z > max.high.z
        || (float)((float)(extents.low.y + extents.high.y) * 0.5) < max.high.y )
      {
LABEL_23:
        v33 = v55;
        goto LABEL_24;
      }
      v35 = _mm_sub_ps(
              (__m128)*(unsigned __int64 *)&v77->x,
              _mm_shuffle_ps((__m128)dword_2859438, (__m128)dword_2859438, 224));
      v36 = v77->z - *(float *)&dword_2859438;
      v32.m128_f32[0] = (float)(max.high.y + _mm_shuffle_ps(v35, v35, 229).m128_f32[0]) + *(float *)&dword_2859438;
      v79 = v32;
      v37 = _mm_shuffle_ps(v32, v55, 0);
      v59 = _mm_shuffle_ps(v37, v55, 226);
      _mm_storel_ps((double *)&v61.low.x, _mm_sub_ps(v59, v35));
      v61.low.z = v56 - v36;
      _mm_storel_ps((double *)&v61.high.x, _mm_add_ps(v35, v59));
      v61.high.z = v36 + v56;
      if ( v60 < dword_2868978 )
        break;
      v43 = ptr[0];
      if ( ptr[1] != ptr[0] )
      {
        v44 = ((char *)ptr[1] - (char *)ptr[0]) >> 3;
        v45 = 0;
        do
        {
          if ( *((_QWORD *)ptr[0] + v45) != v65 )
            break;
          ++v45;
        }
        while ( v45 < v44 );
        while ( v44 != v45 )
        {
          v47 = (const RBX::Primitive *)v43[v45];
          v48 = *((_QWORD *)v47 + 18);
          v49 = _mm_mul_ps((__m128)*(unsigned __int64 *)(v48 + 8), *(__m128 *)&stru_3EB1B0.x);
          v50 = *(float *)(v48 + 16) * 0.5;
          _mm_storel_ps((double *)&v76, _mm_xor_ps(v49, *(__m128 *)&stru_3E4970.x));
          v76.cframe.rotation.elt[0][2] = -v50;
          _mm_storel_ps((double *)v76.cframe.rotation.elt[1], v49);
          v76.cframe.rotation.elt[1][2] = v50;
          v51 = RBX::Primitive::getCoordinateFrame(v47);
          RBX::Extents::toWorldSpace((RBX::Extents *)&min, (const RBX::Extents *)&v76, v51);
          if ( *(float *)&min <= v61.high.x
            && *((float *)&min + 1) <= v61.high.y
            && *((float *)&min + 2) <= v61.high.z
            && v61.low.y <= *(float *)&v71
            && v61.low.x <= *((float *)&min + 3)
            && v61.low.z <= *((float *)&v71 + 1) )
          {
            v33 = v55;
            goto LABEL_24;
          }
          v43 = ptr[0];
          v44 = ((char *)ptr[1] - (char *)ptr[0]) >> 3;
          v46 = v45 + 1;
          do
          {
            v45 = v46;
            if ( v46 >= v44 )
              break;
            ++v46;
          }
          while ( *((_QWORD *)ptr[0] + v45) == v65 );
        }
      }
      RBX::Region3::Region3(&v86, &v61);
      v52.m128_u64[1] = *(_QWORD *)&v86.cframe.rotation.elt[0][2];
      v76 = v86;
      if ( *((_QWORD *)this + 45) )
      {
        v90 = RBX::Region3::minPos(&v76);
        v52.m128_i32[0] = LODWORD(v90.x);
        v52.m128_i32[1] = LODWORD(v90.y);
        _mm_storel_ps((double *)&min, v52);
        DWORD2(min) = LODWORD(v90.z);
        v91 = RBX::Region3::maxPos(&v76);
        v52.m128_i32[0] = LODWORD(v91.x);
        v52.m128_i32[1] = LODWORD(v91.y);
        _mm_storel_ps((double *)&v67.x, v52);
        v67.z = v91.z;
        if ( RBX::SmoothClusterGeometry::findCellsInBoundingBox(
               *(RBX::SmoothClusterGeometry **)(*((_QWORD *)this + 45) + 144LL),
               (const RBX::Vector3 *)&min,
               &v67) )
        {
          goto LABEL_23;
        }
      }
      v33 = v55;
      if ( (v58 & 1) == 0 )
      {
        v58 = 1;
LABEL_59:
        v33 = v59;
        goto LABEL_24;
      }
      if ( _mm_shuffle_ps(v55, v55, 229).m128_f32[0] > v79.m128_f32[0] )
        goto LABEL_59;
LABEL_24:
      v18 = ptr[0];
      v26 = ((char *)ptr[1] - (char *)ptr[0]) >> 3;
      v34 = v20 + 1;
      do
      {
        v20 = v34;
        if ( v34 >= v26 )
          break;
        ++v34;
      }
      while ( *((_QWORD *)ptr[0] + v20) == v65 );
      v55 = v33;
LABEL_15:
      if ( v26 == v20 )
        goto LABEL_66;
    }
    v83 = v37;
    v38 = RBX::Creatable<RBX::Instance>::create<RBX::PartInstance>();
    v39 = *(_OWORD *)&v76.cframe.rotation.elt[0][0];
    min = 0x3F800000u;
    v71 = 0x3F800000u;
    v72 = 1065353216;
    v73 = v55.m128_i32[0];
    v74 = v79.m128_i32[0];
    v75 = v56;
    (*(void (__fastcall **)(_QWORD, __int128 *, boost::detail::sp_counted_base *))(**(_QWORD **)&v76.cframe.rotation.elt[0][0]
                                                                                 + 496LL))(
      *(_QWORD *)&v76.cframe.rotation.elt[0][0],
      &min,
      v38.pn.pi_);
    v40 = v61.high.z - v61.low.z;
    _mm_storel_ps(
      (double *)&v76,
      _mm_sub_ps((__m128)*(unsigned __int64 *)&v61.high.x, (__m128)*(unsigned __int64 *)&v61.low.x));
    v76.cframe.rotation.elt[0][2] = v40;
    _mm_storel_ps((double *)&v80, RBX::Math::toGrid((const RBX::Vector3 *)&v76, 0.001, v40));
    v81 = v40;
    (*(void (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)v39 + 440LL))(v39, &v80);
    v41.m128_u64[0] = 981668463;
    if ( (unsigned __int8)RBX::ContactManager::intersectingOthers(
                            this,
                            *(std::__tree_node_base<void *> **)(v39 + 232),
                            0.001,
                            v40) )
    {
      v33 = v55;
      v42 = (volatile signed __int32 *)*((_QWORD *)&v39 + 1);
    }
    else
    {
      RBX::Region3::Region3(&v87, &v61);
      v41.m128_u64[1] = *(_QWORD *)&v87.cframe.rotation.elt[0][2];
      v76 = v87;
      if ( !*((_QWORD *)this + 45) )
        goto LABEL_55;
      v92 = RBX::Region3::minPos(&v76);
      v41.m128_i32[0] = LODWORD(v92.x);
      v41.m128_i32[1] = LODWORD(v92.y);
      _mm_storel_ps((double *)&v67.x, v41);
      v67.z = v92.z;
      v93 = RBX::Region3::maxPos(&v76);
      v41.m128_i32[0] = LODWORD(v93.x);
      v41.m128_i32[1] = LODWORD(v93.y);
      _mm_storel_ps((double *)&v82.x, v41);
      v82.z = v93.z;
      if ( RBX::SmoothClusterGeometry::findCellsInBoundingBox(
             *(RBX::SmoothClusterGeometry **)(*((_QWORD *)this + 45) + 144LL),
             &v67,
             &v82) )
      {
        v33 = v55;
      }
      else
      {
LABEL_55:
        v33 = v55;
        if ( (v58 & 1) != 0 )
        {
          v42 = (volatile signed __int32 *)*((_QWORD *)&v39 + 1);
          v41.m128_u64[0] = v83.m128_u64[0];
          if ( _mm_shuffle_ps(v55, v55, 229).m128_f32[0] > v79.m128_f32[0] )
          {
            v41 = _mm_shuffle_ps(v83, v55, 226);
            v33 = v41;
          }
          goto LABEL_62;
        }
        v41 = _mm_shuffle_ps(v83, v55, 226);
        v58 = 1;
        v33 = v41;
      }
      v42 = (volatile signed __int32 *)*((_QWORD *)&v39 + 1);
    }
LABEL_62:
    ++v60;
    if ( v42 )
    {
      if ( !_InterlockedSub(v42 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 16LL))(v42);
        if ( !_InterlockedSub(v42 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v42 + 24LL))(
            v42,
            *(double *)v41.m128_u64,
            *(double *)v33.m128_u64);
      }
    }
    goto LABEL_24;
  }
  return v55;
}


// Address: 0x1ddda80 | Name: _ZN3RBX20AsyncContactStepTaskclEv
void __fastcall RBX::AsyncContactStepTask::operator()(RBX::AsyncContactStepTask *this)
{
  __int64 *v2; // r14
  __int64 v3; // rax
  unsigned __int64 v4; // rbx
  bool v5; // al
  __int64 v6; // rdx
  unsigned __int64 v7; // rsi
  __int64 v8; // rdi
  __int64 v9; // rdi

  v2 = (__int64 *)((char *)this + 24);
  std::vector<bool>::resize(
    (RBX::AsyncContactStepTask *)((char *)this + 24),
    (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 3,
    0);
  v3 = *(_QWORD *)this;
  if ( *((_QWORD *)this + 1) != *(_QWORD *)this )
  {
    v4 = 0;
    do
    {
      v5 = RBX::Collision::Contact::stepContactAsync(*(RBX::Collision::Contact **)(v3 + 8 * v4));
      v6 = *v2;
      v7 = v4 >> 6;
      v8 = 1LL << v4;
      if ( v5 )
        v9 = *(_QWORD *)(v6 + 8 * v7) | v8;
      else
        v9 = *(_QWORD *)(v6 + 8 * v7) & ~v8;
      *(_QWORD *)(v6 + 8 * v7) = v9;
      ++v4;
      v3 = *(_QWORD *)this;
    }
    while ( v4 < (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 3 );
  }
}


// Address: 0x1dddb10 | Name: _ZN3RBX20AsyncContactStepTask20postSyncUpdateKernelEPNS_6KernelEPNS_14ContactManagerE
void __fastcall RBX::AsyncContactStepTask::postSyncUpdateKernel(
        RBX::AsyncContactStepTask *this,
        RBX::Kernel *kernel,
        RBX::ContactManager *cMan)
{
  __int64 v4; // rax
  unsigned __int64 v6; // rbx
  RBX::Collision::Contact *v7; // rdi
  __int64 v8; // rax

  v4 = *((_QWORD *)this + 1);
  if ( v4 != *(_QWORD *)this )
  {
    v6 = 0;
    v4 = *(_QWORD *)this;
    do
    {
      v7 = *(RBX::Collision::Contact **)(v4 + 8 * v6);
      v8 = *(_QWORD *)(*((_QWORD *)this + 3) + 8 * (v6 >> 6));
      RBX::Collision::Contact::updateContactInKernel(v7, kernel, cMan, _bittest64(&v8, v6++));
      v4 = *(_QWORD *)this;
    }
    while ( v6 < (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 3 );
  }
  *((_QWORD *)this + 1) = v4;
  *((_QWORD *)this + 4) = 0;
}


// Address: 0x1dddbb0 | Name: _ZN3RBX20AsyncContactStepTask16addContactToTaskEPNS_9Collision7ContactE
void __fastcall RBX::AsyncContactStepTask::addContactToTask(
        RBX::AsyncContactStepTask *this,
        RBX::Collision::Contact *contact)
{
  RBX::Collision::Contact **v2; // rax
  RBX::Collision::Contact *v3; // [rsp+0h] [rbp-8h] BYREF

  v3 = contact;
  v2 = (RBX::Collision::Contact **)*((_QWORD *)this + 1);
  if ( v2 == *((RBX::Collision::Contact ***)this + 2) )
  {
    std::vector<RBX::Collision::Contact *>::__push_back_slow_path<RBX::Collision::Contact * const&>(this, &v3);
  }
  else
  {
    *v2 = contact;
    *((_QWORD *)this + 1) += 8LL;
  }
}


// Address: 0x1dddbe0 | Name: _ZN3RBX14ContactManager23AsyncContactTaskManagerC2Ev
void __fastcall RBX::ContactManager::AsyncContactTaskManager::AsyncContactTaskManager(
        RBX::ContactManager::AsyncContactTaskManager *this)
{
  std::vector<RBX::AsyncContactStepTask> *v1; // r14
  RBX::SharedTaskQueue v2; // rax
  __int128 v3; // xmm0
  volatile signed __int32 *v4; // r15
  volatile signed __int32 *v5; // r15
  boost::detail::sp_counted_base *pi; // r15
  int v7; // ecx
  int v8; // ebx
  _OWORD *v9; // rax
  boost::shared_ptr<RBX::TaskScheduler::Arbiter> v10; // [rsp+0h] [rbp-68h] BYREF
  __int128 v11; // [rsp+10h] [rbp-58h]
  RBX::TaskQueueSettings settings; // [rsp+20h] [rbp-48h] BYREF

  v1 = (RBX::ContactManager::AsyncContactTaskManager *)((char *)this + 24);
  *((_OWORD *)this + 3) = 0;
  *((_OWORD *)this + 2) = 0;
  *((_OWORD *)this + 1) = 0;
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 8) = 0;
  settings.maxTasksPerCycle = 0;
  settings.maxProcessingTimePerCycle.sec = 1.797693134862316e308;
  settings.maxParallelTasks = dword_28689F8;
  *(_WORD *)&settings.reschedule = 1;
  v10 = 0;
  v2 = RBX::TaskScheduler::createTaskQueue(&v10, RBX::JobPriority::JobPriority_Simulation, &settings);
  v3 = v11;
  v11 = 0;
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 2);
  *(_OWORD *)((char *)this + 8) = v3;
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::TaskScheduler::Arbiter> *, boost::detail::sp_counted_base *))(*(_QWORD *)v4 + 16LL))(
        v4,
        &v10,
        v2.pn.pi_);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  v5 = (volatile signed __int32 *)*((_QWORD *)&v11 + 1);
  if ( *((_QWORD *)&v11 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v11 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::TaskScheduler::Arbiter> *, boost::detail::sp_counted_base *))(*(_QWORD *)v5 + 16LL))(
        v5,
        &v10,
        v2.pn.pi_);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  pi = v10.pn.pi_;
  if ( v10.pn.pi_ )
  {
    if ( !_InterlockedSub(&v10.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::TaskScheduler::Arbiter> *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        &v10,
        v2.pn.pi_);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  std::vector<RBX::AsyncContactStepTask>::reserve(v1, dword_28689E8);
  v7 = dword_28689E8;
  if ( dword_28689E8 > 0 )
  {
    v8 = 0;
    do
    {
      v9 = (_OWORD *)*((_QWORD *)this + 4);
      if ( (unsigned __int64)v9 >= *((_QWORD *)this + 5) )
      {
        std::vector<RBX::AsyncContactStepTask>::__emplace_back_slow_path<>(v1);
        v7 = dword_28689E8;
      }
      else
      {
        v9[2] = 0;
        v9[1] = 0;
        *v9 = 0;
        *((_QWORD *)this + 4) += 48LL;
      }
      ++v8;
    }
    while ( v8 < v7 );
  }
}


// Address: 0x1dddea0 | Name: _ZN3RBX14ContactManager23AsyncContactTaskManager21putContactInAsyncTaskEPNS_9Collision7ContactE
void __fastcall RBX::ContactManager::AsyncContactTaskManager::putContactInAsyncTask(
        RBX::ContactManager::AsyncContactTaskManager *this,
        RBX::Collision::Contact *contact)
{
  __int64 v3; // rax
  __int64 v4; // rdi
  __int64 v5; // rax
  RBX::Collision::Contact **v6; // rcx
  int v7; // eax
  signed int v8; // eax
  RBX::Collision::Contact *__x; // [rsp+8h] [rbp-10h] BYREF

  v3 = *(int *)this;
  v4 = *((_QWORD *)this + 3);
  __x = contact;
  v5 = 48 * v3;
  v6 = *(RBX::Collision::Contact ***)(v4 + v5 + 8);
  if ( v6 == *(RBX::Collision::Contact ***)(v4 + v5 + 16) )
  {
    std::vector<RBX::Collision::Contact *>::__push_back_slow_path<RBX::Collision::Contact * const&>(
      (std::vector<RBX::Collision::Contact *> *)(v5 + v4),
      &__x);
    if ( !stru_2AAF248.value )
      goto LABEL_7;
  }
  else
  {
    *v6 = contact;
    *(_QWORD *)(v4 + v5 + 8) += 8LL;
    if ( !stru_2AAF248.value )
      goto LABEL_7;
  }
  v7 = *((_DWORD *)this + 1) + 1;
  *((_DWORD *)this + 1) = v7;
  if ( v7 < dword_2868A08 )
    return;
  *((_DWORD *)this + 1) = 0;
LABEL_7:
  v8 = (*(_DWORD *)this)++;
  if ( v8 >= (int)(-1431655765 * ((*((_QWORD *)this + 4) - *((_QWORD *)this + 3)) >> 4) - 1) )
    *(_DWORD *)this = 0;
}


// Address: 0x1dddf40 | Name: _ZN3RBX14ContactManager23AsyncContactTaskManager19doAsyncContactTasksEPNS_6KernelEPS0_
void __fastcall RBX::ContactManager::AsyncContactTaskManager::doAsyncContactTasks(
        RBX::ContactManager::AsyncContactTaskManager *this,
        RBX::Kernel *kernel,
        RBX::ContactManager *cMan)
{
  __int64 v5; // rax
  __int64 v6; // rbp
  unsigned __int64 v7; // r13
  boost::function0<void>_0 *v8; // rdi
  void (__fastcall *v9)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  __int64 v10; // r12
  __int64 i; // rbp
  __int64 v12; // rax
  void (__fastcall *v13)(__int64, __int64, __int64); // rax
  __int64 *v14; // rbp
  __int64 *v15; // r13
  __int64 v16; // rax
  unsigned __int64 v17; // rbx
  RBX::Collision::Contact *v18; // rdi
  __int64 v19; // rax
  __int64 v20; // rax
  unsigned __int64 v21; // r12
  RBX::Collision::Contact *v22; // rdi
  __int64 v23; // rax
  std::vector<boost::function<void ()>> *token; // [rsp+0h] [rbp-68h]
  RBX::Profiler::Token tokena; // [rsp+0h] [rbp-68h]
  RBX::ContactManager::AsyncContactTaskManager *v26; // [rsp+8h] [rbp-60h]
  uint64_t enterTimestamp; // [rsp+10h] [rbp-58h]
  boost::function0<void>_0 f; // [rsp+18h] [rbp-50h] BYREF

  token = (RBX::ContactManager::AsyncContactTaskManager *)((char *)this + 48);
  std::vector<boost::function<void ()(void)>>::reserve(
    (RBX::ContactManager::AsyncContactTaskManager *)((char *)this + 48),
    0xAAAAAAAAAAAAAAABLL * ((__int64)(*((_QWORD *)this + 4) - *((_QWORD *)this + 3)) >> 4));
  v5 = *((_QWORD *)this + 3);
  if ( *((_QWORD *)this + 4) != v5 )
  {
    v6 = 0;
    v7 = 0;
    do
    {
      if ( !(unsigned int)((*(_QWORD *)(v5 + v6 + 8) - *(_QWORD *)(v5 + v6)) >> 3) )
        break;
      f.functor.obj_ptr = (void *)(v6 + v5);
      f.vtable = (boost::detail::function::vtable_base *)((char *)off_299DAF8 + 1);
      v8 = (boost::function0<void>_0 *)*((_QWORD *)this + 7);
      if ( (unsigned __int64)v8 >= *((_QWORD *)this + 8) )
      {
        std::vector<boost::function<void ()(void)>>::__push_back_slow_path<boost::function<void ()(void)>>(
          token,
          (boost::function<void ()>_0 *)&f);
      }
      else
      {
        v8->vtable = 0;
        boost::function0<void>::move_assign(v8, &f);
        *((_QWORD *)this + 7) += 32LL;
      }
      if ( f.vtable )
      {
        if ( ((__int64)f.vtable & 1) == 0 )
        {
          v9 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)f.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v9 )
            v9(&f.functor, &f.functor, 2);
        }
        f.vtable = 0;
      }
      ++v7;
      v5 = *((_QWORD *)this + 3);
      v6 += 48;
    }
    while ( v7 < 0xAAAAAAAAAAAAAAABLL * ((*((_QWORD *)this + 4) - v5) >> 4) );
  }
  RBX::TaskQueue::addTasks<std::move_iterator<std::__wrap_iter<boost::function<void ()(void)> *>>>(
    *((RBX::TaskQueue **)this + 1),
    *(std::move_iterator<std::__wrap_iter<boost::function<void ()> *> > *)((char *)this + 48),
    *(std::move_iterator<std::__wrap_iter<boost::function<void ()> *> > *)((char *)this + 56));
  v10 = *((_QWORD *)this + 6);
  for ( i = *((_QWORD *)this + 7); v10 != i; i -= 32 )
  {
    v12 = *(_QWORD *)(i - 32);
    if ( v12 )
    {
      if ( (v12 & 1) == 0 )
      {
        v13 = *(void (__fastcall **)(__int64, __int64, __int64))(v12 & 0xFFFFFFFFFFFFFFFELL);
        if ( v13 )
          v13(i - 24, i - 24, 2);
      }
      *(_QWORD *)(i - 32) = 0;
    }
  }
  *((_QWORD *)this + 7) = v10;
  RBX::TaskQueue::waitUntilEmpty(*((RBX::TaskQueue **)this + 1), 1);
  v26 = this;
  if ( !(_BYTE)byte_2AAF338 && __cxa_guard_acquire(&byte_2AAF338) )
  {
    qword_2AAF330 = RBX::Profiler::getToken("Physics", "Sync Contact Update Kernel", -1);
    __cxa_guard_release(&byte_2AAF338);
  }
  tokena = qword_2AAF330;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AAF330);
  v14 = (__int64 *)*((_QWORD *)this + 3);
  v15 = (__int64 *)*((_QWORD *)this + 4);
  if ( stru_2AAF248.value )
  {
    while ( v14 != v15 )
    {
      v20 = v14[1];
      if ( !(unsigned int)((unsigned __int64)(v20 - *v14) >> 3) )
        break;
      if ( v20 != *v14 )
      {
        v20 = *v14;
        v21 = 0;
        do
        {
          v22 = *(RBX::Collision::Contact **)(v20 + 8 * v21);
          v23 = *(_QWORD *)(v14[3] + 8 * (v21 >> 6));
          RBX::Collision::Contact::updateContactInKernel(v22, kernel, cMan, _bittest64(&v23, v21++));
          v20 = *v14;
        }
        while ( v21 < (v14[1] - *v14) >> 3 );
      }
      v14[1] = v20;
      v14[4] = 0;
      v14 += 6;
    }
  }
  else
  {
    while ( v14 != v15 )
    {
      v16 = v14[1];
      if ( v16 != *v14 )
      {
        v16 = *v14;
        v17 = 0;
        do
        {
          v18 = *(RBX::Collision::Contact **)(v16 + 8 * v17);
          v19 = *(_QWORD *)(v14[3] + 8 * (v17 >> 6));
          RBX::Collision::Contact::updateContactInKernel(v18, kernel, cMan, _bittest64(&v19, v17++));
          v16 = *v14;
        }
        while ( v17 < (v14[1] - *v14) >> 3 );
      }
      v14[1] = v16;
      v14[4] = 0;
      v14 += 6;
    }
  }
  RBX::Profiler::leaveRegion(tokena, enterTimestamp);
  *(_QWORD *)v26 = 0;
}


// Address: 0x1dde340 | Name: _ZN3RBX14ContactManager25getContactPrimitiveHealthEPNS_9PrimitiveE
RBX::ContactManager::ContactPrimitiveHealth __fastcall RBX::ContactManager::getContactPrimitiveHealth(
        RBX::ContactManager *this,
        RBX::Primitive *prim)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  RBX::Primitive *v6; // rdx
  unsigned __int64 v7; // rcx
  __int64 v8; // rbp
  __int64 v9; // rdi
  unsigned __int64 v10; // rbp
  __int64 v11; // rsi
  RBX::Primitive *v12; // rbx
  RBX::ContactManager::ContactPrimitiveHealth v13; // r15d
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  RBX::Sim::AssemblyState state; // eax
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rdx
  RBX::Primitive *v19; // rsi
  unsigned __int64 v20; // rcx
  __int64 v21; // rdi
  RBX::Primitive *v22; // rbx
  __int64 v23; // rbp

  v4 = *((_QWORD *)this + 31);
  v5 = *((_QWORD *)this + 32);
  if ( v4 == v5 )
    goto LABEL_10;
  v6 = (RBX::Primitive *)*((_QWORD *)this + 35);
  if ( v6 == prim )
    goto LABEL_10;
  v7 = ((v5 - v4) >> 4) - 1;
  v8 = (__int64)prim + ((unsigned __int64)prim >> 3);
  v9 = 0;
  while ( 1 )
  {
    v10 = v7 & v8;
    v11 = 16 * v10;
    v12 = *(RBX::Primitive **)(v4 + 16 * v10);
    if ( v12 == prim )
      break;
    if ( v12 != v6 )
    {
      v8 = v9 + v10 + 1;
      if ( ++v9 <= v7 )
        continue;
    }
    goto LABEL_10;
  }
  if ( v11 + v4 )
    return *(_DWORD *)(v4 + v11 + 8);
LABEL_10:
  CoordinateFrame = RBX::Primitive::getCoordinateFrame(prim);
  v13 = RBX::ContactManager::ContactPrimitiveHealth::ContactPrimitiveHealth_BadCFrame;
  if ( !RBX::Math::hasNanOrInfFast(CoordinateFrame) )
  {
    state = RBX::Assembly::getPrimitiveAssemblyFast(prim)->state;
    v13 = RBX::ContactManager::ContactPrimitiveHealth::ContactPrimitiveHealth_Valid;
    if ( state != WAKE_PENDING )
      v13 = 2 * ((state | 2) != 3);
  }
  v16 = *((_QWORD *)this + 31);
  v17 = (*((_QWORD *)this + 32) - v16) >> 4;
  if ( *((_QWORD *)this + 34) >= (unsigned __int64)(3 * v17) >> 2 )
  {
    RBX::detail::DenseHashTable<RBX::Primitive *,std::pair<RBX::Primitive *,RBX::ContactManager::ContactPrimitiveHealth>,RBX::detail::ItemInterfaceMap<RBX::Primitive *,RBX::ContactManager::ContactPrimitiveHealth>,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *>>::rehash((RBX::ContactManager *)((char *)this + 248));
    v16 = *((_QWORD *)this + 31);
    v17 = (*((_QWORD *)this + 32) - v16) >> 4;
  }
  v18 = v17 - 1;
  v19 = (RBX::Primitive *)*((_QWORD *)this + 35);
  v20 = v18 & ((unsigned __int64)prim + ((unsigned __int64)prim >> 3));
  v21 = 16 * v20;
  v22 = *(RBX::Primitive **)(v16 + 16 * v20);
  if ( v22 == v19 )
  {
LABEL_19:
    *(_QWORD *)(v16 + v21) = prim;
    ++*((_QWORD *)this + 34);
  }
  else
  {
    v23 = 1;
    while ( v22 != prim )
    {
      v20 = v18 & (v23 + v20);
      v21 = 16 * v20;
      v22 = *(RBX::Primitive **)(v16 + 16 * v20);
      ++v23;
      if ( v22 == v19 )
        goto LABEL_19;
    }
  }
  *(_DWORD *)(v16 + 16 * v20 + 8) = v13;
  return v13;
}


// Address: 0x1dde4d0 | Name: _ZN3RBX14ContactManager25stepContactsAsyncInternalEiibb
void __fastcall RBX::ContactManager::stepContactsAsyncInternal(
        RBX::ContactManager *this,
        int worldStepId,
        int uiStepId,
        bool throttling,
        bool canThrottle)
{
  char *v5; // r14
  int v6; // eax
  RBX::ContactManager::AsyncContactTaskManager *v7; // r15
  __int64 v8; // r12
  RBX::Collision::Contact *v9; // rbp
  RBX::ContactManager::ContactPrimitiveHealth ContactPrimitiveHealth; // r13d
  RBX::ContactManager::ContactPrimitiveHealth v11; // eax
  __int64 contactManagerTransitionIndex; // rax
  __int64 v13; // rcx
  __int64 v14; // rdx
  G3D::Array<RBX::Collision::Contact *,10,32> *v15; // [rsp+0h] [rbp-48h]
  RBX::Kernel *kernel; // [rsp+8h] [rbp-40h]
  RBX::Collision::Contact *value; // [rsp+10h] [rbp-38h] BYREF

  v5 = (char *)this + 32;
  if ( canThrottle )
    v5 = (char *)this + 16;
  v6 = *((_DWORD *)v5 + 2);
  if ( v6 )
  {
    kernel = *(RBX::Kernel **)(*((_QWORD *)this + 46) + 920LL);
    *((_QWORD *)this + 32) = *((_QWORD *)this + 31);
    *((_QWORD *)this + 34) = 0;
    v7 = (RBX::ContactManager *)((char *)this + 520);
    if ( v6 > 0 )
    {
      v15 = (G3D::Array<RBX::Collision::Contact *,10,32> *)((char *)this + 48);
      v8 = 0;
      do
      {
        v9 = *(RBX::Collision::Contact **)(*(_QWORD *)v5 + 8 * v8);
        ContactPrimitiveHealth = RBX::ContactManager::getContactPrimitiveHealth(this, v9->prim0);
        v11 = RBX::ContactManager::getContactPrimitiveHealth(this, v9->prim1);
        if ( ContactPrimitiveHealth == RBX::ContactManager::ContactPrimitiveHealth::ContactPrimitiveHealth_SleepingAssembly
          && v11 == RBX::ContactManager::ContactPrimitiveHealth::ContactPrimitiveHealth_SleepingAssembly )
        {
          contactManagerTransitionIndex = v9->contactManagerTransitionIndex;
          if ( contactManagerTransitionIndex == -1 )
          {
            if ( v9->contactManagerIndex != -1 )
            {
              value = v9;
              v9->contactManagerTransitionIndex = *((_DWORD *)this + 14);
              G3D::Array<RBX::Collision::Contact *,10,32ul>::append(v15, &value);
            }
          }
          else if ( v9->contactManagerSleepIndex != -1 )
          {
            v13 = *((_QWORD *)this + 6);
            v14 = *(_QWORD *)(v13 + 8LL * *((int *)this + 14) - 8);
            *(_QWORD *)(v13 + 8 * contactManagerTransitionIndex) = v14;
            *(_DWORD *)(v14 + 40) = contactManagerTransitionIndex;
            G3D::Array<RBX::Collision::Contact *,10,32ul>::resize(v15, *((_DWORD *)this + 14) - 1, 0);
            v9->contactManagerTransitionIndex = -1;
          }
        }
        else if ( ContactPrimitiveHealth == RBX::ContactManager::ContactPrimitiveHealth::ContactPrimitiveHealth_BadCFrame
               || v11 == RBX::ContactManager::ContactPrimitiveHealth::ContactPrimitiveHealth_BadCFrame )
        {
          (*((void (__fastcall **)(RBX::Collision::Contact *, RBX::Kernel *))v9->_vptr$Contact + 6))(v9, kernel);
        }
        else
        {
          RBX::ContactManager::AsyncContactTaskManager::putContactInAsyncTask(v7, v9);
        }
        ++v8;
      }
      while ( v8 < *((int *)v5 + 2) );
    }
    RBX::ContactManager::AsyncContactTaskManager::doAsyncContactTasks(v7, kernel, this);
  }
}


// Address: 0x1dde650 | Name: _ZN3RBX14ContactManager30requestUpdateContactSleepStateEPNS_9Collision7ContactEb
void __fastcall RBX::ContactManager::requestUpdateContactSleepState(
        RBX::ContactManager *this,
        RBX::Collision::Contact *c,
        bool sleepState)
{
  int contactManagerIndex; // edx
  int contactManagerTransitionIndex; // eax
  bool v5; // cl
  int contactManagerSleepIndex; // edx
  __int64 v7; // rcx
  __int64 v8; // rdx
  RBX::Collision::Contact *value; // [rsp+8h] [rbp-10h] BYREF

  if ( sleepState )
  {
    contactManagerIndex = c->contactManagerIndex;
    contactManagerTransitionIndex = c->contactManagerTransitionIndex;
    if ( contactManagerTransitionIndex == -1 )
    {
      v5 = 0;
      if ( contactManagerIndex == -1 )
        goto LABEL_13;
    }
    else
    {
      v5 = c->contactManagerSleepIndex != -1;
      if ( contactManagerIndex == -1 )
        goto LABEL_13;
    }
  }
  else
  {
    contactManagerTransitionIndex = c->contactManagerTransitionIndex;
    contactManagerSleepIndex = c->contactManagerSleepIndex;
    if ( contactManagerTransitionIndex == -1 )
    {
      v5 = 0;
      if ( contactManagerSleepIndex == -1 )
        goto LABEL_13;
    }
    else
    {
      v5 = c->contactManagerIndex != -1;
      if ( contactManagerSleepIndex == -1 )
        goto LABEL_13;
    }
    if ( c->disabled )
      return;
  }
  if ( contactManagerTransitionIndex == -1 )
  {
    value = c;
    c->contactManagerTransitionIndex = *((_DWORD *)this + 14);
    G3D::Array<RBX::Collision::Contact *,10,32ul>::append(
      (G3D::Array<RBX::Collision::Contact *,10,32> *)this + 3,
      &value);
    return;
  }
LABEL_13:
  if ( v5 )
  {
    v7 = *((_QWORD *)this + 6);
    v8 = *(_QWORD *)(v7 + 8LL * *((int *)this + 14) - 8);
    *(_QWORD *)(v7 + 8LL * contactManagerTransitionIndex) = v8;
    *(_DWORD *)(v8 + 40) = contactManagerTransitionIndex;
    G3D::Array<RBX::Collision::Contact *,10,32ul>::resize(
      (G3D::Array<RBX::Collision::Contact *,10,32> *)this + 3,
      *((_DWORD *)this + 14) - 1,
      0);
    c->contactManagerTransitionIndex = -1;
  }
}


// Address: 0x1dde700 | Name: _ZN3RBX14ContactManager20stepContactsInternalEiibb
void __fastcall RBX::ContactManager::stepContactsInternal(
        RBX::ContactManager *this,
        int worldStepId,
        int uiStepId,
        bool throttling,
        bool canThrottle)
{
  char *v5; // r14
  RBX::Kernel *v6; // r12
  int v7; // eax
  _BOOL4 v8; // ebp
  __int64 v9; // r15
  RBX::Collision::Contact *v10; // r13
  __int64 contactManagerTransitionIndex; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  _BOOL4 v14; // r15d
  __int64 v15; // rbp
  RBX::Collision::Contact *v16; // r13
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rdx
  G3D::Array<RBX::Collision::Contact *,10,32> *v20; // [rsp+0h] [rbp-48h]
  G3D::Array<RBX::Collision::Contact *,10,32> *v21; // [rsp+0h] [rbp-48h]
  RBX::Collision::Contact *value[7]; // [rsp+10h] [rbp-38h] BYREF

  v5 = (char *)this + 32;
  if ( canThrottle )
    v5 = (char *)this + 16;
  v6 = *(RBX::Kernel **)(*((_QWORD *)this + 46) + 920LL);
  v7 = *((_DWORD *)v5 + 2);
  if ( stru_2AAF1E8.value )
  {
    if ( v7 > 0 )
    {
      v8 = throttling;
      v20 = (G3D::Array<RBX::Collision::Contact *,10,32> *)((char *)this + 48);
      v9 = 0;
      do
      {
        v10 = *(RBX::Collision::Contact **)(*(_QWORD *)v5 + 8 * v9);
        if ( RBX::Collision::Contact::atLeastOneAssemblyMovingOrInterpolating(v10) )
        {
          RBX::Collision::Contact::stepContact(v10, v6, this, worldStepId, uiStepId, v8);
        }
        else
        {
          contactManagerTransitionIndex = v10->contactManagerTransitionIndex;
          if ( contactManagerTransitionIndex == -1 )
          {
            if ( v10->contactManagerIndex != -1 )
            {
              value[0] = v10;
              v10->contactManagerTransitionIndex = *((_DWORD *)this + 14);
              G3D::Array<RBX::Collision::Contact *,10,32ul>::append(v20, value);
            }
          }
          else if ( v10->contactManagerSleepIndex != -1 )
          {
            v12 = *((_QWORD *)this + 6);
            v13 = *(_QWORD *)(v12 + 8LL * *((int *)this + 14) - 8);
            *(_QWORD *)(v12 + 8 * contactManagerTransitionIndex) = v13;
            *(_DWORD *)(v13 + 40) = contactManagerTransitionIndex;
            G3D::Array<RBX::Collision::Contact *,10,32ul>::resize(v20, *((_DWORD *)this + 14) - 1, 0);
            v10->contactManagerTransitionIndex = -1;
          }
        }
        ++v9;
      }
      while ( v9 < *((int *)v5 + 2) );
    }
  }
  else if ( v7 > 0 )
  {
    v14 = throttling;
    v21 = (G3D::Array<RBX::Collision::Contact *,10,32> *)((char *)this + 48);
    v15 = 0;
    do
    {
      v16 = *(RBX::Collision::Contact **)(*(_QWORD *)v5 + 8 * v15);
      if ( RBX::Collision::Contact::atLeastOneAssemblyMoving(v16) )
      {
        RBX::Collision::Contact::stepContact(v16, v6, this, worldStepId, uiStepId, v14);
      }
      else
      {
        v17 = v16->contactManagerTransitionIndex;
        if ( v17 == -1 )
        {
          if ( v16->contactManagerIndex != -1 )
          {
            value[0] = v16;
            v16->contactManagerTransitionIndex = *((_DWORD *)this + 14);
            G3D::Array<RBX::Collision::Contact *,10,32ul>::append(v21, value);
          }
        }
        else if ( v16->contactManagerSleepIndex != -1 )
        {
          v18 = *((_QWORD *)this + 6);
          v19 = *(_QWORD *)(v18 + 8LL * *((int *)this + 14) - 8);
          *(_QWORD *)(v18 + 8 * v17) = v19;
          *(_DWORD *)(v19 + 40) = v17;
          G3D::Array<RBX::Collision::Contact *,10,32ul>::resize(v21, *((_DWORD *)this + 14) - 1, 0);
          v16->contactManagerTransitionIndex = -1;
        }
      }
      ++v15;
    }
    while ( v15 < *((int *)v5 + 2) );
  }
}


// Address: 0x1dde8f0 | Name: _ZN3RBX14ContactManager12stepContactsEiib
void __fastcall RBX::ContactManager::stepContacts(
        RBX::ContactManager *this,
        int worldStepId,
        int uiStepId,
        bool throttling)
{
  RBX::Profiler::Token v5; // r14
  uint64_t v6; // r15
  int v7; // edx
  int v8; // edx

  if ( !(_BYTE)byte_2AAF348 && __cxa_guard_acquire(&byte_2AAF348) )
  {
    qword_2AAF340 = RBX::Profiler::getToken("Physics", "stepContacts", -1);
    __cxa_guard_release(&byte_2AAF348);
  }
  v5 = qword_2AAF340;
  v6 = RBX::Profiler::enterRegion(qword_2AAF340);
  if ( !(_BYTE)byte_2AAF358 && __cxa_guard_acquire(&byte_2AAF358) )
  {
    qword_2AAF350 = RBX::Profiler::getLabelToken("Physics");
    __cxa_guard_release(&byte_2AAF358);
  }
  RBX::Profiler::addLabelFormat(qword_2AAF350, "contacts: %d", *((_DWORD *)this + 6) + *((_DWORD *)this + 10));
  if ( !(_BYTE)byte_2AAF368 && __cxa_guard_acquire(&byte_2AAF368) )
  {
    qword_2AAF360 = RBX::Profiler::getLabelToken("Physics");
    __cxa_guard_release(&byte_2AAF368);
  }
  RBX::Profiler::addLabelFormat(qword_2AAF360, "sleeping contacts: %d", *((_DWORD *)this + 18));
  *(float *)&dword_285943C = (float)dword_28689C8 / 100.0;
  *((_BYTE *)this + 12) = 1;
  RBX::ContactManager::finalizeContactTransitions(this, throttling);
  if ( stru_2AAF230.value )
  {
    RBX::ContactManager::stepContactsAsyncInternal(this, throttling, v7, 0, 0);
    if ( !throttling )
      RBX::ContactManager::stepContactsAsyncInternal(this, 0, v8, 0, 1);
  }
  else
  {
    RBX::ContactManager::stepContactsInternal(this, worldStepId, uiStepId, throttling, 0);
    if ( !throttling )
      RBX::ContactManager::stepContactsInternal(this, worldStepId, uiStepId, 0, 1);
  }
  RBX::ContactManager::processRequestedWakeEvents(this);
  *((_BYTE *)this + 12) = 0;
  RBX::Profiler::leaveRegion(v5, v6);
}


// Address: 0x1ddeb40 | Name: _ZN3RBX14ContactManager26finalizeContactTransitionsEb
void __fastcall RBX::ContactManager::finalizeContactTransitions(RBX::ContactManager *this, bool throttling)
{
  int v2; // eax
  __int64 i; // rbp
  RBX::Collision::Contact *v4; // rcx
  RBX::Collision::Contact **v5; // rbp
  RBX::Collision::Contact **v6; // r13
  RBX::Collision::Contact *v7; // r15
  bool canThrottle; // cl
  int contactManagerIndex; // eax
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 contactManagerSleepIndex; // rax
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 contactManagerTransitionIndex; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rdx
  RBX::Collision::Contact *__x; // [rsp+8h] [rbp-80h] BYREF
  void *ptr[2]; // [rsp+10h] [rbp-78h] BYREF
  void *v28; // [rsp+20h] [rbp-68h]
  void **v29; // [rsp+30h] [rbp-58h]
  G3D::Array<RBX::Collision::Contact *,10,32> *v30; // [rsp+38h] [rbp-50h]
  G3D::Array<RBX::Collision::Contact *,10,32> *v31; // [rsp+40h] [rbp-48h]
  G3D::Array<RBX::Collision::Contact *,10,32> *v32; // [rsp+48h] [rbp-40h]
  RBX::Kernel *kernel; // [rsp+50h] [rbp-38h]

  *(_OWORD *)ptr = 0;
  v28 = 0;
  std::vector<RBX::Collision::Contact *>::reserve((std::vector<RBX::Collision::Contact *> *)ptr, *((int *)this + 14));
  kernel = *(RBX::Kernel **)(*((_QWORD *)this + 46) + 920LL);
  v2 = *((_DWORD *)this + 14);
  if ( v2 <= 0 )
  {
    v29 = &ptr[1];
  }
  else
  {
    v29 = &ptr[1];
    for ( i = 0; i < v2; ++i )
    {
      v4 = *(RBX::Collision::Contact **)(*((_QWORD *)this + 6) + 8 * i);
      __x = v4;
      if ( ptr[1] >= v28 )
      {
        std::vector<RBX::Collision::Contact *>::__push_back_slow_path<RBX::Collision::Contact *>(
          (std::vector<RBX::Collision::Contact *> *)ptr,
          &__x);
        v2 = *((_DWORD *)this + 14);
      }
      else
      {
        *(_QWORD *)ptr[1] = v4;
        ptr[1] = (char *)ptr[1] + 8;
      }
    }
  }
  v5 = (RBX::Collision::Contact **)ptr[0];
  v6 = (RBX::Collision::Contact **)ptr[1];
  if ( ptr[0] != ptr[1] )
  {
    v32 = (G3D::Array<RBX::Collision::Contact *,10,32> *)((char *)this + 64);
    v30 = (G3D::Array<RBX::Collision::Contact *,10,32> *)((char *)this + 32);
    v31 = (G3D::Array<RBX::Collision::Contact *,10,32> *)((char *)this + 16);
    while ( 1 )
    {
      v7 = *v5;
      canThrottle = (*v5)->canThrottle;
      if ( !throttling || !canThrottle )
      {
        if ( v7->contactManagerTransitionIndex == -1
          || (contactManagerIndex = v7->contactManagerIndex, contactManagerIndex == -1) )
        {
          contactManagerSleepIndex = v7->contactManagerSleepIndex;
          v13 = *((_QWORD *)this + 8);
          v14 = *(_QWORD *)(v13 + 8LL * *((int *)this + 18) - 8);
          *(_QWORD *)(v13 + 8 * contactManagerSleepIndex) = v14;
          *(_DWORD *)(v14 + 44) = contactManagerSleepIndex;
          G3D::Array<RBX::Collision::Contact *,10,32ul>::resize(v32, *((_DWORD *)this + 18) - 1, 0);
          v7->contactManagerSleepIndex = -1;
          contactManagerTransitionIndex = v7->contactManagerTransitionIndex;
          v16 = *((_QWORD *)this + 6);
          v17 = *(_QWORD *)(v16 + 8LL * *((int *)this + 14) - 8);
          *(_QWORD *)(v16 + 8 * contactManagerTransitionIndex) = v17;
          *(_DWORD *)(v17 + 40) = contactManagerTransitionIndex;
          G3D::Array<RBX::Collision::Contact *,10,32ul>::resize(
            (G3D::Array<RBX::Collision::Contact *,10,32> *)this + 3,
            *((_DWORD *)this + 14) - 1,
            0);
          v7->contactManagerTransitionIndex = -1;
          if ( v7->canThrottle )
          {
            __x = v7;
            v7->contactManagerIndex = *((_DWORD *)this + 6);
            G3D::Array<RBX::Collision::Contact *,10,32ul>::append(v31, &__x);
          }
          else
          {
            __x = v7;
            v7->contactManagerIndex = *((_DWORD *)this + 10);
            G3D::Array<RBX::Collision::Contact *,10,32ul>::append(v30, &__x);
          }
          RBX::Collision::Contact::updateCollisionDataInKernelForSleep(v7, kernel);
          goto LABEL_27;
        }
        if ( v7->disabled )
        {
          if ( canThrottle )
            goto LABEL_16;
LABEL_25:
          v21 = *((_QWORD *)this + 4);
          v22 = *(_QWORD *)(v21 + 8LL * *((int *)this + 10) - 8);
          *(_QWORD *)(v21 + 8LL * contactManagerIndex) = v22;
          *(_DWORD *)(v22 + 36) = contactManagerIndex;
          G3D::Array<RBX::Collision::Contact *,10,32ul>::resize(v30, *((_DWORD *)this + 10) - 1, 0);
          goto LABEL_26;
        }
        if ( (unsigned int)(RBX::Assembly::getPrimitiveAssembly(v7->prim0)->state - 1) >= 3
          && (unsigned int)(RBX::Assembly::getPrimitiveAssembly(v7->prim1)->state - 1) >= 3 )
        {
          contactManagerIndex = v7->contactManagerIndex;
          if ( !v7->canThrottle )
            goto LABEL_25;
LABEL_16:
          v10 = *((_QWORD *)this + 2);
          v11 = *(_QWORD *)(v10 + 8LL * *((int *)this + 6) - 8);
          *(_QWORD *)(v10 + 8LL * contactManagerIndex) = v11;
          *(_DWORD *)(v11 + 36) = contactManagerIndex;
          G3D::Array<RBX::Collision::Contact *,10,32ul>::resize(v31, *((_DWORD *)this + 6) - 1, 0);
LABEL_26:
          v7->contactManagerIndex = -1;
          v23 = v7->contactManagerTransitionIndex;
          v24 = *((_QWORD *)this + 6);
          v25 = *(_QWORD *)(v24 + 8LL * *((int *)this + 14) - 8);
          *(_QWORD *)(v24 + 8 * v23) = v25;
          *(_DWORD *)(v25 + 40) = v23;
          G3D::Array<RBX::Collision::Contact *,10,32ul>::resize(
            (G3D::Array<RBX::Collision::Contact *,10,32> *)this + 3,
            *((_DWORD *)this + 14) - 1,
            0);
          v7->contactManagerTransitionIndex = -1;
          __x = v7;
          v7->contactManagerSleepIndex = *((_DWORD *)this + 18);
          G3D::Array<RBX::Collision::Contact *,10,32ul>::append(v32, &__x);
          (*((void (__fastcall **)(RBX::Collision::Contact *, RBX::Kernel *))v7->_vptr$Contact + 7))(v7, kernel);
          goto LABEL_27;
        }
        v18 = v7->contactManagerTransitionIndex;
        v19 = *((_QWORD *)this + 6);
        v20 = *(_QWORD *)(v19 + 8LL * *((int *)this + 14) - 8);
        *(_QWORD *)(v19 + 8 * v18) = v20;
        *(_DWORD *)(v20 + 40) = v18;
        G3D::Array<RBX::Collision::Contact *,10,32ul>::resize(
          (G3D::Array<RBX::Collision::Contact *,10,32> *)this + 3,
          *((_DWORD *)this + 14) - 1,
          0);
        v7->contactManagerTransitionIndex = -1;
      }
LABEL_27:
      if ( v6 == ++v5 )
      {
        v5 = (RBX::Collision::Contact **)ptr[0];
        break;
      }
    }
  }
  if ( v5 )
  {
    *v29 = v5;
    operator delete(v5);
  }
}


// Address: 0x1ddeec0 | Name: _ZN3RBX14ContactManager26processRequestedWakeEventsEv
void __fastcall RBX::ContactManager::processRequestedWakeEvents(RBX::ContactManager *this)
{
  RBX::Collision::Contact **v1; // rbx
  RBX::Collision::Contact **i; // r15
  RBX::Collision::Contact **v3; // rbx
  RBX::Collision::Contact **j; // r15
  RBX::Assembly **v5; // rbx
  RBX::Assembly **v6; // r15
  __int64 v7; // rcx

  v1 = (RBX::Collision::Contact **)*((_QWORD *)this + 19);
  for ( i = (RBX::Collision::Contact **)*((_QWORD *)this + 20); i != v1; ++v1 )
    RBX::Collision::Contact::recursiveWakeEvent(*v1);
  v3 = (RBX::Collision::Contact **)*((_QWORD *)this + 22);
  for ( j = (RBX::Collision::Contact **)*((_QWORD *)this + 23); j != v3; ++v3 )
    RBX::Collision::Contact::wakeEvent(*v3);
  v5 = (RBX::Assembly **)*((_QWORD *)this + 10);
  v6 = (RBX::Assembly **)*((_QWORD *)this + 11);
  if ( v5 != v6 )
  {
    do
    {
      if ( (*v5)->state != AWAKE )
        RBX::World::wakeAssemblyInPipeline(*((RBX::World **)this + 46), *v5, 0);
      ++v5;
    }
    while ( v6 != v5 );
    v5 = (RBX::Assembly **)*((_QWORD *)this + 10);
  }
  v7 = *((_QWORD *)this + 22);
  *((_QWORD *)this + 20) = *((_QWORD *)this + 19);
  *((_QWORD *)this + 23) = v7;
  *((_QWORD *)this + 11) = v5;
  *((_QWORD *)this + 26) = *((_QWORD *)this + 25);
  *((_QWORD *)this + 28) = 0;
}


// Address: 0x1ddefa0 | Name: _ZN3RBX14ContactManager21clearAnchoredContactsEPNS_9PrimitiveE
void __fastcall RBX::ContactManager::clearAnchoredContacts(RBX::ContactManager *this, RBX::Primitive *source)
{
  RBX::Collision::Contact *i; // rax
  RBX::Primitive *prim0; // rcx
  RBX::Collision::Contact **v4; // rbx
  RBX::Collision::Contact **v5; // r15
  void *ptr[2]; // [rsp+0h] [rbp-48h] BYREF
  void *v7; // [rsp+10h] [rbp-38h]
  RBX::Collision::Contact *__x; // [rsp+20h] [rbp-28h] BYREF

  *(_OWORD *)ptr = 0;
  v7 = 0;
  for ( i = RBX::Primitive::getFirstContactNew(source); ; i = RBX::Primitive::getNextContactNew(source, __x) )
  {
    __x = i;
    if ( !i )
      break;
    prim0 = i->prim0;
    if ( prim0 == source )
    {
      if ( !*((_BYTE *)i->prim1 + 595) )
        continue;
    }
    else if ( !*((_BYTE *)prim0 + 595) )
    {
      continue;
    }
    if ( ptr[1] == v7 )
    {
      std::vector<RBX::Collision::Contact *>::__push_back_slow_path<RBX::Collision::Contact * const&>(
        (std::vector<RBX::Collision::Contact *> *)ptr,
        &__x);
    }
    else
    {
      *(_QWORD *)ptr[1] = i;
      ptr[1] = (char *)ptr[1] + 8;
    }
  }
  v4 = (RBX::Collision::Contact **)ptr[0];
  v5 = (RBX::Collision::Contact **)ptr[1];
  if ( ptr[0] != ptr[1] )
  {
    do
      RBX::ContactManager::destroyContact(this, *v4++, 1);
    while ( v5 != v4 );
    v4 = (RBX::Collision::Contact **)ptr[0];
  }
  if ( v4 )
  {
    ptr[1] = v4;
    operator delete(v4);
  }
}


// Address: 0x1ddf0c0 | Name: _ZN3RBX14ContactManager14destroyContactEPNS_9Collision7ContactEb
void __fastcall RBX::ContactManager::destroyContact(RBX::ContactManager *this, RBX::Collision::Contact *c, bool wake)
{
  RBX::Primitive *prim1; // rbp
  RBX::Assembly *PrimitiveAssembly; // r12
  RBX::Assembly *v8; // r15
  RBX::Assembly *MovingAssemblyRoot; // rax
  RBX::Assembly *v10; // rax
  __int64 contactManagerIndex; // rax
  int *p_contactManagerSleepIndex; // rbp
  G3D::Array<RBX::Collision::Contact *,10,32> *v13; // rdi
  __int64 v14; // rcx
  __int64 v15; // rdx
  int v16; // esi
  __int64 contactManagerSleepIndex; // rax
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 contactManagerTransitionIndex; // rax
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rbx
  RBX::Primitive *prim0; // r15
  RBX::Primitive *v27; // r12

  prim1 = c->prim1;
  PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(c->prim0);
  v8 = RBX::Assembly::getPrimitiveAssembly(prim1);
  if ( wake )
  {
    RBX::World::wakeAssemblyInPipeline(*((RBX::World **)this + 46), PrimitiveAssembly, 1);
    RBX::World::wakeAssemblyInPipeline(*((RBX::World **)this + 46), v8, 1);
    *((_QWORD *)this + 26) = *((_QWORD *)this + 25);
    *((_QWORD *)this + 28) = 0;
  }
  if ( PrimitiveAssembly )
  {
    MovingAssemblyRoot = RBX::Mechanism::getMovingAssemblyRoot(PrimitiveAssembly);
    RBX::ContactManager::resetBroadIslandForAssembly(this, MovingAssemblyRoot, 0);
  }
  if ( v8 )
  {
    v10 = RBX::Mechanism::getMovingAssemblyRoot(v8);
    RBX::ContactManager::resetBroadIslandForAssembly(this, v10, 0);
  }
  contactManagerIndex = c->contactManagerIndex;
  if ( contactManagerIndex == -1 )
  {
    v13 = (G3D::Array<RBX::Collision::Contact *,10,32> *)((char *)this + 64);
    p_contactManagerSleepIndex = &c->contactManagerSleepIndex;
    contactManagerSleepIndex = c->contactManagerSleepIndex;
    v18 = *((_QWORD *)this + 8);
    v19 = *(_QWORD *)(v18 + 8LL * *((int *)this + 18) - 8);
    *(_QWORD *)(v18 + 8 * contactManagerSleepIndex) = v19;
    *(_DWORD *)(v19 + 44) = contactManagerSleepIndex;
    v16 = *((_DWORD *)this + 18);
  }
  else
  {
    p_contactManagerSleepIndex = &c->contactManagerIndex;
    if ( c->canThrottle )
    {
      v13 = (G3D::Array<RBX::Collision::Contact *,10,32> *)((char *)this + 16);
      v14 = *((_QWORD *)this + 2);
      v15 = *(_QWORD *)(v14 + 8LL * *((int *)this + 6) - 8);
      *(_QWORD *)(v14 + 8 * contactManagerIndex) = v15;
      *(_DWORD *)(v15 + 36) = contactManagerIndex;
      v16 = *((_DWORD *)this + 6);
    }
    else
    {
      v13 = (G3D::Array<RBX::Collision::Contact *,10,32> *)((char *)this + 32);
      v20 = *((_QWORD *)this + 4);
      v21 = *(_QWORD *)(v20 + 8LL * *((int *)this + 10) - 8);
      *(_QWORD *)(v20 + 8 * contactManagerIndex) = v21;
      *(_DWORD *)(v21 + 36) = contactManagerIndex;
      v16 = *((_DWORD *)this + 10);
    }
  }
  G3D::Array<RBX::Collision::Contact *,10,32ul>::resize(v13, v16 - 1, 0);
  *p_contactManagerSleepIndex = -1;
  contactManagerTransitionIndex = c->contactManagerTransitionIndex;
  if ( contactManagerTransitionIndex != -1 )
  {
    v23 = *((_QWORD *)this + 6);
    v24 = *(_QWORD *)(v23 + 8LL * *((int *)this + 14) - 8);
    *(_QWORD *)(v23 + 8 * contactManagerTransitionIndex) = v24;
    *(_DWORD *)(v24 + 40) = contactManagerTransitionIndex;
    G3D::Array<RBX::Collision::Contact *,10,32ul>::resize(
      (G3D::Array<RBX::Collision::Contact *,10,32> *)this + 3,
      *((_DWORD *)this + 14) - 1,
      0);
    c->contactManagerTransitionIndex = -1;
  }
  RBX::Primitive::removeContact(c);
  v25 = *(_QWORD *)(*((_QWORD *)this + 46) + 920LL);
  if ( v25 )
  {
    prim0 = c->prim0;
    v27 = c->prim1;
    if ( (*((unsigned __int8 (__fastcall **)(RBX::Collision::Contact *, __int64))c->_vptr$Contact + 6))(c, v25) )
      RBX::Primitive::onStopOverlap(prim0, v27);
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(v25 + 64) + 96LL))(
      *(_QWORD *)(v25 + 64),
      *((_QWORD *)prim0 + 24),
      *((_QWORD *)v27 + 24));
  }
  (*((void (__fastcall **)(RBX::Collision::Contact *))c->_vptr$Contact + 12))(c);
}


// Address: 0x1ddf2a0 | Name: _ZN3RBX14ContactManager27requestContactRecursiveWakeEPNS_9Collision7ContactE
void __fastcall RBX::ContactManager::requestContactRecursiveWake(RBX::ContactManager *this, RBX::Collision::Contact *c)
{
  RBX::Collision::Contact **v2; // rax
  RBX::Collision::Contact *v3; // [rsp+0h] [rbp-8h] BYREF

  v3 = c;
  v2 = (RBX::Collision::Contact **)*((_QWORD *)this + 20);
  if ( v2 == *((RBX::Collision::Contact ***)this + 21) )
  {
    std::vector<RBX::Collision::Contact *>::__push_back_slow_path<RBX::Collision::Contact * const&>(
      (RBX::ContactManager *)((char *)this + 152),
      &v3);
  }
  else
  {
    *v2 = c;
    *((_QWORD *)this + 20) += 8LL;
  }
}


// Address: 0x1ddf2e0 | Name: _ZN3RBX14ContactManager18requestContactWakeEPNS_9Collision7ContactE
void __fastcall RBX::ContactManager::requestContactWake(RBX::ContactManager *this, RBX::Collision::Contact *c)
{
  RBX::Collision::Contact **v2; // rax
  RBX::Collision::Contact *v3; // [rsp+0h] [rbp-8h] BYREF

  v3 = c;
  v2 = (RBX::Collision::Contact **)*((_QWORD *)this + 23);
  if ( v2 == *((RBX::Collision::Contact ***)this + 24) )
  {
    std::vector<RBX::Collision::Contact *>::__push_back_slow_path<RBX::Collision::Contact * const&>(
      (RBX::ContactManager *)((char *)this + 176),
      &v3);
  }
  else
  {
    *v2 = c;
    *((_QWORD *)this + 23) += 8LL;
  }
}


// Address: 0x1ddf320 | Name: _ZN3RBX14ContactManager30checkUpdateAssemblyCanTraverseEPNS_8AssemblyEi
bool __fastcall RBX::ContactManager::checkUpdateAssemblyCanTraverse(
        RBX::ContactManager *this,
        RBX::Assembly *a,
        int depthLeft)
{
  RBX::detail::DenseHashTable<RBX::Assembly *,std::pair<RBX::Assembly *,int>,RBX::detail::ItemInterfaceMap<RBX::Assembly *,int>,boost::hash<RBX::Assembly *>,std::equal_to<RBX::Assembly *> > *v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rcx
  RBX::Assembly *v9; // r9
  __int64 v10; // r8
  unsigned __int64 v11; // r10
  __int64 v12; // r12
  __int64 v13; // rdx
  __int64 v14; // rbp
  unsigned __int64 v15; // rbp
  __int64 v16; // rbx
  RBX::Assembly *v17; // rsi
  unsigned __int64 v18; // r12
  __int64 v19; // rcx
  RBX::Assembly *v20; // rdi
  __int64 v21; // rdx
  int *v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rcx
  RBX::Assembly *v25; // rsi
  unsigned __int64 v26; // rdx
  __int64 v27; // rdi
  RBX::Assembly *v28; // rbp
  __int64 v29; // rbx

  v6 = (RBX::ContactManager *)((char *)this + 200);
  v7 = *((_QWORD *)this + 25);
  v8 = *((_QWORD *)this + 26);
  if ( v7 == v8 )
    goto LABEL_18;
  v9 = (RBX::Assembly *)*((_QWORD *)this + 29);
  if ( v9 == a )
    goto LABEL_18;
  v10 = (v8 - v7) >> 4;
  v11 = v10 - 1;
  v12 = (__int64)a + ((unsigned __int64)a >> 3);
  v13 = 0;
  v14 = v12;
  while ( 1 )
  {
    v15 = v11 & v14;
    v16 = 16 * v15;
    v17 = *(RBX::Assembly **)(v7 + 16 * v15);
    if ( v17 == a )
      break;
    if ( v17 != v9 )
    {
      v14 = v13 + v15 + 1;
      if ( ++v13 <= v11 )
        continue;
    }
    goto LABEL_18;
  }
  if ( !(v16 + v7) )
  {
LABEL_18:
    v23 = (v8 - v7) >> 4;
    if ( *((_QWORD *)this + 28) >= (unsigned __int64)(3 * v23) >> 2 )
    {
      RBX::detail::DenseHashTable<RBX::Assembly *,std::pair<RBX::Assembly *,int>,RBX::detail::ItemInterfaceMap<RBX::Assembly *,int>,boost::hash<RBX::Assembly *>,std::equal_to<RBX::Assembly *>>::rehash(v6);
      v7 = *((_QWORD *)this + 25);
      v23 = (*((_QWORD *)this + 26) - v7) >> 4;
    }
    v24 = v23 - 1;
    v25 = (RBX::Assembly *)*((_QWORD *)this + 29);
    v26 = v24 & ((unsigned __int64)a + ((unsigned __int64)a >> 3));
    v27 = 16 * v26;
    v28 = *(RBX::Assembly **)(v7 + 16 * v26);
    if ( v28 == v25 )
    {
LABEL_24:
      *(_QWORD *)(v7 + v27) = a;
      ++*((_QWORD *)this + 28);
    }
    else
    {
      v29 = 1;
      while ( v28 != a )
      {
        v26 = v24 & (v29 + v26);
        v27 = 16 * v26;
        v28 = *(RBX::Assembly **)(v7 + 16 * v26);
        ++v29;
        if ( v28 == v25 )
          goto LABEL_24;
      }
    }
    v22 = (int *)(16 * v26 + v7 + 8);
  }
  else
  {
    if ( *(_DWORD *)(v7 + v16 + 8) >= depthLeft )
      return 0;
    if ( *((_QWORD *)this + 28) >= (unsigned __int64)(3 * v10) >> 2 )
    {
      RBX::detail::DenseHashTable<RBX::Assembly *,std::pair<RBX::Assembly *,int>,RBX::detail::ItemInterfaceMap<RBX::Assembly *,int>,boost::hash<RBX::Assembly *>,std::equal_to<RBX::Assembly *>>::rehash(v6);
      v7 = *((_QWORD *)this + 25);
      v9 = (RBX::Assembly *)*((_QWORD *)this + 29);
      v11 = ((*((_QWORD *)this + 26) - v7) >> 4) - 1;
    }
    v18 = v11 & v12;
    v19 = 16 * v18;
    v20 = *(RBX::Assembly **)(v7 + 16 * v18);
    if ( v20 == v9 )
    {
LABEL_16:
      *(_QWORD *)(v7 + v19) = a;
      ++*((_QWORD *)this + 28);
    }
    else
    {
      v21 = 1;
      while ( v20 != a )
      {
        v18 = v11 & (v21 + v18);
        v19 = 16 * v18;
        v20 = *(RBX::Assembly **)(v7 + 16 * v18);
        ++v21;
        if ( v20 == v9 )
          goto LABEL_16;
      }
    }
    v22 = (int *)(16 * v18 + v7 + 8);
  }
  *v22 = depthLeft;
  return 1;
}


// Address: 0x1ddf530 | Name: _ZN3RBX14ContactManager18fastRemoveSteppingEPNS_9Collision7ContactE
void __fastcall RBX::ContactManager::fastRemoveStepping(RBX::ContactManager *this, RBX::Collision::Contact *c)
{
  __int64 contactManagerIndex; // rax
  int *p_contactManagerIndex; // rbx
  __int64 v4; // rcx
  __int64 v5; // rdx
  int v6; // esi
  G3D::Array<RBX::Collision::Contact *,10,32> *v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rdx

  contactManagerIndex = c->contactManagerIndex;
  p_contactManagerIndex = &c->contactManagerIndex;
  if ( c->canThrottle )
  {
    v4 = *((_QWORD *)this + 2);
    v5 = *(_QWORD *)(v4 + 8LL * *((int *)this + 6) - 8);
    *(_QWORD *)(v4 + 8 * contactManagerIndex) = v5;
    *(_DWORD *)(v5 + 36) = contactManagerIndex;
    v6 = *((_DWORD *)this + 6);
    v7 = (G3D::Array<RBX::Collision::Contact *,10,32> *)((char *)this + 16);
  }
  else
  {
    v8 = *((_QWORD *)this + 4);
    v9 = *(_QWORD *)(v8 + 8LL * *((int *)this + 10) - 8);
    *(_QWORD *)(v8 + 8 * contactManagerIndex) = v9;
    *(_DWORD *)(v9 + 36) = contactManagerIndex;
    v6 = *((_DWORD *)this + 10);
    v7 = (G3D::Array<RBX::Collision::Contact *,10,32> *)((char *)this + 32);
  }
  G3D::Array<RBX::Collision::Contact *,10,32ul>::resize(v7, v6 - 1, 0);
  *p_contactManagerIndex = -1;
}


// Address: 0x1ddf5a0 | Name: _ZN3RBX14ContactManager18fastAppendSteppingEPNS_9Collision7ContactE
void __fastcall RBX::ContactManager::fastAppendStepping(RBX::ContactManager *this, RBX::Collision::Contact *c)
{
  RBX::Collision::Contact *v2; // rax
  int v3; // eax
  G3D::Array<RBX::Collision::Contact *,10,32> *v4; // rdi
  RBX::Collision::Contact *v5; // [rsp+0h] [rbp-8h] BYREF

  v5 = v2;
  if ( c->canThrottle )
  {
    v5 = c;
    v3 = *((_DWORD *)this + 6);
    v4 = (G3D::Array<RBX::Collision::Contact *,10,32> *)((char *)this + 16);
  }
  else
  {
    v5 = c;
    v3 = *((_DWORD *)this + 10);
    v4 = (G3D::Array<RBX::Collision::Contact *,10,32> *)((char *)this + 32);
  }
  c->contactManagerIndex = v3;
  G3D::Array<RBX::Collision::Contact *,10,32ul>::append(v4, &v5);
}


// Address: 0x1ddf5d0 | Name: _ZN3RBX14ContactManager13insertContactEPNS_9Collision7ContactE
void __fastcall RBX::ContactManager::insertContact(RBX::ContactManager *this, RBX::Collision::Contact *c)
{
  RBX::Collision::Contact *v2; // rax
  RBX::Primitive *prim0; // r15
  RBX::Primitive *prim1; // r12
  RBX::Assembly *PrimitiveAssembly; // rbp
  RBX::Assembly *v7; // rbx
  RBX::Assembly *MovingAssemblyRoot; // rax
  RBX::Assembly *v9; // rax
  RBX::Assembly *v10; // rax
  RBX::Assembly *v11; // rax
  RBX::Joint *Joint; // rax
  RBX::Joint *v13; // rbx
  G3D::Array<RBX::Collision::Contact *,10,32> *v14; // rdi
  int v15; // eax
  RBX::Primitive *v16; // rbx
  RBX::Primitive *v17; // rbp
  __int64 v18; // rax
  RBX::Collision::Contact *v19; // [rsp+0h] [rbp-38h] BYREF

  v19 = v2;
  prim0 = c->prim0;
  prim1 = c->prim1;
  PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(prim0);
  v7 = RBX::Assembly::getPrimitiveAssembly(prim1);
  if ( stru_2AAF200.value )
  {
    if ( PrimitiveAssembly )
    {
      RBX::World::wakeAssemblyInPipeline(*((RBX::World **)this + 46), PrimitiveAssembly, 0);
      MovingAssemblyRoot = RBX::Mechanism::getMovingAssemblyRoot(PrimitiveAssembly);
      RBX::ContactManager::resetBroadIslandForAssembly(this, MovingAssemblyRoot, 0);
    }
    if ( v7 )
    {
      RBX::World::wakeAssemblyInPipeline(*((RBX::World **)this + 46), v7, 0);
      v9 = RBX::Mechanism::getMovingAssemblyRoot(v7);
      RBX::ContactManager::resetBroadIslandForAssembly(this, v9, 0);
    }
    *((_QWORD *)this + 26) = *((_QWORD *)this + 25);
    *((_QWORD *)this + 28) = 0;
    if ( !stru_2AAF218.value )
      goto LABEL_15;
  }
  else
  {
    if ( PrimitiveAssembly )
    {
      v10 = RBX::Mechanism::getMovingAssemblyRoot(PrimitiveAssembly);
      RBX::ContactManager::resetBroadIslandForAssembly(this, v10, 0);
    }
    if ( v7 )
    {
      v11 = RBX::Mechanism::getMovingAssemblyRoot(v7);
      RBX::ContactManager::resetBroadIslandForAssembly(this, v11, 0);
    }
    if ( !stru_2AAF218.value )
    {
LABEL_15:
      Joint = RBX::Primitive::getJoint(prim0, prim1, 0);
      if ( Joint )
      {
        v13 = Joint;
        if ( (*((unsigned int (__fastcall **)(RBX::Joint *))Joint->_vptr$IPipelined + 5))(Joint)
          || (*((unsigned int (__fastcall **)(RBX::Joint *))v13->_vptr$IPipelined + 7))(v13) - 12 > 0xD
          || (BYTE4(v13[1]._vptr$IPipelined) & 1) == 0 )
        {
          goto LABEL_19;
        }
      }
      goto LABEL_20;
    }
  }
  if ( RBX::Joint::hasJointThatDisablesCollision(prim0, prim1, 0) )
  {
LABEL_19:
    c->disabled = 1;
    v19 = c;
    v14 = (G3D::Array<RBX::Collision::Contact *,10,32> *)((char *)this + 64);
    c->contactManagerSleepIndex = *((_DWORD *)this + 18);
    goto LABEL_24;
  }
LABEL_20:
  if ( c->canThrottle )
  {
    v19 = c;
    v14 = (G3D::Array<RBX::Collision::Contact *,10,32> *)((char *)this + 16);
    v15 = *((_DWORD *)this + 6);
  }
  else
  {
    v19 = c;
    v14 = (G3D::Array<RBX::Collision::Contact *,10,32> *)((char *)this + 32);
    v15 = *((_DWORD *)this + 10);
  }
  c->contactManagerIndex = v15;
LABEL_24:
  G3D::Array<RBX::Collision::Contact *,10,32ul>::append(v14, &v19);
  v16 = c->prim0;
  v17 = c->prim1;
  RBX::Primitive::insertContact(c);
  v18 = *(_QWORD *)(*((_QWORD *)this + 46) + 920LL);
  if ( v18 )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(v18 + 64) + 88LL))(
      *(_QWORD *)(v18 + 64),
      *((_QWORD *)v16 + 24),
      *((_QWORD *)v17 + 24));
}


// Address: 0x1ddf7a0 | Name: _ZN3RBX14ContactManager27resetBroadIslandForAssemblyEPNS_8AssemblyEb
void __fastcall RBX::ContactManager::resetBroadIslandForAssembly(
        RBX::ContactManager *this,
        RBX::Assembly *a,
        bool removing)
{
  _BOOL4 v3; // ebp
  RBX::Profiler::Token v4; // r13
  __int64 v5; // r9
  int v6; // r12d
  bool v7; // r15
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // rax
  RBX::Assembly *v11; // r10
  unsigned __int64 v12; // r14
  RBX::Assembly *v13; // rsi
  unsigned __int64 v14; // rdx
  RBX::Assembly *v15; // rbx
  _BOOL4 v16; // ecx
  __int64 v17; // rbp
  RBX::Assembly **v18; // rdi
  RBX::ContactManager *v19; // rbx
  int v20; // r11d
  RBX::AssemblyIsland *broadPhaseIslandIndex; // r13
  _QWORD *v22; // rdi
  __int64 v23; // rsi
  __int64 v24; // rdx
  unsigned __int64 v25; // rdx
  unsigned __int64 v26; // r15
  _QWORD *v27; // rcx
  unsigned __int64 v28; // rbp
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // rsi
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rbx
  unsigned __int64 *v35; // rdi
  __int64 *v36; // rcx
  unsigned __int64 v37; // rdx
  __int64 v38; // rbp
  __int64 v39; // r8
  __int64 v40; // r8
  RBX::Assembly *v41; // rax
  unsigned __int64 v42; // r14
  __int64 v43; // rdx
  RBX::Assembly *v44; // rdi
  __int64 v45; // rsi
  char *v46; // rax
  char v47; // cl
  __int64 v48; // r8
  __int64 v49; // r8
  RBX::Assembly *v50; // rax
  unsigned __int64 v51; // r14
  __int64 v52; // rdx
  RBX::Assembly *v53; // rdi
  __int64 v54; // rsi
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::AssemblyIsland *>,RBX::AssemblyIsland *,boost::hash<RBX::AssemblyIsland *>,std::equal_to<RBX::AssemblyIsland *> > >::key_type v55; // rbx
  void *v56; // rdi
  RBX::Profiler::Token token; // [rsp+8h] [rbp-70h]
  RBX::detail::DenseHashTable<RBX::Assembly *,std::pair<RBX::Assembly *,bool>,RBX::detail::ItemInterfaceMap<RBX::Assembly *,bool>,boost::hash<RBX::Assembly *>,std::equal_to<RBX::Assembly *> > *v58; // [rsp+10h] [rbp-68h]
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::AssemblyIsland *>,RBX::AssemblyIsland *,boost::hash<RBX::AssemblyIsland *>,std::equal_to<RBX::AssemblyIsland *> > >::key_type k; // [rsp+28h] [rbp-50h] BYREF
  int v62; // [rsp+30h] [rbp-48h]
  _BOOL4 v63; // [rsp+34h] [rbp-44h]
  uint64_t enterTimestamp; // [rsp+38h] [rbp-40h]
  unsigned __int64 v65; // [rsp+40h] [rbp-38h]

  if ( a )
  {
    v3 = removing;
    if ( !(_BYTE)byte_2AAF438 && __cxa_guard_acquire(&byte_2AAF438) )
    {
      qword_2AAF430 = RBX::Profiler::getToken("Physics", "ResetBroadIslandForAssembly", -1);
      __cxa_guard_release(&byte_2AAF438);
    }
    v4 = qword_2AAF430;
    enterTimestamp = RBX::Profiler::enterRegion(qword_2AAF430);
    v5 = *((_QWORD *)this + 105);
    v6 = 0;
    v7 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 46) + 856LL) + 32LL) == 4;
    v58 = (RBX::ContactManager *)((char *)this + 840);
    v8 = *((_QWORD *)this + 106);
    v9 = (v8 - v5) >> 4;
    if ( *((_QWORD *)this + 108) >= (unsigned __int64)(3 * v9) >> 2 )
    {
      RBX::detail::DenseHashTable<RBX::Assembly *,std::pair<RBX::Assembly *,bool>,RBX::detail::ItemInterfaceMap<RBX::Assembly *,bool>,boost::hash<RBX::Assembly *>,std::equal_to<RBX::Assembly *>>::rehash(v58);
      v5 = *((_QWORD *)this + 105);
      v8 = *((_QWORD *)this + 106);
      v9 = (v8 - v5) >> 4;
    }
    v10 = v9 - 1;
    v11 = a;
    v12 = (unsigned __int64)a + ((unsigned __int64)a >> 3);
    v13 = (RBX::Assembly *)*((_QWORD *)this + 109);
    v14 = v10 & ((unsigned __int64)a + ((unsigned __int64)a >> 3));
    v15 = *(RBX::Assembly **)(v5 + 16 * v14);
    if ( v15 == v13 )
    {
      v18 = (RBX::Assembly **)(v5 + 16 * v14);
LABEL_11:
      *v18 = a;
      v19 = this;
      ++*((_QWORD *)this + 108);
    }
    else
    {
      v16 = v3;
      v17 = 1;
      while ( v15 != a )
      {
        v14 = v10 & (v17 + v14);
        v15 = *(RBX::Assembly **)(v5 + 16 * v14);
        ++v17;
        if ( v15 == v13 )
        {
          v18 = (RBX::Assembly **)(v5 + 16 * v14);
          v3 = v16;
          goto LABEL_11;
        }
      }
      v19 = this;
      v3 = v16;
    }
    if ( *(_BYTE *)(v5 + 16 * v14 + 8) && !v3 )
      goto LABEL_63;
    token = v4;
    LOBYTE(v6) = v7;
    v20 = 5 * v6 + 4;
    broadPhaseIslandIndex = a->broadPhaseIslandIndex;
    k = broadPhaseIslandIndex;
    v63 = v3;
    if ( broadPhaseIslandIndex )
    {
      v22 = *(_QWORD **)broadPhaseIslandIndex;
      v23 = *((_QWORD *)broadPhaseIslandIndex + 1);
      v24 = v23 - *(_QWORD *)broadPhaseIslandIndex;
      if ( v24 )
      {
        v25 = v24 >> 4;
        v26 = 0;
        v27 = *(_QWORD **)broadPhaseIslandIndex;
        do
        {
          if ( *v27 != *((_QWORD *)broadPhaseIslandIndex + 4) )
            break;
          ++v26;
          v27 += 2;
        }
        while ( v26 < v25 );
        if ( v26 != v25 )
        {
          v65 = v25;
          v62 = 5 * v6 + 4;
          do
          {
            v28 = v22[2 * v26];
            *(_QWORD *)(v28 + 128) = 0;
            if ( (RBX::Assembly *)v28 != v11 && *(_DWORD *)(v28 + 100) < v20 )
            {
              v29 = (v8 - v5) >> 4;
              if ( *((_QWORD *)v19 + 108) >= (unsigned __int64)(3 * v29) >> 2 )
              {
                RBX::detail::DenseHashTable<RBX::Assembly *,std::pair<RBX::Assembly *,bool>,RBX::detail::ItemInterfaceMap<RBX::Assembly *,bool>,boost::hash<RBX::Assembly *>,std::equal_to<RBX::Assembly *>>::rehash(v58);
                v5 = *((_QWORD *)v19 + 105);
                v8 = *((_QWORD *)v19 + 106);
                v29 = (v8 - v5) >> 4;
                v11 = a;
                v20 = v62;
              }
              v30 = v29 - 1;
              v31 = *((_QWORD *)v19 + 109);
              v32 = v30 & (v28 + (v28 >> 3));
              v33 = *(_QWORD *)(v5 + 16 * v32);
              if ( v33 == v31 )
              {
                v35 = (unsigned __int64 *)(v5 + 16 * v32);
LABEL_32:
                *v35 = v28;
                ++*((_QWORD *)v19 + 108);
              }
              else
              {
                v34 = 1;
                while ( v33 != v28 )
                {
                  v32 = v30 & (v34 + v32);
                  v33 = *(_QWORD *)(v5 + 16 * v32);
                  ++v34;
                  if ( v33 == v31 )
                  {
                    v35 = (unsigned __int64 *)(v5 + 16 * v32);
                    v19 = this;
                    goto LABEL_32;
                  }
                }
                v19 = this;
              }
              *(_BYTE *)(v5 + 16 * v32 + 8) = 1;
              v22 = *(_QWORD **)broadPhaseIslandIndex;
              v23 = *((_QWORD *)broadPhaseIslandIndex + 1);
            }
            v36 = &v22[2 * v26 + 2];
            v37 = v26 + 1;
            do
            {
              v26 = v37;
              if ( v37 >= (v23 - (__int64)v22) >> 4 )
                break;
              v38 = *v36;
              ++v37;
              v36 += 2;
            }
            while ( v38 == *((_QWORD *)broadPhaseIslandIndex + 4) );
          }
          while ( v65 != v26 );
        }
      }
    }
    if ( v63 )
    {
      v39 = (v8 - v5) >> 4;
      v4 = token;
      if ( *((_QWORD *)v19 + 108) >= (unsigned __int64)(3 * v39) >> 2 )
      {
        RBX::detail::DenseHashTable<RBX::Assembly *,std::pair<RBX::Assembly *,bool>,RBX::detail::ItemInterfaceMap<RBX::Assembly *,bool>,boost::hash<RBX::Assembly *>,std::equal_to<RBX::Assembly *>>::rehash(v58);
        v5 = *((_QWORD *)v19 + 105);
        v39 = (*((_QWORD *)v19 + 106) - v5) >> 4;
        v11 = a;
      }
      v40 = v39 - 1;
      v41 = (RBX::Assembly *)*((_QWORD *)v19 + 109);
      v42 = v40 & v12;
      v43 = 16 * v42;
      v44 = *(RBX::Assembly **)(v5 + 16 * v42);
      if ( v44 == v41 )
      {
LABEL_46:
        *(_QWORD *)(v5 + v43) = v11;
        ++*((_QWORD *)v19 + 108);
      }
      else
      {
        v45 = 1;
        while ( v44 != v11 )
        {
          v42 = v40 & (v45 + v42);
          v43 = 16 * v42;
          v44 = *(RBX::Assembly **)(v5 + 16 * v42);
          ++v45;
          if ( v44 == v41 )
            goto LABEL_46;
        }
      }
      v46 = (char *)(v5 + 16 * v42 + 8);
      v47 = 0;
    }
    else
    {
      v4 = token;
      if ( v11->filterPhase >= v20 )
      {
LABEL_58:
        if ( k )
        {
          boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::AssemblyIsland *>,RBX::AssemblyIsland *,boost::hash<RBX::AssemblyIsland *>,std::equal_to<RBX::AssemblyIsland *>>>::erase_key(
            (boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::AssemblyIsland *>,RBX::AssemblyIsland *,boost::hash<RBX::AssemblyIsland *>,std::equal_to<RBX::AssemblyIsland *> > > *)((char *)v19 + 696),
            &k);
          v55 = k;
          if ( k )
          {
            v56 = *(void **)k;
            if ( *(_QWORD *)k )
            {
              *((_QWORD *)k + 1) = v56;
              operator delete(v56);
            }
            operator delete(v55);
          }
        }
LABEL_63:
        RBX::Profiler::leaveRegion(v4, enterTimestamp);
        return;
      }
      v48 = (v8 - v5) >> 4;
      if ( *((_QWORD *)v19 + 108) >= (unsigned __int64)(3 * v48) >> 2 )
      {
        RBX::detail::DenseHashTable<RBX::Assembly *,std::pair<RBX::Assembly *,bool>,RBX::detail::ItemInterfaceMap<RBX::Assembly *,bool>,boost::hash<RBX::Assembly *>,std::equal_to<RBX::Assembly *>>::rehash(v58);
        v5 = *((_QWORD *)v19 + 105);
        v48 = (*((_QWORD *)v19 + 106) - v5) >> 4;
        v11 = a;
      }
      v49 = v48 - 1;
      v50 = (RBX::Assembly *)*((_QWORD *)v19 + 109);
      v51 = v49 & v12;
      v52 = 16 * v51;
      v53 = *(RBX::Assembly **)(v5 + 16 * v51);
      if ( v53 == v50 )
      {
LABEL_55:
        *(_QWORD *)(v5 + v52) = v11;
        ++*((_QWORD *)v19 + 108);
      }
      else
      {
        v54 = 1;
        while ( v53 != v11 )
        {
          v51 = v49 & (v54 + v51);
          v52 = 16 * v51;
          v53 = *(RBX::Assembly **)(v5 + 16 * v51);
          ++v54;
          if ( v53 == v50 )
            goto LABEL_55;
        }
      }
      v46 = (char *)(v5 + 16 * v51 + 8);
      v47 = 1;
    }
    *v46 = v47;
    goto LABEL_58;
  }
}


// Address: 0x1ddfd00 | Name: _ZN3RBX14ContactManager23removeContactFromKernelEPNS_9Collision7ContactE
void __fastcall RBX::ContactManager::removeContactFromKernel(RBX::ContactManager *this, RBX::Collision::Contact *c)
{
  __int64 v2; // rbx
  RBX::Primitive *prim0; // r14
  RBX::Primitive *prim1; // r15

  v2 = *(_QWORD *)(*((_QWORD *)this + 46) + 920LL);
  if ( v2 )
  {
    prim0 = c->prim0;
    prim1 = c->prim1;
    if ( (*((unsigned __int8 (__fastcall **)(RBX::Collision::Contact *, __int64))c->_vptr$Contact + 6))(c, v2) )
      RBX::Primitive::onStopOverlap(prim0, prim1);
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(v2 + 64) + 96LL))(
      *(_QWORD *)(v2 + 64),
      *((_QWORD *)prim0 + 24),
      *((_QWORD *)prim1 + 24));
  }
}


// Address: 0x1ddfd70 | Name: _ZN3RBX14ContactManager20queueAssemblyForWakeEPNS_8AssemblyE
void __fastcall RBX::ContactManager::queueAssemblyForWake(RBX::ContactManager *this, RBX::Assembly *toWake)
{
  RBX::Assembly **v2; // rax
  RBX::Assembly *v3; // [rsp+0h] [rbp-8h] BYREF

  v3 = toWake;
  v2 = (RBX::Assembly **)*((_QWORD *)this + 11);
  if ( v2 == *((RBX::Assembly ***)this + 12) )
  {
    std::vector<RBX::Assembly *>::__push_back_slow_path<RBX::Assembly * const&>(
      (RBX::ContactManager *)((char *)this + 80),
      &v3);
  }
  else
  {
    *v2 = toWake;
    *((_QWORD *)this + 11) += 8LL;
  }
}


// Address: 0x1ddfda0 | Name: _ZN3RBX14ContactManager24destroyPrimitiveContactsEPNS_9PrimitiveEb
void __fastcall RBX::ContactManager::destroyPrimitiveContacts(RBX::ContactManager *this, RBX::Primitive *p, bool wake)
{
  RBX::Collision::Contact *i; // rax

  for ( i = RBX::Primitive::getFirstContactNew(p); i; i = RBX::Primitive::getFirstContactNew(p) )
    RBX::ContactManager::destroyContact(this, i, wake);
}


// Address: 0x1ddfde0 | Name: _ZN3RBX14ContactManager30onPrimitiveTouchEventAddRemoveEPNS_9PrimitiveE
void __fastcall RBX::ContactManager::onPrimitiveTouchEventAddRemove(RBX::ContactManager *this, RBX::Primitive *p)
{
  RBX::Collision::Contact *FirstContactNew; // rax

  if ( *((char *)p + 112) >= 0 )
  {
    while ( 1 )
    {
      FirstContactNew = RBX::Primitive::getFirstContactNew(p);
      if ( !FirstContactNew )
        break;
      RBX::ContactManager::destroyContact(this, FirstContactNew, 1);
    }
    (*(void (__fastcall **)(_QWORD, RBX::Primitive *))(**((_QWORD **)this + 44) + 56LL))(*((_QWORD *)this + 44), p);
  }
}


// Address: 0x1ddfe70 | Name: _ZN3RBX14ContactManager26setUpbulletCollisionShapesEPNS_9PrimitiveES2_
bool __fastcall RBX::ContactManager::setUpbulletCollisionShapes(
        RBX::ContactManager *this,
        RBX::Primitive *p0,
        RBX::Primitive *p1)
{
  char v4; // cl
  bool result; // al

  if ( !(***((unsigned __int8 (__fastcall ****)(_QWORD))p0 + 18))(*((_QWORD *)p0 + 18)) )
    return 0;
  v4 = (***((__int64 (__fastcall ****)(_QWORD))p1 + 18))(*((_QWORD *)p1 + 18));
  result = 1;
  if ( !v4 )
    return 0;
  return result;
}


// Address: 0x1ddfea0 | Name: _ZN3RBX14ContactManager9onNewPairEPNS_9PrimitiveES2_
void __fastcall RBX::ContactManager::onNewPair(RBX::ContactManager *this, RBX::Primitive *p0, RBX::Primitive *p1)
{
  const RBX::Assembly *ConstPrimitiveAssembly; // rbx
  const RBX::Assembly *v5; // rax
  const RBX::Assembly *v6; // r13
  const RBX::Assembly *ConstMovingAssemblyRoot; // rbx
  const RBX::Assembly *v8; // rax
  RBX::Collision::Contact *ContactNew; // rax

  if ( !*((_BYTE *)p0 + 595) || !*((_BYTE *)p1 + 595) )
  {
    ConstPrimitiveAssembly = RBX::Assembly::getConstPrimitiveAssembly(p0);
    v5 = RBX::Assembly::getConstPrimitiveAssembly(p1);
    if ( ConstPrimitiveAssembly != v5 )
    {
      v6 = v5;
      if ( !RBX::Assembly::computeIsGrounded(ConstPrimitiveAssembly) || !RBX::Assembly::computeIsGrounded(v6) )
      {
        ConstMovingAssemblyRoot = RBX::Mechanism::getConstMovingAssemblyRoot(ConstPrimitiveAssembly);
        v8 = RBX::Mechanism::getConstMovingAssemblyRoot(v6);
        if ( ConstMovingAssemblyRoot->filterPhase < (unsigned int)NoSim_Send
          || v8->filterPhase <= (unsigned int)Sim_OnContactBuffer )
        {
          ContactNew = RBX::ContactManager::createContactNew(this, p0, p1, 1);
          if ( ContactNew )
            RBX::ContactManager::insertContact(this, ContactNew);
        }
      }
    }
  }
}


// Address: 0x1ddff50 | Name: _ZN3RBX14ContactManager11releasePairEPNS_9PrimitiveES2_
void __fastcall RBX::ContactManager::releasePair(RBX::ContactManager *this, RBX::Primitive *p0, RBX::Primitive *p1)
{
  RBX::Collision::Contact *v4; // rax
  RBX::Collision::Contact *ContactNew; // rax

  if ( p0 && p1 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)p0 + 18) + 24LL))(*((_QWORD *)p0 + 18)) == 10
      || (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)p1 + 18) + 24LL))(*((_QWORD *)p1 + 18)) == 10 )
    {
      while ( 1 )
      {
        ContactNew = RBX::Primitive::getContactNew(p0, p1);
        if ( !ContactNew )
          break;
        RBX::ContactManager::destroyContact(this, ContactNew, 1);
      }
    }
    else
    {
      v4 = RBX::Primitive::getContactNew(p0, p1);
      if ( v4 )
        RBX::ContactManager::destroyContact(this, v4, 1);
    }
  }
}


// Address: 0x1ddfff0 | Name: _ZN3RBX14ContactManager16onPrimitiveAddedEPNS_9PrimitiveE
void __fastcall RBX::ContactManager::onPrimitiveAdded(RBX::ContactManager *this, RBX::Primitive *p)
{
  unsigned int v2; // r14d
  __int64 v3; // rax
  __int64 v4; // rcx

  v2 = RBX::Memory::setCurrentCategory(dword_2AAF1D4);
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)p + 18) + 24LL))(*((_QWORD *)p + 18)) == 10 )
  {
    *((_QWORD *)this + 45) = p;
    RBX::SmoothClusterGeometry::updateAllChunks(*((RBX::SmoothClusterGeometry **)p + 18));
    v3 = *(_QWORD *)(*((_QWORD *)this + 45) + 440LL);
    v4 = v3 - 128;
    if ( !v3 )
      v4 = 0;
    RBX::Voxel2::Grid::connectListener(*(RBX::Voxel2::Grid **)(v4 + 400), (RBX::Voxel2::GridListener *)this);
  }
  *((_BYTE *)p + 114) = *((_BYTE *)p + 595);
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)p + 18) + 24LL))(*((_QWORD *)p + 18)) != 10 )
    (*(void (__fastcall **)(_QWORD, RBX::Primitive *, _QWORD))(**((_QWORD **)this + 44) + 24LL))(
      *((_QWORD *)this + 44),
      p,
      0);
  RBX::Memory::setCurrentCategory(v2);
}


// Address: 0x1de00c0 | Name: _ZN3RBX14ContactManager34primitiveIsExcludedFromSpatialHashEPNS_9PrimitiveE
bool __fastcall RBX::ContactManager::primitiveIsExcludedFromSpatialHash(RBX::ContactManager *this, RBX::Primitive *p)
{
  return (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)p + 18) + 24LL))(*((_QWORD *)p + 18)) == 10;
}


// Address: 0x1de00e0 | Name: _ZN3RBX14ContactManager18onPrimitiveRemovedEPNS_9PrimitiveE
void __fastcall RBX::ContactManager::onPrimitiveRemoved(RBX::ContactManager *this, RBX::Primitive *p)
{
  unsigned int v2; // r14d
  __int64 v3; // rax
  __int64 v4; // rcx

  v2 = RBX::Memory::setCurrentCategory(dword_2AAF1D4);
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)p + 18) + 24LL))(*((_QWORD *)p + 18)) == 10 )
  {
    v3 = *(_QWORD *)(*((_QWORD *)this + 45) + 440LL);
    v4 = v3 - 128;
    if ( !v3 )
      v4 = 0;
    RBX::Voxel2::Grid::disconnectListener(*(RBX::Voxel2::Grid **)(v4 + 400), (RBX::Voxel2::GridListener *)this);
    *((_QWORD *)this + 45) = 0;
  }
  (*(void (__fastcall **)(_QWORD, RBX::Primitive *))(**((_QWORD **)this + 44) + 32LL))(*((_QWORD *)this + 44), p);
  RBX::Memory::setCurrentCategory(v2);
}


// Address: 0x1de0180 | Name: _ZN3RBX14ContactManager25onPrimitiveExtentsChangedEPNS_9PrimitiveE
void __fastcall RBX::ContactManager::onPrimitiveExtentsChanged(RBX::ContactManager *this, RBX::Primitive *p)
{
  unsigned int v2; // r14d

  v2 = RBX::Memory::setCurrentCategory(dword_2AAF1D4);
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)p + 18) + 24LL))(*((_QWORD *)p + 18)) != 10 )
  {
    if ( *((_QWORD *)this + 45) )
      RBX::ContactManager::checkSmoothClusterContact(this, p, 0);
    (*(void (__fastcall **)(_QWORD, RBX::Primitive *))(**((_QWORD **)this + 44) + 40LL))(*((_QWORD *)this + 44), p);
  }
  RBX::Memory::setCurrentCategory(v2);
}


// Address: 0x1de0210 | Name: _ZN3RBX14ContactManager19checkTerrainContactEPNS_9PrimitiveE
void __fastcall RBX::ContactManager::checkTerrainContact(RBX::ContactManager *this, RBX::Primitive *otherPrim)
{
  if ( *((_QWORD *)this + 45) )
    RBX::ContactManager::checkSmoothClusterContact(this, otherPrim, 0);
}


// Address: 0x1de0230 | Name: _ZN3RBX14ContactManager39onPrimitiveExtentsChangedMTCacheExtentsEPNS_9PrimitiveERNS_9Collision28PrimitiveExtentsChangedCacheE
bool __fastcall RBX::ContactManager::onPrimitiveExtentsChangedMTCacheExtents(
        RBX::ContactManager *this,
        RBX::Primitive *p,
        RBX::Collision::PrimitiveExtentsChangedCache *extentsChangedCache)
{
  return (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)p + 18) + 24LL))(*((_QWORD *)p + 18)) != 10
      && (*(bool (__fastcall **)(_QWORD, RBX::Primitive *, RBX::Collision::PrimitiveExtentsChangedCache *))(**((_QWORD **)this + 44) + 64LL))(
           *((_QWORD *)this + 44),
           p,
           extentsChangedCache);
}


// Address: 0x1de0280 | Name: _ZN3RBX14ContactManager28processPrimitiveExtentsCacheERKNS_9Collision28PrimitiveExtentsChangedCacheE
void __fastcall RBX::ContactManager::processPrimitiveExtentsCache(
        RBX::ContactManager *this,
        const RBX::Collision::PrimitiveExtentsChangedCache *extentsChangedCache)
{
  unsigned int v2; // r15d

  v2 = RBX::Memory::setCurrentCategory(dword_2AAF1D4);
  (*(void (__fastcall **)(_QWORD, const RBX::Collision::PrimitiveExtentsChangedCache *))(**((_QWORD **)this + 44) + 72LL))(
    *((_QWORD *)this + 44),
    extentsChangedCache);
  RBX::Memory::setCurrentCategory(v2);
}


// Address: 0x1de02f0 | Name: _ZN3RBX14ContactManager29checkPrimitiveTerrainContactsEPNS_9PrimitiveE
void __fastcall RBX::ContactManager::checkPrimitiveTerrainContacts(RBX::ContactManager *this, RBX::Primitive *p)
{
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)p + 18) + 24LL))(*((_QWORD *)p + 18)) != 10 )
  {
    if ( *((_QWORD *)this + 45) )
      RBX::ContactManager::checkSmoothClusterContact(this, p, 0);
  }
}


// Address: 0x1de0340 | Name: _ZN3RBX14ContactManager26onPrimitiveGeometryChangedEPNS_9PrimitiveE
void __fastcall RBX::ContactManager::onPrimitiveGeometryChanged(RBX::ContactManager *this, RBX::Primitive *p)
{
  unsigned int v2; // ebx
  RBX::Collision::Contact *FirstContactNew; // rax
  RBX::Collision::Contact *v4; // rbp
  RBX::Primitive *prim0; // rax
  unsigned int v6; // r15d
  __int64 v7; // rbx
  RBX::Primitive *v8; // rbp
  RBX::Collision::Contact *ContactNew; // rax
  void *ptr[2]; // [rsp+0h] [rbp-48h] BYREF
  RBX::Primitive *value; // [rsp+10h] [rbp-38h] BYREF

  v2 = RBX::Memory::setCurrentCategory(dword_2AAF1D4);
  *(_OWORD *)ptr = 0;
  while ( 1 )
  {
    FirstContactNew = RBX::Primitive::getFirstContactNew(p);
    v4 = FirstContactNew;
    if ( !FirstContactNew )
      break;
    prim0 = FirstContactNew->prim0;
    if ( prim0 == p )
      prim0 = v4->prim1;
    value = prim0;
    G3D::Array<RBX::Primitive *,10,32ul>::append((G3D::Array<RBX::Primitive *,10,32> *)ptr, &value);
    RBX::ContactManager::destroyContact(this, v4, 1);
  }
  v6 = v2;
  if ( SLODWORD(ptr[1]) > 0 )
  {
    v7 = 0;
    do
    {
      v8 = (RBX::Primitive *)*((_QWORD *)ptr[0] + v7);
      if ( (*(unsigned int (__fastcall **)(_QWORD *))(**((_QWORD **)v8 + 18) + 24LL))(*((_QWORD **)v8 + 18)) == 10 )
      {
        if ( *((_QWORD *)this + 45) )
          RBX::ContactManager::checkSmoothClusterContact(this, p, 0);
      }
      else
      {
        ContactNew = RBX::ContactManager::createContactNew(this, p, v8, 1);
        if ( ContactNew )
          RBX::ContactManager::insertContact(this, ContactNew);
      }
      ++v7;
    }
    while ( v7 < SLODWORD(ptr[1]) );
  }
  RBX::Memory::deallocate(ptr[0]);
  RBX::Memory::setCurrentCategory(v6);
}


// Address: 0x1de04a0 | Name: _ZN3RBX14ContactManager20onPrimitiveAssembledEPNS_9PrimitiveE
void __fastcall RBX::ContactManager::onPrimitiveAssembled(RBX::ContactManager *this, RBX::Primitive *p)
{
  RBX::Assembly *PrimitiveAssembly; // rax

  PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(p);
  *((_BYTE *)p + 114) = RBX::Assembly::computeIsGrounded(PrimitiveAssembly);
  (*(void (__fastcall **)(_QWORD, RBX::Primitive *))(**((_QWORD **)this + 44) + 56LL))(*((_QWORD *)this + 44), p);
}


// Address: 0x1de04e0 | Name: _ZN3RBX14ContactManager24onPrimitiveDissassembledEPNS_9PrimitiveE
void __fastcall RBX::ContactManager::onPrimitiveDissassembled(RBX::ContactManager *this, RBX::Primitive *p)
{
  RBX::Primitive *i; // rdi
  RBX::Collision::Contact *FirstContactNew; // rax

  for ( i = p; ; i = p )
  {
    FirstContactNew = RBX::Primitive::getFirstContactNew(i);
    if ( !FirstContactNew )
      break;
    RBX::ContactManager::destroyContact(this, FirstContactNew, 0);
  }
}


// Address: 0x1de0520 | Name: _ZN3RBX14ContactManager23onAssemblyMovedFromStepERNS_8AssemblyE
void __fastcall RBX::ContactManager::onAssemblyMovedFromStep(RBX::ContactManager *this, RBX::Assembly *a)
{
  RBX::Primitive *AssemblyPrimitive; // rax
  RBX::Primitive **v3; // rbx
  RBX::Primitive **i; // r12
  RBX::Primitive *v5; // r15

  *((_QWORD *)this + 84) = *((_QWORD *)this + 83);
  AssemblyPrimitive = RBX::Assembly::getAssemblyPrimitive(a);
  RBX::Assembly::visitPrimitivesImpl<RBX::AppendPrimitivePredicate>(
    a,
    (RBX::AppendPrimitivePredicate)((char *)this + 664),
    AssemblyPrimitive);
  v3 = (RBX::Primitive **)*((_QWORD *)this + 83);
  for ( i = (RBX::Primitive **)*((_QWORD *)this + 84); i != v3; ++v3 )
  {
    v5 = *v3;
    if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)*v3 + 18) + 24LL))(*((_QWORD *)*v3 + 18)) != 10 )
    {
      if ( *((_QWORD *)this + 45) )
        RBX::ContactManager::checkSmoothClusterContact(this, v5, 0);
      (*(void (__fastcall **)(_QWORD, RBX::Primitive *))(**((_QWORD **)this + 44) + 40LL))(*((_QWORD *)this + 44), v5);
    }
  }
}


// Address: 0x1de05d0 | Name: _ZNK3RBX14ContactManager12getHitLegacyERKNS_6RbxRayEPKNS_9PrimitiveEPKNS_13HitTestFilterERN3G3D7Vector3ERfRKfba
RBX::Primitive *__fastcall RBX::ContactManager::getHitLegacy(
        const RBX::ContactManager *this,
        const RBX::RbxRay *originDirection,
        const RBX::Primitive *ignorePrim,
        const RBX::HitTestFilter *filter,
        RBX::Vector3 *hitPointWorld,
        float *distanceToHit,
        float *maxSearchDepth,
        bool ignoreWater,
        int8_t sourceCollisionGroup)
{
  float v10; // xmm0_4
  unsigned int v11; // ebp
  bool FastHit; // bl
  RBX::Primitive *Hit_DEPRICATED; // rbx
  float v15; // xmm0_4
  RBX::RbxRay v17; // [rsp+0h] [rbp-C8h] BYREF
  float *v18; // [rsp+18h] [rbp-B0h]
  RBX::RaycastResult raycastResult; // [rsp+20h] [rbp-A8h] BYREF
  RBX::RaycastParams raycastParams; // [rsp+50h] [rbp-78h] BYREF
  RBX::Primitive *__x; // [rsp+68h] [rbp-60h] BYREF
  RBX::MergedFilter v22; // [rsp+70h] [rbp-58h] BYREF
  RBX::FilterSinglePrimitive v23; // [rsp+88h] [rbp-40h] BYREF

  v18 = distanceToHit;
  __x = ignorePrim;
  v17 = *originDirection;
  v10 = *maxSearchDepth;
  v17.m_direction.x = v17.m_direction.x * *maxSearchDepth;
  v17.m_direction.y = v17.m_direction.y * v10;
  v17.m_direction.z = v10 * v17.m_direction.z;
  if ( stru_2AAF2E8.value )
  {
    RBX::FilterSinglePrimitive::FilterSinglePrimitive(&v23, ignorePrim);
    RBX::MergedFilter::MergedFilter(&v22, filter, &v23);
    raycastParams.favorSet = 0;
    raycastParams.filter = &v22;
    raycastParams.ignoreWater = ignoreWater;
    raycastParams.useWhitelist = 0;
    raycastParams.sourceCollisionGroup = sourceCollisionGroup;
    memset(&raycastResult.hitResult, 0, sizeof(raycastResult.hitResult));
    v11 = RBX::Memory::setCurrentCategory(dword_2AAF1D4);
    FastHit = RBX::ContactManager::getFastHit(this, &v17, &raycastParams, &raycastResult);
    RBX::Memory::setCurrentCategory(v11);
    if ( FastHit )
    {
      *v18 = fsqrt(
               (float)((float)(raycastResult.hitResult.position.z - v17.m_origin.z)
                     * (float)(raycastResult.hitResult.position.z - v17.m_origin.z))
             + (float)((float)((float)(raycastResult.hitResult.position.y - v17.m_origin.y)
                             * (float)(raycastResult.hitResult.position.y - v17.m_origin.y))
                     + (float)((float)(raycastResult.hitResult.position.x - v17.m_origin.x)
                             * (float)(raycastResult.hitResult.position.x - v17.m_origin.x))));
      return raycastResult.primitive;
    }
    else
    {
      *v18 = 0.0;
      return 0;
    }
  }
  else
  {
    memset(&raycastResult, 0, 24);
    if ( ignorePrim )
      std::vector<RBX::Primitive const*>::__push_back_slow_path<RBX::Primitive const* const&>(
        (std::vector<const RBX::Primitive *> *)&raycastResult,
        &__x);
    v22._vptr$HitTestFilter = 0;
    LODWORD(v22.aFilter) = 0;
    Hit_DEPRICATED = RBX::ContactManager::getHit_DEPRICATED(
                       this,
                       &v17,
                       (const std::vector<const RBX::Primitive *> *)&raycastResult,
                       filter,
                       hitPointWorld,
                       0,
                       ignoreWater,
                       (RBX::Vector3 *)&v22,
                       (RBX::PartMaterial *)&raycastParams,
                       0,
                       sourceCollisionGroup,
                       0);
    if ( Hit_DEPRICATED )
      v15 = fsqrt(
              (float)((float)(hitPointWorld->z - v17.m_origin.z) * (float)(hitPointWorld->z - v17.m_origin.z))
            + (float)((float)((float)(hitPointWorld->y - v17.m_origin.y) * (float)(hitPointWorld->y - v17.m_origin.y))
                    + (float)((float)(hitPointWorld->x - v17.m_origin.x) * (float)(hitPointWorld->x - v17.m_origin.x))));
    else
      v15 = 0.0;
    *v18 = v15;
    if ( raycastResult.primitive )
    {
      *(_QWORD *)&raycastResult.hitResult.position.x = raycastResult.primitive;
      operator delete(raycastResult.primitive);
    }
  }
  return Hit_DEPRICATED;
}


// Address: 0x1de0890 | Name: _ZN3RBX14ContactManager25checkSmoothClusterContactEPNS_9PrimitiveEb
void __fastcall RBX::ContactManager::checkSmoothClusterContact(
        RBX::ContactManager *this,
        RBX::Primitive *otherPrim,
        bool cellChanged)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  RBX::Assembly *PrimitiveAssembly; // rax
  __int64 v8; // rbx
  unsigned int v9; // eax
  __m128 v10; // xmm0
  float v11; // xmm2_4
  const RBX::CoordinateFrame *CoordinateFrameUnsafe; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  _BYTE *v17; // rax
  unsigned __int64 v18; // rdx
  const RBX::Primitive *v19; // rbx
  int v20; // ebp
  RBX::Collision::Contact *ContactNew; // r14
  __int64 v22; // rax
  __int64 v23; // rcx
  unsigned __int64 v24; // rcx
  _BYTE *v25; // rax
  unsigned __int64 v26; // rbx
  __int64 v27; // rbp
  __int64 v28; // rax
  __int64 v29; // rbx
  unsigned __int64 v30; // r13
  RBX::SmoothClusterGeometry *v31; // rsi
  const RBX::Vector3int32 *v32; // rbp
  boost::shared_ptr<btCollisionShape> BulletChunkShape; // rax
  RBX::Collision::BulletCellContact *v34; // r14
  boost::detail::sp_counted_base *pi; // rbp
  RBX::Collision::BuoyancyContact *v36; // rax
  char v37; // [rsp+0h] [rbp-88h]
  unsigned int category; // [rsp+4h] [rbp-84h]
  char v39; // [rsp+8h] [rbp-80h]
  bool v40; // [rsp+14h] [rbp-74h]
  boost::shared_ptr<btCollisionShape> cellShape; // [rsp+18h] [rbp-70h] BYREF
  RBX::Extents v42; // [rsp+28h] [rbp-60h] BYREF
  RBX::Extents extents; // [rsp+40h] [rbp-48h] BYREF

  v3 = *(_QWORD *)(*((_QWORD *)this + 45) + 440LL);
  v4 = v3 - 128;
  if ( !v3 )
    v4 = 0;
  if ( *(_QWORD *)(*(_QWORD *)(v4 + 400) + 16LL) )
  {
    if ( !*((_BYTE *)otherPrim + 595) )
    {
      PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(otherPrim);
      if ( !RBX::Assembly::computeIsGrounded(PrimitiveAssembly) )
      {
        if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)otherPrim + 55) + 8LL))(*((_QWORD *)otherPrim + 55))
          || *((_BYTE *)otherPrim + 594)
          || (v19 = (const RBX::Primitive *)*((_QWORD *)this + 45), !*((_BYTE *)v19 + 596))
          && !*((_BYTE *)otherPrim + 596)
          && RBX::World::primitiveCanCollideWithPrimitive(
               *((RBX::World **)this + 46),
               *((const RBX::Primitive **)this + 45),
               otherPrim)
          && RBX::ContactManager::getNoCollideJointsCount(this, v19, otherPrim) <= 0 )
        {
          v8 = *((_QWORD *)otherPrim + 18);
          if ( (**(unsigned __int8 (__fastcall ***)(__int64))v8)(v8) )
          {
            v9 = RBX::Memory::setCurrentCategory(dword_2AAF1D8);
            v10 = (__m128)*(unsigned __int64 *)(v8 + 8);
            v11 = *(float *)(v8 + 16);
            _mm_storel_ps((double *)&v42.low.x, _mm_mul_ps((__m128)xmmword_3E7670, v10));
            v42.low.z = -0.5 * v11;
            _mm_storel_ps((double *)&v42.high.x, _mm_mul_ps(v10, *(__m128 *)&stru_3EB1B0.x));
            v42.high.z = v11 * 0.5;
            category = v9;
            CoordinateFrameUnsafe = RBX::Primitive::getCoordinateFrameUnsafe(otherPrim);
            RBX::Extents::toWorldSpace(&extents, &v42, CoordinateFrameUnsafe);
            v13 = *((_QWORD *)this + 45);
            *((_QWORD *)this + 81) = *((_QWORD *)this + 80);
            RBX::TerrainPartitionSmooth::findChunksTouchingExtents(
              *(RBX::TerrainPartitionSmooth **)(*(_QWORD *)(v13 + 144) + 56LL),
              &extents,
              (RBX::ContactManager *)((char *)this + 640),
              *(RBX::SmoothClusterGeometry **)(v13 + 144));
            v14 = *((_QWORD *)this + 80);
            v15 = *((_QWORD *)this + 81) - v14;
            if ( v15 )
            {
              v16 = v15 >> 4;
              v17 = (_BYTE *)(v14 + 13);
              v18 = 0;
              while ( !*v17 )
              {
                ++v18;
                v17 += 16;
                if ( v18 >= v16 )
                  goto LABEL_13;
              }
              v37 = 1;
            }
            else
            {
LABEL_13:
              v37 = 0;
            }
            v40 = cellChanged;
            v20 = 0;
            if ( (int)((*((_QWORD *)otherPrim + 59) - *((_QWORD *)otherPrim + 58)) >> 4) > 0 )
            {
              v39 = 0;
              while ( 1 )
              {
                if ( RBX::ContactList::getOther((RBX::Primitive *)((char *)otherPrim + 456), v20) != *((RBX::Primitive **)this + 45) )
                  goto LABEL_24;
                ContactNew = RBX::Primitive::getContactNew(otherPrim, v20);
                if ( (*((unsigned int (__fastcall **)(RBX::Collision::Contact *))ContactNew->_vptr$Contact + 4))(ContactNew) == 1 )
                  break;
                if ( !v37 )
                  goto LABEL_36;
                v39 = 1;
                ++v20;
LABEL_37:
                if ( v20 >= (int)((*((_QWORD *)otherPrim + 59) - *((_QWORD *)otherPrim + 58)) >> 4) )
                  goto LABEL_40;
              }
              v22 = *((_QWORD *)this + 80);
              v23 = *((_QWORD *)this + 81) - v22;
              if ( !v23 )
                goto LABEL_36;
              v24 = v23 >> 4;
              v25 = (_BYTE *)(v22 + 12);
              v26 = 0;
              while ( *((_DWORD *)v25 - 3) != LODWORD(ContactNew[10]._vptr$Contact)
                   || *((_DWORD *)v25 - 2) != HIDWORD(ContactNew[10]._vptr$Contact)
                   || *((_DWORD *)v25 - 1) != LODWORD(ContactNew[10].prim0) )
              {
                ++v26;
                v25 += 16;
                if ( v26 >= v24 )
                  goto LABEL_36;
              }
              if ( !*v25 )
              {
LABEL_36:
                RBX::ContactManager::destroyContact(this, ContactNew, 1);
                goto LABEL_37;
              }
              *v25 = 0;
LABEL_24:
              ++v20;
              goto LABEL_37;
            }
            v39 = 0;
LABEL_40:
            v27 = *((_QWORD *)this + 80);
            v28 = *((_QWORD *)this + 81);
            if ( v28 != v27 )
            {
              v29 = 0;
              v30 = 0;
              do
              {
                if ( *(_BYTE *)(v27 + v29 + 12) )
                {
                  v31 = *(RBX::SmoothClusterGeometry **)(*((_QWORD *)this + 45) + 144LL);
                  v32 = (const RBX::Vector3int32 *)(v29 + v27);
                  BulletChunkShape = RBX::SmoothClusterGeometry::getBulletChunkShape(v31, v32);
                  if ( cellShape.px )
                  {
                    v34 = (RBX::Collision::BulletCellContact *)btAlignedAllocInternal(0x1F0u, 16);
                    RBX::Collision::BulletCellContact::BulletCellContact(
                      v34,
                      *((RBX::World **)this + 46),
                      *((RBX::Primitive **)this + 45),
                      otherPrim,
                      v32,
                      &cellShape);
                    v31 = (RBX::SmoothClusterGeometry *)v34;
                    RBX::ContactManager::insertContact(this, v34);
                  }
                  pi = cellShape.pn.pi_;
                  if ( cellShape.pn.pi_ )
                  {
                    if ( !_InterlockedSub(&cellShape.pn.pi_->use_count_, 1u) )
                    {
                      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::SmoothClusterGeometry *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
                       + 2))(
                        pi,
                        v31,
                        BulletChunkShape.pn.pi_);
                      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
                    }
                  }
                  v27 = *((_QWORD *)this + 80);
                  v28 = *((_QWORD *)this + 81);
                }
                ++v30;
                v29 += 16;
              }
              while ( v30 < (v28 - v27) >> 4 );
            }
            if ( (((v39 & 1) == 0) & (unsigned __int8)v37) != 0 )
            {
              v36 = RBX::Collision::BuoyancyContact::create(*((RBX::Primitive **)this + 45), otherPrim);
              RBX::ContactManager::insertContact(this, v36);
            }
            if ( v40 )
              RBX::World::ticklePrimitive(*((RBX::World **)this + 46), otherPrim, 1);
            RBX::Memory::setCurrentCategory(category);
          }
        }
      }
    }
  }
}


// Address: 0x1de0d70 | Name: _ZN3RBX14ContactManager31destroyTerrainWeldJointsNoTouchEPNS_9PrimitiveE
void __fastcall RBX::ContactManager::destroyTerrainWeldJointsNoTouch(RBX::ContactManager *this, RBX::Primitive *p)
{
  double v2; // xmm1_8
  int v4; // r12d
  __int64 v5; // rbx
  __int64 v6; // r13
  RBX::Joint *Joint; // rbp
  unsigned int v8; // eax
  int v9; // ecx
  unsigned __int8 v10; // al
  RBX::IJointOwner *JointOwner; // rax
  RBX::JointInstance *v12; // rsi
  boost::shared_ptr<RBX::JointInstance> *v13; // rax
  boost::shared_ptr<RBX::JointInstance> v14; // xmm0
  boost::detail::sp_counted_base *pi; // rbp
  RBX::Instance **v16; // rbx
  RBX::Instance **v17; // r14
  RBX::Instance **v18; // rbp
  volatile signed __int32 *v19; // rbx
  RBX::Instance **v20; // rdi
  void *ptr[2]; // [rsp+0h] [rbp-68h] BYREF
  void *v22; // [rsp+10h] [rbp-58h]
  boost::shared_ptr<RBX::JointInstance> __args; // [rsp+20h] [rbp-48h] BYREF

  *(_OWORD *)ptr = 0;
  v22 = 0;
  if ( (int)((*((_QWORD *)p + 63) - *((_QWORD *)p + 62)) >> 4) <= 0 )
    return;
  v4 = -1;
  v5 = 0;
  v6 = 8;
  do
  {
    Joint = RBX::Primitive::getJoint(p, v5);
    if ( *(_QWORD *)(*((_QWORD *)p + 62) + v6) == *((_QWORD *)this + 45) )
    {
      v8 = (*((__int64 (__fastcall **)(RBX::Joint *))Joint->_vptr$IPipelined + 7))(Joint);
      if ( v8 <= 0xB )
      {
        v9 = 3982;
        if ( _bittest(&v9, v8) )
        {
          if ( v4 < 0 )
          {
            v10 = RBX::ContactManager::intersectingTerrain(this, p, COERCE_DOUBLE(3192704205LL), v2);
            v4 = v10;
            if ( v10 )
              goto LABEL_20;
          }
          else if ( v4 )
          {
            goto LABEL_20;
          }
          JointOwner = RBX::Joint::getJointOwner(Joint);
          v12 = (RBX::JointInstance *)&JointOwner[-21];
          if ( !JointOwner )
            v12 = 0;
          RBX::shared_from<RBX::JointInstance>(&__args.px, v12);
          v13 = (boost::shared_ptr<RBX::JointInstance> *)ptr[1];
          if ( ptr[1] >= v22 )
          {
            std::vector<boost::shared_ptr<RBX::Instance>>::__emplace_back_slow_path<boost::shared_ptr<RBX::JointInstance>>(
              (std::vector<boost::shared_ptr<RBX::Instance>> *)ptr,
              &__args);
          }
          else
          {
            *((_QWORD *)ptr[1] + 1) = 0;
            v14 = __args;
            __args.pn.pi_ = 0;
            *v13 = v14;
            __args.px = 0;
            ptr[1] = &v13[1];
          }
          pi = __args.pn.pi_;
          if ( __args.pn.pi_ )
          {
            if ( !_InterlockedSub(&__args.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
              if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
            }
          }
          v4 = 0;
        }
      }
    }
LABEL_20:
    ++v5;
    v6 += 16;
  }
  while ( v5 < (int)((*((_QWORD *)p + 63) - *((_QWORD *)p + 62)) >> 4) );
  v16 = (RBX::Instance **)ptr[0];
  v17 = (RBX::Instance **)ptr[1];
  if ( ptr[0] != ptr[1] )
  {
    do
    {
      RBX::Instance::setParentInternal(*v16, 0, 0);
      v16 += 2;
    }
    while ( v17 != v16 );
    v17 = (RBX::Instance **)ptr[0];
  }
  if ( v17 )
  {
    v18 = (RBX::Instance **)ptr[1];
    if ( ptr[1] == v17 )
    {
      v20 = v17;
    }
    else
    {
      do
      {
        v19 = (volatile signed __int32 *)*(v18 - 1);
        if ( v19 && !_InterlockedSub(v19 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
          if ( !_InterlockedSub(v19 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
        }
        v18 -= 2;
      }
      while ( v17 != v18 );
      v20 = (RBX::Instance **)ptr[0];
    }
    ptr[1] = v17;
    operator delete(v20);
  }
}


// Address: 0x1de1060 | Name: _ZN3RBX14ContactManager22onTerrainRegionChangedERKNS_6Voxel26RegionEjNS_16DeferredContentsE
void __fastcall RBX::ContactManager::onTerrainRegionChanged(
        RBX::ContactManager *this,
        const RBX::Voxel2::Region *region,
        unsigned int lod,
        RBX::DeferredContents deferredContentsState)
{
  __int64 v5; // rax
  __int64 v6; // rcx
  const RBX::Voxel2::Grid *v7; // r14
  int z; // eax
  int x; // r13d
  int y; // r12d
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Vector3int32>,RBX::Vector3int32,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > > *v11; // r15
  int v12; // edx
  __int64 v13; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Vector3int32>,RBX::Vector3int32,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > > *v14; // rdi
  int v15; // ebp
  int v16; // ebx
  int v17; // r12d
  RBX::Voxel2::Region j; // [rsp+38h] [rbp-A0h] BYREF
  RBX::Voxel2::Region i; // [rsp+50h] [rbp-88h] BYREF
  RBX::Voxel2::IdRange v20; // [rsp+68h] [rbp-70h] BYREF
  int v21; // [rsp+84h] [rbp-54h]
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Vector3int32>,RBX::Vector3int32,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > > *v22; // [rsp+88h] [rbp-50h]
  RBX::Voxel2::Region v23; // [rsp+90h] [rbp-48h] BYREF

  if ( lod )
    return;
  RBX::Voxel2::Region::expand(&j, region, 1u);
  RBX::Voxel2::Region::getChunkIds(&v20, &j, 3u);
  if ( stru_2AAF280.value )
  {
    if ( deferredContentsState == RBX::DeferredContents::DeferredContents_Empty )
    {
      v5 = *(_QWORD *)(*((_QWORD *)this + 45) + 440LL);
      v6 = v5 - 128;
      if ( !v5 )
        v6 = 0;
      v7 = *(const RBX::Voxel2::Grid **)(v6 + 400);
      *(_QWORD *)&j.begin_.x = &v20;
      *(_QWORD *)&j.begin_.z = *(_QWORD *)&v20.begin_.x;
      z = v20.begin_.z;
      j.end_.y = v20.begin_.z;
      x = v20.end_.x;
      y = v20.end_.y;
      v21 = v20.end_.z;
      v22 = (boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Vector3int32>,RBX::Vector3int32,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > > *)((char *)this + 472);
      v11 = (boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Vector3int32>,RBX::Vector3int32,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > > *)((char *)this + 424);
      v12 = v20.begin_.x;
      v13 = (unsigned int)v20.begin_.y;
      if ( v20.begin_.x == v20.end_.x )
        goto LABEL_10;
      while ( 1 )
      {
        *(_QWORD *)&i.begin_.x = (v13 << 35) | (unsigned int)(8 * v12);
        i.begin_.z = 8 * z;
        i.end_.y = 8 * v13 + 8;
        i.end_.x = 8 * v12 + 8;
        i.end_.z = 8 * z + 8;
        RBX::Voxel2::Region::expand(&v23, &i, 1u);
        if ( !RBX::Voxel2::Grid::readRegionEmptyLod0(v7, &v23) )
          break;
        boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Vector3int32>,RBX::Vector3int32,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::emplace_impl<RBX::Vector3int32 const&>(
          v22,
          (const boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Vector3int32>,RBX::Vector3int32,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::key_type *)&j.begin_.z,
          (const RBX::Vector3int32 *)&j.begin_.z);
        if ( stru_2AAF2B0.value )
        {
          v14 = v11;
LABEL_18:
          boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Vector3int32>,RBX::Vector3int32,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::erase_key(
            v14,
            (const boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Vector3int32>,RBX::Vector3int32,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::key_type *)&j.begin_.z);
        }
LABEL_9:
        RBX::Voxel2::IdRange::const_iterator::operator++((RBX::Voxel2::IdRange::const_iterator *)&j);
        v12 = j.begin_.z;
        v13 = (unsigned int)j.end_.x;
        z = j.end_.y;
        if ( j.begin_.z == x )
        {
LABEL_10:
          if ( (_DWORD)v13 == y && z == v21 )
            return;
        }
      }
      boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Vector3int32>,RBX::Vector3int32,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::emplace_impl<RBX::Vector3int32 const&>(
        v11,
        (const boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Vector3int32>,RBX::Vector3int32,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::key_type *)&j.begin_.z,
        (const RBX::Vector3int32 *)&j.begin_.z);
      if ( !stru_2AAF298.value || !stru_2AAF2B0.value )
        goto LABEL_9;
      v14 = v22;
      goto LABEL_18;
    }
    *(_QWORD *)&j.begin_.x = &v20;
    *(RBX::Vector3int32 *)&j.begin_.z = v20.end_;
    *(_QWORD *)&i.begin_.x = &v20;
    *(_QWORD *)&i.begin_.z = *(_QWORD *)&v20.begin_.x;
    i.end_.y = v20.begin_.z;
    if ( v20.begin_.x != v20.end_.x || i.end_.x != j.end_.x || i.end_.y != j.end_.y )
      boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Vector3int32>,RBX::Vector3int32,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::insert_range_impl<RBX::Voxel2::IdRange::const_iterator>(
        (boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Vector3int32>,RBX::Vector3int32,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > > *)((char *)this + 424),
        (const boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Vector3int32>,RBX::Vector3int32,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::key_type *)&i.begin_.z,
        (RBX::Voxel2::IdRange::const_iterator)i,
        (RBX::Voxel2::IdRange::const_iterator)j);
    if ( stru_2AAF298.value && stru_2AAF2B0.value )
    {
      if ( *((_QWORD *)this + 61) )
      {
        *(_QWORD *)&j.begin_.x = &v20;
        *(_QWORD *)&j.begin_.z = *(_QWORD *)&v20.begin_.x;
        j.end_.y = v20.begin_.z;
        v15 = v20.end_.x;
        v16 = v20.end_.y;
        v17 = v20.end_.z;
        if ( v20.begin_.x != v20.end_.x || j.end_.x != v20.end_.y || v20.begin_.z != v20.end_.z )
        {
          do
          {
            do
            {
              boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Vector3int32>,RBX::Vector3int32,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::erase_key(
                (boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Vector3int32>,RBX::Vector3int32,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > > *)((char *)this + 472),
                (const boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Vector3int32>,RBX::Vector3int32,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::key_type *)&j.begin_.z);
              RBX::Voxel2::IdRange::const_iterator::operator++((RBX::Voxel2::IdRange::const_iterator *)&j);
            }
            while ( *(_QWORD *)&j.begin_.z != __PAIR64__(v16, v15) );
          }
          while ( j.end_.y != v17 );
        }
      }
    }
  }
  else
  {
    *(_QWORD *)&j.begin_.x = &v20;
    *(RBX::Vector3int32 *)&j.begin_.z = v20.end_;
    *(_QWORD *)&i.begin_.x = &v20;
    *(_QWORD *)&i.begin_.z = *(_QWORD *)&v20.begin_.x;
    i.end_.y = v20.begin_.z;
    if ( v20.begin_.x != v20.end_.x || i.end_.x != j.end_.x || i.end_.y != j.end_.y )
      boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Vector3int32>,RBX::Vector3int32,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::insert_range_impl<RBX::Voxel2::IdRange::const_iterator>(
        (boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Vector3int32>,RBX::Vector3int32,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > > *)((char *)this + 424),
        (const boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Vector3int32>,RBX::Vector3int32,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::key_type *)&i.begin_.z,
        (RBX::Voxel2::IdRange::const_iterator)i,
        (RBX::Voxel2::IdRange::const_iterator)j);
  }
}


// Address: 0x1de1420 | Name: _ZN3RBX14ContactManager37updateTerrainContactsForGatheredCellsERNS_12DenseHashSetIPNS_9PrimitiveEN5boost4hashIS3_EENSt3__18equal_toIS3_EEEERNS1_INS_12Vector3int32ENS5_ISC_EENS8_ISC_EEEEbi
void __fastcall RBX::ContactManager::updateTerrainContactsForGatheredCells(
        RBX::ContactManager *this,
        RBX::DenseHashSet<RBX::Primitive *,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *> > *primitives,
        RBX::DenseHashSet<RBX::Vector3int32,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > *uniqueChunkCells,
        bool canDeleteTerrainWelds,
        int kChunkCellSizeLog2)
{
  uint64_t v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // rbp
  _DWORD *v11; // rcx
  unsigned __int64 v12; // r13
  int v13; // r15d
  int v14; // eax
  int v15; // esi
  int v16; // edx
  __m128 v17; // xmm0
  __m128 v18; // xmm1
  __m128 v19; // xmm3
  __m128 v20; // xmm4
  int *v21; // rcx
  unsigned __int64 v22; // rsi
  int v23; // edi
  bool v24; // r12
  RBX::Profiler::Token v25; // r13
  uint64_t v26; // rax
  __int64 v27; // rdi
  __int64 v28; // rbp
  unsigned __int64 v29; // rbp
  unsigned __int64 v30; // r15
  RBX::Primitive *v31; // r13
  unsigned __int64 v32; // rdx
  __int64 v33; // rsi
  RBX::Profiler::Token token; // [rsp+8h] [rbp-70h]
  RBX::Profiler::Token tokena; // [rsp+8h] [rbp-70h]
  char v36; // [rsp+10h] [rbp-68h]
  RBX::Profiler::Token v37; // [rsp+10h] [rbp-68h]
  uint64_t enterTimestamp; // [rsp+28h] [rbp-50h]
  __int64 v41; // [rsp+30h] [rbp-48h] BYREF
  float v42; // [rsp+38h] [rbp-40h]
  __int64 v43; // [rsp+3Ch] [rbp-3Ch] BYREF
  float v44; // [rsp+44h] [rbp-34h]

  v36 = kChunkCellSizeLog2;
  if ( !(_BYTE)byte_2AAF378 && __cxa_guard_acquire(&byte_2AAF378) )
  {
    qword_2AAF370 = RBX::Profiler::getToken("Physics", "getPrimitivesOverlappingRec", -1);
    __cxa_guard_release(&byte_2AAF378);
  }
  token = qword_2AAF370;
  v7 = RBX::Profiler::enterRegion(qword_2AAF370);
  v8 = *(_QWORD *)uniqueChunkCells;
  v9 = *((_QWORD *)uniqueChunkCells + 1) - *(_QWORD *)uniqueChunkCells;
  enterTimestamp = v7;
  if ( v9 )
  {
    v10 = 0xAAAAAAAAAAAAAAABLL * (v9 >> 2);
    v11 = (_DWORD *)(v8 + 8);
    v12 = 0;
    do
    {
      if ( *(v11 - 2) != *((_DWORD *)uniqueChunkCells + 8) )
        break;
      if ( *(v11 - 1) != *((_DWORD *)uniqueChunkCells + 9) )
        break;
      if ( *v11 != *((_DWORD *)uniqueChunkCells + 10) )
        break;
      ++v12;
      v11 += 3;
    }
    while ( v12 < v10 );
    if ( v12 != v10 )
    {
      v13 = 1 << v36;
      do
      {
        v14 = *(_DWORD *)(v8 + 12 * v12) << v36;
        v15 = *(_DWORD *)(v8 + 12 * v12 + 4) << v36;
        v16 = *(_DWORD *)(v8 + 12 * v12 + 8) << v36;
        v17 = 0;
        v18 = 0;
        v19 = 0;
        v17.m128_f32[0] = (float)v14 * 4.0;
        v20 = 0;
        v18.m128_f32[0] = (float)v15 * 4.0;
        v19.m128_f32[0] = (float)(v13 + v14) * 4.0;
        v20.m128_f32[0] = (float)(v13 + v15) * 4.0;
        _mm_storel_ps((double *)&v41, _mm_unpacklo_ps(v17, v18));
        v42 = (float)v16 * 4.0;
        _mm_storel_ps((double *)&v43, _mm_unpacklo_ps(v19, v20));
        v44 = (float)(v13 + v16) * 4.0;
        (*(void (__fastcall **)(_QWORD, __int64 *, RBX::DenseHashSet<RBX::Primitive *,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *> > *))(**((_QWORD **)this + 44) + 120LL))(
          *((_QWORD *)this + 44),
          &v41,
          primitives);
        v8 = *(_QWORD *)uniqueChunkCells;
        v21 = (int *)(*(_QWORD *)uniqueChunkCells + 12 * v12 + 20);
        v22 = v12 + 1;
        do
        {
          v12 = v22;
          if ( v22 >= 0xAAAAAAAAAAAAAAABLL
                    * ((__int64)(*((_QWORD *)uniqueChunkCells + 1) - *(_QWORD *)uniqueChunkCells) >> 2) )
            break;
          if ( *(v21 - 2) != *((_DWORD *)uniqueChunkCells + 8) )
            break;
          if ( *(v21 - 1) != *((_DWORD *)uniqueChunkCells + 9) )
            break;
          v23 = *v21;
          ++v22;
          v21 += 3;
        }
        while ( v23 == *((_DWORD *)uniqueChunkCells + 10) );
      }
      while ( v10 != v12 );
    }
  }
  RBX::Profiler::leaveRegion(token, enterTimestamp);
  v24 = canDeleteTerrainWelds;
  if ( !(_BYTE)byte_2AAF388 && __cxa_guard_acquire(&byte_2AAF388) )
  {
    qword_2AAF380 = RBX::Profiler::getToken("Physics", "contacts", -1);
    __cxa_guard_release(&byte_2AAF388);
    v24 = canDeleteTerrainWelds;
  }
  v25 = qword_2AAF380;
  v26 = RBX::Profiler::enterRegion(qword_2AAF380);
  v27 = *(_QWORD *)primitives;
  v28 = *((_QWORD *)primitives + 1) - *(_QWORD *)primitives;
  v37 = v25;
  tokena = v26;
  if ( v28 )
  {
    v29 = v28 >> 3;
    v30 = 0;
    do
    {
      if ( *(_QWORD *)(v27 + 8 * v30) != *((_QWORD *)primitives + 4) )
        break;
      ++v30;
    }
    while ( v30 < v29 );
    while ( v29 != v30 )
    {
      v31 = *(RBX::Primitive **)(v27 + 8 * v30);
      RBX::ContactManager::releasePair(this, *((RBX::Primitive **)this + 45), v31);
      RBX::ContactManager::checkSmoothClusterContact(this, v31, 1);
      if ( v24 )
        RBX::ContactManager::destroyTerrainWeldJointsNoTouch(this, v31);
      v27 = *(_QWORD *)primitives;
      v32 = v30 + 1;
      do
      {
        v30 = v32;
        if ( v32 >= (__int64)(*((_QWORD *)primitives + 1) - *(_QWORD *)primitives) >> 3 )
          break;
        v33 = *(_QWORD *)(v27 + 8 * v32++);
      }
      while ( v33 == *((_QWORD *)primitives + 4) );
    }
  }
  RBX::Profiler::leaveRegion(v37, tokena);
  *((_QWORD *)uniqueChunkCells + 1) = *(_QWORD *)uniqueChunkCells;
  *((_QWORD *)uniqueChunkCells + 3) = 0;
  *((_QWORD *)primitives + 1) = *(_QWORD *)primitives;
  *((_QWORD *)primitives + 3) = 0;
}


// Address: 0x1de1850 | Name: _ZN3RBX14ContactManager27applyDeferredTerrainChangesEb
void __fastcall RBX::ContactManager::applyDeferredTerrainChanges(RBX::ContactManager *this, bool canDeleteTerrainWelds)
{
  RBX::ContactManager *v2; // rbx
  float v3; // xmm0_4
  float v4; // xmm0_4
  bool value; // al
  __int64 v6; // rcx
  _DWORD *v7; // r15
  _DWORD *v8; // rbx
  int v9; // eax
  __int64 v10; // rcx
  int v11; // r8d
  int v12; // r12d
  int v13; // r14d
  int v14; // ebx
  __int64 *i; // rbp
  int v16; // eax
  __int64 v17; // rcx
  int v18; // r8d
  int v19; // r12d
  int v20; // r14d
  int v21; // r13d
  _DWORD *v22; // rdx
  signed __int64 v23; // rsi
  unsigned __int64 v24; // r13
  unsigned __int64 v25; // r12
  char *v26; // rdi
  int v27; // r14d
  int v28; // eax
  int v29; // esi
  int v30; // edx
  __m128 v31; // xmm0
  __m128 v32; // xmm1
  __m128 v33; // xmm3
  __m128 v34; // xmm4
  _DWORD *v35; // rbx
  unsigned __int64 v36; // rbp
  bool v37; // zf
  RBX::ContactManager *v38; // r13
  RBX::Profiler::Token v39; // rbx
  __int64 *v40; // rbx
  __int64 v41; // r13
  char *v42; // rax
  int v43; // eax
  __int64 v44; // rcx
  int v45; // r9d
  __int64 v46; // r14
  int v47; // edi
  unsigned __int64 v48; // r15
  __int64 v49; // r12
  __int64 v50; // rax
  void *v51; // r8
  signed __int64 v52; // r12
  unsigned __int64 v53; // rbp
  unsigned __int64 v54; // rax
  __int64 v55; // rsi
  unsigned __int64 v56; // rax
  char *v57; // rsi
  char *v58; // r13
  void *v59; // rbp
  __int64 *v60; // r14
  __int64 v61; // r13
  char *v62; // rax
  int v63; // eax
  __int64 v64; // rcx
  int v65; // r8d
  __int64 v66; // rdi
  int v67; // r9d
  unsigned __int64 v68; // r15
  __int64 v69; // r12
  __int64 v70; // rax
  void *v71; // rbx
  signed __int64 v72; // r12
  unsigned __int64 v73; // rbp
  unsigned __int64 v74; // rax
  __int64 v75; // rsi
  unsigned __int64 v76; // rax
  char *v77; // rsi
  char *v78; // r13
  RBX::Profiler::Token v79; // r15
  uint64_t v80; // r14
  _QWORD *v81; // rax
  signed __int64 v82; // r12
  unsigned __int64 v83; // r12
  unsigned __int64 v84; // rbp
  RBX::Primitive *v85; // rbx
  unsigned __int64 v86; // rsi
  __int64 v87; // rbx
  __int64 v88; // rbp
  _QWORD *v89; // rdi
  __int64 v90; // rdx
  __int64 v91; // rbx
  __int64 v92; // rbp
  _QWORD *v93; // rdi
  char *v94; // rax
  int v95; // eax
  __int64 v96; // rcx
  int v97; // edi
  int x; // ebp
  int y; // r15d
  int z; // r14d
  _QWORD *v101; // r15
  __int64 v102; // rdi
  int v103; // eax
  __int64 v104; // rcx
  int v105; // r9d
  uint64_t v106; // r8
  int v107; // r10d
  unsigned __int64 v108; // r11
  __int64 v109; // rbp
  __int64 v110; // rax
  void *v111; // rsi
  __int64 v112; // rbp
  unsigned __int64 v113; // r14
  unsigned __int64 v114; // rax
  unsigned __int64 v115; // rax
  char *v116; // rdi
  char *v117; // r8
  char *v118; // r14
  char *v119; // rdi
  size_t v120; // rdx
  char *v121; // rbp
  RBX::ContactManager *v122; // rbx
  RBX::Profiler::Token v123; // rbp
  uint64_t v124; // rax
  __int64 v125; // rsi
  float v126; // xmm1_4
  int v127; // edx
  __int64 *v128; // r15
  int v129; // r14d
  RBX::Profiler::Token v130; // r12
  RBX::Profiler::Token v131; // r13
  int v132; // eax
  __int64 v133; // rcx
  int v134; // edi
  RBX::Time v135; // xmm0_8
  int v136; // eax
  bool v137; // al
  uint64_t v138; // rbx
  const RBX::Vector3int32 *v139; // r13
  int v140; // r12d
  int v141; // r15d
  int v142; // r14d
  __int64 *v143; // rbx
  __int64 v144; // r12
  char *v145; // rax
  int v146; // eax
  __int64 v147; // rcx
  RBX::ContactManager *v148; // rdi
  int v149; // r8d
  __int64 v150; // r13
  int v151; // r9d
  unsigned __int64 v152; // r14
  __int64 v153; // r15
  __int64 v154; // rax
  void *v155; // rsi
  signed __int64 v156; // r15
  unsigned __int64 v157; // rbp
  unsigned __int64 v158; // rax
  __int64 v159; // rdi
  unsigned __int64 v160; // rax
  char *v161; // rdi
  char *v162; // r12
  __int64 v163; // rbx
  __int64 v164; // rbp
  _QWORD *v165; // rdi
  __int64 v166; // rdx
  __int64 v167; // rbx
  __int64 v168; // rbp
  _QWORD *v169; // rdi
  __int64 v170; // rdx
  struct _Unwind_Exception *v171; // rax
  struct _Unwind_Exception *v172; // rbx
  RBX::Profiler::Token token; // [rsp+0h] [rbp-188h]
  RBX::Profiler::Token tokene; // [rsp+0h] [rbp-188h]
  RBX::Profiler::Token tokena; // [rsp+0h] [rbp-188h]
  const RBX::Vector3int32 *tokenb; // [rsp+0h] [rbp-188h]
  RBX::Profiler::Token tokenc; // [rsp+0h] [rbp-188h]
  RBX::Profiler::Token tokend; // [rsp+0h] [rbp-188h]
  RBX::Voxel2::Region v180; // [rsp+18h] [rbp-170h] BYREF
  uint64_t enterTimestamp; // [rsp+30h] [rbp-158h]
  _DWORD *v182; // [rsp+38h] [rbp-150h]
  RBX::Profiler::Token v183; // [rsp+40h] [rbp-148h]
  unsigned int chunkSizeLog2[2]; // [rsp+48h] [rbp-140h]
  RBX::Profiler::Token v185; // [rsp+50h] [rbp-138h]
  int v186; // [rsp+5Ch] [rbp-12Ch]
  RBX::Voxel2::IdRange::const_iterator v187; // [rsp+60h] [rbp-128h] BYREF
  uint64_t v188; // [rsp+78h] [rbp-110h]
  RBX::Vector3int32 key; // [rsp+80h] [rbp-108h] BYREF
  int v190; // [rsp+8Ch] [rbp-FCh]
  unsigned __int64 v191; // [rsp+90h] [rbp-F8h]
  uint64_t v192; // [rsp+98h] [rbp-F0h]
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Vector3int32>,RBX::Vector3int32,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > > *v193; // [rsp+A0h] [rbp-E8h]
  RBX::Profiler::Token v194; // [rsp+A8h] [rbp-E0h]
  RBX::Voxel2::Region v195; // [rsp+B0h] [rbp-D8h] BYREF
  uint64_t v196; // [rsp+C8h] [rbp-C0h]
  RBX::Profiler::Token v197; // [rsp+D0h] [rbp-B8h]
  __int64 *v198; // [rsp+D8h] [rbp-B0h]
  void *ptr[2]; // [rsp+E0h] [rbp-A8h] BYREF
  __int128 v200; // [rsp+F0h] [rbp-98h]
  _QWORD v201[3]; // [rsp+100h] [rbp-88h]
  uint64_t v202; // [rsp+118h] [rbp-70h]
  void *v203[2]; // [rsp+120h] [rbp-68h] BYREF
  __int128 v204; // [rsp+130h] [rbp-58h]
  __int64 v205; // [rsp+140h] [rbp-48h]
  double sec; // [rsp+150h] [rbp-38h]

  v186 = canDeleteTerrainWelds;
  if ( !*((_QWORD *)this + 45) )
    return;
  v2 = this;
  if ( !(_BYTE)byte_2AAF398 && __cxa_guard_acquire(&byte_2AAF398) )
  {
    qword_2AAF390 = RBX::Profiler::getToken("Physics", "applyDeferredTerrainChanges", -1);
    __cxa_guard_release(&byte_2AAF398);
    v2 = this;
  }
  v197 = qword_2AAF390;
  v196 = RBX::Profiler::enterRegion(qword_2AAF390);
  sec = RBX::Time::now(Precise).sec;
  v204 = 0;
  *(_OWORD *)v203 = 0;
  v205 = 0;
  v200 = 0;
  *(_OWORD *)ptr = 0;
  v201[0] = 0x8000000080000000LL;
  LODWORD(v201[1]) = 0x80000000;
  v3 = log2f((float)(1 << dword_2868B08 << (dword_2868B18 - 1)) * 0.25);
  v4 = roundf(v3);
  value = stru_2AAF280.value;
  if ( byte_2A9446B && stru_2AAF280.value && (*((_QWORD *)v2 + 55) || *((_QWORD *)v2 + 61)) )
  {
    v6 = *((_QWORD *)v2 + 13);
    *((_QWORD *)v2 + 17) = *((_QWORD *)v2 + 16);
    *((_QWORD *)v2 + 14) = v6;
  }
  chunkSizeLog2[0] = (int)v4;
  if ( stru_2AAF2B0.value && value && *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v2 + 46) + 856LL) + 405LL) )
  {
    if ( !*((_QWORD *)v2 + 55) )
      *((_DWORD *)v2 + 2) = 0;
    enterTimestamp = *(_QWORD *)(*((_QWORD *)v2 + 45) + 144LL);
    if ( !(_BYTE)byte_2AAF3A8 && __cxa_guard_acquire(&byte_2AAF3A8) )
    {
      qword_2AAF3A0 = RBX::Profiler::getToken("Physics", "deletedTerrainChunks", -1);
      __cxa_guard_release(&byte_2AAF3A8);
      v2 = this;
    }
    v185 = qword_2AAF3A0;
    v192 = RBX::Profiler::enterRegion(qword_2AAF3A0);
    if ( *((_QWORD *)v2 + 61) )
    {
      v7 = *(_DWORD **)(*((_QWORD *)this + 64) + 8LL * *((_QWORD *)this + 60));
      if ( v7 )
      {
        v193 = (boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Vector3int32>,RBX::Vector3int32,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > > *)((char *)this + 128);
        do
        {
          v95 = v7[4];
          v96 = (unsigned int)v7[5];
          v97 = 8 * v7[6];
          *(_QWORD *)&v180.begin_.x = (v96 << 35) | (unsigned int)(8 * v95);
          v180.begin_.z = v97;
          v180.end_.y = 8 * v96 + 8;
          v180.end_.x = 8 * v95 + 8;
          v180.end_.z = v97 + 8;
          RBX::Voxel2::Region::expand(&v195, &v180, 1u);
          RBX::Voxel2::Region::getChunkIds((RBX::Voxel2::IdRange *)&v180, &v195, chunkSizeLog2[0]);
          v182 = v7;
          tokenb = (const RBX::Vector3int32 *)(v7 + 4);
          v187.parent = (const RBX::Voxel2::IdRange *)&v180;
          v187.position = v180.begin_;
          x = v180.end_.x;
          y = v180.end_.y;
          z = v180.end_.z;
          while ( v187.position.x != x || v187.position.y != y || v187.position.z != z )
          {
            key = v187.position;
            RBX::DenseHashSet<RBX::Vector3int32,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>::insert(
              (RBX::DenseHashSet<RBX::Vector3int32,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > *)ptr,
              &key);
            RBX::Voxel2::IdRange::const_iterator::operator++(&v187);
          }
          RBX::SmoothClusterGeometry::updateChunk(
            (RBX::SmoothClusterGeometry *)enterTimestamp,
            tokenb,
            RBX::DeferredContents::DeferredContents_Empty);
          v101 = v182;
          v102 = 0xAAAAAAAAAAAAAAALL;
          if ( byte_2A9446B )
          {
            v103 = v182[4];
            v104 = (unsigned int)v182[5];
            v105 = 8 * v182[6];
            v106 = (v104 << 35) | (unsigned int)(8 * v103);
            v107 = v105 + 8;
            v108 = ((unsigned __int64)(unsigned int)(8 * v104 + 8) << 32) | (unsigned int)(8 * v103 + 8);
            v109 = *((_QWORD *)this + 17);
            v110 = *((_QWORD *)this + 18);
            if ( v109 == v110 )
            {
              v111 = *(void **)&v193->current_;
              v112 = v109 - *(_QWORD *)&v193->current_;
              v113 = 0xAAAAAAAAAAAAAAABLL * (v112 >> 3);
              if ( v113 + 1 > 0xAAAAAAAAAAAAAAALL )
                goto LABEL_216;
              v114 = 0xAAAAAAAAAAAAAAABLL * ((v110 - (__int64)v111) >> 3);
              if ( v114 >= 0x555555555555555LL )
                goto LABEL_124;
              v115 = 2 * v114;
              if ( v115 < v113 + 1 )
                v115 = v113 + 1;
              v102 = v115;
              if ( v115 )
              {
LABEL_124:
                v191 = v108;
                LODWORD(v198) = v105 + 8;
                LODWORD(v194) = v105;
                v188 = v106;
                v183 = v112;
                tokena = v102;
                v94 = (char *)operator new(24 * v102);
                v112 = v183;
                v106 = v188;
                v105 = v194;
                v107 = (int)v198;
                v108 = v191;
              }
              else
              {
                tokena = 0;
                v94 = 0;
              }
              v116 = &v94[24 * v113];
              tokenc = (RBX::Profiler::Token)&v94[24 * tokena];
              *(_QWORD *)v116 = v106;
              *((_DWORD *)v116 + 2) = v105;
              *(_QWORD *)(v116 + 12) = v108;
              *((_DWORD *)v116 + 5) = v107;
              v117 = v116 + 24;
              v118 = &v116[24 * (v112 / -24)];
              if ( v112 > 0 )
              {
                v119 = &v116[24 * (v112 / -24)];
                v120 = v112;
                v183 = (RBX::Profiler::Token)v111;
                v121 = v117;
                memcpy(v119, v111, v120);
                v117 = v121;
                v111 = (void *)v183;
              }
              *((_QWORD *)this + 16) = v118;
              *((_QWORD *)this + 17) = v117;
              *((_QWORD *)this + 18) = tokenc;
              if ( v111 )
                operator delete(v111);
            }
            else
            {
              *(_QWORD *)v109 = v106;
              *(_DWORD *)(v109 + 8) = v105;
              *(_QWORD *)(v109 + 12) = v108;
              *(_DWORD *)(v109 + 20) = v107;
              *((_QWORD *)this + 17) += 24LL;
            }
          }
          v7 = (_DWORD *)*v101;
        }
        while ( v7 );
      }
    }
    RBX::Profiler::leaveRegion(v185, v192);
    v122 = this;
    if ( !(_BYTE)byte_2AAF3B8 && __cxa_guard_acquire(&byte_2AAF3B8) )
    {
      qword_2AAF3B0 = RBX::Profiler::getToken("Physics", "updatedTerrainChunks", -1);
      __cxa_guard_release(&byte_2AAF3B8);
      v122 = this;
    }
    v123 = qword_2AAF3B0;
    v124 = RBX::Profiler::enterRegion(qword_2AAF3B0);
    v125 = *((_QWORD *)v122 + 55);
    v202 = v124;
    if ( v125 < 0 )
      v126 = (float)(int)(((unsigned __int64)v125 >> 1) | v125 & 1)
           + (float)(int)(((unsigned __int64)v125 >> 1) | v125 & 1);
    else
      v126 = (float)(int)v125;
    v127 = *((_DWORD *)v122 + 2);
    if ( v127 < (int)(float)((float)((float)dword_2868A48 / 100.0) * v126) )
      v127 = (int)(float)((float)((float)dword_2868A48 / 100.0) * v126);
    v192 = *(_QWORD *)(*((_QWORD *)v122 + 46) + 856LL);
    *((_DWORD *)v122 + 2) = v127;
    v190 = 0;
    if ( v125 )
    {
      v128 = *(__int64 **)(*((_QWORD *)v122 + 58) + 8LL * *((_QWORD *)v122 + 54));
      LODWORD(v185) = 0;
      v129 = 0;
      if ( v128 )
      {
        v193 = (boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Vector3int32>,RBX::Vector3int32,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > > *)((char *)this + 376);
        LODWORD(v191) = 0;
        v129 = 0;
        LODWORD(v185) = 0;
        v190 = 0;
        while ( 1 )
        {
          if ( !(_BYTE)byte_2AAF3C8 && __cxa_guard_acquire(&byte_2AAF3C8) )
          {
            qword_2AAF3C0 = RBX::Profiler::getToken("Physics", "processChunk", -1);
            __cxa_guard_release(&byte_2AAF3C8);
          }
          v130 = qword_2AAF3C0;
          v131 = RBX::Profiler::enterRegion(qword_2AAF3C0);
          v132 = *((_DWORD *)v128 + 4);
          v133 = *((unsigned int *)v128 + 5);
          v134 = 8 * *((_DWORD *)v128 + 6);
          *(_QWORD *)&v180.begin_.x = (v133 << 35) | (unsigned int)(8 * v132);
          v180.begin_.z = v134;
          v180.end_.y = 8 * v133 + 8;
          v180.end_.x = 8 * v132 + 8;
          v180.end_.z = v134 + 8;
          RBX::Voxel2::Region::expand(&v195, &v180, 1u);
          if ( v129 <= *((_DWORD *)this + 2) )
            goto LABEL_152;
          if ( (v191 & 1) == 0 )
          {
            if ( v129 % dword_2868A58 )
              goto LABEL_152;
            v135.sec = RBX::Time::now(Precise).sec;
            LOBYTE(v136) = 1;
            LODWORD(v191) = v136;
            if ( (v135.sec - sec) * 1000.0 <= (float)((float)dword_2868A38 / 1000.0) )
              break;
          }
          LODWORD(v182) = v129;
          *(_QWORD *)&v180.begin_.x = 0;
          v180.begin_.z = 0;
          v187.parent = 0;
          v187.position.x = 0;
          RBX::Voxel2::Region::toExtents(&v195, (RBX::Vector3 *)&v180, (RBX::Vector3 *)&v187);
          v137 = RBX::SpatialFilter::collideExtentsWithSimulationRadius(
                   (RBX::SpatialFilter *)v192,
                   (const RBX::Vector3 *)&v180,
                   (const RBX::Vector3 *)&v187);
          LODWORD(v185) = v185 + 1;
          if ( v137 )
          {
            v129 = (int)v182;
LABEL_152:
            if ( !(_BYTE)byte_2AAF3D8 && __cxa_guard_acquire(&byte_2AAF3D8) )
            {
              qword_2AAF3D0 = RBX::Profiler::getToken("Physics", "updateChunk", -1);
              __cxa_guard_release(&byte_2AAF3D8);
            }
            v138 = qword_2AAF3D0;
            tokend = RBX::Profiler::enterRegion(qword_2AAF3D0);
            v188 = v138;
            v183 = v131;
            RBX::Time::now(Precise);
            v139 = (const RBX::Vector3int32 *)(v128 + 2);
            RBX::SmoothClusterGeometry::updateChunk(
              (RBX::SmoothClusterGeometry *)enterTimestamp,
              (const RBX::Vector3int32 *)(v128 + 2),
              RBX::DeferredContents::DeferredContents_Unknown);
            v194 = v130;
            v198 = v128;
            RBX::Voxel2::Region::getChunkIds((RBX::Voxel2::IdRange *)&v180, &v195, chunkSizeLog2[0]);
            LODWORD(v182) = v129 + 1;
            v187.parent = (const RBX::Voxel2::IdRange *)&v180;
            v187.position = v180.begin_;
            v140 = v180.end_.x;
            v141 = v180.end_.y;
            v142 = v180.end_.z;
            while ( v187.position.x != v140 || v187.position.y != v141 || v187.position.z != v142 )
            {
              key = v187.position;
              RBX::DenseHashSet<RBX::Vector3int32,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>::insert(
                (RBX::DenseHashSet<RBX::Vector3int32,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > *)ptr,
                &key);
              RBX::Voxel2::IdRange::const_iterator::operator++(&v187);
            }
            boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Vector3int32>,RBX::Vector3int32,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::emplace_impl<RBX::Vector3int32 const&>(
              v193,
              v139,
              v139);
            v129 = (int)v182;
            v128 = v198;
            v130 = v194;
            if ( (v191 & 1) != 0 )
              RBX::Time::now(Precise);
            RBX::Profiler::leaveRegion(v188, tokend);
            v131 = v183;
            goto LABEL_161;
          }
          ++v190;
          v129 = (int)v182;
LABEL_161:
          RBX::Profiler::leaveRegion(v130, v131);
          v128 = (__int64 *)*v128;
          if ( !v128 )
            goto LABEL_164;
        }
        LODWORD(v191) = 0;
        goto LABEL_152;
      }
    }
    else
    {
      LODWORD(v185) = 0;
      v129 = 0;
    }
LABEL_164:
    if ( !(_BYTE)byte_2AAF3E8 && __cxa_guard_acquire(&byte_2AAF3E8) )
    {
      qword_2AAF3E0 = RBX::Profiler::getLabelToken("Physics");
      __cxa_guard_release(&byte_2AAF3E8);
    }
    v38 = this;
    RBX::Profiler::addLabelFormat(
      qword_2AAF3E0,
      "Chunks Updated: %d, OOT Checks: %d, OOT Overrides: %d, Chunks Checked: %d",
      v129,
      v185,
      v190,
      *((_DWORD *)this + 110));
    RBX::Profiler::leaveRegion(v123, v202);
    RBX::ContactManager::updateTerrainContactsForGatheredCells(
      this,
      (RBX::DenseHashSet<RBX::Primitive *,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *> > *)v203,
      (RBX::DenseHashSet<RBX::Vector3int32,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > *)ptr,
      v186,
      chunkSizeLog2[0]);
    if ( *((_QWORD *)this + 49) )
    {
      v143 = *(__int64 **)(*((_QWORD *)this + 52) + 8LL * *((_QWORD *)this + 48));
      if ( !v143 )
        goto LABEL_184;
      *(_QWORD *)chunkSizeLog2 = (char *)this + 424;
      enterTimestamp = (uint64_t)this + 104;
      do
      {
        if ( byte_2A9446B )
        {
          v146 = *((_DWORD *)v143 + 4);
          v147 = *((unsigned int *)v143 + 5);
          v148 = v38;
          v149 = 8 * *((_DWORD *)v143 + 6);
          v150 = (v147 << 35) | (unsigned int)(8 * v146);
          v151 = v149 + 8;
          v152 = ((unsigned __int64)(unsigned int)(8 * v147 + 8) << 32) | (unsigned int)(8 * v146 + 8);
          v153 = *((_QWORD *)v148 + 14);
          v154 = *((_QWORD *)v148 + 15);
          if ( v153 == v154 )
          {
            v155 = *(void **)enterTimestamp;
            v156 = v153 - *(_QWORD *)enterTimestamp;
            v157 = 0xAAAAAAAAAAAAAAABLL * (v156 >> 3);
            if ( v157 + 1 > 0xAAAAAAAAAAAAAAALL )
              goto LABEL_215;
            v158 = 0xAAAAAAAAAAAAAAABLL * ((v154 - (__int64)v155) >> 3);
            v159 = 0xAAAAAAAAAAAAAAALL;
            if ( v158 >= 0x555555555555555LL )
              goto LABEL_177;
            v160 = 2 * v158;
            if ( v160 < v157 + 1 )
              v160 = v157 + 1;
            v159 = v160;
            if ( v160 )
            {
LABEL_177:
              v186 = v149 + 8;
              LODWORD(v182) = v149;
              v144 = v159;
              v145 = (char *)operator new(24 * v159);
              v149 = (int)v182;
              v151 = v186;
            }
            else
            {
              v144 = 0;
              v145 = 0;
            }
            v161 = &v145[8 * (v156 >> 3)];
            v162 = &v145[24 * v144];
            *(_QWORD *)v161 = v150;
            *((_DWORD *)v161 + 2) = v149;
            *(_QWORD *)(v161 + 12) = v152;
            *((_DWORD *)v161 + 5) = v151;
            if ( v156 > 0 )
              memcpy(&v161[24 * (v156 / -24)], v155, v156);
            *((_QWORD *)this + 13) = &v161[24 * (v156 / -24)];
            v38 = this;
            *((_QWORD *)this + 14) = v161 + 24;
            *((_QWORD *)this + 15) = v162;
            if ( v155 )
              operator delete(v155);
          }
          else
          {
            *(_QWORD *)v153 = v150;
            *(_DWORD *)(v153 + 8) = v149;
            *(_QWORD *)(v153 + 12) = v152;
            *(_DWORD *)(v153 + 20) = v151;
            *((_QWORD *)v148 + 14) += 24LL;
            v38 = v148;
          }
        }
        boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Vector3int32>,RBX::Vector3int32,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::erase_key(
          *(boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Vector3int32>,RBX::Vector3int32,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > > **)chunkSizeLog2,
          (const boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Vector3int32>,RBX::Vector3int32,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::key_type *)(v143 + 2));
        v143 = (__int64 *)*v143;
      }
      while ( v143 );
      if ( *((_QWORD *)v38 + 49) )
      {
LABEL_184:
        v163 = *((_QWORD *)v38 + 48);
        v164 = *((_QWORD *)v38 + 52);
        v165 = *(_QWORD **)(v164 + 8 * v163);
        do
        {
          *(_QWORD *)(v164 + 8 * v163) = *v165;
          operator delete(v165);
          --*((_QWORD *)v38 + 49);
          v165 = *(_QWORD **)(v164 + 8 * v163);
        }
        while ( v165 );
        v166 = *((_QWORD *)v38 + 48);
        if ( v166 )
          memset(*((void **)v38 + 52), 0, 8 * v166);
      }
    }
    if ( !*((_QWORD *)v38 + 61) )
      goto LABEL_193;
    v167 = *((_QWORD *)v38 + 60);
    v168 = *((_QWORD *)v38 + 64);
    v169 = *(_QWORD **)(v168 + 8 * v167);
    do
    {
      *(_QWORD *)(v168 + 8 * v167) = *v169;
      operator delete(v169);
      --*((_QWORD *)v38 + 61);
      v169 = *(_QWORD **)(v168 + 8 * v167);
    }
    while ( v169 );
    goto LABEL_191;
  }
  if ( !(_BYTE)byte_2AAF3F8 && __cxa_guard_acquire(&byte_2AAF3F8) )
  {
    qword_2AAF3F0 = RBX::Profiler::getToken("Physics", "gather", -1);
    __cxa_guard_release(&byte_2AAF3F8);
    v2 = this;
  }
  token = qword_2AAF3F0;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AAF3F0);
  if ( *((_QWORD *)v2 + 55) )
  {
    v8 = *(_DWORD **)(*((_QWORD *)this + 58) + 8LL * *((_QWORD *)this + 54));
    if ( v8 )
    {
      do
      {
        v9 = v8[4];
        v10 = (unsigned int)v8[5];
        v11 = 8 * v8[6];
        *(_QWORD *)&v180.begin_.x = (v10 << 35) | (unsigned int)(8 * v9);
        v180.begin_.z = v11;
        v180.end_.y = 8 * v10 + 8;
        v180.end_.x = 8 * v9 + 8;
        v180.end_.z = v11 + 8;
        RBX::Voxel2::Region::expand(&v195, &v180, 1u);
        v182 = v8;
        RBX::Voxel2::Region::getChunkIds((RBX::Voxel2::IdRange *)&v180, &v195, chunkSizeLog2[0]);
        v187.parent = (const RBX::Voxel2::IdRange *)&v180;
        v187.position = v180.begin_;
        v12 = v180.end_.x;
        v13 = v180.end_.y;
        v14 = v180.end_.z;
        while ( v187.position.x != v12 || v187.position.y != v13 || v187.position.z != v14 )
        {
          key = v187.position;
          RBX::DenseHashSet<RBX::Vector3int32,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>::insert(
            (RBX::DenseHashSet<RBX::Vector3int32,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > *)ptr,
            &key);
          RBX::Voxel2::IdRange::const_iterator::operator++(&v187);
        }
        v8 = *(_DWORD **)v182;
      }
      while ( *(_QWORD *)v182 );
    }
  }
  if ( stru_2AAF280.value )
  {
    if ( *((_QWORD *)this + 61) )
    {
      for ( i = *(__int64 **)(*((_QWORD *)this + 64) + 8LL * *((_QWORD *)this + 60)); i; i = (__int64 *)*i )
      {
        v16 = *((_DWORD *)i + 4);
        v17 = *((unsigned int *)i + 5);
        v18 = 8 * *((_DWORD *)i + 6);
        *(_QWORD *)&v180.begin_.x = (v17 << 35) | (unsigned int)(8 * v16);
        v180.begin_.z = v18;
        v180.end_.y = 8 * v17 + 8;
        v180.end_.x = 8 * v16 + 8;
        v180.end_.z = v18 + 8;
        RBX::Voxel2::Region::expand(&v195, &v180, 1u);
        RBX::Voxel2::Region::getChunkIds((RBX::Voxel2::IdRange *)&v180, &v195, chunkSizeLog2[0]);
        v187.parent = (const RBX::Voxel2::IdRange *)&v180;
        v187.position = v180.begin_;
        v19 = v180.end_.x;
        v20 = v180.end_.y;
        v21 = v180.end_.z;
        while ( v187.position.x != v19 || v187.position.y != v20 || v187.position.z != v21 )
        {
          key = v187.position;
          RBX::DenseHashSet<RBX::Vector3int32,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>::insert(
            (RBX::DenseHashSet<RBX::Vector3int32,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > *)ptr,
            &key);
          RBX::Voxel2::IdRange::const_iterator::operator++(&v187);
        }
      }
    }
  }
  v22 = ptr[0];
  v23 = (char *)ptr[1] - (char *)ptr[0];
  if ( ptr[1] == ptr[0] )
  {
    v24 = 0xAAAAAAAAAAAAAAABLL * (v23 >> 2);
    v25 = 0;
    if ( !v24 )
      goto LABEL_49;
  }
  else
  {
    v24 = 0xAAAAAAAAAAAAAAABLL * (v23 >> 2);
    v26 = (char *)ptr[0] + 8;
    v25 = 0;
    do
    {
      if ( *((_DWORD *)v26 - 2) != LODWORD(v201[0]) )
        break;
      if ( *(_QWORD *)(v26 - 4) != *(_QWORD *)((char *)v201 + 4) )
        break;
      ++v25;
      v26 += 12;
    }
    while ( v25 < v24 );
    if ( v25 == v24 )
      goto LABEL_49;
  }
  v27 = 1 << SLOBYTE(chunkSizeLog2[0]);
  do
  {
    v28 = v22[3 * v25] << SLOBYTE(chunkSizeLog2[0]);
    v29 = v22[3 * v25 + 1] << SLOBYTE(chunkSizeLog2[0]);
    v30 = v22[3 * v25 + 2] << SLOBYTE(chunkSizeLog2[0]);
    v31 = 0;
    v32 = 0;
    v33 = 0;
    v31.m128_f32[0] = (float)v28 * 4.0;
    v34 = 0;
    v32.m128_f32[0] = (float)v29 * 4.0;
    v33.m128_f32[0] = (float)(v27 + v28) * 4.0;
    v34.m128_f32[0] = (float)(v27 + v29) * 4.0;
    _mm_storel_ps((double *)&v195.begin_.x, _mm_unpacklo_ps(v31, v32));
    *(float *)&v195.begin_.z = (float)v30 * 4.0;
    _mm_storel_ps((double *)&v195.end_.x, _mm_unpacklo_ps(v33, v34));
    *(float *)&v195.end_.z = (float)(v27 + v30) * 4.0;
    (*(void (__fastcall **)(_QWORD, RBX::Voxel2::Region *, void **))(**((_QWORD **)this + 44) + 120LL))(
      *((_QWORD *)this + 44),
      &v195,
      v203);
    v22 = ptr[0];
    v35 = (char *)ptr[0] + 12 * v25 + 20;
    v36 = v25 + 1;
    do
    {
      v25 = v36;
      if ( v36 >= 0xAAAAAAAAAAAAAAABLL * (((char *)ptr[1] - (char *)ptr[0]) >> 2) )
        break;
      if ( *((_QWORD *)v35 - 1) != v201[0] )
        break;
      ++v36;
      v37 = *v35 == LODWORD(v201[1]);
      v35 += 3;
    }
    while ( v37 );
  }
  while ( v24 != v25 );
LABEL_49:
  RBX::Profiler::leaveRegion(token, enterTimestamp);
  v38 = this;
  if ( !(_BYTE)byte_2AAF408 && __cxa_guard_acquire(&byte_2AAF408) )
  {
    qword_2AAF400 = RBX::Profiler::getToken("Physics", "chunks", -1);
    __cxa_guard_release(&byte_2AAF408);
    v38 = this;
  }
  v39 = qword_2AAF400;
  v188 = RBX::Profiler::enterRegion(qword_2AAF400);
  v183 = v39;
  if ( *((_QWORD *)v38 + 55) )
  {
    v40 = *(__int64 **)(*((_QWORD *)v38 + 58) + 8LL * *((_QWORD *)v38 + 54));
    if ( v40 )
    {
      enterTimestamp = (uint64_t)v38 + 104;
      do
      {
        RBX::SmoothClusterGeometry::updateChunk(
          *(RBX::SmoothClusterGeometry **)(*((_QWORD *)v38 + 45) + 144LL),
          (const RBX::Vector3int32 *)(v40 + 2),
          RBX::DeferredContents::DeferredContents_Unknown);
        if ( byte_2A9446B )
        {
          v43 = *((_DWORD *)v40 + 4);
          v44 = *((unsigned int *)v40 + 5);
          v45 = 8 * *((_DWORD *)v40 + 6);
          v46 = (v44 << 35) | (unsigned int)(8 * v43);
          v47 = v45 + 8;
          v48 = ((unsigned __int64)(unsigned int)(8 * v44 + 8) << 32) | (unsigned int)(8 * v43 + 8);
          v49 = *((_QWORD *)v38 + 14);
          v50 = *((_QWORD *)v38 + 15);
          if ( v49 == v50 )
          {
            v51 = *(void **)enterTimestamp;
            v52 = v49 - *(_QWORD *)enterTimestamp;
            v53 = 0xAAAAAAAAAAAAAAABLL * (v52 >> 3);
            if ( v53 + 1 > 0xAAAAAAAAAAAAAAALL )
            {
              std::__vector_base_common<true>::__throw_length_error(enterTimestamp);
LABEL_214:
              std::__vector_base_common<true>::__throw_length_error(enterTimestamp);
LABEL_215:
              std::__vector_base_common<true>::__throw_length_error(enterTimestamp);
LABEL_216:
              std::__vector_base_common<true>::__throw_length_error(v193);
              v172 = v171;
              RBX::Profiler::leaveRegion(v185, v192);
              if ( ptr[0] )
              {
                ptr[1] = ptr[0];
                operator delete(ptr[0]);
              }
              if ( v203[0] )
              {
                v203[1] = v203[0];
                operator delete(v203[0]);
              }
              RBX::Profiler::leaveRegion(v197, v196);
              _Unwind_Resume(v172);
            }
            v54 = 0xAAAAAAAAAAAAAAABLL * ((v50 - (__int64)v51) >> 3);
            v55 = 0xAAAAAAAAAAAAAAALL;
            if ( v54 >= 0x555555555555555LL )
              goto LABEL_62;
            v56 = 2 * v54;
            if ( v56 < v53 + 1 )
              v56 = v53 + 1;
            v55 = v56;
            if ( v56 )
            {
LABEL_62:
              LODWORD(v182) = v45 + 8;
              chunkSizeLog2[0] = v45;
              tokene = (RBX::Profiler::Token)v51;
              v41 = v55;
              v42 = (char *)operator new(24 * v55);
              v51 = (void *)tokene;
              v45 = chunkSizeLog2[0];
              v47 = (int)v182;
            }
            else
            {
              v41 = 0;
              v42 = 0;
            }
            v57 = &v42[8 * (v52 >> 3)];
            v58 = &v42[24 * v41];
            *(_QWORD *)v57 = v46;
            *((_DWORD *)v57 + 2) = v45;
            *(_QWORD *)(v57 + 12) = v48;
            *((_DWORD *)v57 + 5) = v47;
            if ( v52 > 0 )
            {
              v59 = v51;
              memcpy(&v57[24 * (v52 / -24)], v51, v52);
              v51 = v59;
            }
            *((_QWORD *)this + 13) = &v57[24 * (v52 / -24)];
            *((_QWORD *)this + 14) = v57 + 24;
            *((_QWORD *)this + 15) = v58;
            v38 = this;
            if ( v51 )
              operator delete(v51);
          }
          else
          {
            *(_QWORD *)v49 = v46;
            *(_DWORD *)(v49 + 8) = v45;
            *(_QWORD *)(v49 + 12) = v48;
            *(_DWORD *)(v49 + 20) = v47;
            *((_QWORD *)v38 + 14) += 24LL;
          }
        }
        v40 = (__int64 *)*v40;
      }
      while ( v40 );
    }
  }
  if ( stru_2AAF280.value )
  {
    if ( *((_QWORD *)v38 + 61) )
    {
      v60 = *(__int64 **)(*((_QWORD *)v38 + 64) + 8LL * *((_QWORD *)v38 + 60));
      if ( v60 )
      {
        enterTimestamp = (uint64_t)v38 + 128;
        do
        {
          RBX::SmoothClusterGeometry::updateChunk(
            *(RBX::SmoothClusterGeometry **)(*((_QWORD *)v38 + 45) + 144LL),
            (const RBX::Vector3int32 *)(v60 + 2),
            RBX::DeferredContents::DeferredContents_Empty);
          if ( byte_2A9446B )
          {
            v63 = *((_DWORD *)v60 + 4);
            v64 = *((unsigned int *)v60 + 5);
            v65 = 8 * *((_DWORD *)v60 + 6);
            v66 = (v64 << 35) | (unsigned int)(8 * v63);
            v67 = v65 + 8;
            v68 = ((unsigned __int64)(unsigned int)(8 * v64 + 8) << 32) | (unsigned int)(8 * v63 + 8);
            v69 = *((_QWORD *)v38 + 17);
            v70 = *((_QWORD *)v38 + 18);
            if ( v69 == v70 )
            {
              v71 = *(void **)enterTimestamp;
              v72 = v69 - *(_QWORD *)enterTimestamp;
              v73 = 0xAAAAAAAAAAAAAAABLL * (v72 >> 3);
              if ( v73 + 1 > 0xAAAAAAAAAAAAAAALL )
                goto LABEL_214;
              v74 = 0xAAAAAAAAAAAAAAABLL * ((v70 - (__int64)v71) >> 3);
              v75 = 0xAAAAAAAAAAAAAAALL;
              if ( v74 >= 0x555555555555555LL )
                goto LABEL_81;
              v76 = 2 * v74;
              if ( v76 < v73 + 1 )
                v76 = v73 + 1;
              v75 = v76;
              if ( v76 )
              {
LABEL_81:
                LODWORD(v182) = v65 + 8;
                chunkSizeLog2[0] = v65;
                v61 = v75;
                v62 = (char *)operator new(24 * v75);
                v65 = chunkSizeLog2[0];
                v67 = (int)v182;
              }
              else
              {
                v61 = 0;
                v62 = 0;
              }
              v77 = &v62[8 * (v72 >> 3)];
              v78 = &v62[24 * v61];
              *(_QWORD *)v77 = v66;
              *((_DWORD *)v77 + 2) = v65;
              *(_QWORD *)(v77 + 12) = v68;
              *((_DWORD *)v77 + 5) = v67;
              if ( v72 > 0 )
                memcpy(&v77[24 * (v72 / -24)], v71, v72);
              *((_QWORD *)this + 16) = &v77[24 * (v72 / -24)];
              *((_QWORD *)this + 17) = v77 + 24;
              *((_QWORD *)this + 18) = v78;
              v38 = this;
              if ( v71 )
                operator delete(v71);
            }
            else
            {
              *(_QWORD *)v69 = v66;
              *(_DWORD *)(v69 + 8) = v65;
              *(_QWORD *)(v69 + 12) = v68;
              *(_DWORD *)(v69 + 20) = v67;
              *((_QWORD *)v38 + 17) += 24LL;
            }
          }
          v60 = (__int64 *)*v60;
        }
        while ( v60 );
      }
    }
  }
  RBX::Profiler::leaveRegion(v183, v188);
  if ( !(_BYTE)byte_2AAF418 && __cxa_guard_acquire(&byte_2AAF418) )
  {
    qword_2AAF410 = RBX::Profiler::getToken("Physics", "contacts", -1);
    __cxa_guard_release(&byte_2AAF418);
    v38 = this;
  }
  v79 = qword_2AAF410;
  v80 = RBX::Profiler::enterRegion(qword_2AAF410);
  v81 = v203[0];
  v82 = (char *)v203[1] - (char *)v203[0];
  if ( v203[1] != v203[0] )
  {
    v83 = v82 >> 3;
    v84 = 0;
    do
    {
      if ( *((_QWORD *)v203[0] + v84) != v205 )
        break;
      ++v84;
    }
    while ( v84 < v83 );
    if ( v84 == v83 )
      goto LABEL_101;
    do
    {
LABEL_95:
      v85 = (RBX::Primitive *)v81[v84];
      RBX::ContactManager::releasePair(v38, *((RBX::Primitive **)v38 + 45), v85);
      RBX::ContactManager::checkSmoothClusterContact(v38, v85, 1);
      if ( (_BYTE)v186 )
        RBX::ContactManager::destroyTerrainWeldJointsNoTouch(v38, v85);
      v81 = v203[0];
      v86 = v84 + 1;
      do
      {
        v84 = v86;
        if ( v86 >= ((char *)v203[1] - (char *)v203[0]) >> 3 )
          break;
        ++v86;
      }
      while ( *((_QWORD *)v203[0] + v84) == v205 );
    }
    while ( v83 != v84 );
    goto LABEL_101;
  }
  v83 = v82 >> 3;
  v84 = 0;
  if ( v83 )
    goto LABEL_95;
LABEL_101:
  RBX::Profiler::leaveRegion(v79, v80);
  if ( *((_QWORD *)v38 + 55) )
  {
    v87 = *((_QWORD *)v38 + 54);
    v88 = *((_QWORD *)v38 + 58);
    v89 = *(_QWORD **)(v88 + 8 * v87);
    do
    {
      *(_QWORD *)(v88 + 8 * v87) = *v89;
      operator delete(v89);
      --*((_QWORD *)v38 + 55);
      v89 = *(_QWORD **)(v88 + 8 * v87);
    }
    while ( v89 );
    v90 = *((_QWORD *)v38 + 54);
    if ( v90 )
      memset(*((void **)v38 + 58), 0, 8 * v90);
  }
  if ( !*((_QWORD *)v38 + 61) )
    goto LABEL_193;
  v91 = *((_QWORD *)v38 + 60);
  v92 = *((_QWORD *)v38 + 64);
  v93 = *(_QWORD **)(v92 + 8 * v91);
  do
  {
    *(_QWORD *)(v92 + 8 * v91) = *v93;
    operator delete(v93);
    --*((_QWORD *)v38 + 61);
    v93 = *(_QWORD **)(v92 + 8 * v91);
  }
  while ( v93 );
LABEL_191:
  v170 = *((_QWORD *)v38 + 60);
  if ( v170 )
    memset(*((void **)v38 + 64), 0, 8 * v170);
LABEL_193:
  RBX::SmoothClusterGeometry::garbageCollectIncremental(*(RBX::SmoothClusterGeometry **)(*((_QWORD *)v38 + 45) + 144LL));
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  if ( v203[0] )
  {
    v203[1] = v203[0];
    operator delete(v203[0]);
  }
  RBX::Profiler::leaveRegion(v197, v196);
}


// Address: 0x1de3600 | Name: _ZN3RBX14AssemblyIsland17insertGetNewDepthEPNS_8AssemblyEi
int __fastcall RBX::AssemblyIsland::insertGetNewDepth(RBX::AssemblyIsland *this, RBX::Assembly *assembly, int depth)
{
  RBX::Assembly::FilterPhase filterPhase; // r15d
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rsi
  unsigned __int64 v11; // rdx
  __int64 v12; // rdi
  __int64 v13; // rbx

  assembly->broadPhaseIslandIndex = this;
  filterPhase = assembly->filterPhase;
  v7 = *(_QWORD *)this;
  v8 = (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 4;
  if ( *((_QWORD *)this + 3) >= (unsigned __int64)(3 * v8) >> 2 )
  {
    RBX::detail::DenseHashTable<RBX::Assembly *,std::pair<RBX::Assembly *,int>,RBX::detail::ItemInterfaceMap<RBX::Assembly *,int>,boost::hash<RBX::Assembly *>,std::equal_to<RBX::Assembly *>>::rehash(this);
    v7 = *(_QWORD *)this;
    v8 = (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 4;
  }
  v9 = v8 - 1;
  v10 = *((_QWORD *)this + 4);
  v11 = v9 & ((unsigned __int64)assembly + ((unsigned __int64)assembly >> 3));
  v12 = v7 + 16 * v11;
  if ( *(_QWORD *)v12 != v10 )
  {
    if ( *(RBX::Assembly **)v12 == assembly )
      goto LABEL_10;
    v13 = 1;
    while ( 1 )
    {
      v11 = v9 & (v13 + v11);
      v12 = v7 + 16 * v11;
      if ( *(_QWORD *)v12 == v10 )
        break;
      ++v13;
      if ( *(RBX::Assembly **)v12 == assembly )
        goto LABEL_10;
    }
  }
  *(_QWORD *)v12 = assembly;
  ++*((_QWORD *)this + 3);
LABEL_10:
  if ( filterPhase < Sim_BufferZone )
    depth = 0;
  *(_DWORD *)(v12 + 8) = depth;
  return depth;
}


// Address: 0x1de36e0 | Name: _ZN3RBX14ContactManager28updateDirtyBroadphaseIslandsEv
void __fastcall RBX::ContactManager::updateDirtyBroadphaseIslands(RBX::ContactManager *this)
{
  RBX::Profiler::Token v1; // rbx
  uint64_t v2; // r15

  if ( !(_BYTE)byte_2AAF428 && __cxa_guard_acquire(&byte_2AAF428) )
  {
    qword_2AAF420 = RBX::Profiler::getToken("Physics", "BroadPhaseIslandReprocess", -1);
    __cxa_guard_release(&byte_2AAF428);
  }
  v1 = qword_2AAF420;
  v2 = RBX::Profiler::enterRegion(qword_2AAF420);
  RBX::ContactManager::updateBroadSimulationIslands(this);
  RBX::Profiler::leaveRegion(v1, v2);
}


// Address: 0x1de37a0 | Name: _ZN3RBX14ContactManager28updateBroadSimulationIslandsEv
void __fastcall RBX::ContactManager::updateBroadSimulationIslands(RBX::ContactManager *this)
{
  __int64 v2; // rax
  __int64 v3; // r8
  __int64 v4; // rax
  unsigned __int64 v5; // r14
  __int64 v6; // r12
  _QWORD *v7; // rbx
  __int64 v8; // r13
  _QWORD *v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // rbx
  bool v12; // zf
  unsigned __int64 v13; // r14
  unsigned __int64 v14; // rbx
  _QWORD *v15; // rsi
  __int64 *v16; // rsi
  unsigned __int64 v17; // rdi
  __int64 v18; // rcx

  if ( *((_BYTE *)this + 688) )
  {
    v2 = *((_QWORD *)this + 105);
    v3 = *((_QWORD *)this + 106);
    if ( v3 != v2 )
    {
      v13 = (v3 - v2) >> 4;
      v14 = 0;
      v15 = (_QWORD *)*((_QWORD *)this + 105);
      do
      {
        if ( *v15 != *((_QWORD *)this + 109) )
          break;
        ++v14;
        v15 += 2;
      }
      while ( v14 < v13 );
      while ( v13 != v14 )
      {
        if ( (*(_BYTE *)(v2 + 16 * v14 + 8) & 1) != 0 )
        {
          RBX::ContactManager::updateBroadSimulationIslandsForAssembly(this, *(RBX::Assembly **)(v2 + 16 * v14));
          v2 = *((_QWORD *)this + 105);
          v3 = *((_QWORD *)this + 106);
        }
        v16 = (__int64 *)(v2 + 16 * v14 + 16);
        v17 = v14 + 1;
        do
        {
          v14 = v17;
          if ( v17 >= (v3 - v2) >> 4 )
            break;
          v18 = *v16;
          ++v17;
          v16 += 2;
        }
        while ( v18 == *((_QWORD *)this + 109) );
      }
    }
  }
  else
  {
    v4 = *(_QWORD *)(*((_QWORD *)this + 46) + 856LL);
    v5 = 5LL * (*(_DWORD *)(v4 + 32) == 4) + 4;
    v6 = 1;
    while ( 1 )
    {
      v7 = *(_QWORD **)(v4 + 24 * v6 + 104);
      v8 = v4 + 24 * v6 + 112;
      if ( v7 != (_QWORD *)v8 )
      {
        do
        {
          RBX::ContactManager::updateBroadSimulationIslandsForAssembly(this, (RBX::Assembly *)v7[4]);
          v9 = (_QWORD *)v7[1];
          if ( v9 )
          {
            do
            {
              v10 = v9;
              v9 = (_QWORD *)*v9;
            }
            while ( v9 );
          }
          else
          {
            v10 = (_QWORD *)v7[2];
            if ( (_QWORD *)*v10 != v7 )
            {
              v11 = (__int64)(v7 + 2);
              do
              {
                v10 = *(_QWORD **)(*(_QWORD *)v11 + 16LL);
                v12 = *v10 == *(_QWORD *)v11;
                v11 = *(_QWORD *)v11 + 16LL;
              }
              while ( !v12 );
            }
          }
          v7 = v10;
        }
        while ( v10 != (_QWORD *)v8 );
      }
      if ( ++v6 >= v5 )
        break;
      v4 = *(_QWORD *)(*((_QWORD *)this + 46) + 856LL);
    }
    *((_BYTE *)this + 688) = 1;
    v2 = *((_QWORD *)this + 105);
  }
  *((_QWORD *)this + 106) = v2;
  *((_QWORD *)this + 108) = 0;
  *((_QWORD *)this + 100) = *((_QWORD *)this + 99);
  *((_QWORD *)this + 102) = 0;
}


// Address: 0x1de39a0 | Name: _ZN3RBX14ContactManager20clearAssemblyIslandsEv
void __fastcall RBX::ContactManager::clearAssemblyIslands(RBX::ContactManager *this)
{
  _QWORD *v2; // rbx
  void **v3; // r15
  void *v4; // rdi
  __int64 v5; // r15
  __int64 v6; // rbx
  _QWORD *v7; // rdi
  __int64 v8; // rdx

  if ( *((_QWORD *)this + 89) )
  {
    v2 = *(_QWORD **)(*((_QWORD *)this + 92) + 8LL * *((_QWORD *)this + 88));
    if ( !v2 )
      goto LABEL_9;
    do
    {
      v3 = (void **)v2[2];
      if ( v3 )
      {
        v4 = *v3;
        if ( *v3 )
        {
          v3[1] = v4;
          operator delete(v4);
        }
        operator delete(v3);
      }
      v2 = (_QWORD *)*v2;
    }
    while ( v2 );
    if ( *((_QWORD *)this + 89) )
    {
LABEL_9:
      v5 = *((_QWORD *)this + 88);
      v6 = *((_QWORD *)this + 92);
      v7 = *(_QWORD **)(v6 + 8 * v5);
      do
      {
        *(_QWORD *)(v6 + 8 * v5) = *v7;
        operator delete(v7);
        --*((_QWORD *)this + 89);
        v7 = *(_QWORD **)(v6 + 8 * v5);
      }
      while ( v7 );
      v8 = *((_QWORD *)this + 88);
      if ( v8 )
        memset(*((void **)this + 92), 0, 8 * v8);
    }
  }
}


// Address: 0x1de3a70 | Name: _ZN3RBX14ContactManager39updateBroadSimulationIslandsForAssemblyEPNS_8AssemblyE
void __fastcall RBX::ContactManager::updateBroadSimulationIslandsForAssembly(
        RBX::ContactManager *this,
        RBX::Assembly *a)
{
  RBX::Assembly::FilterPhase filterPhase; // eax
  int v5; // r8d
  __int64 v6; // rcx
  __int64 v7; // rdx
  RBX::Assembly *v8; // r9
  unsigned __int64 v9; // rdx
  __int64 v10; // rbx
  __int64 v11; // rax
  unsigned __int64 v12; // rbx
  __int64 v13; // rdi
  RBX::Assembly *v14; // rsi
  _BYTE *v15; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<RBX::AssemblyIsland *> >::node_pointer node; // rax
  RBX::AssemblyIsland *args[4]; // [rsp+8h] [rbp-20h] BYREF

  filterPhase = a->filterPhase;
  v5 = 0;
  if ( filterPhase < Sim_BufferZone || (v5 = 0x7FFFFFFF, filterPhase <= NUM_PHASES) )
  {
    v6 = *((_QWORD *)this + 99);
    v7 = *((_QWORD *)this + 100);
    if ( v6 == v7 )
      goto LABEL_12;
    v8 = (RBX::Assembly *)*((_QWORD *)this + 103);
    if ( v8 == a )
      goto LABEL_12;
    v9 = ((v7 - v6) >> 4) - 1;
    v10 = (__int64)a + ((unsigned __int64)a >> 3);
    v11 = 0;
    while ( 1 )
    {
      v12 = v9 & v10;
      v13 = 16 * v12;
      v14 = *(RBX::Assembly **)(v6 + 16 * v12);
      if ( v14 == a )
        break;
      if ( v14 != v8 )
      {
        v10 = v11 + v12 + 1;
        if ( ++v11 <= v9 )
          continue;
      }
      goto LABEL_12;
    }
    if ( !(v13 + v6) || v5 < *(_DWORD *)(v6 + v13 + 8) )
    {
LABEL_12:
      v15 = operator new(0x38u);
      v15[48] = 0;
      *((_OWORD *)v15 + 1) = 0;
      *(_OWORD *)v15 = 0;
      *((_QWORD *)v15 + 4) = 0;
      args[0] = (RBX::AssemblyIsland *)v15;
      node = boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::AssemblyIsland *>,RBX::AssemblyIsland *,boost::hash<RBX::AssemblyIsland *>,std::equal_to<RBX::AssemblyIsland *>>>::emplace_impl<RBX::AssemblyIsland *>(
               (boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::AssemblyIsland *>,RBX::AssemblyIsland *,boost::hash<RBX::AssemblyIsland *>,std::equal_to<RBX::AssemblyIsland *> > > *)((char *)this + 696),
               args,
               args).first.node_;
      RBX::ContactManager::mapAssemblyIslands(this, a, *(RBX::AssemblyIsland **)&node->value_base_, 0x7FFFFFFF);
    }
  }
}


// Address: 0x1de3b60 | Name: _ZN3RBX14ContactManager31checkAssemblyCanTraverseAtDepthEPNS_8AssemblyEi
bool __fastcall RBX::ContactManager::checkAssemblyCanTraverseAtDepth(
        RBX::ContactManager *this,
        RBX::Assembly *a,
        int depth)
{
  RBX::Assembly::FilterPhase filterPhase; // eax
  int v4; // r8d
  bool result; // al
  __int64 v6; // r10
  __int64 v7; // r11
  RBX::Assembly *v8; // r9
  unsigned __int64 v9; // r11
  __int64 v10; // rcx
  __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  __int64 v13; // rdi
  RBX::Assembly *v14; // rbx

  filterPhase = a->filterPhase;
  v4 = 0;
  if ( filterPhase >= Sim_BufferZone )
  {
    v4 = depth;
    if ( filterPhase > NUM_PHASES )
      return 0;
  }
  v6 = *((_QWORD *)this + 99);
  v7 = *((_QWORD *)this + 100);
  result = 1;
  if ( v6 != v7 )
  {
    v8 = (RBX::Assembly *)*((_QWORD *)this + 103);
    if ( v8 != a )
    {
      v9 = ((v7 - v6) >> 4) - 1;
      v10 = (__int64)a + ((unsigned __int64)a >> 3);
      v11 = 0;
      while ( 1 )
      {
        v12 = v9 & v10;
        v13 = 16 * v12;
        v14 = *(RBX::Assembly **)(v6 + 16 * v12);
        if ( v14 == a )
          break;
        if ( v14 != v8 )
        {
          v10 = v11 + v12 + 1;
          if ( ++v11 <= v9 )
            continue;
        }
        return result;
      }
      if ( v13 + v6 )
        return v4 < *(_DWORD *)(v6 + v13 + 8);
    }
  }
  return result;
}


// Address: 0x1de3bf0 | Name: _ZN3RBX14ContactManager18mapAssemblyIslandsEPNS_8AssemblyEPNS_14AssemblyIslandEi
void __fastcall RBX::ContactManager::mapAssemblyIslands(
        RBX::ContactManager *this,
        RBX::Assembly *a,
        RBX::AssemblyIsland *currentMap,
        int depth)
{
  RBX::ContactManager *v4; // r14
  std::pair<RBX::Assembly *,int> *v5; // rax
  __int64 v6; // r15
  unsigned __int64 v7; // r12
  unsigned __int64 v8; // rdi
  int *v9; // r11
  int v10; // eax
  int v11; // r8d
  __int64 v12; // rdx
  __int64 v13; // rsi
  __int64 v14; // r10
  unsigned __int64 v15; // rsi
  __int64 v16; // rax
  __int64 v17; // rbp
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rbx
  unsigned __int64 *v21; // r15
  RBX::Primitive *AssemblyPrimitive; // rax
  int *v23; // r8
  RBX::Primitive *v24; // r9
  unsigned __int64 v25; // r13
  int v26; // r10d
  RBX::AssemblyIsland *v27; // rbx
  int v28; // r11d
  __int64 v29; // rax
  __int64 v30; // rcx
  RBX::Primitive *v31; // rbp
  int v32; // r14d
  int v33; // r12d
  __int64 v34; // rcx
  __int64 v35; // rsi
  __int64 v36; // rdx
  __int64 v37; // rdi
  __int64 v38; // rbx
  unsigned __int64 v39; // r15
  __int64 v40; // rax
  __int64 v41; // rdx
  RBX::Primitive *v42; // rbx
  int v43; // ebp
  __int64 v44; // rdx
  __int64 v45; // rsi
  unsigned __int64 v46; // rcx
  __int64 v47; // rdi
  __int64 v48; // rbx
  __int64 v49; // rbp
  int *v50; // [rsp+0h] [rbp-68h]
  RBX::detail::DenseHashTable<RBX::Assembly *,std::pair<RBX::Assembly *,int>,RBX::detail::ItemInterfaceMap<RBX::Assembly *,int>,boost::hash<RBX::Assembly *>,std::equal_to<RBX::Assembly *> > *v53; // [rsp+18h] [rbp-50h]
  unsigned __int64 v54; // [rsp+20h] [rbp-48h]
  std::pair<RBX::Assembly *,int> __x; // [rsp+28h] [rbp-40h] BYREF

  v4 = this;
  __x.first = a;
  __x.second = depth;
  v5 = (std::pair<RBX::Assembly *,int> *)*((_QWORD *)this + 97);
  if ( (unsigned __int64)v5 >= *((_QWORD *)this + 98) )
  {
    std::vector<std::pair<RBX::Assembly *,int>>::__push_back_slow_path<std::pair<RBX::Assembly *,int>>(
      (RBX::ContactManager *)((char *)this + 768),
      &__x);
  }
  else
  {
    *v5 = __x;
    *((_QWORD *)this + 97) += 16LL;
  }
  v53 = (RBX::ContactManager *)((char *)this + 792);
  v6 = *((_QWORD *)this + 96);
  v7 = 0;
  do
  {
    v8 = *(_QWORD *)(v6 + 16 * v7);
    v9 = (int *)(v6 + 16 * v7 + 8);
    v10 = *(_DWORD *)(v8 + 100);
    v11 = 0;
    if ( v10 >= 2 )
    {
      if ( v10 > 9 )
        goto LABEL_37;
      v11 = *v9;
    }
    v12 = *((_QWORD *)v4 + 99);
    v13 = *((_QWORD *)v4 + 100);
    if ( v12 == v13 )
      goto LABEL_17;
    v14 = *((_QWORD *)v4 + 103);
    if ( v14 == v8 )
      goto LABEL_17;
    v15 = ((v13 - v12) >> 4) - 1;
    v16 = v8 + (v8 >> 3);
    v17 = 0;
    while ( 1 )
    {
      v18 = v15 & v16;
      v19 = 16 * v18;
      v20 = *(_QWORD *)(v12 + 16 * v18);
      if ( v20 == v8 )
        break;
      if ( v20 != v14 )
      {
        v16 = v17 + v18 + 1;
        if ( ++v17 <= v15 )
          continue;
      }
      goto LABEL_17;
    }
    if ( !(v19 + v12) || v11 < *(_DWORD *)(v12 + v19 + 8) )
    {
LABEL_17:
      v21 = (unsigned __int64 *)(16 * v7 + v6);
      v50 = v9;
      AssemblyPrimitive = RBX::Assembly::getAssemblyPrimitive((RBX::Assembly *)v8);
      v23 = v50;
      v24 = AssemblyPrimitive;
      v25 = *v21;
      v26 = *v50;
      v27 = currentMap;
      *(_QWORD *)(v25 + 128) = currentMap;
      v28 = *(_DWORD *)(v25 + 100);
      v29 = *(_QWORD *)currentMap;
      v30 = (__int64)(*((_QWORD *)v27 + 1) - *(_QWORD *)v27) >> 4;
      if ( *((_QWORD *)currentMap + 3) >= (unsigned __int64)(3 * v30) >> 2 )
      {
        v31 = v24;
        v54 = v7;
        v32 = v26;
        v33 = *(_DWORD *)(v25 + 100);
        RBX::detail::DenseHashTable<RBX::Assembly *,std::pair<RBX::Assembly *,int>,RBX::detail::ItemInterfaceMap<RBX::Assembly *,int>,boost::hash<RBX::Assembly *>,std::equal_to<RBX::Assembly *>>::rehash(currentMap);
        v28 = v33;
        v26 = v32;
        v4 = this;
        v7 = v54;
        v24 = v31;
        v23 = v50;
        v29 = *(_QWORD *)currentMap;
        v30 = (__int64)(*((_QWORD *)currentMap + 1) - *(_QWORD *)currentMap) >> 4;
      }
      v34 = v30 - 1;
      v35 = *((_QWORD *)currentMap + 4);
      v36 = v34 & (v25 + (v25 >> 3));
      v37 = v29 + 16 * v36;
      if ( *(_QWORD *)v37 != v35 )
      {
        if ( *(_QWORD *)v37 == v25 )
        {
LABEL_27:
          if ( v28 < 2 )
            v26 = 0;
          *(_DWORD *)(v37 + 8) = v26;
          *v23 = v26;
          v39 = *v21;
          v40 = *((_QWORD *)v4 + 99);
          v41 = (*((_QWORD *)v4 + 100) - v40) >> 4;
          if ( *((_QWORD *)v4 + 102) >= (unsigned __int64)(3 * v41) >> 2 )
          {
            v42 = v24;
            v43 = v26;
            RBX::detail::DenseHashTable<RBX::Assembly *,std::pair<RBX::Assembly *,int>,RBX::detail::ItemInterfaceMap<RBX::Assembly *,int>,boost::hash<RBX::Assembly *>,std::equal_to<RBX::Assembly *>>::rehash(v53);
            v26 = v43;
            v24 = v42;
            v23 = v50;
            v40 = *((_QWORD *)v4 + 99);
            v41 = (*((_QWORD *)v4 + 100) - v40) >> 4;
          }
          v44 = v41 - 1;
          v45 = *((_QWORD *)v4 + 103);
          v46 = v44 & (v39 + (v39 >> 3));
          v47 = 16 * v46;
          v48 = *(_QWORD *)(v40 + 16 * v46);
          if ( v48 == v45 )
          {
LABEL_35:
            *(_QWORD *)(v40 + v47) = v39;
            ++*((_QWORD *)v4 + 102);
          }
          else
          {
            v49 = 1;
            while ( v48 != v39 )
            {
              v46 = v44 & (v49 + v46);
              v47 = 16 * v46;
              v48 = *(_QWORD *)(v40 + 16 * v46);
              ++v49;
              if ( v48 == v45 )
                goto LABEL_35;
            }
          }
          *(_DWORD *)(v40 + 16 * v46 + 8) = v26;
          RBX::ContactManager::mapPrimitiveContactAssemblies(v4, v24, (RBX::Assembly *)v44, *v23);
          v6 = *((_QWORD *)v4 + 96);
          goto LABEL_37;
        }
        v38 = 1;
        while ( 1 )
        {
          v36 = v34 & (v38 + v36);
          v37 = v29 + 16 * v36;
          if ( *(_QWORD *)v37 == v35 )
            break;
          ++v38;
          if ( *(_QWORD *)v37 == v25 )
            goto LABEL_27;
        }
        v27 = currentMap;
      }
      *(_QWORD *)v37 = v25;
      ++*((_QWORD *)v27 + 3);
      goto LABEL_27;
    }
LABEL_37:
    ++v7;
  }
  while ( v7 < (*((_QWORD *)v4 + 97) - v6) >> 4 );
  *((_QWORD *)v4 + 97) = v6;
}


// Address: 0x1de3f20 | Name: _ZN3RBX14ContactManager29mapPrimitiveContactAssembliesEPNS_9PrimitiveEPNS_8AssemblyEi
void __fastcall RBX::ContactManager::mapPrimitiveContactAssemblies(
        RBX::ContactManager *this,
        RBX::Primitive *prim,
        RBX::Assembly *a,
        int depth)
{
  RBX::Primitive **v6; // rax
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r14
  RBX::Collision::Contact *i; // rax
  RBX::Collision::Contact *v11; // r15
  RBX::Primitive *prim0; // rdi
  RBX::Assembly *PrimitiveAssembly; // rax
  RBX::Assembly *MovingAssemblyRootFast; // rax
  int filterPhase; // ecx
  int v16; // r8d
  __int64 v17; // rsi
  __int64 v18; // rdi
  RBX::Assembly *v19; // r10
  unsigned __int64 v20; // rdi
  __int64 v21; // rcx
  __int64 v22; // rbx
  unsigned __int64 v23; // rcx
  __int64 v24; // rbp
  RBX::Assembly *v25; // rdx
  std::pair<RBX::Assembly *,int> *v26; // rax
  int v27; // eax
  std::vector<RBX::Primitive *> *v28; // rbx
  __int64 j; // rbp
  __int64 v30; // rdx
  RBX::Assembly *v31; // rcx
  RBX::Assembly **v32; // rdx
  std::pair<RBX::Assembly *,int> v33; // [rsp+8h] [rbp-60h] BYREF
  std::vector<RBX::Primitive *> *v34; // [rsp+18h] [rbp-50h]
  __int64 v35; // [rsp+20h] [rbp-48h]
  std::vector<std::pair<RBX::Assembly *,int>> *v36; // [rsp+28h] [rbp-40h]
  RBX::Primitive *__x; // [rsp+30h] [rbp-38h] BYREF

  __x = prim;
  v6 = (RBX::Primitive **)*((_QWORD *)this + 94);
  if ( v6 == *((RBX::Primitive ***)this + 95) )
  {
    std::vector<RBX::Primitive *>::__push_back_slow_path<RBX::Primitive * const&>(
      (RBX::ContactManager *)((char *)this + 744),
      &__x);
  }
  else
  {
    *v6 = prim;
    *((_QWORD *)this + 94) += 8LL;
  }
  v36 = (RBX::ContactManager *)((char *)this + 768);
  v7 = *((_QWORD *)this + 93);
  v8 = 0;
  v34 = (RBX::ContactManager *)((char *)this + 744);
  do
  {
    v35 = v8;
    v9 = *(_QWORD *)(v7 + 8 * v8);
    for ( i = RBX::Primitive::getFirstContactNew((RBX::Primitive *)v9);
          ;
          i = RBX::Primitive::getNextContactNew((RBX::Primitive *)v9, v11) )
    {
      v11 = i;
      if ( !i )
        break;
      prim0 = i->prim0;
      if ( prim0 == (RBX::Primitive *)v9 )
        prim0 = i->prim1;
      PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(prim0);
      MovingAssemblyRootFast = RBX::Mechanism::getMovingAssemblyRootFast(PrimitiveAssembly);
      if ( MovingAssemblyRootFast )
      {
        filterPhase = MovingAssemblyRootFast->filterPhase;
        v16 = 0;
        if ( filterPhase < 2 || (v16 = depth + (depth != 0x7FFFFFFF && dword_2868990 != depth), filterPhase <= 9) )
        {
          v17 = *((_QWORD *)this + 99);
          v18 = *((_QWORD *)this + 100);
          if ( v17 == v18 )
            goto LABEL_22;
          v19 = (RBX::Assembly *)*((_QWORD *)this + 103);
          if ( v19 == MovingAssemblyRootFast )
            goto LABEL_22;
          v20 = ((v18 - v17) >> 4) - 1;
          v21 = (__int64)MovingAssemblyRootFast + ((unsigned __int64)MovingAssemblyRootFast >> 3);
          v22 = 0;
          while ( 1 )
          {
            v23 = v20 & v21;
            v24 = 16 * v23;
            v25 = *(RBX::Assembly **)(v17 + 16 * v23);
            if ( v25 == MovingAssemblyRootFast )
              break;
            if ( v25 != v19 )
            {
              v21 = v22 + v23 + 1;
              if ( ++v22 <= v20 )
                continue;
            }
            goto LABEL_22;
          }
          if ( !(v24 + v17) || v16 < *(_DWORD *)(v17 + v24 + 8) )
          {
LABEL_22:
            v33.first = MovingAssemblyRootFast;
            v33.second = depth + (depth != 0x7FFFFFFF && dword_2868990 != depth);
            v26 = (std::pair<RBX::Assembly *,int> *)*((_QWORD *)this + 97);
            if ( (unsigned __int64)v26 >= *((_QWORD *)this + 98) )
            {
              std::vector<std::pair<RBX::Assembly *,int>>::__push_back_slow_path<std::pair<RBX::Assembly *,int>>(
                v36,
                &v33);
            }
            else
            {
              *v26 = v33;
              *((_QWORD *)this + 97) += 16LL;
            }
          }
        }
      }
    }
    v27 = *(_DWORD *)(v9 + 48);
    v28 = v34;
    if ( v27 > 0 )
    {
      for ( j = 0; j < v27; ++j )
      {
        v30 = *(_QWORD *)(*(_QWORD *)(v9 + 40) + 8 * j);
        v31 = (RBX::Assembly *)(v30 - 16);
        if ( !v30 )
          v31 = 0;
        v33.first = v31;
        v32 = (RBX::Assembly **)*((_QWORD *)this + 94);
        if ( v32 == *((RBX::Assembly ***)this + 95) )
        {
          std::vector<RBX::Primitive *>::__push_back_slow_path<RBX::Primitive * const&>(
            v28,
            (RBX::Primitive *const *)&v33);
          v27 = *(_DWORD *)(v9 + 48);
        }
        else
        {
          *v32 = v31;
          *((_QWORD *)this + 94) += 8LL;
        }
      }
    }
    v8 = v35 + 1;
    v7 = *((_QWORD *)this + 93);
  }
  while ( v35 + 1 < (unsigned __int64)((*((_QWORD *)this + 94) - v7) >> 3) );
  *((_QWORD *)this + 94) = v7;
}


// Address: 0x1de41b0 | Name: _ZN3RBX14ContactManager28markAssemblyTraversedAtDepthEPNS_8AssemblyEi
void __fastcall RBX::ContactManager::markAssemblyTraversedAtDepth(
        RBX::ContactManager *this,
        RBX::Assembly *a,
        int depth)
{
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rdx
  RBX::Assembly *v9; // rsi
  unsigned __int64 v10; // rcx
  __int64 v11; // rdi
  RBX::Assembly *v12; // rbp
  __int64 v13; // rbx

  v6 = *((_QWORD *)this + 99);
  v7 = (*((_QWORD *)this + 100) - v6) >> 4;
  if ( *((_QWORD *)this + 102) >= (unsigned __int64)(3 * v7) >> 2 )
  {
    RBX::detail::DenseHashTable<RBX::Assembly *,std::pair<RBX::Assembly *,int>,RBX::detail::ItemInterfaceMap<RBX::Assembly *,int>,boost::hash<RBX::Assembly *>,std::equal_to<RBX::Assembly *>>::rehash((RBX::ContactManager *)((char *)this + 792));
    v6 = *((_QWORD *)this + 99);
    v7 = (*((_QWORD *)this + 100) - v6) >> 4;
  }
  v8 = v7 - 1;
  v9 = (RBX::Assembly *)*((_QWORD *)this + 103);
  v10 = v8 & ((unsigned __int64)a + ((unsigned __int64)a >> 3));
  v11 = 16 * v10;
  v12 = *(RBX::Assembly **)(v6 + 16 * v10);
  if ( v12 == v9 )
  {
LABEL_7:
    *(_QWORD *)(v6 + v11) = a;
    ++*((_QWORD *)this + 102);
  }
  else
  {
    v13 = 1;
    while ( v12 != a )
    {
      v10 = v8 & (v13 + v10);
      v11 = 16 * v10;
      v12 = *(RBX::Assembly **)(v6 + 16 * v10);
      ++v13;
      if ( v12 == v9 )
        goto LABEL_7;
    }
  }
  *(_DWORD *)(v6 + 16 * v10 + 8) = depth;
}


// Address: 0x1de4280 | Name: _ZN3RBX14ContactManager29checkMarkIslandIfLocallyOwnedEPNS_8AssemblyE
void __fastcall RBX::ContactManager::checkMarkIslandIfLocallyOwned(RBX::ContactManager *this, RBX::Assembly *a)
{
  _QWORD *v2; // r10
  __int64 *v3; // r9
  __int64 v4; // r14
  __int64 v5; // rcx
  RBX::Assembly *v6; // r11
  unsigned __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  unsigned __int64 v10; // rax
  RBX::Assembly *v11; // rdi

  if ( *((_QWORD *)this + 89) )
  {
    v2 = *(_QWORD **)(*((_QWORD *)this + 92) + 8LL * *((_QWORD *)this + 88));
    if ( v2 )
    {
      while ( 1 )
      {
        v3 = (__int64 *)v2[2];
        v4 = *v3;
        v5 = v3[1];
        if ( *v3 != v5 )
        {
          v6 = (RBX::Assembly *)v3[4];
          if ( v6 != a )
          {
            v7 = ((v5 - v4) >> 4) - 1;
            v8 = (__int64)a + ((unsigned __int64)a >> 3);
            v9 = 0;
            while ( 1 )
            {
              v10 = v7 & v8;
              v11 = *(RBX::Assembly **)(v4 + 16 * v10);
              if ( v11 == a )
                break;
              if ( v11 != v6 )
              {
                v8 = v9 + v10 + 1;
                if ( ++v9 <= v7 )
                  continue;
              }
              goto LABEL_11;
            }
            if ( 16 * v10 + v4 )
              break;
          }
        }
LABEL_11:
        v2 = (_QWORD *)*v2;
        if ( !v2 )
          return;
      }
      *((_BYTE *)v3 + 48) = 1;
    }
  }
}


// Address: 0x1de83d0 | Name: _GLOBAL__sub_I_ContactManager.cpp
void __cdecl GLOBAL__sub_I_ContactManager_cpp()
{
  qword_2AAF1A8 = (__int64)boost::system::generic_category();
  qword_2AAF1B0 = (__int64)boost::system::generic_category();
  qword_2AAF1B8 = (__int64)boost::system::system_category();
  dword_2AAF1C4 = FLog::RegisterLogGroup("DeferredVoxelUpdates", &byte_2AAF1C0, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AAF1C8 = FLog::RegisterInt(
                    "IntersectingOthersCallsAllowedOnSpawn",
                    &dword_2868978,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2AAF1D0 = FLog::RegisterFlag(
                    "TerrainRaycastsRespectCollisionGroups",
                    &byte_2AAF1CC,
                    FastVarType::FASTVARTYPE_SYNC);
  dword_2AAF1D4 = RBX::Memory::registerCategory(
                    "physics/spatialhash",
                    RBX::Memory::DeveloperTag::DeveloperTag_PhysicsParts);
  dword_2AAF1D8 = RBX::Memory::registerCategory(
                    "physics/contacts",
                    RBX::Memory::DeveloperTag::DeveloperTag_PhysicsCollision);
  dword_2AAF1DC = FLog::RegisterInt("BroadPhaseIslandMaxSortDepth", &dword_2868990, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AAF1E0 = FLog::RegisterInt(
                    "BroadPhaseIslandAlwaysSimulateDepth",
                    &dword_28689A0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2AAF1E8.value = 0;
  stru_2AAF1E8.name = "ContactWakeImprovements2";
  dword_2AAF1F8 = FLog::RegisterFlag("ContactWakeImprovements2", &stru_2AAF1E8, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2AAF200.value = 0;
  stru_2AAF200.name = "ContactWakeOnNewContact";
  dword_2AAF210 = FLog::RegisterFlag("ContactWakeOnNewContact", &stru_2AAF200, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2AAF218.value = 0;
  stru_2AAF218.name = "FixJointCollisions";
  dword_2AAF228 = FLog::RegisterFlag("FixJointCollisions", &stru_2AAF218, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AAF22C = FLog::RegisterInt(
                    "HighVelocityContactThresholdHundredth",
                    &dword_28689C8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2AAF230.value = 0;
  stru_2AAF230.name = "ParallelCollisions2";
  dword_2AAF240 = FLog::RegisterFlag("ParallelCollisions2", &stru_2AAF230, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2AAF248.value = 0;
  stru_2AAF248.name = "ParallelCollisionDoNothingFaster";
  dword_2AAF258 = FLog::RegisterFlag(
                    "ParallelCollisionDoNothingFaster",
                    &stru_2AAF248,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AAF25C = FLog::RegisterInt("NumberParallelNarrowPhaseTasks", &dword_28689E8, FastVarType::FASTVARTYPE_STATIC);
  dword_2AAF260 = FLog::RegisterInt("NumberParalleNarrowPhaseThreads", &dword_28689F8, FastVarType::FASTVARTYPE_STATIC);
  dword_2AAF264 = FLog::RegisterInt(
                    (const char *)&stru_456C2E.combinedSignal.head.px + 1,
                    &dword_2868A08,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2AAF268.value = 0;
  stru_2AAF268.name = "NewBlockBlockContact";
  dword_2AAF278 = FLog::RegisterFlag("NewBlockBlockContact", &stru_2AAF268, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2AAF280.value = 0;
  stru_2AAF280.name = "OptimizeTerrainStreamOut2";
  dword_2AAF290 = FLog::RegisterFlag("OptimizeTerrainStreamOut2", &stru_2AAF280, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2AAF298.value = 0;
  stru_2AAF298.name = "FixTerrainStreamOutOptOrder";
  dword_2AAF2A8 = FLog::RegisterFlag("FixTerrainStreamOutOptOrder", &stru_2AAF298, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2AAF2B0.value = 0;
  stru_2AAF2B0.name = "TerrainPhysicsDataDeferredSquared";
  dword_2AAF2C0 = FLog::RegisterFlag(
                    "TerrainPhysicsDataDeferredSquared",
                    &stru_2AAF2B0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AAF2C4 = FLog::RegisterInt(
                    "TerrainPhysicsDataDeferredSquaredBudgetTimeMicroSec",
                    &dword_2868A38,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AAF2C8 = FLog::RegisterInt(
                    "TerrainPhysicsDataDeferredSquaredBudgetMinPercent",
                    &dword_2868A48,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AAF2CC = FLog::RegisterInt(
                    "TerrainPhysicsDeferredSquaredTimerCheckInverse",
                    &dword_2868A58,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2AAF2D0.value = 0;
  stru_2AAF2D0.name = "UseRefactoredHitTest";
  dword_2AAF2E0 = FLog::RegisterFlag("UseRefactoredHitTest", &stru_2AAF2D0, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2AAF2E8.value = 0;
  stru_2AAF2E8.name = "UseRefactoredRaycast";
  dword_2AAF2F8 = FLog::RegisterFlag("UseRefactoredRaycast", &stru_2AAF2E8, FastVarType::FASTVARTYPE_DYNAMIC);
}


