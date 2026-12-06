// Address: 0xf3d4f0 | Name: _ZN8CheckSum3AddEj
void __fastcall CheckSum::Add(CheckSum *this, unsigned int value)
{
  int c1; // r8d
  int v3; // r9d
  int v4; // edx
  int v5; // ecx
  int v6; // ebx
  int v7; // eax
  unsigned int v8; // ecx
  int v9; // edx
  unsigned int v10; // eax

  c1 = this->c1;
  v3 = *(_DWORD *)&this->c2;
  v4 = (unsigned __int8)(value ^ BYTE1(*(_DWORD *)&this->r));
  v5 = v3 + c1 * (v4 + *(_DWORD *)&this->r);
  v6 = (unsigned __int8)(BYTE1(v5) ^ BYTE1(value));
  LOWORD(v5) = v3 + c1 * (v6 + v5);
  v7 = (unsigned __int8)(BYTE2(value) ^ BYTE1(v5));
  v8 = (unsigned __int16)(v3 + c1 * (v7 + v5));
  v9 = v7 + v6 + this->sum + v4;
  v10 = HIBYTE(value) ^ (v8 >> 8);
  this->r = v3 + c1 * (v10 + v8);
  this->sum = v9 + v10;
}


// Address: 0xf3d560 | Name: _ZN8CheckSum3AddEh
void __fastcall CheckSum::Add(CheckSum *this, unsigned __int8 value)
{
  int v2; // ecx

  v2 = value ^ HIBYTE(this->r);
  this->r = this->c2 + this->c1 * ((value ^ HIBYTE(this->r)) + this->r);
  this->sum += v2;
}


// Address: 0xf3d580 | Name: _ZN8CheckSum3AddEt
void __fastcall CheckSum::Add(CheckSum *this, unsigned __int16 value)
{
  char v2; // ah
  unsigned __int16 c1; // cx
  int v4; // r8d
  int v5; // esi
  __int16 v6; // dx
  int v7; // esi
  int v8; // eax

  v2 = HIBYTE(value);
  c1 = this->c1;
  v4 = *(_DWORD *)&this->c2;
  v5 = (unsigned __int8)(value ^ HIBYTE(this->r));
  v6 = v4 + c1 * (v5 + this->r);
  v7 = this->sum + v5;
  v8 = (unsigned __int8)(HIBYTE(v6) ^ v2);
  this->r = v4 + c1 * (v8 + v6);
  this->sum = v8 + v7;
}


// Address: 0xf3d5c0 | Name: _ZN8CheckSum3AddEPhj
void __fastcall CheckSum::Add(CheckSum *this, unsigned __int8 *b, unsigned int length)
{
  int r; // ebx
  int c1; // r9d
  int c2; // r8d
  unsigned int sum; // eax
  __int64 v7; // r10
  __int64 v8; // rdx
  __int64 v9; // r11
  int v10; // ecx
  int v11; // ebx
  unsigned int v12; // eax
  int v13; // ecx
  int v14; // ecx

  if ( length )
  {
    r = this->r;
    c1 = this->c1;
    c2 = this->c2;
    sum = this->sum;
    v7 = length & 1;
    if ( length == 1 )
    {
      v8 = 0;
      if ( !v7 )
        return;
LABEL_8:
      v14 = (unsigned __int8)(b[v8] ^ BYTE1(r));
      this->r = (v14 + r) * c1 + c2;
      this->sum = v14 + sum;
      return;
    }
    v9 = length - v7;
    v8 = 0;
    do
    {
      v10 = (unsigned __int8)(b[v8] ^ BYTE1(r));
      v11 = c2 + c1 * (v10 + r);
      this->r = v11;
      v12 = v10 + sum;
      this->sum = v12;
      v13 = (unsigned __int8)(b[v8 + 1] ^ BYTE1(v11));
      r = c2 + c1 * (v13 + v11);
      this->r = r;
      sum = v13 + v12;
      this->sum = sum;
      v8 += 2;
    }
    while ( v9 != v8 );
    if ( v7 )
      goto LABEL_8;
  }
}


// Address: 0xf3d670 | Name: _GLOBAL__sub_I_CheckSum.cpp
void __cdecl GLOBAL__sub_I_CheckSum_cpp()
{
  qword_29FD598 = (__int64)boost::system::generic_category();
  qword_29FD5A0 = (__int64)boost::system::generic_category();
  qword_29FD5A8 = (__int64)boost::system::system_category();
  qword_29FD5B0 = 0x400000004LL;
  dword_29FD5B8 = 4;
  qword_29FD5BC = 0x600000006LL;
  dword_29FD5C4 = 6;
}


