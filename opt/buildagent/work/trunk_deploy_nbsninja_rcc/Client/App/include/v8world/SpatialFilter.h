// Address: 0x1e3ea30 | Name: _ZNK3RBX13SpatialFilter12getStageTypeEv
RBX::IStage::StageType __fastcall RBX::SpatialFilter::getStageType(const RBX::SpatialFilter *this)
{
  return SPATIAL_FILTER;
}


// Address: 0x1e3f4c0 | Name: _ZNSt3__17__sort3IRN3RBX13SpatialFilterUt_EPNS2_31AssemblyLocalSimulationSortItemEEEjT0_S7_S7_T_
unsigned int __fastcall std::__sort3<RBX::SpatialFilter::{unnamed type#1} &,RBX::SpatialFilter::AssemblyLocalSimulationSortItem *>(
        RBX::SpatialFilter::AssemblyLocalSimulationSortItem *__x,
        RBX::SpatialFilter::AssemblyLocalSimulationSortItem *__y,
        RBX::SpatialFilter::AssemblyLocalSimulationSortItem *__z,
        struct {_BYTE gap0;} *__c)
{
  int depthFromOwner; // ecx
  bool v5; // al
  bool v6; // sf
  bool v7; // of
  char v8; // cl
  unsigned int result; // eax
  int v10; // eax
  bool v11; // cc
  int v12; // eax
  bool v13; // cc
  RBX::SpatialFilter::AssemblyLocalSimulationSortItem v14; // [rsp+0h] [rbp-18h]
  RBX::SpatialFilter::AssemblyLocalSimulationSortItem v15; // [rsp+0h] [rbp-18h]
  RBX::SpatialFilter::AssemblyLocalSimulationSortItem v16; // [rsp+0h] [rbp-18h]
  RBX::SpatialFilter::AssemblyLocalSimulationSortItem v17; // [rsp+0h] [rbp-18h]
  RBX::SpatialFilter::AssemblyLocalSimulationSortItem v18; // [rsp+0h] [rbp-18h]

  depthFromOwner = __y->depthFromOwner;
  if ( depthFromOwner == __x->depthFromOwner )
  {
    v5 = __x->sqrDistanceToFocus > __y->sqrDistanceToFocus;
    v7 = __OFSUB__(__z->depthFromOwner, depthFromOwner);
    v6 = __z->depthFromOwner - depthFromOwner < 0;
    if ( __z->depthFromOwner != depthFromOwner )
      goto LABEL_3;
LABEL_9:
    v8 = __y->sqrDistanceToFocus > __z->sqrDistanceToFocus;
    if ( !v5 )
      goto LABEL_4;
    goto LABEL_10;
  }
  v5 = depthFromOwner < __x->depthFromOwner;
  v7 = __OFSUB__(__z->depthFromOwner, depthFromOwner);
  v6 = __z->depthFromOwner - depthFromOwner < 0;
  if ( __z->depthFromOwner == depthFromOwner )
    goto LABEL_9;
LABEL_3:
  v8 = v6 ^ v7;
  if ( !v5 )
  {
LABEL_4:
    result = 0;
    if ( !v8 )
      return result;
    v14 = *__y;
    *__y = *__z;
    *__z = v14;
    v10 = __x->depthFromOwner;
    v11 = __y->depthFromOwner < v10;
    if ( __y->depthFromOwner == v10 )
    {
      result = 1;
      if ( __x->sqrDistanceToFocus <= __y->sqrDistanceToFocus )
        return result;
    }
    else
    {
      result = 1;
      if ( !v11 )
        return result;
    }
    v17 = *__x;
    *__x = *__y;
    *__y = v17;
    return 2;
  }
LABEL_10:
  if ( v8 )
  {
    v15 = *__x;
    *__x = *__z;
    *__z = v15;
    return 1;
  }
  v16 = *__x;
  *__x = *__y;
  *__y = v16;
  v12 = __y->depthFromOwner;
  v13 = __z->depthFromOwner < v12;
  if ( __z->depthFromOwner != v12 )
  {
    result = 1;
    if ( !v13 )
      return result;
    goto LABEL_18;
  }
  result = 1;
  if ( __y->sqrDistanceToFocus > __z->sqrDistanceToFocus )
  {
LABEL_18:
    v18 = *__y;
    *__y = *__z;
    *__z = v18;
    return 2;
  }
  return result;
}


