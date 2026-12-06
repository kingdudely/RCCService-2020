// Address: 0x1275850 | Name: _ZN3RBX5FacesC2Ei
void __fastcall RBX::Faces::Faces(RBX::Faces *this, int normalIdMask)
{
  this->normalIdMask = normalIdMask;
}


// Address: 0x1275860 | Name: _ZN3RBX5Faces11setNormalIdENS_8NormalIdEb
void __fastcall RBX::Faces::setNormalId(RBX::Faces *this, RBX::NormalId normalId, bool value)
{
  RBX::NormalIdMask v4; // eax

  v4 = RBX::normalIdToMask(normalId);
  if ( value )
    this->normalIdMask |= v4;
  else
    this->normalIdMask &= ~v4;
}


// Address: 0x1275890 | Name: _ZNK3RBX5Faces11getNormalIdENS_8NormalIdE
bool __fastcall RBX::Faces::getNormalId(const RBX::Faces *this, RBX::NormalId normalId)
{
  int normalIdMask; // ebx

  normalIdMask = this->normalIdMask;
  return (normalIdMask & RBX::normalIdToMask(normalId)) != 0;
}


// Address: 0x12758b0 | Name: _ZN3RBX15StringConverterINS_5FacesEE15convertToStringERKS1_
__int64 __fastcall RBX::StringConverter<RBX::Faces>::convertToString(__int64 a1, int *a2)
{
  int v3; // ebp
  char *v4; // r14
  int v5; // ebp
  char *v6; // rsi
  unsigned __int64 v7; // rdx
  int v8; // ebp
  char *v9; // rsi
  unsigned __int64 v10; // rdx
  int v11; // ebp
  char *v12; // rsi
  unsigned __int64 v13; // rdx
  int v14; // ebp
  char *v15; // rsi
  unsigned __int64 v16; // rdx
  int v17; // ebp
  unsigned __int64 v18; // rdx
  __int128 v20; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  v20 = 0;
  ptr = 0;
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  v3 = *a2;
  v4 = (char *)&v20 + 1;
  if ( (v3 & RBX::normalIdToMask(RBX::NormalId::NORM_X)) != 0 )
  {
    std::string::append(a1, (char *)&v20 + 1, 0);
    std::string::append(a1, "Right");
    std::string::assign(&v20, ", ");
  }
  v5 = *a2;
  if ( (v5 & RBX::normalIdToMask(RBX::NormalId::NORM_Y)) != 0 )
  {
    if ( (v20 & 1) != 0 )
    {
      v6 = (char *)ptr;
      v7 = *((_QWORD *)&v20 + 1);
    }
    else
    {
      v7 = (unsigned __int64)(unsigned __int8)v20 >> 1;
      v6 = (char *)&v20 + 1;
    }
    std::string::append(a1, v6, v7);
    std::string::append(a1, "Top");
    std::string::assign(&v20, ", ");
  }
  v8 = *a2;
  if ( (v8 & RBX::normalIdToMask(RBX::NormalId::NORM_Z)) != 0 )
  {
    if ( (v20 & 1) != 0 )
    {
      v9 = (char *)ptr;
      v10 = *((_QWORD *)&v20 + 1);
    }
    else
    {
      v10 = (unsigned __int64)(unsigned __int8)v20 >> 1;
      v9 = (char *)&v20 + 1;
    }
    std::string::append(a1, v9, v10);
    std::string::append(a1, "Back");
    std::string::assign(&v20, ", ");
  }
  v11 = *a2;
  if ( (v11 & RBX::normalIdToMask(RBX::NormalId::NORM_X_NEG)) != 0 )
  {
    if ( (v20 & 1) != 0 )
    {
      v12 = (char *)ptr;
      v13 = *((_QWORD *)&v20 + 1);
    }
    else
    {
      v13 = (unsigned __int64)(unsigned __int8)v20 >> 1;
      v12 = (char *)&v20 + 1;
    }
    std::string::append(a1, v12, v13);
    std::string::append(a1, "Left");
    std::string::assign(&v20, ", ");
  }
  v14 = *a2;
  if ( (v14 & RBX::normalIdToMask(RBX::NormalId::NORM_Y_NEG)) != 0 )
  {
    if ( (v20 & 1) != 0 )
    {
      v15 = (char *)ptr;
      v16 = *((_QWORD *)&v20 + 1);
    }
    else
    {
      v16 = (unsigned __int64)(unsigned __int8)v20 >> 1;
      v15 = (char *)&v20 + 1;
    }
    std::string::append(a1, v15, v16);
    std::string::append(a1, "Bottom");
    std::string::assign(&v20, ", ");
  }
  v17 = *a2;
  if ( (v17 & RBX::normalIdToMask(RBX::NormalId::NORM_Z_NEG)) != 0 )
  {
    if ( (v20 & 1) != 0 )
    {
      v4 = (char *)ptr;
      v18 = *((_QWORD *)&v20 + 1);
    }
    else
    {
      v18 = (unsigned __int64)(unsigned __int8)v20 >> 1;
    }
    std::string::append(a1, v4, v18);
    std::string::append(a1, "Front");
    std::string::assign(&v20, ", ");
  }
  if ( (v20 & 1) != 0 )
    operator delete(ptr);
  return a1;
}


// Address: 0x1275b10 | Name: _ZN3RBX15StringConverterINS_5FacesEE14convertToValueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS1_
bool __fastcall RBX::StringConverter<RBX::Faces>::convertToValue(const std::string *text, RBX::Faces *value)
{
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rbp
  const boost::function0<void>_0 *v5; // r15
  _BOOL8 v6; // rax
  const boost::function0<void>_0 *v7; // r13
  unsigned __int64 v8; // rcx
  char v9; // dl
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // r14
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
  char *v28; // r13
  char *v29; // rsi
  bool v30; // bl
  __int128 v32; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  RBX::NormalId v34[13]; // [rsp+24h] [rbp-34h] BYREF

  value->normalIdMask = 0;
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
            goto LABEL_49;
          if ( v4 > v8 )
            v4 = v8;
          v5 = (const boost::function0<void>_0 *)((char *)v5 + v8 + 1);
          v11 = v4;
          v4 = v10;
          if ( !v11 )
            goto LABEL_20;
LABEL_23:
          v32 = 0;
          ptr = 0;
          if ( v11 >= 0xFFFFFFFFFFFFFFF0LL )
          {
            std::__basic_string_common<true>::__throw_length_error(&v32);
LABEL_49:
            std::logic_error::logic_error((std::logic_error *)&v32, "string_view::substr");
            *(_QWORD *)&v32 = (char *)&`vtable for'std::out_of_range + 16;
            boost::exception_detail::throw_exception_<std::out_of_range>(
              (const std::out_of_range *)&v32,
              "basic_string_view<charT, traits> boost::basic_string_view<char, std::__1::char_traits<char> >::substr(boos"
              "t::basic_string_view::size_type, boost::basic_string_view::size_type) const [charT = char, traits = std::_"
              "_1::char_traits<char>]",
              "/opt/buildagent/work/Contrib2/boost_1_56_0/include/boost/utility/string_view.hpp",
              192);
          }
          if ( v11 >= 0x17 )
          {
            v12 = (char *)operator new((v11 + 16) & 0xFFFFFFFFFFFFFFF0LL);
            ptr = v12;
            *(_QWORD *)&v32 = (v11 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
            *((_QWORD *)&v32 + 1) = v11;
          }
          else
          {
            LOBYTE(v32) = 2 * v11;
            v12 = (char *)&v32 + 1;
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
          v30 = RBX::StringConverter<RBX::NormalId>::convertToValue((const std::string *)&v32, v34);
          if ( (v32 & 1) != 0 )
            operator delete(ptr);
          if ( !v30 )
          {
            LOBYTE(v6) = 0;
            return v6;
          }
          value->normalIdMask |= RBX::normalIdToMask(v34[0]);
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


// Address: 0x1275e60 | Name: _GLOBAL__sub_I_Faces.cpp
void __cdecl GLOBAL__sub_I_Faces_cpp()
{
  qword_2A12870 = (__int64)boost::system::generic_category();
  qword_2A12878 = (__int64)boost::system::generic_category();
  qword_2A12880 = (__int64)boost::system::system_category();
}


