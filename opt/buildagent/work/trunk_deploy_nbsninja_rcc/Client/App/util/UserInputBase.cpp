// Address: 0x14af430 | Name: _ZN3RBX13UserInputBaseC2Ev
void __fastcall RBX::UserInputBase::UserInputBase(RBX::UserInputBase *this)
{
  *(_QWORD *)this = &off_28BA978;
  *(_OWORD *)((char *)this + 56) = 0;
  *(_OWORD *)((char *)this + 40) = 0;
  *(_OWORD *)((char *)this + 24) = 0;
  *(_OWORD *)((char *)this + 8) = 0;
  *((_QWORD *)this + 9) = 0;
}


// Address: 0x14af460 | Name: _ZNK3RBX13UserInputBase10getNavKeysERNS_7NavKeysEb
void __fastcall RBX::UserInputBase::getNavKeys(
        const RBX::UserInputBase *this,
        RBX::NavKeys *navKeys,
        const bool shouldSuppressNavKeys)
{
  char v3; // cl
  char v4; // al

  if ( !shouldSuppressNavKeys )
  {
    navKeys->forward_arrow = (*(__int64 (__fastcall **)(const RBX::UserInputBase *, __int64))(*(_QWORD *)this + 48LL))(
                               this,
                               273);
    navKeys->backward_arrow = (*(__int64 (__fastcall **)(const RBX::UserInputBase *, __int64))(*(_QWORD *)this + 48LL))(
                                this,
                                274);
    navKeys->left_arrow = (*(__int64 (__fastcall **)(const RBX::UserInputBase *, __int64))(*(_QWORD *)this + 48LL))(
                            this,
                            276);
    navKeys->right_arrow = (*(__int64 (__fastcall **)(const RBX::UserInputBase *, __int64))(*(_QWORD *)this + 48LL))(
                             this,
                             275);
    navKeys->strafe_right_e = (*(__int64 (__fastcall **)(const RBX::UserInputBase *, __int64))(*(_QWORD *)this + 48LL))(
                                this,
                                101);
    navKeys->strafe_left_q = (*(__int64 (__fastcall **)(const RBX::UserInputBase *, __int64))(*(_QWORD *)this + 48LL))(
                               this,
                               113);
    navKeys->strafe_right_e = (*(__int64 (__fastcall **)(const RBX::UserInputBase *, __int64))(*(_QWORD *)this + 48LL))(
                                this,
                                101);
    navKeys->strafe_left_q = (*(__int64 (__fastcall **)(const RBX::UserInputBase *, __int64))(*(_QWORD *)this + 48LL))(
                               this,
                               113);
    navKeys->forward_asdw = (*(__int64 (__fastcall **)(const RBX::UserInputBase *, __int64))(*(_QWORD *)this + 48LL))(
                              this,
                              119);
    navKeys->backward_asdw = (*(__int64 (__fastcall **)(const RBX::UserInputBase *, __int64))(*(_QWORD *)this + 48LL))(
                               this,
                               115);
    navKeys->left_asdw = (*(__int64 (__fastcall **)(const RBX::UserInputBase *, __int64))(*(_QWORD *)this + 48LL))(
                           this,
                           97);
    navKeys->right_asdw = (*(__int64 (__fastcall **)(const RBX::UserInputBase *, __int64))(*(_QWORD *)this + 48LL))(
                            this,
                            100);
    navKeys->space = (*(__int64 (__fastcall **)(const RBX::UserInputBase *, __int64))(*(_QWORD *)this + 48LL))(this, 32);
    navKeys->backspace = (*(__int64 (__fastcall **)(const RBX::UserInputBase *, __int64))(*(_QWORD *)this + 48LL))(
                           this,
                           8);
    v3 = (*(__int64 (__fastcall **)(const RBX::UserInputBase *, __int64))(*(_QWORD *)this + 48LL))(this, 304);
    v4 = 1;
    if ( !v3 )
      v4 = (*(__int64 (__fastcall **)(const RBX::UserInputBase *, __int64))(*(_QWORD *)this + 48LL))(this, 303);
    navKeys->shift = v4;
  }
}


// Address: 0x14af5a0 | Name: _ZN3RBX13UserInputBase22onUnbindResourceSignalEv
void __fastcall RBX::UserInputBase::onUnbindResourceSignal(RBX::UserInputBase *this)
{
  volatile signed __int32 *v1; // r14
  __int128 v2; // xmm0
  volatile signed __int32 *v3; // r14

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 5);
  v2 = 0;
  *((_OWORD *)this + 2) = 0;
  if ( v1 )
  {
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      v2 = 0;
      if ( !_InterlockedSub(v1 + 3, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v1 + 24LL))(v1, 0.0);
        v2 = 0;
      }
    }
  }
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 7);
  *((_OWORD *)this + 3) = v2;
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 8);
}


// Address: 0x14af640 | Name: _ZN3RBX13UserInputBase13getGameCursorEPNS_5AdornE
_QWORD *__fastcall RBX::UserInputBase::getGameCursor(
        _QWORD *a1,
        const rbx::signals::connection *this,
        RBX::Adorn *adorn)
{
  _QWORD *v4; // r14
  __int64 v5; // rax
  rbx::signals::signal_base *v6; // rbp
  unsigned int v7; // r13d
  char *v8; // r14
  bool v9; // al
  rbx::signals::slot_base *p; // rdi
  __m128i v11; // xmm0
  volatile signed __int32 *v12; // rbp
  volatile signed __int32 *v13; // rbp
  __int64 v14; // rax
  __m128i v15; // xmm0
  volatile signed __int32 *v16; // rbp
  volatile signed __int32 *v17; // rbp
  __int64 v18; // rcx
  volatile signed __int32 *v19; // rbp
  __int64 v20; // rax
  char v22; // [rsp+Eh] [rbp-BAh] BYREF
  char v23; // [rsp+Fh] [rbp-B9h] BYREF
  char v24; // [rsp+10h] [rbp-B8h] BYREF
  char v25[13]; // [rsp+11h] [rbp-B7h] BYREF
  __int16 v26; // [rsp+1Eh] [rbp-AAh]
  void *ptr; // [rsp+20h] [rbp-A8h]
  __m128i v28; // [rsp+30h] [rbp-98h] BYREF
  rbx::signals::connection other[2]; // [rsp+40h] [rbp-88h] BYREF
  __int128 v30; // [rsp+50h] [rbp-78h]
  void *v31[2]; // [rsp+60h] [rbp-68h]
  __int128 v32; // [rsp+70h] [rbp-58h]
  void *v33; // [rsp+80h] [rbp-48h]
  _QWORD *v34; // [rsp+90h] [rbp-38h]

  v4 = a1;
  v5 = *((_QWORD *)this + 4);
  if ( !v5 || v5 == *((_QWORD *)this + 6) )
  {
    if ( !rbx::signals::connection::connected(this + 8) )
    {
      v34 = a1;
      v6 = (rbx::signals::signal_base *)(*(__int64 (__fastcall **)(RBX::Adorn *))(*(_QWORD *)adorn + 48LL))(adorn);
      v7 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
      v8 = (char *)operator new(0x30u);
      *(_QWORD *)v8 = 0x100000000LL;
      *(__m128i *)(v8 + 8) = _mm_unpacklo_epi64(
                               (__m128i)(unsigned __int64)rbx::signals::slot_with_functor<RBX::UserInputBase::getGameCursor(RBX::Adorn *)::$_0>::do_call,
                               (__m128i)(unsigned __int64)rbx::signals::slot_with_functor<RBX::UserInputBase::getGameCursor(RBX::Adorn *)::$_0>::do_dtor);
      *((_QWORD *)v8 + 3) = 0;
      *((_QWORD *)v8 + 4) = v6;
      *((_QWORD *)v8 + 5) = this;
      rbx::signals::signal_base::insert(v6, (rbx::signals::slot_base *)v8);
      other[0].weak_slot.p_ = (rbx::signals::slot_base *)v8;
      _InterlockedAdd((volatile signed __int32 *)v8 + 1, 1u);
      RBX::Memory::setCurrentCategory(v7);
      v9 = rbx::signals::connection::operator!=(this + 8, other);
      v4 = v34;
      if ( v9 )
      {
        rbx::signals::connection::disconnect(this + 8);
        rbx::signals::connection::operator=((rbx::signals::connection *)this + 8, other);
      }
      p = other[0].weak_slot.p_;
      if ( other[0].weak_slot.p_ && !_InterlockedSub(&other[0].weak_slot.p_->weak.v, 1u) )
        operator delete(p);
    }
    v26 = 0;
    ptr = 0;
    v24 = 24;
    strcpy(v25, "Mouse Cursor");
    RBX::InstanceIdentifier::InstanceIdentifier((RBX::InstanceIdentifier *)other, (const std::string *)&v24);
    (*(void (__fastcall **)(__m128i *, RBX::Adorn *, char *, char *, rbx::signals::connection *, _QWORD))(*(_QWORD *)adorn + 24LL))(
      &v28,
      adorn,
      (char *)this + 8,
      &v23,
      other,
      0);
    v11 = _mm_load_si128(&v28);
    v28 = 0;
    v12 = (volatile signed __int32 *)*((_QWORD *)this + 5);
    *((__m128i *)this + 2) = v11;
    if ( v12 )
    {
      if ( !_InterlockedSub(v12 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
        if ( !_InterlockedSub(v12 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
      }
    }
    v13 = (volatile signed __int32 *)v28.m128i_i64[1];
    if ( v28.m128i_i64[1] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(v28.m128i_i64[1] + 8), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
        if ( !_InterlockedSub(v13 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
      }
    }
    if ( (v32 & 1) != 0 )
    {
      operator delete(v33);
      if ( (BYTE8(v30) & 1) == 0 )
      {
LABEL_19:
        if ( ((__int64)other[0].weak_slot.p_ & 1) == 0 )
          goto LABEL_20;
        goto LABEL_50;
      }
    }
    else if ( (BYTE8(v30) & 1) == 0 )
    {
      goto LABEL_19;
    }
    operator delete(v31[1]);
    if ( ((__int64)other[0].weak_slot.p_ & 1) == 0 )
    {
LABEL_20:
      if ( (v24 & 1) == 0 )
        goto LABEL_22;
      goto LABEL_21;
    }
LABEL_50:
    operator delete((void *)v30);
    if ( (v24 & 1) == 0 )
    {
LABEL_22:
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 24LL))(*((_QWORD *)this + 4)) )
      {
LABEL_44:
        v5 = *((_QWORD *)this + 4);
        goto LABEL_45;
      }
      v14 = *((_QWORD *)this + 6);
      if ( v14 )
      {
LABEL_38:
        v18 = *((_QWORD *)this + 7);
        if ( v18 )
          _InterlockedAdd((volatile signed __int32 *)(v18 + 8), 1u);
        *((_QWORD *)this + 4) = v14;
        v19 = (volatile signed __int32 *)*((_QWORD *)this + 5);
        *((_QWORD *)this + 5) = v18;
        if ( v19 )
        {
          if ( !_InterlockedSub(v19 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
            if ( !_InterlockedSub(v19 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
          }
        }
        goto LABEL_44;
      }
      RBX::ContentId::fromAssets((RBX::ContentId *)&v24, "Textures/ArrowCursor.png");
      v32 = 0;
      *(_OWORD *)v31 = 0;
      v30 = 0;
      *(_OWORD *)&other[0].weak_slot.p_ = 0;
      v33 = 0;
      (*(void (__fastcall **)(__m128i *, RBX::Adorn *, char *, char *, rbx::signals::connection *, __int64))(*(_QWORD *)adorn + 24LL))(
        &v28,
        adorn,
        &v24,
        &v22,
        other,
        1);
      v15 = _mm_load_si128(&v28);
      v28 = 0;
      v16 = (volatile signed __int32 *)*((_QWORD *)this + 7);
      *((__m128i *)this + 3) = v15;
      if ( v16 )
      {
        if ( !_InterlockedSub(v16 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
          if ( !_InterlockedSub(v16 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
        }
      }
      v17 = (volatile signed __int32 *)v28.m128i_i64[1];
      if ( v28.m128i_i64[1] )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(v28.m128i_i64[1] + 8), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
          if ( !_InterlockedSub(v17 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
        }
      }
      if ( (v32 & 1) != 0 )
      {
        operator delete(v33);
        if ( (BYTE8(v30) & 1) == 0 )
        {
LABEL_34:
          if ( ((__int64)other[0].weak_slot.p_ & 1) == 0 )
            goto LABEL_35;
          goto LABEL_54;
        }
      }
      else if ( (BYTE8(v30) & 1) == 0 )
      {
        goto LABEL_34;
      }
      operator delete(v31[1]);
      if ( ((__int64)other[0].weak_slot.p_ & 1) == 0 )
      {
LABEL_35:
        if ( (v24 & 1) == 0 )
        {
LABEL_37:
          v14 = *((_QWORD *)this + 6);
          goto LABEL_38;
        }
LABEL_36:
        operator delete(ptr);
        goto LABEL_37;
      }
LABEL_54:
      operator delete((void *)v30);
      if ( (v24 & 1) == 0 )
        goto LABEL_37;
      goto LABEL_36;
    }
LABEL_21:
    operator delete(ptr);
    goto LABEL_22;
  }
LABEL_45:
  *v4 = v5;
  v20 = *((_QWORD *)this + 5);
  v4[1] = v20;
  if ( v20 )
    _InterlockedAdd((volatile signed __int32 *)(v20 + 8), 1u);
  return v4;
}


// Address: 0x14afb60 | Name: _ZN3RBX13UserInputBase11setCursorIdEPNS_5AdornERKNS_9TextureIdE
bool __fastcall RBX::UserInputBase::setCursorId(RBX::UserInputBase *this, RBX::Adorn *adorn, const RBX::TextureId *id)
{
  int v3; // r14d
  int v4; // edx
  void *v5; // rcx
  size_t v6; // r8
  const void *v7; // r9
  volatile signed __int32 *v8; // r14

  v3 = (int)id;
  if ( !RBX::operator!=((RBX::UserInputBase *)((char *)this + 8), id) )
    return 0;
  std::string::operator=((soap *)((char *)this + 8), v3, v4, v5, v6, v7);
  v8 = (volatile signed __int32 *)*((_QWORD *)this + 5);
  *((_OWORD *)this + 2) = 0;
  if ( v8 && !_InterlockedSub(v8 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
    if ( !_InterlockedSub(v8 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
  }
  rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 9);
  return 1;
}


// Address: 0x14afbe0 | Name: _ZN3RBX13UserInputBase16renderGameCursorEPNS_5AdornE
void __fastcall RBX::UserInputBase::renderGameCursor(RBX::UserInputBase *this, RBX::Adorn *adorn)
{
  __m128 v2; // xmm0
  __m128 v3; // xmm1
  RBX::Rect2D v4; // xmm0
  __m128 v5; // xmm1
  __m128 v6; // xmm3
  __m128 v7; // xmm2
  __m128 v8; // xmm0
  __m128 v9; // xmm2
  boost::detail::sp_counted_base *v10; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  RBX::Vector4 v12; // [rsp+0h] [rbp-78h] BYREF
  RBX::TextureProxyBaseRef texture; // [rsp+10h] [rbp-68h] BYREF
  RBX::Rect2D rect; // [rsp+20h] [rbp-58h] BYREF
  __m128 v15; // [rsp+30h] [rbp-48h]
  __m128 v16; // [rsp+40h] [rbp-38h]
  __m128 v17; // [rsp+50h] [rbp-28h]

  (*(void (__fastcall **)(RBX::TextureProxyBaseRef *, RBX::UserInputBase *, RBX::Adorn *))(*(_QWORD *)this + 8LL))(
    &texture,
    this,
    adorn);
  if ( texture.px )
  {
    *(double *)v2.m128_u64 = (*(double (__fastcall **)(RBX::Adorn *, RBX::TextureProxyBaseRef *))(*(_QWORD *)adorn
                                                                                                + 120LL))(
                               adorn,
                               &texture);
    v15 = v2;
    v16 = v3;
    v4 = (RBX::Rect2D)_mm_movelh_ps(v2, v3);
    v17 = (__m128)v4;
    rect = v4;
    *(double *)&v4.min = (**(double (__fastcall ***)(RBX::UserInputBase *))this)(this);
    v5 = _mm_mul_ps(_mm_add_ps(v16, v15), *(__m128 *)&stru_3EB1B0.x);
    v6 = _mm_sub_ps(v17, _mm_movelh_ps(v5, v5));
    v7 = _mm_cmplt_ps(v6, (__m128)_mm_shuffle_pd((__m128d)v6, (__m128d)v6, 1));
    v8 = _mm_add_ps(
           _mm_movelh_ps((__m128)v4, (__m128)v4),
           _mm_or_ps(_mm_andnot_ps(v7, _mm_movehl_ps(v6, v6)), _mm_and_ps(_mm_movelh_ps(v6, v6), v7)));
    v9 = _mm_cmplt_ps(v8, (__m128)_mm_shuffle_pd((__m128d)v8, (__m128d)v8, 1));
    rect = (RBX::Rect2D)_mm_or_ps(_mm_andnot_ps(v9, _mm_movehl_ps(v8, v8)), _mm_and_ps(_mm_movelh_ps(v8, v8), v9));
    RBX::Adorn::setTexture(adorn, 0, &texture, 0);
    v12 = stru_3E5460;
    RBX::Adorn::rect2d(adorn, &rect, (const RBX::Color4 *)&v12);
    v12 = 0;
    RBX::Adorn::setTexture(adorn, 0, (const RBX::TextureProxyBaseRef *)&v12, 0);
    v10 = *(boost::detail::sp_counted_base **)&v12.z;
    if ( *(_QWORD *)&v12.z )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v12.z + 8LL), 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 2))(v10);
        if ( !_InterlockedSub(&v10->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
      }
    }
  }
  pi = texture.pn.pi_;
  if ( texture.pn.pi_ && !_InterlockedSub(&texture.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x14afee0 | Name: _GLOBAL__sub_I_UserInputBase.cpp
void __cdecl GLOBAL__sub_I_UserInputBase_cpp()
{
  qword_2A240E0 = (__int64)boost::system::generic_category();
  qword_2A240E8 = (__int64)boost::system::generic_category();
  qword_2A240F0 = (__int64)boost::system::system_category();
}


