// Address: 0x12175e0 | Name: _ZN3RBX4AxesC2Ei
void __fastcall RBX::Axes::Axes(RBX::Axes *this, int axisMask)
{
  this->axisMask = axisMask;
}


// Address: 0x12175f0 | Name: _ZN3RBX4Axes14normalIdToAxisENS_8NormalIdE
G3D::Vector3::Axis __fastcall RBX::Axes::normalIdToAxis(RBX::NormalId normalId)
{
  if ( (unsigned int)normalId > RBX::NormalId::NORM_Z_NEG )
    return G3D::Vector3::Axis::DETECT_AXIS;
  else
    return dword_4BBB70[normalId];
}


// Address: 0x1217610 | Name: _ZN3RBX4Axes14axisToNormalIdEN3G3D7Vector34AxisE
RBX::NormalId __fastcall RBX::Axes::axisToNormalId(G3D::Vector3::Axis axis)
{
  RBX::NormalId result; // eax

  result = RBX::NormalId::NORM_UNDEFINED;
  if ( (unsigned int)axis < (G3D::Vector3::Axis::Z_AXIS|G3D::Vector3::Axis::Y_AXIS) )
    return axis;
  return result;
}


// Address: 0x1217620 | Name: _ZN3RBX4Axes10axisToMaskEN3G3D7Vector34AxisE
int __fastcall RBX::Axes::axisToMask(G3D::Vector3::Axis axis)
{
  int result; // eax

  result = 0;
  if ( (unsigned int)axis < (G3D::Vector3::Axis::Z_AXIS|G3D::Vector3::Axis::Y_AXIS) )
    return 1 << axis;
  return result;
}


// Address: 0x1217640 | Name: _ZN3RBX4Axes17setAxisByNormalIdENS_8NormalIdEb
void __fastcall RBX::Axes::setAxisByNormalId(RBX::Axes *this, RBX::NormalId normalId, bool value)
{
  int v3; // eax

  v3 = 0;
  if ( (unsigned int)normalId <= RBX::NormalId::NORM_Z_NEG )
    v3 = 1 << LOBYTE(dword_4BBB70[normalId]);
  if ( value )
    this->axisMask |= v3;
  else
    this->axisMask &= ~v3;
}


// Address: 0x1217670 | Name: _ZNK3RBX4Axes17getAxisByNormalIdENS_8NormalIdE
bool __fastcall RBX::Axes::getAxisByNormalId(const RBX::Axes *this, RBX::NormalId normalId)
{
  int v2; // edx

  v2 = 0;
  if ( (unsigned int)normalId <= RBX::NormalId::NORM_Z_NEG )
    v2 = 1 << LOBYTE(dword_4BBB70[normalId]);
  return (this->axisMask & v2) != 0;
}


// Address: 0x12176a0 | Name: _ZN3RBX4Axes7setAxisEN3G3D7Vector34AxisEb
void __fastcall RBX::Axes::setAxis(RBX::Axes *this, G3D::Vector3::Axis axis, bool value)
{
  int v3; // eax

  v3 = 0;
  if ( (unsigned int)axis < (G3D::Vector3::Axis::Z_AXIS|G3D::Vector3::Axis::Y_AXIS) )
    v3 = 1 << axis;
  if ( value )
    this->axisMask |= v3;
  else
    this->axisMask &= ~v3;
}


// Address: 0x12176c0 | Name: _ZNK3RBX4Axes7getAxisEN3G3D7Vector34AxisE
bool __fastcall RBX::Axes::getAxis(const RBX::Axes *this, G3D::Vector3::Axis axis)
{
  int v2; // ecx

  v2 = 0;
  if ( (unsigned int)axis < (G3D::Vector3::Axis::Z_AXIS|G3D::Vector3::Axis::Y_AXIS) )
    v2 = 1 << axis;
  return (v2 & this->axisMask) != 0;
}


// Address: 0x12176e0 | Name: _ZN3RBX15StringConverterINS_4AxesEE15convertToStringERKS1_
__int64 __fastcall RBX::StringConverter<RBX::Axes>::convertToString(__int64 a1, int *a2)
{
  char *v3; // r14
  int v4; // eax
  char *v5; // rsi
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rdx
  __int128 v9; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  v3 = (char *)&v9 + 1;
  v9 = 0;
  ptr = 0;
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  v4 = *a2;
  if ( (*a2 & 1) != 0 )
  {
    std::string::append(a1, (char *)&v9 + 1, 0);
    std::string::append(a1, "X");
    std::string::assign(&v9, ", ");
    v4 = *a2;
  }
  if ( (v4 & 2) != 0 )
  {
    if ( (v9 & 1) != 0 )
    {
      v5 = (char *)ptr;
      v6 = *((_QWORD *)&v9 + 1);
    }
    else
    {
      v6 = (unsigned __int64)(unsigned __int8)v9 >> 1;
      v5 = (char *)&v9 + 1;
    }
    std::string::append(a1, v5, v6);
    std::string::append(a1, "Y");
    std::string::assign(&v9, ", ");
    v4 = *a2;
  }
  if ( (v4 & 4) != 0 )
  {
    if ( (v9 & 1) != 0 )
    {
      v3 = (char *)ptr;
      v7 = *((_QWORD *)&v9 + 1);
    }
    else
    {
      v7 = (unsigned __int64)(unsigned __int8)v9 >> 1;
    }
    std::string::append(a1, v3, v7);
    std::string::append(a1, "Z");
    std::string::assign(&v9, ", ");
  }
  if ( (v9 & 1) != 0 )
    operator delete(ptr);
  return a1;
}


// Address: 0x1217830 | Name: _ZN3RBX10Reflection8EnumDescIN3G3D7Vector34AxisEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<G3D::Vector3::Axis>::EnumDesc(
        RBX::Reflection::EnumDesc<G3D::Vector3::Axis> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "Axis");
  *(_QWORD *)this = &off_289D6B8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28A2D00, 3);
  RBX::Reflection::EnumDescriptor::_addLegacyPairs(this, &stru_28A2D30, 6);
}


// Address: 0x1217890 | Name: _ZN3RBX10Reflection7Variant7convertIN3G3D7Vector34AxisEEERT_v
G3D::Vector3::Axis *__fastcall RBX::Reflection::Variant::convert<G3D::Vector3::Axis>(RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<G3D::Vector3::Axis>(this);
}


// Address: 0x12178a0 | Name: _ZN3RBX15StringConverterIN3G3D7Vector34AxisEE14convertToValueERKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEERS3_
bool __fastcall RBX::StringConverter<G3D::Vector3::Axis>::convertToValue(
        const std::string *text,
        G3D::Vector3::Axis *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<G3D::Vector3::Axis>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x12178e0 | Name: _ZN3RBX15StringConverterINS_4AxesEE14convertToValueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS1_
bool __fastcall RBX::StringConverter<RBX::Axes>::convertToValue(const std::string *text, RBX::Axes *value)
{
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // r13
  const boost::function0<void>_0 *v5; // r14
  __int64 v6; // rax
  const boost::function0<void>_0 *v7; // r12
  unsigned __int64 v8; // rcx
  char v9; // dl
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rbp
  char *v12; // rax
  const boost::function0<void>_0 *v13; // rdx
  char *v14; // rcx
  unsigned __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rsi
  __int64 v18; // rdi
  __int128 v19; // xmm1
  __int128 v20; // xmm1
  __int128 v21; // xmm1
  __int128 v22; // xmm1
  __int64 v23; // rdi
  __int64 v24; // rsi
  __int64 v25; // rdx
  __int64 v26; // rbx
  __int128 v27; // xmm1
  char *v28; // r12
  char *v29; // rsi
  const RBX::Reflection::EnumDescriptor *v30; // rax
  char *v31; // rsi
  bool v32; // bl
  __int128 v34; // [rsp+0h] [rbp-58h] BYREF
  char *v35; // [rsp+10h] [rbp-48h]
  int v36[13]; // [rsp+24h] [rbp-34h] BYREF

  value->axisMask = 0;
  v3 = *(unsigned __int8 *)text;
  if ( (v3 & 1) != 0 )
  {
    v4 = *((_QWORD *)text + 1);
    if ( v4 )
    {
LABEL_3:
      if ( (v3 & 1) != 0 )
        v5 = (const boost::function0<void>_0 *)*((_QWORD *)text + 2);
      else
        v5 = (const boost::function0<void>_0 *)((char *)text + 1);
      LOBYTE(v6) = 0;
      while ( 1 )
      {
        v7 = v5;
        v8 = 0;
        while ( 1 )
        {
          v9 = *((_BYTE *)&v5->vtable + v8);
          if ( v9 == 44 || v9 == 32 )
            break;
          if ( v4 == ++v8 )
            goto LABEL_22;
        }
        if ( v4 == v8 || v8 == -1 )
        {
LABEL_22:
          v11 = v4;
          v4 = 0;
          v5 = &uri_string;
          if ( v11 )
            goto LABEL_23;
LABEL_20:
          if ( !v4 )
            return v6;
        }
        else
        {
          v10 = v4 - (v8 + 1);
          if ( v4 < v8 + 1 )
            goto LABEL_53;
          if ( v4 > v8 )
            v4 = v8;
          v5 = (const boost::function0<void>_0 *)((char *)v5 + v8 + 1);
          v11 = v4;
          v4 = v10;
          if ( !v11 )
            goto LABEL_20;
LABEL_23:
          v34 = 0;
          v35 = 0;
          if ( v11 >= 0xFFFFFFFFFFFFFFF0LL )
          {
            std::__basic_string_common<true>::__throw_length_error(&v34);
LABEL_53:
            std::logic_error::logic_error((std::logic_error *)&v34, "string_view::substr");
            *(_QWORD *)&v34 = (char *)&`vtable for'std::out_of_range + 16;
            boost::exception_detail::throw_exception_<std::out_of_range>(
              (const std::out_of_range *)&v34,
              "basic_string_view<charT, traits> boost::basic_string_view<char, std::__1::char_traits<char> >::substr(boos"
              "t::basic_string_view::size_type, boost::basic_string_view::size_type) const [charT = char, traits = std::_"
              "_1::char_traits<char>]",
              "/opt/buildagent/work/Contrib2/boost_1_56_0/include/boost/utility/string_view.hpp",
              192);
          }
          if ( v11 >= 0x17 )
          {
            v12 = (char *)operator new((v11 + 16) & 0xFFFFFFFFFFFFFFF0LL);
            v35 = v12;
            *(_QWORD *)&v34 = (v11 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
            *((_QWORD *)&v34 + 1) = v11;
          }
          else
          {
            LOBYTE(v34) = 2 * v11;
            v12 = (char *)&v34 + 1;
          }
          v13 = v7;
          v14 = v12;
          if ( v11 < 0x20 )
            goto LABEL_40;
          if ( v12 < (char *)v7 + v11 )
          {
            v13 = v7;
            v14 = v12;
            if ( v7 < (const boost::function0<void>_0 *)&v12[v11] )
              goto LABEL_40;
          }
          v15 = v11 & 0xFFFFFFFFFFFFFFE0LL;
          v16 = ((unsigned __int8)(((v11 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
          if ( (v11 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
          {
            v18 = v16 - ((((v11 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
            v17 = 0;
            do
            {
              v19 = *(_OWORD *)(&v7[v17].functor.data + 8);
              *(_OWORD *)&v12[v17 * 32] = *(_OWORD *)&v7[v17].vtable;
              *(_OWORD *)&v12[v17 * 32 + 16] = v19;
              v20 = *(_OWORD *)(&v7[v17 + 1].functor.data + 8);
              *(_OWORD *)&v12[v17 * 32 + 32] = *(_OWORD *)&v7[v17 + 1].vtable;
              *(_OWORD *)&v12[v17 * 32 + 48] = v20;
              v21 = *(_OWORD *)(&v7[v17 + 2].functor.data + 8);
              *(_OWORD *)&v12[v17 * 32 + 64] = *(_OWORD *)&v7[v17 + 2].vtable;
              *(_OWORD *)&v12[v17 * 32 + 80] = v21;
              v22 = *(_OWORD *)(&v7[v17 + 3].functor.data + 8);
              *(_OWORD *)&v12[v17 * 32 + 96] = *(_OWORD *)&v7[v17 + 3].vtable;
              *(_OWORD *)&v12[v17 * 32 + 112] = v22;
              v17 += 4;
              v18 += 4;
            }
            while ( v18 );
            if ( (((unsigned __int8)(((v11 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
              goto LABEL_38;
LABEL_36:
            v23 = (__int64)&v12[v17 * 32 + 16];
            v24 = (__int64)(&v7[v17].functor.data + 8);
            v25 = 32 * v16;
            v26 = 0;
            do
            {
              v27 = *(_OWORD *)(v24 + v26);
              *(_OWORD *)(v23 + v26 - 16) = *(_OWORD *)(v24 + v26 - 16);
              *(_OWORD *)(v23 + v26) = v27;
              v26 += 32;
            }
            while ( v25 != v26 );
            goto LABEL_38;
          }
          v17 = 0;
          if ( (((unsigned __int8)(((v11 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) != 0 )
            goto LABEL_36;
LABEL_38:
          if ( v11 == v15 )
            goto LABEL_42;
          v13 = (const boost::function0<void>_0 *)((char *)v7 + v15);
          v14 = &v12[v15];
LABEL_40:
          v28 = (char *)v7 + v11 - (_QWORD)v13;
          v29 = 0;
          do
          {
            v29[(_QWORD)v14] = v29[(_QWORD)v13];
            ++v29;
          }
          while ( v28 != v29 );
LABEL_42:
          v12[v11] = 0;
          v30 = RBX::Reflection::EnumDesc<G3D::Vector3::Axis>::singleton();
          v31 = (char *)&v34 + 1;
          if ( (v34 & 1) != 0 )
            v31 = v35;
          v32 = RBX::Reflection::EnumDescriptor::_convertToValue(v30, v31, v36);
          if ( (v34 & 1) != 0 )
            operator delete(v35);
          if ( !v32 )
          {
            LOBYTE(v6) = 0;
            return v6;
          }
          LODWORD(v6) = 1 << SLOBYTE(v36[0]);
          if ( v36[0] >= 3u )
            LODWORD(v6) = 0;
          value->axisMask |= v6;
          LOBYTE(v6) = 1;
          if ( !v4 )
            return v6;
        }
      }
    }
  }
  else
  {
    v4 = v3 >> 1;
    if ( v3 >> 1 )
      goto LABEL_3;
  }
  return 0;
}


// Address: 0x12186d0 | Name: _GLOBAL__sub_I_Axes.cpp
void __cdecl GLOBAL__sub_I_Axes_cpp()
{
  qword_2A11518 = (__int64)boost::system::generic_category();
  qword_2A11520 = (__int64)boost::system::generic_category();
  qword_2A11528 = (__int64)boost::system::system_category();
}


