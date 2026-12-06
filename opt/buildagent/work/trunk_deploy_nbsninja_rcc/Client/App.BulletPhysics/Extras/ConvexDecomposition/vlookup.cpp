// Address: 0x1db8d80 | Name: _Z11Vl_getIndexPvPKf
unsigned int __fastcall Vl_getIndex(VertexLookup vlook, const float *pos)
{
  Vlookup::VertexPosition vtx; // [rsp+8h] [rbp-10h] BYREF

  vtx = *(Vlookup::VertexPosition *)pos;
  return Vlookup::VertexPool<Vlookup::VertexPosition>::getVertex(
           (Vlookup::VertexPool<Vlookup::VertexPosition> *)vlook,
           &vtx);
}


// Address: 0x1db8e90 | Name: _Z21Vl_createVertexLookupv
VertexLookup __cdecl Vl_createVertexLookup()
{
  VertexLookup result; // rax

  result = operator new(0x48u);
  *(_OWORD *)((char *)result + 8) = 0;
  *(_QWORD *)result = (char *)result + 8;
  *(_OWORD *)((char *)result + 24) = 0;
  *((_QWORD *)result + 5) = 0;
  *((_QWORD *)result + 8) = 0;
  return result;
}


// Address: 0x1db8ef0 | Name: _Z22Vl_releaseVertexLookupPv
void __fastcall Vl_releaseVertexLookup(VertexLookup vlook)
{
  void *v2; // rdi

  if ( vlook )
  {
    v2 = (void *)*((_QWORD *)vlook + 3);
    if ( v2 )
    {
      *((_QWORD *)vlook + 4) = v2;
      operator delete(v2);
    }
    std::__tree<Vlookup::VertexID,Vlookup::VertexLess,std::allocator<Vlookup::VertexID>>::destroy(
      (std::__tree<Vlookup::VertexID,Vlookup::VertexLess,std::allocator<Vlookup::VertexID> > *)vlook,
      *((std::__tree<Vlookup::VertexID,Vlookup::VertexLess,std::allocator<Vlookup::VertexID> >::__node_pointer *)vlook
      + 1));
    operator delete(vlook);
  }
}


// Address: 0x1dbd3f0 | Name: _ZNK7Vlookup10VertexLessclENS_8VertexIDES1_
bool __fastcall Vlookup::VertexLess::operator()(
        const Vlookup::VertexLess *this,
        Vlookup::VertexID v1,
        Vlookup::VertexID v2)
{
  int v3; // ecx
  int v4; // esi
  bool result; // al
  int v6; // ecx
  int v7; // esi

  if ( v1.mID != -1 )
    v1.mTracker = (Vlookup::Tracker *)(*(_QWORD *)v1.mTracker->mList + 12LL * v1.mID);
  if ( v2.mID != -1 )
    v2.mTracker = (Vlookup::Tracker *)(*(_QWORD *)v2.mTracker->mList + 12LL * v2.mID);
  v3 = (int)(float)(v1.mTracker->mFind.mPos[0] * 10000.0);
  v4 = (int)(float)(v2.mTracker->mFind.mPos[0] * 10000.0);
  result = 1;
  if ( v3 >= v4 )
  {
    if ( v3 <= v4 )
    {
      v6 = (int)(float)(v1.mTracker->mFind.mPos[1] * 10000.0);
      v7 = (int)(float)(v2.mTracker->mFind.mPos[1] * 10000.0);
      if ( v6 >= v7 )
        return v6 <= v7
            && (int)(float)(v1.mTracker->mFind.mPos[2] * 10000.0) < (int)(float)(10000.0 * v2.mTracker->mFind.mPos[2]);
    }
    else
    {
      return 0;
    }
  }
  return result;
}


// Address: 0x1dc6940 | Name: _ZN7Vlookup10VertexPoolINS_14VertexPositionEE9getVertexERKS1_
int __fastcall Vlookup::VertexPool<Vlookup::VertexPosition>::getVertex(
        Vlookup::VertexPool<Vlookup::VertexPosition> *this,
        const Vlookup::VertexPosition *vtx)
{
  Vlookup::Tracker *v4; // r15
  std::__tree<Vlookup::VertexID,Vlookup::VertexLess,std::allocator<Vlookup::VertexID> >::iterator v5; // rax
  unsigned __int64 v6; // r14
  void *v7; // rsi
  __int64 v8; // rcx
  signed __int64 v9; // r13
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rax
  __int64 v14; // rbp
  char *v15; // rax
  char *v16; // rdi
  char *v17; // r8
  char *v18; // rcx
  char *v19; // r12
  std::__tree<Vlookup::VertexID,Vlookup::VertexLess,std::allocator<Vlookup::VertexID> >::__node_base_pointer *v20; // rax
  std::__tree<Vlookup::VertexID,Vlookup::VertexLess,std::allocator<Vlookup::VertexID> >::__node_base_pointer *v21; // rbp
  Vlookup::VertexID *v22; // rax
  std::__tree<Vlookup::VertexID,Vlookup::VertexLess,std::allocator<Vlookup::VertexID> >::__parent_pointer v23; // rcx
  __int64 v24; // rcx
  void *src; // [rsp+8h] [rbp-50h]
  char *srca; // [rsp+8h] [rbp-50h]
  Vlookup::VertexID __v; // [rsp+10h] [rbp-48h] BYREF
  std::__tree<Vlookup::VertexID,Vlookup::VertexLess,std::allocator<Vlookup::VertexID> >::__parent_pointer __parent; // [rsp+20h] [rbp-38h] BYREF

  v4 = (Vlookup::Tracker *)((char *)this + 48);
  *((Vlookup::VertexPosition *)this + 4) = *vtx;
  *((_QWORD *)this + 8) = (char *)this + 24;
  __v.mID = -1;
  __v.mTracker = (Vlookup::Tracker *)((char *)this + 48);
  v5.__ptr_ = std::__tree<Vlookup::VertexID,Vlookup::VertexLess,std::allocator<Vlookup::VertexID>>::find<Vlookup::VertexID>(
                (std::__tree<Vlookup::VertexID,Vlookup::VertexLess,std::allocator<Vlookup::VertexID> > *)this,
                &__v).__ptr_;
  if ( v5.__ptr_ == (std::__tree_iterator<Vlookup::VertexID,std::__tree_node<Vlookup::VertexID,void *> *,long>::__iter_pointer)((char *)this + 8) )
  {
    v7 = (void *)*((_QWORD *)this + 3);
    v8 = *((_QWORD *)this + 4);
    v9 = v8 - (_QWORD)v7;
    v6 = 0xAAAAAAAAAAAAAAABLL * ((v8 - (__int64)v7) >> 2);
    v10 = *((_QWORD *)this + 5);
    if ( v10 == v8 )
    {
      v11 = 0x1555555555555555LL;
      if ( v6 + 1 > 0x1555555555555555LL )
      {
        std::__vector_base_common<true>::__throw_length_error((char *)this + 24);
        JUMPOUT(0x1DC6B65);
      }
      v12 = 0xAAAAAAAAAAAAAAABLL * ((v10 - (__int64)v7) >> 2);
      if ( v12 > 0xAAAAAAAAAAAAAA9LL )
        goto LABEL_10;
      v13 = 2 * v12;
      if ( v13 < v6 + 1 )
        v13 = v6 + 1;
      v11 = v13;
      if ( v13 )
      {
LABEL_10:
        src = (void *)*((_QWORD *)this + 3);
        v14 = v11;
        v15 = (char *)operator new(12 * v11);
        v7 = src;
      }
      else
      {
        v14 = 0;
        v15 = 0;
      }
      v16 = &v15[12 * v6];
      v17 = &v15[12 * v14];
      *((_DWORD *)v16 + 2) = LODWORD(vtx->mPos[2]);
      *(_QWORD *)v16 = *(_QWORD *)vtx->mPos;
      v18 = v16 + 12;
      if ( v9 > 0 )
      {
        v19 = &v15[12 * v14];
        srca = &v15[12 * v6 + 12];
        memcpy(&v16[12 * (v9 / -12)], v7, v9);
        v18 = srca;
        v17 = v19;
      }
      *((_QWORD *)this + 3) = &v16[12 * (v9 / -12)];
      *((_QWORD *)this + 4) = v18;
      *((_QWORD *)this + 5) = v17;
      if ( v7 )
        operator delete(v7);
    }
    else
    {
      *(float *)(v8 + 8) = vtx->mPos[2];
      *(_QWORD *)v8 = *(_QWORD *)vtx->mPos;
      *((_QWORD *)this + 4) += 12LL;
    }
    __v.mID = v6;
    __v.mTracker = v4;
    v20 = std::__tree<Vlookup::VertexID,Vlookup::VertexLess,std::allocator<Vlookup::VertexID>>::__find_equal<Vlookup::VertexID>(
            (std::__tree<Vlookup::VertexID,Vlookup::VertexLess,std::allocator<Vlookup::VertexID> > *)this,
            &__parent,
            &__v);
    if ( !*v20 )
    {
      v21 = v20;
      v22 = (Vlookup::VertexID *)operator new(0x30u);
      v22[2] = __v;
      v23 = __parent;
      *v22 = 0;
      *(_QWORD *)&v22[1].mID = v23;
      *v21 = (std::__tree<Vlookup::VertexID,Vlookup::VertexLess,std::allocator<Vlookup::VertexID> >::__node_base_pointer)v22;
      v24 = **(_QWORD **)this;
      if ( v24 )
      {
        *(_QWORD *)this = v24;
        v22 = (Vlookup::VertexID *)*v21;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
        *((std::__tree_node_base<void *> **)this + 1),
        (std::__tree_node_base<void *> *)v22);
      ++*((_QWORD *)this + 2);
    }
  }
  else
  {
    LODWORD(v6) = v5.__ptr_[4].__left_;
  }
  return v6;
}


