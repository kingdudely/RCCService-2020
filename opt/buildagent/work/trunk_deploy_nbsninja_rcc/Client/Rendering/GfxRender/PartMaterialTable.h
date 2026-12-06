// Address: 0x2096c00 | Name: _ZN3RBX8Graphics17PartMaterialTable22getDefaultMaterialDescENS1_10MaterialIdE
RBX::Graphics::PartMaterialTable *__fastcall RBX::Graphics::PartMaterialTable::getDefaultMaterialDesc(
        RBX::Graphics::PartMaterialTable *this,
        RBX::Graphics::PartMaterialTable::MaterialId a2,
        int a3)
{
  __int128 v3; // xmm0
  RBX::Graphics::PartMaterialTable *result; // rax
  __int128 v5; // xmm0
  __int128 v6; // xmm0
  __int128 v7; // xmm0
  __int128 v8; // xmm0
  __int128 v9; // xmm0
  __int128 v10; // xmm0

  *(RBX::Vector4 *)((char *)this + 4) = stru_3E5460;
  *(_OWORD *)((char *)this + 20) = xmmword_3EAE60;
  *(RBX::Vector4 *)((char *)this + 36) = stru_3E5460;
  *(_OWORD *)((char *)this + 52) = 0;
  *(RBX::Vector4 *)((char *)this + 68) = stru_3E5460;
  *(RBX::Vector4 *)((char *)this + 84) = stru_3E5460;
  *(_OWORD *)((char *)this + 100) = xmmword_3EAE60;
  *(RBX::Vector4 *)((char *)this + 116) = stru_3E5460;
  *(_OWORD *)((char *)this + 132) = 0;
  *(RBX::Vector4 *)((char *)this + 148) = stru_3E5460;
  *(_OWORD *)((char *)this + 248) = 0;
  *(_OWORD *)((char *)this + 232) = 0;
  *(_OWORD *)((char *)this + 216) = 0;
  *(_OWORD *)((char *)this + 200) = 0;
  *(_OWORD *)((char *)this + 184) = 0;
  *(_OWORD *)((char *)this + 168) = 0;
  switch ( a3 )
  {
    case 0:
      *(_DWORD *)this = 0;
      *((_WORD *)this + 82) = 257;
      v3 = xmmword_3E7860;
      goto LABEL_4;
    case 1:
      *(_DWORD *)this = 1;
      *((_WORD *)this + 82) = 257;
      v3 = xmmword_3E7460;
LABEL_4:
      *(_OWORD *)((char *)this + 4) = v3;
      *((_DWORD *)this + 9) = 1056964608;
      return this;
    case 2:
      *(_DWORD *)this = 2;
      *((_WORD *)this + 82) = 257;
      v5 = xmmword_3E6410;
      goto LABEL_7;
    case 3:
      *(_DWORD *)this = 3;
      *((_WORD *)this + 82) = 257;
      v5 = xmmword_3E8720;
LABEL_7:
      *(_OWORD *)((char *)this + 4) = v5;
      *((_DWORD *)this + 9) = 0;
      *((_DWORD *)this + 20) = 0;
      return this;
    case 4:
      *(_DWORD *)this = 4;
      *((_WORD *)this + 82) = 257;
      *(_OWORD *)((char *)this + 4) = xmmword_3E5260;
      *((_DWORD *)this + 9) = 0;
      return this;
    case 5:
      *(_DWORD *)this = 5;
      *((_WORD *)this + 82) = 0;
      *(_OWORD *)((char *)this + 4) = xmmword_3EAFF0;
      *(_OWORD *)((char *)this + 20) = xmmword_3E7E10;
      v6 = xmmword_3E5250;
      goto LABEL_25;
    case 6:
      *(_DWORD *)this = 6;
      *((_WORD *)this + 82) = 0;
      *(_OWORD *)((char *)this + 4) = xmmword_3EAFF0;
      v7 = xmmword_3E4B80;
      goto LABEL_29;
    case 7:
      *(_DWORD *)this = 6;
      *((_WORD *)this + 82) = 0;
      *(_OWORD *)((char *)this + 4) = xmmword_3E5240;
      v8 = xmmword_3E9450;
      goto LABEL_24;
    case 8:
      *(_DWORD *)this = 7;
      *((_WORD *)this + 82) = 0;
      *(_OWORD *)((char *)this + 4) = xmmword_3E4B70;
      v9 = xmmword_3E7450;
      goto LABEL_14;
    case 9:
      *(_DWORD *)this = 7;
      *((_WORD *)this + 82) = 256;
      *(_OWORD *)((char *)this + 4) = xmmword_3EACF0;
      v9 = xmmword_3E8370;
LABEL_14:
      *(_OWORD *)((char *)this + 20) = v9;
      *(_OWORD *)((char *)this + 36) = xmmword_3E7440;
      *(_OWORD *)((char *)this + 52) = xmmword_3E9AF0;
      return this;
    case 10:
      *(_DWORD *)this = 7;
      *((_WORD *)this + 82) = 256;
      *(_OWORD *)((char *)this + 4) = xmmword_3E5CD0;
      *(_OWORD *)((char *)this + 20) = xmmword_3E56B0;
      *(_OWORD *)((char *)this + 36) = xmmword_3E9AE0;
      *(_OWORD *)((char *)this + 52) = xmmword_3EA290;
      return this;
    case 11:
      *(_DWORD *)this = 6;
      *((_WORD *)this + 82) = 0;
      *(_OWORD *)((char *)this + 4) = xmmword_3E5230;
      v7 = xmmword_3E7850;
      goto LABEL_29;
    case 12:
      *(_DWORD *)this = 5;
      *((_WORD *)this + 82) = 0;
      *(_OWORD *)((char *)this + 4) = xmmword_3E9810;
      *(_OWORD *)((char *)this + 20) = xmmword_3E7840;
      v6 = xmmword_3E7BD0;
      goto LABEL_25;
    case 13:
      *(_DWORD *)this = 7;
      *((_WORD *)this + 82) = 0;
      *(_OWORD *)((char *)this + 4) = xmmword_3E6C60;
      *(_OWORD *)((char *)this + 20) = xmmword_3E5CC0;
      *(_OWORD *)((char *)this + 36) = xmmword_3EA6C0;
      *(_OWORD *)((char *)this + 52) = 0x3F19999Au;
      return this;
    case 14:
      *(_DWORD *)this = 5;
      *((_WORD *)this + 82) = 0;
      *(_OWORD *)((char *)this + 4) = xmmword_3E7E00;
      v8 = xmmword_3E8710;
      goto LABEL_24;
    case 15:
      *(_DWORD *)this = 8;
      *((_WORD *)this + 82) = 1;
      *(_OWORD *)((char *)this + 4) = xmmword_3E5CB0;
      *(_OWORD *)((char *)this + 20) = xmmword_3E8360;
      *(_OWORD *)((char *)this + 36) = xmmword_3E5A70;
      *(_OWORD *)((char *)this + 52) = xmmword_3E7BC0;
      return this;
    case 16:
      *(_DWORD *)this = 5;
      *((_WORD *)this + 82) = 0;
      *(_OWORD *)((char *)this + 4) = xmmword_3EAFF0;
      v8 = xmmword_3E8E20;
      goto LABEL_24;
    case 17:
      *(_DWORD *)this = 6;
      *((_WORD *)this + 82) = 0;
      *(_OWORD *)((char *)this + 4) = xmmword_3E5A60;
      v8 = xmmword_3E6C50;
      goto LABEL_24;
    case 18:
      *(_DWORD *)this = 5;
      *((_WORD *)this + 82) = 0;
      *(_OWORD *)((char *)this + 4) = xmmword_3E60C0;
      v8 = xmmword_3EA280;
LABEL_24:
      *(_OWORD *)((char *)this + 20) = v8;
      v6 = xmmword_3E8280;
LABEL_25:
      *(_OWORD *)((char *)this + 36) = v6;
      *(_OWORD *)((char *)this + 52) = xmmword_3EA480;
      return this;
    case 19:
      *(_DWORD *)this = 5;
      *((_WORD *)this + 82) = 0;
      *(_OWORD *)((char *)this + 4) = xmmword_3E7430;
      v7 = xmmword_3E9AD0;
      goto LABEL_29;
    case 20:
      *(_DWORD *)this = 8;
      *((_WORD *)this + 82) = 1;
      v10 = xmmword_3E9800;
      goto LABEL_33;
    case 21:
      *(_DWORD *)this = 6;
      *((_WORD *)this + 82) = 0;
      *(_OWORD *)((char *)this + 4) = xmmword_3EAFE0;
      v7 = xmmword_3E9140;
LABEL_29:
      *(_OWORD *)((char *)this + 20) = v7;
      *(_OWORD *)((char *)this + 36) = xmmword_3E8280;
      *(_OWORD *)((char *)this + 52) = 0;
      return this;
    case 22:
      *(_DWORD *)this = 9;
      *((_WORD *)this + 82) = 0;
      goto LABEL_32;
    case 23:
      *(_DWORD *)this = 10;
      *((_WORD *)this + 82) = 1;
LABEL_32:
      v10 = xmmword_3E6C40;
LABEL_33:
      *(_OWORD *)((char *)this + 4) = v10;
      *(_OWORD *)((char *)this + 20) = xmmword_3E6640;
      *(_OWORD *)((char *)this + 36) = xmmword_3E7030;
      *(_OWORD *)((char *)this + 52) = xmmword_3E7830;
      result = this;
      break;
    default:
      *(_DWORD *)this = 0;
      *((_WORD *)this + 82) = 257;
      result = this;
      break;
  }
  return result;
}


// Address: 0x2098ec0 | Name: _ZN3RBX8Graphics18RenderMaterialDescaSEOS1_
RBX::Graphics::RenderMaterialDesc *__fastcall RBX::Graphics::RenderMaterialDesc::operator=(
        RBX::Graphics::RenderMaterialDesc *this,
        RBX::Graphics::RenderMaterialDesc *a2)
{
  _WORD *v2; // r15
  _WORD *v3; // r15
  _WORD *v4; // r15
  _WORD *v5; // r15

  memcpy(this, a2, 0xA6u);
  v2 = (_WORD *)((char *)this + 168);
  if ( (*((_BYTE *)this + 168) & 1) != 0 )
  {
    **((_BYTE **)this + 23) = 0;
    *((_QWORD *)this + 22) = 0;
  }
  else
  {
    *v2 = 0;
  }
  std::string::reserve((char *)this + 168, 0);
  *((_QWORD *)this + 23) = *((_QWORD *)a2 + 23);
  *(_OWORD *)v2 = *(_OWORD *)((char *)a2 + 168);
  *(_OWORD *)((char *)a2 + 168) = 0;
  *((_QWORD *)a2 + 23) = 0;
  v3 = (_WORD *)((char *)this + 192);
  if ( (*((_BYTE *)this + 192) & 1) != 0 )
  {
    **((_BYTE **)this + 26) = 0;
    *((_QWORD *)this + 25) = 0;
  }
  else
  {
    *v3 = 0;
  }
  std::string::reserve((char *)this + 192, 0);
  *((_QWORD *)this + 26) = *((_QWORD *)a2 + 26);
  *(_OWORD *)v3 = *((_OWORD *)a2 + 12);
  *((_OWORD *)a2 + 12) = 0;
  *((_QWORD *)a2 + 26) = 0;
  v4 = (_WORD *)((char *)this + 216);
  if ( (*((_BYTE *)this + 216) & 1) != 0 )
  {
    **((_BYTE **)this + 29) = 0;
    *((_QWORD *)this + 28) = 0;
  }
  else
  {
    *v4 = 0;
  }
  std::string::reserve((char *)this + 216, 0);
  *((_QWORD *)this + 29) = *((_QWORD *)a2 + 29);
  *(_OWORD *)v4 = *(_OWORD *)((char *)a2 + 216);
  *(_OWORD *)((char *)a2 + 216) = 0;
  *((_QWORD *)a2 + 29) = 0;
  v5 = (_WORD *)((char *)this + 240);
  if ( (*((_BYTE *)this + 240) & 1) != 0 )
  {
    **((_BYTE **)this + 32) = 0;
    *((_QWORD *)this + 31) = 0;
  }
  else
  {
    *v5 = 0;
  }
  std::string::reserve((char *)this + 240, 0);
  *((_QWORD *)this + 32) = *((_QWORD *)a2 + 32);
  *(_OWORD *)v5 = *((_OWORD *)a2 + 15);
  *((_OWORD *)a2 + 15) = 0;
  *((_QWORD *)a2 + 32) = 0;
  return this;
}


