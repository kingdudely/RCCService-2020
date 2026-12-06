// Address: 0x1fd6a60 | Name: _ZN3RBX8Graphics12SceneUpdaterC2EN5boost10shared_ptrINS_9DataModelEEEPNS0_12VisualEngineE
void __fastcall RBX::Graphics::SceneUpdater::SceneUpdater(
        RBX::Graphics::SceneUpdater *this,
        boost::shared_ptr<RBX::DataModel> dataModel,
        RBX::Graphics::VisualEngine *ve)
{
  boost::detail::sp_counted_base *pi; // rbp
  __int64 v5; // rax
  char *v6; // rax
  char *v7; // rax
  const RBX::Instance *v8; // rdi
  RBX::OnDemandInstance *v9; // rax
  void *v10; // rdi
  unsigned int v11; // ebp
  char *v12; // rbx
  boost::_mfi::mf1<void,RBX::Graphics::SceneUpdater,boost::shared_ptr<RBX::Instance> >::F f; // rdi
  char *v14; // rbp
  boost::unordered::detail::table<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::SuperCluster>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex> > > *v15; // r13
  _QWORD *i; // rbp
  __int64 v17; // rdi
  char *v18; // rbp
  boost::unordered::detail::table<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::InstancedCluster2>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex> > > *v19; // rbx
  _QWORD *j; // rbp
  __int64 v21; // rdi
  const RBX::Lighting *px; // rbp
  void *v23; // rdi
  void *ptr; // [rsp+0h] [rbp-C8h] BYREF
  rbx::signals::connection *v25; // [rsp+8h] [rbp-C0h]
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Graphics::SceneUpdater,boost::shared_ptr<RBX::Instance> >,boost::_bi::list2<boost::_bi::value<RBX::Graphics::SceneUpdater *>,boost::arg<1> > > func; // [rsp+10h] [rbp-B8h] BYREF
  rbx::signals::connection *v27; // [rsp+28h] [rbp-A0h]
  rbx::signals::connection *v28; // [rsp+30h] [rbp-98h]
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *v29; // [rsp+38h] [rbp-90h]
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *v30; // [rsp+40h] [rbp-88h]
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *v31; // [rsp+48h] [rbp-80h]
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *v32; // [rsp+50h] [rbp-78h]
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *v33; // [rsp+58h] [rbp-70h]
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *v34; // [rsp+60h] [rbp-68h]
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *v35; // [rsp+68h] [rbp-60h]
  boost::unordered::unordered_map<RBX::GfxPart *,RBX::Graphics::SceneUpdater::GfxPartEntry,boost::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<std::pair<const RBX::GfxPart *,RBX::Graphics::SceneUpdater::GfxPartEntry>,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *v36; // [rsp+70h] [rbp-58h]
  char *v37; // [rsp+78h] [rbp-50h]
  __m128i v38[4]; // [rsp+80h] [rbp-48h] BYREF

  pi = dataModel.pn.pi_;
  *(_QWORD *)this = off_29A5F60;
  *(_OWORD *)((char *)this + 24) = 0;
  *(_OWORD *)((char *)this + 8) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_QWORD *)this + 6) = *(_QWORD *)&dataModel.pn.pi_[106].use_count_;
  *(_OWORD *)((char *)this + 56) = 0;
  *((_QWORD *)this + 9) = 0;
  *((_QWORD *)this + 10) = *(_QWORD *)dataModel.px;
  v5 = *((_QWORD *)dataModel.px + 1);
  *((_QWORD *)this + 11) = v5;
  if ( v5 )
    _InterlockedAdd((volatile signed __int32 *)(v5 + 8), 1u);
  *((__m128i *)this + 6) = _mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)&dataModel.pn.pi_[108].use_count_), 78);
  *((_DWORD *)this + 28) = 0;
  *(_OWORD *)((char *)this + 152) = 0;
  *(_OWORD *)((char *)this + 136) = 0;
  *(_OWORD *)((char *)this + 120) = 0;
  *((_QWORD *)this + 21) = 0;
  boost::singleton_pool<boost::fast_pool_allocator_tag,8u,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>::is_from(0);
  v25 = (rbx::signals::connection *)((char *)this + 144);
  v35 = (std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *)((char *)this + 160);
  *((_QWORD *)this + 22) = 0;
  v28 = (rbx::signals::connection *)((char *)this + 136);
  v27 = (rbx::signals::connection *)((char *)this + 152);
  boost::singleton_pool<boost::fast_pool_allocator_tag,24u,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>::is_from(0);
  *((_QWORD *)this + 23) = 0;
  *((_DWORD *)this + 48) = 1065353216;
  *(_OWORD *)((char *)this + 200) = 0;
  boost::singleton_pool<boost::fast_pool_allocator_tag,8u,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>::is_from(0);
  v34 = (std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *)((char *)this + 200);
  *((_QWORD *)this + 27) = 0;
  boost::singleton_pool<boost::fast_pool_allocator_tag,24u,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>::is_from(0);
  *((_QWORD *)this + 28) = 0;
  *((_DWORD *)this + 58) = 1065353216;
  *((_OWORD *)this + 15) = 0;
  boost::singleton_pool<boost::fast_pool_allocator_tag,8u,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>::is_from(0);
  v33 = (std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *)((char *)this + 240);
  *((_QWORD *)this + 32) = 0;
  boost::singleton_pool<boost::fast_pool_allocator_tag,24u,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>::is_from(0);
  *((_QWORD *)this + 33) = 0;
  *((_DWORD *)this + 68) = 1065353216;
  *(_OWORD *)((char *)this + 280) = 0;
  boost::singleton_pool<boost::fast_pool_allocator_tag,8u,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>::is_from(0);
  v32 = (std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *)((char *)this + 280);
  *((_QWORD *)this + 37) = 0;
  boost::singleton_pool<boost::fast_pool_allocator_tag,24u,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>::is_from(0);
  *((_QWORD *)this + 38) = 0;
  *((_DWORD *)this + 78) = 1065353216;
  *((_QWORD *)this + 40) = (char *)this + 320;
  v37 = (char *)this + 320;
  *((_QWORD *)this + 41) = (char *)this + 320;
  boost::singleton_pool<boost::fast_pool_allocator_tag,32u,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>::is_from(0);
  boost::singleton_pool<boost::fast_pool_allocator_tag,48u,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>::is_from(0);
  v36 = (boost::unordered::unordered_map<RBX::GfxPart *,RBX::Graphics::SceneUpdater::GfxPartEntry,boost::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<std::pair<const RBX::GfxPart *,RBX::Graphics::SceneUpdater::GfxPartEntry>,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *)((char *)this + 336);
  *((_BYTE *)this + 336) = 0;
  boost::singleton_pool<boost::fast_pool_allocator_tag,8u,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>::is_from(0);
  *(_OWORD *)((char *)this + 344) = 0x10u;
  *((_DWORD *)this + 90) = 1065353216;
  *((_OWORD *)this + 24) = 0;
  *((_OWORD *)this + 23) = 0;
  boost::singleton_pool<boost::fast_pool_allocator_tag,8u,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>::is_from(0);
  v31 = (std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *)((char *)this + 384);
  *((_QWORD *)this + 50) = 0;
  boost::singleton_pool<boost::fast_pool_allocator_tag,24u,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>::is_from(0);
  *((_QWORD *)this + 51) = 0;
  *((_DWORD *)this + 104) = 1065353216;
  *((_BYTE *)this + 424) = 0;
  *((_OWORD *)this + 27) = 0x10u;
  *((_DWORD *)this + 112) = 1065353216;
  *(_OWORD *)((char *)this + 456) = 0;
  *((_BYTE *)this + 472) = 0;
  *((_OWORD *)this + 30) = 0x10u;
  *((_DWORD *)this + 124) = 1065353216;
  *(_OWORD *)((char *)this + 520) = 0;
  *(_OWORD *)((char *)this + 504) = 0;
  boost::singleton_pool<boost::fast_pool_allocator_tag,8u,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>::is_from(0);
  v30 = (std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *)((char *)this + 520);
  *((_QWORD *)this + 67) = 0;
  boost::singleton_pool<boost::fast_pool_allocator_tag,24u,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>::is_from(0);
  *((_QWORD *)this + 68) = 0;
  *((_DWORD *)this + 138) = 1065353216;
  *((_BYTE *)this + 560) = 0;
  *(_OWORD *)((char *)this + 568) = 0x10u;
  *((_DWORD *)this + 146) = 1065353216;
  *((_OWORD *)this + 37) = 0;
  *(_OWORD *)((char *)this + 616) = 0;
  *((_QWORD *)this + 76) = (char *)this + 616;
  *((_QWORD *)this + 79) = pi;
  *(_OWORD *)((char *)this + 648) = 0;
  *((_QWORD *)this + 80) = (char *)this + 648;
  *(_OWORD *)((char *)this + 680) = 0;
  *(_OWORD *)((char *)this + 664) = 0;
  *((_QWORD *)this + 87) = 0;
  boost::singleton_pool<boost::fast_pool_allocator_tag,8u,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>::is_from(0);
  v29 = (std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *)((char *)this + 688);
  *((_QWORD *)this + 88) = 0;
  boost::singleton_pool<boost::fast_pool_allocator_tag,24u,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>::is_from(0);
  *((_QWORD *)this + 89) = 0;
  *((_DWORD *)this + 180) = 1065353216;
  *(_OWORD *)((char *)this + 728) = 0;
  *((_QWORD *)this + 93) = 0;
  *((_QWORD *)this + 98) = 0;
  v6 = (char *)operator new(0x78u);
  *((_QWORD *)this + 94) = v6;
  *((_QWORD *)this + 95) = v6 + 120;
  *((_QWORD *)this + 97) = v6;
  *((_QWORD *)this + 96) = v6;
  *((_DWORD *)this + 201) = 0;
  *((_WORD *)this + 404) = 1;
  *((_BYTE *)this + 810) = 0;
  *(_OWORD *)((char *)this + 873) = 0;
  *((_OWORD *)this + 54) = 0;
  *((_OWORD *)this + 53) = 0;
  *((_OWORD *)this + 52) = 0;
  *((_OWORD *)this + 51) = 0;
  *((_OWORD *)this + 56) = 0x10u;
  *((_DWORD *)this + 228) = 1065353216;
  *(_OWORD *)((char *)this + 936) = 0;
  *(_OWORD *)((char *)this + 920) = 0;
  *((_QWORD *)this + 119) = 0;
  v7 = (char *)operator new(0x20u);
  *(__m128i *)((char *)this + 728) = _mm_shuffle_epi32((__m128i)(unsigned __int64)v7, 68);
  *((_QWORD *)this + 93) = v7 + 32;
  if ( byte_285E040 )
    FLog::FastLog(byte_285E040, "SceneUpdater bind - start", 0);
  v8 = *(const RBX::Instance **)(*(_QWORD *)dataModel.px + 792LL);
  v38[0] = (__m128i)(unsigned __int64)RBX::Graphics::SceneUpdater::onWorkspaceDescendantAdded;
  func.f_ = (boost::_mfi::mf1<void,RBX::Graphics::SceneUpdater,boost::shared_ptr<RBX::Instance> >)(unsigned __int64)RBX::Graphics::SceneUpdater::onWorkspaceDescendantAdded;
  func.l_.a1_.t_ = this;
  RBX::Instance::visitDescendants<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Graphics::SceneUpdater,boost::shared_ptr<RBX::Instance>>,boost::_bi::list2<boost::_bi::value<RBX::Graphics::SceneUpdater*>,boost::arg<1>>>>(
    v8,
    &func);
  v9 = RBX::Instance::onDemandWrite(*(RBX::Instance **)(*(_QWORD *)dataModel.px + 792LL));
  func.f_ = (boost::_mfi::mf1<void,RBX::Graphics::SceneUpdater,boost::shared_ptr<RBX::Instance> >)_mm_load_si128(v38);
  func.l_.a1_.t_ = this;
  rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Graphics::SceneUpdater,boost::shared_ptr<RBX::Instance>>,boost::_bi::list2<boost::_bi::value<RBX::Graphics::SceneUpdater*>,boost::arg<1>>>>(
    (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)v9 + 3,
    &func);
  if ( rbx::signals::connection::operator!=(
         (const rbx::signals::connection *)this + 17,
         (const rbx::signals::connection *)&ptr) )
  {
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 17);
    rbx::signals::connection::operator=((rbx::signals::connection *)this + 17, (const rbx::signals::connection *)&ptr);
  }
  v10 = ptr;
  if ( ptr && !_InterlockedSub((volatile signed __int32 *)ptr + 1, 1u) )
    operator delete(v10);
  v11 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
  v12 = (char *)operator new(0x30u);
  *(_QWORD *)v12 = 0x100000000LL;
  *(__m128i *)(v12 + 8) = _mm_unpacklo_epi64(
                            (__m128i)(unsigned __int64)rbx::signals::slot_with_functor<RBX::Graphics::SceneUpdater::SceneUpdater(boost::shared_ptr<RBX::DataModel>,RBX::Graphics::VisualEngine *)::$_0>::do_call,
                            (__m128i)(unsigned __int64)rbx::signals::slot_with_functor<RBX::Graphics::SceneUpdater::SceneUpdater(boost::shared_ptr<RBX::DataModel>,RBX::Graphics::VisualEngine *)::$_0>::do_dtor);
  *((_QWORD *)v12 + 3) = 0;
  *((_QWORD *)v12 + 4) = &qword_2A94470;
  *((_QWORD *)v12 + 5) = this;
  rbx::signals::signal_base::insert((rbx::signals::signal_base *)&qword_2A94470, (rbx::signals::slot_base *)v12);
  func.f_.f_ = (boost::_mfi::mf1<void,RBX::Graphics::SceneUpdater,boost::shared_ptr<RBX::Instance> >::F)v12;
  _InterlockedAdd((volatile signed __int32 *)v12 + 1, 1u);
  RBX::Memory::setCurrentCategory(v11);
  if ( rbx::signals::connection::operator!=(
         (const rbx::signals::connection *)this + 19,
         (const rbx::signals::connection *)&func) )
  {
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 19);
    rbx::signals::connection::operator=((rbx::signals::connection *)this + 19, (const rbx::signals::connection *)&func);
  }
  f = func.f_.f_;
  if ( func.f_.f_ && !_InterlockedSub((volatile signed __int32 *)func.f_.f_ + 1, 1u) )
    operator delete(f);
  if ( byte_285E100 )
    FLog::FastLog(byte_285E100, "After initial bind, added parts: %u", *((const void **)this + 55));
  v14 = (char *)operator new(0x48u);
  boost::singleton_pool<boost::fast_pool_allocator_tag,8u,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>::is_from(0);
  boost::singleton_pool<boost::fast_pool_allocator_tag,32u,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>::is_from(0);
  *v14 = 0;
  boost::singleton_pool<boost::fast_pool_allocator_tag,8u,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>::is_from(0);
  *(_OWORD *)(v14 + 8) = 0x10u;
  *((_DWORD *)v14 + 6) = 1065353216;
  *((_OWORD *)v14 + 2) = 0;
  *((_QWORD *)v14 + 6) = 0x3C8000003C000000LL;
  *((_DWORD *)v14 + 14) = 1006632960;
  *(_QWORD *)(v14 + 60) = 0x42C0000043400000LL;
  *((_DWORD *)v14 + 17) = 1128267776;
  v15 = (boost::unordered::detail::table<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::SuperCluster>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex> > > *)*((_QWORD *)this + 84);
  *((_QWORD *)this + 84) = v14;
  if ( v15 )
  {
    if ( v15->size_ )
    {
      for ( i = &v15->buckets_[v15->bucket_count_].next_->next_; i; i = (_QWORD *)*i )
      {
        v17 = i[3];
        if ( v17 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
      }
    }
    boost::unordered::detail::table<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::SuperCluster>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex>>>::~table(v15);
    operator delete(v15);
  }
  v18 = (char *)operator new(0x48u);
  boost::singleton_pool<boost::fast_pool_allocator_tag,8u,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>::is_from(0);
  boost::singleton_pool<boost::fast_pool_allocator_tag,32u,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>::is_from(0);
  *v18 = 0;
  boost::singleton_pool<boost::fast_pool_allocator_tag,8u,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>::is_from(0);
  *(_OWORD *)(v18 + 8) = 0x10u;
  *((_DWORD *)v18 + 6) = 1065353216;
  *((_OWORD *)v18 + 2) = 0;
  *((_QWORD *)v18 + 6) = 0x3C8000003C000000LL;
  *((_DWORD *)v18 + 14) = 1006632960;
  *(_QWORD *)(v18 + 60) = 0x42C0000043400000LL;
  *((_DWORD *)v18 + 17) = 1128267776;
  v19 = (boost::unordered::detail::table<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::InstancedCluster2>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex> > > *)*((_QWORD *)this + 85);
  *((_QWORD *)this + 85) = v18;
  if ( v19 )
  {
    if ( v19->size_ )
    {
      for ( j = &v19->buckets_[v19->bucket_count_].next_->next_; j; j = (_QWORD *)*j )
      {
        v21 = j[3];
        if ( v21 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
      }
    }
    boost::unordered::detail::table<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::InstancedCluster2>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex>>>::~table(v19);
    operator delete(v19);
  }
  if ( byte_285E040 )
    FLog::FastLog(byte_285E040, "SceneUpdater bind - end", 0);
  if ( *(_QWORD *)dataModel.px )
  {
    px = (const RBX::Lighting *)RBX::ServiceProvider::refByClass<RBX::Lighting>((const RBX::ServiceProvider *)(*(_QWORD *)dataModel.px + 136LL))->px;
    if ( px )
    {
      func.f_ = (boost::_mfi::mf1<void,RBX::Graphics::SceneUpdater,boost::shared_ptr<RBX::Instance> >)(unsigned __int64)RBX::Graphics::SceneUpdater::onPropertyChanged;
      func.l_.a1_.t_ = this;
      rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Graphics::SceneUpdater,RBX::Reflection::PropertyDescriptor const*>,boost::_bi::list2<boost::_bi::value<RBX::Graphics::SceneUpdater*>,boost::arg<1>>>>(
        &px->propertyChangedSignal,
        (const boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Graphics::SceneUpdater,const RBX::Reflection::PropertyDescriptor *>,boost::_bi::list2<boost::_bi::value<RBX::Graphics::SceneUpdater *>,boost::arg<1> > > *)&func);
      if ( rbx::signals::connection::operator!=(v25, (const rbx::signals::connection *)&ptr) )
      {
        rbx::signals::connection::disconnect(v25);
        rbx::signals::connection::operator=(v25, (const rbx::signals::connection *)&ptr);
      }
      v23 = ptr;
      if ( ptr )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)ptr + 1, 1u) )
          operator delete(v23);
      }
      *((_BYTE *)this + 809) = RBX::Lighting::getOutlines(px);
    }
  }
}


// Address: 0x1fd7e80 | Name: _ZN3RBX8Graphics12SceneUpdater26onWorkspaceDescendantAddedEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::Graphics::SceneUpdater::onWorkspaceDescendantAdded(
        RBX::Graphics::SceneUpdater *this,
        boost::shared_ptr<RBX::Instance> descendant)
{
  RBX::PartInstance *v2; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::PartInstance> part; // [rsp+8h] [rbp-30h] BYREF

  v2 = (RBX::PartInstance *)descendant.px->_vptr$EventSource;
  if ( descendant.px->_vptr$EventSource )
  {
    descriptor = v2->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      RBX::shared_from<RBX::PartInstance>(&part.px, v2);
      RBX::Graphics::SceneUpdater::queuePartToCreate(this, &part);
      pi = part.pn.pi_;
      if ( part.pn.pi_ )
      {
        if ( !_InterlockedSub(&part.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
    }
    else if ( descendant.px->_vptr$EventSource )
    {
      if ( __dynamic_cast(
             descendant.px->_vptr$EventSource,
             (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
             (const struct __class_type_info *)&`typeinfo for'RBX::Effect,
             -2) )
      {
        RBX::Graphics::SceneUpdater::queueAttachementToCreate(
          this,
          (const boost::shared_ptr<RBX::Instance> *)descendant.px);
      }
    }
  }
}


// Address: 0x1fd7fa0 | Name: _ZN3RBX8Graphics12SceneUpdater17onPropertyChangedEPKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::Graphics::SceneUpdater::onPropertyChanged(
        RBX::Graphics::SceneUpdater *this,
        const RBX::Reflection::PropertyDescriptor *descriptor)
{
  bool v3; // al
  __int64 v4; // rdi
  RBX::Lighting *v5; // rax

  v3 = descriptor == &RBX::Lighting::desc_Outlines || descriptor == &RBX::Lighting::desc_LegacyOutlines;
  if ( stru_2AB8EA0.value )
  {
    if ( v3 )
    {
      v4 = *((_QWORD *)this + 10);
      if ( v4 )
      {
        v5 = RBX::ServiceProvider::create<RBX::Lighting>((const RBX::ServiceProvider *)(v4 + 136));
        if ( v5 )
          *((_BYTE *)this + 809) = RBX::Lighting::getOutlines(v5);
      }
      *((_BYTE *)this + 810) = 1;
    }
  }
  else if ( v3 )
  {
    RBX::Graphics::SceneUpdater::invalidateAllFastClusters(this);
  }
}


// Address: 0x1fd8010 | Name: _ZN3RBX8Graphics12SceneUpdaterD2Ev
void __fastcall RBX::Graphics::SceneUpdater::~SceneUpdater(RBX::Graphics::SceneUpdater *this)
{
  void *v2; // rdi
  void *v3; // rdi
  __int64 v4; // r15
  __int64 v5; // rbx
  volatile signed __int32 *v6; // r12
  void *v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rcx
  void *v10; // rdi
  void *v11; // rdi
  boost::unordered::detail::table<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::InstancedCluster2>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex> > > *v12; // r15
  _QWORD *i; // rbx
  __int64 v14; // rdi
  boost::unordered::detail::table<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::SuperCluster>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex> > > *v15; // r15
  _QWORD *j; // rbx
  __int64 v17; // rdi
  _QWORD *v18; // r15
  __int64 v19; // r12
  _QWORD *v20; // rbx
  volatile signed __int32 *v21; // rdi
  _QWORD *v22; // r15
  __int64 v23; // r12
  _QWORD *v24; // rbx
  volatile signed __int32 *v25; // rdi
  _QWORD *v26; // r15
  __int64 v27; // r12
  _QWORD *v28; // rbx
  volatile signed __int32 *v29; // rdi
  _OWORD *v30; // rax
  _QWORD *v31; // rcx
  _QWORD *v32; // rdx
  volatile signed __int32 *v33; // rdi
  volatile signed __int32 *v34; // rdi
  volatile signed __int32 *v35; // rdi
  volatile signed __int32 *v36; // rbx
  __int64 v37; // r15
  __int64 v38; // rbx
  volatile signed __int32 *v39; // rdi
  void *v40; // rdi

  *(_QWORD *)this = off_29A5F60;
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<void * const,boost::shared_ptr<RBX::Graphics::GuiCluster>>>,void *,boost::shared_ptr<RBX::Graphics::GuiCluster>,boost::hash<void *>,std::equal_to<void *>>>::~table((boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<void *const,boost::shared_ptr<RBX::Graphics::GuiCluster> > >,void *,boost::shared_ptr<RBX::Graphics::GuiCluster>,boost::hash<void *>,std::equal_to<void *> > > *)((char *)this + 888));
  v2 = (void *)*((_QWORD *)this + 108);
  if ( v2 )
  {
    *((_QWORD *)this + 109) = v2;
    operator delete(v2);
  }
  v3 = (void *)*((_QWORD *)this + 105);
  if ( v3 )
  {
    *((_QWORD *)this + 106) = v3;
    operator delete(v3);
  }
  v4 = *((_QWORD *)this + 102);
  if ( v4 )
  {
    v5 = *((_QWORD *)this + 103);
    if ( v5 == v4 )
    {
      v7 = (void *)*((_QWORD *)this + 102);
    }
    else
    {
      do
      {
        v6 = *(volatile signed __int32 **)(v5 - 8);
        if ( v6 )
        {
          if ( !_InterlockedSub(v6 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
            if ( !_InterlockedSub(v6 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
          }
        }
        v5 -= 16;
      }
      while ( v4 != v5 );
      v7 = (void *)*((_QWORD *)this + 102);
    }
    *((_QWORD *)this + 103) = v4;
    operator delete(v7);
  }
  v8 = *((_QWORD *)this + 96);
  v9 = *((_QWORD *)this + 98);
  v10 = (void *)*((_QWORD *)this + 94);
  if ( (*((_QWORD *)this + 95) - v8) >> 3 <= v9 )
    v9 -= (__int64)(*((_QWORD *)this + 95) - (_QWORD)v10) >> 3;
  *((_QWORD *)this + 96) = v8 + 8 * v9;
  if ( v10 )
    operator delete(v10);
  v11 = (void *)*((_QWORD *)this + 91);
  if ( v11 )
  {
    *((_QWORD *)this + 92) = v11;
    operator delete(v11);
  }
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>>::~__hash_table((std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *)((char *)this + 688));
  v12 = (boost::unordered::detail::table<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::InstancedCluster2>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex> > > *)*((_QWORD *)this + 85);
  if ( v12 )
  {
    if ( v12->size_ )
    {
      for ( i = &v12->buckets_[v12->bucket_count_].next_->next_; i; i = (_QWORD *)*i )
      {
        v14 = i[3];
        if ( v14 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
      }
    }
    boost::unordered::detail::table<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::InstancedCluster2>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex>>>::~table(v12);
    operator delete(v12);
  }
  v15 = (boost::unordered::detail::table<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::SuperCluster>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex> > > *)*((_QWORD *)this + 84);
  if ( v15 )
  {
    if ( v15->size_ )
    {
      for ( j = &v15->buckets_[v15->bucket_count_].next_->next_; j; j = (_QWORD *)*j )
      {
        v17 = j[3];
        if ( v17 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
      }
    }
    boost::unordered::detail::table<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::SuperCluster>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex>>>::~table(v15);
    operator delete(v15);
  }
  std::__tree<std::__value_type<void *,RBX::Graphics::FastCluster *>,std::__map_value_compare<void *,std::__value_type<void *,RBX::Graphics::FastCluster *>,std::less<void *>,true>,std::allocator<std::__value_type<void *,RBX::Graphics::FastCluster *>>>::destroy(
    (std::__tree<std::__value_type<void *,RBX::Graphics::FastCluster *>,std::__map_value_compare<void *,std::__value_type<void *,RBX::Graphics::FastCluster *>,std::less<void *>,true>,std::allocator<std::__value_type<void *,RBX::Graphics::FastCluster *> > > *)((char *)this + 640),
    *((std::__tree<std::__value_type<void *,RBX::Graphics::FastCluster *>,std::__map_value_compare<void *,std::__value_type<void *,RBX::Graphics::FastCluster *>,std::less<void *>,true>,std::allocator<std::__value_type<void *,RBX::Graphics::FastCluster *> > >::__node_pointer *)this
    + 81));
  std::__tree<std::__value_type<RBX::GfxPart *,RBX::AsyncResult::Dependency>,std::__map_value_compare<RBX::GfxPart *,std::__value_type<RBX::GfxPart *,RBX::AsyncResult::Dependency>,std::less<RBX::GfxPart *>,true>,std::allocator<std::__value_type<RBX::GfxPart *,RBX::AsyncResult::Dependency>>>::destroy(
    (std::__tree<std::__value_type<RBX::GfxPart *,RBX::AsyncResult::Dependency>,std::__map_value_compare<RBX::GfxPart *,std::__value_type<RBX::GfxPart *,RBX::AsyncResult::Dependency>,std::less<RBX::GfxPart *>,true>,std::allocator<std::__value_type<RBX::GfxPart *,RBX::AsyncResult::Dependency> > > *)((char *)this + 608),
    *((std::__tree<std::__value_type<RBX::GfxPart *,RBX::AsyncResult::Dependency>,std::__map_value_compare<RBX::GfxPart *,std::__value_type<RBX::GfxPart *,RBX::AsyncResult::Dependency>,std::less<RBX::GfxPart *>,true>,std::allocator<std::__value_type<RBX::GfxPart *,RBX::AsyncResult::Dependency> > >::__node_pointer *)this
    + 77));
  v18 = (_QWORD *)*((_QWORD *)this + 75);
  if ( v18 )
  {
    if ( *((_QWORD *)this + 72) )
    {
      v19 = *((_QWORD *)this + 71);
      v20 = (_QWORD *)v18[v19];
      do
      {
        v18[v19] = *v20;
        v21 = (volatile signed __int32 *)v20[4];
        if ( v21 && !_InterlockedSub(v21 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
        operator delete(v20);
        --*((_QWORD *)this + 72);
        v20 = (_QWORD *)v18[v19];
      }
      while ( v20 );
      v18 = (_QWORD *)*((_QWORD *)this + 75);
    }
    operator delete(v18);
    *((_OWORD *)this + 37) = 0;
  }
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>>::~__hash_table(
    (std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *)this
  + 13);
  v22 = (_QWORD *)*((_QWORD *)this + 64);
  if ( v22 )
  {
    if ( *((_QWORD *)this + 61) )
    {
      v23 = *((_QWORD *)this + 60);
      v24 = (_QWORD *)v22[v23];
      do
      {
        v22[v23] = *v24;
        v25 = (volatile signed __int32 *)v24[4];
        if ( v25 && !_InterlockedSub(v25 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
        operator delete(v24);
        --*((_QWORD *)this + 61);
        v24 = (_QWORD *)v22[v23];
      }
      while ( v24 );
      v22 = (_QWORD *)*((_QWORD *)this + 64);
    }
    operator delete(v22);
    *(_OWORD *)((char *)this + 504) = 0;
  }
  v26 = (_QWORD *)*((_QWORD *)this + 58);
  if ( v26 )
  {
    if ( *((_QWORD *)this + 55) )
    {
      v27 = *((_QWORD *)this + 54);
      v28 = (_QWORD *)v26[v27];
      do
      {
        v26[v27] = *v28;
        v29 = (volatile signed __int32 *)v28[4];
        if ( v29 && !_InterlockedSub(v29 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
        operator delete(v28);
        --*((_QWORD *)this + 55);
        v28 = (_QWORD *)v26[v27];
      }
      while ( v28 );
      v26 = (_QWORD *)*((_QWORD *)this + 58);
    }
    operator delete(v26);
    *(_OWORD *)((char *)this + 456) = 0;
  }
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>>::~__hash_table((std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *)((char *)this + 384));
  boost::unordered::unordered_map<RBX::GfxPart *,RBX::Graphics::SceneUpdater::GfxPartEntry,boost::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<std::pair<RBX::GfxPart const*,RBX::Graphics::SceneUpdater::GfxPartEntry>,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>>::~unordered_map(
    (boost::unordered::unordered_map<RBX::GfxPart *,RBX::Graphics::SceneUpdater::GfxPartEntry,boost::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<std::pair<const RBX::GfxPart *,RBX::Graphics::SceneUpdater::GfxPartEntry>,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *)this
  + 7);
  v30 = (_OWORD *)((char *)this + 320);
  v31 = (_QWORD *)*((_QWORD *)this + 40);
  if ( (_QWORD *)((char *)this + 320) != v31 )
  {
    do
    {
      v32 = (_QWORD *)*v31;
      *v31 = 0;
      v31[1] = 0;
      v31 = v32;
    }
    while ( v30 != (_OWORD *)v32 );
  }
  *v30 = 0;
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>>::~__hash_table(
    (std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *)this
  + 7);
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>>::~__hash_table(
    (std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *)this
  + 6);
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>>::~__hash_table(
    (std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *)this
  + 5);
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>>::~__hash_table(
    (std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *)this
  + 4);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 19);
  v33 = (volatile signed __int32 *)*((_QWORD *)this + 19);
  if ( v33 && !_InterlockedSub(v33 + 1, 1u) )
    operator delete((void *)v33);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 18);
  v34 = (volatile signed __int32 *)*((_QWORD *)this + 18);
  if ( v34 && !_InterlockedSub(v34 + 1, 1u) )
    operator delete((void *)v34);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 17);
  v35 = (volatile signed __int32 *)*((_QWORD *)this + 17);
  if ( v35 && !_InterlockedSub(v35 + 1, 1u) )
    operator delete((void *)v35);
  RBX::Memory::deallocate(*((void **)this + 15));
  *(_OWORD *)((char *)this + 120) = 0;
  v36 = (volatile signed __int32 *)*((_QWORD *)this + 11);
  if ( v36 )
  {
    if ( !_InterlockedSub(v36 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 16LL))(v36);
      if ( !_InterlockedSub(v36 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 24LL))(v36);
    }
  }
  v37 = *((_QWORD *)this + 7);
  if ( v37 )
  {
    v38 = *((_QWORD *)this + 8);
    if ( v38 == v37 )
    {
      v40 = (void *)*((_QWORD *)this + 7);
    }
    else
    {
      do
      {
        v39 = *(volatile signed __int32 **)(v38 - 8);
        v38 -= 8;
        if ( v39 && !_InterlockedSub(v39 + 1, 1u) )
          operator delete((void *)v39);
      }
      while ( v37 != v38 );
      v40 = (void *)*((_QWORD *)this + 7);
    }
    *((_QWORD *)this + 8) = v37;
    operator delete(v40);
  }
  std::mutex::~mutex((std::mutex *)((char *)this + 8));
}


// Address: 0x1fd8550 | Name: _ZN3RBX8Graphics12SceneUpdaterD0Ev
void __fastcall RBX::Graphics::SceneUpdater::~SceneUpdater(RBX::Graphics::SceneUpdater *this)
{
  RBX::Graphics::SceneUpdater::~SceneUpdater(this);
  operator delete(this);
}


// Address: 0x1fd8570 | Name: _ZN3RBX8Graphics12SceneUpdater6unbindEv
void __fastcall RBX::Graphics::SceneUpdater::unbind(RBX::Graphics::SceneUpdater *this)
{
  __int64 v2; // rbx
  __int64 v3; // r12
  __int64 v4; // r13
  unsigned __int64 v5; // rbp
  volatile signed __int32 *v6; // rdi
  _QWORD *i; // rbx
  __int64 v8; // rdi
  char *v9; // rbx
  char *v10; // r13
  __int64 v11; // rdi
  char *v12; // rcx
  char *v13; // rax
  __int64 v14; // rbx
  bool v15; // zf
  _QWORD *v16; // r12
  std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *>::__next_pointer j; // rbx
  std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *>::__next_pointer next; // rdi
  _QWORD *v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::SuperCluster>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex> > > *v30; // rbx
  _QWORD *k; // rbp
  __int64 v32; // rdi
  boost::unordered::detail::table<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::InstancedCluster2>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex> > > *v33; // rbx
  _QWORD *m; // rbp
  __int64 v35; // rdi
  __int64 v36; // r12
  __int64 v37; // r13
  _QWORD *v38; // rbx
  volatile signed __int32 *v39; // r15
  __int64 v40; // rdx
  std::unordered_set<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > v41[2]; // [rsp+0h] [rbp-58h] BYREF

  if ( byte_285E040 )
    FLog::FastLog(byte_285E040, "SceneUpdater unbind - start", 0);
  v2 = *((_QWORD *)this + 7);
  v3 = *((_QWORD *)this + 8);
  if ( v3 != v2 )
  {
    v4 = 0;
    v5 = 0;
    do
    {
      rbx::signals::connection::disconnect((const rbx::signals::connection *)(v4 + v2));
      ++v5;
      v2 = *((_QWORD *)this + 7);
      v3 = *((_QWORD *)this + 8);
      v4 += 8;
    }
    while ( v5 < (v3 - v2) >> 3 );
  }
  while ( v2 != v3 )
  {
    v6 = *(volatile signed __int32 **)(v3 - 8);
    v3 -= 8;
    if ( v6 )
    {
      if ( !_InterlockedSub(v6 + 1, 1u) )
        operator delete((void *)v6);
    }
  }
  *((_QWORD *)this + 8) = v2;
  if ( byte_285E040 )
    FLog::FastLog(byte_285E040, "SceneUpdater unbind - end", 0);
  for ( i = (_QWORD *)*((_QWORD *)this + 88); i; i = (_QWORD *)*i )
  {
    v8 = i[2];
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  }
  v9 = (char *)*((_QWORD *)this + 80);
  v10 = (char *)this + 648;
  if ( v9 != (char *)this + 648 )
  {
    do
    {
      v11 = *((_QWORD *)v9 + 5);
      if ( v11 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
      v12 = (char *)*((_QWORD *)v9 + 1);
      if ( v12 )
      {
        do
        {
          v13 = v12;
          v12 = *(char **)v12;
        }
        while ( v12 );
      }
      else
      {
        v13 = (char *)*((_QWORD *)v9 + 2);
        if ( *(char **)v13 != v9 )
        {
          v14 = (__int64)(v9 + 16);
          do
          {
            v13 = *(char **)(*(_QWORD *)v14 + 16LL);
            v15 = *(_QWORD *)v13 == *(_QWORD *)v14;
            v14 = *(_QWORD *)v14 + 16LL;
          }
          while ( !v15 );
        }
      }
      v9 = v13;
    }
    while ( v13 != v10 );
  }
  v16 = (_QWORD *)((char *)this + 520);
  std::unordered_set<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>>::unordered_set(
    v41,
    (const std::unordered_set<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *)this
  + 13);
  for ( j = v41[0].__table_.__p1_.__value_.__next_; j; j = j->__next_ )
  {
    next = j[2].__next_;
    if ( next )
      ((void (__fastcall *)(std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *>::__next_pointer))next->__next_[1].__next_)(next);
  }
  if ( *((_QWORD *)this + 89) )
  {
    v19 = (_QWORD *)((char *)this + 688);
    std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>>::__deallocate_node(
      (std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *)((char *)this + 688),
      *((std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> >::__next_pointer *)this
      + 88));
    *((_QWORD *)this + 88) = 0;
    v20 = *((_QWORD *)this + 87);
    if ( v20 )
    {
      v21 = *((_QWORD *)this + 87) & 3LL;
      if ( (unsigned __int64)(v20 - 1) >= 3 )
      {
        v23 = v20 - v21;
        v22 = 0;
        do
        {
          *(_QWORD *)(*v19 + 8 * v22) = 0;
          *(_QWORD *)(*v19 + 8 * v22 + 8) = 0;
          *(_QWORD *)(*v19 + 8 * v22 + 16) = 0;
          *(_QWORD *)(*v19 + 8 * v22 + 24) = 0;
          v22 += 4;
        }
        while ( v23 != v22 );
        if ( !v21 )
          goto LABEL_42;
      }
      else
      {
        v22 = 0;
        if ( (v20 & 3) == 0 )
          goto LABEL_42;
      }
      v24 = -v21;
      do
      {
        *(_QWORD *)(*v19 + 8 * v22++) = 0;
        ++v24;
      }
      while ( v24 );
    }
LABEL_42:
    *((_QWORD *)this + 89) = 0;
  }
  std::__tree<std::__value_type<void *,RBX::Graphics::FastCluster *>,std::__map_value_compare<void *,std::__value_type<void *,RBX::Graphics::FastCluster *>,std::less<void *>,true>,std::allocator<std::__value_type<void *,RBX::Graphics::FastCluster *>>>::destroy(
    (std::__tree<std::__value_type<void *,RBX::Graphics::FastCluster *>,std::__map_value_compare<void *,std::__value_type<void *,RBX::Graphics::FastCluster *>,std::less<void *>,true>,std::allocator<std::__value_type<void *,RBX::Graphics::FastCluster *> > > *)((char *)this + 640),
    *((std::__tree<std::__value_type<void *,RBX::Graphics::FastCluster *>,std::__map_value_compare<void *,std::__value_type<void *,RBX::Graphics::FastCluster *>,std::less<void *>,true>,std::allocator<std::__value_type<void *,RBX::Graphics::FastCluster *> > >::__node_pointer *)this
    + 81));
  *((_QWORD *)this + 80) = v10;
  *(_OWORD *)((char *)this + 648) = 0;
  *((_QWORD *)this + 83) = 0;
  if ( !*((_QWORD *)this + 68) )
    goto LABEL_54;
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>>::__deallocate_node(
    (std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *)this
  + 13,
    *((std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> >::__next_pointer *)this
    + 67));
  *((_QWORD *)this + 67) = 0;
  v25 = *((_QWORD *)this + 66);
  if ( v25 )
  {
    v26 = *((_QWORD *)this + 66) & 3LL;
    if ( (unsigned __int64)(v25 - 1) >= 3 )
    {
      v28 = v25 - v26;
      v27 = 0;
      do
      {
        *(_QWORD *)(*v16 + 8 * v27) = 0;
        *(_QWORD *)(*v16 + 8 * v27 + 8) = 0;
        *(_QWORD *)(*v16 + 8 * v27 + 16) = 0;
        *(_QWORD *)(*v16 + 8 * v27 + 24) = 0;
        v27 += 4;
      }
      while ( v28 != v27 );
      if ( !v26 )
        goto LABEL_53;
    }
    else
    {
      v27 = 0;
      if ( (v25 & 3) == 0 )
        goto LABEL_53;
    }
    v29 = -v26;
    do
    {
      *(_QWORD *)(*v16 + 8 * v27++) = 0;
      ++v29;
    }
    while ( v29 );
  }
LABEL_53:
  *((_QWORD *)this + 68) = 0;
LABEL_54:
  v30 = (boost::unordered::detail::table<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::SuperCluster>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex> > > *)*((_QWORD *)this + 84);
  *((_QWORD *)this + 84) = 0;
  if ( v30 )
  {
    if ( v30->size_ )
    {
      for ( k = &v30->buckets_[v30->bucket_count_].next_->next_; k; k = (_QWORD *)*k )
      {
        v32 = k[3];
        if ( v32 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 8LL))(v32);
      }
    }
    boost::unordered::detail::table<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::SuperCluster>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex>>>::~table(v30);
    operator delete(v30);
  }
  v33 = (boost::unordered::detail::table<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::InstancedCluster2>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex> > > *)*((_QWORD *)this + 85);
  *((_QWORD *)this + 85) = 0;
  if ( v33 )
  {
    if ( v33->size_ )
    {
      for ( m = &v33->buckets_[v33->bucket_count_].next_->next_; m; m = (_QWORD *)*m )
      {
        v35 = m[3];
        if ( v35 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 8LL))(v35);
      }
    }
    boost::unordered::detail::table<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::InstancedCluster2>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex>>>::~table(v33);
    operator delete(v33);
  }
  if ( *((_QWORD *)this + 113) )
  {
    v36 = *((_QWORD *)this + 112);
    v37 = *((_QWORD *)this + 116);
    v38 = *(_QWORD **)(v37 + 8 * v36);
    do
    {
      *(_QWORD *)(v37 + 8 * v36) = *v38;
      v39 = (volatile signed __int32 *)v38[4];
      if ( v39 )
      {
        if ( !_InterlockedSub(v39 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 16LL))(v39);
          if ( !_InterlockedSub(v39 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 24LL))(v39);
        }
      }
      operator delete(v38);
      --*((_QWORD *)this + 113);
      v38 = *(_QWORD **)(v37 + 8 * v36);
    }
    while ( v38 );
    v40 = *((_QWORD *)this + 112);
    if ( v40 )
      memset(*((void **)this + 116), 0, 8 * v40);
  }
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>>::~__hash_table(&v41[0].__table_);
}


// Address: 0x1fd8a60 | Name: _ZN3RBX8Graphics12SceneUpdater17queuePartToCreateERKN5boost10shared_ptrINS_12PartInstanceEEE
void __fastcall RBX::Graphics::SceneUpdater::queuePartToCreate(
        RBX::Graphics::SceneUpdater *this,
        const boost::shared_ptr<RBX::PartInstance> *part)
{
  RBX::PartInstance *v2; // rax
  std::mutex *v3; // r14
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::PartInstance *const,boost::weak_ptr<RBX::PartInstance> > >,RBX::PartInstance *,boost::weak_ptr<RBX::PartInstance>,boost::hash<RBX::PartInstance *>,std::equal_to<RBX::PartInstance *> > >::value_type *v4; // r12
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v6; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::PartInstance *const,boost::weak_ptr<RBX::PartInstance> > >,RBX::PartInstance *,boost::weak_ptr<RBX::PartInstance>,boost::hash<RBX::PartInstance *>,std::equal_to<RBX::PartInstance *> > >::key_type v7[5]; // [rsp+0h] [rbp-28h] BYREF

  v7[0] = v2;
  v3 = (std::mutex *)((char *)this + 8);
  std::mutex::lock((std::mutex *)((char *)this + 8));
  if ( (*((unsigned int (__fastcall **)(boost::shared_ptr<RBX::PartInstance>::element_type *))part->px->_vptr$EventSource
        + 42))(part->px) == 10 )
  {
    if ( byte_2A34A88 )
      FLog::FastLog(
        byte_2A34A88,
        "Frame %u: Adding Megacluster to queue - %p",
        (const void *)*((unsigned int *)this + 28),
        part->px,
        0);
    v7[0] = part->px;
    v4 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::PartInstance * const,boost::weak_ptr<RBX::PartInstance>>>,RBX::PartInstance *,boost::weak_ptr<RBX::PartInstance>,boost::hash<RBX::PartInstance *>,std::equal_to<RBX::PartInstance *>>>::operator[](
           (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::PartInstance *const,boost::weak_ptr<RBX::PartInstance> > >,RBX::PartInstance *,boost::weak_ptr<RBX::PartInstance>,boost::hash<RBX::PartInstance *>,std::equal_to<RBX::PartInstance *> > > *)((char *)this + 472),
           v7);
    v4->second.px = part->px;
    pi = part->pn.pi_;
    v6 = (volatile signed __int32 *)v4->second.pn.pi_;
    if ( pi != (boost::detail::sp_counted_base *)v6 )
    {
      if ( pi )
      {
        _InterlockedAdd(&pi->weak_count_, 1u);
        v6 = (volatile signed __int32 *)v4->second.pn.pi_;
      }
      if ( !v6 || _InterlockedSub(v6 + 3, 1u) )
        goto LABEL_18;
      goto LABEL_17;
    }
  }
  else
  {
    if ( byte_2A34A88 )
      FLog::FastLog(
        byte_2A34A88,
        "Frame %u: Adding part to queue - %p",
        (const void *)*((unsigned int *)this + 28),
        part->px,
        0);
    v7[0] = part->px;
    v4 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::PartInstance * const,boost::weak_ptr<RBX::PartInstance>>>,RBX::PartInstance *,boost::weak_ptr<RBX::PartInstance>,boost::hash<RBX::PartInstance *>,std::equal_to<RBX::PartInstance *>>>::operator[](
           (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::PartInstance *const,boost::weak_ptr<RBX::PartInstance> > >,RBX::PartInstance *,boost::weak_ptr<RBX::PartInstance>,boost::hash<RBX::PartInstance *>,std::equal_to<RBX::PartInstance *> > > *)((char *)this + 424),
           v7);
    v4->second.px = part->px;
    pi = part->pn.pi_;
    v6 = (volatile signed __int32 *)v4->second.pn.pi_;
    if ( pi != (boost::detail::sp_counted_base *)v6 )
    {
      if ( pi )
      {
        _InterlockedAdd(&pi->weak_count_, 1u);
        v6 = (volatile signed __int32 *)v4->second.pn.pi_;
      }
      if ( !v6 || _InterlockedSub(v6 + 3, 1u) )
        goto LABEL_18;
LABEL_17:
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
LABEL_18:
      v4->second.pn.pi_ = pi;
    }
  }
  std::mutex::unlock(v3);
}


// Address: 0x1fd8bc0 | Name: _ZN3RBX8Graphics12SceneUpdater24queueAttachementToCreateERKN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::Graphics::SceneUpdater::queueAttachementToCreate(
        RBX::Graphics::SceneUpdater *this,
        const boost::shared_ptr<RBX::Instance> *instance)
{
  RBX::Instance *v2; // rax
  std::mutex *v3; // r14
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance *const,boost::weak_ptr<RBX::Instance> > >,RBX::Instance *,boost::weak_ptr<RBX::Instance>,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *> > >::value_type *v4; // r15
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v6; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance *const,boost::weak_ptr<RBX::Instance> > >,RBX::Instance *,boost::weak_ptr<RBX::Instance>,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *> > >::key_type px; // [rsp+0h] [rbp-28h] BYREF

  px = v2;
  v3 = (std::mutex *)((char *)this + 8);
  std::mutex::lock((std::mutex *)((char *)this + 8));
  px = instance->px;
  v4 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance * const,boost::weak_ptr<RBX::Instance>>>,RBX::Instance *,boost::weak_ptr<RBX::Instance>,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>>>::operator[](
         (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance *const,boost::weak_ptr<RBX::Instance> > >,RBX::Instance *,boost::weak_ptr<RBX::Instance>,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *> > > *)((char *)this + 560),
         &px);
  v4->second.px = instance->px;
  pi = instance->pn.pi_;
  v6 = (volatile signed __int32 *)v4->second.pn.pi_;
  if ( pi != (boost::detail::sp_counted_base *)v6 )
  {
    if ( pi )
    {
      _InterlockedAdd(&pi->weak_count_, 1u);
      v6 = (volatile signed __int32 *)v4->second.pn.pi_;
    }
    if ( v6 && !_InterlockedSub(v6 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    v4->second.pn.pi_ = pi;
  }
  std::mutex::unlock(v3);
}


// Address: 0x1fd8c70 | Name: _ZN3RBX8Graphics12SceneUpdater28queueInstancedClusterUpdate2EPNS0_17InstancedCluster2E
void __fastcall RBX::Graphics::SceneUpdater::queueInstancedClusterUpdate2(
        RBX::Graphics::SceneUpdater *this,
        RBX::Graphics::InstancedCluster2 *cluster)
{
  RBX::Graphics::InstancedCluster2 **v2; // rax
  RBX::Graphics::InstancedCluster2 *__x; // [rsp+8h] [rbp-20h] BYREF

  __x = cluster;
  std::mutex::lock((std::mutex *)((char *)this + 8));
  v2 = (RBX::Graphics::InstancedCluster2 **)*((_QWORD *)this + 106);
  if ( v2 == *((RBX::Graphics::InstancedCluster2 ***)this + 107) )
  {
    std::vector<RBX::Graphics::InstancedCluster2 *>::__push_back_slow_path<RBX::Graphics::InstancedCluster2 * const&>(
      (RBX::Graphics::SceneUpdater *)((char *)this + 840),
      &__x);
  }
  else
  {
    *v2 = cluster;
    *((_QWORD *)this + 106) += 8LL;
  }
  std::mutex::unlock((std::mutex *)((char *)this + 8));
}


// Address: 0x1fd8cf0 | Name: _ZN3RBX8Graphics12SceneUpdater26queueInstancedPartTransferERKN5boost10shared_ptrINS_12PartInstanceEEE
void __fastcall RBX::Graphics::SceneUpdater::queueInstancedPartTransfer(
        RBX::Graphics::SceneUpdater *this,
        const boost::shared_ptr<RBX::PartInstance> *part)
{
  boost::shared_ptr<RBX::PartInstance>::element_type **v2; // rax
  boost::detail::sp_counted_base *pi; // rcx

  std::mutex::lock((std::mutex *)((char *)this + 8));
  v2 = (boost::shared_ptr<RBX::PartInstance>::element_type **)*((_QWORD *)this + 103);
  if ( v2 == *((boost::shared_ptr<RBX::PartInstance>::element_type ***)this + 104) )
  {
    std::vector<boost::shared_ptr<RBX::PartInstance>>::__push_back_slow_path<boost::shared_ptr<RBX::PartInstance> const&>(
      (RBX::Graphics::SceneUpdater *)((char *)this + 816),
      part);
  }
  else
  {
    *v2 = part->px;
    pi = part->pn.pi_;
    v2[1] = (boost::shared_ptr<RBX::PartInstance>::element_type *)pi;
    if ( pi )
    {
      _InterlockedAdd(&pi->use_count_, 1u);
      v2 = (boost::shared_ptr<RBX::PartInstance>::element_type **)*((_QWORD *)this + 103);
    }
    *((_QWORD *)this + 103) = v2 + 2;
  }
  std::mutex::unlock((std::mutex *)((char *)this + 8));
}


// Address: 0x1fd8d80 | Name: _ZN3RBX8Graphics12SceneUpdater29queueInstancedClusterDestroy2EPNS0_17InstancedCluster2E
void __fastcall RBX::Graphics::SceneUpdater::queueInstancedClusterDestroy2(
        RBX::Graphics::SceneUpdater *this,
        RBX::Graphics::InstancedCluster2 *cluster)
{
  RBX::Graphics::InstancedCluster2 **v2; // rax
  RBX::Graphics::InstancedCluster2 *__x; // [rsp+8h] [rbp-20h] BYREF

  __x = cluster;
  std::mutex::lock((std::mutex *)((char *)this + 8));
  v2 = (RBX::Graphics::InstancedCluster2 **)*((_QWORD *)this + 109);
  if ( v2 == *((RBX::Graphics::InstancedCluster2 ***)this + 110) )
  {
    std::vector<RBX::Graphics::InstancedCluster2 *>::__push_back_slow_path<RBX::Graphics::InstancedCluster2 * const&>(
      (RBX::Graphics::SceneUpdater *)((char *)this + 864),
      &__x);
  }
  else
  {
    *v2 = cluster;
    *((_QWORD *)this + 109) += 8LL;
  }
  std::mutex::unlock((std::mutex *)((char *)this + 8));
}


// Address: 0x1fd8e00 | Name: _ZN3RBX8Graphics12SceneUpdater25processPendingAttachmentsEv
void __fastcall RBX::Graphics::SceneUpdater::processPendingAttachments(RBX::Graphics::SceneUpdater *this)
{
  boost::unordered::detail::true_type v2; // dl
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance *const,boost::weak_ptr<RBX::Instance> > >,RBX::Instance *,boost::weak_ptr<RBX::Instance>,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *> > >::bucket_pointer buckets; // r13
  size_t bucket_count; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  volatile signed __int32 *v6; // rdi
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance *const,boost::weak_ptr<RBX::Instance> > >,RBX::Instance *,boost::weak_ptr<RBX::Instance>,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *> > >::bucket_pointer v7; // r12
  boost::unordered::detail::ptr_bucket::link_pointer v8; // r15
  size_t v9; // rcx
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  RBX::ViewportFrame *parent; // r13
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned __int64 v15; // rcx
  __int64 v16; // rdx
  _QWORD *v17; // rsi
  __int64 v18; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<void *const,boost::shared_ptr<RBX::Graphics::GuiCluster> > >,void *,boost::shared_ptr<RBX::Graphics::GuiCluster>,boost::hash<void *>,std::equal_to<void *> > >::value_type *v19; // rbx
  RBX::Graphics::GuiCluster *v20; // rbp
  volatile signed __int32 *v21; // rbx
  size_t v22; // rbp
  boost::unordered::detail::ptr_bucket *v23; // rbx
  volatile signed __int32 *v24; // rdi
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance *const,boost::weak_ptr<RBX::Instance> > >,RBX::Instance *,boost::weak_ptr<RBX::Instance>,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *> > > v25; // [rsp+8h] [rbp-B0h] BYREF
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance *const,boost::weak_ptr<RBX::Instance> > >,RBX::Instance *,boost::weak_ptr<RBX::Instance>,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *> > > x; // [rsp+38h] [rbp-80h] BYREF
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance *const,boost::weak_ptr<RBX::Instance> > >,RBX::Instance *,boost::weak_ptr<RBX::Instance>,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *> > >::bucket_pointer *p_buckets; // [rsp+68h] [rbp-50h]
  uint64_t enterTimestamp; // [rsp+70h] [rbp-48h]
  RBX::Profiler::Token token; // [rsp+78h] [rbp-40h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<void *const,boost::shared_ptr<RBX::Graphics::GuiCluster> > >,void *,boost::shared_ptr<RBX::Graphics::GuiCluster>,boost::hash<void *>,std::equal_to<void *> > >::key_type k; // [rsp+80h] [rbp-38h] BYREF

  if ( !(_BYTE)byte_2AB8EC0 && __cxa_guard_acquire(&byte_2AB8EC0) )
  {
    qword_2AB8EB8 = RBX::Profiler::getToken("Render", "processPendingAttachments", -1);
    __cxa_guard_release(&byte_2AB8EC0);
  }
  token = qword_2AB8EB8;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AB8EB8);
  v25.current_ = 0;
  *(_OWORD *)&v25.bucket_count_ = 0x10u;
  v25.mlf_ = 1.0;
  *(_OWORD *)&v25.max_load_ = 0;
  std::mutex::lock((std::mutex *)((char *)this + 8));
  x.current_ = 0;
  *(_OWORD *)&x.bucket_count_ = 0x10u;
  x.mlf_ = 1.0;
  p_buckets = &v25.buckets_;
  *(__m128i *)&x.max_load_ = _mm_loadu_si128((const __m128i *)&v25.max_load_);
  v25.size_ = 0;
  *(_OWORD *)&v25.max_load_ = 0;
  if ( (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance *const,boost::weak_ptr<RBX::Instance> > >,RBX::Instance *,boost::weak_ptr<RBX::Instance>,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *> > > *)((char *)this + 560) != &v25 )
    boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance * const,boost::weak_ptr<RBX::Instance>>>,RBX::Instance *,boost::weak_ptr<RBX::Instance>,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>>>::move_assign(
      &v25,
      (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance *const,boost::weak_ptr<RBX::Instance> > >,RBX::Instance *,boost::weak_ptr<RBX::Instance>,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *> > > *)((char *)this + 560),
      v2);
  if ( &x != (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance *const,boost::weak_ptr<RBX::Instance> > >,RBX::Instance *,boost::weak_ptr<RBX::Instance>,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *> > > *)((char *)this + 560) )
    boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance * const,boost::weak_ptr<RBX::Instance>>>,RBX::Instance *,boost::weak_ptr<RBX::Instance>,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>>>::move_assign(
      (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance *const,boost::weak_ptr<RBX::Instance> > >,RBX::Instance *,boost::weak_ptr<RBX::Instance>,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *> > > *)((char *)this + 560),
      &x,
      v2);
  buckets = x.buckets_;
  if ( x.buckets_ )
  {
    if ( x.size_ )
    {
      bucket_count = x.bucket_count_;
      next = x.buckets_[x.bucket_count_].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        v6 = (volatile signed __int32 *)next[4].next_;
        if ( v6 && !_InterlockedSub(v6 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
        operator delete(next);
        --x.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = x.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&x.max_load_ = 0;
  }
  std::mutex::unlock((std::mutex *)((char *)this + 8));
  if ( v25.size_ )
  {
    v7 = v25.buckets_;
    v8 = v25.buckets_[v25.bucket_count_].next_;
    if ( !v8 )
      goto LABEL_41;
    do
    {
      *(_QWORD *)&x.current_ = 0;
      v9 = (size_t)v8[4].next_;
      x.bucket_count_ = v9;
      if ( v9 )
      {
        v10 = *(_DWORD *)(v9 + 8);
        do
        {
          if ( !v10 )
          {
            x.bucket_count_ = 0;
            goto LABEL_39;
          }
          v11 = v10;
          v10 = _InterlockedCompareExchange((volatile signed __int32 *)(v9 + 8), v10 + 1, v10);
        }
        while ( v11 != v10 );
        parent = (RBX::ViewportFrame *)v8[3].next_;
        *(_QWORD *)&x.current_ = parent;
        if ( parent )
        {
          do
          {
            parent = (RBX::ViewportFrame *)parent->parent;
            if ( !parent )
            {
              if ( RBX::Workspace::getConstWorkspaceIfInWorkspace(*(const RBX::Instance **)&x.current_) )
                RBX::Graphics::SceneUpdater::addAttachment(this, (const boost::shared_ptr<RBX::Instance> *)&x);
              goto LABEL_35;
            }
            descriptor = parent->descriptor;
            DescriptorPtr = Class_getDescriptorPtr(0);
          }
          while ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) );
          if ( *((_QWORD *)this + 113) )
          {
            v15 = (21
                 * ((265
                   * ((~((unsigned __int64)parent + ((unsigned __int64)parent >> 3))
                     + (((_QWORD)parent + ((unsigned __int64)parent >> 3)) << 21))
                    ^ ((~((unsigned __int64)parent + ((unsigned __int64)parent >> 3))
                      + (((_QWORD)parent + ((unsigned __int64)parent >> 3)) << 21)) >> 24)))
                  ^ ((265
                    * ((~((unsigned __int64)parent + ((unsigned __int64)parent >> 3))
                      + (((_QWORD)parent + ((unsigned __int64)parent >> 3)) << 21))
                     ^ ((~((unsigned __int64)parent + ((unsigned __int64)parent >> 3))
                       + (((_QWORD)parent + ((unsigned __int64)parent >> 3)) << 21)) >> 24))) >> 14)))
                ^ ((21
                  * ((265
                    * ((~((unsigned __int64)parent + ((unsigned __int64)parent >> 3))
                      + (((_QWORD)parent + ((unsigned __int64)parent >> 3)) << 21))
                     ^ ((~((unsigned __int64)parent + ((unsigned __int64)parent >> 3))
                       + (((_QWORD)parent + ((unsigned __int64)parent >> 3)) << 21)) >> 24)))
                   ^ ((265
                     * ((~((unsigned __int64)parent + ((unsigned __int64)parent >> 3))
                       + (((_QWORD)parent + ((unsigned __int64)parent >> 3)) << 21))
                      ^ ((~((unsigned __int64)parent + ((unsigned __int64)parent >> 3))
                        + (((_QWORD)parent + ((unsigned __int64)parent >> 3)) << 21)) >> 24))) >> 14))) >> 28);
            v16 = (2147483649u * v15) & (*((_QWORD *)this + 112) - 1LL);
            v17 = *(_QWORD **)(*((_QWORD *)this + 116) + 8 * v16);
            if ( v17 )
            {
              while ( 1 )
              {
                v17 = (_QWORD *)*v17;
                if ( !v17 )
                  break;
                v18 = v17[1];
                if ( v18 == 2147483649u * v15 )
                {
                  if ( (RBX::ViewportFrame *)v17[2] == parent )
                    goto LABEL_35;
                }
                else if ( ((*((_QWORD *)this + 112) - 1LL) & v18) != v16 )
                {
                  break;
                }
              }
            }
          }
          k = parent;
          v19 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<void * const,boost::shared_ptr<RBX::Graphics::GuiCluster>>>,void *,boost::shared_ptr<RBX::Graphics::GuiCluster>,boost::hash<void *>,std::equal_to<void *>>>::operator[](
                  (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<void *const,boost::shared_ptr<RBX::Graphics::GuiCluster> > >,void *,boost::shared_ptr<RBX::Graphics::GuiCluster>,boost::hash<void *>,std::equal_to<void *> > > *)((char *)this + 888),
                  &k);
          v20 = (RBX::Graphics::GuiCluster *)operator new(0x348u);
          RBX::Graphics::GuiCluster::GuiCluster(v20, *((RBX::Graphics::VisualEngine **)this + 79), parent);
          boost::shared_ptr<RBX::Graphics::GuiCluster>::reset<RBX::Graphics::GuiCluster>(&v19->second, v20);
        }
LABEL_35:
        v21 = (volatile signed __int32 *)x.bucket_count_;
        if ( x.bucket_count_ )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(x.bucket_count_ + 8), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
            if ( !_InterlockedSub(v21 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
          }
        }
      }
LABEL_39:
      v8 = v8->next_;
    }
    while ( v8 );
  }
  v7 = v25.buckets_;
LABEL_41:
  if ( v7 )
  {
    if ( v25.size_ )
    {
      v22 = v25.bucket_count_;
      v23 = v7[v25.bucket_count_].next_;
      do
      {
        v7[v22] = (boost::unordered::detail::ptr_bucket)v23->next_;
        v24 = (volatile signed __int32 *)v23[4].next_;
        if ( v24 && !_InterlockedSub(v24 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
        operator delete(v23);
        --v25.size_;
        v23 = v7[v22].next_;
      }
      while ( v23 );
      v7 = v25.buckets_;
    }
    operator delete(v7);
    *(_OWORD *)&v25.max_load_ = 0;
  }
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x1fd9400 | Name: _ZN3RBX8Graphics12SceneUpdater13addAttachmentERKN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::Graphics::SceneUpdater::addAttachment(
        RBX::Graphics::SceneUpdater *this,
        const boost::shared_ptr<RBX::Instance> *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v6; // rbp
  RBX::PartInstance *VisibleTorsoSlow; // rbx
  const RBX::Reflection::ClassDescriptor *v8; // rbp
  char v9; // r12
  RBX::Reflection::ClassDescriptor *v10; // rax
  RBX::Instance *parent; // rdi
  RBX::Instance *ConstFirstChildByName; // rsi
  RBX::Humanoid *px; // rbx
  const RBX::Reflection::ClassDescriptor *v14; // rbp
  RBX::Reflection::ClassDescriptor *v15; // rax
  boost::detail::sp_counted_base *pi; // rbp
  RBX::Instance *v17; // rdi
  RBX::Instance *v18; // rsi
  const RBX::Reflection::ClassDescriptor *v19; // rbp
  RBX::Reflection::ClassDescriptor *v20; // rax
  boost::detail::sp_counted_base *v21; // rbp
  const RBX::Reflection::ClassDescriptor *v22; // rbp
  RBX::Reflection::ClassDescriptor *v23; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v24; // rax
  boost::detail::sp_counted_base *v25; // rcx
  RBX::Graphics::LightObject *v26; // rbx
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *v27; // r14
  unsigned __int64 v28; // rbx
  unsigned __int64 v29; // rcx
  RBX::Graphics::SceneUpdater *v30; // rax
  unsigned __int64 v31; // r13
  unsigned __int64 v32; // r15
  unsigned __int64 v33; // rcx
  RBX::Reflection::ClassDescriptor *v34; // rax
  RBX::Reflection::ClassDescriptor *v35; // rax
  RBX::Reflection::ClassDescriptor *v36; // rax
  RBX::Reflection::ClassDescriptor *v37; // rax
  RBX::Graphics::ParticleEmitter *v38; // r13
  boost::detail::sp_counted_base *v39; // rbx
  RBX::Graphics::ExplosionEmitter *v40; // r13
  boost::detail::sp_counted_base *v41; // rbx
  std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *>::__next_pointer v42; // r13
  unsigned __int64 v43; // rsi
  unsigned __int64 v44; // rbx
  unsigned __int64 v45; // r15
  unsigned __int64 v46; // rcx
  RBX::Graphics::CustomEmitter *v47; // rbx
  unsigned __int64 v48; // rbx
  unsigned __int64 v49; // rcx
  RBX::Graphics::SceneUpdater *v50; // rax
  unsigned __int64 v51; // rcx
  RBX::Graphics::TrailNode *v52; // rbx
  unsigned __int64 v53; // rbx
  unsigned __int64 v54; // rcx
  RBX::Graphics::SceneUpdater *v55; // rax
  unsigned __int64 v56; // rcx
  std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *> *v57; // rsi
  unsigned __int64 v58; // rax
  std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *> *v59; // rax
  std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *> *v60; // r12
  RBX::Graphics::SceneUpdater *v61; // r14
  __int64 v62; // rax
  float v63; // xmm0_4
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *v64; // r13
  float v65; // xmm2_4
  float v66; // xmm1_4
  _BOOL8 v67; // rbp
  std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *> *v68; // rsi
  unsigned __int64 next; // rax
  std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *> *v70; // rax
  std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *> *v71; // r12
  __int64 v72; // rax
  float v73; // xmm0_4
  float v74; // xmm2_4
  float v75; // xmm1_4
  _BOOL8 v76; // rbx
  unsigned __int64 v77; // rbp
  float v78; // xmm0_4
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> >::size_type v79; // rsi
  unsigned __int64 v80; // rbx
  float v81; // xmm0_4
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> >::size_type v82; // rsi
  std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *> *v83; // rax
  unsigned __int64 v84; // rax
  RBX::Graphics::BeamNode *v85; // rbx
  unsigned __int64 v86; // rbx
  unsigned __int64 v87; // rcx
  RBX::Graphics::SceneUpdater *v88; // rax
  unsigned __int64 v89; // rcx
  std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *> *v90; // rsi
  unsigned __int64 v91; // rax
  std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *> *v92; // rax
  __int64 v93; // rax
  float v94; // xmm0_4
  float v95; // xmm2_4
  float v96; // xmm1_4
  _BOOL8 v97; // rbx
  unsigned __int64 v98; // rbx
  float v99; // xmm0_4
  std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *>::__next_pointer v100; // r13
  unsigned __int64 v101; // rsi
  unsigned __int64 v102; // rcx
  std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *> *v103; // rsi
  unsigned __int64 v104; // rax
  std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *> *v105; // rax
  __int64 v106; // rax
  float v107; // xmm0_4
  float v108; // xmm2_4
  float v109; // xmm1_4
  _BOOL8 v110; // rbx
  unsigned __int64 v111; // rbx
  float v112; // xmm0_4
  std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *> *v113; // rsi
  unsigned __int64 v114; // rax
  std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *> *v115; // rax
  __int64 v116; // rax
  float v117; // xmm0_4
  float v118; // xmm2_4
  float v119; // xmm1_4
  _BOOL8 v120; // rbx
  std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *> *v121; // rsi
  unsigned __int64 v122; // rax
  std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *> *v123; // rax
  __int64 v124; // rax
  float v125; // xmm0_4
  float v126; // xmm2_4
  float v127; // xmm1_4
  _BOOL8 v128; // rbp
  unsigned __int64 v129; // rbx
  float v130; // xmm0_4
  std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *> *v131; // rax
  RBX::Graphics::SceneUpdater *v132; // rsi
  unsigned __int64 v133; // rax
  boost::detail::sp_counted_base *v134; // rbx
  unsigned __int64 v135; // rbp
  float v136; // xmm0_4
  RBX::Graphics::SceneUpdater *v137; // [rsp+8h] [rbp-70h]
  boost::shared_ptr<RBX::PartInstance> v138; // [rsp+10h] [rbp-68h] BYREF
  boost::shared_ptr<RBX::Light> light; // [rsp+20h] [rbp-58h] BYREF
  void *ptr; // [rsp+30h] [rbp-48h]
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *v141; // [rsp+40h] [rbp-38h]

  descriptor = instance->px->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    parent = instance->px->parent;
    light.pn.pi_ = 0;
    ptr = 0;
    LOBYTE(light.px) = 16;
    *(boost::shared_ptr<RBX::Light>::element_type **)((char *)&light.px + 1) = (boost::shared_ptr<RBX::Light>::element_type *)0x64696F6E616D7548LL;
    ConstFirstChildByName = (RBX::Instance *)RBX::Instance::findConstFirstChildByName(
                                               parent,
                                               (const std::string *)&light);
    RBX::shared_from<RBX::Instance>(&v138.px, ConstFirstChildByName);
    px = (RBX::Humanoid *)v138.px;
    if ( v138.px )
    {
      v14 = v138.px->descriptor;
      v15 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v14 + 363) - (unsigned int)*((unsigned __int16 *)v15 + 363) > *((unsigned __int16 *)v15
                                                                                               + 364) )
        px = 0;
    }
    else
    {
      px = 0;
    }
    pi = v138.pn.pi_;
    if ( v138.pn.pi_ )
    {
      if ( !_InterlockedSub(&v138.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    if ( ((__int64)light.px & 1) != 0 )
      operator delete(ptr);
    if ( px )
    {
      VisibleTorsoSlow = RBX::Humanoid::getVisibleTorsoSlow(px);
    }
    else
    {
      v17 = instance->px->parent;
      light = 0;
      ptr = 0;
      strcpy((char *)&light, "\nTorso");
      v18 = (RBX::Instance *)RBX::Instance::findConstFirstChildByName(v17, (const std::string *)&light);
      RBX::shared_from<RBX::Instance>(&v138.px, v18);
      VisibleTorsoSlow = v138.px;
      if ( v138.px )
      {
        v19 = v138.px->descriptor;
        v20 = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)v19 + 363) - (unsigned int)*((unsigned __int16 *)v20 + 363) > *((unsigned __int16 *)v20
                                                                                                 + 364) )
          VisibleTorsoSlow = 0;
      }
      else
      {
        VisibleTorsoSlow = 0;
      }
      v21 = v138.pn.pi_;
      if ( v138.pn.pi_ )
      {
        if ( !_InterlockedSub(&v138.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 2))(v21);
          if ( !_InterlockedSub(&v21->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 3))(v21);
        }
      }
      if ( ((__int64)light.px & 1) != 0 )
        operator delete(ptr);
    }
    v9 = 1;
  }
  else
  {
    v6 = instance->px;
    VisibleTorsoSlow = (RBX::PartInstance *)instance->px->parent;
    if ( !VisibleTorsoSlow )
    {
      v9 = 0;
      VisibleTorsoSlow = 0;
      if ( !v6 )
        return;
      goto LABEL_34;
    }
    v8 = VisibleTorsoSlow->descriptor;
    v9 = 0;
    v10 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v8 + 363) - (unsigned int)*((unsigned __int16 *)v10 + 363) > *((unsigned __int16 *)v10
                                                                                            + 364) )
      VisibleTorsoSlow = 0;
  }
  v6 = instance->px;
  if ( !instance->px )
    return;
LABEL_34:
  if ( !__dynamic_cast(
          v6,
          (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
          (const struct __class_type_info *)&`typeinfo for'RBX::Effect,
          -2) )
    return;
  v22 = v6->descriptor;
  v23 = Class_getDescriptorPtr(0);
  v137 = this;
  if ( *((unsigned __int16 *)v22 + 363) - (unsigned int)*((unsigned __int16 *)v23 + 363) > *((unsigned __int16 *)v23
                                                                                           + 364) )
  {
    light = 0;
    goto LABEL_44;
  }
  v24 = instance->px;
  light.px = (boost::shared_ptr<RBX::Light>::element_type *)instance->px;
  v25 = instance->pn.pi_;
  light.pn.pi_ = v25;
  if ( v25 )
    _InterlockedAdd(&v25->use_count_, 1u);
  if ( v24 )
  {
    v26 = (RBX::Graphics::LightObject *)operator new(0x140u);
    RBX::Graphics::LightObject::LightObject(v26, *((RBX::Graphics::VisualEngine **)this + 79));
    RBX::Graphics::LightObject::bindHelper(v26, &light);
    v27 = (std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *)((char *)this + 688);
    v28 = (unsigned __int64)v26 + 80;
    v29 = 0x9DDFEA08EB382D69LL
        * (((0x9DDFEA08EB382D69LL * (HIDWORD(v28) ^ (8 * (v28 & 0x1FFFFFFF) + 8))) >> 47)
         ^ HIDWORD(v28)
         ^ (0x9DDFEA08EB382D69LL * (HIDWORD(v28) ^ (8 * (v28 & 0x1FFFFFFF) + 8))));
    v30 = this;
    v31 = 0x9DDFEA08EB382D69LL * (v29 ^ (v29 >> 47));
    v32 = *((_QWORD *)v30 + 87);
    if ( !v32 )
      goto LABEL_107;
    v33 = v32 - 1;
    if ( (v32 & (v32 - 1)) != 0 )
    {
      v22 = (const RBX::Reflection::ClassDescriptor *)v31;
      if ( v31 >= v32 )
        v22 = (const RBX::Reflection::ClassDescriptor *)(v31 % v32);
    }
    else
    {
      v22 = (const RBX::Reflection::ClassDescriptor *)(v31 & v33);
    }
    v68 = v27->__bucket_list_.__ptr_.__value_[(_QWORD)v22];
    if ( !v68 )
    {
LABEL_107:
      v70 = (std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *> *)boost::singleton_pool<boost::fast_pool_allocator_tag,24u,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>::malloc();
      v71 = v70;
      if ( !v70 )
      {
        std::bad_alloc::bad_alloc((std::bad_alloc *)&v138);
        boost::throw_exception<std::bad_alloc>((const std::bad_alloc *)&v138);
      }
      v70[2].__next_ = (std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *>::__next_pointer)v28;
      v70[1].__next_ = (std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *>::__next_pointer)v31;
      v70->__next_ = 0;
      v72 = *((_QWORD *)v137 + 89) + 1LL;
      if ( v72 < 0 )
        v73 = (float)(int)(((unsigned __int64)v72 >> 1) | v72 & 1)
            + (float)(int)(((unsigned __int64)v72 >> 1) | v72 & 1);
      else
        v73 = (float)(int)v72;
      if ( (v32 & 0x8000000000000000LL) != 0LL )
        v74 = (float)(int)((v32 >> 1) | v32 & 1) + (float)(int)((v32 >> 1) | v32 & 1);
      else
        v74 = (float)(int)v32;
      v75 = *((float *)v137 + 180);
      if ( !v32 || v73 > (float)(v74 * v75) )
      {
        v76 = v32 < 3 || (v32 & (v32 - 1)) != 0;
        v80 = (2 * v32) | v76;
        v81 = ceilf(v73 / v75);
        v82 = (unsigned int)(int)v81;
        if ( v81 >= 9.223372e18 )
          v82 = (unsigned int)(int)(float)(v81 - 9.223372e18) ^ 0x8000000000000000LL;
        if ( v80 >= v82 )
          v82 = v80;
        goto LABEL_266;
      }
      goto LABEL_235;
    }
    while ( 1 )
    {
      v68 = v68->__next_;
      if ( !v68 )
        goto LABEL_107;
      next = (unsigned __int64)v68[1].__next_;
      if ( next != v31 )
      {
        if ( (v32 & v33) == 0 )
        {
          next &= v33;
LABEL_104:
          if ( (const RBX::Reflection::ClassDescriptor *)next != v22 )
            goto LABEL_107;
          goto LABEL_105;
        }
        if ( next < v32 )
          goto LABEL_104;
        if ( (const RBX::Reflection::ClassDescriptor *)(next % v32) != v22 )
          goto LABEL_107;
      }
LABEL_105:
      if ( v68[2].__next_ == (std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *>::__next_pointer)v28 )
        goto LABEL_280;
    }
  }
LABEL_44:
  v22 = instance->px->descriptor;
  v34 = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)v22 + 363) - (unsigned int)*((unsigned __int16 *)v34 + 363) <= *((unsigned __int16 *)v34
                                                                                            + 364) )
  {
    v40 = (RBX::Graphics::ExplosionEmitter *)operator new(0x160u);
    RBX::Graphics::ExplosionEmitter::ExplosionEmitter(v40, *((RBX::Graphics::VisualEngine **)v137 + 79));
    RBX::shared_from<RBX::PartInstance>(&v138.px, VisibleTorsoSlow);
    RBX::Graphics::ExplosionEmitter::bind(v40, &v138, instance);
    v41 = v138.pn.pi_;
    if ( v138.pn.pi_ )
    {
      if ( !_InterlockedSub(&v138.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v41->_vptr$sp_counted_base + 2))(v41);
        if ( !_InterlockedSub(&v41->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v41->_vptr$sp_counted_base + 3))(v41);
      }
    }
    v141 = (std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *)((char *)v137 + 688);
    v42 = (std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *>::__next_pointer)((char *)v40 + 152);
    v43 = (0x9DDFEA08EB382D69LL * (((unsigned __int64)v42 >> 32) ^ (8LL * ((unsigned int)v42 & 0x1FFFFFFF) + 8))) >> 47;
    v44 = 0x9DDFEA08EB382D69LL
        * ((0x9DDFEA08EB382D69LL
          * (v43
           ^ ((unsigned __int64)v42 >> 32)
           ^ (0x9DDFEA08EB382D69LL * (((unsigned __int64)v42 >> 32) ^ (8LL * ((unsigned int)v42 & 0x1FFFFFFF) + 8)))))
         ^ ((0x9DDFEA08EB382D69LL
           * (v43
            ^ ((unsigned __int64)v42 >> 32)
            ^ (0x9DDFEA08EB382D69LL * (((unsigned __int64)v42 >> 32) ^ (8LL * ((unsigned int)v42 & 0x1FFFFFFF) + 8))))) >> 47));
    v45 = *((_QWORD *)v137 + 87);
    if ( v45 )
    {
      v46 = v45 - 1;
      if ( (v45 & (v45 - 1)) != 0 )
      {
        v22 = (const RBX::Reflection::ClassDescriptor *)(0x9DDFEA08EB382D69LL
                                                       * ((0x9DDFEA08EB382D69LL
                                                         * (v43
                                                          ^ ((unsigned __int64)v42 >> 32)
                                                          ^ (0x9DDFEA08EB382D69LL
                                                           * (((unsigned __int64)v42 >> 32)
                                                            ^ (8LL * ((unsigned int)v42 & 0x1FFFFFFF) + 8)))))
                                                        ^ ((0x9DDFEA08EB382D69LL
                                                          * (v43
                                                           ^ ((unsigned __int64)v42 >> 32)
                                                           ^ (0x9DDFEA08EB382D69LL
                                                            * (((unsigned __int64)v42 >> 32)
                                                             ^ (8LL * ((unsigned int)v42 & 0x1FFFFFFF) + 8))))) >> 47)));
        if ( v44 >= v45 )
          v22 = (const RBX::Reflection::ClassDescriptor *)(v44 % v45);
      }
      else
      {
        v22 = (const RBX::Reflection::ClassDescriptor *)(v44 & v46);
      }
      v57 = v141->__bucket_list_.__ptr_.__value_[(_QWORD)v22];
      if ( v57 )
      {
        while ( 1 )
        {
          v57 = v57->__next_;
          if ( !v57 )
            break;
          v58 = (unsigned __int64)v57[1].__next_;
          if ( v58 != v44 )
          {
            if ( (v45 & v46) == 0 )
            {
              v58 &= v46;
LABEL_80:
              if ( (const RBX::Reflection::ClassDescriptor *)v58 != v22 )
                break;
              goto LABEL_81;
            }
            if ( v58 < v45 )
              goto LABEL_80;
            if ( (const RBX::Reflection::ClassDescriptor *)(v58 % v45) != v22 )
              break;
          }
LABEL_81:
          if ( v57[2].__next_ == v42 )
            goto LABEL_280;
        }
      }
    }
    v59 = (std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *> *)boost::singleton_pool<boost::fast_pool_allocator_tag,24u,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>::malloc();
    v60 = v59;
    if ( !v59 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)&v138);
      boost::throw_exception<std::bad_alloc>((const std::bad_alloc *)&v138);
    }
    v59[2].__next_ = v42;
    v59[1].__next_ = (std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *>::__next_pointer)v44;
    v59->__next_ = 0;
    v61 = v137;
    v62 = *((_QWORD *)v137 + 89) + 1LL;
    if ( v62 < 0 )
      v63 = (float)(int)(((unsigned __int64)v62 >> 1) | v62 & 1) + (float)(int)(((unsigned __int64)v62 >> 1) | v62 & 1);
    else
      v63 = (float)(int)v62;
    v64 = v141;
    if ( (v45 & 0x8000000000000000LL) != 0LL )
    {
      v65 = (float)(int)((v45 >> 1) | v45 & 1) + (float)(int)((v45 >> 1) | v45 & 1);
      v66 = *((float *)v137 + 180);
    }
    else
    {
      v65 = (float)(int)v45;
      v66 = *((float *)v137 + 180);
      if ( !v45 )
        goto LABEL_93;
    }
    if ( v63 <= (float)(v65 * v66) )
      goto LABEL_92;
LABEL_93:
    v67 = v45 < 3 || (v45 & (v45 - 1)) != 0;
    v77 = (2 * v45) | v67;
    v78 = ceilf(v63 / v66);
    v79 = (unsigned int)(int)v78;
    if ( v78 >= 9.223372e18 )
      v79 = (unsigned int)(int)(float)(v78 - 9.223372e18) ^ 0x8000000000000000LL;
    if ( v77 >= v79 )
      v79 = v77;
    goto LABEL_123;
  }
  v22 = instance->px->descriptor;
  v35 = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)v22 + 363) - (unsigned int)*((unsigned __int16 *)v35 + 363) <= *((unsigned __int16 *)v35
                                                                                            + 364) )
  {
    v47 = (RBX::Graphics::CustomEmitter *)operator new(0x148u);
    RBX::Graphics::CustomEmitter::CustomEmitter(v47, *((RBX::Graphics::VisualEngine **)this + 79));
    RBX::Graphics::CustomEmitter::bindHelper(v47, instance);
    v27 = (std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *)((char *)this + 688);
    v48 = (unsigned __int64)v47 + 152;
    v49 = 0x9DDFEA08EB382D69LL
        * (((0x9DDFEA08EB382D69LL * (HIDWORD(v48) ^ (8 * (v48 & 0x1FFFFFFF) + 8))) >> 47)
         ^ HIDWORD(v48)
         ^ (0x9DDFEA08EB382D69LL * (HIDWORD(v48) ^ (8 * (v48 & 0x1FFFFFFF) + 8))));
    v50 = this;
    v31 = 0x9DDFEA08EB382D69LL * (v49 ^ (v49 >> 47));
    v32 = *((_QWORD *)v50 + 87);
    if ( !v32 )
      goto LABEL_156;
    v51 = v32 - 1;
    if ( (v32 & (v32 - 1)) != 0 )
    {
      v22 = (const RBX::Reflection::ClassDescriptor *)v31;
      if ( v31 >= v32 )
        v22 = (const RBX::Reflection::ClassDescriptor *)(v31 % v32);
    }
    else
    {
      v22 = (const RBX::Reflection::ClassDescriptor *)(v31 & v51);
    }
    v90 = v27->__bucket_list_.__ptr_.__value_[(_QWORD)v22];
    if ( !v90 )
    {
LABEL_156:
      v92 = (std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *> *)boost::singleton_pool<boost::fast_pool_allocator_tag,24u,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>::malloc();
      v71 = v92;
      if ( !v92 )
      {
        std::bad_alloc::bad_alloc((std::bad_alloc *)&v138);
        boost::throw_exception<std::bad_alloc>((const std::bad_alloc *)&v138);
      }
      v92[2].__next_ = (std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *>::__next_pointer)v48;
      v92[1].__next_ = (std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *>::__next_pointer)v31;
      v92->__next_ = 0;
      v93 = *((_QWORD *)v137 + 89) + 1LL;
      if ( v93 < 0 )
        v94 = (float)(int)(((unsigned __int64)v93 >> 1) | v93 & 1)
            + (float)(int)(((unsigned __int64)v93 >> 1) | v93 & 1);
      else
        v94 = (float)(int)v93;
      if ( (v32 & 0x8000000000000000LL) != 0LL )
        v95 = (float)(int)((v32 >> 1) | v32 & 1) + (float)(int)((v32 >> 1) | v32 & 1);
      else
        v95 = (float)(int)v32;
      v96 = *((float *)v137 + 180);
      if ( !v32 || v94 > (float)(v95 * v96) )
      {
        v97 = v32 < 3 || (v32 & (v32 - 1)) != 0;
        v98 = (2 * v32) | v97;
        v99 = ceilf(v94 / v96);
        v82 = (unsigned int)(int)v99;
        if ( v99 >= 9.223372e18 )
          v82 = (unsigned int)(int)(float)(v99 - 9.223372e18) ^ 0x8000000000000000LL;
        if ( v98 >= v82 )
          v82 = v98;
        goto LABEL_266;
      }
      goto LABEL_235;
    }
    while ( 1 )
    {
      v90 = v90->__next_;
      if ( !v90 )
        goto LABEL_156;
      v91 = (unsigned __int64)v90[1].__next_;
      if ( v91 != v31 )
      {
        if ( (v32 & v51) == 0 )
        {
          v91 &= v51;
LABEL_153:
          if ( (const RBX::Reflection::ClassDescriptor *)v91 != v22 )
            goto LABEL_156;
          goto LABEL_154;
        }
        if ( v91 < v32 )
          goto LABEL_153;
        if ( (const RBX::Reflection::ClassDescriptor *)(v91 % v32) != v22 )
          goto LABEL_156;
      }
LABEL_154:
      if ( v90[2].__next_ == (std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *>::__next_pointer)v48 )
        goto LABEL_280;
    }
  }
  v22 = instance->px->descriptor;
  v36 = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)v22 + 363) - (unsigned int)*((unsigned __int16 *)v36 + 363) <= *((unsigned __int16 *)v36
                                                                                            + 364) )
  {
    v52 = (RBX::Graphics::TrailNode *)operator new(0x470u);
    RBX::Graphics::TrailNode::TrailNode(v52, *((RBX::Graphics::VisualEngine **)this + 79));
    RBX::Graphics::TrailNode::bind(v52, instance);
    v27 = (std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *)((char *)this + 688);
    v53 = (unsigned __int64)v52 + 152;
    v54 = 0x9DDFEA08EB382D69LL
        * (((0x9DDFEA08EB382D69LL * (HIDWORD(v53) ^ (8 * (v53 & 0x1FFFFFFF) + 8))) >> 47)
         ^ HIDWORD(v53)
         ^ (0x9DDFEA08EB382D69LL * (HIDWORD(v53) ^ (8 * (v53 & 0x1FFFFFFF) + 8))));
    v55 = this;
    v31 = 0x9DDFEA08EB382D69LL * (v54 ^ (v54 >> 47));
    v32 = *((_QWORD *)v55 + 87);
    if ( v32 )
    {
      v56 = v32 - 1;
      if ( (v32 & (v32 - 1)) != 0 )
      {
        v22 = (const RBX::Reflection::ClassDescriptor *)v31;
        if ( v31 >= v32 )
          v22 = (const RBX::Reflection::ClassDescriptor *)(v31 % v32);
      }
      else
      {
        v22 = (const RBX::Reflection::ClassDescriptor *)(v31 & v56);
      }
      v103 = v27->__bucket_list_.__ptr_.__value_[(_QWORD)v22];
      if ( v103 )
      {
        while ( 1 )
        {
          v103 = v103->__next_;
          if ( !v103 )
            break;
          v104 = (unsigned __int64)v103[1].__next_;
          if ( v104 != v31 )
          {
            if ( (v32 & v56) == 0 )
            {
              v104 &= v56;
LABEL_192:
              if ( (const RBX::Reflection::ClassDescriptor *)v104 != v22 )
                break;
              goto LABEL_193;
            }
            if ( v104 < v32 )
              goto LABEL_192;
            if ( (const RBX::Reflection::ClassDescriptor *)(v104 % v32) != v22 )
              break;
          }
LABEL_193:
          if ( v103[2].__next_ == (std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *>::__next_pointer)v53 )
            goto LABEL_280;
        }
      }
    }
    v105 = (std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *> *)boost::singleton_pool<boost::fast_pool_allocator_tag,24u,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>::malloc();
    v71 = v105;
    if ( !v105 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)&v138);
      boost::throw_exception<std::bad_alloc>((const std::bad_alloc *)&v138);
    }
    v105[2].__next_ = (std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *>::__next_pointer)v53;
    v105[1].__next_ = (std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *>::__next_pointer)v31;
    v105->__next_ = 0;
    v106 = *((_QWORD *)v137 + 89) + 1LL;
    if ( v106 < 0 )
      v107 = (float)(int)(((unsigned __int64)v106 >> 1) | v106 & 1)
           + (float)(int)(((unsigned __int64)v106 >> 1) | v106 & 1);
    else
      v107 = (float)(int)v106;
    if ( (v32 & 0x8000000000000000LL) != 0LL )
      v108 = (float)(int)((v32 >> 1) | v32 & 1) + (float)(int)((v32 >> 1) | v32 & 1);
    else
      v108 = (float)(int)v32;
    v109 = *((float *)v137 + 180);
    if ( !v32 || v107 > (float)(v108 * v109) )
    {
      v110 = v32 < 3 || (v32 & (v32 - 1)) != 0;
      v111 = (2 * v32) | v110;
      v112 = ceilf(v107 / v109);
      v82 = (unsigned int)(int)v112;
      if ( v112 >= 9.223372e18 )
        v82 = (unsigned int)(int)(float)(v112 - 9.223372e18) ^ 0x8000000000000000LL;
      if ( v111 >= v82 )
        v82 = v111;
      goto LABEL_266;
    }
LABEL_235:
    v31 = (unsigned __int64)v22;
    goto LABEL_270;
  }
  v22 = instance->px->descriptor;
  v37 = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)v22 + 363) - (unsigned int)*((unsigned __int16 *)v37 + 363) <= *((unsigned __int16 *)v37
                                                                                            + 364) )
  {
    v85 = (RBX::Graphics::BeamNode *)operator new(0x460u);
    RBX::Graphics::BeamNode::BeamNode(v85, *((RBX::Graphics::VisualEngine **)this + 79));
    RBX::Graphics::BeamNode::bind(v85, instance);
    v27 = (std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *)((char *)this + 688);
    v86 = (unsigned __int64)v85 + 152;
    v87 = 0x9DDFEA08EB382D69LL
        * (((0x9DDFEA08EB382D69LL * (HIDWORD(v86) ^ (8 * (v86 & 0x1FFFFFFF) + 8))) >> 47)
         ^ HIDWORD(v86)
         ^ (0x9DDFEA08EB382D69LL * (HIDWORD(v86) ^ (8 * (v86 & 0x1FFFFFFF) + 8))));
    v88 = this;
    v31 = 0x9DDFEA08EB382D69LL * (v87 ^ (v87 >> 47));
    v32 = *((_QWORD *)v88 + 87);
    if ( v32 )
    {
      v89 = v32 - 1;
      if ( (v32 & (v32 - 1)) != 0 )
      {
        v22 = (const RBX::Reflection::ClassDescriptor *)v31;
        if ( v31 >= v32 )
          v22 = (const RBX::Reflection::ClassDescriptor *)(v31 % v32);
      }
      else
      {
        v22 = (const RBX::Reflection::ClassDescriptor *)(v31 & v89);
      }
      v113 = v27->__bucket_list_.__ptr_.__value_[(_QWORD)v22];
      if ( v113 )
      {
        while ( 1 )
        {
          v113 = v113->__next_;
          if ( !v113 )
            break;
          v114 = (unsigned __int64)v113[1].__next_;
          if ( v114 != v31 )
          {
            if ( (v32 & v89) == 0 )
            {
              v114 &= v89;
LABEL_223:
              if ( (const RBX::Reflection::ClassDescriptor *)v114 != v22 )
                break;
              goto LABEL_224;
            }
            if ( v114 < v32 )
              goto LABEL_223;
            if ( (const RBX::Reflection::ClassDescriptor *)(v114 % v32) != v22 )
              break;
          }
LABEL_224:
          if ( v113[2].__next_ == (std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *>::__next_pointer)v86 )
            goto LABEL_280;
        }
      }
    }
    v115 = (std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *> *)boost::singleton_pool<boost::fast_pool_allocator_tag,24u,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>::malloc();
    v71 = v115;
    if ( !v115 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)&v138);
      boost::throw_exception<std::bad_alloc>((const std::bad_alloc *)&v138);
    }
    v115[2].__next_ = (std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *>::__next_pointer)v86;
    v115[1].__next_ = (std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *>::__next_pointer)v31;
    v115->__next_ = 0;
    v116 = *((_QWORD *)v137 + 89) + 1LL;
    if ( v116 < 0 )
      v117 = (float)(int)(((unsigned __int64)v116 >> 1) | v116 & 1)
           + (float)(int)(((unsigned __int64)v116 >> 1) | v116 & 1);
    else
      v117 = (float)(int)v116;
    if ( (v32 & 0x8000000000000000LL) != 0LL )
      v118 = (float)(int)((v32 >> 1) | v32 & 1) + (float)(int)((v32 >> 1) | v32 & 1);
    else
      v118 = (float)(int)v32;
    v119 = *((float *)v137 + 180);
    if ( v32 && v117 <= (float)(v118 * v119) )
      goto LABEL_235;
    v120 = v32 < 3 || (v32 & (v32 - 1)) != 0;
    v129 = (2 * v32) | v120;
    v130 = ceilf(v117 / v119);
    v82 = (unsigned int)(int)v130;
    if ( v130 >= 9.223372e18 )
      v82 = (unsigned int)(int)(float)(v130 - 9.223372e18) ^ 0x8000000000000000LL;
    if ( v129 >= v82 )
      v82 = v129;
LABEL_266:
    std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>>::rehash(
      v27,
      v82);
    v32 = *((_QWORD *)v137 + 87);
    if ( (v32 & (v32 - 1)) != 0 )
    {
      if ( v31 >= v32 )
        v31 %= v32;
    }
    else
    {
      v31 &= v32 - 1;
    }
LABEL_270:
    v131 = v27->__bucket_list_.__ptr_.__value_[v31];
    if ( v131 )
    {
      v71->__next_ = v131->__next_;
      v132 = v137;
    }
    else
    {
      v71->__next_ = *(std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *>::__next_pointer *)((char *)v137 + 704);
      *((_QWORD *)v137 + 88) = v71;
      *(_QWORD *)(*((_QWORD *)v137 + 86) + 8 * v31) = (char *)v137 + 704;
      v132 = v137;
      if ( !v71->__next_ )
      {
LABEL_279:
        ++*((_QWORD *)v132 + 89);
        goto LABEL_280;
      }
      v133 = (unsigned __int64)v71->__next_[1].__next_;
      if ( (v32 & (v32 - 1)) != 0 )
      {
        if ( v133 >= v32 )
          v133 %= v32;
      }
      else
      {
        v133 &= v32 - 1;
      }
      v131 = (std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *> *)&v27->__bucket_list_.__ptr_.__value_[v133];
    }
    v131->__next_ = v71;
    goto LABEL_279;
  }
  v38 = (RBX::Graphics::ParticleEmitter *)operator new(0x1F8u);
  RBX::Graphics::ParticleEmitter::ParticleEmitter(v38, *((RBX::Graphics::VisualEngine **)v137 + 79));
  if ( v9 )
  {
    RBX::shared_from<RBX::PartInstance>(&v138.px, VisibleTorsoSlow);
    RBX::Graphics::ParticleEmitter::bind(v38, &v138, instance);
    v39 = v138.pn.pi_;
    if ( v138.pn.pi_ )
    {
      if ( !_InterlockedSub(&v138.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v39->_vptr$sp_counted_base + 2))(v39);
        if ( !_InterlockedSub(&v39->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v39->_vptr$sp_counted_base + 3))(v39);
      }
    }
  }
  else
  {
    RBX::Graphics::ParticleEmitter::bindHelper(v38, instance);
  }
  v141 = (std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *)((char *)v137 + 688);
  v100 = (std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *>::__next_pointer)((char *)v38 + 152);
  v101 = (0x9DDFEA08EB382D69LL * (((unsigned __int64)v100 >> 32) ^ (8LL * ((unsigned int)v100 & 0x1FFFFFFF) + 8))) >> 47;
  v44 = 0x9DDFEA08EB382D69LL
      * ((0x9DDFEA08EB382D69LL
        * (v101
         ^ ((unsigned __int64)v100 >> 32)
         ^ (0x9DDFEA08EB382D69LL * (((unsigned __int64)v100 >> 32) ^ (8LL * ((unsigned int)v100 & 0x1FFFFFFF) + 8)))))
       ^ ((0x9DDFEA08EB382D69LL
         * (v101
          ^ ((unsigned __int64)v100 >> 32)
          ^ (0x9DDFEA08EB382D69LL * (((unsigned __int64)v100 >> 32) ^ (8LL * ((unsigned int)v100 & 0x1FFFFFFF) + 8))))) >> 47));
  v45 = *((_QWORD *)v137 + 87);
  if ( v45 )
  {
    v102 = v45 - 1;
    if ( (v45 & (v45 - 1)) != 0 )
    {
      v22 = (const RBX::Reflection::ClassDescriptor *)(0x9DDFEA08EB382D69LL
                                                     * ((0x9DDFEA08EB382D69LL
                                                       * (v101
                                                        ^ ((unsigned __int64)v100 >> 32)
                                                        ^ (0x9DDFEA08EB382D69LL
                                                         * (((unsigned __int64)v100 >> 32)
                                                          ^ (8LL * ((unsigned int)v100 & 0x1FFFFFFF) + 8)))))
                                                      ^ ((0x9DDFEA08EB382D69LL
                                                        * (v101
                                                         ^ ((unsigned __int64)v100 >> 32)
                                                         ^ (0x9DDFEA08EB382D69LL
                                                          * (((unsigned __int64)v100 >> 32)
                                                           ^ (8LL * ((unsigned int)v100 & 0x1FFFFFFF) + 8))))) >> 47)));
      if ( v44 >= v45 )
        v22 = (const RBX::Reflection::ClassDescriptor *)(v44 % v45);
    }
    else
    {
      v22 = (const RBX::Reflection::ClassDescriptor *)(v44 & v102);
    }
    v121 = v141->__bucket_list_.__ptr_.__value_[(_QWORD)v22];
    if ( v121 )
    {
      while ( 1 )
      {
        v121 = v121->__next_;
        if ( !v121 )
          break;
        v122 = (unsigned __int64)v121[1].__next_;
        if ( v122 != v44 )
        {
          if ( (v45 & v102) == 0 )
          {
            v122 &= v102;
LABEL_247:
            if ( (const RBX::Reflection::ClassDescriptor *)v122 != v22 )
              break;
            goto LABEL_248;
          }
          if ( v122 < v45 )
            goto LABEL_247;
          if ( (const RBX::Reflection::ClassDescriptor *)(v122 % v45) != v22 )
            break;
        }
LABEL_248:
        if ( v121[2].__next_ == v100 )
          goto LABEL_280;
      }
    }
  }
  v123 = (std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *> *)boost::singleton_pool<boost::fast_pool_allocator_tag,24u,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>::malloc();
  v60 = v123;
  if ( !v123 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)&v138);
    boost::throw_exception<std::bad_alloc>((const std::bad_alloc *)&v138);
  }
  v123[2].__next_ = v100;
  v123[1].__next_ = (std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *>::__next_pointer)v44;
  v123->__next_ = 0;
  v61 = v137;
  v124 = *((_QWORD *)v137 + 89) + 1LL;
  if ( v124 < 0 )
    v125 = (float)(int)(((unsigned __int64)v124 >> 1) | v124 & 1)
         + (float)(int)(((unsigned __int64)v124 >> 1) | v124 & 1);
  else
    v125 = (float)(int)v124;
  v64 = v141;
  if ( (v45 & 0x8000000000000000LL) != 0LL )
  {
    v126 = (float)(int)((v45 >> 1) | v45 & 1) + (float)(int)((v45 >> 1) | v45 & 1);
    v127 = *((float *)v137 + 180);
  }
  else
  {
    v126 = (float)(int)v45;
    v127 = *((float *)v137 + 180);
    if ( !v45 )
      goto LABEL_259;
  }
  if ( v125 <= (float)(v126 * v127) )
  {
LABEL_92:
    v44 = (unsigned __int64)v22;
    goto LABEL_134;
  }
LABEL_259:
  v128 = v45 < 3 || (v45 & (v45 - 1)) != 0;
  v135 = (2 * v45) | v128;
  v136 = ceilf(v125 / v127);
  v79 = (unsigned int)(int)v136;
  if ( v136 >= 9.223372e18 )
    v79 = (unsigned int)(int)(float)(v136 - 9.223372e18) ^ 0x8000000000000000LL;
  if ( v135 >= v79 )
    v79 = v135;
LABEL_123:
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>>::rehash(
    v64,
    v79);
  v45 = *((_QWORD *)v61 + 87);
  if ( (v45 & (v45 - 1)) != 0 )
  {
    if ( v44 >= v45 )
      v44 %= v45;
  }
  else
  {
    v44 &= v45 - 1;
  }
LABEL_134:
  v83 = v64->__bucket_list_.__ptr_.__value_[v44];
  if ( v83 )
  {
    v60->__next_ = v83->__next_;
LABEL_176:
    v83->__next_ = v60;
    goto LABEL_177;
  }
  v60->__next_ = *(std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *>::__next_pointer *)((char *)v61 + 704);
  *((_QWORD *)v61 + 88) = v60;
  *(_QWORD *)(*((_QWORD *)v61 + 86) + 8 * v44) = (char *)v61 + 704;
  if ( v60->__next_ )
  {
    v84 = (unsigned __int64)v60->__next_[1].__next_;
    if ( (v45 & (v45 - 1)) != 0 )
    {
      if ( v84 >= v45 )
        v84 %= v45;
    }
    else
    {
      v84 &= v45 - 1;
    }
    v83 = (std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *> *)&v64->__bucket_list_.__ptr_.__value_[v84];
    goto LABEL_176;
  }
LABEL_177:
  ++*((_QWORD *)v61 + 89);
LABEL_280:
  v134 = light.pn.pi_;
  if ( light.pn.pi_ && !_InterlockedSub(&light.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v134->_vptr$sp_counted_base + 2))(v134);
    if ( !_InterlockedSub(&v134->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v134->_vptr$sp_counted_base + 3))(v134);
  }
}


// Address: 0x1fdac10 | Name: _ZN3RBX8Graphics12SceneUpdater19queueInvalidatePartEPNS_7GfxPartE
void __fastcall RBX::Graphics::SceneUpdater::queueInvalidatePart(RBX::Graphics::SceneUpdater *this, RBX::GfxPart *part)
{
  unsigned __int64 v2; // r14
  std::mutex *v4; // r13
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // rcx
  std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *> *v9; // rsi
  unsigned __int64 next; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // r13
  __int64 v13; // rax
  float v14; // xmm0_4
  float v15; // xmm2_4
  float v16; // xmm1_4
  _QWORD *v17; // r14
  _BOOL8 v18; // rbp
  unsigned __int64 v19; // rbp
  float v20; // xmm0_4
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> >::size_type v21; // rsi
  _QWORD *v22; // rax
  unsigned __int64 v23; // rax
  std::mutex *v24; // [rsp+0h] [rbp-48h]
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *v25; // [rsp+8h] [rbp-40h]
  _BYTE v26[56]; // [rsp+10h] [rbp-38h] BYREF

  if ( byte_2A34A88 )
    FLog::FastLog(
      byte_2A34A88,
      "Frame %u: Queue invalidate part: %p",
      (const void *)*((unsigned int *)this + 28),
      part,
      0);
  v4 = (std::mutex *)((char *)this + 8);
  std::mutex::lock((std::mutex *)((char *)this + 8));
  v5 = 0x9DDFEA08EB382D69LL
     * (((0x9DDFEA08EB382D69LL * (((unsigned __int64)part >> 32) ^ (8LL * ((unsigned int)part & 0x1FFFFFFF) + 8))) >> 47)
      ^ ((unsigned __int64)part >> 32)
      ^ (0x9DDFEA08EB382D69LL * (((unsigned __int64)part >> 32) ^ (8LL * ((unsigned int)part & 0x1FFFFFFF) + 8))));
  v6 = 0x9DDFEA08EB382D69LL * (v5 ^ (v5 >> 47));
  v7 = *((_QWORD *)this + 36);
  v25 = (std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *)((char *)this + 280);
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( (v7 & (v7 - 1)) != 0 )
    {
      v2 = v6;
      if ( v6 >= v7 )
        v2 = v6 % v7;
    }
    else
    {
      v2 = v6 & v8;
    }
    v9 = v25->__bucket_list_.__ptr_.__value_[v2];
    if ( v9 )
    {
      while ( 1 )
      {
        v9 = v9->__next_;
        if ( !v9 )
          break;
        next = (unsigned __int64)v9[1].__next_;
        if ( next != v6 )
        {
          if ( (v7 & v8) == 0 )
          {
            next &= v8;
LABEL_17:
            if ( next != v2 )
              break;
            goto LABEL_18;
          }
          if ( next < v7 )
            goto LABEL_17;
          if ( next % v7 != v2 )
            break;
        }
LABEL_18:
        if ( (RBX::GfxPart *)v9[2].__next_ == part )
          goto LABEL_52;
      }
    }
    v24 = (std::mutex *)((char *)this + 8);
  }
  else
  {
    v24 = (std::mutex *)((char *)this + 8);
  }
  v11 = boost::singleton_pool<boost::fast_pool_allocator_tag,24u,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>::malloc();
  v12 = v11;
  if ( !v11 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v26);
    boost::throw_exception<std::bad_alloc>((const std::bad_alloc *)v26);
  }
  v11[2] = part;
  v11[1] = v6;
  *v11 = 0;
  v13 = *((_QWORD *)this + 38) + 1LL;
  if ( v13 < 0 )
    v14 = (float)(int)(((unsigned __int64)v13 >> 1) | v13 & 1) + (float)(int)(((unsigned __int64)v13 >> 1) | v13 & 1);
  else
    v14 = (float)(int)v13;
  if ( (v7 & 0x8000000000000000LL) != 0LL )
  {
    v15 = (float)(int)((v7 >> 1) | v7 & 1) + (float)(int)((v7 >> 1) | v7 & 1);
    v16 = *((float *)this + 78);
  }
  else
  {
    v15 = (float)(int)v7;
    v16 = *((float *)this + 78);
    if ( !v7 )
      goto LABEL_31;
  }
  if ( v14 <= (float)(v15 * v16) )
  {
    v6 = v2;
    v17 = (_QWORD *)((char *)this + 280);
    goto LABEL_42;
  }
LABEL_31:
  v18 = v7 < 3 || (v7 & (v7 - 1)) != 0;
  v17 = (_QWORD *)((char *)this + 280);
  v19 = (2 * v7) | v18;
  v20 = ceilf(v14 / v16);
  v21 = (unsigned int)(int)v20;
  if ( v20 >= 9.223372e18 )
    v21 = (unsigned int)(int)(float)(v20 - 9.223372e18) ^ 0x8000000000000000LL;
  if ( v19 >= v21 )
    v21 = v19;
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>>::rehash(
    v25,
    v21);
  v7 = *((_QWORD *)this + 36);
  if ( (v7 & (v7 - 1)) != 0 )
  {
    if ( v6 >= v7 )
      v6 %= v7;
  }
  else
  {
    v6 &= v7 - 1;
  }
LABEL_42:
  v22 = *(_QWORD **)(*v17 + 8 * v6);
  if ( v22 )
  {
    *v12 = *v22;
LABEL_50:
    *v22 = v12;
    goto LABEL_51;
  }
  *v12 = *((_QWORD *)this + 37);
  *((_QWORD *)this + 37) = v12;
  *(_QWORD *)(*((_QWORD *)this + 35) + 8 * v6) = (char *)this + 296;
  if ( *v12 )
  {
    v23 = *(_QWORD *)(*v12 + 8LL);
    if ( (v7 & (v7 - 1)) != 0 )
    {
      if ( v23 >= v7 )
        v23 %= v7;
    }
    else
    {
      v23 &= v7 - 1;
    }
    v22 = (_QWORD *)(*v17 + 8 * v23);
    goto LABEL_50;
  }
LABEL_51:
  ++*((_QWORD *)this + 38);
  v4 = v24;
LABEL_52:
  std::mutex::unlock(v4);
}


// Address: 0x1fdafd0 | Name: _ZN3RBX8Graphics12SceneUpdater26queueInvalidateFastClusterEPNS_7GfxPartE
void __fastcall RBX::Graphics::SceneUpdater::queueInvalidateFastCluster(
        RBX::Graphics::SceneUpdater *this,
        RBX::GfxPart *cluster)
{
  boost::unordered::detail::table_impl<boost::unordered::detail::map<boost::fast_pool_allocator<std::pair<const RBX::GfxPart *,RBX::Graphics::SceneUpdater::GfxPartEntry>,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::GfxPart *,RBX::Graphics::SceneUpdater::GfxPartEntry,boost::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *> > >::value_type *v2; // rax
  boost::intrusive::list_node<void *> *v3; // rdx
  RBX::Graphics::SceneUpdater::GfxPartEntry **prev; // rsi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<boost::fast_pool_allocator<std::pair<const RBX::GfxPart *,RBX::Graphics::SceneUpdater::GfxPartEntry>,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::GfxPart *,RBX::Graphics::SceneUpdater::GfxPartEntry,boost::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *> > >::key_type v5; // [rsp+0h] [rbp-18h] BYREF

  v5 = cluster;
  if ( byte_2A34A88 )
    FLog::FastLog(
      byte_2A34A88,
      "Frame %u: Queue invalidate fast cluster: %p",
      (const void *)*((unsigned int *)this + 28),
      cluster,
      0);
  std::mutex::lock((std::mutex *)((char *)this + 8));
  v2 = boost::unordered::detail::table_impl<boost::unordered::detail::map<boost::fast_pool_allocator<std::pair<RBX::GfxPart const*,RBX::Graphics::SceneUpdater::GfxPartEntry>,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>,RBX::GfxPart*,RBX::Graphics::SceneUpdater::GfxPartEntry,boost::hash<RBX::GfxPart*>,std::equal_to<RBX::GfxPart*>>>::operator[](
         (boost::unordered::detail::table_impl<boost::unordered::detail::map<boost::fast_pool_allocator<std::pair<const RBX::GfxPart *,RBX::Graphics::SceneUpdater::GfxPartEntry>,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::GfxPart *,RBX::Graphics::SceneUpdater::GfxPartEntry,boost::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *> > > *)this
       + 7,
         &v5);
  if ( !v2->second.cluster )
  {
    v2->second.cluster = v5;
    v3 = (boost::intrusive::list_node<void *> *)*((_QWORD *)this + 40);
    prev = (RBX::Graphics::SceneUpdater::GfxPartEntry **)v3->prev_;
    v2->second.prev_ = (boost::intrusive::list_node<void *>::node_ptr)prev;
    v2->second.next_ = v3;
    v3->prev_ = &v2->second;
    *prev = &v2->second;
  }
  std::mutex::unlock((std::mutex *)((char *)this + 8));
}


// Address: 0x1fdb080 | Name: _ZN3RBX8Graphics12SceneUpdater34queuePriorityInvalidateFastClusterEPNS_7GfxPartE
void __fastcall RBX::Graphics::SceneUpdater::queuePriorityInvalidateFastCluster(
        RBX::Graphics::SceneUpdater *this,
        RBX::GfxPart *cluster)
{
  unsigned __int64 v2; // rbp
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // rcx
  std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *> *v8; // rsi
  unsigned __int64 next; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // r12
  __int64 v12; // rax
  float v13; // xmm0_4
  float v14; // xmm2_4
  float v15; // xmm1_4
  _QWORD *v16; // rbp
  _BOOL8 v17; // rbp
  unsigned __int64 v18; // rbp
  float v19; // xmm0_4
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> >::size_type v20; // rsi
  _QWORD *v21; // rax
  unsigned __int64 v22; // rax
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *v23; // [rsp+8h] [rbp-40h]
  _BYTE v24[56]; // [rsp+10h] [rbp-38h] BYREF

  if ( byte_2A34A88 )
    FLog::FastLog(
      byte_2A34A88,
      "Frame %u: Queue priority invalidate fast cluster: %p",
      (const void *)*((unsigned int *)this + 28),
      cluster,
      0);
  v4 = 0x9DDFEA08EB382D69LL
     * (((0x9DDFEA08EB382D69LL * (((unsigned __int64)cluster >> 32) ^ (8LL * ((unsigned int)cluster & 0x1FFFFFFF) + 8))) >> 47)
      ^ ((unsigned __int64)cluster >> 32)
      ^ (0x9DDFEA08EB382D69LL * (((unsigned __int64)cluster >> 32) ^ (8LL * ((unsigned int)cluster & 0x1FFFFFFF) + 8))));
  v5 = 0x9DDFEA08EB382D69LL * (v4 ^ (v4 >> 47));
  v6 = *((_QWORD *)this + 49);
  v23 = (std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *)((char *)this + 384);
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( (v6 & (v6 - 1)) != 0 )
    {
      v2 = v5;
      if ( v5 >= v6 )
        v2 = v5 % v6;
    }
    else
    {
      v2 = v5 & v7;
    }
    v8 = v23->__bucket_list_.__ptr_.__value_[v2];
    if ( v8 )
    {
      while ( 1 )
      {
        v8 = v8->__next_;
        if ( !v8 )
          break;
        next = (unsigned __int64)v8[1].__next_;
        if ( next != v5 )
        {
          if ( (v6 & v7) == 0 )
          {
            next &= v7;
LABEL_17:
            if ( next != v2 )
              break;
            goto LABEL_18;
          }
          if ( next < v6 )
            goto LABEL_17;
          if ( next % v6 != v2 )
            break;
        }
LABEL_18:
        if ( (RBX::GfxPart *)v8[2].__next_ == cluster )
          return;
      }
    }
  }
  v10 = boost::singleton_pool<boost::fast_pool_allocator_tag,24u,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>::malloc();
  if ( !v10 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v24);
    boost::throw_exception<std::bad_alloc>((const std::bad_alloc *)v24);
  }
  v11 = v10;
  v10[2] = cluster;
  v10[1] = v5;
  *v10 = 0;
  v12 = *((_QWORD *)this + 51) + 1LL;
  if ( v12 < 0 )
    v13 = (float)(int)(((unsigned __int64)v12 >> 1) | v12 & 1) + (float)(int)(((unsigned __int64)v12 >> 1) | v12 & 1);
  else
    v13 = (float)(int)v12;
  if ( (v6 & 0x8000000000000000LL) != 0LL )
  {
    v14 = (float)(int)((v6 >> 1) | v6 & 1) + (float)(int)((v6 >> 1) | v6 & 1);
    v15 = *((float *)this + 104);
  }
  else
  {
    v14 = (float)(int)v6;
    v15 = *((float *)this + 104);
    if ( !v6 )
      goto LABEL_30;
  }
  if ( v13 <= (float)(v14 * v15) )
  {
    v5 = v2;
    v16 = (_QWORD *)((char *)this + 384);
    goto LABEL_41;
  }
LABEL_30:
  v17 = v6 < 3 || (v6 & (v6 - 1)) != 0;
  v18 = (2 * v6) | v17;
  v19 = ceilf(v13 / v15);
  v20 = (unsigned int)(int)v19;
  if ( v19 >= 9.223372e18 )
    v20 = (unsigned int)(int)(float)(v19 - 9.223372e18) ^ 0x8000000000000000LL;
  if ( v18 >= v20 )
    v20 = v18;
  v16 = (_QWORD *)((char *)this + 384);
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>>::rehash(
    v23,
    v20);
  v6 = *((_QWORD *)this + 49);
  if ( (v6 & (v6 - 1)) != 0 )
  {
    if ( v5 >= v6 )
      v5 %= v6;
  }
  else
  {
    v5 &= v6 - 1;
  }
LABEL_41:
  v21 = *(_QWORD **)(*v16 + 8 * v5);
  if ( v21 )
  {
    *v11 = *v21;
LABEL_49:
    *v21 = v11;
    goto LABEL_50;
  }
  *v11 = *((_QWORD *)this + 50);
  *((_QWORD *)this + 50) = v11;
  *(_QWORD *)(*((_QWORD *)this + 48) + 8 * v5) = (char *)this + 400;
  if ( *v11 )
  {
    v22 = *(_QWORD *)(*v11 + 8LL);
    if ( (v6 & (v6 - 1)) != 0 )
    {
      if ( v22 >= v6 )
        v22 %= v6;
    }
    else
    {
      v22 &= v6 - 1;
    }
    v21 = (_QWORD *)(*v16 + 8 * v22);
    goto LABEL_49;
  }
LABEL_50:
  ++*((_QWORD *)this + 51);
}


// Address: 0x1fdb410 | Name: _ZN3RBX8Graphics12SceneUpdater22notifyWaitingForAssetsEPNS_7GfxPartERKNSt3__16vectorINS_11AsyncResult10DependencyENS4_9allocatorIS7_EEEE
void __fastcall RBX::Graphics::SceneUpdater::notifyWaitingForAssets(
        RBX::Graphics::SceneUpdater *this,
        RBX::GfxPart *part,
        const std::vector<RBX::AsyncResult::Dependency> *assets)
{
  std::__equal_to<RBX::AsyncResult::Dependency,RBX::AsyncResult::Dependency> v4; // dl
  std::__wrap_iter<RBX::AsyncResult::Dependency *> v5; // rbx
  RBX::AsyncResult::Dependency *v6; // rax
  RBX::AsyncResult::Dependency *v7; // rbp
  _QWORD **v8; // r12
  RBX::AsyncResult::Dependency *v9; // rax
  __m128i ***v10; // r13
  unsigned __int64 i; // rbp
  __m128i *v12; // rax
  __m128i si128; // xmm0
  __m128i **v14; // rcx
  __m128i *v15; // rsi
  __m128i **v16; // rdx
  _QWORD *v17; // rcx
  RBX::AsyncResult::Dependency *v18; // rbx
  RBX::AsyncResult::Dependency *v19; // rax
  RBX::AsyncResult::Dependency *v20; // rbp
  RBX::AsyncResult::Dependency *v21; // rdi
  RBX::AsyncResult::Dependency *__first; // [rsp+0h] [rbp-78h] BYREF
  RBX::AsyncResult::Dependency *__last; // [rsp+8h] [rbp-70h]
  void *arg0; // [rsp+18h] [rbp-60h] BYREF
  std::__less<RBX::AsyncResult::Dependency,RBX::AsyncResult::Dependency> __comp[16]; // [rsp+20h] [rbp-58h] BYREF
  __m128i v26; // [rsp+30h] [rbp-48h] BYREF
  void *ptr; // [rsp+40h] [rbp-38h]

  arg0 = part;
  std::vector<RBX::AsyncResult::Dependency>::vector((std::vector<RBX::AsyncResult::Dependency> *)&__first, assets);
  std::__sort<std::__less<RBX::AsyncResult::Dependency,RBX::AsyncResult::Dependency> &,RBX::AsyncResult::Dependency*>(
    __first,
    __last,
    __comp);
  v5.__i = std::unique<std::__wrap_iter<RBX::AsyncResult::Dependency *>,std::__equal_to<RBX::AsyncResult::Dependency,RBX::AsyncResult::Dependency>>(
             (std::__wrap_iter<RBX::AsyncResult::Dependency *>)__first,
             (std::__wrap_iter<RBX::AsyncResult::Dependency *>)__last,
             v4).__i;
  v6 = __last;
  if ( v5.__i == __last )
  {
    v5.__i = __last;
  }
  else
  {
    do
    {
      v7 = (RBX::AsyncResult::Dependency *)((char *)v6 - 32);
      if ( (*((_BYTE *)v6 - 24) & 1) != 0 )
        operator delete(*((void **)v6 - 1));
      v6 = v7;
    }
    while ( v5.__i != v7 );
    __last = v5.__i;
  }
  if ( byte_2A34A88 )
    FLog::FastLog(
      byte_2A34A88,
      "Cluster %p: notify waiting for %d assets (%d unique)",
      arg0,
      (const void *)((__int64)(*((_QWORD *)assets + 1) - *(_QWORD *)assets) >> 5),
      (const void *)((v5.__i - __first) >> 5));
  std::mutex::lock((std::mutex *)((char *)this + 8));
  v8 = (_QWORD **)((char *)this + 608);
  std::__tree<std::__value_type<RBX::GfxPart *,RBX::AsyncResult::Dependency>,std::__map_value_compare<RBX::GfxPart *,std::__value_type<RBX::GfxPart *,RBX::AsyncResult::Dependency>,std::less<RBX::GfxPart *>,true>,std::allocator<std::__value_type<RBX::GfxPart *,RBX::AsyncResult::Dependency>>>::__erase_multi<RBX::GfxPart *>(
    (std::__tree<std::__value_type<RBX::GfxPart *,RBX::AsyncResult::Dependency>,std::__map_value_compare<RBX::GfxPart *,std::__value_type<RBX::GfxPart *,RBX::AsyncResult::Dependency>,std::less<RBX::GfxPart *>,true>,std::allocator<std::__value_type<RBX::GfxPart *,RBX::AsyncResult::Dependency> > > *)((char *)this + 608),
    (RBX::GfxPart *const *)&arg0);
  v9 = __first;
  if ( __last != __first )
  {
    v10 = (__m128i ***)((char *)this + 616);
    for ( i = 0; i < (__last - __first) >> 5; ++i )
    {
      *(_QWORD *)&__comp[0].gap0 = arg0;
      *(_QWORD *)&__comp[8].gap0 = *((_QWORD *)v9 + 4 * i);
      std::string::basic_string(&v26, (char *)v9 + 32 * i + 8);
      v12 = (__m128i *)operator new(0x48u);
      si128 = _mm_load_si128((const __m128i *)__comp);
      v12[2] = si128;
      v12[4].m128i_i64[0] = (__int64)ptr;
      v12[3] = v26;
      v26 = 0;
      ptr = 0;
      v14 = *v10;
      if ( !*v10 )
      {
        v14 = (__m128i **)((char *)this + 616);
        v16 = (__m128i **)((char *)this + 616);
        goto LABEL_20;
      }
      if ( (unsigned __int64)v14[4] <= si128.m128i_i64[0] )
        goto LABEL_17;
      while ( 1 )
      {
        v15 = *v14;
        if ( !*v14 )
          break;
        while ( 1 )
        {
          v14 = (__m128i **)v15;
          if ( v15[2].m128i_i64[0] > (unsigned __int64)si128.m128i_i64[0] )
            break;
LABEL_17:
          v15 = v14[1];
          if ( !v15 )
          {
            v16 = v14 + 1;
            goto LABEL_20;
          }
        }
      }
      v16 = v14;
LABEL_20:
      *v12 = 0;
      v12[1].m128i_i64[0] = (__int64)v14;
      *v16 = v12;
      v17 = (_QWORD *)**v8;
      if ( v17 )
      {
        *v8 = v17;
        v12 = *v16;
      }
      std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
        *((std::__tree_node_base<void *> **)this + 77),
        (std::__tree_node_base<void *> *)v12);
      ++*((_QWORD *)this + 78);
      if ( (v26.m128i_i8[0] & 1) != 0 )
        operator delete(ptr);
      v9 = __first;
    }
  }
  std::mutex::unlock((std::mutex *)((char *)this + 8));
  v18 = __first;
  if ( __first )
  {
    v19 = __last;
    if ( __last == __first )
    {
      v21 = __first;
    }
    else
    {
      do
      {
        v20 = (RBX::AsyncResult::Dependency *)((char *)v19 - 32);
        if ( (*((_BYTE *)v19 - 24) & 1) != 0 )
          operator delete(*((void **)v19 - 1));
        v19 = v20;
      }
      while ( v18 != v20 );
      v21 = __first;
    }
    __last = v18;
    operator delete(v21);
  }
}


// Address: 0x1fdb730 | Name: _ZN3RBX8Graphics12SceneUpdater21updateAllInvalidPartsEb
void __fastcall RBX::Graphics::SceneUpdater::updateAllInvalidParts(
        RBX::Graphics::SceneUpdater *this,
        bool bulkExecution)
{
  unsigned __int64 v2; // r14
  RBX::Profiler::Token v3; // r12
  uint64_t v4; // r15
  const void *v5; // rdx
  _QWORD *i; // rbp
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // r15
  unsigned __int64 value; // r13
  unsigned __int64 v10; // rsi
  std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *> *v11; // rdi
  unsigned __int64 next; // rax
  std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *> *v13; // rax
  std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *> *v14; // r12
  unsigned __int64 v15; // rax
  float v16; // xmm0_4
  float v17; // xmm2_4
  float v18; // xmm1_4
  _BOOL8 v19; // rbx
  unsigned __int64 v20; // rbx
  float v21; // xmm0_4
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> >::size_type v22; // rsi
  std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *> *v23; // rax
  unsigned __int64 v24; // rax
  _QWORD *v25; // rbx
  std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *>::__next_pointer v26; // rbp
  std::__tree<std::__value_type<RBX::GfxPart *,RBX::AsyncResult::Dependency>,std::__map_value_compare<RBX::GfxPart *,std::__value_type<RBX::GfxPart *,RBX::AsyncResult::Dependency>,std::less<RBX::GfxPart *>,true>,std::allocator<std::__value_type<RBX::GfxPart *,RBX::AsyncResult::Dependency> > > *v27; // r12
  const void **p_next; // rbx
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > ptr; // [rsp+0h] [rbp-88h] BYREF
  std::mutex *v30; // [rsp+28h] [rbp-60h]
  uint64_t enterTimestamp; // [rsp+30h] [rbp-58h]
  RBX::Profiler::Token token; // [rsp+38h] [rbp-50h]
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *__u; // [rsp+40h] [rbp-48h]
  RBX::Graphics::SceneUpdater *v34; // [rsp+48h] [rbp-40h]
  _BYTE v35[56]; // [rsp+50h] [rbp-38h] BYREF

  v2 = bulkExecution;
  if ( !(_BYTE)byte_2AB8ED0 && __cxa_guard_acquire(&byte_2AB8ED0) )
  {
    qword_2AB8EC8 = RBX::Profiler::getToken("Render", "updateInvalidParts", -1);
    __cxa_guard_release(&byte_2AB8ED0);
  }
  v3 = qword_2AB8EC8;
  v4 = RBX::Profiler::enterRegion(qword_2AB8EC8);
  memset(&ptr, 0, 32);
  boost::singleton_pool<boost::fast_pool_allocator_tag,8u,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>::is_from(0);
  token = v3;
  enterTimestamp = v4;
  boost::singleton_pool<boost::fast_pool_allocator_tag,24u,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>::is_from(0);
  ptr.__p3_.__value_ = 1.0;
  std::mutex::lock((std::mutex *)((char *)this + 8));
  v5 = (const void *)*((_QWORD *)this + 38);
  v30 = (std::mutex *)((char *)this + 8);
  if ( v5 && byte_285E100 )
  {
    FLog::FastLog(byte_285E100, "Total invalidated parts: %u, bulkExecution: %u", v5, (const void *)bulkExecution, 0);
    v5 = (const void *)*((_QWORD *)this + 38);
  }
  __u = (std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *)((char *)this + 280);
  v34 = this;
  if ( (unsigned __int64)v5 >= 0x40 && !bulkExecution )
  {
    for ( i = (_QWORD *)*((_QWORD *)this + 37); ; i = v25 )
    {
      if ( ptr.__p2_.__value_ > 0x3F )
        goto LABEL_58;
      v7 = 0x9DDFEA08EB382D69LL
         * (((0x9DDFEA08EB382D69LL * (HIDWORD(i[2]) ^ (8 * (i[2] & 0x1FFFFFFFLL) + 8))) >> 47)
          ^ HIDWORD(i[2])
          ^ (0x9DDFEA08EB382D69LL * (HIDWORD(i[2]) ^ (8 * (i[2] & 0x1FFFFFFFLL) + 8))));
      v8 = 0x9DDFEA08EB382D69LL * (v7 ^ (v7 >> 47));
      value = ptr.__bucket_list_.__ptr_.__value_.__data_.__value_;
      if ( ptr.__bucket_list_.__ptr_.__value_.__data_.__value_ )
      {
        v10 = ptr.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1;
        v2 = 0x9DDFEA08EB382D69LL * (v7 ^ (v7 >> 47));
        if ( (ptr.__bucket_list_.__ptr_.__value_.__data_.__value_
            & (ptr.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1)) != 0 )
        {
          if ( v8 >= ptr.__bucket_list_.__ptr_.__value_.__data_.__value_ )
            v2 = v8 % ptr.__bucket_list_.__ptr_.__value_.__data_.__value_;
        }
        else
        {
          v2 = v10 & v8;
        }
        v11 = ptr.__bucket_list_.__ptr_.__value_[v2];
        if ( v11 )
        {
          while ( 1 )
          {
            v11 = v11->__next_;
            if ( !v11 )
              break;
            next = (unsigned __int64)v11[1].__next_;
            if ( next != v8 )
            {
              if ( (ptr.__bucket_list_.__ptr_.__value_.__data_.__value_ & v10) == 0 )
              {
                next &= v10;
LABEL_22:
                if ( next != v2 )
                  break;
                goto LABEL_23;
              }
              if ( next < ptr.__bucket_list_.__ptr_.__value_.__data_.__value_ )
                goto LABEL_22;
              if ( next % ptr.__bucket_list_.__ptr_.__value_.__data_.__value_ != v2 )
                break;
            }
LABEL_23:
            if ( v11[2].__next_ == (std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *>::__next_pointer)i[2] )
              goto LABEL_56;
          }
        }
      }
      v13 = (std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *> *)boost::singleton_pool<boost::fast_pool_allocator_tag,24u,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>::malloc();
      v14 = v13;
      if ( !v13 )
      {
        std::bad_alloc::bad_alloc((std::bad_alloc *)v35);
        boost::throw_exception<std::bad_alloc>((const std::bad_alloc *)v35);
      }
      v13[2].__next_ = (std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *>::__next_pointer)i[2];
      v13[1].__next_ = (std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *>::__next_pointer)v8;
      v13->__next_ = 0;
      v15 = ptr.__p2_.__value_ + 1;
      if ( (signed __int64)(ptr.__p2_.__value_ + 1) < 0 )
        v16 = (float)(int)((v15 >> 1) | v15 & 1) + (float)(int)((v15 >> 1) | v15 & 1);
      else
        v16 = (float)(int)v15;
      if ( (value & 0x8000000000000000LL) != 0LL )
      {
        v17 = (float)(int)((value >> 1) | value & 1) + (float)(int)((value >> 1) | value & 1);
        v18 = ptr.__p3_.__value_;
      }
      else
      {
        v17 = (float)(int)value;
        v18 = ptr.__p3_.__value_;
        if ( !value )
          goto LABEL_35;
      }
      if ( v16 <= (float)(v17 * v18) )
      {
        v8 = v2;
        goto LABEL_46;
      }
LABEL_35:
      v19 = value < 3 || (value & (value - 1)) != 0;
      v20 = (2 * value) | v19;
      v21 = ceilf(v16 / v18);
      v22 = (unsigned int)(int)v21;
      if ( v21 >= 9.223372e18 )
        v22 = (unsigned int)(int)(float)(v21 - 9.223372e18) ^ 0x8000000000000000LL;
      if ( v20 >= v22 )
        v22 = v20;
      std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>>::rehash(
        &ptr,
        v22);
      value = ptr.__bucket_list_.__ptr_.__value_.__data_.__value_;
      if ( (ptr.__bucket_list_.__ptr_.__value_.__data_.__value_
          & (ptr.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1)) != 0 )
      {
        if ( v8 >= ptr.__bucket_list_.__ptr_.__value_.__data_.__value_ )
          v8 %= ptr.__bucket_list_.__ptr_.__value_.__data_.__value_;
      }
      else
      {
        v8 &= ptr.__bucket_list_.__ptr_.__value_.__data_.__value_ - 1;
      }
LABEL_46:
      v23 = ptr.__bucket_list_.__ptr_.__value_[v8];
      if ( v23 )
      {
        v14->__next_ = v23->__next_;
LABEL_54:
        v23->__next_ = v14;
        goto LABEL_55;
      }
      v14->__next_ = (std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *>::__next_pointer)ptr.__p1_.__value_;
      ptr.__p1_.__value_.__next_ = v14;
      ptr.__bucket_list_.__ptr_.__value_[v8] = &ptr.__p1_.__value_;
      if ( v14->__next_ )
      {
        v24 = (unsigned __int64)v14->__next_[1].__next_;
        if ( (value & (value - 1)) != 0 )
        {
          if ( v24 >= value )
            v24 %= value;
        }
        else
        {
          v24 &= value - 1;
        }
        v23 = (std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *> *)&ptr.__bucket_list_.__ptr_.__value_[v24];
        goto LABEL_54;
      }
LABEL_55:
      ++ptr.__p2_.__value_;
LABEL_56:
      v25 = (_QWORD *)*i;
      std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>>::erase(
        __u,
        (std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> >::const_iterator)i);
    }
  }
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>>::swap(
    &ptr,
    __u);
LABEL_58:
  std::mutex::unlock(v30);
  if ( ptr.__p2_.__value_ && byte_285E100 )
    FLog::FastLog(byte_285E100, "Invalidating entities: %u", (const void *)ptr.__p2_.__value_);
  v26 = ptr.__p1_.__value_.__next_;
  if ( ptr.__p1_.__value_.__next_ )
  {
    v27 = (std::__tree<std::__value_type<RBX::GfxPart *,RBX::AsyncResult::Dependency>,std::__map_value_compare<RBX::GfxPart *,std::__value_type<RBX::GfxPart *,RBX::AsyncResult::Dependency>,std::less<RBX::GfxPart *>,true>,std::allocator<std::__value_type<RBX::GfxPart *,RBX::AsyncResult::Dependency> > > *)((char *)v34 + 608);
    do
    {
      p_next = (const void **)&v26[2].__next_;
      std::__tree<std::__value_type<RBX::GfxPart *,RBX::AsyncResult::Dependency>,std::__map_value_compare<RBX::GfxPart *,std::__value_type<RBX::GfxPart *,RBX::AsyncResult::Dependency>,std::less<RBX::GfxPart *>,true>,std::allocator<std::__value_type<RBX::GfxPart *,RBX::AsyncResult::Dependency>>>::__erase_multi<RBX::GfxPart *>(
        v27,
        (RBX::GfxPart *const *)&v26[2]);
      if ( byte_2A34A88 )
        FLog::FastLog(byte_2A34A88, "Updating entity on part cluster: %p", *p_next);
      (*(void (__fastcall **)(const void *, _QWORD))(*(_QWORD *)*p_next + 32LL))(*p_next, 0);
      v26 = v26->__next_;
    }
    while ( v26 );
  }
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>>::~__hash_table(&ptr);
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x1fdbdc0 | Name: _ZN3RBX8Graphics12SceneUpdater18updateWaitingPartsEb
void __fastcall RBX::Graphics::SceneUpdater::updateWaitingParts(RBX::Graphics::SceneUpdater *this, bool bulkExecution)
{
  float v2; // xmm1_4
  _QWORD *p_begin_node; // r15
  RBX::Profiler::Token v4; // r12
  uint64_t v5; // r13
  const void *v6; // rdx
  __int64 v7; // rdi
  __m128 v8; // xmm0
  _QWORD *v9; // r13
  _QWORD *v10; // r12
  RBX::Graphics::WaitingPart *v11; // rbp
  RBX::Graphics::WaitingPart *v12; // rbx
  float v13; // xmm2_4
  RBX::GfxPart *v14; // rbp
  unsigned __int64 v15; // rdx
  unsigned int v16; // r14d
  _QWORD *v17; // rcx
  _QWORD *v18; // rax
  __int64 v19; // r13
  bool v20; // zf
  signed __int64 v21; // rbx
  unsigned __int64 v22; // r15
  char *v23; // rax
  unsigned __int64 v24; // rdx
  char *v25; // rsi
  char *v26; // r15
  char *v27; // rdi
  void *v28; // r14
  RBX::Graphics::WaitingPart *v29; // rdi
  RBX::Profiler::Token v30; // r12
  uint64_t v31; // r13
  RBX::GfxPart **v32; // r15
  RBX::GfxPart **v33; // r14
  RBX::GfxPart *v34; // rbp
  unsigned int v35; // ebx
  RBX::GfxPart *v36; // rcx
  RBX::GfxPart *v37; // rax
  __int64 v38; // rbp
  struct _Unwind_Exception *v39; // rax
  struct _Unwind_Exception *v40; // rbx
  RBX::Profiler::Token v41; // r12
  uint64_t v42; // r13
  std::__less<RBX::Graphics::WaitingPart,RBX::Graphics::WaitingPart> v43; // [rsp+0h] [rbp-A8h] BYREF
  std::__tree<std::__value_type<RBX::GfxPart *,RBX::AsyncResult::Dependency>,std::__map_value_compare<RBX::GfxPart *,std::__value_type<RBX::GfxPart *,RBX::AsyncResult::Dependency>,std::less<RBX::GfxPart *>,true>,std::allocator<std::__value_type<RBX::GfxPart *,RBX::AsyncResult::Dependency> > > *v44; // [rsp+8h] [rbp-A0h]
  RBX::GfxPart **__k[2]; // [rsp+10h] [rbp-98h] BYREF
  RBX::Graphics::WaitingPart *v46; // [rsp+20h] [rbp-88h]
  uint64_t enterTimestamp; // [rsp+30h] [rbp-78h]
  RBX::Profiler::Token token; // [rsp+38h] [rbp-70h]
  double sec; // [rsp+40h] [rbp-68h]
  _BOOL4 v50; // [rsp+4Ch] [rbp-5Ch]
  __m128 v51; // [rsp+50h] [rbp-58h]
  RBX::GfxPart ***v52; // [rsp+60h] [rbp-48h]
  unsigned __int64 v53; // [rsp+68h] [rbp-40h]
  void *src; // [rsp+70h] [rbp-38h]

  v50 = bulkExecution;
  p_begin_node = this;
  v44 = (std::__tree<std::__value_type<RBX::GfxPart *,RBX::AsyncResult::Dependency>,std::__map_value_compare<RBX::GfxPart *,std::__value_type<RBX::GfxPart *,RBX::AsyncResult::Dependency>,std::less<RBX::GfxPart *>,true>,std::allocator<std::__value_type<RBX::GfxPart *,RBX::AsyncResult::Dependency> > > *)this;
  if ( !(_BYTE)byte_2AB8EE0 && __cxa_guard_acquire(&byte_2AB8EE0) )
  {
    qword_2AB8ED8 = RBX::Profiler::getToken("Render", "updateWaitingParts", -1);
    __cxa_guard_release(&byte_2AB8EE0);
    p_begin_node = &v44->__begin_node_;
  }
  v4 = qword_2AB8ED8;
  v5 = RBX::Profiler::enterRegion(qword_2AB8ED8);
  v6 = (const void *)p_begin_node[78];
  if ( v6 && byte_285E100 )
    FLog::FastLog(byte_285E100, "Waiting parts, pass begin: %u", v6);
  enterTimestamp = v5;
  token = v4;
  v7 = p_begin_node[10];
  if ( v7 )
    RBX::ServiceProvider::create<RBX::ContentProvider>((const RBX::ServiceProvider *)(v7 + 136));
  v8 = 0;
  *(_OWORD *)__k = 0;
  v46 = 0;
  v9 = (_QWORD *)p_begin_node[76];
  v10 = p_begin_node + 77;
  if ( p_begin_node + 77 == v9 )
  {
    v52 = &__k[1];
    v11 = 0;
    v29 = 0;
  }
  else
  {
    v52 = &__k[1];
    v51.m128_u64[0] = 0;
    v11 = 0;
    do
    {
      while ( 1 )
      {
        v12 = v11;
        *(double *)v8.m128_u64 = (*(double (__fastcall **)(_QWORD))(*(_QWORD *)v9[4] + 168LL))(v9[4]);
        v13 = v8.m128_f32[0] - *((float *)p_begin_node + 237);
        v8 = _mm_shuffle_ps(v8, v8, 229);
        v8.m128_f32[0] = (float)((float)(v8.m128_f32[0] - *((float *)p_begin_node + 238))
                               * (float)(v8.m128_f32[0] - *((float *)p_begin_node + 238)))
                       + (float)(v13 * v13);
        v2 = (float)(v2 - *((float *)p_begin_node + 239)) * (float)(v2 - *((float *)p_begin_node + 239));
        v14 = (RBX::GfxPart *)v9[4];
        v15 = 0xAAAAAAAAAAAAAAALL;
        sec = *(double *)&v9;
        if ( v10 == v9 )
        {
          v16 = 0;
        }
        else
        {
          v16 = 0;
          while ( (RBX::GfxPart *)v9[4] == v14 )
          {
            v17 = (_QWORD *)v9[1];
            if ( v17 )
            {
              do
              {
                v18 = v17;
                v17 = (_QWORD *)*v17;
              }
              while ( v17 );
            }
            else
            {
              v18 = (_QWORD *)v9[2];
              if ( (_QWORD *)*v18 != v9 )
              {
                v19 = (__int64)(v9 + 2);
                do
                {
                  v18 = *(_QWORD **)(*(_QWORD *)v19 + 16LL);
                  v20 = *v18 == *(_QWORD *)v19;
                  v19 = *(_QWORD *)v19 + 16LL;
                }
                while ( !v20 );
              }
            }
            ++v16;
            v9 = v18;
            if ( v10 == v18 )
            {
              v9 = v10;
              break;
            }
          }
        }
        v8.m128_f32[0] = v8.m128_f32[0] + v2;
        if ( v12 == v46 )
          break;
        v12->part = v14;
        *(double *)&v12->assets.__i_.__ptr_ = sec;
        LODWORD(v12->distance) = v8.m128_i32[0];
        v12->assetCount = v16;
        v11 = (RBX::Graphics::WaitingPart *)(__k[1] + 3);
        __k[1] += 3;
        if ( v10 == v9 )
          goto LABEL_37;
      }
      src = __k[0];
      v21 = (char *)v46 - (char *)__k[0];
      v22 = 0xAAAAAAAAAAAAAAABLL * (((char *)v46 - (char *)__k[0]) >> 3);
      if ( v22 + 1 > 0xAAAAAAAAAAAAAAALL )
      {
        std::__vector_base_common<true>::__throw_length_error(__k);
        v40 = v39;
        v41 = token;
        v42 = enterTimestamp;
        if ( __k[0] )
        {
          __k[1] = __k[0];
          operator delete(__k[0]);
        }
        RBX::Profiler::leaveRegion(v41, v42);
        _Unwind_Resume(v40);
      }
      if ( v22 > 0x555555555555554LL )
        goto LABEL_29;
      v15 = 0x5555555555555556LL * (v21 >> 3);
      if ( v15 < v22 + 1 )
        v15 = v22 + 1;
      if ( v15 )
      {
LABEL_29:
        v51 = v8;
        v53 = v15;
        v23 = (char *)operator new(24 * v15);
        v8 = v51;
        v24 = v53;
      }
      else
      {
        v24 = 0;
        v23 = 0;
      }
      v25 = &v23[8 * (v21 >> 3)];
      v26 = &v23[24 * v24];
      *(_QWORD *)v25 = v14;
      *((double *)v25 + 1) = sec;
      *((_DWORD *)v25 + 4) = v8.m128_i32[0];
      *((_DWORD *)v25 + 5) = v16;
      v11 = (RBX::Graphics::WaitingPart *)(v25 + 24);
      v27 = &v25[24 * (v21 / -24)];
      v51.m128_u64[0] = (unsigned __int64)v27;
      v28 = src;
      if ( v21 > 0 )
      {
        memcpy(v27, src, v21);
        v27 = (char *)v51.m128_u64[0];
      }
      __k[0] = (RBX::GfxPart **)v27;
      __k[1] = (RBX::GfxPart **)(v25 + 24);
      v46 = (RBX::Graphics::WaitingPart *)v26;
      if ( v28 )
        operator delete(v28);
      p_begin_node = &v44->__begin_node_;
    }
    while ( v10 != v9 );
LABEL_37:
    v29 = (RBX::Graphics::WaitingPart *)v51.m128_u64[0];
  }
  v30 = token;
  v31 = enterTimestamp;
  std::__sort<std::__less<RBX::Graphics::WaitingPart,RBX::Graphics::WaitingPart> &,RBX::Graphics::WaitingPart*>(
    v29,
    v11,
    &v43);
  sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  v32 = __k[0];
  v33 = __k[1];
  if ( __k[0] != __k[1] )
  {
    v44 = (std::__tree<std::__value_type<RBX::GfxPart *,RBX::AsyncResult::Dependency>,std::__map_value_compare<RBX::GfxPart *,std::__value_type<RBX::GfxPart *,RBX::AsyncResult::Dependency>,std::less<RBX::GfxPart *>,true>,std::allocator<std::__value_type<RBX::GfxPart *,RBX::AsyncResult::Dependency> > > *)((char *)v44 + 608);
    do
    {
      if ( *((_DWORD *)v32 + 5) )
      {
        v34 = v32[1];
        v35 = 0;
        while ( !RBX::AsyncResult::isNewContentAvailable((RBX::GfxPart *)((char *)v34 + 40)) )
        {
          v36 = (RBX::GfxPart *)*((_QWORD *)v34 + 1);
          if ( v36 )
          {
            do
            {
              v37 = v36;
              v36 = *(RBX::GfxPart **)v36;
            }
            while ( v36 );
          }
          else
          {
            v37 = (RBX::GfxPart *)*((_QWORD *)v34 + 2);
            if ( *(RBX::GfxPart **)v37 != v34 )
            {
              v38 = (__int64)v34 + 16;
              do
              {
                v37 = *(RBX::GfxPart **)(*(_QWORD *)v38 + 16LL);
                v20 = *(_QWORD *)v37 == *(_QWORD *)v38;
                v38 = *(_QWORD *)v38 + 16LL;
              }
              while ( !v20 );
            }
          }
          ++v35;
          v34 = v37;
          if ( v35 >= *((_DWORD *)v32 + 5) )
            goto LABEL_54;
        }
        std::__tree<std::__value_type<RBX::GfxPart *,RBX::AsyncResult::Dependency>,std::__map_value_compare<RBX::GfxPart *,std::__value_type<RBX::GfxPart *,RBX::AsyncResult::Dependency>,std::less<RBX::GfxPart *>,true>,std::allocator<std::__value_type<RBX::GfxPart *,RBX::AsyncResult::Dependency>>>::__erase_multi<RBX::GfxPart *>(
          v44,
          v32);
        (*(void (__fastcall **)(RBX::GfxPart *, __int64))(*(_QWORD *)*v32 + 32LL))(*v32, 1);
        if ( !v50 && (RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - sec) * 1000.0 > (double)dword_2869D68 )
          break;
      }
LABEL_54:
      v32 += 3;
    }
    while ( v32 != v33 );
    v32 = __k[0];
  }
  if ( v32 )
  {
    *v52 = v32;
    operator delete(v32);
  }
  RBX::Profiler::leaveRegion(v30, v31);
}


// Address: 0x1fdc310 | Name: _ZN3RBX8Graphics12SceneUpdater20updateTerrainPrepareEb
void __fastcall RBX::Graphics::SceneUpdater::updateTerrainPrepare(
        RBX::Graphics::SceneUpdater *this,
        bool bulkExecution)
{
  _QWORD *i; // rbx
  const void *v3; // rdi
  RBX::Graphics::SmoothCluster *v4; // rax

  for ( i = (_QWORD *)*((_QWORD *)this + 67); i; i = (_QWORD *)*i )
  {
    v3 = (const void *)i[2];
    if ( v3 )
    {
      v4 = (RBX::Graphics::SmoothCluster *)__dynamic_cast(
                                             v3,
                                             (const struct __class_type_info *)&`typeinfo for'RBX::GfxPart,
                                             (const struct __class_type_info *)&`typeinfo for'RBX::Graphics::SmoothCluster,
                                             0);
      if ( v4 )
        RBX::Graphics::SmoothCluster::updatePrepare(v4);
    }
  }
}


// Address: 0x1fdc370 | Name: _ZN3RBX8Graphics12SceneUpdater20updateTerrainPerformEv
void __fastcall RBX::Graphics::SceneUpdater::updateTerrainPerform(RBX::Graphics::SceneUpdater *this)
{
  _QWORD *i; // rbx
  const void *v2; // rdi
  RBX::Graphics::SmoothCluster *v3; // rax

  for ( i = (_QWORD *)*((_QWORD *)this + 67); i; i = (_QWORD *)*i )
  {
    v2 = (const void *)i[2];
    if ( v2 )
    {
      v3 = (RBX::Graphics::SmoothCluster *)__dynamic_cast(
                                             v2,
                                             (const struct __class_type_info *)&`typeinfo for'RBX::GfxPart,
                                             (const struct __class_type_info *)&`typeinfo for'RBX::Graphics::SmoothCluster,
                                             0);
      if ( v3 )
        RBX::Graphics::SmoothCluster::updatePerform(v3);
    }
  }
}


// Address: 0x1fdc3d0 | Name: _ZN3RBX8Graphics12SceneUpdater29updateInvalidatedFastClustersEb
void __fastcall RBX::Graphics::SceneUpdater::updateInvalidatedFastClusters(
        RBX::Graphics::SceneUpdater *this,
        bool bulkExecution)
{
  const void *v4; // rdx
  FLog::Channel v5; // al
  const void *v6; // rcx
  __int64 v7; // r8
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // r15
  bucket *v13; // rdx
  bucket *i; // rsi
  boost::unordered::detail::ptr_bucket::link_pointer next; // rdi
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> >::const_iterator v16; // rsi
  std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *>::__next_pointer v17; // rbp
  _QWORD *v18; // rbp
  bucket *v19; // rbp
  __int64 v20; // rcx
  __int64 v21; // rax
  uint64_t enterTimestamp; // [rsp+8h] [rbp-70h]
  RBX::Profiler::Token token; // [rsp+10h] [rbp-68h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<boost::fast_pool_allocator<std::pair<const RBX::GfxPart *,RBX::Graphics::SceneUpdater::GfxPartEntry>,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::GfxPart *,RBX::Graphics::SceneUpdater::GfxPartEntry,boost::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *> > >::key_type k; // [rsp+18h] [rbp-60h] BYREF
  std::mutex *v25; // [rsp+20h] [rbp-58h]
  __int64 v26; // [rsp+28h] [rbp-50h]
  boost::unordered::detail::ptr_bucket *v27; // [rsp+30h] [rbp-48h]
  boost::unordered::detail::table<boost::unordered::detail::map<boost::fast_pool_allocator<std::pair<const RBX::GfxPart *,RBX::Graphics::SceneUpdater::GfxPartEntry>,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::GfxPart *,RBX::Graphics::SceneUpdater::GfxPartEntry,boost::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *> > > *v28; // [rsp+38h] [rbp-40h]
  double sec; // [rsp+40h] [rbp-38h]

  if ( !(_BYTE)byte_2AB8EF0 && __cxa_guard_acquire(&byte_2AB8EF0) )
  {
    qword_2AB8EE8 = RBX::Profiler::getToken("Render", "updateInvalidatedFastClusters", -1);
    __cxa_guard_release(&byte_2AB8EF0);
  }
  token = qword_2AB8EE8;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AB8EE8);
  *(_QWORD *)(*((_QWORD *)this + 12) + 116LL) = 0;
  sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  if ( byte_285E100 )
  {
    std::mutex::lock((std::mutex *)((char *)this + 8));
    v4 = (const void *)*((_QWORD *)this + 51);
    if ( v4 )
    {
      v5 = byte_285E100;
      if ( !byte_285E100 )
      {
LABEL_9:
        std::mutex::unlock((std::mutex *)((char *)this + 8));
        goto LABEL_10;
      }
      v6 = (const void *)*((_QWORD *)this + 44);
    }
    else
    {
      v6 = (const void *)*((_QWORD *)this + 44);
      if ( !v6 )
        goto LABEL_9;
      v5 = byte_285E100;
      if ( !byte_285E100 )
        goto LABEL_9;
    }
    FLog::FastLog(v5, "Invalidating Fast Clusters, PriorityInvalidatedClusters: %u, InvalidatedClusters: %u", v4, v6, 0);
    goto LABEL_9;
  }
LABEL_10:
  if ( !stru_2AB8C38.value || !*((_QWORD *)this + 83) )
    goto LABEL_24;
  std::mutex::lock((std::mutex *)((char *)this + 8));
  v7 = *((_QWORD *)this + 83);
  v8 = v7 + 152;
  if ( !v7 )
    v8 = 0;
  if ( *((_QWORD *)this + 44) )
  {
    v9 = (21
        * ((265
          * ((~(v8 + (v8 >> 3)) + ((v8 + (v8 >> 3)) << 21)) ^ ((~(v8 + (v8 >> 3)) + ((v8 + (v8 >> 3)) << 21)) >> 24)))
         ^ ((265
           * ((~(v8 + (v8 >> 3)) + ((v8 + (v8 >> 3)) << 21)) ^ ((~(v8 + (v8 >> 3)) + ((v8 + (v8 >> 3)) << 21)) >> 24))) >> 14)))
       ^ ((21
         * ((265
           * ((~(v8 + (v8 >> 3)) + ((v8 + (v8 >> 3)) << 21)) ^ ((~(v8 + (v8 >> 3)) + ((v8 + (v8 >> 3)) << 21)) >> 24)))
          ^ ((265
            * ((~(v8 + (v8 >> 3)) + ((v8 + (v8 >> 3)) << 21)) ^ ((~(v8 + (v8 >> 3)) + ((v8 + (v8 >> 3)) << 21)) >> 24))) >> 14))) >> 28);
    v10 = 2147483649u * v9;
    v11 = *((_QWORD *)this + 43) - 1LL;
    v12 = v11 & (2147483649u * v9);
    v13 = *(bucket **)(*((_QWORD *)this + 47) + 8 * v12);
    if ( v13 )
    {
      for ( i = v13->next_; i; i = i->next_ )
      {
        next = i[1].next_;
        if ( next == (boost::unordered::detail::ptr_bucket::link_pointer)v10 )
        {
          if ( i[2].next_ == (boost::unordered::detail::ptr_bucket::link_pointer)v8 )
          {
            v25 = (std::mutex *)((char *)this + 8);
            v27 = i->next_;
            do
            {
              v19 = v13;
              v13 = v13->next_;
            }
            while ( v13 != i );
            v26 = v7;
            v28 = (boost::unordered::detail::table<boost::unordered::detail::map<boost::fast_pool_allocator<std::pair<const RBX::GfxPart *,RBX::Graphics::SceneUpdater::GfxPartEntry>,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::GfxPart *,RBX::Graphics::SceneUpdater::GfxPartEntry,boost::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *> > > *)((char *)this + 336);
            while ( 1 )
            {
              boost::unordered::detail::table<boost::unordered::detail::map<boost::fast_pool_allocator<std::pair<RBX::GfxPart const*,RBX::Graphics::SceneUpdater::GfxPartEntry>,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>,RBX::GfxPart*,RBX::Graphics::SceneUpdater::GfxPartEntry,boost::hash<RBX::GfxPart*>,std::equal_to<RBX::GfxPart*>>>::delete_node(
                v28,
                v19);
              if ( v19->next_ )
              {
                v21 = (__int64)v19->next_[1].next_ & (*((_QWORD *)this + 43) - 1LL);
                if ( v21 == v12 )
                {
                  v21 = v12;
                }
                else
                {
                  v20 = *((_QWORD *)this + 47);
                  *(_QWORD *)(v20 + 8 * v21) = v19;
                  if ( *(bucket **)(v20 + 8 * v12) == v19 )
                    goto LABEL_44;
                }
              }
              else
              {
                v20 = *((_QWORD *)this + 47);
                v21 = v12;
                if ( *(bucket **)(v20 + 8 * v12) == v19 )
LABEL_44:
                  *(_QWORD *)(v20 + 8 * v12) = 0;
              }
              v12 = v21;
              if ( v19->next_ == v27 )
              {
                std::mutex::unlock(v25);
                if ( v26 )
                {
                  if ( byte_285E100 )
                    FLog::FastLog(byte_285E100, "Updating invalidated local cluster %p", (const void *)v8);
                  ++*(_DWORD *)(*((_QWORD *)this + 12) + 116LL);
                  *(_DWORD *)(*((_QWORD *)this + 12) + 120LL) += (*(__int64 (__fastcall **)(unsigned __int64))(*(_QWORD *)v8 + 144LL))(v8);
                  (*(void (__fastcall **)(unsigned __int64, _QWORD))(*(_QWORD *)v8 + 32LL))(v8, 0);
                }
                goto LABEL_24;
              }
            }
          }
        }
        else if ( (v11 & (unsigned __int64)next) != v12 )
        {
          break;
        }
      }
    }
  }
  std::mutex::unlock((std::mutex *)((char *)this + 8));
LABEL_24:
  while ( *((_QWORD *)this + 51) )
  {
    v16.__node_ = (std::__hash_const_iterator<std::__hash_node<RBX::GfxPart *,void *> *>::__next_pointer)*((_QWORD *)this + 50);
    v17 = v16.__node_[2].__next_;
    std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>>::erase(
      (std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *)((char *)this + 384),
      v16);
    if ( byte_285E100 )
      FLog::FastLog(
        byte_285E100,
        "Updating invalidated priority cluster %p (remaining: %u)",
        v17,
        *((const void **)this + 51),
        0);
    ++*(_DWORD *)(*((_QWORD *)this + 12) + 116LL);
    *(_DWORD *)(*((_QWORD *)this + 12) + 120LL) += ((__int64 (__fastcall *)(std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *>::__next_pointer))v17->__next_[18].__next_)(v17);
    ((void (__fastcall *)(std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *>::__next_pointer, _QWORD))v17->__next_[4].__next_)(
      v17,
      0);
  }
  v18 = (_QWORD *)((char *)this + 320);
  while ( bulkExecution || (RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - sec) * 1000.0 <= 4.0 )
  {
    k = 0;
    std::mutex::lock((std::mutex *)((char *)this + 8));
    if ( !*v18 || (_QWORD *)*v18 == v18 )
    {
      std::mutex::unlock((std::mutex *)((char *)this + 8));
      break;
    }
    k = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<boost::fast_pool_allocator<std::pair<const RBX::GfxPart *,RBX::Graphics::SceneUpdater::GfxPartEntry>,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::GfxPart *,RBX::Graphics::SceneUpdater::GfxPartEntry,boost::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *> > >::key_type *)(*((_QWORD *)this + 41) + 16LL);
    boost::unordered::detail::table_impl<boost::unordered::detail::map<boost::fast_pool_allocator<std::pair<RBX::GfxPart const*,RBX::Graphics::SceneUpdater::GfxPartEntry>,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>,RBX::GfxPart*,RBX::Graphics::SceneUpdater::GfxPartEntry,boost::hash<RBX::GfxPart*>,std::equal_to<RBX::GfxPart*>>>::erase_key(
      (boost::unordered::detail::table_impl<boost::unordered::detail::map<boost::fast_pool_allocator<std::pair<const RBX::GfxPart *,RBX::Graphics::SceneUpdater::GfxPartEntry>,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::GfxPart *,RBX::Graphics::SceneUpdater::GfxPartEntry,boost::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *> > > *)this
    + 7,
      &k);
    std::mutex::unlock((std::mutex *)((char *)this + 8));
    ++*(_DWORD *)(*((_QWORD *)this + 12) + 116LL);
    *(_DWORD *)(*((_QWORD *)this + 12) + 120LL) += (*(__int64 (__fastcall **)(boost::unordered::detail::table_impl<boost::unordered::detail::map<boost::fast_pool_allocator<std::pair<const RBX::GfxPart *,RBX::Graphics::SceneUpdater::GfxPartEntry>,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::GfxPart *,RBX::Graphics::SceneUpdater::GfxPartEntry,boost::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *> > >::key_type))(*(_QWORD *)k + 144LL))(k);
    (*(void (__fastcall **)(boost::unordered::detail::table_impl<boost::unordered::detail::map<boost::fast_pool_allocator<std::pair<const RBX::GfxPart *,RBX::Graphics::SceneUpdater::GfxPartEntry>,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::GfxPart *,RBX::Graphics::SceneUpdater::GfxPartEntry,boost::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *> > >::key_type, _QWORD))(*(_QWORD *)k + 32LL))(
      k,
      0);
  }
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x1fdc8b0 | Name: _ZN3RBX8Graphics12SceneUpdater11notifyAwakeEPNS_7GfxPartE
void __fastcall RBX::Graphics::SceneUpdater::notifyAwake(RBX::Graphics::SceneUpdater *this, RBX::GfxPart *part)
{
  unsigned __int64 v2; // r14
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // r15
  unsigned __int64 v7; // rcx
  std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *> *v8; // rsi
  unsigned __int64 next; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // r13
  __int64 v12; // rax
  float v13; // xmm0_4
  float v14; // xmm2_4
  float v15; // xmm1_4
  _QWORD *v16; // r14
  _BOOL8 v17; // rbp
  unsigned __int64 v18; // rbp
  float v19; // xmm0_4
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> >::size_type v20; // rsi
  _QWORD *v21; // rax
  unsigned __int64 v22; // rax
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *v23; // [rsp+0h] [rbp-48h]
  _BYTE v24[56]; // [rsp+10h] [rbp-38h] BYREF

  std::mutex::lock((std::mutex *)((char *)this + 8));
  if ( byte_2A34A88 )
    FLog::FastLog(byte_2A34A88, "notifyAwake, adding cluster %p to dynamic nodes", part);
  v4 = 0x9DDFEA08EB382D69LL
     * (((0x9DDFEA08EB382D69LL * (((unsigned __int64)part >> 32) ^ (8LL * ((unsigned int)part & 0x1FFFFFFF) + 8))) >> 47)
      ^ ((unsigned __int64)part >> 32)
      ^ (0x9DDFEA08EB382D69LL * (((unsigned __int64)part >> 32) ^ (8LL * ((unsigned int)part & 0x1FFFFFFF) + 8))));
  v5 = 0x9DDFEA08EB382D69LL * (v4 ^ (v4 >> 47));
  v6 = *((_QWORD *)this + 31);
  v23 = (std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *)((char *)this + 240);
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( (v6 & (v6 - 1)) != 0 )
    {
      v2 = v5;
      if ( v5 >= v6 )
        v2 = v5 % v6;
    }
    else
    {
      v2 = v5 & v7;
    }
    v8 = v23->__bucket_list_.__ptr_.__value_[v2];
    if ( v8 )
    {
      while ( 1 )
      {
        v8 = v8->__next_;
        if ( !v8 )
          break;
        next = (unsigned __int64)v8[1].__next_;
        if ( next != v5 )
        {
          if ( (v6 & v7) == 0 )
          {
            next &= v7;
LABEL_17:
            if ( next != v2 )
              break;
            goto LABEL_18;
          }
          if ( next < v6 )
            goto LABEL_17;
          if ( next % v6 != v2 )
            break;
        }
LABEL_18:
        if ( (RBX::GfxPart *)v8[2].__next_ == part )
          goto LABEL_51;
      }
    }
  }
  v10 = boost::singleton_pool<boost::fast_pool_allocator_tag,24u,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>::malloc();
  v11 = v10;
  if ( !v10 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v24);
    boost::throw_exception<std::bad_alloc>((const std::bad_alloc *)v24);
  }
  v10[2] = part;
  v10[1] = v5;
  *v10 = 0;
  v12 = *((_QWORD *)this + 33) + 1LL;
  if ( v12 < 0 )
    v13 = (float)(int)(((unsigned __int64)v12 >> 1) | v12 & 1) + (float)(int)(((unsigned __int64)v12 >> 1) | v12 & 1);
  else
    v13 = (float)(int)v12;
  if ( (v6 & 0x8000000000000000LL) != 0LL )
  {
    v14 = (float)(int)((v6 >> 1) | v6 & 1) + (float)(int)((v6 >> 1) | v6 & 1);
    v15 = *((float *)this + 68);
  }
  else
  {
    v14 = (float)(int)v6;
    v15 = *((float *)this + 68);
    if ( !v6 )
      goto LABEL_30;
  }
  if ( v13 <= (float)(v14 * v15) )
  {
    v5 = v2;
    v16 = (_QWORD *)((char *)this + 240);
    goto LABEL_41;
  }
LABEL_30:
  v17 = v6 < 3 || (v6 & (v6 - 1)) != 0;
  v16 = (_QWORD *)((char *)this + 240);
  v18 = (2 * v6) | v17;
  v19 = ceilf(v13 / v15);
  v20 = (unsigned int)(int)v19;
  if ( v19 >= 9.223372e18 )
    v20 = (unsigned int)(int)(float)(v19 - 9.223372e18) ^ 0x8000000000000000LL;
  if ( v18 >= v20 )
    v20 = v18;
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>>::rehash(
    v23,
    v20);
  v6 = *((_QWORD *)this + 31);
  if ( (v6 & (v6 - 1)) != 0 )
  {
    if ( v5 >= v6 )
      v5 %= v6;
  }
  else
  {
    v5 &= v6 - 1;
  }
LABEL_41:
  v21 = *(_QWORD **)(*v16 + 8 * v5);
  if ( v21 )
  {
    *v11 = *v21;
LABEL_49:
    *v21 = v11;
    goto LABEL_50;
  }
  *v11 = *((_QWORD *)this + 32);
  *((_QWORD *)this + 32) = v11;
  *(_QWORD *)(*((_QWORD *)this + 30) + 8 * v5) = (char *)this + 256;
  if ( *v11 )
  {
    v22 = *(_QWORD *)(*v11 + 8LL);
    if ( (v6 & (v6 - 1)) != 0 )
    {
      if ( v22 >= v6 )
        v22 %= v6;
    }
    else
    {
      v22 &= v6 - 1;
    }
    v21 = (_QWORD *)(*v16 + 8 * v22);
    goto LABEL_49;
  }
LABEL_50:
  ++*((_QWORD *)this + 33);
LABEL_51:
  std::mutex::unlock((std::mutex *)((char *)this + 8));
}


// Address: 0x1fdcc60 | Name: _ZN3RBX8Graphics12SceneUpdater14notifySleepingEPNS_7GfxPartE
void __fastcall RBX::Graphics::SceneUpdater::notifySleeping(RBX::Graphics::SceneUpdater *this, RBX::GfxPart *part)
{
  std::mutex *v4; // r14
  unsigned __int64 v5; // rdi
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *v6; // r12
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rsi
  std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *> *v11; // rax
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> >::const_iterator v12; // rbx
  unsigned __int64 next; // rax

  v4 = (std::mutex *)((char *)this + 8);
  std::mutex::lock((std::mutex *)((char *)this + 8));
  v5 = *((_QWORD *)this + 31);
  if ( v5 )
  {
    v6 = (std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *)((char *)this + 240);
    v7 = 0x9DDFEA08EB382D69LL
       * (((0x9DDFEA08EB382D69LL * (((unsigned __int64)part >> 32) ^ (8LL * ((unsigned int)part & 0x1FFFFFFF) + 8))) >> 47)
        ^ ((unsigned __int64)part >> 32)
        ^ (0x9DDFEA08EB382D69LL * (((unsigned __int64)part >> 32) ^ (8LL * ((unsigned int)part & 0x1FFFFFFF) + 8))));
    v8 = 0x9DDFEA08EB382D69LL * (v7 ^ (v7 >> 47));
    v9 = v5 - 1;
    if ( (v5 & (v5 - 1)) != 0 )
    {
      v10 = 0x9DDFEA08EB382D69LL
          * (v7
           ^ ((0x9DDFEA08EB382D69LL
             * (((0x9DDFEA08EB382D69LL * (((unsigned __int64)part >> 32) ^ (8LL * ((unsigned int)part & 0x1FFFFFFF) + 8))) >> 47)
              ^ ((unsigned __int64)part >> 32)
              ^ (0x9DDFEA08EB382D69LL * (((unsigned __int64)part >> 32) ^ (8LL * ((unsigned int)part & 0x1FFFFFFF) + 8))))) >> 47));
      if ( v8 >= v5 )
        v10 = v8 % v5;
    }
    else
    {
      v10 = v8 & v9;
    }
    v11 = v6->__bucket_list_.__ptr_.__value_[v10];
    if ( v11 )
    {
      for ( v12.__node_ = v11->__next_; v12.__node_; v12.__node_ = v12.__node_->__next_ )
      {
        next = (unsigned __int64)v12.__node_[1].__next_;
        if ( next == v8 )
        {
          if ( (RBX::GfxPart *)v12.__node_[2].__next_ == part )
          {
            if ( byte_2A34A88 )
              FLog::FastLog(byte_2A34A88, "NotifySleeping for cluster %p, erasing from dynamic nodes", part);
            std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>>::erase(
              v6,
              v12);
            break;
          }
        }
        else
        {
          if ( (v5 & v9) != 0 )
          {
            if ( next >= v5 )
              next %= v5;
          }
          else
          {
            next &= v9;
          }
          if ( next != v10 )
            break;
        }
      }
    }
  }
  std::mutex::unlock(v4);
}


// Address: 0x1fdcdb0 | Name: _ZN3RBX8Graphics12SceneUpdater15notifyDestroyedEPNS_7GfxPartE
void __fastcall RBX::Graphics::SceneUpdater::notifyDestroyed(RBX::Graphics::SceneUpdater *this, RBX::GfxPart *part)
{
  std::mutex *v4; // r14
  unsigned __int64 v5; // rbx
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *v6; // rdi
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // r8
  std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *> *v10; // rax
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> >::const_iterator v11; // rsi
  unsigned __int64 next; // rax
  RBX::GfxPart *v13; // r8
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rbx
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *v17; // rdi
  unsigned __int64 v18; // r10
  unsigned __int64 v19; // r9
  std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *> *v20; // rax
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> >::const_iterator v21; // rsi
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rbx
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *v24; // rdi
  unsigned __int64 v25; // r10
  unsigned __int64 v26; // r9
  std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *> *v27; // rax
  _QWORD *p_next; // rsi
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // rbx
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *v31; // rdi
  unsigned __int64 v32; // r10
  unsigned __int64 v33; // r9
  std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *> *v34; // rax
  _QWORD *v35; // rsi
  unsigned __int64 v36; // rax
  unsigned __int64 v37; // rbx
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *v38; // rdi
  unsigned __int64 v39; // r10
  unsigned __int64 v40; // r9
  std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *> *v41; // rax
  _QWORD *v42; // rsi
  unsigned __int64 v43; // rax
  unsigned __int64 v44; // r12
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *v45; // rdi
  RBX::GfxPart *v46; // r9
  unsigned __int64 v47; // rcx
  unsigned __int64 v48; // r10
  unsigned __int64 v49; // rsi
  std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *> *v50; // rax
  std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *>::__next_pointer v51; // rbx
  unsigned __int64 v52; // rax
  unsigned __int64 v53; // r8
  std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *> *v54; // rax
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> >::const_iterator v55; // rsi
  unsigned __int64 v56; // rax
  __int64 v57; // rbx
  __int64 v58; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::GfxPart *__k[6]; // [rsp+8h] [rbp-30h] BYREF

  __k[0] = part;
  v4 = (std::mutex *)((char *)this + 8);
  std::mutex::lock((std::mutex *)((char *)this + 8));
  v5 = *((_QWORD *)this + 36);
  if ( !v5 )
    goto LABEL_18;
  v6 = (std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *)((char *)this + 280);
  v7 = 0x9DDFEA08EB382D69LL
     * ((0x9DDFEA08EB382D69LL
       * (((0x9DDFEA08EB382D69LL * (((unsigned __int64)part >> 32) ^ (8LL * ((unsigned int)part & 0x1FFFFFFF) + 8))) >> 47)
        ^ ((unsigned __int64)part >> 32)
        ^ (0x9DDFEA08EB382D69LL * (((unsigned __int64)part >> 32) ^ (8LL * ((unsigned int)part & 0x1FFFFFFF) + 8)))))
      ^ ((0x9DDFEA08EB382D69LL
        * (((0x9DDFEA08EB382D69LL * (((unsigned __int64)part >> 32) ^ (8LL * ((unsigned int)part & 0x1FFFFFFF) + 8))) >> 47)
         ^ ((unsigned __int64)part >> 32)
         ^ (0x9DDFEA08EB382D69LL * (((unsigned __int64)part >> 32) ^ (8LL * ((unsigned int)part & 0x1FFFFFFF) + 8))))) >> 47));
  v8 = v5 - 1;
  v9 = v7;
  if ( (v5 & (v5 - 1)) != 0 )
  {
    if ( v7 >= v5 )
      v9 = v7 % v5;
  }
  else
  {
    v9 = v8 & v7;
  }
  v10 = v6->__bucket_list_.__ptr_.__value_[v9];
  if ( !v10 )
    goto LABEL_18;
  v11.__node_ = v10->__next_;
  if ( !v10->__next_ )
    goto LABEL_18;
  while ( 1 )
  {
    next = (unsigned __int64)v11.__node_[1].__next_;
    if ( next == v7 )
      break;
    if ( (v5 & v8) != 0 )
    {
      if ( next >= v5 )
        next %= v5;
    }
    else
    {
      next &= v8;
    }
    if ( next != v9 )
      goto LABEL_18;
LABEL_9:
    v11.__node_ = v11.__node_->__next_;
    if ( !v11.__node_ )
      goto LABEL_18;
  }
  if ( (RBX::GfxPart *)v11.__node_[2].__next_ != part )
    goto LABEL_9;
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>>::erase(
    v6,
    v11);
LABEL_18:
  std::__tree<std::__value_type<RBX::GfxPart *,RBX::AsyncResult::Dependency>,std::__map_value_compare<RBX::GfxPart *,std::__value_type<RBX::GfxPart *,RBX::AsyncResult::Dependency>,std::less<RBX::GfxPart *>,true>,std::allocator<std::__value_type<RBX::GfxPart *,RBX::AsyncResult::Dependency>>>::__erase_multi<RBX::GfxPart *>(
    (std::__tree<std::__value_type<RBX::GfxPart *,RBX::AsyncResult::Dependency>,std::__map_value_compare<RBX::GfxPart *,std::__value_type<RBX::GfxPart *,RBX::AsyncResult::Dependency>,std::less<RBX::GfxPart *>,true>,std::allocator<std::__value_type<RBX::GfxPart *,RBX::AsyncResult::Dependency> > > *)((char *)this + 608),
    __k);
  v13 = __k[0];
  v14 = 0x9DDFEA08EB382D69LL
      * (((0x9DDFEA08EB382D69LL * (((unsigned __int64)__k[0] >> 32) ^ (8LL * ((__int64)__k[0] & 0x1FFFFFFF) + 8))) >> 47)
       ^ ((unsigned __int64)__k[0] >> 32)
       ^ (0x9DDFEA08EB382D69LL * (((unsigned __int64)__k[0] >> 32) ^ (8LL * ((__int64)__k[0] & 0x1FFFFFFF) + 8))));
  v15 = 0x9DDFEA08EB382D69LL * (v14 ^ (v14 >> 47));
  v16 = *((_QWORD *)this + 31);
  if ( !v16 )
    goto LABEL_35;
  v17 = (std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *)((char *)this + 240);
  v18 = v16 - 1;
  v19 = 0x9DDFEA08EB382D69LL
      * (v14
       ^ ((0x9DDFEA08EB382D69LL
         * (((0x9DDFEA08EB382D69LL * (((unsigned __int64)__k[0] >> 32) ^ (8LL * ((__int64)__k[0] & 0x1FFFFFFF) + 8))) >> 47)
          ^ ((unsigned __int64)__k[0] >> 32)
          ^ (0x9DDFEA08EB382D69LL * (((unsigned __int64)__k[0] >> 32) ^ (8LL * ((__int64)__k[0] & 0x1FFFFFFF) + 8))))) >> 47));
  if ( (v16 & (v16 - 1)) != 0 )
  {
    if ( v15 >= v16 )
      v19 = v15 % v16;
  }
  else
  {
    v19 = v18 & v15;
  }
  v20 = v17->__bucket_list_.__ptr_.__value_[v19];
  if ( !v20 )
    goto LABEL_35;
  v21.__node_ = v20->__next_;
  if ( !v20->__next_ )
    goto LABEL_35;
  while ( 2 )
  {
    v22 = (unsigned __int64)v21.__node_[1].__next_;
    if ( v22 != v15 )
    {
      if ( (v16 & v18) != 0 )
      {
        if ( v22 >= v16 )
          v22 %= v16;
      }
      else
      {
        v22 &= v18;
      }
      if ( v22 != v19 )
        goto LABEL_35;
      goto LABEL_26;
    }
    if ( (RBX::GfxPart *)v21.__node_[2].__next_ != __k[0] )
    {
LABEL_26:
      v21.__node_ = v21.__node_->__next_;
      if ( !v21.__node_ )
        goto LABEL_35;
      continue;
    }
    break;
  }
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>>::erase(
    v17,
    v21);
  v13 = __k[0];
  v15 = 0x9DDFEA08EB382D69LL
      * ((0x9DDFEA08EB382D69LL
        * (((0x9DDFEA08EB382D69LL * (((unsigned __int64)__k[0] >> 32) ^ (8LL * ((__int64)__k[0] & 0x1FFFFFFF) + 8))) >> 47)
         ^ ((unsigned __int64)__k[0] >> 32)
         ^ (0x9DDFEA08EB382D69LL * (((unsigned __int64)__k[0] >> 32) ^ (8LL * ((__int64)__k[0] & 0x1FFFFFFF) + 8)))))
       ^ ((0x9DDFEA08EB382D69LL
         * (((0x9DDFEA08EB382D69LL * (((unsigned __int64)__k[0] >> 32) ^ (8LL * ((__int64)__k[0] & 0x1FFFFFFF) + 8))) >> 47)
          ^ ((unsigned __int64)__k[0] >> 32)
          ^ (0x9DDFEA08EB382D69LL * (((unsigned __int64)__k[0] >> 32) ^ (8LL * ((__int64)__k[0] & 0x1FFFFFFF) + 8))))) >> 47));
LABEL_35:
  v23 = *((_QWORD *)this + 21);
  if ( !v23 )
    goto LABEL_52;
  v24 = (std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *)((char *)this + 160);
  v25 = v23 - 1;
  v26 = v15;
  if ( (v23 & (v23 - 1)) != 0 )
  {
    if ( v15 >= v23 )
      v26 = v15 % v23;
  }
  else
  {
    v26 = v25 & v15;
  }
  v27 = v24->__bucket_list_.__ptr_.__value_[v26];
  if ( !v27 )
    goto LABEL_52;
  p_next = &v27->__next_->__next_;
  if ( !v27->__next_ )
    goto LABEL_52;
  while ( 2 )
  {
    v29 = p_next[1];
    if ( v29 != v15 )
    {
      if ( (v23 & v25) != 0 )
      {
        if ( v29 >= v23 )
          v29 %= v23;
      }
      else
      {
        v29 &= v25;
      }
      if ( v29 != v26 )
        goto LABEL_52;
      goto LABEL_43;
    }
    if ( (RBX::GfxPart *)p_next[2] != v13 )
    {
LABEL_43:
      p_next = (_QWORD *)*p_next;
      if ( !p_next )
        goto LABEL_52;
      continue;
    }
    break;
  }
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>>::erase(
    v24,
    (std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> >::const_iterator)p_next);
  v13 = __k[0];
  v15 = 0x9DDFEA08EB382D69LL
      * ((0x9DDFEA08EB382D69LL
        * (((0x9DDFEA08EB382D69LL * (((unsigned __int64)__k[0] >> 32) ^ (8LL * ((__int64)__k[0] & 0x1FFFFFFF) + 8))) >> 47)
         ^ ((unsigned __int64)__k[0] >> 32)
         ^ (0x9DDFEA08EB382D69LL * (((unsigned __int64)__k[0] >> 32) ^ (8LL * ((__int64)__k[0] & 0x1FFFFFFF) + 8)))))
       ^ ((0x9DDFEA08EB382D69LL
         * (((0x9DDFEA08EB382D69LL * (((unsigned __int64)__k[0] >> 32) ^ (8LL * ((__int64)__k[0] & 0x1FFFFFFF) + 8))) >> 47)
          ^ ((unsigned __int64)__k[0] >> 32)
          ^ (0x9DDFEA08EB382D69LL * (((unsigned __int64)__k[0] >> 32) ^ (8LL * ((__int64)__k[0] & 0x1FFFFFFF) + 8))))) >> 47));
LABEL_52:
  v30 = *((_QWORD *)this + 26);
  if ( !v30 )
    goto LABEL_69;
  v31 = (std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *)((char *)this + 200);
  v32 = v30 - 1;
  v33 = v15;
  if ( (v30 & (v30 - 1)) != 0 )
  {
    if ( v15 >= v30 )
      v33 = v15 % v30;
  }
  else
  {
    v33 = v32 & v15;
  }
  v34 = v31->__bucket_list_.__ptr_.__value_[v33];
  if ( !v34 )
    goto LABEL_69;
  v35 = &v34->__next_->__next_;
  if ( !v34->__next_ )
    goto LABEL_69;
  while ( 2 )
  {
    v36 = v35[1];
    if ( v36 != v15 )
    {
      if ( (v30 & v32) != 0 )
      {
        if ( v36 >= v30 )
          v36 %= v30;
      }
      else
      {
        v36 &= v32;
      }
      if ( v36 != v33 )
        goto LABEL_69;
      goto LABEL_60;
    }
    if ( (RBX::GfxPart *)v35[2] != v13 )
    {
LABEL_60:
      v35 = (_QWORD *)*v35;
      if ( !v35 )
        goto LABEL_69;
      continue;
    }
    break;
  }
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>>::erase(
    v31,
    (std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> >::const_iterator)v35);
  v13 = __k[0];
  v15 = 0x9DDFEA08EB382D69LL
      * ((0x9DDFEA08EB382D69LL
        * (((0x9DDFEA08EB382D69LL * (((unsigned __int64)__k[0] >> 32) ^ (8LL * ((__int64)__k[0] & 0x1FFFFFFF) + 8))) >> 47)
         ^ ((unsigned __int64)__k[0] >> 32)
         ^ (0x9DDFEA08EB382D69LL * (((unsigned __int64)__k[0] >> 32) ^ (8LL * ((__int64)__k[0] & 0x1FFFFFFF) + 8)))))
       ^ ((0x9DDFEA08EB382D69LL
         * (((0x9DDFEA08EB382D69LL * (((unsigned __int64)__k[0] >> 32) ^ (8LL * ((__int64)__k[0] & 0x1FFFFFFF) + 8))) >> 47)
          ^ ((unsigned __int64)__k[0] >> 32)
          ^ (0x9DDFEA08EB382D69LL * (((unsigned __int64)__k[0] >> 32) ^ (8LL * ((__int64)__k[0] & 0x1FFFFFFF) + 8))))) >> 47));
LABEL_69:
  v37 = *((_QWORD *)this + 49);
  if ( !v37 )
    goto LABEL_86;
  v38 = (std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *)((char *)this + 384);
  v39 = v37 - 1;
  v40 = v15;
  if ( (v37 & (v37 - 1)) != 0 )
  {
    if ( v15 >= v37 )
      v40 = v15 % v37;
  }
  else
  {
    v40 = v39 & v15;
  }
  v41 = v38->__bucket_list_.__ptr_.__value_[v40];
  if ( !v41 )
    goto LABEL_86;
  v42 = &v41->__next_->__next_;
  if ( !v41->__next_ )
    goto LABEL_86;
  while ( 2 )
  {
    v43 = v42[1];
    if ( v43 != v15 )
    {
      if ( (v37 & v39) != 0 )
      {
        if ( v43 >= v37 )
          v43 %= v37;
      }
      else
      {
        v43 &= v39;
      }
      if ( v43 != v40 )
        goto LABEL_86;
      goto LABEL_77;
    }
    if ( (RBX::GfxPart *)v42[2] != v13 )
    {
LABEL_77:
      v42 = (_QWORD *)*v42;
      if ( !v42 )
        goto LABEL_86;
      continue;
    }
    break;
  }
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>>::erase(
    v38,
    (std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> >::const_iterator)v42);
LABEL_86:
  boost::unordered::detail::table_impl<boost::unordered::detail::map<boost::fast_pool_allocator<std::pair<RBX::GfxPart const*,RBX::Graphics::SceneUpdater::GfxPartEntry>,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>,RBX::GfxPart*,RBX::Graphics::SceneUpdater::GfxPartEntry,boost::hash<RBX::GfxPart*>,std::equal_to<RBX::GfxPart*>>>::erase_key(
    (boost::unordered::detail::table_impl<boost::unordered::detail::map<boost::fast_pool_allocator<std::pair<const RBX::GfxPart *,RBX::Graphics::SceneUpdater::GfxPartEntry>,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::GfxPart *,RBX::Graphics::SceneUpdater::GfxPartEntry,boost::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *> > > *)this
  + 7,
    __k);
  v44 = *((_QWORD *)this + 66);
  if ( !v44 )
    goto LABEL_123;
  v45 = (std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *)((char *)this + 520);
  v46 = __k[0];
  v47 = 0x9DDFEA08EB382D69LL
      * ((0x9DDFEA08EB382D69LL
        * (((0x9DDFEA08EB382D69LL * (((unsigned __int64)__k[0] >> 32) ^ (8LL * ((__int64)__k[0] & 0x1FFFFFFF) + 8))) >> 47)
         ^ ((unsigned __int64)__k[0] >> 32)
         ^ (0x9DDFEA08EB382D69LL * (((unsigned __int64)__k[0] >> 32) ^ (8LL * ((__int64)__k[0] & 0x1FFFFFFF) + 8)))))
       ^ ((0x9DDFEA08EB382D69LL
         * (((0x9DDFEA08EB382D69LL * (((unsigned __int64)__k[0] >> 32) ^ (8LL * ((__int64)__k[0] & 0x1FFFFFFF) + 8))) >> 47)
          ^ ((unsigned __int64)__k[0] >> 32)
          ^ (0x9DDFEA08EB382D69LL * (((unsigned __int64)__k[0] >> 32) ^ (8LL * ((__int64)__k[0] & 0x1FFFFFFF) + 8))))) >> 47));
  v48 = v44 - 1;
  v49 = v47;
  if ( (v44 & (v44 - 1)) != 0 )
  {
    if ( v47 >= v44 )
      v49 = v47 % v44;
  }
  else
  {
    v49 = v48 & v47;
  }
  v50 = v45->__bucket_list_.__ptr_.__value_[v49];
  if ( !v50 )
    goto LABEL_123;
  v51 = v50->__next_;
  if ( !v50->__next_ )
    goto LABEL_123;
  while ( 2 )
  {
    v52 = (unsigned __int64)v51[1].__next_;
    if ( v47 != v52 )
    {
      if ( (v44 & v48) != 0 )
      {
        if ( v52 >= v44 )
          v52 %= v44;
      }
      else
      {
        v52 &= v48;
      }
      if ( v52 != v49 )
        goto LABEL_123;
      goto LABEL_94;
    }
    if ( (RBX::GfxPart *)v51[2].__next_ != __k[0] )
    {
LABEL_94:
      v51 = v51->__next_;
      if ( !v51 )
        goto LABEL_123;
      continue;
    }
    break;
  }
  v53 = 0x9DDFEA08EB382D69LL
      * ((0x9DDFEA08EB382D69LL
        * (((0x9DDFEA08EB382D69LL * (((unsigned __int64)__k[0] >> 32) ^ (8LL * ((__int64)__k[0] & 0x1FFFFFFF) + 8))) >> 47)
         ^ ((unsigned __int64)__k[0] >> 32)
         ^ (0x9DDFEA08EB382D69LL * (((unsigned __int64)__k[0] >> 32) ^ (8LL * ((__int64)__k[0] & 0x1FFFFFFF) + 8)))))
       ^ ((0x9DDFEA08EB382D69LL
         * (((0x9DDFEA08EB382D69LL * (((unsigned __int64)__k[0] >> 32) ^ (8LL * ((__int64)__k[0] & 0x1FFFFFFF) + 8))) >> 47)
          ^ ((unsigned __int64)__k[0] >> 32)
          ^ (0x9DDFEA08EB382D69LL * (((unsigned __int64)__k[0] >> 32) ^ (8LL * ((__int64)__k[0] & 0x1FFFFFFF) + 8))))) >> 47));
  if ( (v44 & v48) != 0 )
  {
    if ( v47 >= v44 )
      v53 = v47 % v44;
  }
  else
  {
    v53 = v48 & v47;
  }
  v54 = v45->__bucket_list_.__ptr_.__value_[v53];
  if ( v54 )
  {
    for ( v55.__node_ = v54->__next_; v55.__node_; v55.__node_ = v55.__node_->__next_ )
    {
      v56 = (unsigned __int64)v55.__node_[1].__next_;
      if ( v56 == v47 )
      {
        if ( (RBX::GfxPart *)v55.__node_[2].__next_ == __k[0] )
        {
          std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>>::erase(
            v45,
            v55);
          v46 = __k[0];
          break;
        }
      }
      else
      {
        if ( (v44 & v48) != 0 )
        {
          if ( v56 >= v44 )
            v56 %= v44;
        }
        else
        {
          v56 &= v48;
        }
        if ( v56 != v53 )
          break;
      }
    }
  }
  v57 = *((_QWORD *)v46 + 1);
  if ( v57 )
  {
    v58 = *(_QWORD *)(v57 + 24);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v58 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      RBX::Voxel2::Grid::disconnectListener(*(RBX::Voxel2::Grid **)(v57 + 400), (RBX::Voxel2::GridListener *)this);
  }
LABEL_123:
  std::mutex::unlock(v4);
}


// Address: 0x1fdd420 | Name: _ZN3RBX8Graphics12SceneUpdater21queueFastClusterCheckEPNS_7GfxPartEb
void __fastcall RBX::Graphics::SceneUpdater::queueFastClusterCheck(
        RBX::Graphics::SceneUpdater *this,
        RBX::GfxPart *cluster,
        bool isFW)
{
  unsigned __int64 v3; // rbp
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // r12
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // r12
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // rcx
  std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *> *v13; // rsi
  unsigned __int64 next; // rax
  _QWORD *v15; // rax
  _QWORD *v16; // r13
  __int64 v17; // rax
  float v18; // xmm0_4
  float v19; // xmm2_4
  float v20; // xmm1_4
  _QWORD *v21; // rbp
  _BOOL8 v22; // rbx
  std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *> *v23; // rsi
  unsigned __int64 v24; // rax
  _QWORD *v25; // rax
  _QWORD *v26; // r13
  __int64 v27; // rax
  float v28; // xmm0_4
  float v29; // xmm2_4
  float v30; // xmm1_4
  _QWORD *v31; // rbp
  _BOOL8 v32; // rbx
  unsigned __int64 v33; // rbx
  float v34; // xmm0_4
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> >::size_type v35; // rsi
  unsigned __int64 v36; // rbx
  float v37; // xmm0_4
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> >::size_type v38; // rsi
  _QWORD *v39; // rax
  unsigned __int64 v40; // rax
  _QWORD *v41; // rax
  unsigned __int64 v42; // rax
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *v43; // [rsp+8h] [rbp-40h]
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *v44; // [rsp+8h] [rbp-40h]
  _BYTE v45[56]; // [rsp+10h] [rbp-38h] BYREF

  v3 = isFW;
  if ( byte_2A34A88 )
    FLog::FastLog(byte_2A34A88, "Fast Cluster queued to check - %p, isFW - %u", cluster, (const void *)isFW, 0);
  if ( (_BYTE)v3 )
  {
    v5 = 0x9DDFEA08EB382D69LL
       * (((0x9DDFEA08EB382D69LL * (((unsigned __int64)cluster >> 32) ^ (8LL * ((unsigned int)cluster & 0x1FFFFFFF) + 8))) >> 47)
        ^ ((unsigned __int64)cluster >> 32)
        ^ (0x9DDFEA08EB382D69LL * (((unsigned __int64)cluster >> 32) ^ (8LL * ((unsigned int)cluster & 0x1FFFFFFF) + 8))));
    v6 = 0x9DDFEA08EB382D69LL * (v5 ^ (v5 >> 47));
    v7 = *((_QWORD *)this + 26);
    v43 = (std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *)((char *)this + 200);
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( (v7 & (v7 - 1)) != 0 )
      {
        v3 = v6;
        if ( v6 >= v7 )
          v3 = v6 % v7;
      }
      else
      {
        v3 = v6 & v8;
      }
      v13 = v43->__bucket_list_.__ptr_.__value_[v3];
      if ( v13 )
      {
        while ( 1 )
        {
          v13 = v13->__next_;
          if ( !v13 )
            break;
          next = (unsigned __int64)v13[1].__next_;
          if ( next != v6 )
          {
            if ( (v7 & v8) == 0 )
            {
              next &= v8;
LABEL_23:
              if ( next != v3 )
                break;
              goto LABEL_24;
            }
            if ( next < v7 )
              goto LABEL_23;
            if ( next % v7 != v3 )
              break;
          }
LABEL_24:
          if ( (RBX::GfxPart *)v13[2].__next_ == cluster )
            return;
        }
      }
    }
    v15 = boost::singleton_pool<boost::fast_pool_allocator_tag,24u,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>::malloc();
    if ( !v15 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v45);
      boost::throw_exception<std::bad_alloc>((const std::bad_alloc *)v45);
    }
    v16 = v15;
    v15[2] = cluster;
    v15[1] = v6;
    *v15 = 0;
    v17 = *((_QWORD *)this + 28) + 1LL;
    if ( v17 < 0 )
      v18 = (float)(int)(((unsigned __int64)v17 >> 1) | v17 & 1) + (float)(int)(((unsigned __int64)v17 >> 1) | v17 & 1);
    else
      v18 = (float)(int)v17;
    if ( (v7 & 0x8000000000000000LL) != 0LL )
    {
      v19 = (float)(int)((v7 >> 1) | v7 & 1) + (float)(int)((v7 >> 1) | v7 & 1);
      v20 = *((float *)this + 58);
    }
    else
    {
      v19 = (float)(int)v7;
      v20 = *((float *)this + 58);
      if ( !v7 )
        goto LABEL_36;
    }
    if ( v18 <= (float)(v19 * v20) )
    {
      v6 = v3;
      v21 = (_QWORD *)((char *)this + 200);
      goto LABEL_79;
    }
LABEL_36:
    v22 = v7 < 3 || (v7 & (v7 - 1)) != 0;
    v21 = (_QWORD *)((char *)this + 200);
    v33 = (2 * v7) | v22;
    v34 = ceilf(v18 / v20);
    v35 = (unsigned int)(int)v34;
    if ( v34 >= 9.223372e18 )
      v35 = (unsigned int)(int)(float)(v34 - 9.223372e18) ^ 0x8000000000000000LL;
    if ( v33 >= v35 )
      v35 = v33;
    std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>>::rehash(
      v43,
      v35);
    v7 = *((_QWORD *)this + 26);
    if ( (v7 & (v7 - 1)) != 0 )
    {
      if ( v6 >= v7 )
        v6 %= v7;
    }
    else
    {
      v6 &= v7 - 1;
    }
LABEL_79:
    v39 = *(_QWORD **)(*v21 + 8 * v6);
    if ( v39 )
    {
      *v16 = *v39;
    }
    else
    {
      *v16 = *((_QWORD *)this + 27);
      *((_QWORD *)this + 27) = v16;
      *(_QWORD *)(*((_QWORD *)this + 25) + 8 * v6) = (char *)this + 216;
      if ( !*v16 )
      {
LABEL_95:
        ++*((_QWORD *)this + 28);
        return;
      }
      v40 = *(_QWORD *)(*v16 + 8LL);
      if ( (v7 & (v7 - 1)) != 0 )
      {
        if ( v40 >= v7 )
          v40 %= v7;
      }
      else
      {
        v40 &= v7 - 1;
      }
      v39 = (_QWORD *)(*v21 + 8 * v40);
    }
    *v39 = v16;
    goto LABEL_95;
  }
  v9 = 0x9DDFEA08EB382D69LL
     * (((0x9DDFEA08EB382D69LL * (((unsigned __int64)cluster >> 32) ^ (8LL * ((unsigned int)cluster & 0x1FFFFFFF) + 8))) >> 47)
      ^ ((unsigned __int64)cluster >> 32)
      ^ (0x9DDFEA08EB382D69LL * (((unsigned __int64)cluster >> 32) ^ (8LL * ((unsigned int)cluster & 0x1FFFFFFF) + 8))));
  v10 = 0x9DDFEA08EB382D69LL * (v9 ^ (v9 >> 47));
  v11 = *((_QWORD *)this + 21);
  v44 = (std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *)((char *)this + 160);
  if ( v11 )
  {
    v12 = v11 - 1;
    if ( (v11 & (v11 - 1)) != 0 )
    {
      v3 = v10;
      if ( v10 >= v11 )
        v3 = v10 % v11;
    }
    else
    {
      v3 = v10 & v12;
    }
    v23 = v44->__bucket_list_.__ptr_.__value_[v3];
    if ( v23 )
    {
      while ( 1 )
      {
        v23 = v23->__next_;
        if ( !v23 )
          break;
        v24 = (unsigned __int64)v23[1].__next_;
        if ( v24 != v10 )
        {
          if ( (v11 & v12) == 0 )
          {
            v24 &= v12;
LABEL_47:
            if ( v24 != v3 )
              break;
            goto LABEL_48;
          }
          if ( v24 < v11 )
            goto LABEL_47;
          if ( v24 % v11 != v3 )
            break;
        }
LABEL_48:
        if ( (RBX::GfxPart *)v23[2].__next_ == cluster )
          return;
      }
    }
  }
  v25 = boost::singleton_pool<boost::fast_pool_allocator_tag,24u,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>::malloc();
  if ( !v25 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v45);
    boost::throw_exception<std::bad_alloc>((const std::bad_alloc *)v45);
  }
  v26 = v25;
  v25[2] = cluster;
  v25[1] = v10;
  *v25 = 0;
  v27 = *((_QWORD *)this + 23) + 1LL;
  if ( v27 < 0 )
    v28 = (float)(int)(((unsigned __int64)v27 >> 1) | v27 & 1) + (float)(int)(((unsigned __int64)v27 >> 1) | v27 & 1);
  else
    v28 = (float)(int)v27;
  if ( (v11 & 0x8000000000000000LL) != 0LL )
  {
    v29 = (float)(int)((v11 >> 1) | v11 & 1) + (float)(int)((v11 >> 1) | v11 & 1);
    v30 = *((float *)this + 48);
  }
  else
  {
    v29 = (float)(int)v11;
    v30 = *((float *)this + 48);
    if ( !v11 )
      goto LABEL_60;
  }
  if ( v28 <= (float)(v29 * v30) )
  {
    v10 = v3;
    v31 = (_QWORD *)((char *)this + 160);
    goto LABEL_86;
  }
LABEL_60:
  v32 = v11 < 3 || (v11 & (v11 - 1)) != 0;
  v31 = (_QWORD *)((char *)this + 160);
  v36 = (2 * v11) | v32;
  v37 = ceilf(v28 / v30);
  v38 = (unsigned int)(int)v37;
  if ( v37 >= 9.223372e18 )
    v38 = (unsigned int)(int)(float)(v37 - 9.223372e18) ^ 0x8000000000000000LL;
  if ( v36 >= v38 )
    v38 = v36;
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>>::rehash(
    v44,
    v38);
  v11 = *((_QWORD *)this + 21);
  if ( (v11 & (v11 - 1)) != 0 )
  {
    if ( v10 >= v11 )
      v10 %= v11;
  }
  else
  {
    v10 &= v11 - 1;
  }
LABEL_86:
  v41 = *(_QWORD **)(*v31 + 8 * v10);
  if ( v41 )
  {
    *v26 = *v41;
LABEL_98:
    *v41 = v26;
    goto LABEL_99;
  }
  *v26 = *((_QWORD *)this + 22);
  *((_QWORD *)this + 22) = v26;
  *(_QWORD *)(*((_QWORD *)this + 20) + 8 * v10) = (char *)this + 176;
  if ( *v26 )
  {
    v42 = *(_QWORD *)(*v26 + 8LL);
    if ( (v11 & (v11 - 1)) != 0 )
    {
      if ( v42 >= v11 )
        v42 %= v11;
    }
    else
    {
      v42 &= v11 - 1;
    }
    v41 = (_QWORD *)(*v31 + 8 * v42);
    goto LABEL_98;
  }
LABEL_99:
  ++*((_QWORD *)this + 23);
}


// Address: 0x1fddb10 | Name: _ZN3RBX8Graphics12SceneUpdater18updateDynamicPartsEv
void __fastcall RBX::Graphics::SceneUpdater::updateDynamicParts(RBX::Graphics::SceneUpdater *this)
{
  RBX::Profiler::Token v1; // r15
  uint64_t v2; // r14
  _QWORD *i; // rbp
  RBX::GfxPart *const *v4; // rsi
  const void *v5; // rdx
  _QWORD *j; // rbx
  void *ptr[2]; // [rsp+0h] [rbp-48h] BYREF
  void *v8; // [rsp+10h] [rbp-38h]

  if ( !(_BYTE)byte_2AB8F00 && __cxa_guard_acquire(&byte_2AB8F00) )
  {
    qword_2AB8EF8 = RBX::Profiler::getToken("Render", "updateDynamicParts", -1);
    __cxa_guard_release(&byte_2AB8F00);
  }
  v1 = qword_2AB8EF8;
  v2 = RBX::Profiler::enterRegion(qword_2AB8EF8);
  *(_OWORD *)ptr = 0;
  v8 = 0;
  std::vector<RBX::GfxPart *>::reserve((std::vector<RBX::GfxPart *> *)ptr, *((_QWORD *)this + 33));
  std::mutex::lock((std::mutex *)((char *)this + 8));
  for ( i = (_QWORD *)*((_QWORD *)this + 32); i; i = (_QWORD *)*i )
  {
    v4 = (RBX::GfxPart *const *)(i + 2);
    if ( ptr[1] == v8 )
    {
      std::vector<RBX::GfxPart *>::__push_back_slow_path<RBX::GfxPart * const&>((std::vector<RBX::GfxPart *> *)ptr, v4);
    }
    else
    {
      *(_QWORD *)ptr[1] = *v4;
      ptr[1] = (char *)ptr[1] + 8;
    }
  }
  std::mutex::unlock((std::mutex *)((char *)this + 8));
  v5 = (const void *)*((_QWORD *)this + 33);
  if ( v5 && byte_285E100 )
    FLog::FastLog(byte_285E100, "Dynamic parts to update: %u", v5);
  for ( j = ptr[0]; j != ptr[1]; ++j )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*j + 136LL))(*j);
  if ( !(_BYTE)byte_2AB8F10 && __cxa_guard_acquire(&byte_2AB8F10) )
  {
    qword_2AB8F08 = RBX::Profiler::getLabelToken("Render");
    __cxa_guard_release(&byte_2AB8F10);
  }
  RBX::Profiler::addLabelFormat(
    qword_2AB8F08,
    "Dynamic parts: %u",
    (unsigned __int64)((char *)ptr[1] - (char *)ptr[0]) >> 3);
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  RBX::Profiler::leaveRegion(v1, v2);
}


// Address: 0x1fddd60 | Name: _ZN3RBX8Graphics12SceneUpdater26processPendingMegaClustersEv
void __fastcall RBX::Graphics::SceneUpdater::processPendingMegaClusters(RBX::Graphics::SceneUpdater *this)
{
  RBX::Profiler::Token v2; // r15
  const void *v3; // rdx
  boost::unordered::detail::true_type v4; // dl
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::PartInstance *const,boost::weak_ptr<RBX::PartInstance> > >,RBX::PartInstance *,boost::weak_ptr<RBX::PartInstance>,boost::hash<RBX::PartInstance *>,std::equal_to<RBX::PartInstance *> > >::bucket_pointer buckets; // rbx
  size_t bucket_count; // r14
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbp
  volatile signed __int32 *v8; // rdi
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::PartInstance *const,boost::weak_ptr<RBX::PartInstance> > >,RBX::PartInstance *,boost::weak_ptr<RBX::PartInstance>,boost::hash<RBX::PartInstance *>,std::equal_to<RBX::PartInstance *> > >::bucket_pointer v9; // r14
  boost::unordered::detail::ptr_bucket::link_pointer v10; // rbp
  size_t v11; // rcx
  signed __int32 v12; // eax
  signed __int32 v13; // ett
  volatile signed __int32 *v14; // rbx
  size_t v15; // rbx
  boost::unordered::detail::ptr_bucket *v16; // rbp
  volatile signed __int32 *v17; // rdi
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::PartInstance *const,boost::weak_ptr<RBX::PartInstance> > >,RBX::PartInstance *,boost::weak_ptr<RBX::PartInstance>,boost::hash<RBX::PartInstance *>,std::equal_to<RBX::PartInstance *> > > v18; // [rsp+8h] [rbp-A0h] BYREF
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::PartInstance *const,boost::weak_ptr<RBX::PartInstance> > >,RBX::PartInstance *,boost::weak_ptr<RBX::PartInstance>,boost::hash<RBX::PartInstance *>,std::equal_to<RBX::PartInstance *> > > x; // [rsp+38h] [rbp-70h] BYREF
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::PartInstance *const,boost::weak_ptr<RBX::PartInstance> > >,RBX::PartInstance *,boost::weak_ptr<RBX::PartInstance>,boost::hash<RBX::PartInstance *>,std::equal_to<RBX::PartInstance *> > >::bucket_pointer *p_buckets; // [rsp+68h] [rbp-40h]
  uint64_t enterTimestamp; // [rsp+70h] [rbp-38h]

  if ( !(_BYTE)byte_2AB8F20 && __cxa_guard_acquire(&byte_2AB8F20) )
  {
    qword_2AB8F18 = RBX::Profiler::getToken("Render", "processPendingClusters", -1);
    __cxa_guard_release(&byte_2AB8F20);
  }
  v2 = qword_2AB8F18;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AB8F18);
  v3 = (const void *)*((_QWORD *)this + 61);
  if ( v3 && byte_285E100 )
    FLog::FastLog(byte_285E100, "Processing %u new MegaClusters", v3);
  v18.current_ = 0;
  *(_OWORD *)&v18.bucket_count_ = 0x10u;
  v18.mlf_ = 1.0;
  *(_OWORD *)&v18.max_load_ = 0;
  std::mutex::lock((std::mutex *)((char *)this + 8));
  x.current_ = 0;
  *(_OWORD *)&x.bucket_count_ = 0x10u;
  x.mlf_ = 1.0;
  p_buckets = &v18.buckets_;
  *(__m128i *)&x.max_load_ = _mm_loadu_si128((const __m128i *)&v18.max_load_);
  v18.size_ = 0;
  *(_OWORD *)&v18.max_load_ = 0;
  if ( (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::PartInstance *const,boost::weak_ptr<RBX::PartInstance> > >,RBX::PartInstance *,boost::weak_ptr<RBX::PartInstance>,boost::hash<RBX::PartInstance *>,std::equal_to<RBX::PartInstance *> > > *)((char *)this + 472) != &v18 )
    boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::PartInstance * const,boost::weak_ptr<RBX::PartInstance>>>,RBX::PartInstance *,boost::weak_ptr<RBX::PartInstance>,boost::hash<RBX::PartInstance *>,std::equal_to<RBX::PartInstance *>>>::move_assign(
      &v18,
      (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::PartInstance *const,boost::weak_ptr<RBX::PartInstance> > >,RBX::PartInstance *,boost::weak_ptr<RBX::PartInstance>,boost::hash<RBX::PartInstance *>,std::equal_to<RBX::PartInstance *> > > *)((char *)this + 472),
      v4);
  if ( &x != (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::PartInstance *const,boost::weak_ptr<RBX::PartInstance> > >,RBX::PartInstance *,boost::weak_ptr<RBX::PartInstance>,boost::hash<RBX::PartInstance *>,std::equal_to<RBX::PartInstance *> > > *)((char *)this + 472) )
    boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::PartInstance * const,boost::weak_ptr<RBX::PartInstance>>>,RBX::PartInstance *,boost::weak_ptr<RBX::PartInstance>,boost::hash<RBX::PartInstance *>,std::equal_to<RBX::PartInstance *>>>::move_assign(
      (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::PartInstance *const,boost::weak_ptr<RBX::PartInstance> > >,RBX::PartInstance *,boost::weak_ptr<RBX::PartInstance>,boost::hash<RBX::PartInstance *>,std::equal_to<RBX::PartInstance *> > > *)((char *)this + 472),
      &x,
      v4);
  buckets = x.buckets_;
  if ( x.buckets_ )
  {
    if ( x.size_ )
    {
      bucket_count = x.bucket_count_;
      next = x.buckets_[x.bucket_count_].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        v8 = (volatile signed __int32 *)next[4].next_;
        if ( v8 && !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
        operator delete(next);
        --x.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = x.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&x.max_load_ = 0;
  }
  std::mutex::unlock((std::mutex *)((char *)this + 8));
  if ( v18.size_ )
  {
    v9 = v18.buckets_;
    v10 = v18.buckets_[v18.bucket_count_].next_;
    if ( !v10 )
      goto LABEL_33;
    do
    {
      *(_QWORD *)&x.current_ = 0;
      v11 = (size_t)v10[4].next_;
      x.bucket_count_ = v11;
      if ( v11 )
      {
        v12 = *(_DWORD *)(v11 + 8);
        do
        {
          if ( !v12 )
          {
            x.bucket_count_ = 0;
            goto LABEL_31;
          }
          v13 = v12;
          v12 = _InterlockedCompareExchange((volatile signed __int32 *)(v11 + 8), v12 + 1, v12);
        }
        while ( v13 != v12 );
        *(boost::unordered::detail::ptr_bucket *)&x.current_ = v10[3];
        if ( *(_QWORD *)&x.current_ )
          RBX::Graphics::SceneUpdater::addMegaCluster(this, (const boost::shared_ptr<RBX::PartInstance> *)&x);
        v14 = (volatile signed __int32 *)x.bucket_count_;
        if ( x.bucket_count_ )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(x.bucket_count_ + 8), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
            if ( !_InterlockedSub(v14 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
          }
        }
      }
LABEL_31:
      v10 = v10->next_;
    }
    while ( v10 );
  }
  v9 = v18.buckets_;
LABEL_33:
  if ( v9 )
  {
    if ( v18.size_ )
    {
      v15 = v18.bucket_count_;
      v16 = v9[v18.bucket_count_].next_;
      do
      {
        v9[v15] = (boost::unordered::detail::ptr_bucket)v16->next_;
        v17 = (volatile signed __int32 *)v16[4].next_;
        if ( v17 && !_InterlockedSub(v17 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
        operator delete(v16);
        --v18.size_;
        v16 = v9[v15].next_;
      }
      while ( v16 );
      v9 = v18.buckets_;
    }
    operator delete(v9);
    *(_OWORD *)&v18.max_load_ = 0;
  }
  RBX::Profiler::leaveRegion(v2, enterTimestamp);
}


// Address: 0x1fde230 | Name: _ZN3RBX8Graphics12SceneUpdater14addMegaClusterERKN5boost10shared_ptrINS_12PartInstanceEEE
void __fastcall RBX::Graphics::SceneUpdater::addMegaCluster(
        RBX::Graphics::SceneUpdater *this,
        const boost::shared_ptr<RBX::PartInstance> *part)
{
  unsigned __int64 v2; // r15
  boost::shared_ptr<RBX::PartInstance>::element_type *px; // rax
  boost::detail::sp_counted_base *pi; // rcx
  RBX::Graphics::SmoothCluster *v5; // rbp
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rcx
  std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *> *v10; // rsi
  unsigned __int64 next; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // r13
  __int64 v14; // rax
  float v15; // xmm0_4
  float v16; // xmm2_4
  float v17; // xmm1_4
  _QWORD *v18; // r15
  _BOOL8 v19; // rbp
  unsigned __int64 v20; // rbp
  float v21; // xmm0_4
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> >::size_type v22; // rsi
  _QWORD *v23; // rax
  unsigned __int64 v24; // rax
  volatile signed __int32 *v25; // [rsp+0h] [rbp-48h]
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *v26; // [rsp+8h] [rbp-40h]
  _BYTE v27[56]; // [rsp+10h] [rbp-38h] BYREF

  px = part->px;
  pi = part->pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  v25 = (volatile signed __int32 *)pi;
  RBX::Voxel2::Grid::connectListener((RBX::Voxel2::Grid *)px[1].children.object.px, (RBX::Voxel2::GridListener *)this);
  v5 = (RBX::Graphics::SmoothCluster *)operator new(0x420u);
  RBX::Graphics::SmoothCluster::SmoothCluster(v5, *((RBX::Graphics::VisualEngine **)this + 79), part);
  v6 = (0x9DDFEA08EB382D69LL * (((unsigned __int64)v5 >> 32) ^ (8LL * ((unsigned int)v5 & 0x1FFFFFFF) + 8))) >> 47;
  v7 = 0x9DDFEA08EB382D69LL
     * ((0x9DDFEA08EB382D69LL
       * (v6
        ^ ((unsigned __int64)v5 >> 32)
        ^ (0x9DDFEA08EB382D69LL * (((unsigned __int64)v5 >> 32) ^ (8LL * ((unsigned int)v5 & 0x1FFFFFFF) + 8)))))
      ^ ((0x9DDFEA08EB382D69LL
        * (v6
         ^ ((unsigned __int64)v5 >> 32)
         ^ (0x9DDFEA08EB382D69LL * (((unsigned __int64)v5 >> 32) ^ (8LL * ((unsigned int)v5 & 0x1FFFFFFF) + 8))))) >> 47));
  v8 = *((_QWORD *)this + 66);
  v26 = (std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *)((char *)this + 520);
  if ( v8 )
  {
    v9 = v8 - 1;
    if ( (v8 & (v8 - 1)) != 0 )
    {
      v2 = 0x9DDFEA08EB382D69LL
         * ((0x9DDFEA08EB382D69LL
           * (v6
            ^ ((unsigned __int64)v5 >> 32)
            ^ (0x9DDFEA08EB382D69LL * (((unsigned __int64)v5 >> 32) ^ (8LL * ((unsigned int)v5 & 0x1FFFFFFF) + 8)))))
          ^ ((0x9DDFEA08EB382D69LL
            * (v6
             ^ ((unsigned __int64)v5 >> 32)
             ^ (0x9DDFEA08EB382D69LL * (((unsigned __int64)v5 >> 32) ^ (8LL * ((unsigned int)v5 & 0x1FFFFFFF) + 8))))) >> 47));
      if ( v7 >= v8 )
        v2 = v7 % v8;
    }
    else
    {
      v2 = v7 & v9;
    }
    v10 = v26->__bucket_list_.__ptr_.__value_[v2];
    if ( v10 )
    {
      while ( 1 )
      {
        v10 = v10->__next_;
        if ( !v10 )
          break;
        next = (unsigned __int64)v10[1].__next_;
        if ( next != v7 )
        {
          if ( (v8 & v9) == 0 )
          {
            next &= v9;
LABEL_17:
            if ( next != v2 )
              break;
            goto LABEL_18;
          }
          if ( next < v8 )
            goto LABEL_17;
          if ( next % v8 != v2 )
            break;
        }
LABEL_18:
        if ( (RBX::Graphics::SmoothCluster *)v10[2].__next_ == v5 )
          goto LABEL_51;
      }
    }
  }
  v12 = boost::singleton_pool<boost::fast_pool_allocator_tag,24u,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>::malloc();
  v13 = v12;
  if ( !v12 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v27);
    boost::throw_exception<std::bad_alloc>((const std::bad_alloc *)v27);
  }
  v12[2] = v5;
  v12[1] = v7;
  *v12 = 0;
  v14 = *((_QWORD *)this + 68) + 1LL;
  if ( v14 < 0 )
    v15 = (float)(int)(((unsigned __int64)v14 >> 1) | v14 & 1) + (float)(int)(((unsigned __int64)v14 >> 1) | v14 & 1);
  else
    v15 = (float)(int)v14;
  if ( (v8 & 0x8000000000000000LL) != 0LL )
  {
    v16 = (float)(int)((v8 >> 1) | v8 & 1) + (float)(int)((v8 >> 1) | v8 & 1);
    v17 = *((float *)this + 138);
  }
  else
  {
    v16 = (float)(int)v8;
    v17 = *((float *)this + 138);
    if ( !v8 )
      goto LABEL_30;
  }
  if ( v15 <= (float)(v16 * v17) )
  {
    v7 = v2;
    v18 = (_QWORD *)((char *)this + 520);
    goto LABEL_41;
  }
LABEL_30:
  v19 = v8 < 3 || (v8 & (v8 - 1)) != 0;
  v18 = (_QWORD *)((char *)this + 520);
  v20 = (2 * v8) | v19;
  v21 = ceilf(v15 / v17);
  v22 = (unsigned int)(int)v21;
  if ( v21 >= 9.223372e18 )
    v22 = (unsigned int)(int)(float)(v21 - 9.223372e18) ^ 0x8000000000000000LL;
  if ( v20 >= v22 )
    v22 = v20;
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>>::rehash(
    v26,
    v22);
  v8 = *((_QWORD *)this + 66);
  if ( (v8 & (v8 - 1)) != 0 )
  {
    if ( v7 >= v8 )
      v7 %= v8;
  }
  else
  {
    v7 &= v8 - 1;
  }
LABEL_41:
  v23 = *(_QWORD **)(*v18 + 8 * v7);
  if ( v23 )
  {
    *v13 = *v23;
LABEL_49:
    *v23 = v13;
    goto LABEL_50;
  }
  *v13 = *((_QWORD *)this + 67);
  *((_QWORD *)this + 67) = v13;
  *(_QWORD *)(*((_QWORD *)this + 65) + 8 * v7) = (char *)this + 536;
  if ( *v13 )
  {
    v24 = *(_QWORD *)(*v13 + 8LL);
    if ( (v8 & (v8 - 1)) != 0 )
    {
      if ( v24 >= v8 )
        v24 %= v8;
    }
    else
    {
      v24 &= v8 - 1;
    }
    v23 = (_QWORD *)(*v18 + 8 * v24);
    goto LABEL_49;
  }
LABEL_50:
  ++*((_QWORD *)this + 68);
LABEL_51:
  if ( v25 && !_InterlockedSub(v25 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
    if ( !_InterlockedSub(v25 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
  }
}


// Address: 0x1fde670 | Name: _ZN3RBX8Graphics12SceneUpdater19processPendingPartsEb
void __fastcall RBX::Graphics::SceneUpdater::processPendingParts(RBX::Graphics::SceneUpdater *this, bool priorityParts)
{
  _QWORD *v2; // rbx
  __int64 v3; // r14
  const void *v4; // r15
  __int64 **v5; // r12
  boost::detail::sp_counted_base *v6; // rcx
  signed __int32 use_count; // eax
  signed __int32 v8; // ett
  boost::shared_ptr<RBX::PartInstance>::element_type *parent; // r13
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Graphics::GuiCluster> *p_second; // r15
  RBX::Graphics::GuiCluster *v13; // rbp
  boost::shared_ptr<RBX::PartInstance>::element_type *px; // rbp
  boost::detail::sp_counted_base *pi; // rbp
  boost::shared_ptr<RBX::PartInstance>::element_type *v16; // rbp
  _QWORD *v17; // rbp
  volatile signed __int32 *v18; // rdi
  boost::shared_ptr<RBX::PartInstance> part; // [rsp+0h] [rbp-78h] BYREF
  RBX::Graphics::SceneUpdater *v20; // [rsp+10h] [rbp-68h]
  _BOOL4 v21; // [rsp+1Ch] [rbp-5Ch]
  const void *v22; // [rsp+20h] [rbp-58h]
  uint64_t enterTimestamp; // [rsp+28h] [rbp-50h]
  RBX::Profiler::Token token; // [rsp+30h] [rbp-48h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<void *const,boost::shared_ptr<RBX::Graphics::GuiCluster> > >,void *,boost::shared_ptr<RBX::Graphics::GuiCluster>,boost::hash<void *>,std::equal_to<void *> > > *v25; // [rsp+38h] [rbp-40h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<void *const,boost::shared_ptr<RBX::Graphics::GuiCluster> > >,void *,boost::shared_ptr<RBX::Graphics::GuiCluster>,boost::hash<void *>,std::equal_to<void *> > >::key_type k; // [rsp+40h] [rbp-38h] BYREF

  if ( !(_BYTE)byte_2AB8F30 && __cxa_guard_acquire(&byte_2AB8F30) )
  {
    qword_2AB8F28 = RBX::Profiler::getToken("Render", "processPendingParts", -1);
    __cxa_guard_release(&byte_2AB8F30);
  }
  token = qword_2AB8F28;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AB8F28);
  std::mutex::lock((std::mutex *)((char *)this + 8));
  v2 = (_QWORD *)*((_QWORD *)this + 58);
  v3 = *((_QWORD *)this + 54);
  v4 = (const void *)*((_QWORD *)this + 55);
  *((_OWORD *)this + 27) = 0x10u;
  *((_DWORD *)this + 112) = 1065353216;
  v20 = this;
  *(_OWORD *)((char *)this + 456) = 0;
  std::mutex::unlock((std::mutex *)((char *)this + 8));
  v22 = v4;
  if ( byte_285E100 && v4 )
    FLog::FastLog(byte_285E100, "Added parts to process: %u, priority: %u", v4, (const void *)priorityParts, 0);
  v21 = priorityParts;
  if ( v4 )
  {
    v5 = (__int64 **)v2[v3];
    if ( v5 )
    {
      v25 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<void *const,boost::shared_ptr<RBX::Graphics::GuiCluster> > >,void *,boost::shared_ptr<RBX::Graphics::GuiCluster>,boost::hash<void *>,std::equal_to<void *> > > *)((char *)v20 + 888);
      do
      {
        part.px = 0;
        v6 = (boost::detail::sp_counted_base *)v5[4];
        part.pn.pi_ = v6;
        if ( v6 )
        {
          use_count = v6->use_count_;
          do
          {
            if ( !use_count )
            {
              part.pn.pi_ = 0;
              goto LABEL_21;
            }
            v8 = use_count;
            use_count = _InterlockedCompareExchange(&v6->use_count_, use_count + 1, use_count);
          }
          while ( v8 != use_count );
          parent = (boost::shared_ptr<RBX::PartInstance>::element_type *)v5[3];
          part.px = parent;
          if ( !parent )
            goto LABEL_21;
          if ( parent->gfxPart )
          {
            RBX::Graphics::SceneUpdater::queuePartToCreate(v20, &part);
          }
          else
          {
            while ( 1 )
            {
              parent = (boost::shared_ptr<RBX::PartInstance>::element_type *)parent->parent;
              if ( !parent )
                break;
              descriptor = parent->descriptor;
              DescriptorPtr = Class_getDescriptorPtr(0);
              if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
              {
                k = parent;
                p_second = &boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<void * const,boost::shared_ptr<RBX::Graphics::GuiCluster>>>,void *,boost::shared_ptr<RBX::Graphics::GuiCluster>,boost::hash<void *>,std::equal_to<void *>>>::operator[](
                              v25,
                              &k)->second;
                if ( !p_second->px )
                {
                  v13 = (RBX::Graphics::GuiCluster *)operator new(0x348u);
                  RBX::Graphics::GuiCluster::GuiCluster(
                    v13,
                    *((RBX::Graphics::VisualEngine **)v20 + 79),
                    (RBX::ViewportFrame *)parent);
                  boost::shared_ptr<RBX::Graphics::GuiCluster>::reset<RBX::Graphics::GuiCluster>(p_second, v13);
                }
                px = part.px;
                px->cookie = RBX::PartCookie::compute(part.px);
                RBX::Graphics::GuiCluster::addPart((RBX::Graphics::GuiCluster *)p_second->px, &part);
                goto LABEL_23;
              }
            }
            if ( RBX::Workspace::getConstWorkspaceIfInWorkspace(part.px) )
            {
              v16 = part.px;
              v16->cookie = RBX::PartCookie::compute(part.px);
              RBX::Graphics::SceneUpdater::addFastPart(v20, &part, LODWORD(part.px->iMovingManager) == 0, v21);
            }
            else if ( byte_2A34A88 )
            {
              FLog::FastLog(byte_2A34A88, "Part %p removed from workspace before we could process it", v5[2]);
            }
          }
        }
        else
        {
LABEL_21:
          if ( byte_2A34A88 )
            FLog::FastLog(byte_2A34A88, "Part %p died before we could process it", v5[2]);
        }
LABEL_23:
        pi = part.pn.pi_;
        if ( part.pn.pi_ )
        {
          if ( !_InterlockedSub(&part.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
        }
        v5 = (__int64 **)*v5;
      }
      while ( v5 );
    }
  }
  if ( v2 )
  {
    if ( v22 )
    {
      v17 = (_QWORD *)v2[v3];
      do
      {
        v2[v3] = *v17;
        v18 = (volatile signed __int32 *)v17[4];
        if ( v18 && !_InterlockedSub(v18 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
        operator delete(v17);
        v17 = (_QWORD *)v2[v3];
      }
      while ( v17 );
    }
    operator delete(v2);
  }
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x1fdeb10 | Name: _ZN3RBX8Graphics12SceneUpdater11addFastPartERKN5boost10shared_ptrINS_12PartInstanceEEEbb
void __fastcall RBX::Graphics::SceneUpdater::addFastPart(
        RBX::Graphics::SceneUpdater *this,
        const boost::shared_ptr<RBX::PartInstance> *part,
        bool isFW,
        bool priorityPart)
{
  unsigned int v8; // ebx
  boost::shared_ptr<RBX::PartInstance>::element_type *px; // rdx
  RBX::Humanoid *AncestorModelWithHumanoid; // rax
  RBX::Humanoid *v11; // r14
  RBX::GfxPart *gfxPart; // rcx
  float *v13; // rbp
  RBX::Primitive *v14; // rbx
  unsigned int *CoordinateFrameUnsafe; // rax
  __m128 v16; // xmm2
  __m128 v17; // xmm3
  __m128 v18; // xmm0
  __m128 v19; // xmm6
  float v20; // xmm6_4
  __m128 v21; // xmm4
  unsigned __int64 v22; // rax
  __m128 v23; // xmm2
  float *v24; // rdx
  unsigned __int64 v25; // rdi
  unsigned __int64 v26; // rsi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::InstancedCluster2>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex> > >::value_type *v27; // rbx
  RBX::Graphics::InstancedCluster2 *cluster; // rbp
  float *v29; // rbx
  RBX::Primitive *v30; // r14
  unsigned int *v31; // rax
  __m128 v32; // xmm2
  __m128 v33; // xmm3
  __m128 v34; // xmm0
  __m128 v35; // xmm6
  float v36; // xmm6_4
  __m128 v37; // xmm4
  __m128 v38; // xmm2
  float *v39; // rdx
  unsigned __int64 v40; // rdi
  unsigned __int64 v41; // rsi
  _BOOL8 v42; // r14
  boost::unordered::detail::table_impl<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::SuperCluster>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex> > >::value_type *v43; // rbp
  RBX::Graphics::SuperCluster *v44; // rbx
  void **v45; // rbp
  void **v46; // rbx
  bool v47; // cf
  void **v48; // rax
  void *v49; // r15
  __int64 v50; // rax
  std::__tree_node_base<void *> *v51; // rsi
  RBX::Graphics::FastCluster *v52; // rbp
  unsigned int v53; // [rsp+4h] [rbp-44h]
  unsigned int v54; // [rsp+4h] [rbp-44h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::InstancedCluster2>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex> > >::key_type k; // [rsp+8h] [rbp-40h] BYREF
  bool fw[56]; // [rsp+10h] [rbp-38h]

  v8 = RBX::Memory::setCurrentCategory(dword_2AB8EB4);
  px = part->px;
  if ( (part->px->cookie & 2) != 0
    && (AncestorModelWithHumanoid = RBX::PartInstance::findAncestorModelWithHumanoid(part->px),
        v11 = AncestorModelWithHumanoid,
        px = part->px,
        AncestorModelWithHumanoid) )
  {
    gfxPart = px->gfxPart;
    if ( gfxPart )
    {
      if ( byte_2A34A88 )
        FLog::FastLogFormatted(
          byte_2A34A88,
          "Part %p already has a binding %p; skipping add - it will hopefully be requeued by instanced cluster",
          px,
          gfxPart);
    }
    else
    {
      v54 = v8;
      v45 = (void **)*((_QWORD *)this + 81);
      if ( v45 )
      {
        v46 = (void **)((char *)this + 648);
        v47 = v45[4] < AncestorModelWithHumanoid;
        if ( v45[4] > AncestorModelWithHumanoid )
          goto LABEL_27;
        while ( v47 )
        {
          v46 = v45 + 1;
          v48 = (void **)v45[1];
          if ( !v48 )
            break;
          while ( 1 )
          {
            v45 = v48;
            v47 = v48[4] < v11;
            if ( v48[4] <= v11 )
              break;
LABEL_27:
            v48 = (void **)*v45;
            v46 = v45;
            if ( !*v45 )
              goto LABEL_30;
          }
        }
      }
      else
      {
        v45 = (void **)((char *)this + 648);
LABEL_30:
        v46 = v45;
      }
      v49 = *v46;
      if ( !*v46 )
      {
        v49 = operator new(0x30u);
        *((_QWORD *)v49 + 4) = v11;
        *((_QWORD *)v49 + 5) = 0;
        *(_OWORD *)v49 = 0;
        *((_QWORD *)v49 + 2) = v45;
        *v46 = v49;
        v50 = **((_QWORD **)this + 80);
        if ( v50 )
        {
          *((_QWORD *)this + 80) = v50;
          v51 = (std::__tree_node_base<void *> *)*v46;
        }
        else
        {
          v51 = (std::__tree_node_base<void *> *)v49;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
          *((std::__tree_node_base<void *> **)this + 81),
          v51);
        ++*((_QWORD *)this + 82);
      }
      v8 = v54;
      if ( !*((_QWORD *)v49 + 5) )
      {
        v52 = (RBX::Graphics::FastCluster *)operator new(0x128u);
        RBX::Graphics::FastCluster::FastCluster(v52, *((RBX::Graphics::VisualEngine **)this + 79), v11, 0, 0, 0);
        *((_QWORD *)v49 + 5) = v52;
        if ( stru_2AB8C38.value && RBX::Graphics::FastCluster::isLocalPlayerCluster(v52) )
          *((_QWORD *)this + 83) = *((_QWORD *)v49 + 5);
      }
      RBX::Graphics::FastCluster::addPart(*((RBX::Graphics::FastCluster **)v49 + 5), part);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v49 + 5) + 32LL))(*((_QWORD *)v49 + 5));
    }
  }
  else
  {
    v53 = v8;
    if ( RBX::Graphics::InstancedCluster2::supports(px, *((_BYTE *)this + 809)) )
    {
      v13 = (float *)*((_QWORD *)this + 85);
      v14 = part->px->primitive.px;
      CoordinateFrameUnsafe = (unsigned int *)RBX::Primitive::getCoordinateFrameUnsafe(v14);
      v16 = (__m128)CoordinateFrameUnsafe[9];
      v17 = (__m128)CoordinateFrameUnsafe[10];
      v16.m128_f32[0] = v16.m128_f32[0] * v13[12];
      v17.m128_f32[0] = v17.m128_f32[0] * v13[13];
      v18 = (__m128)CoordinateFrameUnsafe[11];
      v18.m128_f32[0] = v18.m128_f32[0] * v13[14];
      v19 = _mm_cmplt_ss(v16, (__m128)0LL);
      LODWORD(v20) = _mm_andnot_ps(v19, v16).m128_u32[0]
                   | COERCE_UNSIGNED_INT(v16.m128_f32[0] + -0.99900001) & v19.m128_i32[0];
      v21 = _mm_cmplt_ss(v17, (__m128)0LL);
      v22 = 0x1000000000000LL;
      v23 = _mm_cmplt_ss(v18, (__m128)0LL);
      v24 = (float *)*((_QWORD *)v14 + 18);
      v25 = (unsigned __int64)(unsigned __int16)(int)COERCE_FLOAT(
                                                       _mm_andnot_ps(v23, v18).m128_u32[0]
                                                     | COERCE_UNSIGNED_INT(v18.m128_f32[0] + -0.99900001)
                                                     & v23.m128_i32[0]) << 32;
      v26 = (unsigned __int64)(unsigned __int16)(int)COERCE_FLOAT(
                                                       _mm_andnot_ps(v21, v17).m128_u32[0]
                                                     | COERCE_UNSIGNED_INT(v17.m128_f32[0] + -0.99900001)
                                                     & v21.m128_i32[0]) << 16;
      if ( v24[2] < v13[15] && v24[3] < v13[16] )
        v22 = (unsigned __int64)(v24[4] >= v13[17]) << 48;
      k = (boost::unordered::detail::table_impl<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::InstancedCluster2>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex> > >::key_type)(v22 | v25 | v26 | (unsigned __int16)(int)v20);
      v27 = boost::unordered::detail::table_impl<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::InstancedCluster2>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex>>>::operator[](
              *((boost::unordered::detail::table_impl<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::InstancedCluster2>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex> > > **)this
              + 85),
              &k);
      cluster = v27->second.cluster;
      if ( !cluster )
      {
        cluster = (RBX::Graphics::InstancedCluster2 *)operator new(0x168u);
        RBX::Graphics::InstancedCluster2::InstancedCluster2(
          cluster,
          *((RBX::Graphics::VisualEngine **)this + 79),
          *((RBX::Graphics::SpatialGrid<RBX::Graphics::InstancedCluster2> **)this + 85),
          &k,
          0);
        v27->second.cluster = cluster;
      }
      RBX::Graphics::InstancedCluster2::queueAddPart(cluster, part);
    }
    else
    {
      v29 = (float *)*((_QWORD *)this + 84);
      v30 = part->px->primitive.px;
      v31 = (unsigned int *)RBX::Primitive::getCoordinateFrameUnsafe(v30);
      v32 = (__m128)v31[9];
      v33 = (__m128)v31[10];
      v32.m128_f32[0] = v32.m128_f32[0] * v29[12];
      v33.m128_f32[0] = v33.m128_f32[0] * v29[13];
      v34 = (__m128)v31[11];
      v34.m128_f32[0] = v34.m128_f32[0] * v29[14];
      v35 = _mm_cmplt_ss(v32, (__m128)0LL);
      LODWORD(v36) = _mm_andnot_ps(v35, v32).m128_u32[0]
                   | COERCE_UNSIGNED_INT(v32.m128_f32[0] + -0.99900001) & v35.m128_i32[0];
      v37 = _mm_cmplt_ss(v33, (__m128)0LL);
      v38 = _mm_cmplt_ss(v34, (__m128)0LL);
      v39 = (float *)*((_QWORD *)v30 + 18);
      v40 = (unsigned __int64)(unsigned __int16)(int)COERCE_FLOAT(
                                                       _mm_andnot_ps(v38, v34).m128_u32[0]
                                                     | COERCE_UNSIGNED_INT(v34.m128_f32[0] + -0.99900001)
                                                     & v38.m128_i32[0]) << 32;
      v41 = (unsigned __int64)(unsigned __int16)(int)COERCE_FLOAT(
                                                       _mm_andnot_ps(v37, v33).m128_u32[0]
                                                     | COERCE_UNSIGNED_INT(v33.m128_f32[0] + -0.99900001)
                                                     & v37.m128_i32[0]) << 16;
      v47 = v39[2] < v29[15];
      *(_QWORD *)fw = isFW;
      if ( v47 && v39[3] < v29[16] )
        v42 = v39[4] >= v29[17];
      else
        LODWORD(v42) = 1;
      k = (boost::unordered::detail::table_impl<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::InstancedCluster2>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex> > >::key_type)(((unsigned __int64)((unsigned int)v42 | (2 * isFW)) << 48) | v40 | v41 | (unsigned __int16)(int)v36);
      v43 = boost::unordered::detail::table_impl<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::SuperCluster>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex>>>::operator[](
              *((boost::unordered::detail::table_impl<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::SuperCluster>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex> > > **)this
              + 84),
              &k);
      v44 = v43->second.cluster;
      if ( !v44 )
      {
        v44 = (RBX::Graphics::SuperCluster *)operator new(0x48u);
        RBX::Graphics::SuperCluster::SuperCluster(
          v44,
          *((RBX::Graphics::VisualEngine **)this + 79),
          *((RBX::Graphics::SpatialGrid<RBX::Graphics::SuperCluster> **)this + 84),
          &k,
          fw[0],
          v42);
        v43->second.cluster = v44;
      }
      RBX::Graphics::SuperCluster::addPart(v44, part, priorityPart);
    }
    v8 = v53;
  }
  RBX::Memory::setCurrentCategory(v8);
}


// Address: 0x1fdeff0 | Name: _ZN3RBX8Graphics12SceneUpdater13updatePrepareEjRKNS_7FrustumE
void __fastcall RBX::Graphics::SceneUpdater::updatePrepare(
        RBX::Graphics::SceneUpdater *this,
        uint32_t currentFrameNum,
        const RBX::Frustum *updateFrustum)
{
  RBX::Profiler::Token v5; // r15
  __int64 v6; // rax
  __int64 v7; // rcx
  _QWORD *i; // rbx
  const void *v9; // rdi
  RBX::Graphics::SmoothCluster *v10; // rax
  boost::unordered::detail::ptr_node<std::pair<void *const,boost::shared_ptr<RBX::Graphics::GuiCluster> > > *next; // rbp
  boost::unordered::detail::ptr_node<std::pair<void *const,boost::shared_ptr<RBX::Graphics::GuiCluster> > > *v12; // rbx
  uint64_t enterTimestamp; // [rsp+0h] [rbp-38h]

  if ( !(_BYTE)byte_2AB8F40 && __cxa_guard_acquire(&byte_2AB8F40) )
  {
    qword_2AB8F38 = RBX::Profiler::getToken("Render", "UpdatePrepare", -1);
    __cxa_guard_release(&byte_2AB8F40);
  }
  v5 = qword_2AB8F38;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AB8F38);
  *((_DWORD *)this + 28) = currentFrameNum;
  G3D::Array<G3D::Plane,10,32ul>::resize(
    (G3D::Array<G3D::Plane,10,32> *)((char *)this + 120),
    updateFrustum->faceArray.num,
    1);
  if ( *((int *)this + 32) > 0 )
  {
    v6 = 0;
    v7 = 0;
    do
    {
      *(G3D::Plane *)(*((_QWORD *)this + 15) + v6 * 16) = updateFrustum->faceArray.data[v6];
      ++v7;
      ++v6;
    }
    while ( v7 < *((int *)this + 32) );
  }
  if ( *((_BYTE *)this + 810) )
  {
    *((_BYTE *)this + 810) = 0;
    if ( byte_285E100 )
      FLog::FastLogFormatted(byte_285E100, "Scene updater %p - resetting all clusters", this);
    RBX::Graphics::SceneUpdater::resetAllClusters(this);
  }
  if ( byte_285E100 )
    FLog::FastLog(
      byte_285E100,
      "Scene updater %p update cycle, current frame num: %u",
      this,
      (const void *)currentFrameNum,
      0);
  RBX::Graphics::SceneUpdater::processPendingParts(this, 0);
  RBX::Graphics::SceneUpdater::processPendingMegaClusters(this);
  RBX::Graphics::SceneUpdater::processPendingAttachments(this);
  for ( i = (_QWORD *)*((_QWORD *)this + 67); i; i = (_QWORD *)*i )
  {
    v9 = (const void *)i[2];
    if ( v9 )
    {
      v10 = (RBX::Graphics::SmoothCluster *)__dynamic_cast(
                                              v9,
                                              (const struct __class_type_info *)&`typeinfo for'RBX::GfxPart,
                                              (const struct __class_type_info *)&`typeinfo for'RBX::Graphics::SmoothCluster,
                                              0);
      if ( v10 )
        RBX::Graphics::SmoothCluster::updatePrepare(v10);
    }
  }
  RBX::Graphics::SceneUpdater::updateAllInvalidParts(this, *(_BYTE *)(*((_QWORD *)this + 6) + 45LL));
  RBX::Graphics::SceneUpdater::updateWaitingParts(this, *(_BYTE *)(*((_QWORD *)this + 6) + 45LL));
  RBX::Graphics::SceneUpdater::checkFastClusters(this);
  RBX::Graphics::SceneUpdater::processPendingParts(this, 1);
  RBX::Graphics::SceneUpdater::updateInvalidatedFastClusters(this, *(_BYTE *)(*((_QWORD *)this + 6) + 45LL));
  RBX::Graphics::SceneUpdater::updateDynamicParts(this);
  RBX::Graphics::SceneUpdater::updateInstancedClusters2(this);
  if ( *((_QWORD *)this + 113) )
  {
    next = *(boost::unordered::detail::ptr_node<std::pair<void *const,boost::shared_ptr<RBX::Graphics::GuiCluster> > > **)(*((_QWORD *)this + 116) + 8LL * *((_QWORD *)this + 112));
    if ( next )
    {
      do
      {
        while ( RBX::Graphics::GuiCluster::update(*((RBX::Graphics::GuiCluster **)&next->value_base_.data_.data_.align_
                                                  + 1)) )
        {
          next = (boost::unordered::detail::ptr_node<std::pair<void *const,boost::shared_ptr<RBX::Graphics::GuiCluster> > > *)next->next_;
          if ( !next )
            goto LABEL_22;
        }
        v12 = (boost::unordered::detail::ptr_node<std::pair<void *const,boost::shared_ptr<RBX::Graphics::GuiCluster> > > *)next->next_;
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<void * const,boost::shared_ptr<RBX::Graphics::GuiCluster>>>,void *,boost::shared_ptr<RBX::Graphics::GuiCluster>,boost::hash<void *>,std::equal_to<void *>>>::erase_nodes(
          (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<void *const,boost::shared_ptr<RBX::Graphics::GuiCluster> > >,void *,boost::shared_ptr<RBX::Graphics::GuiCluster>,boost::hash<void *>,std::equal_to<void *> > > *)((char *)this + 888),
          next,
          (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<void *const,boost::shared_ptr<RBX::Graphics::GuiCluster> > >,void *,boost::shared_ptr<RBX::Graphics::GuiCluster>,boost::hash<void *>,std::equal_to<void *> > >::node_pointer)next->next_);
        next = v12;
      }
      while ( v12 );
    }
  }
LABEL_22:
  RBX::Graphics::SceneUpdater::computeLightingPrepare(this);
  if ( byte_285E100 )
    FLog::FastLog(byte_285E100, "Scene updater finish", 0);
  RBX::Profiler::leaveRegion(v5, enterTimestamp);
}


// Address: 0x1fdf2c0 | Name: _ZN3RBX8Graphics12SceneUpdater16resetAllClustersEv
void __fastcall RBX::Graphics::SceneUpdater::resetAllClusters(RBX::Graphics::SceneUpdater *this)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbp
  RBX::Graphics::SuperCluster **v4; // rcx
  RBX::Graphics::SuperCluster **v5; // rax
  RBX::Graphics::SuperCluster *const *v6; // rsi
  RBX::Graphics::SuperCluster **v7; // rbx
  RBX::Graphics::SuperCluster **v8; // rbp
  bool v9; // zf
  __int64 **i; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::SuperCluster>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex> > > *v11; // rbx
  _QWORD *j; // rbp
  __int64 v13; // rdi
  char *v14; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::SuperCluster>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex> > > *v15; // r15
  _QWORD *k; // rbx
  __int64 v17; // rdi
  _QWORD *v18; // rax
  _QWORD *v19; // rbp
  RBX::Graphics::InstancedCluster2 **v20; // rdi
  RBX::Graphics::InstancedCluster2 **v21; // rcx
  RBX::Graphics::InstancedCluster2 *const *v22; // rsi
  RBX::Graphics::InstancedCluster2 **v23; // rbx
  RBX::Graphics::InstancedCluster2 **v24; // rbp
  boost::unordered::detail::table<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::InstancedCluster2>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex> > > *v25; // rbx
  _QWORD *m; // rbp
  __int64 v27; // rdi
  char *v28; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::InstancedCluster2>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex> > > *v29; // r15
  _QWORD *n; // rbx
  __int64 v31; // rdi
  void *v32; // rdi
  __int64 v33; // r15
  __int64 ii; // rbp
  volatile signed __int32 *v35; // rbx
  __int64 v36; // rcx
  void *v37; // rdi
  void *ptr[2]; // [rsp+0h] [rbp-78h] BYREF
  RBX::Graphics::InstancedCluster2 **v39; // [rsp+10h] [rbp-68h]
  void *v40[2]; // [rsp+20h] [rbp-58h] BYREF
  RBX::Graphics::SuperCluster **v41; // [rsp+30h] [rbp-48h]
  void **v42; // [rsp+38h] [rbp-40h]
  void **v43; // [rsp+40h] [rbp-38h]

  v2 = (_QWORD *)*((_QWORD *)this + 84);
  *(_OWORD *)v40 = 0;
  v41 = 0;
  if ( v2[2] )
  {
    v3 = *(_QWORD **)(v2[5] + 8LL * v2[1]);
    if ( v3 )
    {
      v4 = 0;
      v5 = 0;
      while ( 1 )
      {
        v6 = (RBX::Graphics::SuperCluster *const *)(v3 + 3);
        if ( v5 == v4 )
        {
          std::vector<RBX::Graphics::SuperCluster *>::__push_back_slow_path<RBX::Graphics::SuperCluster * const&>(
            (std::vector<RBX::Graphics::SuperCluster *> *)v40,
            v6);
        }
        else
        {
          *v5 = *v6;
          v40[1] = (char *)v40[1] + 8;
        }
        v3 = (_QWORD *)*v3;
        if ( !v3 )
          break;
        v5 = (RBX::Graphics::SuperCluster **)v40[1];
        v4 = v41;
      }
      v7 = (RBX::Graphics::SuperCluster **)v40[0];
      v8 = (RBX::Graphics::SuperCluster **)v40[1];
      if ( v40[0] != v40[1] )
      {
        do
          RBX::Graphics::SuperCluster::bounceAndPurge(*v7++);
        while ( v8 != v7 );
      }
    }
  }
  v9 = *((_QWORD *)this + 113) == 0;
  v43 = &v40[1];
  if ( !v9 )
  {
    for ( i = *(__int64 ***)(*((_QWORD *)this + 116) + 8LL * *((_QWORD *)this + 112)); i; i = (__int64 **)*i )
      RBX::Graphics::GuiCluster::invalidateAllFastClusters((RBX::Graphics::GuiCluster *)i[3]);
  }
  v11 = (boost::unordered::detail::table<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::SuperCluster>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex> > > *)*((_QWORD *)this + 84);
  *((_QWORD *)this + 84) = 0;
  if ( v11 )
  {
    if ( v11->size_ )
    {
      for ( j = &v11->buckets_[v11->bucket_count_].next_->next_; j; j = (_QWORD *)*j )
      {
        v13 = j[3];
        if ( v13 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
      }
    }
    boost::unordered::detail::table<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::SuperCluster>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex>>>::~table(v11);
    operator delete(v11);
  }
  v14 = (char *)operator new(0x48u);
  boost::singleton_pool<boost::fast_pool_allocator_tag,8u,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>::is_from(0);
  boost::singleton_pool<boost::fast_pool_allocator_tag,32u,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>::is_from(0);
  *v14 = 0;
  boost::singleton_pool<boost::fast_pool_allocator_tag,8u,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>::is_from(0);
  *(_OWORD *)(v14 + 8) = 0x10u;
  *((_DWORD *)v14 + 6) = 1065353216;
  *((_OWORD *)v14 + 2) = 0;
  *((_QWORD *)v14 + 6) = 0x3C8000003C000000LL;
  *((_DWORD *)v14 + 14) = 1006632960;
  *(_QWORD *)(v14 + 60) = 0x42C0000043400000LL;
  *((_DWORD *)v14 + 17) = 1128267776;
  v15 = (boost::unordered::detail::table<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::SuperCluster>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex> > > *)*((_QWORD *)this + 84);
  *((_QWORD *)this + 84) = v14;
  if ( v15 )
  {
    if ( v15->size_ )
    {
      for ( k = &v15->buckets_[v15->bucket_count_].next_->next_; k; k = (_QWORD *)*k )
      {
        v17 = k[3];
        if ( v17 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
      }
    }
    boost::unordered::detail::table<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::SuperCluster>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex>>>::~table(v15);
    operator delete(v15);
  }
  v18 = (_QWORD *)*((_QWORD *)this + 85);
  if ( v18 )
  {
    *(_OWORD *)ptr = 0;
    v39 = 0;
    if ( v18[2] && (v19 = *(_QWORD **)(v18[5] + 8LL * v18[1])) != 0 )
    {
      v20 = 0;
      v21 = 0;
      while ( 1 )
      {
        v22 = (RBX::Graphics::InstancedCluster2 *const *)(v19 + 3);
        if ( v21 == v20 )
        {
          std::vector<RBX::Graphics::InstancedCluster2 *>::__push_back_slow_path<RBX::Graphics::InstancedCluster2 * const&>(
            (std::vector<RBX::Graphics::InstancedCluster2 *> *)ptr,
            v22);
        }
        else
        {
          *v21 = *v22;
          ptr[1] = (char *)ptr[1] + 8;
        }
        v19 = (_QWORD *)*v19;
        if ( !v19 )
          break;
        v21 = (RBX::Graphics::InstancedCluster2 **)ptr[1];
        v20 = v39;
      }
      v23 = (RBX::Graphics::InstancedCluster2 **)ptr[0];
      v24 = (RBX::Graphics::InstancedCluster2 **)ptr[1];
      v42 = &ptr[1];
      if ( ptr[0] != ptr[1] )
      {
        do
          RBX::Graphics::InstancedCluster2::bounceAndPurge(*v23++);
        while ( v24 != v23 );
      }
    }
    else
    {
      v42 = &ptr[1];
    }
    v25 = (boost::unordered::detail::table<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::InstancedCluster2>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex> > > *)*((_QWORD *)this + 85);
    *((_QWORD *)this + 85) = 0;
    if ( v25 )
    {
      if ( v25->size_ )
      {
        for ( m = &v25->buckets_[v25->bucket_count_].next_->next_; m; m = (_QWORD *)*m )
        {
          v27 = m[3];
          if ( v27 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 8LL))(v27);
        }
      }
      boost::unordered::detail::table<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::InstancedCluster2>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex>>>::~table(v25);
      operator delete(v25);
    }
    v28 = (char *)operator new(0x48u);
    boost::singleton_pool<boost::fast_pool_allocator_tag,8u,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>::is_from(0);
    boost::singleton_pool<boost::fast_pool_allocator_tag,32u,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>::is_from(0);
    *v28 = 0;
    boost::singleton_pool<boost::fast_pool_allocator_tag,8u,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>::is_from(0);
    *(_OWORD *)(v28 + 8) = 0x10u;
    *((_DWORD *)v28 + 6) = 1065353216;
    *((_OWORD *)v28 + 2) = 0;
    *((_QWORD *)v28 + 6) = 0x3C8000003C000000LL;
    *((_DWORD *)v28 + 14) = 1006632960;
    *(_QWORD *)(v28 + 60) = 0x42C0000043400000LL;
    *((_DWORD *)v28 + 17) = 1128267776;
    v29 = (boost::unordered::detail::table<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::InstancedCluster2>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex> > > *)*((_QWORD *)this + 85);
    *((_QWORD *)this + 85) = v28;
    if ( v29 )
    {
      if ( v29->size_ )
      {
        for ( n = &v29->buckets_[v29->bucket_count_].next_->next_; n; n = (_QWORD *)*n )
        {
          v31 = n[3];
          if ( v31 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 8LL))(v31);
        }
      }
      boost::unordered::detail::table<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::InstancedCluster2>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex>>>::~table(v29);
      operator delete(v29);
    }
    v32 = ptr[0];
    if ( ptr[0] )
    {
      *v42 = ptr[0];
      operator delete(v32);
    }
  }
  v33 = *((_QWORD *)this + 102);
  *((_QWORD *)this + 92) = *((_QWORD *)this + 91);
  for ( ii = *((_QWORD *)this + 103); v33 != ii; ii -= 16 )
  {
    v35 = *(volatile signed __int32 **)(ii - 8);
    if ( v35 )
    {
      if ( !_InterlockedSub(v35 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 16LL))(v35);
        if ( !_InterlockedSub(v35 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
      }
    }
  }
  *((_QWORD *)this + 103) = v33;
  v36 = *((_QWORD *)this + 108);
  *((_QWORD *)this + 106) = *((_QWORD *)this + 105);
  *((_QWORD *)this + 109) = v36;
  v37 = v40[0];
  if ( v40[0] )
  {
    *v43 = v40[0];
    operator delete(v37);
  }
}


// Address: 0x1fdf820 | Name: _ZN3RBX8Graphics12SceneUpdater17checkFastClustersEv
void __fastcall RBX::Graphics::SceneUpdater::checkFastClusters(RBX::Graphics::SceneUpdater *this)
{
  __int64 v2; // rax
  const void *v3; // rdx
  FLog::Channel v4; // al
  const void *v5; // rcx
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> >::const_iterator *v6; // r15
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> >::const_iterator *v7; // r12
  __int64 v8; // rcx
  char *v9; // rax
  __int64 v10; // rax
  const RBX::Graphics::FastCluster *v11; // rbp
  const RBX::Graphics::SpatialGridIndex *SpatialIndex; // rax
  _WORD *v13; // rcx
  _WORD *v14; // rdx
  G3D::int16 x; // si
  G3D::int16 y; // di
  G3D::int16 z; // bx
  unsigned __int16 flags; // ax
  uint64_t enterTimestamp; // [rsp+0h] [rbp-48h]
  RBX::Profiler::Token token; // [rsp+8h] [rbp-40h]
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *v21; // [rsp+10h] [rbp-38h]

  if ( !(_BYTE)byte_2AB8F70 && __cxa_guard_acquire(&byte_2AB8F70) )
  {
    qword_2AB8F68 = RBX::Profiler::getToken("Render", "checkFastClusters", -1);
    __cxa_guard_release(&byte_2AB8F70);
  }
  token = qword_2AB8F68;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AB8F68);
  v2 = *((_QWORD *)this + 91);
  if ( *((_QWORD *)this + 92) != v2 )
    *((_QWORD *)this + 92) = v2;
  v3 = (const void *)*((_QWORD *)this + 23);
  if ( !v3 )
  {
    v5 = (const void *)*((_QWORD *)this + 28);
    if ( !v5 )
      goto LABEL_10;
    v4 = byte_285E100;
    if ( !byte_285E100 )
      goto LABEL_10;
    goto LABEL_9;
  }
  v4 = byte_285E100;
  if ( byte_285E100 )
  {
    v5 = (const void *)*((_QWORD *)this + 28);
LABEL_9:
    FLog::FastLog(v4, "Fast clusters to check for break: %u, fw: %u", v3, v5, 0);
  }
LABEL_10:
  v6 = (std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> >::const_iterator *)((char *)this + 176);
  v21 = (std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *)((char *)this + 160);
  v7 = (std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> >::const_iterator *)((char *)this + 216);
  while ( 1 )
  {
    v8 = *((_QWORD *)this + 28);
    if ( *((_QWORD *)this + 23) )
    {
      v9 = (char *)this + 216;
      if ( !v8 )
        v9 = (char *)this + 176;
    }
    else
    {
      v9 = (char *)this + 216;
      if ( !v8 )
        break;
    }
    v10 = *(_QWORD *)(*(_QWORD *)v9 + 16LL);
    v11 = (const RBX::Graphics::FastCluster *)(v10 - 152);
    if ( !v10 )
      v11 = 0;
    if ( (unsigned __int64)((__int64)(*((_QWORD *)this + 92) - *((_QWORD *)this + 91)) >> 3) > 3 )
      break;
    if ( *((_QWORD *)this + 92) - *((_QWORD *)this + 91) == 24 )
    {
      SpatialIndex = RBX::Graphics::FastCluster::getSpatialIndex(v11);
      v13 = (_WORD *)*((_QWORD *)this + 91);
      v14 = (_WORD *)*((_QWORD *)this + 92);
      if ( v13 != v14 )
      {
        x = SpatialIndex->position.x;
        y = SpatialIndex->position.y;
        z = SpatialIndex->position.z;
        flags = SpatialIndex->flags;
        while ( *v13 != x || v13[1] != y || v13[2] != z || v13[3] != flags )
        {
          v13 += 4;
          if ( v14 == v13 )
            goto LABEL_33;
        }
      }
      if ( v13 == v14 )
        break;
    }
    if ( *((_BYTE *)v11 + 264) )
      std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>>::erase(
        (std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *)this
      + 5,
        (std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> >::const_iterator)v7->__node_);
    else
      std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>>::erase(
        v21,
        (std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> >::const_iterator)v6->__node_);
    RBX::Graphics::FastCluster::checkCluster(v11);
  }
LABEL_33:
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x1fdfa80 | Name: _ZN3RBX8Graphics12SceneUpdater24updateInstancedClusters2Ev
void __fastcall RBX::Graphics::SceneUpdater::updateInstancedClusters2(RBX::Graphics::SceneUpdater *this)
{
  RBX::Graphics::SceneUpdater *v1; // rbx
  RBX::Profiler::Token v2; // r13
  uint64_t v3; // r14
  unsigned int v4; // ebp
  std::mutex *v5; // r12
  RBX::Graphics::InstancedCluster2 **v6; // r15
  RBX::Graphics::InstancedCluster2 **v7; // r13
  RBX::Profiler::Token v8; // rbx
  uint64_t v9; // r14
  RBX::Graphics::InstancedCluster2 **v10; // rbp
  RBX::Profiler::Token v11; // rbx
  uint64_t v12; // r14
  RBX::Graphics::InstancedCluster2 **v13; // rbp
  RBX::Profiler::Token v14; // rbx
  uint64_t v15; // r14
  RBX::Graphics::InstancedCluster2 **v16; // rbp
  RBX::Profiler::Token v17; // rbx
  uint64_t v18; // r14
  RBX::Graphics::InstancedCluster2 **v19; // rbp
  RBX::Profiler::Token v20; // rbx
  uint64_t v21; // r14
  RBX::Graphics::InstancedCluster2 **v22; // rbp
  RBX::Profiler::Token v23; // rbx
  uint64_t v24; // r14
  RBX::Graphics::InstancedCluster2 **v25; // rbp
  RBX::Profiler::Token v26; // rbx
  uint64_t v27; // r14
  RBX::Graphics::InstancedCluster2 **v28; // rbp
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::InstancedCluster2>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex> > >::key_type **v29; // r13
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::InstancedCluster2>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex> > >::key_type **v30; // r14
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::InstancedCluster2>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex> > >::key_type **v31; // rbp
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::InstancedCluster2>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex> > >::key_type *v32; // rbx
  boost::shared_ptr<RBX::PartInstance> *v33; // r13
  const boost::shared_ptr<RBX::PartInstance> *v34; // r14
  const boost::shared_ptr<RBX::PartInstance> *v35; // r15
  RBX::Graphics::SceneUpdater *v36; // r12
  float *v37; // rbx
  RBX::Primitive *px; // r12
  unsigned int *CoordinateFrameUnsafe; // rax
  __m128 v40; // xmm0
  __m128 v41; // xmm1
  __m128 v42; // xmm2
  __m128 v43; // xmm4
  float v44; // xmm4_4
  __m128 v45; // xmm3
  float v46; // xmm3_4
  __m128 v47; // xmm1
  float *v48; // rcx
  unsigned __int64 v49; // rsi
  __int64 v50; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::InstancedCluster2>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex> > >::value_type *v51; // rbx
  RBX::Graphics::InstancedCluster2 *cluster; // rbp
  volatile signed __int32 *pi; // rbx
  unsigned int category; // [rsp+Ch] [rbp-5Ch]
  uint64_t enterTimestamp; // [rsp+10h] [rbp-58h]
  RBX::Profiler::Token token; // [rsp+18h] [rbp-50h]
  void *ptr; // [rsp+28h] [rbp-40h]
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::InstancedCluster2>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex> > >::key_type **ptra; // [rsp+28h] [rbp-40h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::InstancedCluster2>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex> > >::key_type k; // [rsp+30h] [rbp-38h] BYREF

  v1 = this;
  if ( !(_BYTE)byte_2AB8F80 && __cxa_guard_acquire(&byte_2AB8F80) )
  {
    qword_2AB8F78 = RBX::Profiler::getToken("Render", "updateInstancedClusters", -1);
    __cxa_guard_release(&byte_2AB8F80);
    v1 = this;
  }
  v2 = qword_2AB8F78;
  v3 = RBX::Profiler::enterRegion(qword_2AB8F78);
  v4 = RBX::Memory::setCurrentCategory(dword_2AB8EB4);
  v5 = (std::mutex *)((char *)v1 + 8);
  std::mutex::lock((std::mutex *)((char *)v1 + 8));
  category = v4;
  enterTimestamp = v3;
  token = v2;
  v6 = (RBX::Graphics::InstancedCluster2 **)*((_QWORD *)v1 + 105);
  v7 = (RBX::Graphics::InstancedCluster2 **)*((_QWORD *)v1 + 106);
  *(_OWORD *)((char *)v1 + 840) = 0;
  ptr = (void *)*((_QWORD *)v1 + 107);
  *((_QWORD *)v1 + 107) = 0;
  std::mutex::unlock((std::mutex *)((char *)v1 + 8));
  if ( !(_BYTE)byte_2AB8F90 && __cxa_guard_acquire(&byte_2AB8F90) )
  {
    qword_2AB8F88 = RBX::Profiler::getToken("Render", "update0_parts", -1);
    __cxa_guard_release(&byte_2AB8F90);
  }
  v8 = qword_2AB8F88;
  v9 = RBX::Profiler::enterRegion(qword_2AB8F88);
  if ( v7 != v6 )
  {
    v10 = v6;
    do
      RBX::Graphics::InstancedCluster2::update0_parts(*v10++);
    while ( v7 != v10 );
  }
  RBX::Profiler::leaveRegion(v8, v9);
  if ( !(_BYTE)byte_2AB8FA0 && __cxa_guard_acquire(&byte_2AB8FA0) )
  {
    qword_2AB8F98 = RBX::Profiler::getToken("Render", "update1_invalidated", -1);
    __cxa_guard_release(&byte_2AB8FA0);
  }
  v11 = qword_2AB8F98;
  v12 = RBX::Profiler::enterRegion(qword_2AB8F98);
  if ( v7 != v6 )
  {
    v13 = v6;
    do
      RBX::Graphics::InstancedCluster2::update1_invalidated(*v13++);
    while ( v7 != v13 );
  }
  RBX::Profiler::leaveRegion(v11, v12);
  if ( !(_BYTE)byte_2AB8FB0 && __cxa_guard_acquire(&byte_2AB8FB0) )
  {
    qword_2AB8FA8 = RBX::Profiler::getToken("Render", "update2_transferred", -1);
    __cxa_guard_release(&byte_2AB8FB0);
  }
  v14 = qword_2AB8FA8;
  v15 = RBX::Profiler::enterRegion(qword_2AB8FA8);
  if ( v7 != v6 )
  {
    v16 = v6;
    do
      RBX::Graphics::InstancedCluster2::update2_transferred(*v16++);
    while ( v7 != v16 );
  }
  RBX::Profiler::leaveRegion(v14, v15);
  if ( !(_BYTE)byte_2AB8FC0 && __cxa_guard_acquire(&byte_2AB8FC0) )
  {
    qword_2AB8FB8 = RBX::Profiler::getToken("Render", "update3_removed", -1);
    __cxa_guard_release(&byte_2AB8FC0);
  }
  v17 = qword_2AB8FB8;
  v18 = RBX::Profiler::enterRegion(qword_2AB8FB8);
  if ( v7 != v6 )
  {
    v19 = v6;
    do
      RBX::Graphics::InstancedCluster2::update3_removed(*v19++);
    while ( v7 != v19 );
  }
  RBX::Profiler::leaveRegion(v17, v18);
  if ( !(_BYTE)byte_2AB8FD0 && __cxa_guard_acquire(&byte_2AB8FD0) )
  {
    qword_2AB8FC8 = RBX::Profiler::getToken("Render", "update4_added", -1);
    __cxa_guard_release(&byte_2AB8FD0);
  }
  v20 = qword_2AB8FC8;
  v21 = RBX::Profiler::enterRegion(qword_2AB8FC8);
  if ( v7 != v6 )
  {
    v22 = v6;
    do
      RBX::Graphics::InstancedCluster2::update4_added(*v22++);
    while ( v7 != v22 );
  }
  RBX::Profiler::leaveRegion(v20, v21);
  if ( !(_BYTE)byte_2AB8FE0 && __cxa_guard_acquire(&byte_2AB8FE0) )
  {
    qword_2AB8FD8 = RBX::Profiler::getToken("Render", "update5_entities", -1);
    __cxa_guard_release(&byte_2AB8FE0);
  }
  v23 = qword_2AB8FD8;
  v24 = RBX::Profiler::enterRegion(qword_2AB8FD8);
  if ( v7 != v6 )
  {
    v25 = v6;
    do
      RBX::Graphics::InstancedCluster2::update5_entities(*v25++);
    while ( v7 != v25 );
  }
  RBX::Profiler::leaveRegion(v23, v24);
  if ( !(_BYTE)byte_2AB8FF0 && __cxa_guard_acquire(&byte_2AB8FF0) )
  {
    qword_2AB8FE8 = RBX::Profiler::getToken("Render", "update6_bbox", -1);
    __cxa_guard_release(&byte_2AB8FF0);
  }
  v26 = qword_2AB8FE8;
  v27 = RBX::Profiler::enterRegion(qword_2AB8FE8);
  if ( v7 != v6 )
  {
    v28 = v6;
    do
      RBX::Graphics::InstancedCluster2::update6_bbox(*v28++);
    while ( v7 != v28 );
  }
  RBX::Profiler::leaveRegion(v26, v27);
  std::mutex::lock(v5);
  v29 = (const boost::unordered::detail::table_impl<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::InstancedCluster2>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex> > >::key_type **)*((_QWORD *)this + 108);
  v30 = (const boost::unordered::detail::table_impl<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::InstancedCluster2>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex> > >::key_type **)*((_QWORD *)this + 109);
  *((_QWORD *)this + 108) = v6;
  *((_QWORD *)this + 109) = v6;
  *((_QWORD *)this + 110) = ptr;
  std::mutex::unlock(v5);
  if ( v30 != v29 )
  {
    v31 = v29;
    do
    {
      v32 = *v31;
      boost::unordered::detail::table_impl<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::InstancedCluster2>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex>>>::erase_key(
        *((boost::unordered::detail::table_impl<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::InstancedCluster2>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex> > > **)this
        + 85),
        *v31 + 26);
      if ( v32 )
        (*(void (__fastcall **)(const boost::unordered::detail::table_impl<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::InstancedCluster2>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex> > >::key_type *))(*(_QWORD *)v32 + 8LL))(v32);
      ++v31;
    }
    while ( v30 != v31 );
  }
  ptra = v29;
  std::mutex::lock(v5);
  v33 = (boost::shared_ptr<RBX::PartInstance> *)*((_QWORD *)this + 102);
  v34 = (const boost::shared_ptr<RBX::PartInstance> *)*((_QWORD *)this + 103);
  *((_QWORD *)this + 102) = 0;
  *(_OWORD *)((char *)this + 824) = 0;
  std::mutex::unlock(v5);
  if ( v34 != v33 )
  {
    v35 = v33;
    v36 = this;
    do
    {
      v37 = (float *)*((_QWORD *)v36 + 85);
      px = v35->px->primitive.px;
      CoordinateFrameUnsafe = (unsigned int *)RBX::Primitive::getCoordinateFrameUnsafe(px);
      v40 = (__m128)CoordinateFrameUnsafe[9];
      v41 = (__m128)CoordinateFrameUnsafe[10];
      v40.m128_f32[0] = v40.m128_f32[0] * v37[12];
      v41.m128_f32[0] = v41.m128_f32[0] * v37[13];
      v42 = (__m128)CoordinateFrameUnsafe[11];
      v42.m128_f32[0] = v42.m128_f32[0] * v37[14];
      v43 = _mm_cmplt_ss(v40, (__m128)0LL);
      LODWORD(v44) = _mm_andnot_ps(v43, v40).m128_u32[0]
                   | COERCE_UNSIGNED_INT(v40.m128_f32[0] + -0.99900001) & v43.m128_i32[0];
      v45 = _mm_cmplt_ss(v41, (__m128)0LL);
      LODWORD(v46) = _mm_andnot_ps(v45, v41).m128_u32[0]
                   | COERCE_UNSIGNED_INT(v41.m128_f32[0] + -0.99900001) & v45.m128_i32[0];
      v47 = _mm_cmplt_ss(v42, (__m128)0LL);
      v48 = (float *)*((_QWORD *)px + 18);
      v49 = (unsigned __int64)(unsigned __int16)(int)COERCE_FLOAT(
                                                       _mm_andnot_ps(v47, v42).m128_u32[0]
                                                     | COERCE_UNSIGNED_INT(v42.m128_f32[0] + -0.99900001)
                                                     & v47.m128_i32[0]) << 32;
      if ( v48[2] >= v37[15] )
      {
        v50 = 1;
        v36 = this;
      }
      else
      {
        v36 = this;
        v50 = v48[3] >= v37[16] || v48[4] >= v37[17];
      }
      k = (boost::unordered::detail::table_impl<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::InstancedCluster2>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex> > >::key_type)((v50 << 48) | v49 | ((unsigned __int64)(unsigned __int16)(int)v46 << 16) | (unsigned __int16)(int)v44);
      v51 = boost::unordered::detail::table_impl<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::InstancedCluster2>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex>>>::operator[](
              *((boost::unordered::detail::table_impl<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::InstancedCluster2>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex> > > **)v36
              + 85),
              &k);
      cluster = v51->second.cluster;
      if ( !cluster )
      {
        cluster = (RBX::Graphics::InstancedCluster2 *)operator new(0x168u);
        RBX::Graphics::InstancedCluster2::InstancedCluster2(
          cluster,
          *((RBX::Graphics::VisualEngine **)v36 + 79),
          *((RBX::Graphics::SpatialGrid<RBX::Graphics::InstancedCluster2> **)v36 + 85),
          &k,
          0);
        v51->second.cluster = cluster;
      }
      RBX::Graphics::InstancedCluster2::queueTransferPart(cluster, v35++);
    }
    while ( v34 != v35 );
    for ( ; v33 != v34; --v34 )
    {
      pi = (volatile signed __int32 *)v34[-1].pn.pi_;
      if ( pi )
      {
        if ( !_InterlockedSub(pi + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
          if ( !_InterlockedSub(pi + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
        }
      }
    }
  }
  if ( v33 )
    operator delete(v33);
  if ( ptra )
    operator delete(ptra);
  RBX::Memory::setCurrentCategory(category);
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x1fe0520 | Name: _ZN3RBX8Graphics12SceneUpdater17updateGuiClustersEv
void __fastcall RBX::Graphics::SceneUpdater::updateGuiClusters(RBX::Graphics::SceneUpdater *this)
{
  boost::unordered::detail::ptr_node<std::pair<void *const,boost::shared_ptr<RBX::Graphics::GuiCluster> > > *next; // rbx
  boost::unordered::detail::ptr_node<std::pair<void *const,boost::shared_ptr<RBX::Graphics::GuiCluster> > > *v2; // r15

  if ( *((_QWORD *)this + 113) )
  {
    next = *(boost::unordered::detail::ptr_node<std::pair<void *const,boost::shared_ptr<RBX::Graphics::GuiCluster> > > **)(*((_QWORD *)this + 116) + 8LL * *((_QWORD *)this + 112));
    if ( next )
    {
      do
      {
        while ( RBX::Graphics::GuiCluster::update(*((RBX::Graphics::GuiCluster **)&next->value_base_.data_.data_.align_
                                                  + 1)) )
        {
          next = (boost::unordered::detail::ptr_node<std::pair<void *const,boost::shared_ptr<RBX::Graphics::GuiCluster> > > *)next->next_;
          if ( !next )
            return;
        }
        v2 = (boost::unordered::detail::ptr_node<std::pair<void *const,boost::shared_ptr<RBX::Graphics::GuiCluster> > > *)next->next_;
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<void * const,boost::shared_ptr<RBX::Graphics::GuiCluster>>>,void *,boost::shared_ptr<RBX::Graphics::GuiCluster>,boost::hash<void *>,std::equal_to<void *>>>::erase_nodes(
          (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<void *const,boost::shared_ptr<RBX::Graphics::GuiCluster> > >,void *,boost::shared_ptr<RBX::Graphics::GuiCluster>,boost::hash<void *>,std::equal_to<void *> > > *)((char *)this + 888),
          next,
          (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<void *const,boost::shared_ptr<RBX::Graphics::GuiCluster> > >,void *,boost::shared_ptr<RBX::Graphics::GuiCluster>,boost::hash<void *>,std::equal_to<void *> > >::node_pointer)next->next_);
        next = v2;
      }
      while ( v2 );
    }
  }
}


// Address: 0x1fe0590 | Name: _ZN3RBX8Graphics12SceneUpdater22computeLightingPrepareEv
void __fastcall RBX::Graphics::SceneUpdater::computeLightingPrepare(RBX::Graphics::SceneUpdater *this)
{
  __m128 v1; // xmm1
  RBX::Profiler::Token v3; // r15
  uint64_t v4; // r14
  __int64 v5; // rax
  const RBX::Graphics::VisualEngine *v6; // rdi
  __int64 v7; // r12
  __int64 v8; // r13
  char *v9; // rdx
  __int64 v10; // rax
  __m128 v11; // xmm0
  __m128 v12; // rt1
  __m128 v13; // xmm0
  __m128 v14; // xmm2
  __m128 v15; // xmm1
  float v16; // xmm3_4
  float v17; // xmm3_4
  __int64 v18; // rdi
  __int64 v19; // rdi

  if ( !(_BYTE)byte_2AB8F50 && __cxa_guard_acquire(&byte_2AB8F50) )
  {
    qword_2AB8F48 = RBX::Profiler::getToken("Render", "computeLightingPrepare", -1);
    __cxa_guard_release(&byte_2AB8F50);
  }
  v3 = qword_2AB8F48;
  v4 = RBX::Profiler::enterRegion(qword_2AB8F48);
  v5 = *(_QWORD *)(*((_QWORD *)this + 79) + 1656LL);
  *(_OWORD *)(v5 + 364) = xmmword_3EA480;
  *(_OWORD *)(v5 + 380) = 0;
  *(_OWORD *)(v5 + 396) = 0;
  *(_OWORD *)(v5 + 412) = xmmword_3EA140;
  if ( *((_BYTE *)this + 808) )
  {
    v6 = (const RBX::Graphics::VisualEngine *)*((_QWORD *)this + 79);
    v7 = *((_QWORD *)v6 + 219);
    if ( v7 )
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 10) + 792LL) + 392LL))(*(_QWORD *)(*((_QWORD *)this + 10) + 792LL));
      if ( RBX::Camera::getCameraSubject((RBX::Camera *)v8) )
      {
        v9 = (char *)this + 936;
        *((_DWORD *)this + 236) = *(_DWORD *)(v8 + 264);
        *((_QWORD *)this + 117) = *(_QWORD *)(v8 + 256);
      }
      else
      {
        v10 = *(_QWORD *)(*((_QWORD *)this + 79) + 1656LL);
        v11 = (__m128)*(unsigned int *)(v10 + 20);
        v1.m128_f32[0] = fsqrt(v11.m128_f32[0]);
        v12.m128_i32[0] = 2139095039;
        v13 = _mm_andnot_ps(_mm_cmpeq_ss(v11, v12), v1);
        v14 = 0;
        v15 = _mm_sub_ps(
                _mm_add_ps(
                  _mm_mul_ps(
                    _mm_unpacklo_ps((__m128)*(unsigned int *)(v8 + 176), (__m128)*(unsigned int *)(v8 + 188)),
                    (__m128)0LL),
                  _mm_mul_ps(
                    _mm_unpacklo_ps((__m128)*(unsigned int *)(v8 + 172), (__m128)*(unsigned int *)(v8 + 184)),
                    (__m128)0LL)),
                _mm_unpacklo_ps((__m128)*(unsigned int *)(v8 + 180), (__m128)*(unsigned int *)(v8 + 192)));
        v16 = (float)((float)(0.0 * *(float *)(v8 + 200)) + (float)(*(float *)(v8 + 196) * 0.0)) - *(float *)(v8 + 204);
        v17 = (float)((float)(v16 * 16.0) * 4.0) + (float)((float)(v13.m128_f32[0] * v16) + *(float *)(v10 + 32));
        v14.m128_f32[0] = (float)(v15.m128_f32[0] * 16.0) * 4.0;
        v9 = (char *)this + 936;
        _mm_storel_ps(
          (double *)this + 117,
          _mm_add_ps(
            v14,
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v13, v13, 224), v15), (__m128)*(unsigned __int64 *)(v10 + 24))));
        *((float *)this + 236) = v17;
      }
      (*(void (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v7 + 64LL))(v7, *((_QWORD *)this + 10), v9);
      v6 = (const RBX::Graphics::VisualEngine *)*((_QWORD *)this + 79);
    }
    if ( RBX::Graphics::VisualEngine::isShadowmap(v6) )
    {
      v18 = *(_QWORD *)(*((_QWORD *)this + 79) + 1856LL);
      if ( v18 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 16LL))(v18, *((_QWORD *)this + 10));
    }
    v19 = *(_QWORD *)(*((_QWORD *)this + 79) + 1864LL);
    if ( v19 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 16LL))(v19, *((_QWORD *)this + 10));
  }
  RBX::Profiler::leaveRegion(v3, v4);
}


// Address: 0x1fe0850 | Name: _ZN3RBX8Graphics12SceneUpdater13updatePerformEPNS0_13DeviceContextE
void __fastcall RBX::Graphics::SceneUpdater::updatePerform(
        RBX::Graphics::SceneUpdater *this,
        RBX::Graphics::DeviceContext *context)
{
  _QWORD *i; // rbx
  const void *v3; // rdi
  RBX::Graphics::SmoothCluster *v4; // rax

  for ( i = (_QWORD *)*((_QWORD *)this + 67); i; i = (_QWORD *)*i )
  {
    v3 = (const void *)i[2];
    if ( v3 )
    {
      v4 = (RBX::Graphics::SmoothCluster *)__dynamic_cast(
                                             v3,
                                             (const struct __class_type_info *)&`typeinfo for'RBX::GfxPart,
                                             (const struct __class_type_info *)&`typeinfo for'RBX::Graphics::SmoothCluster,
                                             0);
      if ( v4 )
        RBX::Graphics::SmoothCluster::updatePerform(v4);
    }
  }
}


// Address: 0x1fe08b0 | Name: _ZN3RBX8Graphics12SceneUpdater21updatePerformLightingEPNS0_13DeviceContextERKNSt3__16vectorIPNS0_17CullableSceneNodeENS4_9allocatorIS7_EEEE
// attributes: thunk
void __fastcall RBX::Graphics::SceneUpdater::updatePerformLighting(
        RBX::Graphics::SceneUpdater *this,
        RBX::Graphics::DeviceContext *context,
        const std::vector<RBX::Graphics::CullableSceneNode *> *visibleRenderNodes)
{
  RBX::Graphics::SceneUpdater::computeLightingPerform(this, context, visibleRenderNodes);
}


// Address: 0x1fe08c0 | Name: _ZN3RBX8Graphics12SceneUpdater22computeLightingPerformEPNS0_13DeviceContextERKNSt3__16vectorIPNS0_17CullableSceneNodeENS4_9allocatorIS7_EEEE
void __fastcall RBX::Graphics::SceneUpdater::computeLightingPerform(
        RBX::Graphics::SceneUpdater *this,
        RBX::Graphics::DeviceContext *context,
        const std::vector<RBX::Graphics::CullableSceneNode *> *visibleRenderNodes)
{
  RBX::Profiler::Token v6; // r15
  uint64_t v7; // r14
  const RBX::Graphics::VisualEngine *v8; // rdi
  __int64 v9; // rbp
  __int64 v10; // rdi
  __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rdi
  _OWORD v14[6]; // [rsp+0h] [rbp-68h] BYREF

  if ( !(_BYTE)byte_2AB8F60 && __cxa_guard_acquire(&byte_2AB8F60) )
  {
    qword_2AB8F58 = RBX::Profiler::getToken("Render", "computeLightingPerform", -1);
    __cxa_guard_release(&byte_2AB8F60);
  }
  v6 = qword_2AB8F58;
  v7 = RBX::Profiler::enterRegion(qword_2AB8F58);
  v8 = (const RBX::Graphics::VisualEngine *)*((_QWORD *)this + 79);
  v9 = *((_QWORD *)v8 + 207) + 108LL;
  if ( RBX::Graphics::VisualEngine::isShadowmap(v8) )
  {
    v10 = *(_QWORD *)(*((_QWORD *)this + 79) + 1856LL);
    if ( v10 )
      (*(void (__fastcall **)(__int64, RBX::Graphics::DeviceContext *, __int64, const std::vector<RBX::Graphics::CullableSceneNode *> *))(*(_QWORD *)v10 + 24LL))(
        v10,
        context,
        v9,
        visibleRenderNodes);
  }
  v11 = *((_QWORD *)this + 79);
  v12 = *(_QWORD *)(v11 + 1752);
  if ( v12 )
  {
    (*(void (__fastcall **)(__int64, RBX::Graphics::DeviceContext *, __int64, char *))(*(_QWORD *)v12 + 72LL))(
      v12,
      context,
      v9,
      (char *)this + 936);
    v11 = *((_QWORD *)this + 79);
  }
  v13 = *(_QWORD *)(v11 + 1864);
  if ( v13 )
  {
    memset(v14, 0, 44);
    (*(void (__fastcall **)(__int64, __int64, _OWORD *))(*(_QWORD *)v13 + 24LL))(v13, v11, v14);
  }
  RBX::Profiler::leaveRegion(v6, v7);
}


// Address: 0x1fe0a30 | Name: _ZN3RBX8Graphics12SceneUpdater22onTerrainRegionChangedERKNS_6Voxel26RegionEjNS_16DeferredContentsE
void __fastcall RBX::Graphics::SceneUpdater::onTerrainRegionChanged(
        RBX::Graphics::SceneUpdater *this,
        const RBX::Voxel2::Region *region,
        unsigned int a3,
        RBX::DeferredContents a4)
{
  __m128 v4; // xmm0
  __m128 v5; // xmm1
  __m128 v6; // xmm4
  __int64 v7; // rdi
  __m128 v8; // xmm0
  __m128 v9; // xmm1
  float v10; // xmm2_4
  float v11; // xmm5_4
  __int64 v12; // [rsp+0h] [rbp-18h] BYREF
  float v13; // [rsp+8h] [rbp-10h]
  __int64 v14; // [rsp+Ch] [rbp-Ch] BYREF
  float v15; // [rsp+14h] [rbp-4h]

  v7 = *(_QWORD *)(*((_QWORD *)this + 79) + 1752LL);
  if ( v7 )
  {
    v4.m128_f32[0] = (float)region->begin_.x * 4.0;
    v5.m128_f32[0] = (float)region->begin_.y * 4.0;
    v8 = _mm_unpacklo_ps(v4, v5);
    v9 = 0;
    v10 = (float)region->begin_.z * 4.0;
    v9.m128_f32[0] = (float)region->end_.x * 4.0;
    v6.m128_f32[0] = (float)region->end_.y * 4.0;
    v11 = (float)region->end_.z * 4.0;
    _mm_storel_ps((double *)&v12, v8);
    v13 = v10;
    _mm_storel_ps((double *)&v14, _mm_unpacklo_ps(v9, v6));
    v15 = v11;
    (*(void (__fastcall **)(__int64, __int64 *, _QWORD, RBX::DeferredContents))(*(_QWORD *)v7 + 48LL))(v7, &v12, 0, a4);
  }
}


// Address: 0x1fe0ac0 | Name: _ZN3RBX8Graphics12SceneUpdater27lightingInvalidateOccupancyERKNS_7ExtentsEb
void __fastcall RBX::Graphics::SceneUpdater::lightingInvalidateOccupancy(
        RBX::Graphics::SceneUpdater *this,
        const RBX::Extents *extents,
        bool isFixed)
{
  __int64 v3; // rdi

  v3 = *(_QWORD *)(*((_QWORD *)this + 79) + 1752LL);
  if ( v3 )
    (*(void (__fastcall **)(__int64, const RBX::Extents *, bool))(*(_QWORD *)v3 + 48LL))(v3, extents, !isFixed);
}


// Address: 0x1fe0af0 | Name: _ZN3RBX8Graphics12SceneUpdater23lightingInvalidateLocalERKNS_7ExtentsE
void __fastcall RBX::Graphics::SceneUpdater::lightingInvalidateLocal(
        RBX::Graphics::SceneUpdater *this,
        const RBX::Extents *extents)
{
  __int64 v2; // rdi

  v2 = *(_QWORD *)(*((_QWORD *)this + 79) + 1752LL);
  if ( v2 )
    (*(void (__fastcall **)(__int64, const RBX::Extents *))(*(_QWORD *)v2 + 56LL))(v2, extents);
}


// Address: 0x1fe0b10 | Name: _ZN3RBX8Graphics12SceneUpdater25setComputeLightingEnabledEb
void __fastcall RBX::Graphics::SceneUpdater::setComputeLightingEnabled(RBX::Graphics::SceneUpdater *this, bool value)
{
  *((_BYTE *)this + 808) = value;
}


// Address: 0x1fe0b20 | Name: _ZN3RBX8Graphics12SceneUpdater25invalidateAllFastClustersEv
void __fastcall RBX::Graphics::SceneUpdater::invalidateAllFastClusters(RBX::Graphics::SceneUpdater *this)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  RBX::Graphics::SuperCluster **v4; // rcx
  RBX::Graphics::SuperCluster **v5; // rax
  RBX::Graphics::SuperCluster *const *v6; // rsi
  RBX::Graphics::SuperCluster **v7; // rdi
  unsigned int v8; // ebx
  unsigned __int64 v9; // rcx
  __int64 **v10; // rbx
  void *ptr[2]; // [rsp+0h] [rbp-38h] BYREF
  RBX::Graphics::SuperCluster **v12; // [rsp+10h] [rbp-28h]

  v2 = (_QWORD *)*((_QWORD *)this + 84);
  *(_OWORD *)ptr = 0;
  v12 = 0;
  if ( !v2[2] || (v3 = *(_QWORD **)(v2[5] + 8LL * v2[1])) == 0 )
  {
    v7 = 0;
    if ( !*((_QWORD *)this + 113) )
      goto LABEL_18;
    goto LABEL_15;
  }
  v4 = 0;
  v5 = 0;
  while ( 1 )
  {
    v6 = (RBX::Graphics::SuperCluster *const *)(v3 + 3);
    if ( v5 == v4 )
    {
      std::vector<RBX::Graphics::SuperCluster *>::__push_back_slow_path<RBX::Graphics::SuperCluster * const&>(
        (std::vector<RBX::Graphics::SuperCluster *> *)ptr,
        v6);
    }
    else
    {
      *v5 = *v6;
      ptr[1] = (char *)ptr[1] + 8;
    }
    v3 = (_QWORD *)*v3;
    if ( !v3 )
      break;
    v5 = (RBX::Graphics::SuperCluster **)ptr[1];
    v4 = v12;
  }
  v7 = (RBX::Graphics::SuperCluster **)ptr[0];
  if ( ptr[1] != ptr[0] )
  {
    v8 = 1;
    v9 = 0;
    do
    {
      RBX::Graphics::SuperCluster::invalidateAllFastClusters(v7[v9]);
      v9 = v8;
      v7 = (RBX::Graphics::SuperCluster **)ptr[0];
      ++v8;
    }
    while ( ((char *)ptr[1] - (char *)ptr[0]) >> 3 > v9 );
  }
  if ( *((_QWORD *)this + 113) )
  {
LABEL_15:
    v10 = *(__int64 ***)(*((_QWORD *)this + 116) + 8LL * *((_QWORD *)this + 112));
    if ( v10 )
    {
      do
      {
        RBX::Graphics::GuiCluster::invalidateAllFastClusters((RBX::Graphics::GuiCluster *)v10[3]);
        v10 = (__int64 **)*v10;
      }
      while ( v10 );
      v7 = (RBX::Graphics::SuperCluster **)ptr[0];
    }
  }
LABEL_18:
  if ( v7 )
  {
    ptr[1] = v7;
    operator delete(v7);
  }
}


// Address: 0x1fe0cf0 | Name: _ZN3RBX8Graphics12SceneUpdater24checkAddSeenFastClustersERKNS0_16SpatialGridIndexE
bool __fastcall RBX::Graphics::SceneUpdater::checkAddSeenFastClusters(
        RBX::Graphics::SceneUpdater *this,
        const RBX::Graphics::SpatialGridIndex *index)
{
  RBX::Graphics::SpatialGridIndex *v2; // r8
  RBX::Graphics::SpatialGridIndex *v3; // rcx
  RBX::Graphics::SpatialGridIndex *v4; // rdx
  bool result; // al

  v2 = (RBX::Graphics::SpatialGridIndex *)*((_QWORD *)this + 91);
  v3 = (RBX::Graphics::SpatialGridIndex *)*((_QWORD *)this + 92);
  v4 = v2;
  if ( v2 != v3 )
  {
    v4 = (RBX::Graphics::SpatialGridIndex *)*((_QWORD *)this + 91);
    while ( v4->position.x != index->position.x
         || v4->position.y != index->position.y
         || v4->position.z != index->position.z
         || v4->flags != index->flags )
    {
      if ( v3 == ++v4 )
        goto LABEL_10;
    }
  }
  result = 1;
  if ( v4 == v3 )
  {
LABEL_10:
    if ( (unsigned __int64)(v3 - v2) > 3 )
    {
      return 0;
    }
    else
    {
      if ( v3 == *((RBX::Graphics::SpatialGridIndex **)this + 93) )
      {
        std::vector<RBX::Graphics::SpatialGridIndex>::__push_back_slow_path<RBX::Graphics::SpatialGridIndex const&>(
          (RBX::Graphics::SceneUpdater *)((char *)this + 728),
          index);
      }
      else
      {
        *v3 = *index;
        *((_QWORD *)this + 92) += 8LL;
      }
      return 1;
    }
  }
  return result;
}


// Address: 0x1fe0da0 | Name: _ZN3RBX8Graphics12SceneUpdater24destroyInstancedCluster2EPNS0_17InstancedCluster2E
void __fastcall RBX::Graphics::SceneUpdater::destroyInstancedCluster2(
        RBX::Graphics::SceneUpdater *this,
        RBX::Graphics::InstancedCluster2 *cluster)
{
  boost::unordered::detail::table_impl<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::InstancedCluster2>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex>>>::erase_key(
    *((boost::unordered::detail::table_impl<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::InstancedCluster2>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex> > > **)this
    + 85),
    (const boost::unordered::detail::table_impl<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::InstancedCluster2>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex> > >::key_type *)cluster
  + 26);
  if ( cluster )
    (*(void (__fastcall **)(RBX::Graphics::InstancedCluster2 *))(*(_QWORD *)cluster + 8LL))(cluster);
}


// Address: 0x1fe0dd0 | Name: _ZN3RBX8Graphics12SceneUpdater11getHumanoidEPNS_12PartInstanceE
RBX::Humanoid *__fastcall RBX::Graphics::SceneUpdater::getHumanoid(RBX::PartInstance *part)
{
  if ( (part->cookie & 2) != 0 )
    return RBX::PartInstance::findAncestorModelWithHumanoid(part);
  else
    return 0;
}


// Address: 0x1fe0df0 | Name: _ZN3RBX8Graphics12SceneUpdater20getLightingTimeStatsEv
RBX::WindowAverage<double,double>::Stats *__fastcall RBX::Graphics::SceneUpdater::getLightingTimeStats(
        RBX::WindowAverage<double,double>::Stats *__return_ptr retstr,
        RBX::Graphics::SceneUpdater *this)
{
  RBX::WindowAverage<double,double>::getStats(
    retstr,
    (const RBX::WindowAverage<double,double> *)((char *)this + 752),
    0xFFFFFFFFFFFFFFFFLL);
  return retstr;
}


// Address: 0x1fe0e10 | Name: _ZN3RBX8Graphics12SceneUpdater17destroyAttachmentEPNS_7GfxPartE
void __fastcall RBX::Graphics::SceneUpdater::destroyAttachment(RBX::Graphics::SceneUpdater *this, RBX::GfxPart *object)
{
  unsigned __int64 v3; // rbx
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *v4; // rdi
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // r9
  unsigned __int64 v8; // r8
  std::__hash_node_base<std::__hash_node<RBX::GfxPart *,void *> *> *v9; // rax
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> >::const_iterator v10; // rsi
  unsigned __int64 next; // rax

  v3 = *((_QWORD *)this + 87);
  if ( !v3 )
    goto LABEL_18;
  v4 = (std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32,0> > *)((char *)this + 688);
  v5 = 0x9DDFEA08EB382D69LL
     * (((0x9DDFEA08EB382D69LL * (((unsigned __int64)object >> 32) ^ (8LL * ((unsigned int)object & 0x1FFFFFFF) + 8))) >> 47)
      ^ ((unsigned __int64)object >> 32)
      ^ (0x9DDFEA08EB382D69LL * (((unsigned __int64)object >> 32) ^ (8LL * ((unsigned int)object & 0x1FFFFFFF) + 8))));
  v6 = 0x9DDFEA08EB382D69LL * (v5 ^ (v5 >> 47));
  v7 = v3 - 1;
  if ( (v3 & (v3 - 1)) != 0 )
  {
    v8 = 0x9DDFEA08EB382D69LL
       * (v5
        ^ ((0x9DDFEA08EB382D69LL
          * (((0x9DDFEA08EB382D69LL
             * (((unsigned __int64)object >> 32) ^ (8LL * ((unsigned int)object & 0x1FFFFFFF) + 8))) >> 47)
           ^ ((unsigned __int64)object >> 32)
           ^ (0x9DDFEA08EB382D69LL * (((unsigned __int64)object >> 32) ^ (8LL * ((unsigned int)object & 0x1FFFFFFF) + 8))))) >> 47));
    if ( v6 >= v3 )
      v8 = v6 % v3;
  }
  else
  {
    v8 = v6 & v7;
  }
  v9 = v4->__bucket_list_.__ptr_.__value_[v8];
  if ( !v9 || (v10.__node_ = v9->__next_) == 0 )
  {
LABEL_18:
    if ( !object )
      return;
    goto LABEL_19;
  }
  while ( 1 )
  {
    next = (unsigned __int64)v10.__node_[1].__next_;
    if ( next == v6 )
      break;
    if ( (v3 & v7) != 0 )
    {
      if ( next >= v3 )
        next %= v3;
    }
    else
    {
      next &= v7;
    }
    if ( next != v8 )
      goto LABEL_18;
LABEL_9:
    v10.__node_ = v10.__node_->__next_;
    if ( !v10.__node_ )
      goto LABEL_18;
  }
  if ( (RBX::GfxPart *)v10.__node_[2].__next_ != object )
    goto LABEL_9;
  std::__hash_table<RBX::GfxPart *,std::hash<RBX::GfxPart *>,std::equal_to<RBX::GfxPart *>,boost::fast_pool_allocator<RBX::GfxPart *,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>>::erase(
    v4,
    v10);
  if ( object )
LABEL_19:
    (*(void (__fastcall **)(RBX::GfxPart *))(*(_QWORD *)object + 8LL))(object);
}


// Address: 0x1fe0f20 | Name: _ZN3RBX8Graphics12SceneUpdater18destroyFastClusterEPNS0_11FastClusterE
void __fastcall RBX::Graphics::SceneUpdater::destroyFastCluster(
        RBX::Graphics::SceneUpdater *this,
        RBX::Graphics::FastCluster *cluster)
{
  std::__tree_node_base<void *> *v2; // rax
  std::__tree_node_base<void *> *v4; // rdi
  std::__tree_node_base<void *> *v5; // rbx
  std::__tree_node_base<void *> *v6; // rdx
  _QWORD *p_left; // rcx
  _QWORD *v8; // rax
  std::__tree_node_base<void *>::__parent_pointer *p_parent; // rcx
  std::__tree_node_base<void *>::__parent_pointer v10; // rcx
  bool v11; // zf

  v2 = (std::__tree_node_base<void *> *)*((_QWORD *)cluster + 31);
  if ( v2 )
  {
    v4 = (std::__tree_node_base<void *> *)*((_QWORD *)this + 81);
    if ( v4 )
    {
      v5 = (std::__tree_node_base<void *> *)((char *)this + 648);
      v6 = v4;
      do
      {
        if ( v6[1].__left_ >= v2 )
          v5 = v6;
        v6 = (std::__tree_node_base<void *> *)*((_QWORD *)&v6->__left_ + (v6[1].__left_ < v2));
      }
      while ( v6 );
      if ( v5 != (std::__tree_node_base<void *> *)((char *)this + 648) && v2 >= v5[1].__left_ )
      {
        p_left = &v5->__right_->__left_;
        if ( p_left )
        {
          do
          {
            v8 = p_left;
            p_left = (_QWORD *)*p_left;
          }
          while ( p_left );
        }
        else
        {
          v8 = &v5->__parent_->__left_;
          if ( (std::__tree_node_base<void *> *)*v8 != v5 )
          {
            p_parent = &v5->__parent_;
            do
            {
              v10 = *p_parent;
              v8 = &v10[2].__left_->__left_;
              v11 = *v8 == (_QWORD)v10;
              p_parent = &v10[2].__left_;
            }
            while ( !v11 );
          }
        }
        if ( *((std::__tree_node_base<void *> **)this + 80) == v5 )
          *((_QWORD *)this + 80) = v8;
        --*((_QWORD *)this + 82);
        std::__tree_remove<std::__tree_node_base<void *> *>(v4, v5);
        operator delete(v5);
      }
    }
    if ( !stru_2AB8C38.value || *((RBX::Graphics::FastCluster **)this + 83) != cluster )
    {
      if ( !cluster )
        return;
      goto LABEL_21;
    }
    *((_QWORD *)this + 83) = 0;
    if ( cluster )
LABEL_21:
      (*(void (__fastcall **)(RBX::Graphics::FastCluster *))(*(_QWORD *)cluster + 8LL))(cluster);
  }
}


// Address: 0x1fe1030 | Name: _ZN3RBX8Graphics12SceneUpdater19destroySuperClusterEPNS0_12SuperClusterE
void __fastcall RBX::Graphics::SceneUpdater::destroySuperCluster(
        RBX::Graphics::SceneUpdater *this,
        RBX::Graphics::SuperCluster *cluster)
{
  boost::unordered::detail::table_impl<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::SuperCluster>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex> > > *v3; // r14
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::SuperCluster>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex> > >::key_type *v4; // rsi

  v3 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::SuperCluster>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex> > > *)*((_QWORD *)this + 84);
  v4 = (const boost::unordered::detail::table_impl<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32,0>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::SuperCluster>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex> > >::key_type *)(*(__int64 (__fastcall **)(RBX::Graphics::SuperCluster *, __int64))(*(_QWORD *)cluster + 24LL))(cluster, 1);
  boost::unordered::detail::table_impl<boost::unordered::detail::map<boost::fast_pool_allocator<RBX::Graphics::SpatialGridIndex,boost::default_user_allocator_new_delete,boost::mutex,32u,0u>,RBX::Graphics::SpatialGridIndex,RBX::Graphics::SpatialGrid<RBX::Graphics::SuperCluster>::Cell,boost::hash<RBX::Graphics::SpatialGridIndex>,std::equal_to<RBX::Graphics::SpatialGridIndex>>>::erase_key(
    v3,
    v4);
  if ( cluster )
    (*(void (__fastcall **)(RBX::Graphics::SuperCluster *))(*(_QWORD *)cluster + 8LL))(cluster);
}


// Address: 0x1fe1080 | Name: _ZN3RBX8Graphics12SceneUpdater17destroyGuiClusterEPNS_13ViewportFrameE
void __fastcall RBX::Graphics::SceneUpdater::destroyGuiCluster(
        RBX::Graphics::SceneUpdater *this,
        RBX::ViewportFrame *vf)
{
  RBX::ViewportFrame *v2; // [rsp+0h] [rbp-8h] BYREF

  v2 = vf;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<void * const,boost::shared_ptr<RBX::Graphics::GuiCluster>>>,void *,boost::shared_ptr<RBX::Graphics::GuiCluster>,boost::hash<void *>,std::equal_to<void *>>>::erase_key(
    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<void *const,boost::shared_ptr<RBX::Graphics::GuiCluster> > >,void *,boost::shared_ptr<RBX::Graphics::GuiCluster>,boost::hash<void *>,std::equal_to<void *> > > *)((char *)this + 888),
    (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<void *const,boost::shared_ptr<RBX::Graphics::GuiCluster> > >,void *,boost::shared_ptr<RBX::Graphics::GuiCluster>,boost::hash<void *>,std::equal_to<void *> > >::key_type *)&v2);
}


// Address: 0x1fe10a0 | Name: _ZN3RBX8Graphics12SceneUpdater28requestTextureFromGuiClusterEPNS_13ViewportFrameE
const RBX::Graphics::TextureRef *__fastcall RBX::Graphics::SceneUpdater::requestTextureFromGuiCluster(
        RBX::Graphics::SceneUpdater *this,
        RBX::ViewportFrame *vf)
{
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<void *const,boost::shared_ptr<RBX::Graphics::GuiCluster> > >,void *,boost::shared_ptr<RBX::Graphics::GuiCluster>,boost::hash<void *>,std::equal_to<void *> > > *v2; // r14
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<void *const,boost::shared_ptr<RBX::Graphics::GuiCluster> > >,void *,boost::shared_ptr<RBX::Graphics::GuiCluster>,boost::hash<void *>,std::equal_to<void *> > >::value_type *v3; // r12
  RBX::Graphics::GuiCluster *v4; // r13
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<void *const,boost::shared_ptr<RBX::Graphics::GuiCluster> > >,void *,boost::shared_ptr<RBX::Graphics::GuiCluster>,boost::hash<void *>,std::equal_to<void *> > >::key_type k[6]; // [rsp+8h] [rbp-30h] BYREF

  k[0] = vf;
  v2 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<void *const,boost::shared_ptr<RBX::Graphics::GuiCluster> > >,void *,boost::shared_ptr<RBX::Graphics::GuiCluster>,boost::hash<void *>,std::equal_to<void *> > > *)((char *)this + 888);
  if ( !boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<void * const,boost::shared_ptr<RBX::Graphics::GuiCluster>>>,void *,boost::shared_ptr<RBX::Graphics::GuiCluster>,boost::hash<void *>,std::equal_to<void *>>>::operator[](
          (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<void *const,boost::shared_ptr<RBX::Graphics::GuiCluster> > >,void *,boost::shared_ptr<RBX::Graphics::GuiCluster>,boost::hash<void *>,std::equal_to<void *> > > *)((char *)this + 888),
          k)->second.px )
  {
    k[0] = vf;
    v3 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<void * const,boost::shared_ptr<RBX::Graphics::GuiCluster>>>,void *,boost::shared_ptr<RBX::Graphics::GuiCluster>,boost::hash<void *>,std::equal_to<void *>>>::operator[](
           v2,
           k);
    v4 = (RBX::Graphics::GuiCluster *)operator new(0x348u);
    RBX::Graphics::GuiCluster::GuiCluster(v4, *((RBX::Graphics::VisualEngine **)this + 79), vf);
    boost::shared_ptr<RBX::Graphics::GuiCluster>::reset<RBX::Graphics::GuiCluster>(&v3->second, v4);
  }
  k[0] = vf;
  return (const RBX::Graphics::TextureRef *)((char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<void * const,boost::shared_ptr<RBX::Graphics::GuiCluster>>>,void *,boost::shared_ptr<RBX::Graphics::GuiCluster>,boost::hash<void *>,std::equal_to<void *>>>::operator[](
                                                       v2,
                                                       k)->second.px
                                           + 816);
}


// Address: 0x1fe6f60 | Name: _ZNSt3__17__sort4IRNS_6__lessIN3RBX8Graphics11WaitingPartES4_EEPS4_EEjT0_S8_S8_S8_T_
unsigned int __fastcall std::__sort4<std::__less<RBX::Graphics::WaitingPart,RBX::Graphics::WaitingPart> &,RBX::Graphics::WaitingPart*>(
        RBX::Graphics::WaitingPart *__x1,
        RBX::Graphics::WaitingPart *__x2,
        RBX::Graphics::WaitingPart *__x3,
        RBX::Graphics::WaitingPart *__x4,
        std::__less<RBX::Graphics::WaitingPart,RBX::Graphics::WaitingPart> *__c)
{
  float distance; // xmm0_4
  float v6; // xmm1_4
  unsigned int result; // eax
  RBX::Graphics::WaitingPart v8; // [rsp+0h] [rbp-18h]
  RBX::Graphics::WaitingPart v9; // [rsp+0h] [rbp-18h]
  RBX::Graphics::WaitingPart v10; // [rsp+0h] [rbp-18h]
  RBX::Graphics::WaitingPart v11; // [rsp+0h] [rbp-18h]
  RBX::Graphics::WaitingPart v12; // [rsp+0h] [rbp-18h]
  RBX::Graphics::WaitingPart v13; // [rsp+0h] [rbp-18h]
  RBX::Graphics::WaitingPart v14; // [rsp+0h] [rbp-18h]
  RBX::Graphics::WaitingPart v15; // [rsp+0h] [rbp-18h]

  distance = __x2->distance;
  v6 = __x3->distance;
  if ( __x1->distance <= distance )
  {
    result = 0;
    if ( distance > v6 )
    {
      v9 = *__x2;
      *__x2 = *__x3;
      *__x3 = v9;
      result = 1;
      if ( __x1->distance > __x2->distance )
      {
        v10 = *__x1;
        *__x1 = *__x2;
        *__x2 = v10;
LABEL_9:
        result = 2;
      }
    }
  }
  else
  {
    if ( distance > v6 )
    {
      v8 = *__x1;
      *__x1 = *__x3;
      *__x3 = v8;
      result = 1;
      goto LABEL_10;
    }
    v11 = *__x1;
    *__x1 = *__x2;
    *__x2 = v11;
    result = 1;
    if ( __x2->distance > __x3->distance )
    {
      v12 = *__x2;
      *__x2 = *__x3;
      *__x3 = v12;
      goto LABEL_9;
    }
  }
LABEL_10:
  if ( __x3->distance > __x4->distance )
  {
    v13 = *__x3;
    *__x3 = *__x4;
    *__x4 = v13;
    if ( __x2->distance <= __x3->distance )
    {
      ++result;
    }
    else
    {
      v14 = *__x2;
      *__x2 = *__x3;
      *__x3 = v14;
      if ( __x1->distance <= __x2->distance )
      {
        result += 2;
      }
      else
      {
        v15 = *__x1;
        *__x1 = *__x2;
        *__x2 = v15;
        result += 3;
      }
    }
  }
  return result;
}


// Address: 0x1fe95d0 | Name: _GLOBAL__sub_I_SceneUpdater.cpp
void __cdecl GLOBAL__sub_I_SceneUpdater_cpp()
{
  qword_2AB8E60 = (__int64)boost::system::generic_category();
  qword_2AB8E68 = (__int64)boost::system::generic_category();
  qword_2AB8E70 = (__int64)boost::system::system_category();
  qword_2AB8E78 = 0x1000000020LL;
  dword_2AB8E80 = 32;
  dword_2AB8E84 = FLog::RegisterInt("FastClusterUpdateWaitingBudgetMs", &dword_2869D68, FastVarType::FASTVARTYPE_STATIC);
  stru_2AB8E88.value = 0;
  stru_2AB8E88.name = "RenderInstancingEnabled8";
  dword_2AB8E98 = FLog::RegisterFlag("RenderInstancingEnabled8", &stru_2AB8E88, FastVarType::FASTVARTYPE_STATIC);
  stru_2AB8EA0.value = 0;
  stru_2AB8EA0.name = "RenderPartInstancingEnabled6";
  dword_2AB8EB0 = FLog::RegisterFlag("RenderPartInstancingEnabled6", &stru_2AB8EA0, FastVarType::FASTVARTYPE_STATIC);
  dword_2AB8EB4 = RBX::Memory::registerCategory("render/parts", RBX::Memory::DeveloperTag::DeveloperTag_GraphicsParts);
}


