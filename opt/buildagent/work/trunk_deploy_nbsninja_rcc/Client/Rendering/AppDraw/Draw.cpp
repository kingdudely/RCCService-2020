// Address: 0x1f6d820 | Name: _ZN3RBX4Draw9partAdornERKNS_4PartEPNS_5AdornERKN3G3D6Color3E
// attributes: thunk
void __fastcall RBX::Draw::partAdorn(const RBX::Part *part, RBX::Adorn *adorn, const G3D::Color3 *controllerColor)
{
  RBX::Draw::adornSurfaces(part, adorn, controllerColor);
}


// Address: 0x1f6d830 | Name: _ZN3RBX4Draw13adornSurfacesERKNS_4PartEPNS_5AdornERKN3G3D6Color3E
void __fastcall RBX::Draw::adornSurfaces(const RBX::Part *part, RBX::Adorn *adorn, const G3D::Color3 *controllerColor)
{
  if ( (unsigned int)(part->surfaceType.data[0] - 6) <= 2 )
    RBX::Draw::constraint(part, adorn, 0, controllerColor);
  if ( (unsigned int)(part->surfaceType.data[1] - 6) <= 2 )
    RBX::Draw::constraint(part, adorn, 1, controllerColor);
  if ( (unsigned int)(part->surfaceType.data[2] - 6) <= 2 )
    RBX::Draw::constraint(part, adorn, 2, controllerColor);
  if ( (unsigned int)(part->surfaceType.data[3] - 6) <= 2 )
    RBX::Draw::constraint(part, adorn, 3, controllerColor);
  if ( (unsigned int)(part->surfaceType.data[4] - 6) <= 2 )
    RBX::Draw::constraint(part, adorn, 4, controllerColor);
  if ( (unsigned int)(part->surfaceType.data[5] - 6) <= 2 )
    RBX::Draw::constraint(part, adorn, 5, controllerColor);
}


// Address: 0x1f6d920 | Name: _ZN3RBX4Draw12selectionBoxERKNS_4PartEPNS_5AdornENS_11SelectStateEf
void __fastcall RBX::Draw::selectionBox(
        const RBX::Part *part,
        RBX::Adorn *adorn,
        RBX::SelectState selectState,
        float lineThickness)
{
  const G3D::Color3 *v4; // rax
  G3D::Color4 selectColor; // [rsp+10h] [rbp-28h] BYREF

  if ( selectState == RBX::SelectState::SELECT_HOVER && byte_2869460 )
  {
    (*(void (__fastcall **)(RBX::Adorn *, G3D::CoordinateFrame *))(*(_QWORD *)adorn + 176LL))(
      adorn,
      &part->coordinateFrame);
    RBX::Draw::selectionBox(
      &part->coordinateFrame,
      &part->gridSize,
      adorn,
      &stru_2AB7DB0,
      lineThickness + lineThickness);
  }
  else if ( selectState != RBX::SelectState::SELECT_HOVER )
  {
    if ( selectState )
    {
      v4 = G3D::Color3::orange();
      selectColor.r = v4->r;
      selectColor.g = v4->g;
      selectColor.b = v4->b;
      selectColor.a = 1.0;
    }
    else
    {
      selectColor = (G3D::Color4)xmmword_2AB7DC0;
    }
    RBX::Draw::selectionBox(&part->coordinateFrame, &part->gridSize, adorn, &selectColor, lineThickness);
  }
}


// Address: 0x1f6d9f0 | Name: _ZN3RBX4Draw12selectionBoxERKNS_4PartEPNS_5AdornERKN3G3D6Color4Ef
void __fastcall RBX::Draw::selectionBox(
        const RBX::Part *part,
        RBX::Adorn *adorn,
        const G3D::Color4 *selectColor,
        float lineThickness)
{
  RBX::Draw::selectionBox(&part->coordinateFrame, &part->gridSize, adorn, selectColor, lineThickness);
}


// Address: 0x1f6da10 | Name: _ZN3RBX4Draw12selectionBoxERNS_13ModelInstanceEPNS_5AdornERKN3G3D6Color4Ef
void __fastcall RBX::Draw::selectionBox(
        RBX::ModelInstance *model,
        RBX::Adorn *adorn,
        const G3D::Color4 *selectColor,
        float lineThickness)
{
  RBX::Part v5; // [rsp+10h] [rbp-78h] BYREF

  RBX::ModelInstance::computePart(&v5, model);
  RBX::Draw::selectionBox(&v5.coordinateFrame, &v5.gridSize, adorn, selectColor, lineThickness);
}


// Address: 0x1f6da60 | Name: _ZN3RBX4Draw10constraintERKNS_4PartEPNS_5AdornEiRKN3G3D6Color3E
void __fastcall RBX::Draw::constraint(
        const RBX::Part *part,
        RBX::Adorn *adorn,
        int face,
        const G3D::Color3 *controllerColor)
{
  _BOOL8 v7; // rbp
  Vector6<RBX::SurfaceType>::$6DCA4632691BE7DD1CF9833283A8B8A0 v9; // r13d
  float v10; // xmm1_4
  const RBX::Matrix3 *AxisRotationMatrix; // rax
  __int128 v12; // xmm0
  __m128 v13; // xmm3
  __int64 v14; // [rsp+8h] [rbp-E0h]
  float v15; // [rsp+10h] [rbp-D8h]
  G3D::Matrix3 v16; // [rsp+18h] [rbp-D0h] BYREF
  double v17; // [rsp+40h] [rbp-A8h] BYREF
  float v18; // [rsp+48h] [rbp-A0h]
  G3D::Matrix3 rkMatrix; // [rsp+50h] [rbp-98h] BYREF
  __int64 v20; // [rsp+74h] [rbp-74h]
  float v21; // [rsp+7Ch] [rbp-6Ch]
  G3D::Matrix3 v22; // [rsp+80h] [rbp-68h] BYREF
  __int64 v23; // [rsp+A4h] [rbp-44h] BYREF
  int v24; // [rsp+ACh] [rbp-3Ch]

  v7 = face > 2;
  v9 = part->surfaceType.data[face];
  v10 = part->gridSize.z * 0.5;
  _mm_storel_ps(&v17, _mm_mul_ps((__m128)*(unsigned __int64 *)&part->gridSize.x, *(__m128 *)&stru_3EB1B0.x));
  v18 = v10;
  AxisRotationMatrix = RBX::Math::getAxisRotationMatrix(face);
  v14 = 0;
  v15 = 0.0;
  *((float *)&v14 + face % 3) = flt_4900F0[v7] * *((float *)&v17 + face % 3);
  rkMatrix.elt[2][2] = AxisRotationMatrix->elt[2][2];
  v12 = *(_OWORD *)&AxisRotationMatrix->elt[0][0];
  *(_OWORD *)&rkMatrix.elt[1][1] = *(_OWORD *)&AxisRotationMatrix->elt[1][1];
  *(_OWORD *)&rkMatrix.elt[0][0] = v12;
  v20 = v14;
  v21 = v15;
  G3D::Matrix3::operator*(&v16, &part->coordinateFrame.rotation, &rkMatrix);
  v13 = _mm_add_ps(
          (__m128)*(unsigned __int64 *)&part->coordinateFrame.translation.x,
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps((__m128)LODWORD(v21), (__m128)LODWORD(v21), 224),
              _mm_unpacklo_ps(
                (__m128)LODWORD(part->coordinateFrame.rotation.elt[0][2]),
                (__m128)LODWORD(part->coordinateFrame.rotation.elt[1][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)HIDWORD(v20), (__m128)HIDWORD(v20), 224),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(part->coordinateFrame.rotation.elt[0][1]),
                  (__m128)LODWORD(part->coordinateFrame.rotation.elt[1][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)(unsigned int)v20, (__m128)(unsigned int)v20, 224),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(part->coordinateFrame.rotation.elt[0][0]),
                  (__m128)LODWORD(part->coordinateFrame.rotation.elt[1][0]))))));
  *(float *)&v12 = (float)((float)(v21 * part->coordinateFrame.rotation.elt[2][2])
                         + (float)((float)(*((float *)&v20 + 1) * part->coordinateFrame.rotation.elt[2][1])
                                 + (float)(*(float *)&v20 * part->coordinateFrame.rotation.elt[2][0])))
                 + part->coordinateFrame.translation.z;
  v22 = v16;
  _mm_storel_ps((double *)&v23, v13);
  v24 = v12;
  (*(void (__fastcall **)(RBX::Adorn *, G3D::Matrix3 *))(*(_QWORD *)adorn + 176LL))(adorn, &v22);
  *((_DWORD *)adorn + 7) = 0;
  *(G3D::Color3 *)&v16.elt[0][0] = *G3D::Color3::yellow();
  v16.elt[1][0] = 1.0;
  (*(void (__fastcall **)(RBX::Adorn *, G3D::Matrix3 *, __int64, float, float))(*(_QWORD *)adorn + 240LL))(
    adorn,
    &v16,
    1,
    0.2,
    1.0);
  if ( (unsigned int)(v9 - 7) <= 1 )
  {
    *(_QWORD *)&v16.elt[0][0] = *(_QWORD *)&controllerColor->r;
    v16.elt[0][2] = controllerColor->b;
    v16.elt[1][0] = 1.0;
    (*(void (__fastcall **)(RBX::Adorn *, G3D::Matrix3 *, __int64, float, float))(*(_QWORD *)adorn + 240LL))(
      adorn,
      &v16,
      1,
      0.40000001,
      0.25);
  }
}


// Address: 0x1f6dcc0 | Name: _ZN3RBX4Draw12selectionBoxERKN3G3D15CoordinateFrameERKNS1_7Vector3EPNS_5AdornERKNS1_6Color4Ef
void __fastcall RBX::Draw::selectionBox(
        const RBX::CoordinateFrame *cframe,
        const RBX::Vector3 *gridSize,
        RBX::Adorn *adorn,
        G3D::Color4 *selectColor,
        __m128 lineThickness)
{
  __int64 v6; // rax
  __m128 v7; // xmm3
  __m128 v8; // xmm3
  float v9; // xmm1_4
  __m128 v10; // xmm3
  float v11; // xmm0_4
  float v12; // xmm0_4
  __int128 z_low; // xmm0
  __m128 v14; // xmm2
  __m128 x_low; // xmm9
  __m128 y_low; // xmm1
  float v17; // xmm0_4
  __m128 v18; // xmm10
  __int64 i; // rbx
  unsigned __int8 v20; // cl
  unsigned __int8 v21; // dl
  __m128 v22; // xmm2
  float v23; // xmm0_4
  __int64 v24; // r15
  float v25; // xmm8_4
  __int64 v26; // r14
  __m128 v27; // xmm6
  __m128 v28; // xmm7
  __m128 v29; // xmm4
  __m128 v30; // xmm5
  int v31; // ebp
  double v32; // xmm1_8
  double v33; // xmm3_8
  __int64 v34; // rax
  G3D::Vector3 v35; // [rsp+8h] [rbp-120h] BYREF
  __int64 v36; // [rsp+18h] [rbp-110h]
  float v37; // [rsp+20h] [rbp-108h]
  float v38; // [rsp+24h] [rbp-104h]
  RBX::Color4 *color; // [rsp+28h] [rbp-100h]
  RBX::AABox box; // [rsp+30h] [rbp-F8h] BYREF
  unsigned int v41; // [rsp+48h] [rbp-E0h]
  unsigned int v42; // [rsp+4Ch] [rbp-DCh]
  __m128 v43; // [rsp+50h] [rbp-D8h]
  double v44; // [rsp+60h] [rbp-C8h] BYREF
  float v45; // [rsp+68h] [rbp-C0h]
  __m128 v46; // [rsp+70h] [rbp-B8h]
  __m128 v47; // [rsp+80h] [rbp-A8h]
  __int64 v48; // [rsp+98h] [rbp-90h]
  __m128 v49; // [rsp+A0h] [rbp-88h]
  __m128 v50; // [rsp+B0h] [rbp-78h]
  __m128 v51; // [rsp+C0h] [rbp-68h]
  __m128 v52; // [rsp+D0h] [rbp-58h]
  __m128 v53; // [rsp+E0h] [rbp-48h]

  v46 = lineThickness;
  color = selectColor;
  if ( !(**(__int64 (__fastcall ***)(RBX::Adorn *))adorn)(adorn) )
    goto LABEL_5;
  v6 = (**(__int64 (__fastcall ***)(RBX::Adorn *))adorn)(adorn);
  v7 = _mm_sub_ps(
         _mm_unpacklo_ps((__m128)LODWORD(cframe->translation.x), (__m128)LODWORD(cframe->translation.z)),
         _mm_unpacklo_ps((__m128)*(unsigned int *)(v6 + 208), (__m128)*(unsigned int *)(v6 + 216)));
  v8 = _mm_mul_ps(v7, v7);
  v9 = (float)((float)(cframe->translation.y - *(float *)(v6 + 212))
             * (float)(cframe->translation.y - *(float *)(v6 + 212)))
     + v8.m128_f32[0];
  v10 = _mm_shuffle_ps(v8, v8, 229);
  v10.m128_f32[0] = v10.m128_f32[0] + v9;
  v43 = v10;
  v11 = *(&gridSize->x + (int)G3D::Vector3::primaryAxis(gridSize));
  v12 = v11 * v11;
  if ( v10.m128_f32[0] <= v12 )
    goto LABEL_5;
  if ( (float)(v43.m128_f32[0] - v12) > (float)((float)(1500.0 * v46.m128_f32[0]) * (float)(1500.0 * v46.m128_f32[0])) )
  {
    v43 = _mm_mul_ps((__m128)*(unsigned __int64 *)&gridSize->x, *(__m128 *)&stru_3EB1B0.x);
    z_low = LODWORD(gridSize->z);
    *(float *)&z_low = *(float *)&z_low * 0.5;
    v47 = (__m128)z_low;
    (*(void (__fastcall **)(RBX::Adorn *, const RBX::CoordinateFrame *))(*(_QWORD *)adorn + 176LL))(adorn, cframe);
    v14 = v43;
    _mm_storel_ps((double *)&box.lo.x, _mm_xor_ps(v43, *(__m128 *)&stru_3E4970.x));
    box.lo.z = -*(float *)&z_low;
    _mm_storel_ps((double *)&box.hi.x, v14);
    LODWORD(box.hi.z) = z_low;
    RBX::DrawAdorn::outlineBox(adorn, &box, color);
  }
  else
  {
LABEL_5:
    (*(void (__fastcall **)(RBX::Adorn *, const RBX::CoordinateFrame *))(*(_QWORD *)adorn + 176LL))(adorn, cframe);
    *((_DWORD *)adorn + 7) = 1;
    x_low = (__m128)LODWORD(gridSize->x);
    x_low.m128_f32[0] = x_low.m128_f32[0] * 0.5;
    y_low = (__m128)LODWORD(gridSize->y);
    y_low.m128_f32[0] = y_low.m128_f32[0] * 0.5;
    v17 = 0.5 * gridSize->z;
    _mm_storel_ps(&v44, _mm_unpacklo_ps(x_low, y_low));
    v45 = v17;
    v18 = v46;
    v53 = _mm_xor_ps(*(__m128 *)&stru_3E4970.x, v46);
    for ( i = 0; ; i = v48 )
    {
      v48 = i + 1;
      v20 = (unsigned __int8)(i + 1) % 3u;
      v21 = (unsigned __int8)(i + 2) % 3u;
      v22 = _mm_xor_ps(x_low, *(__m128 *)&stru_3E4970.x);
      v23 = v18.m128_f32[0];
      if ( i )
        v23 = v53.m128_f32[0];
      v22.m128_f32[0] = v22.m128_f32[0] - v23;
      v24 = v20;
      v25 = *((float *)&v44 + v20);
      v26 = v21;
      v30 = (__m128)*((unsigned int *)&v44 + v21);
      x_low.m128_f32[0] = x_low.m128_f32[0] + v23;
      v27 = _mm_xor_ps(v30, *(__m128 *)&stru_3E4970.x);
      v27.m128_f32[0] = v27.m128_f32[0] - v18.m128_f32[0];
      v28 = v18;
      v28.m128_f32[0] = v18.m128_f32[0] - v30.m128_f32[0];
      v29 = v30;
      v29.m128_f32[0] = v30.m128_f32[0] - v18.m128_f32[0];
      v30.m128_f32[0] = v30.m128_f32[0] + v18.m128_f32[0];
      v31 = -3;
      v43 = x_low;
      v47 = v22;
      v38 = v25;
      v52 = v30;
      v51 = v27;
      v50 = v28;
      v49 = v29;
      do
      {
        HIDWORD(v33) = 0;
        *(float *)&v33 = (float)(v31 + 2) * v25;
        HIDWORD(v32) = 0;
        *(float *)&v32 = *(float *)&v33 - v18.m128_f32[0];
        *(float *)&v33 = *(float *)&v33 + v18.m128_f32[0];
        v36 = 0;
        v37 = 0.0;
        *(_QWORD *)&v35.x = 0;
        v35.z = 0.0;
        *((_DWORD *)&v36 + i) = v22.m128_i32[0];
        *((_DWORD *)&v36 + v24) = LODWORD(v32);
        *((_DWORD *)&v36 + v26) = v27.m128_i32[0];
        *((_DWORD *)&v35.x + i) = x_low.m128_i32[0];
        *((_DWORD *)&v35.x + v24) = LODWORD(v33);
        *((_DWORD *)&v35.x + v26) = v28.m128_i32[0];
        if ( v35.x >= *(float *)&v36 && v35.y >= *((float *)&v36 + 1) && v35.z >= v37 )
        {
          box.lo.z = v37;
          *(_QWORD *)&box.lo.x = v36;
          box.hi = v35;
          v34 = *(_QWORD *)adorn;
          v42 = LODWORD(v33);
          v41 = LODWORD(v32);
          (*(void (__fastcall **)(RBX::Adorn *, RBX::AABox *, RBX::Color4 *))(v34 + 184))(adorn, &box, color);
          *(_QWORD *)&v32 = v41;
          *(_QWORD *)&v33 = v42;
          v29.m128_u64[0] = v49.m128_u64[0];
          v28.m128_u64[0] = v50.m128_u64[0];
          v27.m128_u64[0] = v51.m128_u64[0];
          v30.m128_u64[0] = v52.m128_u64[0];
          v25 = v38;
          v22.m128_u64[0] = v47.m128_u64[0];
          x_low.m128_i32[0] = v43.m128_i32[0];
          v18 = v46;
        }
        v36 = 0;
        v37 = 0.0;
        memset(&v35, 0, sizeof(v35));
        *((_DWORD *)&v36 + i) = v22.m128_i32[0];
        *((_DWORD *)&v36 + v24) = LODWORD(v32);
        *((_DWORD *)&v36 + v26) = v29.m128_i32[0];
        *((_DWORD *)&v35.x + i) = x_low.m128_i32[0];
        *((_DWORD *)&v35.x + v24) = LODWORD(v33);
        *((_DWORD *)&v35.x + v26) = v30.m128_i32[0];
        if ( v35.x >= *(float *)&v36 && v35.y >= *((float *)&v36 + 1) && v35.z >= v37 )
        {
          box.lo.z = v37;
          *(_QWORD *)&box.lo.x = v36;
          box.hi = v35;
          (*(void (__fastcall **)(RBX::Adorn *, RBX::AABox *, RBX::Color4 *, float, double, double, double, double, double, double, double))(*(_QWORD *)adorn + 184LL))(
            adorn,
            &box,
            color,
            v35.z,
            v32,
            *(double *)v22.m128_u64,
            v33,
            *(double *)v29.m128_u64,
            *(double *)v30.m128_u64,
            *(double *)v27.m128_u64,
            *(double *)v28.m128_u64);
          v29.m128_u64[0] = v49.m128_u64[0];
          v28.m128_u64[0] = v50.m128_u64[0];
          v27.m128_u64[0] = v51.m128_u64[0];
          v30.m128_u64[0] = v52.m128_u64[0];
          v25 = v38;
          v22.m128_u64[0] = v47.m128_u64[0];
          x_low.m128_i32[0] = v43.m128_i32[0];
          v18 = v46;
        }
        v31 += 2;
      }
      while ( v31 < 0 );
      if ( v48 == 3 )
        break;
      x_low = (__m128)*((unsigned int *)&v44 + i + 1);
    }
  }
}


// Address: 0x1f6e1b0 | Name: _GLOBAL__sub_I_Draw.cpp
void __cdecl GLOBAL__sub_I_Draw_cpp()
{
  qword_2AB7D90 = (__int64)boost::system::generic_category();
  qword_2AB7D98 = (__int64)boost::system::generic_category();
  qword_2AB7DA0 = (__int64)boost::system::system_category();
  stru_2AB7DB0 = (G3D::Color4)xmmword_3EAEF0;
  xmmword_2AB7DC0 = xmmword_3E7B20;
}


