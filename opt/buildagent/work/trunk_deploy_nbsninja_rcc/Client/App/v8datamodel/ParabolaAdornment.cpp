// Address: 0x1cbc190 | Name: _ZN3RBX17ParabolaAdornment12setThicknessERKf
void __fastcall RBX::ParabolaAdornment::setThickness(RBX::ParabolaAdornment *this, const float *v)
{
  if ( this->thickness != *v )
  {
    this->thickness = *v;
    RBX::Instance::raisePropertyChanged(this, &stru_2A9FD38);
  }
}


// Address: 0x1cbc1c0 | Name: _ZN3RBX17ParabolaAdornment8setRangeERKf
void __fastcall RBX::ParabolaAdornment::setRange(RBX::ParabolaAdornment *this, const float *v)
{
  if ( this->range != *v )
  {
    this->range = *v;
    RBX::Instance::raisePropertyChanged(this, &stru_2A9FD90);
  }
}


// Address: 0x1cbc1f0 | Name: _ZN3RBX17ParabolaAdornment4setAERKf
void __fastcall RBX::ParabolaAdornment::setA(RBX::ParabolaAdornment *this, const float *v)
{
  if ( this->a != *v )
  {
    this->a = *v;
    RBX::Instance::raisePropertyChanged(this, &stru_2A9FDE8);
  }
}


// Address: 0x1cbc220 | Name: _ZN3RBX17ParabolaAdornment4setBERKf
void __fastcall RBX::ParabolaAdornment::setB(RBX::ParabolaAdornment *this, const float *v)
{
  if ( this->b != *v )
  {
    this->b = *v;
    RBX::Instance::raisePropertyChanged(this, &stru_2A9FE40);
  }
}


// Address: 0x1cbc250 | Name: _ZN3RBX17ParabolaAdornment4setCERKf
void __fastcall RBX::ParabolaAdornment::setC(RBX::ParabolaAdornment *this, const float *v)
{
  if ( this->c != *v )
  {
    this->c = *v;
    RBX::Instance::raisePropertyChanged(this, &stru_2A9FE98);
  }
}


// Address: 0x1cbc280 | Name: _ZN3RBX17ParabolaAdornment14getParabolaHitEN5boost10shared_ptrIKNSt3__16vectorINS2_INS_8InstanceEEENS3_9allocatorIS6_EEEEEE
RBX::ParabolaAdornment *__fastcall RBX::ParabolaAdornment::getParabolaHit(
        RBX::ParabolaAdornment *this,
        boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> > ignore)
{
  boost::detail::sp_counted_base *pi; // r15
  float *px; // rbx
  RBX::ParabolaAdornment *v4; // r13
  RBX::Reflection::Tuple *v5; // rax
  const RBX::ServiceProvider *v6; // rax
  const RBX::ServiceProvider *v7; // rbp
  __int64 v8; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Vector3 *v10; // r12
  __m128 v11; // xmm0
  float v12; // xmm2_4
  __m128 v13; // xmm11
  __m128 v14; // xmm1
  float v15; // xmm3_4
  __m128 v16; // xmm7
  __m128 v17; // xmm9
  int v18; // r13d
  __m128 v19; // xmm3
  RBX::WorldRoot *v20; // rsi
  __int128 v21; // xmm0
  __int64 v22; // rbp
  boost::shared_ptr<RBX::Reflection::Tuple> v23; // xmm0
  float v25; // xmm2_4
  float v26; // xmm3_4
  std::vector<RBX::Reflection::Variant> *v27; // r14
  __int64 v28; // rbx
  const RBX::Reflection::Type **v29; // rbp
  const rbx::implementation::type_holder *holder; // rax
  std::vector<RBX::Reflection::Variant> *v31; // rbx
  unsigned __int64 v32; // rbp
  const rbx::implementation::type_holder *v33; // rax
  std::vector<RBX::Reflection::Variant> *v34; // rbx
  unsigned __int64 v35; // rbp
  const rbx::implementation::type_holder *v36; // rax
  std::vector<RBX::Reflection::Variant> *v37; // rbx
  unsigned __int64 v38; // rbp
  const rbx::implementation::type_holder *v39; // rax
  std::vector<RBX::Reflection::Variant> *v40; // rbx
  unsigned __int64 v41; // rbp
  const rbx::implementation::type_holder *v42; // rax
  boost::shared_ptr<RBX::Reflection::Tuple> v43; // xmm0
  volatile signed __int32 *v44; // rbx
  boost::detail::sp_counted_base *v45; // rbx
  float v46; // [rsp+2Ch] [rbp-1ECh]
  boost::shared_ptr<RBX::Reflection::Tuple> v47; // [rsp+30h] [rbp-1E8h] BYREF
  RBX::Vector3 surfaceNormal; // [rsp+4Ch] [rbp-1CCh] BYREF
  float v49; // [rsp+58h] [rbp-1C0h]
  float v50; // [rsp+5Ch] [rbp-1BCh]
  boost::shared_ptr<RBX::PartInstance> result; // [rsp+60h] [rbp-1B8h] BYREF
  __int128 v52; // [rsp+70h] [rbp-1A8h] BYREF
  __m128 v53; // [rsp+80h] [rbp-198h] BYREF
  __m128 v54; // [rsp+90h] [rbp-188h]
  RBX::ParabolaAdornment *v55; // [rsp+A0h] [rbp-178h]
  RBX::RbxRay ray; // [rsp+A8h] [rbp-170h] BYREF
  RBX::CoordinateFrame v57; // [rsp+C0h] [rbp-158h] BYREF
  __m128 v58; // [rsp+F0h] [rbp-128h]
  __m128 v59; // [rsp+100h] [rbp-118h]
  __m128 v60; // [rsp+110h] [rbp-108h]
  __m128 v61; // [rsp+120h] [rbp-F8h]
  __m128 v62; // [rsp+130h] [rbp-E8h]
  __m128 v63; // [rsp+140h] [rbp-D8h]
  __m128 v64; // [rsp+150h] [rbp-C8h]
  __m128 v65; // [rsp+160h] [rbp-B8h]
  RBX::Reflection::Variant __x; // [rsp+170h] [rbp-A8h] BYREF
  unsigned __int64 v67; // [rsp+1E0h] [rbp-38h]

  pi = ignore.pn.pi_;
  px = (float *)ignore.px;
  v4 = this;
  v67 = __readfsqword(0x28u);
  v5 = (RBX::Reflection::Tuple *)operator new(0x18u);
  *(_OWORD *)v5 = 0;
  *((_QWORD *)v5 + 2) = 0;
  boost::shared_ptr<RBX::Reflection::Tuple>::shared_ptr<RBX::Reflection::Tuple>(&v47, v5);
  if ( !ignore.px )
    goto LABEL_13;
  v6 = (const RBX::ServiceProvider *)*((_QWORD *)ignore.px + 11);
  if ( v6 )
  {
    do
    {
      v7 = v6;
      v6 = (const RBX::ServiceProvider *)*((_QWORD *)v6 + 11);
    }
    while ( v6 );
  }
  else
  {
    v7 = (const RBX::ServiceProvider *)ignore.px;
  }
  v8 = *((_QWORD *)v7 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
    && (v10 = (RBX::Vector3 *)RBX::ServiceProvider::refByClass<RBX::Workspace>(v7)->px) != 0 )
  {
    v55 = this;
    RBX::ParabolaAdornment::getCoordinateFrame(&v57, (const RBX::ParabolaAdornment *)ignore.px);
    v11 = (__m128)*((unsigned int *)ignore.px + 53);
    v12 = *((float *)ignore.px + 54);
    v13 = v11;
    v13.m128_f32[0] = v11.m128_f32[0] * 0.0;
    v14 = (__m128)*((unsigned int *)ignore.px + 55);
    v17 = v13;
    v15 = *((float *)ignore.px + 56);
    v17.m128_f32[0] = (float)((float)(v13.m128_f32[0] * v14.m128_f32[0])
                            + (float)((float)(v12 * v13.m128_f32[0]) * v13.m128_f32[0]))
                    + v15;
    v65 = _mm_unpacklo_ps((__m128)LODWORD(v57.rotation.elt[0][0]), (__m128)LODWORD(v57.rotation.elt[1][0]));
    v64 = _mm_unpacklo_ps((__m128)LODWORD(v57.rotation.elt[0][1]), (__m128)LODWORD(v57.rotation.elt[1][1]));
    v63 = _mm_mul_ps(
            _mm_unpacklo_ps((__m128)LODWORD(v57.rotation.elt[0][2]), (__m128)LODWORD(v57.rotation.elt[1][2])),
            (__m128)0LL);
    v62 = (__m128)*(unsigned __int64 *)&v57.translation.x;
    v16 = _mm_add_ps(
            _mm_add_ps(
              _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v17, v17, 224), v64), _mm_mul_ps(_mm_shuffle_ps(v13, v13, 224), v65)),
              v63),
            (__m128)*(unsigned __int64 *)&v57.translation.x);
    surfaceNormal.z = v57.rotation.elt[2][1];
    v49 = v57.rotation.elt[2][0];
    v50 = 0.0 * v57.rotation.elt[2][2];
    surfaceNormal.y = v57.translation.z;
    v17.m128_f32[0] = (float)((float)((float)(v17.m128_f32[0] * v57.rotation.elt[2][1])
                                    + (float)((float)(v11.m128_f32[0] * 0.0) * v57.rotation.elt[2][0]))
                            + (float)(0.0 * v57.rotation.elt[2][2]))
                    + v57.translation.z;
    v52 = 0;
    result.px = 0;
    LODWORD(result.pn.pi_) = 0;
    LODWORD(surfaceNormal.x) = 1792;
    v18 = 1;
    while ( 1 )
    {
      v46 = (float)v18 * 0.0625;
      v11.m128_f32[0] = v11.m128_f32[0] * v46;
      v14.m128_f32[0] = (float)((float)(v14.m128_f32[0] * v11.m128_f32[0])
                              + (float)((float)(v12 * v11.m128_f32[0]) * v11.m128_f32[0]))
                      + v15;
      v19 = _mm_add_ps(
              _mm_add_ps(
                _mm_add_ps(
                  _mm_mul_ps(_mm_shuffle_ps(v14, v14, 224), v64),
                  _mm_mul_ps(_mm_shuffle_ps(v11, v11, 224), v65)),
                v63),
              v62);
      v14.m128_f32[0] = (float)((float)((float)(v14.m128_f32[0] * surfaceNormal.z) + (float)(v11.m128_f32[0] * v49))
                              + v50)
                      + surfaceNormal.y;
      v54 = v19;
      v53 = v14;
      v14.m128_f32[0] = v14.m128_f32[0] - v17.m128_f32[0];
      v20 = (RBX::WorldRoot *)pi->_vptr$sp_counted_base;
      v60 = v16;
      _mm_storel_ps((double *)&ray.m_origin.x, v16);
      v61 = v17;
      LODWORD(ray.m_origin.z) = v17.m128_i32[0];
      v58 = _mm_sub_ps(v19, v16);
      _mm_storel_ps((double *)&ray.m_direction.x, v58);
      v59 = v14;
      LODWORD(ray.m_direction.z) = v14.m128_i32[0];
      v21 = RBX::WorldRoot::getHitLocationPartFilterDescendents<std::vector<boost::shared_ptr<RBX::Instance>> const>(
              v10,
              v20,
              (const std::vector<boost::shared_ptr<RBX::Instance>> *)&v52,
              (RBX::Vector3 *)&result,
              (RBX::PartMaterial *)&surfaceNormal,
              0,
              ray,
              0,
              0);
      v22 = v52;
      if ( (_QWORD)v52 )
        break;
      if ( (unsigned int)++v18 > 0xF )
        goto LABEL_16;
      v11 = (__m128)*((unsigned int *)px + 53);
      v12 = px[54];
      v14 = (__m128)*((unsigned int *)px + 55);
      v15 = px[56];
      v17 = v53;
      v16 = v54;
    }
    v25 = _mm_shuffle_ps(v58, v58, 229).m128_f32[0];
    v26 = _mm_shuffle_ps((__m128)v21, (__m128)v21, 229).m128_f32[0] - _mm_shuffle_ps(v60, v60, 229).m128_f32[0];
    v46 = v46
        + (float)((float)(1.0
                        - (float)((float)((float)((float)(v14.m128_f32[0] - v61.m128_f32[0])
                                                * (float)(v14.m128_f32[0] - v61.m128_f32[0]))
                                        + (float)((float)(v26 * v26)
                                                + (float)((float)(*(float *)&v21 - v60.m128_f32[0])
                                                        * (float)(*(float *)&v21 - v60.m128_f32[0]))))
                                / (float)((float)(v59.m128_f32[0] * v59.m128_f32[0])
                                        + (float)((float)(v25 * v25) + (float)(v58.m128_f32[0] * v58.m128_f32[0])))))
                * -0.0625);
    v54 = (__m128)v21;
    v53 = v14;
LABEL_16:
    v27 = (std::vector<RBX::Reflection::Variant> *)v47.px;
    v28 = *((_QWORD *)&v52 + 1);
    v4 = v55;
    if ( *((_QWORD *)&v52 + 1) )
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v52 + 1) + 8LL), 1u);
    __x._type = RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>();
    __x.value.holder = 0;
    *(_QWORD *)__x.value.data = v22;
    *(_QWORD *)&__x.value.data[8] = v28;
    if ( !(_BYTE)byte_29FB3C8 && __cxa_guard_acquire(&byte_29FB3C8) )
    {
      *(_QWORD *)&v21 = rbx::implementation::typed_holder<boost::shared_ptr<RBX::Instance>>::moveConstruct_func;
      *(__m128i *)&xmmword_29FB3B0 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Instance>>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Instance>>::moveConstruct_func);
      qword_29FB3C0 = (__int64)rbx::implementation::typed_holder<boost::shared_ptr<RBX::Instance>>::destruct_func;
      __cxa_guard_release(&byte_29FB3C8);
    }
    __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB3B0;
    v29 = (const RBX::Reflection::Type **)*((_QWORD *)v27 + 1);
    if ( (unsigned __int64)v29 >= *((_QWORD *)v27 + 2) )
    {
      std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v27, &__x);
      if ( __x.value.holder )
        ((void (__fastcall *)(char *, double))__x.value.holder->destruct)(__x.value.data, *(double *)&v21);
    }
    else
    {
      *v29 = __x._type;
      v29[1] = 0;
      if ( __x.value.holder )
      {
        ((void (__fastcall *)(char *, const RBX::Reflection::Type **, double))__x.value.holder->moveConstruct)(
          __x.value.data,
          v29 + 2,
          *(double *)&v21);
        holder = __x.value.holder;
      }
      else
      {
        holder = 0;
      }
      v29[1] = (const RBX::Reflection::Type *)holder;
      if ( __x.value.holder )
      {
        __x.value.holder->destruct(__x.value.data);
        __x.value.holder = 0;
      }
      __x._type = RBX::Reflection::Type::getSingleton<void>();
      if ( __x.value.holder )
      {
        __x.value.holder->destruct(__x.value.data);
        __x.value.holder = 0;
      }
      *((_QWORD *)v27 + 1) += 112LL;
    }
    v31 = (std::vector<RBX::Reflection::Variant> *)v47.px;
    __x._type = RBX::Reflection::Type::getSingleton<G3D::Vector3>();
    __x.value.holder = 0;
    _mm_storel_ps((double *)__x.value.data, v54);
    *(_DWORD *)&__x.value.data[8] = _mm_cvtsi128_si32(_mm_load_si128((const __m128i *)&v53));
    if ( !(_BYTE)byte_29FE2A8 && __cxa_guard_acquire(&byte_29FE2A8) )
    {
      *(__m128i *)&xmmword_29FE290 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector3>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector3>::moveConstruct_func);
      qword_29FE2A0 = (__int64)rbx::implementation::typed_holder<G3D::Vector3>::destruct_func;
      __cxa_guard_release(&byte_29FE2A8);
    }
    __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE290;
    v32 = *((_QWORD *)v31 + 1);
    if ( v32 >= *((_QWORD *)v31 + 2) )
    {
      std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v31, &__x);
      if ( __x.value.holder )
        __x.value.holder->destruct(__x.value.data);
    }
    else
    {
      *(_QWORD *)v32 = __x._type;
      *(_QWORD *)(v32 + 8) = 0;
      if ( __x.value.holder )
      {
        __x.value.holder->moveConstruct(__x.value.data, (char *)(v32 + 16));
        v33 = __x.value.holder;
      }
      else
      {
        v33 = 0;
      }
      *(_QWORD *)(v32 + 8) = v33;
      if ( __x.value.holder )
      {
        __x.value.holder->destruct(__x.value.data);
        __x.value.holder = 0;
      }
      __x._type = RBX::Reflection::Type::getSingleton<void>();
      if ( __x.value.holder )
      {
        __x.value.holder->destruct(__x.value.data);
        __x.value.holder = 0;
      }
      *((_QWORD *)v31 + 1) += 112LL;
    }
    v34 = (std::vector<RBX::Reflection::Variant> *)v47.px;
    __x._type = RBX::Reflection::Type::getSingleton<G3D::Vector3>();
    __x.value.holder = 0;
    *(_QWORD *)__x.value.data = result.px;
    *(_DWORD *)&__x.value.data[8] = result.pn.pi_;
    if ( !(_BYTE)byte_29FE2A8 && __cxa_guard_acquire(&byte_29FE2A8) )
    {
      *(__m128i *)&xmmword_29FE290 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector3>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<G3D::Vector3>::moveConstruct_func);
      qword_29FE2A0 = (__int64)rbx::implementation::typed_holder<G3D::Vector3>::destruct_func;
      __cxa_guard_release(&byte_29FE2A8);
    }
    __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29FE290;
    v35 = *((_QWORD *)v34 + 1);
    if ( v35 >= *((_QWORD *)v34 + 2) )
    {
      std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v34, &__x);
      if ( __x.value.holder )
        __x.value.holder->destruct(__x.value.data);
    }
    else
    {
      *(_QWORD *)v35 = __x._type;
      *(_QWORD *)(v35 + 8) = 0;
      if ( __x.value.holder )
      {
        __x.value.holder->moveConstruct(__x.value.data, (char *)(v35 + 16));
        v36 = __x.value.holder;
      }
      else
      {
        v36 = 0;
      }
      *(_QWORD *)(v35 + 8) = v36;
      if ( __x.value.holder )
      {
        __x.value.holder->destruct(__x.value.data);
        __x.value.holder = 0;
      }
      __x._type = RBX::Reflection::Type::getSingleton<void>();
      if ( __x.value.holder )
      {
        __x.value.holder->destruct(__x.value.data);
        __x.value.holder = 0;
      }
      *((_QWORD *)v34 + 1) += 112LL;
    }
    v37 = (std::vector<RBX::Reflection::Variant> *)v47.px;
    __x._type = RBX::Reflection::Type::getSingleton<RBX::PartMaterial>();
    __x.value.holder = 0;
    *(float *)__x.value.data = surfaceNormal.x;
    if ( !(_BYTE)byte_2A07C50 && __cxa_guard_acquire(&byte_2A07C50) )
    {
      xmmword_2A07C38 = (__int128)_mm_unpacklo_epi64(
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::PartMaterial>::construct_func,
                                    (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::PartMaterial>::moveConstruct_func);
      qword_2A07C48 = (__int64)rbx::implementation::typed_holder<RBX::PartMaterial>::destruct_func;
      __cxa_guard_release(&byte_2A07C50);
    }
    __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_2A07C38;
    v38 = *((_QWORD *)v37 + 1);
    if ( v38 >= *((_QWORD *)v37 + 2) )
    {
      std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v37, &__x);
      if ( __x.value.holder )
        __x.value.holder->destruct(__x.value.data);
    }
    else
    {
      *(_QWORD *)v38 = __x._type;
      *(_QWORD *)(v38 + 8) = 0;
      if ( __x.value.holder )
      {
        __x.value.holder->moveConstruct(__x.value.data, (char *)(v38 + 16));
        v39 = __x.value.holder;
      }
      else
      {
        v39 = 0;
      }
      *(_QWORD *)(v38 + 8) = v39;
      if ( __x.value.holder )
      {
        __x.value.holder->destruct(__x.value.data);
        __x.value.holder = 0;
      }
      __x._type = RBX::Reflection::Type::getSingleton<void>();
      if ( __x.value.holder )
      {
        __x.value.holder->destruct(__x.value.data);
        __x.value.holder = 0;
      }
      *((_QWORD *)v37 + 1) += 112LL;
    }
    v40 = (std::vector<RBX::Reflection::Variant> *)v47.px;
    __x._type = RBX::Reflection::Type::getSingleton<float>();
    __x.value.holder = 0;
    *(_DWORD *)__x.value.data = _mm_cvtsi128_si32(_mm_cvtsi32_si128(LODWORD(v46)));
    if ( !(_BYTE)byte_29FB6D0 && __cxa_guard_acquire(&byte_29FB6D0) )
    {
      *(__m128i *)&xmmword_29FB6B8 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<float>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<float>::moveConstruct_func);
      qword_29FB6C8 = (__int64)rbx::implementation::typed_holder<float>::destruct_func;
      __cxa_guard_release(&byte_29FB6D0);
    }
    __x.value.holder = (const rbx::implementation::type_holder *)&xmmword_29FB6B8;
    v41 = *((_QWORD *)v40 + 1);
    if ( v41 >= *((_QWORD *)v40 + 2) )
    {
      std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v40, &__x);
      if ( __x.value.holder )
        __x.value.holder->destruct(__x.value.data);
    }
    else
    {
      *(_QWORD *)v41 = __x._type;
      *(_QWORD *)(v41 + 8) = 0;
      if ( __x.value.holder )
      {
        __x.value.holder->moveConstruct(__x.value.data, (char *)(v41 + 16));
        v42 = __x.value.holder;
      }
      else
      {
        v42 = 0;
      }
      *(_QWORD *)(v41 + 8) = v42;
      if ( __x.value.holder )
      {
        __x.value.holder->destruct(__x.value.data);
        __x.value.holder = 0;
      }
      __x._type = RBX::Reflection::Type::getSingleton<void>();
      if ( __x.value.holder )
      {
        __x.value.holder->destruct(__x.value.data);
        __x.value.holder = 0;
      }
      *((_QWORD *)v40 + 1) += 112LL;
    }
    v43 = v47;
    v47.pn.pi_ = 0;
    *(boost::shared_ptr<RBX::Reflection::Tuple> *)&v4->_vptr$EventSource = v43;
    v47.px = 0;
    v44 = (volatile signed __int32 *)*((_QWORD *)&v52 + 1);
    if ( *((_QWORD *)&v52 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v52 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v44 + 16LL))(v44);
        if ( !_InterlockedSub(v44 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v44 + 24LL))(v44);
      }
    }
    v45 = v47.pn.pi_;
    if ( v47.pn.pi_ )
    {
      if ( !_InterlockedSub(&v47.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v45->_vptr$sp_counted_base + 2))(v45);
        if ( !_InterlockedSub(&v45->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v45->_vptr$sp_counted_base + 3))(v45);
      }
    }
  }
  else
  {
LABEL_13:
    v23 = v47;
    v47.pn.pi_ = 0;
    *(boost::shared_ptr<RBX::Reflection::Tuple> *)&this->_vptr$EventSource = v23;
    v47.px = 0;
  }
  return v4;
}


// Address: 0x1cbd140 | Name: _ZN3RBX17ParabolaAdornmentC2Ev
void __fastcall RBX::ParabolaAdornment::ParabolaAdornment(RBX::ParabolaAdornment *this)
{
  __m128 v1; // xmm0
  std::runtime_error *exception; // r15
  RBX::Security::Identity identity; // [rsp+8h] [rbp-30h] BYREF
  G3D::Color3 v4; // 0:kr00_12.12

  RBX::PVAdornment::PVAdornment(this, "ParabolaAdornment");
  this->_vptr$EventSource = (int (**)(void))&off_2987268;
  this->_vptr$Selectable = (int (**)(void))&off_29873E0;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_2986E38;
  this->_vptr$Selectable = (int (**)(void))&off_2986FB8;
  v1.m128_u64[1] = 1065353216;
  *(_OWORD *)&this->thickness = xmmword_3E58F0;
  this->c = 0.0;
  identity = RBX::Security::Context::current().identity;
  if ( !RBX::Security::Context::isInRole(&identity, RBX::Security::Permissions::RobloxScript) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(
      exception,
      "ParabolaAdornment may only be instantiated by CoreScripts at this time");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  identity.type = RBX::Security::Identities::LocalGUI_;
  v4 = RBX::BrickColor::color3((const RBX::BrickColor *)&identity);
  v1.m128_i32[0] = LODWORD(v4.r);
  v1.m128_i32[1] = LODWORD(v4.g);
  this->color.r = v4.r;
  LODWORD(this->color.g) = _mm_shuffle_ps(v1, v1, 77).m128_u32[0];
  this->color.b = v4.b;
}


// Address: 0x1cbd2e0 | Name: _ZN3RBX17ParabolaAdornment13render3dAdornEPNS_5AdornE
void __fastcall RBX::ParabolaAdornment::render3dAdorn(RBX::ParabolaAdornment *this, RBX::Adorn *adorn)
{
  __m128 v2; // xmm0
  __m128 v3; // xmm1
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v6; // ett
  __m128 c_low; // xmm9
  __m128 v8; // xmm6
  float range; // xmm11_4
  float a; // xmm8_4
  __m128 v11; // xmm4
  __m128 v12; // xmm5
  __m128 v13; // xmm0
  __m128 v14; // xmm1
  __m128 b_low; // xmm7
  __m128 v16; // xmm2
  __m128 v17; // xmm5
  __m128 v18; // xmm2
  __m128 v19; // xmm2
  __m128 v20; // xmm1
  float v21; // xmm3_4
  __m128 v22; // xmm1
  float thickness; // eax
  RBX::CoordinateFrame v24; // [rsp+0h] [rbp-88h] BYREF
  RBX::Color3 color; // [rsp+30h] [rbp-58h] BYREF
  __int32 v26; // [rsp+3Ch] [rbp-4Ch]
  _DWORD v27[4]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v28; // [rsp+50h] [rbp-38h] BYREF
  int v29; // [rsp+58h] [rbp-30h]
  __int64 v30; // [rsp+60h] [rbp-28h] BYREF
  __int32 v31; // [rsp+68h] [rbp-20h]
  unsigned __int32 v32; // [rsp+6Ch] [rbp-1Ch]
  G3D::Vector3 v33; // 0:kr00_12.12

  if ( this->visible )
  {
    pi = this->adornee.pn.pi_;
    if ( pi )
    {
      use_count = pi->use_count_;
      while ( use_count )
      {
        v6 = use_count;
        use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
        if ( v6 == use_count )
        {
          if ( this->adornee.px )
          {
            RBX::ParabolaAdornment::getCoordinateFrame(&v24, this);
            v33 = G3D::Matrix3::column(&v24.rotation, 1);
            v2.m128_i32[0] = LODWORD(v33.x);
            v2.m128_i32[1] = LODWORD(v33.y);
            v3.m128_i32[0] = LODWORD(v33.z);
            c_low = (__m128)LODWORD(this->c);
            v8 = _mm_add_ps(
                   _mm_unpacklo_ps((__m128)LODWORD(v24.translation.z), (__m128)LODWORD(v24.translation.x)),
                   _mm_mul_ps(_mm_shuffle_ps(c_low, c_low, 224), _mm_unpacklo_ps(v3, v2)));
            LODWORD(v24.translation.x) = _mm_shuffle_ps(v8, v8, 229).m128_u32[0];
            v24.translation.y = (float)(_mm_shuffle_ps(v2, v2, 229).m128_f32[0] * c_low.m128_f32[0]) + v24.translation.y;
            LODWORD(v24.translation.z) = v8.m128_i32[0];
            range = this->range;
            a = this->a;
            v11 = (__m128)0x3F000000u;
            v11.m128_f32[0] = 0.5 * range;
            v12 = 0;
            v12.m128_f32[0] = (float)((float)(0.0 * v24.rotation.elt[1][2])
                                    + (float)((float)(v24.rotation.elt[1][1] * 0.0)
                                            + (float)(v24.rotation.elt[1][0] * (float)(0.5 * range))))
                            + v24.translation.y;
            v13 = _mm_add_ps(
                    _mm_add_ps(
                      _mm_mul_ps(
                        _mm_unpacklo_ps(
                          (__m128)LODWORD(v24.rotation.elt[2][2]),
                          (__m128)LODWORD(v24.rotation.elt[0][2])),
                        (__m128)0LL),
                      _mm_add_ps(
                        _mm_mul_ps(
                          _mm_unpacklo_ps(
                            (__m128)LODWORD(v24.rotation.elt[2][1]),
                            (__m128)LODWORD(v24.rotation.elt[0][1])),
                          (__m128)0LL),
                        _mm_mul_ps(
                          _mm_shuffle_ps(v11, v11, 224),
                          _mm_unpacklo_ps(
                            (__m128)LODWORD(v24.rotation.elt[2][0]),
                            (__m128)LODWORD(v24.rotation.elt[0][0]))))),
                    v8);
            v14 = _mm_shuffle_ps(v13, v13, 229);
            b_low = (__m128)LODWORD(this->b);
            v16 = _mm_xor_ps(*(__m128 *)&stru_3E4970.x, b_low);
            v16.m128_f32[0] = (float)((float)(v16.m128_f32[0] / (float)(a + a)) / range) * range;
            v8.m128_f32[0] = (float)((float)((float)(this->b * v16.m128_f32[0])
                                           + (float)((float)(a * v16.m128_f32[0]) * v16.m128_f32[0]))
                                   + c_low.m128_f32[0])
                           - v12.m128_f32[0];
            v17 = _mm_shuffle_ps(_mm_shuffle_ps(v12, v14, 0), v14, 226);
            v18 = _mm_sub_ps(_mm_shuffle_ps(_mm_shuffle_ps(v16, (__m128)0LL, 0), (__m128)0LL, 226), v13);
            v19 = _mm_mul_ps(v18, v18);
            v20 = _mm_shuffle_ps(v19, v19, 229);
            v20.m128_f32[0] = (float)(v20.m128_f32[0] + (float)(v8.m128_f32[0] * v8.m128_f32[0])) + v19.m128_f32[0];
            v19.m128_f32[0] = v11.m128_f32[0] * v11.m128_f32[0];
            v21 = fsqrt(v20.m128_f32[0]);
            v22 = _mm_cmplt_ss(v20, v19);
            _mm_storel_ps((double *)&v30, v17);
            v31 = v13.m128_i32[0];
            v32 = _mm_andnot_ps(v22, v11).m128_u32[0] | LODWORD(v21) & v22.m128_i32[0];
            thickness = this->thickness;
            *(float *)v27 = a;
            v27[1] = b_low.m128_i32[0];
            *(float *)&v27[2] = range;
            *(float *)&v27[3] = thickness;
            v28 = 0x3F8000003F800000LL;
            v29 = 1065353216;
            v13.m128_f32[0] = 1.0 - this->transparency;
            color = this->color;
            v26 = v13.m128_i32[0];
            (*(void (__fastcall **)(RBX::Adorn *, RBX::CoordinateFrame *, __int64 *, __int64 *, RBX::Color3 *, _DWORD *, __int64, __int64, __int64, __int64))(*(_QWORD *)adorn + 296LL))(
              adorn,
              &v24,
              &v28,
              &v30,
              &color,
              v27,
              3,
              64,
              10,
              1);
          }
          if ( !_InterlockedSub(&pi->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
          return;
        }
      }
    }
  }
}


// Address: 0x1cbd5f0 | Name: _ZNK3RBX17ParabolaAdornment18getCoordinateFrameEv
RBX::CoordinateFrame *__fastcall RBX::ParabolaAdornment::getCoordinateFrame(
        RBX::CoordinateFrame *__return_ptr retstr,
        const RBX::ParabolaAdornment *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v4; // ett
  RBX::PartInstance *px; // r15
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v8; // r13
  int v9; // r12d
  RBX::Reflection::ClassDescriptor *v10; // rax
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  RBX::Part v17; // [rsp+8h] [rbp-90h] BYREF

  pi = this->adornee.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    while ( use_count )
    {
      v4 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v4 == use_count )
      {
        px = (RBX::PartInstance *)this->adornee.px;
        if ( px )
        {
          descriptor = px->descriptor;
          DescriptorPtr = Class_getDescriptorPtr(0);
          if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
          {
            _InterlockedAdd(&pi->use_count_, 1u);
            CoordinateFrame = RBX::PartInstance::getCoordinateFrame(px);
            v14 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
            v15 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
            *(_OWORD *)&retstr->rotation.elt[2][2] = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
            *(_OWORD *)&retstr->rotation.elt[1][1] = v15;
            *(_OWORD *)&retstr->rotation.elt[0][0] = v14;
            v9 = 1;
            if ( !_InterlockedSub(&pi->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
              if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
            }
          }
          else
          {
            v8 = px->descriptor;
            v9 = 0;
            v10 = Class_getDescriptorPtr(0);
            if ( *((unsigned __int16 *)v8 + 363) - (unsigned int)*((unsigned __int16 *)v10 + 363) <= *((unsigned __int16 *)v10 + 364) )
            {
              _InterlockedAdd(&pi->use_count_, 1u);
              RBX::ModelInstance::computePart(&v17, (RBX::ModelInstance *)px);
              v11 = *(_OWORD *)&v17.coordinateFrame.rotation.elt[0][0];
              v12 = *(_OWORD *)&v17.coordinateFrame.rotation.elt[1][1];
              *(_OWORD *)&retstr->rotation.elt[2][2] = *(_OWORD *)&v17.coordinateFrame.rotation.elt[2][2];
              *(_OWORD *)&retstr->rotation.elt[1][1] = v12;
              *(_OWORD *)&retstr->rotation.elt[0][0] = v11;
              v9 = 1;
              if ( !_InterlockedSub(&pi->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
                v9 = 1;
                if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
              }
            }
          }
        }
        else
        {
          v9 = 0;
        }
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
        if ( v9 )
          return retstr;
        break;
      }
    }
  }
  *(_OWORD *)&retstr->rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&retstr->rotation.elt[1][1] = 0x3F800000u;
  retstr->rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&retstr->translation.x, (__m128)0LL);
  retstr->translation.z = 0.0;
  return retstr;
}


// Address: 0x1cbd860 | Name: _ZNK3RBX17ParabolaAdornment5solveERKf
RBX::Vector3 __fastcall RBX::ParabolaAdornment::solve(const RBX::ParabolaAdornment *this, const float *t)
{
  __m128 range_low; // xmm0
  __m128 v3; // xmm2
  float v4; // xmm1_4
  __m128 v5; // xmm2
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  range_low = (__m128)LODWORD(this->range);
  range_low.m128_f32[0] = range_low.m128_f32[0] * *t;
  v3 = _mm_mul_ps(_mm_shuffle_ps(range_low, range_low, 224), (__m128)*(unsigned __int64 *)&this->a);
  v4 = range_low.m128_f32[0] * v3.m128_f32[0];
  v5 = _mm_shuffle_ps(v3, v3, 229);
  v5.m128_f32[0] = (float)(v5.m128_f32[0] + v4) + this->c;
  *(_QWORD *)&result.x = _mm_unpacklo_ps(range_low, v5).m128_u64[0];
  result.z = 0.0;
  return result;
}


// Address: 0x1cbd8a0 | Name: _ZThn128_N3RBX17ParabolaAdornment13render3dAdornEPNS_5AdornE
void __fastcall `non-virtual thunk to'RBX::ParabolaAdornment::render3dAdorn(
        RBX::ParabolaAdornment *this,
        RBX::Adorn *adorn)
{
  RBX::ParabolaAdornment::render3dAdorn((RBX::ParabolaAdornment *)((char *)this - 128), adorn);
}


// Address: 0x1cbd8b0 | Name: _Z22Class_getDescriptorPtrPN3RBX17ParabolaAdornmentE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::ParabolaAdornment *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A9FF70;
  if ( !qword_2A9FF70 )
  {
    if ( !(_BYTE)byte_2AA02B8 )
    {
      if ( __cxa_guard_acquire(&byte_2AA02B8) )
      {
        DescriptorPtr = Class_getDescriptorPtr(0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A9FF78,
          DescriptorPtr,
          "ParabolaAdornment",
          0,
          attributes,
          RBX::Security::Permissions::RobloxScript,
          0);
        stru_2AA02B0._vptr$ICreator = (int (**)(void))&off_29870B8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A9FF80, &stru_2AA02B0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::ParabolaAdornment,true>::~ClassRegistrar,
          &unk_2A9FF78,
          &dso_handle);
        __cxa_guard_release(&byte_2AA02B8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A9FF78;
    qword_2A9FF70 = (RBX::Reflection::ClassDescriptor *)&unk_2A9FF78;
  }
  return result;
}


// Address: 0x1cbda10 | Name: _Z16Class_getNamePtrPN3RBX17ParabolaAdornmentE
const RBX::Name *__fastcall Class_getNamePtr(RBX::ParabolaAdornment *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2AA02C0;
  if ( !qword_2AA02C0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2AA02C0 = (RBX::ParabolaAdornment *)result;
  }
  return result;
}


// Address: 0x1cbe5d0 | Name: _GLOBAL__sub_I_ParabolaAdornment.cpp
void __cdecl GLOBAL__sub_I_ParabolaAdornment_cpp()
{
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsb; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsc; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsd; // [rsp+0h] [rbp-78h]
  unsigned __int64 attributes; // [rsp+28h] [rbp-50h]
  __int64 v6; // [rsp+38h] [rbp-40h]

  qword_2A9FD20 = (__int64)boost::system::generic_category();
  qword_2A9FD28 = (__int64)boost::system::generic_category();
  qword_2A9FD30 = (__int64)boost::system::system_category();
  LOBYTE(attributes) = 0;
  LODWORD(v6) = 19;
  *(_QWORD *)&flags.flags = attributes;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ParabolaAdornment::setThickness;
  RBX::Reflection::PropDescriptor<RBX::ParabolaAdornment,float>::PropDescriptor<float (RBX::ParabolaAdornment::*)(void)const,void (RBX::ParabolaAdornment::*)(float const&)>(
    (RBX::Reflection::PropDescriptor<RBX::ParabolaAdornment,float> *)&stru_2A9FD38,
    "Thickness",
    &stru_458781.gap0,
    RBX::ParabolaAdornment::getThickness,
    0,
    RBX::Security::Permissions::RobloxScript,
    flags,
    0,
    v6);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A9FD38,
    &dso_handle);
  LOBYTE(attributes) = 0;
  LODWORD(v6) = 19;
  *(_QWORD *)&flagsa.flags = attributes;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ParabolaAdornment::setRange;
  RBX::Reflection::PropDescriptor<RBX::ParabolaAdornment,float>::PropDescriptor<float (RBX::ParabolaAdornment::*)(void)const,void (RBX::ParabolaAdornment::*)(float const&)>(
    (RBX::Reflection::PropDescriptor<RBX::ParabolaAdornment,float> *)&stru_2A9FD90,
    "Range",
    &stru_458781.gap0,
    RBX::ParabolaAdornment::getRange,
    0,
    RBX::Security::Permissions::RobloxScript,
    flagsa,
    0,
    v6);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A9FD90,
    &dso_handle);
  LOBYTE(attributes) = 0;
  LODWORD(v6) = 19;
  *(_QWORD *)&flagsb.flags = attributes;
  flagsb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ParabolaAdornment::setA;
  RBX::Reflection::PropDescriptor<RBX::ParabolaAdornment,float>::PropDescriptor<float (RBX::ParabolaAdornment::*)(void)const,void (RBX::ParabolaAdornment::*)(float const&)>(
    (RBX::Reflection::PropDescriptor<RBX::ParabolaAdornment,float> *)&stru_2A9FDE8,
    "A",
    &stru_458781.gap0,
    RBX::ParabolaAdornment::getA,
    0,
    RBX::Security::Permissions::RobloxScript,
    flagsb,
    0,
    v6);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A9FDE8,
    &dso_handle);
  LOBYTE(attributes) = 0;
  LODWORD(v6) = 19;
  *(_QWORD *)&flagsc.flags = attributes;
  flagsc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ParabolaAdornment::setB;
  RBX::Reflection::PropDescriptor<RBX::ParabolaAdornment,float>::PropDescriptor<float (RBX::ParabolaAdornment::*)(void)const,void (RBX::ParabolaAdornment::*)(float const&)>(
    (RBX::Reflection::PropDescriptor<RBX::ParabolaAdornment,float> *)&stru_2A9FE40,
    "B",
    &stru_458781.gap0,
    RBX::ParabolaAdornment::getB,
    0,
    RBX::Security::Permissions::RobloxScript,
    flagsc,
    0,
    v6);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A9FE40,
    &dso_handle);
  LOBYTE(attributes) = 0;
  LODWORD(v6) = 19;
  *(_QWORD *)&flagsd.flags = attributes;
  flagsd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ParabolaAdornment::setC;
  RBX::Reflection::PropDescriptor<RBX::ParabolaAdornment,float>::PropDescriptor<float (RBX::ParabolaAdornment::*)(void)const,void (RBX::ParabolaAdornment::*)(float const&)>(
    (RBX::Reflection::PropDescriptor<RBX::ParabolaAdornment,float> *)&stru_2A9FE98,
    "C",
    &stru_458781.gap0,
    RBX::ParabolaAdornment::getC,
    0,
    RBX::Security::Permissions::RobloxScript,
    flagsd,
    0,
    v6);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A9FE98,
    &dso_handle);
  LOBYTE(attributes) = 0;
  RBX::Reflection::BoundFuncDesc<RBX::ParabolaAdornment,boost::shared_ptr<RBX::Reflection::Tuple const> ()(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::ParabolaAdornment,boost::shared_ptr<const RBX::Reflection::Tuple> (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >),1> *)&unk_2A9FEF0,
    (RBX::Reflection::BoundFuncDesc<RBX::ParabolaAdornment,boost::shared_ptr<const RBX::Reflection::Tuple> (boost::shared_ptr<const std::vector<boost::shared_ptr<RBX::Instance>> >),1>::FunctionPtr)RBX::ParabolaAdornment::getParabolaHit,
    0,
    "FindPartOnParabola",
    (RBX::Security::Permissions)((char *)&stru_46A4DF.__base_.__value_.pn.pi_ + 4),
    (RBX::Reflection::Descriptor::Attributes)attributes);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::ParabolaAdornment,boost::shared_ptr<RBX::Reflection::Tuple const> ()(boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> const>),1>::~BoundFuncDesc,
    &unk_2A9FEF0,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::ParabolaAdornment>)(&autoClassRegistrar_1);
}


