// Address: 0x167b560 | Name: _ZN3RBX6Solver15DebugSerializeranINS0_10Constraint5TypesEEERN5boost9enable_ifINS5_7is_enumIT_EES1_E4typeERKS8_
boost::enable_if_c<true,RBX::Solver::DebugSerializer>::type *__fastcall RBX::Solver::DebugSerializer::operator&<RBX::Solver::Constraint::Types>(
        RBX::Solver::DebugSerializer *this,
        const RBX::Solver::Constraint::Types *t)
{
  __int64 v2; // rax
  unsigned __int64 i; // rbp
  size_t v4; // r12
  _BYTE *v5; // r13
  char v6; // si
  _BYTE *v7; // rbx
  unsigned __int64 v8; // rax
  void *v9; // r15
  signed __int64 v10; // rbx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rax
  char *v13; // r12
  __int64 v14; // rax
  _QWORD v16[7]; // [rsp+0h] [rbp-38h]

  v16[0] = v2;
  SLODWORD(v16[0]) = *t;
  for ( i = 0; i < 4; ++i )
  {
    v6 = *((_BYTE *)v16 + i);
    v7 = (_BYTE *)*((_QWORD *)this + 1);
    v8 = *((_QWORD *)this + 2);
    if ( (unsigned __int64)v7 >= v8 )
    {
      v9 = *(void **)this;
      v10 = (signed __int64)&v7[-*(_QWORD *)this];
      if ( v10 + 1 < 0 )
      {
        std::__vector_base_common<true>::__throw_length_error(this);
        JUMPOUT(0x167B65B);
      }
      v11 = v8 - (_QWORD)v9;
      v4 = 0x7FFFFFFFFFFFFFFFLL;
      if ( v11 > 0x3FFFFFFFFFFFFFFELL )
        goto LABEL_10;
      v12 = 2 * v11;
      if ( v12 < v10 + 1 )
        v12 = v10 + 1;
      v4 = v12;
      if ( v12 )
      {
LABEL_10:
        v6 = *((_BYTE *)v16 + i);
        v5 = operator new(v4);
      }
      else
      {
        v4 = 0;
        v5 = 0;
      }
      v13 = &v5[v4];
      v5[v10] = v6;
      v14 = (__int64)&v5[v10 + 1];
      if ( v10 > 0 )
      {
        memcpy(v5, v9, v10);
        v14 = (__int64)&v5[v10 + 1];
      }
      *(_QWORD *)this = v5;
      *((_QWORD *)this + 1) = v14;
      *((_QWORD *)this + 2) = v13;
      if ( v9 )
        operator delete(v9);
    }
    else
    {
      *v7 = v6;
      ++*((_QWORD *)this + 1);
    }
  }
  return this;
}


// Address: 0x167b660 | Name: _ZN3RBX6Solver15DebugSerializeranERKN3G3D7Vector3E
RBX::Solver::DebugSerializer *__fastcall RBX::Solver::DebugSerializer::operator&(
        RBX::Solver::DebugSerializer *this,
        const RBX::Vector3 *v)
{
  __int64 v2; // rax
  unsigned __int64 v3; // rbp
  float x; // ecx
  __int64 v5; // rax
  unsigned __int64 v6; // rbp
  float y; // ecx
  __int64 v8; // rax
  unsigned __int64 v9; // rbp
  float z; // ecx

  v2 = *(_QWORD *)this;
  v3 = *((_QWORD *)this + 1) - *(_QWORD *)this;
  if ( v3 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)this + 1) = v2 + v3 + 4;
  }
  else
  {
    std::vector<char>::__append(this, 4u);
    v2 = *(_QWORD *)this;
  }
  x = v->x;
  *(_BYTE *)(v2 + v3) = LODWORD(v->x);
  *(_BYTE *)(*(_QWORD *)this + v3 + 1) = BYTE1(x);
  *(_BYTE *)(*(_QWORD *)this + v3 + 2) = BYTE2(x);
  *(_BYTE *)(*(_QWORD *)this + v3 + 3) = HIBYTE(x);
  v5 = *(_QWORD *)this;
  v6 = *((_QWORD *)this + 1) - *(_QWORD *)this;
  if ( v6 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)this + 1) = v5 + v6 + 4;
  }
  else
  {
    std::vector<char>::__append(this, 4u);
    v5 = *(_QWORD *)this;
  }
  y = v->y;
  *(_BYTE *)(v5 + v6) = LOBYTE(y);
  *(_BYTE *)(*(_QWORD *)this + v6 + 1) = BYTE1(y);
  *(_BYTE *)(*(_QWORD *)this + v6 + 2) = BYTE2(y);
  *(_BYTE *)(*(_QWORD *)this + v6 + 3) = HIBYTE(y);
  v8 = *(_QWORD *)this;
  v9 = *((_QWORD *)this + 1) - *(_QWORD *)this;
  if ( v9 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)this + 1) = v8 + v9 + 4;
  }
  else
  {
    std::vector<char>::__append(this, 4u);
    v8 = *(_QWORD *)this;
  }
  z = v->z;
  *(_BYTE *)(v8 + v9) = LOBYTE(z);
  *(_BYTE *)(*(_QWORD *)this + v9 + 1) = BYTE1(z);
  *(_BYTE *)(*(_QWORD *)this + v9 + 2) = BYTE2(z);
  *(_BYTE *)(*(_QWORD *)this + v9 + 3) = HIBYTE(z);
  return this;
}


// Address: 0x16e1670 | Name: _ZN3RBX6Solver15DebugSerializeranIfEERS1_RKNS_9ArrayBaseIT_EE
RBX::Solver::DebugSerializer *__fastcall RBX::Solver::DebugSerializer::operator&<float>(
        RBX::Solver::DebugSerializer *this,
        const RBX::ArrayBase<float> *v)
{
  size_t mSize; // rbx
  __int64 v3; // rax
  unsigned __int64 v4; // rbp
  size_t v5; // r15
  float *mData; // r14
  __int64 v7; // r15
  unsigned __int64 v8; // rbx
  __int64 v9; // rax
  unsigned __int64 v10; // rbp
  float v11; // ecx

  mSize = v->mSize;
  v3 = *(_QWORD *)this;
  v4 = *((_QWORD *)this + 1) - *(_QWORD *)this;
  if ( v4 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)this + 1) = v3 + v4 + 4;
  }
  else
  {
    std::vector<char>::__append(this, 4u);
    v3 = *(_QWORD *)this;
  }
  *(_BYTE *)(v3 + v4) = mSize;
  *(_BYTE *)(*(_QWORD *)this + v4 + 1) = BYTE1(mSize);
  *(_BYTE *)(*(_QWORD *)this + v4 + 2) = BYTE2(mSize);
  *(_BYTE *)(*(_QWORD *)this + v4 + 3) = BYTE3(mSize);
  v5 = v->mSize;
  if ( v5 )
  {
    mData = v->mData;
    v7 = 4 * v5;
    v8 = 0;
    do
    {
      v9 = *(_QWORD *)this;
      v10 = *((_QWORD *)this + 1) - *(_QWORD *)this;
      if ( v10 > 0xFFFFFFFFFFFFFFFBLL )
      {
        *((_QWORD *)this + 1) = v9 + v10 + 4;
      }
      else
      {
        std::vector<char>::__append(this, 4u);
        v9 = *(_QWORD *)this;
      }
      v11 = mData[v8 / 4];
      *(_BYTE *)(v9 + v10) = LOBYTE(v11);
      *(_BYTE *)(*(_QWORD *)this + v10 + 1) = BYTE1(v11);
      *(_BYTE *)(*(_QWORD *)this + v10 + 2) = BYTE2(v11);
      *(_BYTE *)(*(_QWORD *)this + v10 + 3) = HIBYTE(v11);
      v8 += 4LL;
    }
    while ( v7 != v8 );
  }
  return this;
}


// Address: 0x16e2340 | Name: _ZN3RBX6Solver15DebugSerializeranIiiEERS1_RKNSt3__14pairIT_T0_EE
RBX::Solver::DebugSerializer *__fastcall RBX::Solver::DebugSerializer::operator&<int,int>(
        RBX::Solver::DebugSerializer *this,
        const std::pair<int,int> *p)
{
  __int64 v2; // rax
  unsigned __int64 v3; // rbp
  int first; // ecx
  __int64 v5; // rax
  unsigned __int64 v6; // rbp
  int second; // ecx

  v2 = *(_QWORD *)this;
  v3 = *((_QWORD *)this + 1) - *(_QWORD *)this;
  if ( v3 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)this + 1) = v2 + v3 + 4;
  }
  else
  {
    std::vector<char>::__append(this, 4u);
    v2 = *(_QWORD *)this;
  }
  first = p->first;
  *(_BYTE *)(v2 + v3) = p->first;
  *(_BYTE *)(*(_QWORD *)this + v3 + 1) = BYTE1(first);
  *(_BYTE *)(*(_QWORD *)this + v3 + 2) = BYTE2(first);
  *(_BYTE *)(*(_QWORD *)this + v3 + 3) = HIBYTE(first);
  v5 = *(_QWORD *)this;
  v6 = *((_QWORD *)this + 1) - *(_QWORD *)this;
  if ( v6 > 0xFFFFFFFFFFFFFFFBLL )
  {
    *((_QWORD *)this + 1) = v5 + v6 + 4;
  }
  else
  {
    std::vector<char>::__append(this, 4u);
    v5 = *(_QWORD *)this;
  }
  second = p->second;
  *(_BYTE *)(v5 + v6) = second;
  *(_BYTE *)(*(_QWORD *)this + v6 + 1) = BYTE1(second);
  *(_BYTE *)(*(_QWORD *)this + v6 + 2) = BYTE2(second);
  *(_BYTE *)(*(_QWORD *)this + v6 + 3) = HIBYTE(second);
  return this;
}


