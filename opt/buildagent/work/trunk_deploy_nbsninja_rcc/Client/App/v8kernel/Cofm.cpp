// Address: 0x1d21630 | Name: _ZN3RBX4CofmC2EPNS_4BodyE
void __fastcall RBX::Cofm::Cofm(RBX::Cofm *this, RBX::Body *body)
{
  this->body = body;
  this->dirty = 1;
  *(_OWORD *)&this->branch.offset.x = 0;
  this->branch.moment.elt[2][2] = 1.0;
  *(_OWORD *)&this->branch.moment.elt[1][1] = xmmword_58DFA0;
  *(_OWORD *)&this->branch.moment.elt[0][0] = xmmword_58DF90;
}


// Address: 0x1d21660 | Name: _ZN3RBX4Cofm12updateBranchEPS0_PNSt3__16vectorINS0_12StackElementENS2_9allocatorIS4_EEEE
void __fastcall RBX::Cofm::updateBranch(RBX::Cofm *root, RBX::Cofm::CofmStack *stack)
{
  RBX::Body *body; // rax
  float mass; // xmm0_4
  float v5; // xmm0_4
  __int128 v6; // xmm0
  __int128 v7; // xmm0
  unsigned __int64 v8; // rax
  float v9; // xmm3_4
  float v10; // xmm2_4
  float v11; // xmm0_4
  float v12; // xmm1_4
  float v13; // xmm4_4
  float v14; // xmm0_4
  __int64 v15; // rbp
  __int64 *v16; // r14
  __int64 v17; // r15
  int v18; // edx
  int v19; // r8d
  int *v20; // rbx
  int *v21; // r12
  __int64 v22; // rax
  __int64 v23; // rsi
  float *v24; // rdi
  float v25; // xmm3_4
  float *v26; // rcx
  float *v27; // rsi
  float v28; // xmm4_4
  float v29; // xmm5_4
  float v30; // xmm6_4
  RBX::Link *v31; // rdi
  float *ChildInParent; // rax
  float v33; // xmm0_4
  float v34; // xmm1_4
  float v35; // xmm4_4
  unsigned __int64 v36; // rax
  __m128 v37; // xmm6
  __m128 v38; // xmm0
  __m128 v39; // xmm1
  __int64 v40; // rax
  __m128 v41; // xmm0
  __m128 v42; // xmm0
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // rbx
  RBX::Link *v46; // rdi
  const RBX::CoordinateFrame *v47; // rax
  float *v48; // r15
  RBX::Body *v49; // rcx
  bool v50; // zf
  float v51; // xmm0_4
  __int128 v52; // xmm0
  unsigned __int64 v53; // rax
  __int128 v54; // xmm0
  __int64 v55; // rcx
  __int64 *v56; // r12
  __int64 v57; // rbp
  int v58; // eax
  _DWORD *v59; // r13
  G3D::Matrix3 *v60; // r14
  __int64 v61; // rdx
  __int64 v62; // rsi
  __m128 v63; // xmm6
  __m128 v64; // xmm5
  __m128 v65; // xmm4
  __int128 v66; // xmm0
  char v67; // al
  char *v68; // rax
  RBX::Link *v69; // rdi
  const RBX::CoordinateFrame *v70; // rax
  const RBX::CoordinateFrame *v71; // rdx
  __m128 v72; // xmm0
  float v73; // xmm4_4
  const RBX::Vector3 *v74; // rsi
  float v75; // xmm0_4
  std::vector<RBX::Cofm::StackElement> *v76; // rbx
  __int128 v77; // xmm0
  unsigned __int64 v78; // rax
  RBX::Cofm *v79; // rcx
  RBX::Matrix3 *v80; // rsi
  __int128 v81; // xmm0
  __int128 v82; // xmm0
  __int128 v83; // xmm0
  __int64 v84; // rax
  RBX::Cofm *v85; // rax
  __int128 *v86; // rcx
  __int128 v87; // xmm0
  RBX::Cofm *v88; // [rsp+0h] [rbp-148h] BYREF
  std::vector<RBX::Cofm::StackElement> *v89; // [rsp+8h] [rbp-140h]
  RBX::Matrix3 iBody; // [rsp+10h] [rbp-138h] BYREF
  RBX::Matrix3 rkMatrix; // [rsp+40h] [rbp-108h] BYREF
  RBX::Matrix3 v92; // [rsp+70h] [rbp-D8h] BYREF
  __m128 v93; // [rsp+A0h] [rbp-A8h]
  _DWORD *v94; // [rsp+B0h] [rbp-98h]
  RBX::Cofm *__args; // [rsp+B8h] [rbp-90h] BYREF
  __m128 v96; // [rsp+C0h] [rbp-88h]
  __m128 v97; // [rsp+D0h] [rbp-78h]
  __m128 v98; // [rsp+E0h] [rbp-68h]
  RBX::Body *v99; // [rsp+F0h] [rbp-58h]
  RBX::Matrix3 *v100; // [rsp+F8h] [rbp-50h]
  __int64 v101; // [rsp+100h] [rbp-48h]
  RBX::Vector3 p; // [rsp+108h] [rbp-40h] BYREF

  v88 = root;
  if ( !root->dirty )
    return;
  body = root->body;
  if ( !root->body->children.array.num )
  {
    if ( !body->isMassless || (mass = 0.0, body->root == body) )
      mass = body->bodyMass.mass;
    root->branch.mass = mass;
    root->branch.offset = body->bodyMass.offset;
    if ( !body->isMassless || body->root == body )
    {
      iBody.elt[2][2] = body->bodyMass.moment.elt[2][2];
      v6 = *(_OWORD *)&body->bodyMass.moment.elt[0][0];
      *(_OWORD *)&iBody.elt[1][1] = *(_OWORD *)&body->bodyMass.moment.elt[1][1];
      *(_OWORD *)&iBody.elt[0][0] = v6;
      v5 = body->bodyMass.mass;
    }
    else
    {
      memset(&iBody, 0, sizeof(iBody));
      v5 = 0.0;
    }
    RBX::Math::getIBodyAtPoint(&v92, &root->branch.offset, &iBody, v5);
    root = v88;
    v88->branch.moment.elt[2][2] = v92.elt[2][2];
    v7 = *(_OWORD *)&v92.elt[0][0];
    *(_OWORD *)&root->branch.moment.elt[1][1] = *(_OWORD *)&v92.elt[1][1];
    *(_OWORD *)&root->branch.moment.elt[0][0] = v7;
    root->dirty = 0;
  }
  v8 = *((_QWORD *)stack + 1);
  if ( v8 >= *((_QWORD *)stack + 2) )
  {
    std::vector<RBX::Cofm::StackElement>::__emplace_back_slow_path<RBX::Cofm*&>(
      (std::vector<RBX::Cofm::StackElement> *)stack,
      &v88);
  }
  else
  {
    *(_QWORD *)v8 = root;
    *(_OWORD *)(v8 + 8) = 0;
    *(_DWORD *)(v8 + 24) = 0;
    *((_QWORD *)stack + 1) += 48LL;
  }
  v100 = &v92;
  while ( 1 )
  {
    v15 = *((_QWORD *)stack + 1);
    v16 = *(__int64 **)(v15 - 48);
    v17 = *v16;
    v18 = *(_DWORD *)(v15 - 40);
    v19 = *(_DWORD *)(*v16 + 32);
    if ( v18 < v19 )
    {
      v20 = (int *)(v15 - 40);
      v21 = (int *)(v17 + 32);
      while ( 1 )
      {
        v22 = *(_QWORD *)(*(_QWORD *)(v17 + 24) + 8LL * v18);
        v23 = *(_QWORD *)(v22 + 56);
        *(_QWORD *)&v92.elt[0][0] = v23;
        if ( !v23 )
          break;
        if ( *(_BYTE *)(v23 + 8) )
        {
          v36 = *((_QWORD *)stack + 1);
          if ( v36 >= *((_QWORD *)stack + 2) )
          {
            std::vector<RBX::Cofm::StackElement>::__emplace_back_slow_path<RBX::Cofm*&>(
              (std::vector<RBX::Cofm::StackElement> *)stack,
              (RBX::Cofm **)&v92);
            v15 = *((_QWORD *)stack + 1);
          }
          else
          {
            *(_QWORD *)v36 = v23;
            *(_OWORD *)(v36 + 8) = 0;
            *(_DWORD *)(v36 + 24) = 0;
            v15 = *((_QWORD *)stack + 1) + 48LL;
            *((_QWORD *)stack + 1) = v15;
          }
          v16 = *(__int64 **)(v15 - 48);
          v17 = *v16;
          v20 = (int *)(v15 - 40);
          v18 = *(_DWORD *)(v15 - 40);
          v21 = (int *)(*v16 + 32);
          v19 = *v21;
          if ( v18 >= *v21 )
            goto LABEL_34;
        }
        else
        {
          v24 = (float *)(v23 + 12);
          v25 = *(float *)(v23 + 24);
          v26 = (float *)(v23 + 16);
          v27 = (float *)(v23 + 20);
LABEL_25:
          v28 = *v27;
          v29 = *v26;
          v30 = *v24;
          *(float *)(v15 - 24) = *(float *)(v15 - 24) + v25;
          v31 = *(RBX::Link **)(v22 + 72);
          if ( v31 )
          {
            v93.m128_f32[0] = v25;
            v98.m128_f32[0] = v28;
            v97.m128_f32[0] = v29;
            v96.m128_f32[0] = v30;
            ChildInParent = (float *)RBX::Link::getChildInParent(v31);
            v30 = v96.m128_f32[0];
            v29 = v97.m128_f32[0];
            v28 = v98.m128_f32[0];
            v25 = v93.m128_f32[0];
            v18 = *v20;
            v19 = *v21;
          }
          else
          {
            ChildInParent = (float *)(v22 + 100);
          }
          v33 = (float)((float)(ChildInParent[2] * v28)
                      + (float)((float)(ChildInParent[1] * v29) + (float)(*ChildInParent * v30)))
              + ChildInParent[9];
          v34 = (float)((float)(ChildInParent[5] * v28)
                      + (float)((float)(ChildInParent[4] * v29) + (float)(ChildInParent[3] * v30)))
              + ChildInParent[10];
          v35 = (float)((float)((float)(v28 * ChildInParent[8])
                              + (float)((float)(v29 * ChildInParent[7]) + (float)(v30 * ChildInParent[6])))
                      + ChildInParent[11])
              * v25;
          *(float *)(v15 - 36) = (float)(v33 * v25) + *(float *)(v15 - 36);
          *(float *)(v15 - 32) = (float)(v34 * v25) + *(float *)(v15 - 32);
          *(float *)(v15 - 28) = v35 + *(float *)(v15 - 28);
          *v20 = v18 + 1;
          v18 = *v20;
          if ( *v20 >= v19 )
            goto LABEL_34;
        }
      }
      if ( !*(_BYTE *)(v22 + 84) || (v25 = 0.0, *(_QWORD *)(v22 + 48) == v22) )
        v25 = *(float *)(v22 + 160);
      v24 = (float *)(v22 + 148);
      v26 = (float *)(v22 + 152);
      v27 = (float *)(v22 + 156);
      goto LABEL_25;
    }
LABEL_34:
    if ( !*(_BYTE *)(v17 + 84) || (v37 = 0, *(_QWORD *)(v17 + 48) == v17) )
    {
      v37 = (__m128)*(unsigned int *)(v17 + 160);
      if ( !v19 )
      {
LABEL_41:
        *((_DWORD *)v16 + 6) = v37.m128_i32[0];
        *((_DWORD *)v16 + 5) = *(_DWORD *)(v17 + 156);
        v43 = *(_QWORD *)(v17 + 148);
        goto LABEL_42;
      }
    }
    else if ( !v19 )
    {
      goto LABEL_41;
    }
    v38 = _mm_mul_ps(_mm_shuffle_ps(v37, v37, 224), (__m128)*(unsigned __int64 *)(v17 + 148));
    v39 = (__m128)*(unsigned int *)(v17 + 156);
    v39.m128_f32[0] = v39.m128_f32[0] * v37.m128_f32[0];
    v40 = v15 - 36;
    v41 = _mm_shuffle_ps(v38, _mm_shuffle_ps(v39, v38, 48), 132);
    v42 = _mm_add_ps(_mm_shuffle_ps(v41, _mm_shuffle_ps(v37, v41, 32), 36), *(__m128 *)(v15 - 36));
    *(__m128 *)(v15 - 36) = v42;
    v37 = _mm_shuffle_ps(v42, v42, 231);
    if ( v37.m128_f32[0] > 0.0 )
    {
      *(float *)(v15 - 36) = (float)(1.0 / v37.m128_f32[0]) * v42.m128_f32[0];
      *(float *)(v15 - 32) = _mm_shuffle_ps(v42, v42, 229).m128_f32[0] * (float)(1.0 / v37.m128_f32[0]);
      *(float *)(v15 - 28) = _mm_movehl_ps(v42, v42).m128_f32[0] * (float)(1.0 / v37.m128_f32[0]);
    }
    *((_DWORD *)v16 + 6) = v37.m128_i32[0];
    *((_DWORD *)v16 + 5) = *(_DWORD *)(v40 + 8);
    v43 = *(_QWORD *)v40;
LABEL_42:
    *(__int64 *)((char *)v16 + 12) = v43;
    v44 = *(_QWORD *)stack;
    v45 = *((_QWORD *)stack + 1);
    *((_QWORD *)stack + 1) = v45 - 48;
    if ( v44 == v45 - 48 )
      break;
    *(float *)(v45 - 72) = *(float *)(v45 - 72) + v37.m128_f32[0];
    v46 = *(RBX::Link **)(v17 + 72);
    if ( v46 )
    {
      v93 = v37;
      v47 = RBX::Link::getChildInParent(v46);
      v37.m128_i32[0] = v93.m128_i32[0];
      v48 = (float *)v47;
    }
    else
    {
      v48 = (float *)(v17 + 100);
    }
    v9 = *((float *)v16 + 3);
    v10 = *((float *)v16 + 4);
    v11 = *((float *)v16 + 5);
    v12 = (float)((float)(v48[2] * v11) + (float)((float)(v48[1] * v10) + (float)(*v48 * v9))) + v48[9];
    v13 = (float)((float)(v48[5] * v11) + (float)((float)(v48[4] * v10) + (float)(v48[3] * v9))) + v48[10];
    v14 = (float)((float)(v11 * v48[8]) + (float)((float)(v10 * v48[7]) + (float)(v9 * v48[6]))) + v48[11];
    *(float *)(v45 - 84) = (float)(v12 * v37.m128_f32[0]) + *(float *)(v45 - 84);
    *(float *)(v45 - 80) = (float)(v13 * v37.m128_f32[0]) + *(float *)(v45 - 80);
    *(float *)(v45 - 76) = (float)(v14 * v37.m128_f32[0]) + *(float *)(v45 - 76);
    ++*(_DWORD *)(v45 - 88);
  }
  v49 = v88->body;
  v50 = !v88->body->isMassless;
  v99 = v88->body;
  if ( v50 || v49->root == v49 )
  {
    rkMatrix.elt[2][2] = v49->bodyMass.moment.elt[2][2];
    v52 = *(_OWORD *)&v49->bodyMass.moment.elt[0][0];
    *(_OWORD *)&rkMatrix.elt[1][1] = *(_OWORD *)&v49->bodyMass.moment.elt[1][1];
    *(_OWORD *)&rkMatrix.elt[0][0] = v52;
    v51 = v49->bodyMass.mass;
  }
  else
  {
    memset(&rkMatrix, 0, sizeof(rkMatrix));
    v51 = 0.0;
  }
  RBX::Math::getIBodyAtPoint(&iBody, &v88->branch.offset, &rkMatrix, v51);
  v53 = *((_QWORD *)stack + 1);
  if ( v53 >= *((_QWORD *)stack + 2) )
  {
    std::vector<RBX::Cofm::StackElement>::__emplace_back_slow_path<RBX::Cofm*&,G3D::Matrix3>(
      (std::vector<RBX::Cofm::StackElement> *)stack,
      &v88,
      &iBody);
    v55 = *((_QWORD *)stack + 1);
  }
  else
  {
    v92 = iBody;
    *(_QWORD *)v53 = v88;
    *(_DWORD *)(v53 + 8) = 0;
    *(float *)(v53 + 44) = v92.elt[2][2];
    v54 = *(_OWORD *)&v92.elt[0][0];
    *(_OWORD *)(v53 + 28) = *(_OWORD *)&v92.elt[1][1];
    *(_OWORD *)(v53 + 12) = v54;
    v55 = *((_QWORD *)stack + 1) + 48LL;
    *((_QWORD *)stack + 1) = v55;
  }
  v89 = (std::vector<RBX::Cofm::StackElement> *)stack;
  while ( 2 )
  {
    v56 = *(__int64 **)(v55 - 48);
    v57 = *v56;
    v58 = *(_DWORD *)(v55 - 40);
    if ( v58 >= *(_DWORD *)(*v56 + 32) )
      goto LABEL_80;
    v59 = (_DWORD *)(v55 - 40);
    v94 = (_DWORD *)(v57 + 32);
    while ( 2 )
    {
      v101 = v55;
      v60 = (G3D::Matrix3 *)(v55 - 36);
      while ( 2 )
      {
        v61 = *(_QWORD *)(*(_QWORD *)(v57 + 24) + 8LL * v58);
        v62 = *(_QWORD *)(v61 + 56);
        __args = (RBX::Cofm *)v62;
        if ( !v62 )
        {
          v67 = *(_BYTE *)(v61 + 84);
          if ( !v67 || *(_QWORD *)(v61 + 48) == v61 )
          {
            v93.m128_i32[0] = *(_DWORD *)(v61 + 160);
            v63 = (__m128)*(unsigned int *)(v61 + 148);
            v64 = (__m128)*(unsigned int *)(v61 + 152);
            v65 = (__m128)*(unsigned int *)(v61 + 156);
            if ( !v67 )
              goto LABEL_65;
          }
          else
          {
            v63 = (__m128)*(unsigned int *)(v61 + 148);
            v64 = (__m128)*(unsigned int *)(v61 + 152);
            v65 = (__m128)*(unsigned int *)(v61 + 156);
            v93.m128_i32[0] = 0;
          }
          v68 = byte_58DF6C;
          if ( *(_QWORD *)(v61 + 48) != v61 )
          {
LABEL_66:
            v92.elt[2][2] = *((float *)v68 + 8);
            v66 = *(_OWORD *)v68;
            *(_OWORD *)&v92.elt[1][1] = *((_OWORD *)v68 + 1);
LABEL_67:
            *(_OWORD *)&v92.elt[0][0] = v66;
            v69 = *(RBX::Link **)(v61 + 72);
            if ( v69 )
            {
              v98 = v65;
              v97 = v64;
              v96 = v63;
              v70 = RBX::Link::getChildInParent(v69);
              v63 = v96;
              v64 = v97;
              v65 = v98;
              v71 = v70;
            }
            else
            {
              v71 = (const RBX::CoordinateFrame *)(v61 + 100);
            }
            v72 = _mm_add_ps(
                    (__m128)*(unsigned __int64 *)&v71->translation.x,
                    _mm_add_ps(
                      _mm_mul_ps(
                        _mm_shuffle_ps(v65, v65, 224),
                        _mm_unpacklo_ps(
                          (__m128)LODWORD(v71->rotation.elt[0][2]),
                          (__m128)LODWORD(v71->rotation.elt[1][2]))),
                      _mm_add_ps(
                        _mm_mul_ps(
                          _mm_shuffle_ps(v64, v64, 224),
                          _mm_unpacklo_ps(
                            (__m128)LODWORD(v71->rotation.elt[0][1]),
                            (__m128)LODWORD(v71->rotation.elt[1][1]))),
                        _mm_mul_ps(
                          _mm_shuffle_ps(v63, v63, 224),
                          _mm_unpacklo_ps(
                            (__m128)LODWORD(v71->rotation.elt[0][0]),
                            (__m128)LODWORD(v71->rotation.elt[1][0]))))));
            v73 = (float)((float)((float)(v65.m128_f32[0] * v71->rotation.elt[2][2])
                                + (float)((float)(v64.m128_f32[0] * v71->rotation.elt[2][1])
                                        + (float)(v63.m128_f32[0] * v71->rotation.elt[2][0])))
                        + v71->translation.z)
                - *((float *)v56 + 5);
            _mm_storel_ps((double *)&p.x, _mm_sub_ps(v72, (__m128)*(unsigned __int64 *)((char *)v56 + 12)));
            p.z = v73;
            RBX::Math::momentToWorldSpace(&iBody, &v92, &v71->rotation);
            RBX::Math::getIBodyAtPoint(&rkMatrix, &p, &iBody, v93.m128_f32[0]);
            G3D::Matrix3::operator+=(v60, &rkMatrix);
            v58 = ++*v59;
            if ( *v59 >= *v94 )
            {
              v55 = v101;
              goto LABEL_80;
            }
            continue;
          }
LABEL_65:
          v68 = (char *)(v61 + 164);
          goto LABEL_66;
        }
        break;
      }
      if ( !*(_BYTE *)(v62 + 8) )
      {
        v93.m128_i32[0] = *(_DWORD *)(v62 + 24);
        v63 = (__m128)*(unsigned int *)(v62 + 12);
        v64 = (__m128)*(unsigned int *)(v62 + 16);
        v65 = (__m128)*(unsigned int *)(v62 + 20);
        v92.elt[2][2] = *(float *)(v62 + 60);
        *(_OWORD *)&v92.elt[1][1] = *(_OWORD *)(v62 + 44);
        v66 = *(_OWORD *)(v62 + 28);
        goto LABEL_67;
      }
      v74 = (const RBX::Vector3 *)(v62 + 12);
      if ( !*(_BYTE *)(v61 + 84) || *(_QWORD *)(v61 + 48) == v61 )
      {
        rkMatrix.elt[2][2] = *(float *)(v61 + 196);
        v77 = *(_OWORD *)(v61 + 164);
        *(_OWORD *)&rkMatrix.elt[1][1] = *(_OWORD *)(v61 + 180);
        *(_OWORD *)&rkMatrix.elt[0][0] = v77;
        v76 = v89;
        v75 = *(float *)(v61 + 160);
      }
      else
      {
        memset(&rkMatrix, 0, sizeof(rkMatrix));
        v75 = 0.0;
        v76 = v89;
      }
      RBX::Math::getIBodyAtPoint(&iBody, v74, &rkMatrix, v75);
      v78 = *((_QWORD *)v76 + 1);
      if ( v78 >= *((_QWORD *)v76 + 2) )
      {
        std::vector<RBX::Cofm::StackElement>::__emplace_back_slow_path<RBX::Cofm*&,G3D::Matrix3>(v76, &__args, &iBody);
        v55 = *((_QWORD *)v76 + 1);
      }
      else
      {
        v79 = __args;
        v80 = v100;
        v100->elt[2][2] = iBody.elt[2][2];
        v81 = *(_OWORD *)&iBody.elt[0][0];
        *(_OWORD *)&v80->elt[1][1] = *(_OWORD *)&iBody.elt[1][1];
        *(_OWORD *)&v80->elt[0][0] = v81;
        *(_QWORD *)v78 = v79;
        *(_DWORD *)(v78 + 8) = 0;
        *(float *)(v78 + 44) = v80->elt[2][2];
        v82 = *(_OWORD *)&v80->elt[0][0];
        *(_OWORD *)(v78 + 28) = *(_OWORD *)&v80->elt[1][1];
        *(_OWORD *)(v78 + 12) = v82;
        v55 = *((_QWORD *)v76 + 1) + 48LL;
        *((_QWORD *)v76 + 1) = v55;
      }
      v56 = *(__int64 **)(v55 - 48);
      v57 = *v56;
      v59 = (_DWORD *)(v55 - 40);
      v58 = *(_DWORD *)(v55 - 40);
      v94 = (_DWORD *)(*v56 + 32);
      if ( v58 < *(_DWORD *)(v57 + 32) )
        continue;
      break;
    }
LABEL_80:
    *((_DWORD *)v56 + 15) = *(_DWORD *)(v55 - 4);
    v83 = *(_OWORD *)(v55 - 36);
    *(_OWORD *)((char *)v56 + 44) = *(_OWORD *)(v55 - 20);
    *(_OWORD *)((char *)v56 + 28) = v83;
    *((_BYTE *)v56 + 8) = 0;
    v84 = *(_QWORD *)v89;
    v55 = *((_QWORD *)v89 + 1) - 48LL;
    *((_QWORD *)v89 + 1) = v55;
    if ( v84 != v55 )
      continue;
    break;
  }
  if ( RBX::Math::isNanInfDenormMatrix3(&v88->branch.moment) )
  {
    v85 = v88;
    if ( v99->root == v99 )
      v86 = &xmmword_58DF90;
    else
      v86 = (__int128 *)byte_58DF6C;
    v88->branch.moment.elt[2][2] = *((float *)v86 + 8);
    v87 = *v86;
    *(_OWORD *)&v85->branch.moment.elt[1][1] = v86[1];
    *(_OWORD *)&v85->branch.moment.elt[0][0] = v87;
    *(_QWORD *)&v85->branch.offset.x = 0;
    v85->branch.offset.z = 0.0;
  }
}


// Address: 0x1d22140 | Name: _ZN3RBX4Cofm13updateIfDirtyEv
void __fastcall RBX::Cofm::updateIfDirty(RBX::Cofm *this)
{
  RBX::Cofm::updateBranch(this, this->body->sharedCofmStack);
}


// Address: 0x1d22420 | Name: _GLOBAL__sub_I_Cofm.cpp
void __cdecl GLOBAL__sub_I_Cofm_cpp()
{
  qword_2AABCB8 = (__int64)boost::system::generic_category();
  qword_2AABCC0 = (__int64)boost::system::generic_category();
  qword_2AABCC8 = (__int64)boost::system::system_category();
  stru_2AABCD0.value = 1;
  stru_2AABCD0.name = "DebugIgnoreCOFMSanitizationAssert";
  dword_2AABCE0 = FLog::RegisterFlag(
                    "DebugIgnoreCOFMSanitizationAssert",
                    &stru_2AABCD0,
                    FastVarType::FASTVARTYPE_STATIC);
}


