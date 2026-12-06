// Address: 0x1fc8520 | Name: _ZN3RBX18HumanoidIdentifierC2EPNS_8HumanoidE
void __fastcall RBX::HumanoidIdentifier::HumanoidIdentifier(RBX::HumanoidIdentifier *this, RBX::Humanoid *humanoid)
{
  __int64 v2; // rax
  __int64 *v3; // r15
  __int64 v4; // rax
  __int64 v5; // r12
  unsigned __int64 v6; // r14
  __int64 v7; // r13
  __int64 v8; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v10; // rbp
  RBX::Reflection::ClassDescriptor *v11; // rax
  size_t v12; // r8
  const void *v13; // r9
  int v14; // edx
  void *v15; // rcx
  __int64 v16; // rbp
  RBX::Reflection::ClassDescriptor *v17; // rax
  size_t v18; // r8
  const void *v19; // r9
  int v20; // edx
  void *v21; // rcx
  __int64 v22; // rbp
  RBX::Reflection::ClassDescriptor *v23; // rax
  __int64 v24; // rbp
  RBX::Reflection::ClassDescriptor *v25; // rax
  unsigned __int8 *v26; // rbp
  int v27; // eax
  unsigned __int64 v28; // rax
  char v29; // dl
  unsigned __int64 v30; // rcx
  unsigned __int64 v31; // rsi
  unsigned __int64 v32; // rsi
  unsigned __int64 v33; // rsi
  unsigned __int64 v34; // rsi
  unsigned __int64 v35; // rsi
  unsigned __int64 v36; // rsi
  unsigned __int64 v37; // rsi
  unsigned __int64 v38; // rsi
  unsigned __int64 v39; // rsi
  unsigned __int64 v40; // rsi
  unsigned __int64 v41; // rsi
  unsigned __int64 v42; // rsi
  unsigned __int64 v43; // rsi
  unsigned __int64 v44; // rsi
  unsigned __int64 v45; // rax
  unsigned __int64 v46; // rax
  char v47; // cl
  unsigned __int64 v48; // rdx
  unsigned __int64 v49; // rsi
  unsigned __int64 v50; // rsi
  unsigned __int64 v51; // rsi
  unsigned __int64 v52; // rsi
  unsigned __int64 v53; // rsi
  unsigned __int64 v54; // rax
  unsigned __int64 v55; // rax
  unsigned __int64 v56; // rax
  __m128i v57; // xmm0
  int v58; // eax
  unsigned __int64 v59; // rax
  unsigned __int64 v60; // rax
  __m128i v61; // xmm0
  int v62; // eax
  _QWORD *v63; // rax
  __m128i v64; // xmm0
  int v65; // eax
  soap *v67; // [rsp+10h] [rbp-68h]
  soap *v68; // [rsp+18h] [rbp-60h]
  soap *v69; // [rsp+20h] [rbp-58h]
  RBX::Accoutrement *__x; // [rsp+38h] [rbp-40h] BYREF
  _QWORD *v71; // [rsp+40h] [rbp-38h]

  *(_QWORD *)this = humanoid;
  v69 = (soap *)((char *)this + 152);
  *((_OWORD *)this + 10) = 0;
  *((_OWORD *)this + 9) = 0;
  *((_OWORD *)this + 8) = 0;
  *(G3D::Color3 *)((char *)this + 176) = *G3D::Color3::white();
  *((_DWORD *)this + 47) = 1065353216;
  v68 = (soap *)((char *)this + 192);
  *((_OWORD *)this + 12) = 0;
  *((_QWORD *)this + 26) = 0;
  *((G3D::Color3 *)this + 18) = *G3D::Color3::white();
  *((_DWORD *)this + 57) = 1065353216;
  v67 = (soap *)((char *)this + 232);
  *(_OWORD *)((char *)this + 232) = 0;
  *((_QWORD *)this + 31) = 0;
  *(G3D::Color3 *)((char *)this + 256) = *G3D::Color3::white();
  *((_DWORD *)this + 67) = 1065353216;
  *(_OWORD *)((char *)this + 104) = 0;
  *(_OWORD *)((char *)this + 88) = 0;
  *(_OWORD *)((char *)this + 72) = 0;
  *(_OWORD *)((char *)this + 56) = 0;
  *(_OWORD *)((char *)this + 40) = 0;
  *(_OWORD *)((char *)this + 24) = 0;
  *(_OWORD *)((char *)this + 8) = 0;
  *((_QWORD *)this + 15) = 0;
  *((_OWORD *)this + 18) = 0;
  *((_OWORD *)this + 17) = 0;
  *((_QWORD *)this + 38) = 0;
  if ( humanoid )
  {
    v2 = *((_QWORD *)humanoid + 11);
    if ( v2 )
    {
      v3 = *(__int64 **)(v2 + 72);
      v4 = *v3;
      if ( v3[1] != *v3 )
      {
        v71 = (_QWORD *)((char *)this + 272);
        v5 = 0;
        v6 = 0;
        do
        {
          v7 = *(_QWORD *)(v4 + v5);
          if ( !v7 )
            goto LABEL_11;
          v8 = *(_QWORD *)(v7 + 24);
          DescriptorPtr = Class_getDescriptorPtr(0);
          if ( *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
          {
            v26 = *(unsigned __int8 **)(v7 + 64);
            v27 = *((_DWORD *)humanoid + 177);
            if ( !v27 )
            {
              v46 = (unsigned __int64)*v26 >> 1;
              v47 = *v26 & 1;
              v48 = *((_QWORD *)v26 + 1);
              v49 = v48;
              if ( !v47 )
                v49 = (unsigned __int64)*v26 >> 1;
              if ( v49 == 4 )
              {
                if ( !(unsigned int)std::string::compare(*(_QWORD *)(v7 + 64), 0, -1, "Head", 4) )
                {
LABEL_129:
                  *((_QWORD *)this + 1) = v7;
                  goto LABEL_169;
                }
                v48 = *((_QWORD *)v26 + 1);
                v47 = *v26 & 1;
                v46 = (unsigned __int64)*v26 >> 1;
              }
              v50 = v48;
              if ( !v47 )
                v50 = v46;
              if ( v50 == 8 )
              {
                if ( !(unsigned int)std::string::compare(v26, 0, -1, "Left Leg", 8) )
                {
LABEL_148:
                  *((_QWORD *)this + 5) = v7;
                  goto LABEL_169;
                }
                v48 = *((_QWORD *)v26 + 1);
                v47 = *v26 & 1;
                v46 = (unsigned __int64)*v26 >> 1;
              }
              v51 = v48;
              if ( !v47 )
                v51 = v46;
              if ( v51 == 9 )
              {
                if ( !(unsigned int)std::string::compare(v26, 0, -1, "Right Leg", 9) )
                {
LABEL_150:
                  *((_QWORD *)this + 6) = v7;
                  goto LABEL_169;
                }
                v48 = *((_QWORD *)v26 + 1);
                v47 = *v26 & 1;
                v46 = (unsigned __int64)*v26 >> 1;
              }
              v52 = v48;
              if ( !v47 )
                v52 = v46;
              if ( v52 == 8 )
              {
                if ( !(unsigned int)std::string::compare(v26, 0, -1, "Left Arm", 8) )
                {
LABEL_149:
                  *((_QWORD *)this + 3) = v7;
                  goto LABEL_169;
                }
                v48 = *((_QWORD *)v26 + 1);
                v47 = *v26 & 1;
                v46 = (unsigned __int64)*v26 >> 1;
              }
              v53 = v48;
              if ( !v47 )
                v53 = v46;
              if ( v53 == 9 )
              {
                if ( !(unsigned int)std::string::compare(v26, 0, -1, "Right Arm", 9) )
                {
LABEL_153:
                  *((_QWORD *)this + 4) = v7;
                  goto LABEL_169;
                }
                v48 = *((_QWORD *)v26 + 1);
                v47 = *v26 & 1;
                v46 = (unsigned __int64)*v26 >> 1;
              }
              if ( v47 )
                v46 = v48;
              if ( v46 != 5 || (unsigned int)std::string::compare(v26, 0, -1, "Torso", 5) )
                goto LABEL_169;
LABEL_121:
              *((_QWORD *)this + 2) = v7;
              goto LABEL_169;
            }
            if ( v27 == 1 )
            {
              v28 = (unsigned __int64)*v26 >> 1;
              v29 = *v26 & 1;
              v30 = *((_QWORD *)v26 + 1);
              v31 = v30;
              if ( !v29 )
                v31 = (unsigned __int64)*v26 >> 1;
              if ( v31 == 4 )
              {
                if ( !(unsigned int)std::string::compare(*(_QWORD *)(v7 + 64), 0, -1, "Head", 4) )
                  goto LABEL_129;
                v30 = *((_QWORD *)v26 + 1);
                v29 = *v26 & 1;
                v28 = (unsigned __int64)*v26 >> 1;
              }
              v32 = v30;
              if ( !v29 )
                v32 = v28;
              if ( v32 == 10 )
              {
                if ( !(unsigned int)std::string::compare(v26, 0, -1, "UpperTorso", 10) )
                  goto LABEL_121;
                v30 = *((_QWORD *)v26 + 1);
                v29 = *v26 & 1;
                v28 = (unsigned __int64)*v26 >> 1;
              }
              v33 = v30;
              if ( !v29 )
                v33 = v28;
              if ( v33 == 10 )
              {
                if ( !(unsigned int)std::string::compare(v26, 0, -1, "LowerTorso", 10) )
                  goto LABEL_149;
                v30 = *((_QWORD *)v26 + 1);
                v29 = *v26 & 1;
                v28 = (unsigned __int64)*v26 >> 1;
              }
              v34 = v30;
              if ( !v29 )
                v34 = v28;
              if ( v34 == 12 )
              {
                if ( !(unsigned int)std::string::compare(v26, 0, -1, "LeftUpperArm", 12) )
                  goto LABEL_153;
                v30 = *((_QWORD *)v26 + 1);
                v29 = *v26 & 1;
                v28 = (unsigned __int64)*v26 >> 1;
              }
              v35 = v30;
              if ( !v29 )
                v35 = v28;
              if ( v35 == 12 )
              {
                if ( !(unsigned int)std::string::compare(v26, 0, -1, "LeftLowerArm", 12) )
                  goto LABEL_148;
                v30 = *((_QWORD *)v26 + 1);
                v29 = *v26 & 1;
                v28 = (unsigned __int64)*v26 >> 1;
              }
              v36 = v30;
              if ( !v29 )
                v36 = v28;
              if ( v36 == 13 )
              {
                if ( !(unsigned int)std::string::compare(v26, 0, -1, "RightUpperArm", 13) )
                  goto LABEL_150;
                v30 = *((_QWORD *)v26 + 1);
                v29 = *v26 & 1;
                v28 = (unsigned __int64)*v26 >> 1;
              }
              v37 = v30;
              if ( !v29 )
                v37 = v28;
              if ( v37 == 13 )
              {
                if ( !(unsigned int)std::string::compare(v26, 0, -1, "RightLowerArm", 13) )
                {
                  *((_QWORD *)this + 7) = v7;
                  goto LABEL_169;
                }
                v30 = *((_QWORD *)v26 + 1);
                v29 = *v26 & 1;
                v28 = (unsigned __int64)*v26 >> 1;
              }
              v38 = v30;
              if ( !v29 )
                v38 = v28;
              if ( v38 == 8 )
              {
                if ( !(unsigned int)std::string::compare(v26, 0, -1, "LeftHand", 8) )
                {
                  *((_QWORD *)this + 8) = v7;
                  goto LABEL_169;
                }
                v30 = *((_QWORD *)v26 + 1);
                v29 = *v26 & 1;
                v28 = (unsigned __int64)*v26 >> 1;
              }
              v39 = v30;
              if ( !v29 )
                v39 = v28;
              if ( v39 == 9 )
              {
                if ( !(unsigned int)std::string::compare(v26, 0, -1, "RightHand", 9) )
                {
                  *((_QWORD *)this + 9) = v7;
                  goto LABEL_169;
                }
                v30 = *((_QWORD *)v26 + 1);
                v29 = *v26 & 1;
                v28 = (unsigned __int64)*v26 >> 1;
              }
              v40 = v30;
              if ( !v29 )
                v40 = v28;
              if ( v40 == 12 )
              {
                if ( !(unsigned int)std::string::compare(v26, 0, -1, "LeftUpperLeg", 12) )
                {
                  *((_QWORD *)this + 10) = v7;
                  goto LABEL_169;
                }
                v30 = *((_QWORD *)v26 + 1);
                v29 = *v26 & 1;
                v28 = (unsigned __int64)*v26 >> 1;
              }
              v41 = v30;
              if ( !v29 )
                v41 = v28;
              if ( v41 == 12 )
              {
                if ( !(unsigned int)std::string::compare(v26, 0, -1, (char *)&stru_3FD3B6.xmlId.px + 4, 12) )
                {
                  *((_QWORD *)this + 11) = v7;
                  goto LABEL_169;
                }
                v30 = *((_QWORD *)v26 + 1);
                v29 = *v26 & 1;
                v28 = (unsigned __int64)*v26 >> 1;
              }
              v42 = v30;
              if ( !v29 )
                v42 = v28;
              if ( v42 == 13 )
              {
                if ( !(unsigned int)std::string::compare(v26, 0, -1, "RightUpperLeg", 13) )
                {
                  *((_QWORD *)this + 12) = v7;
                  goto LABEL_169;
                }
                v30 = *((_QWORD *)v26 + 1);
                v29 = *v26 & 1;
                v28 = (unsigned __int64)*v26 >> 1;
              }
              v43 = v30;
              if ( !v29 )
                v43 = v28;
              if ( v43 == 13 )
              {
                if ( !(unsigned int)std::string::compare(v26, 0, -1, "RightLowerLeg", 13) )
                {
                  *((_QWORD *)this + 13) = v7;
                  goto LABEL_169;
                }
                v30 = *((_QWORD *)v26 + 1);
                v29 = *v26 & 1;
                v28 = (unsigned __int64)*v26 >> 1;
              }
              v44 = v30;
              if ( !v29 )
                v44 = v28;
              if ( v44 != 8 )
                goto LABEL_84;
              if ( (unsigned int)std::string::compare(v26, 0, -1, "LeftFoot", 8) )
              {
                v30 = *((_QWORD *)v26 + 1);
                v29 = *v26 & 1;
                v28 = (unsigned __int64)*v26 >> 1;
LABEL_84:
                if ( v29 )
                  v28 = v30;
                if ( v28 == 9 && !(unsigned int)std::string::compare(v26, 0, -1, "RightFoot", 9) )
                  *((_QWORD *)this + 15) = v7;
                goto LABEL_169;
              }
              *((_QWORD *)this + 14) = v7;
            }
          }
          else
          {
            v10 = *(_QWORD *)(v7 + 24);
            v11 = Class_getDescriptorPtr(0);
            v14 = *((unsigned __int16 *)v11 + 363);
            v15 = (void *)((unsigned int)*(unsigned __int16 *)(v10 + 726) - v14);
            if ( (unsigned int)v15 <= *((unsigned __int16 *)v11 + 364) )
            {
              v45 = LOBYTE(v69->_vptr$soap);
              if ( (v45 & 1) != 0 )
              {
                if ( !*((_QWORD *)this + 20) )
                  goto LABEL_123;
              }
              else if ( !(v45 >> 1) )
              {
LABEL_123:
                v54 = *(unsigned __int8 *)(v7 + 136);
                if ( (v54 & 1) != 0 )
                {
                  if ( *(_QWORD *)(v7 + 144) )
                    goto LABEL_138;
                }
                else
                {
                  if ( !(v54 >> 1) )
                    goto LABEL_139;
LABEL_138:
                  std::string::operator=(v69, v7 + 136, v14, v15, v12, v13);
                  v57 = _mm_loadl_epi64((const __m128i *)(v7 + 184));
                  v58 = *(_DWORD *)(v7 + 192);
                  *((_DWORD *)this + 44) = _mm_cvtsi128_si32(v57);
                  *((_DWORD *)this + 45) = _mm_cvtsi128_si32(_mm_shuffle_epi32(v57, 77));
                  *((_DWORD *)this + 46) = v58;
                  *((_DWORD *)this + 47) = 1065353216;
                }
              }
LABEL_139:
              v59 = LOBYTE(v68->_vptr$soap);
              if ( (v59 & 1) != 0 )
              {
                if ( *((_QWORD *)this + 25) )
                  goto LABEL_169;
              }
              else if ( v59 >> 1 )
              {
                goto LABEL_169;
              }
              v60 = *(unsigned __int8 *)(v7 + 160);
              if ( (v60 & 1) == 0 )
              {
                if ( !(v60 >> 1) )
                  goto LABEL_169;
LABEL_147:
                std::string::operator=(v68, v7 + 160, v14, v15, v12, v13);
                v61 = _mm_loadl_epi64((const __m128i *)(v7 + 184));
                v62 = *(_DWORD *)(v7 + 192);
                *((_DWORD *)this + 54) = _mm_cvtsi128_si32(v61);
                *((_DWORD *)this + 55) = _mm_cvtsi128_si32(_mm_shuffle_epi32(v61, 77));
                *((_DWORD *)this + 56) = v62;
                *((_DWORD *)this + 57) = 1065353216;
                goto LABEL_169;
              }
              if ( *(_QWORD *)(v7 + 168) )
                goto LABEL_147;
              goto LABEL_169;
            }
            v16 = *(_QWORD *)(v7 + 24);
            v17 = Class_getDescriptorPtr(0);
            v20 = *((unsigned __int16 *)v17 + 363);
            v21 = (void *)((unsigned int)*(unsigned __int16 *)(v16 + 726) - v20);
            if ( (unsigned int)v21 > *((unsigned __int16 *)v17 + 364) )
            {
              v22 = *(_QWORD *)(v7 + 24);
              v23 = Class_getDescriptorPtr(0);
              if ( *(unsigned __int16 *)(v22 + 726) - (unsigned int)*((unsigned __int16 *)v23 + 363) <= *((unsigned __int16 *)v23 + 364) )
              {
                if ( !*((_DWORD *)humanoid + 177) )
                {
                  switch ( *(_DWORD *)(v7 + 160) )
                  {
                    case 1:
                      *((_QWORD *)this + 38) = v7;
                      break;
                    case 2:
                      *((_QWORD *)this + 36) = v7;
                      break;
                    case 3:
                      *((_QWORD *)this + 37) = v7;
                      break;
                    case 4:
                      *v71 = v7;
                      break;
                    case 5:
                      *((_QWORD *)this + 35) = v7;
                      break;
                    default:
                      goto LABEL_169;
                  }
                }
                goto LABEL_169;
              }
              v24 = *(_QWORD *)(v7 + 24);
              v25 = Class_getDescriptorPtr(0);
              if ( *(unsigned __int16 *)(v24 + 726) - (unsigned int)*((unsigned __int16 *)v25 + 363) <= *((unsigned __int16 *)v25 + 364) )
              {
                __x = (RBX::Accoutrement *)v7;
                v63 = (_QWORD *)*((_QWORD *)this + 17);
                if ( v63 == *((_QWORD **)this + 18) )
                {
                  std::vector<RBX::Accoutrement *>::__push_back_slow_path<RBX::Accoutrement * const&>(
                    (RBX::HumanoidIdentifier *)((char *)this + 128),
                    &__x);
                }
                else
                {
                  *v63 = v7;
                  *((_QWORD *)this + 17) += 8LL;
                }
                goto LABEL_169;
              }
LABEL_11:
              __x = 0;
              goto LABEL_169;
            }
            v55 = LOBYTE(v67->_vptr$soap);
            if ( (v55 & 1) != 0 )
            {
              if ( *((_QWORD *)this + 30) )
                goto LABEL_169;
            }
            else if ( v55 >> 1 )
            {
              goto LABEL_169;
            }
            v56 = *(unsigned __int8 *)(v7 + 136);
            if ( (v56 & 1) == 0 )
            {
              if ( !(v56 >> 1) )
                goto LABEL_169;
LABEL_155:
              std::string::operator=(v67, v7 + 136, v20, v21, v18, v19);
              v64 = _mm_loadl_epi64((const __m128i *)(v7 + 160));
              v65 = *(_DWORD *)(v7 + 168);
              *((_DWORD *)this + 64) = _mm_cvtsi128_si32(v64);
              *((_DWORD *)this + 65) = _mm_cvtsi128_si32(_mm_shuffle_epi32(v64, 77));
              *((_DWORD *)this + 66) = v65;
              *((_DWORD *)this + 67) = 1065353216;
              goto LABEL_169;
            }
            if ( *(_QWORD *)(v7 + 144) )
              goto LABEL_155;
          }
LABEL_169:
          ++v6;
          v4 = *v3;
          v5 += 16;
        }
        while ( v6 < (v3[1] - *v3) >> 4 );
      }
    }
  }
}


// Address: 0x1fc91d0 | Name: _ZNK3RBX18HumanoidIdentifier21getBodyPartIdentifierEPNS_12PartInstanceE
int __fastcall RBX::HumanoidIdentifier::getBodyPartIdentifier(
        const RBX::HumanoidIdentifier *this,
        RBX::PartInstance *part)
{
  int result; // eax

  if ( *((RBX::PartInstance **)this + 1) == part )
    return 0;
  if ( *((RBX::PartInstance **)this + 2) == part )
    return 1;
  if ( *((RBX::PartInstance **)this + 3) == part )
    return 2;
  if ( *((RBX::PartInstance **)this + 4) == part )
    return 3;
  if ( *((RBX::PartInstance **)this + 5) == part )
    return 4;
  if ( *((RBX::PartInstance **)this + 6) == part )
    return 5;
  if ( *((RBX::PartInstance **)this + 7) == part )
    return 6;
  if ( *((RBX::PartInstance **)this + 8) == part )
    return 7;
  if ( *((RBX::PartInstance **)this + 9) == part )
    return 8;
  if ( *((RBX::PartInstance **)this + 10) == part )
    return 9;
  if ( *((RBX::PartInstance **)this + 11) == part )
    return 10;
  if ( *((RBX::PartInstance **)this + 12) == part )
    return 11;
  if ( *((RBX::PartInstance **)this + 13) == part )
    return 12;
  if ( *((RBX::PartInstance **)this + 14) == part )
    return 13;
  result = -1;
  if ( *((RBX::PartInstance **)this + 15) == part )
    return 14;
  return result;
}


// Address: 0x1fc9290 | Name: _ZNK3RBX18HumanoidIdentifier15getRelevantMeshEPNS_12PartInstanceE
RBX::CharacterMesh *__fastcall RBX::HumanoidIdentifier::getRelevantMesh(
        const RBX::HumanoidIdentifier *this,
        RBX::PartInstance *bodyPart)
{
  if ( !*(_QWORD *)this || *(_DWORD *)(*(_QWORD *)this + 708LL) || *((RBX::PartInstance **)this + 1) == bodyPart )
    return 0;
  if ( *((RBX::PartInstance **)this + 2) == bodyPart )
    return (RBX::CharacterMesh *)*((_QWORD *)this + 38);
  if ( *((RBX::PartInstance **)this + 3) == bodyPart )
    return (RBX::CharacterMesh *)*((_QWORD *)this + 36);
  if ( *((RBX::PartInstance **)this + 4) == bodyPart )
    return (RBX::CharacterMesh *)*((_QWORD *)this + 37);
  if ( *((RBX::PartInstance **)this + 5) != bodyPart )
  {
    if ( *((RBX::PartInstance **)this + 6) == bodyPart )
      return (RBX::CharacterMesh *)*((_QWORD *)this + 35);
    return 0;
  }
  return (RBX::CharacterMesh *)*((_QWORD *)this + 34);
}


// Address: 0x1fc92f0 | Name: _ZNK3RBX18HumanoidIdentifier15getBodyPartTypeEPNS_12PartInstanceE
RBX::HumanoidIdentifier::BodyPartType __fastcall RBX::HumanoidIdentifier::getBodyPartType(
        const RBX::HumanoidIdentifier *this,
        RBX::PartInstance *bodyPart)
{
  int v2; // ecx
  int v3; // eax

  if ( *(_QWORD *)this )
  {
    if ( *((RBX::PartInstance **)this + 1) == bodyPart )
    {
      v2 = 0;
    }
    else if ( *((RBX::PartInstance **)this + 2) == bodyPart )
    {
      v2 = 1;
    }
    else if ( *((RBX::PartInstance **)this + 3) == bodyPart )
    {
      v2 = 2;
    }
    else if ( *((RBX::PartInstance **)this + 4) == bodyPart )
    {
      v2 = 3;
    }
    else if ( *((RBX::PartInstance **)this + 5) == bodyPart )
    {
      v2 = 4;
    }
    else if ( *((RBX::PartInstance **)this + 6) == bodyPart )
    {
      v2 = 5;
    }
    else if ( *((RBX::PartInstance **)this + 7) == bodyPart )
    {
      v2 = 6;
    }
    else if ( *((RBX::PartInstance **)this + 8) == bodyPart )
    {
      v2 = 7;
    }
    else if ( *((RBX::PartInstance **)this + 9) == bodyPart )
    {
      v2 = 8;
    }
    else if ( *((RBX::PartInstance **)this + 10) == bodyPart )
    {
      v2 = 9;
    }
    else if ( *((RBX::PartInstance **)this + 11) == bodyPart )
    {
      v2 = 10;
    }
    else if ( *((RBX::PartInstance **)this + 12) == bodyPart )
    {
      v2 = 11;
    }
    else if ( *((RBX::PartInstance **)this + 13) == bodyPart )
    {
      v2 = 12;
    }
    else if ( *((RBX::PartInstance **)this + 14) == bodyPart )
    {
      v2 = 13;
    }
    else
    {
      v2 = -1;
      if ( *((RBX::PartInstance **)this + 15) == bodyPart )
        v2 = 14;
    }
    v3 = *(_DWORD *)(*(_QWORD *)this + 708LL);
    if ( v3 == 1 )
    {
      if ( (unsigned int)v2 < 0xF )
        return dword_589EE0[v2];
    }
    else if ( !v3 && (unsigned int)v2 < 6 )
    {
      return dword_589EC0[v2];
    }
  }
  return RBX::HumanoidIdentifier::BodyPartType::PartType_Unknown;
}


// Address: 0x1fc9400 | Name: _ZNK3RBX18HumanoidIdentifier16getBodyPartScaleEPNS_12PartInstanceE
RBX::Vector3 __fastcall RBX::HumanoidIdentifier::getBodyPartScale(
        const RBX::HumanoidIdentifier *this,
        RBX::PartInstance *bodyPart)
{
  __int64 v2; // rax
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v2 = 3LL * (unsigned int)RBX::HumanoidIdentifier::getBodyPartType(this, bodyPart);
  *(_QWORD *)&result.x = *(_QWORD *)&dword_589E80[v2];
  LODWORD(result.z) = dword_589E80[v2 + 2];
  return result;
}


// Address: 0x1fc9420 | Name: _ZNK3RBX18HumanoidIdentifier10isPartHeadEPNS_12PartInstanceE
bool __fastcall RBX::HumanoidIdentifier::isPartHead(const RBX::HumanoidIdentifier *this, RBX::PartInstance *part)
{
  bool result; // al
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *v4; // rax
  unsigned int v5; // ecx
  unsigned int v6; // edx
  __int64 *px; // r15
  __int64 v8; // rax
  __int64 v9; // rbp
  unsigned __int64 v10; // rbx
  __int64 v11; // r12
  __int64 v12; // r13
  __int64 v13; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v15; // ecx
  unsigned int v16; // edx
  __int64 v17; // rax
  unsigned int cookie; // ebp
  __int64 v19; // rbx
  RBX::Reflection::ClassDescriptor *v20; // rax
  __int64 v21; // rbx
  RBX::Reflection::ClassDescriptor *v22; // rax
  int v23; // ecx

  if ( RBX::HumanoidIdentifier::getBodyPartType(this, part) )
    return 0;
  if ( *(_DWORD *)(*(_QWORD *)this + 708LL) != 1
    || (descriptor = part->descriptor, v4 = Class_getDescriptorPtr(0), !part)
    || (v5 = *((unsigned __int16 *)descriptor + 363) - *((unsigned __int16 *)v4 + 363),
        v6 = *((unsigned __int16 *)v4 + 364),
        result = 1,
        v5 > v6) )
  {
    if ( (part->cookie & 4) == 0 )
      return 0;
    px = (__int64 *)part->children.object.px;
    if ( !px )
      return 0;
    v8 = *px;
    if ( px[1] == *px )
      return 0;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    do
    {
      v12 = *(_QWORD *)(v8 + v9);
      v13 = *(_QWORD *)(v12 + 24);
      DescriptorPtr = Class_getDescriptorPtr(0);
      v15 = *(unsigned __int16 *)(v13 + 726) - *((unsigned __int16 *)DescriptorPtr + 363);
      v16 = *((unsigned __int16 *)DescriptorPtr + 364);
      v17 = 0;
      if ( v15 <= v16 )
        v17 = v12;
      if ( v17 )
        v11 = v17;
      ++v10;
      v8 = *px;
      v9 += 16;
    }
    while ( v10 < (px[1] - *px) >> 4 );
    if ( !v11 )
      return 0;
    cookie = part->cookie;
    v19 = *(_QWORD *)(v11 + 24);
    v20 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v19 + 726) - (unsigned int)*((unsigned __int16 *)v20 + 363) <= *((unsigned __int16 *)v20
                                                                                              + 364) )
    {
      v23 = *(_DWORD *)(v11 + 224);
      result = 1;
      if ( v23 )
      {
        if ( v23 != 5 )
          return cookie & (v23 == 3);
      }
    }
    else
    {
      v21 = *(_QWORD *)(v11 + 24);
      v22 = Class_getDescriptorPtr(0);
      return cookie & 1
           | (*(unsigned __int16 *)(v21 + 726) - (unsigned int)*((unsigned __int16 *)v22 + 363) <= *((unsigned __int16 *)v22 + 364));
    }
  }
  return result;
}


// Address: 0x1fc95a0 | Name: _ZNK3RBX18HumanoidIdentifier10isBodyPartEPNS_12PartInstanceE
bool __fastcall RBX::HumanoidIdentifier::isBodyPart(const RBX::HumanoidIdentifier *this, RBX::PartInstance *part)
{
  return (part->cookie & 2) != 0
      && RBX::HumanoidIdentifier::getBodyPartType(this, part) != RBX::HumanoidIdentifier::BodyPartType::PartType_Unknown;
}


// Address: 0x1fc95c0 | Name: _ZNK3RBX18HumanoidIdentifier20isBodyPartCompositedEPNS_12PartInstanceE
bool __fastcall RBX::HumanoidIdentifier::isBodyPartComposited(
        const RBX::HumanoidIdentifier *this,
        RBX::PartInstance *part)
{
  RBX::HumanoidIdentifier::BodyPartType BodyPartType; // r12d
  int v3; // r13d
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::PartInstance *v5; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned __int64 px_low; // rax
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rcx
  bool result; // al
  char *v11; // rcx
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rcx
  float reflectance; // [rsp+2h] [rbp-34h]

  reflectance = part->reflectance;
  BodyPartType = RBX::HumanoidIdentifier::getBodyPartType(this, part);
  v3 = *(_DWORD *)(*(_QWORD *)this + 708LL);
  descriptor = part->descriptor;
  v5 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    v5 = part;
  if ( v5 )
  {
    px_low = LOBYTE(v5[1].onDemandPtr.px);
    if ( (px_low & 1) != 0 )
    {
      if ( !v5[1].ancestryChangedSignal.head.px )
        return 0;
    }
    else if ( !(px_low >> 1) )
    {
      return 0;
    }
  }
  if ( BodyPartType == RBX::HumanoidIdentifier::BodyPartType::PartType_Head )
  {
    if ( RBX::PartInstance::getTransparencyUi(part) <= 0.0 )
      return (reflectance <= 0.015) & RBX::HumanoidIdentifier::isPartHead(this, part);
    return 0;
  }
  if ( (part->cookie & 4) != 0
    || !v3 && (*((unsigned int (__fastcall **)(RBX::PartInstance *))part->_vptr$EventSource + 42))(part) != 1 )
  {
    return 0;
  }
  if ( *(_QWORD *)this && !*(_DWORD *)(*(_QWORD *)this + 708LL) && *((RBX::PartInstance **)this + 1) != part )
  {
    if ( *((RBX::PartInstance **)this + 2) == part )
    {
      v11 = (char *)this + 304;
    }
    else if ( *((RBX::PartInstance **)this + 3) == part )
    {
      v11 = (char *)this + 288;
    }
    else if ( *((RBX::PartInstance **)this + 4) == part )
    {
      v11 = (char *)this + 296;
    }
    else if ( *((RBX::PartInstance **)this + 5) == part )
    {
      v11 = (char *)this + 272;
    }
    else
    {
      if ( *((RBX::PartInstance **)this + 6) != part )
        goto LABEL_12;
      v11 = (char *)this + 280;
    }
    result = 1;
    if ( *(_QWORD *)v11 )
      return result;
  }
LABEL_12:
  switch ( BodyPartType )
  {
    case RBX::HumanoidIdentifier::BodyPartType::PartType_Torso:
      v12 = *((unsigned __int8 *)this + 152);
      if ( (v12 & 1) != 0 )
        v13 = *((_QWORD *)this + 20);
      else
        v13 = v12 >> 1;
      result = 1;
      if ( v13 )
        return result;
      v14 = *((unsigned __int8 *)this + 192);
      if ( (v14 & 1) != 0 )
      {
        if ( *((_QWORD *)this + 25) )
          return result;
      }
      else if ( v14 >> 1 )
      {
        return result;
      }
      v17 = *((unsigned __int8 *)this + 232);
      if ( (v17 & 1) != 0 )
      {
        if ( *((_QWORD *)this + 30) )
          return result;
      }
      else if ( v17 >> 1 )
      {
        return result;
      }
      break;
    case RBX::HumanoidIdentifier::BodyPartType::PartType_Leg:
      v8 = *((unsigned __int8 *)this + 152);
      if ( (v8 & 1) != 0 )
      {
        v9 = *((_QWORD *)this + 20);
LABEL_40:
        result = 1;
        if ( v9 )
          return result;
        break;
      }
LABEL_33:
      v9 = v8 >> 1;
      goto LABEL_40;
    case RBX::HumanoidIdentifier::BodyPartType::PartType_Arm:
      v8 = *((unsigned __int8 *)this + 192);
      if ( (v8 & 1) != 0 )
      {
        v9 = *((_QWORD *)this + 25);
        goto LABEL_40;
      }
      goto LABEL_33;
  }
  if ( !v3
    || (result = 0, v3 == 1)
    && v5
    && ((v15 = LOBYTE(v5[1].combinedSignal.head.px), (v15 & 1) != 0) ? (v16 = *(_QWORD *)v5[1].gap80) : (v16 = v15 >> 1),
        result = 1,
        !v16) )
  {
    if ( RBX::PartInstance::getRenderMaterial(part) == RBX::PartMaterial::PLASTIC_MATERIAL
      || RBX::PartInstance::getRenderMaterial(part) == RBX::PartMaterial::SMOOTH_PLASTIC_MATERIAL )
    {
      return reflectance <= 0.015;
    }
    return 0;
  }
  return result;
}


// Address: 0x1fc98b0 | Name: _ZNK3RBX18HumanoidIdentifier16isPartCompositedEPNS_12PartInstanceE
bool __fastcall RBX::HumanoidIdentifier::isPartComposited(const RBX::HumanoidIdentifier *this, RBX::PartInstance *part)
{
  RBX::Instance *parent; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( (part->cookie & 2) != 0
    && RBX::HumanoidIdentifier::getBodyPartType(this, part) != RBX::HumanoidIdentifier::BodyPartType::PartType_Unknown )
  {
    return RBX::HumanoidIdentifier::isBodyPartComposited(this, part);
  }
  parent = part->parent;
  if ( !parent )
    return 0;
  descriptor = parent->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  return *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364);
}


// Address: 0x1fc9a70 | Name: _GLOBAL__sub_I_PartIdentifier.cpp
void __cdecl GLOBAL__sub_I_PartIdentifier_cpp()
{
  qword_2AB8E08 = (__int64)boost::system::generic_category();
  qword_2AB8E10 = (__int64)boost::system::generic_category();
  qword_2AB8E18 = (__int64)boost::system::system_category();
}


