// Address: 0xf3f730 | Name: _ZN3G3D5ArrayIN3RBX13CompactCFrameELi10ELm32EE6resizeEib
void __fastcall G3D::Array<RBX::CompactCFrame,10,32ul>::resize(
        G3D::Array<RBX::CompactCFrame,10,32> *this,
        int n,
        bool shrinkIfNecessary)
{
  __int64 num; // rbp
  int v4; // r15d
  __int64 numAllocated; // rax
  unsigned int v6; // ecx
  __int64 v7; // rcx
  float v8; // xmm0_4
  RBX::CompactCFrame *data; // r14
  char *v10; // rax
  char *v11; // rcx
  __int128 *v12; // rdx
  __int128 v13; // xmm0
  char *v14; // rax
  int v15; // ecx
  char *v16; // rcx
  __int128 *v17; // rdx
  __int128 v18; // xmm0
  int v19; // eax
  char *v20; // rax
  int v21; // ecx
  char *v22; // rcx
  __int128 *v23; // rdx
  __int128 v24; // xmm0
  __int64 v25; // rax
  RBX::CompactCFrame *v26; // rcx

  num = this->num;
  if ( (_DWORD)num == n )
    return;
  v4 = n;
  this->num = n;
  numAllocated = this->numAllocated;
  if ( (int)numAllocated < n )
  {
    if ( (_DWORD)numAllocated )
    {
      v6 = 10;
      if ( n >= 10 )
      {
        v7 = 0;
        if ( 28 * (int)numAllocated > 400000 )
        {
          v8 = 1.5;
        }
        else
        {
          LOBYTE(v7) = 28 * (int)numAllocated > 64000;
          v8 = flt_490528[v7];
        }
        v19 = n - numAllocated + (int)(float)((float)(int)numAllocated * v8);
        v6 = 10;
        if ( v19 > 9 )
          v6 = v19;
      }
      this->numAllocated = v6;
      data = this->data;
      v20 = (char *)RBX::Memory::allocate(28LL * v6);
      this->data = (RBX::CompactCFrame *)v20;
      v21 = this->numAllocated;
      if ( v21 > (int)num )
        v21 = num;
      v22 = &v20[28 * v21];
      if ( v22 > v20 )
      {
        v23 = (__int128 *)data;
        do
        {
          v24 = *v23;
          *(_OWORD *)(v20 + 12) = *(__int128 *)((char *)v23 + 12);
          *(_OWORD *)v20 = v24;
          v20 += 28;
          v23 = (__int128 *)((char *)v23 + 28);
        }
        while ( v20 < v22 );
      }
    }
    else
    {
      this->numAllocated = n;
      data = this->data;
      v14 = (char *)RBX::Memory::allocate(28LL * n);
      this->data = (RBX::CompactCFrame *)v14;
      v15 = this->numAllocated;
      if ( v15 > (int)num )
        v15 = num;
      v16 = &v14[28 * v15];
      if ( v16 > v14 )
      {
        v17 = (__int128 *)data;
        do
        {
          v18 = *v17;
          *(_OWORD *)(v14 + 12) = *(__int128 *)((char *)v17 + 12);
          *(_OWORD *)v14 = v18;
          v14 += 28;
          v17 = (__int128 *)((char *)v17 + 28);
        }
        while ( v14 < v16 );
      }
    }
LABEL_32:
    RBX::Memory::deallocate(data);
    goto LABEL_33;
  }
  if ( n >= 11 && (int)numAllocated / 3 >= n && shrinkIfNecessary )
  {
    if ( (int)num <= n )
      v4 = num;
    data = this->data;
    v10 = (char *)RBX::Memory::allocate(28 * numAllocated);
    this->data = (RBX::CompactCFrame *)v10;
    if ( this->numAllocated <= v4 )
      v4 = this->numAllocated;
    v11 = &v10[28 * v4];
    if ( v11 > v10 )
    {
      v12 = (__int128 *)data;
      do
      {
        v13 = *v12;
        *(_OWORD *)(v10 + 12) = *(__int128 *)((char *)v12 + 12);
        *(_OWORD *)v10 = v13;
        v10 += 28;
        v12 = (__int128 *)((char *)v12 + 28);
      }
      while ( v10 < v11 );
    }
    goto LABEL_32;
  }
LABEL_33:
  if ( (int)num < this->num )
  {
    v25 = num;
    do
    {
      v26 = this->data;
      *(_OWORD *)&v26[v25].rotationangle = 0;
      *(_OWORD *)&v26[v25].rotationaxis.x = 0;
      ++num;
      ++v25;
    }
    while ( num < this->num );
  }
}


// Address: 0xf43ef0 | Name: _ZN3G3D5ArrayIN3RBX13CompactCFrameELi10ELm32EED2Ev
void __fastcall G3D::Array<RBX::CompactCFrame,10,32ul>::~Array(G3D::Array<RBX::CompactCFrame,10,32>_0 *this)
{
  RBX::Memory::deallocate(this->data);
  *this = 0;
}


// Address: 0x10e47c0 | Name: _ZN3G3D5ArrayIPN3RBX12PartInstanceELi10ELm32EED2Ev
void __fastcall G3D::Array<RBX::PartInstance *,10,32ul>::~Array(G3D::Array<RBX::PartInstance *,10,32> *this)
{
  RBX::Memory::deallocate(this->data);
  *this = 0;
}


// Address: 0x10e48a0 | Name: _ZN3G3D5ArrayIPN3RBX12PartInstanceELi10ELm32EE6appendERKS3_
void __fastcall G3D::Array<RBX::PartInstance *,10,32ul>::append(
        G3D::Array<RBX::PartInstance *,10,32> *this,
        RBX::PartInstance *const *value)
{
  RBX::PartInstance *v2; // rax
  __int64 num; // rsi
  RBX::PartInstance **data; // rax
  RBX::PartInstance *v6; // [rsp+0h] [rbp-18h] BYREF

  v6 = v2;
  num = this->num;
  data = this->data;
  if ( (int)num >= this->numAllocated )
  {
    if ( data > value || &data[num] <= value )
    {
      G3D::Array<RBX::PartInstance *,10,32ul>::resize(this, num + 1, 0);
      this->data[this->num - 1] = *value;
    }
    else
    {
      v6 = *value;
      G3D::Array<RBX::PartInstance *,10,32ul>::append(this, &v6);
    }
  }
  else
  {
    data[num] = *value;
    this->num = num + 1;
  }
}


// Address: 0x10e4990 | Name: _ZN3G3D5ArrayIPN3RBX12PartInstanceELi10ELm32EE6resizeEib
void __fastcall G3D::Array<RBX::PartInstance *,10,32ul>::resize(
        G3D::Array<RBX::PartInstance *,10,32> *this,
        int n,
        bool shrinkIfNecessary)
{
  int num; // ebp
  __int64 numAllocated; // rdi
  unsigned int v6; // eax
  __int64 v7; // rax
  float v8; // xmm0_4
  RBX::PartInstance **data; // r14
  RBX::PartInstance **v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  RBX::PartInstance **v13; // rsi
  unsigned __int64 v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // rbp
  RBX::PartInstance **v17; // rax
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  RBX::PartInstance **v20; // rsi
  unsigned __int64 v21; // rdi
  __int64 v22; // rsi
  __int64 v23; // rbp
  RBX::PartInstance **v24; // rax
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // rdx
  RBX::PartInstance **v27; // rsi
  unsigned __int64 v28; // rdi
  __int64 v29; // rsi
  __int64 v30; // rbp
  __int64 v31; // rbx
  __int128 v32; // xmm1
  __int128 v33; // xmm1
  __int128 v34; // xmm1
  __int128 v35; // xmm1
  __int64 v36; // rbp
  __int64 v37; // rsi
  __int128 v38; // xmm1
  RBX::PartInstance **v39; // rdi
  unsigned __int64 v40; // rdx
  __int64 v41; // rdi
  __int64 v42; // rbx
  __int64 v43; // rbp
  __int64 v44; // rdx
  unsigned __int64 v45; // rcx
  __int64 v46; // rbx
  __int128 v47; // xmm1
  __int128 v48; // xmm1
  __int128 v49; // xmm1
  __int128 v50; // xmm1
  __int64 v51; // rbp
  __int64 v52; // rsi
  __int128 v53; // xmm1
  RBX::PartInstance **v54; // rdi
  unsigned __int64 v55; // r8
  __int64 v56; // rdi
  __int64 v57; // rbx
  __int64 v58; // rbp
  __int64 v59; // rdx
  unsigned __int64 v60; // rdi
  __int64 v61; // rbx
  __int128 v62; // xmm1
  __int128 v63; // xmm1
  __int128 v64; // xmm1
  __int128 v65; // xmm1
  __int64 v66; // rbp
  __int64 v67; // rsi
  __int128 v68; // xmm1
  RBX::PartInstance **v69; // rdi
  unsigned __int64 v70; // r8
  __int64 v71; // rdi
  __int64 v72; // rbx
  __int64 v73; // rbp
  __int64 v74; // rdx
  unsigned __int64 v75; // rdi

  num = this->num;
  if ( num != n )
  {
    this->num = n;
    numAllocated = this->numAllocated;
    if ( (int)numAllocated < n )
    {
      if ( (_DWORD)numAllocated )
      {
        v6 = 10;
        if ( n >= 10 )
        {
          v7 = 0;
          if ( 8 * (int)numAllocated > 400000 )
          {
            v8 = 1.5;
          }
          else
          {
            LOBYTE(v7) = 8 * (int)numAllocated > 64000;
            v8 = flt_490528[v7];
          }
          v6 = 10;
          if ( n - (int)numAllocated + (int)(float)((float)(int)numAllocated * v8) > 9 )
            v6 = n - numAllocated + (int)(float)((float)(int)numAllocated * v8);
        }
        this->numAllocated = v6;
        data = this->data;
        v24 = (RBX::PartInstance **)RBX::Memory::allocate(8LL * v6);
        this->data = v24;
        if ( this->numAllocated <= num )
          num = this->numAllocated;
        v25 = (unsigned __int64)&v24[num];
        if ( v25 <= (unsigned __int64)v24 )
          goto LABEL_93;
        v26 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
        v27 = data;
        if ( v26 < 4 )
          goto LABEL_50;
        if ( v24 < (RBX::PartInstance **)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8) )
        {
          v27 = data;
          if ( v25 > (unsigned __int64)data )
            goto LABEL_50;
        }
        v28 = v26 & 0xFFFFFFFFFFFFFFFCLL;
        v29 = ((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
        if ( (v26 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
        {
          v31 = v29 - ((((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
          v30 = 0;
          do
          {
            v32 = *(_OWORD *)&data[v30 + 2];
            *(_OWORD *)&v24[v30] = *(_OWORD *)&data[v30];
            *(_OWORD *)&v24[v30 + 2] = v32;
            v33 = *(_OWORD *)&data[v30 + 6];
            *(_OWORD *)&v24[v30 + 4] = *(_OWORD *)&data[v30 + 4];
            *(_OWORD *)&v24[v30 + 6] = v33;
            v34 = *(_OWORD *)&data[v30 + 10];
            *(_OWORD *)&v24[v30 + 8] = *(_OWORD *)&data[v30 + 8];
            *(_OWORD *)&v24[v30 + 10] = v34;
            v35 = *(_OWORD *)&data[v30 + 14];
            *(_OWORD *)&v24[v30 + 12] = *(_OWORD *)&data[v30 + 12];
            *(_OWORD *)&v24[v30 + 14] = v35;
            v30 += 16;
            v31 += 4;
          }
          while ( v31 );
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          {
LABEL_48:
            if ( v26 != v28 )
            {
              v27 = &data[v28];
              v24 += v28;
LABEL_50:
              v39 = v24 + 1;
              if ( v25 > (unsigned __int64)(v24 + 1) )
                v39 = (RBX::PartInstance **)v25;
              v40 = (unsigned __int64)v39 + ~(unsigned __int64)v24;
              v41 = ((unsigned __int8)((unsigned int)((_DWORD)v39 + ~(_DWORD)v24) >> 3) + 1) & 7;
              if ( v41 )
              {
                v42 = 0;
                v43 = 0;
                do
                {
                  v24[v42] = v27[v42];
                  v43 -= 8;
                  ++v42;
                }
                while ( v41 != v42 );
                v27 = (RBX::PartInstance **)((char *)v27 - v43);
                v24 = (RBX::PartInstance **)((char *)v24 - v43);
              }
              if ( v40 >= 0x38 )
              {
                v44 = 0;
                do
                {
                  v24[v44] = v27[v44];
                  v24[v44 + 1] = v27[v44 + 1];
                  v24[v44 + 2] = v27[v44 + 2];
                  v24[v44 + 3] = v27[v44 + 3];
                  v24[v44 + 4] = v27[v44 + 4];
                  v24[v44 + 5] = v27[v44 + 5];
                  v24[v44 + 6] = v27[v44 + 6];
                  v24[v44 + 7] = v27[v44 + 7];
                  v45 = (unsigned __int64)&v24[v44 + 8];
                  v44 += 8;
                }
                while ( v45 < v25 );
              }
            }
LABEL_93:
            RBX::Memory::deallocate(data);
            return;
          }
        }
        else
        {
          v30 = 0;
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
            goto LABEL_48;
        }
        v36 = 8 * v30 + 16;
        v37 = -v29;
        do
        {
          v38 = *(_OWORD *)((char *)data + v36);
          *(_OWORD *)((char *)v24 + v36 - 16) = *(_OWORD *)((char *)data + v36 - 16);
          *(_OWORD *)((char *)v24 + v36) = v38;
          v36 += 32;
          ++v37;
        }
        while ( v37 );
        goto LABEL_48;
      }
      this->numAllocated = n;
      data = this->data;
      v17 = (RBX::PartInstance **)RBX::Memory::allocate(8LL * n);
      this->data = v17;
      if ( this->numAllocated <= num )
        num = this->numAllocated;
      v18 = (unsigned __int64)&v17[num];
      if ( v18 <= (unsigned __int64)v17 )
        goto LABEL_93;
      v19 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
      v20 = data;
      if ( v19 < 4
        || v17 < (RBX::PartInstance **)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8)
        && (v20 = data, v18 > (unsigned __int64)data) )
      {
LABEL_84:
        v69 = v17 + 1;
        if ( v18 > (unsigned __int64)(v17 + 1) )
          v69 = (RBX::PartInstance **)v18;
        v70 = (unsigned __int64)v69 + ~(unsigned __int64)v17;
        v71 = ((unsigned __int8)((unsigned int)((_DWORD)v69 + ~(_DWORD)v17) >> 3) + 1) & 7;
        if ( v71 )
        {
          v72 = 0;
          v73 = 0;
          do
          {
            v17[v72] = v20[v72];
            v73 -= 8;
            ++v72;
          }
          while ( v71 != v72 );
          v20 = (RBX::PartInstance **)((char *)v20 - v73);
          v17 = (RBX::PartInstance **)((char *)v17 - v73);
        }
        if ( v70 >= 0x38 )
        {
          v74 = 0;
          do
          {
            v17[v74] = v20[v74];
            v17[v74 + 1] = v20[v74 + 1];
            v17[v74 + 2] = v20[v74 + 2];
            v17[v74 + 3] = v20[v74 + 3];
            v17[v74 + 4] = v20[v74 + 4];
            v17[v74 + 5] = v20[v74 + 5];
            v17[v74 + 6] = v20[v74 + 6];
            v17[v74 + 7] = v20[v74 + 7];
            v75 = (unsigned __int64)&v17[v74 + 8];
            v74 += 8;
          }
          while ( v75 < v18 );
        }
        goto LABEL_93;
      }
      v21 = v19 & 0xFFFFFFFFFFFFFFFCLL;
      v22 = ((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
      if ( (v19 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
      {
        v61 = v22 - ((((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
        v23 = 0;
        do
        {
          v62 = *(_OWORD *)&data[v23 + 2];
          *(_OWORD *)&v17[v23] = *(_OWORD *)&data[v23];
          *(_OWORD *)&v17[v23 + 2] = v62;
          v63 = *(_OWORD *)&data[v23 + 6];
          *(_OWORD *)&v17[v23 + 4] = *(_OWORD *)&data[v23 + 4];
          *(_OWORD *)&v17[v23 + 6] = v63;
          v64 = *(_OWORD *)&data[v23 + 10];
          *(_OWORD *)&v17[v23 + 8] = *(_OWORD *)&data[v23 + 8];
          *(_OWORD *)&v17[v23 + 10] = v64;
          v65 = *(_OWORD *)&data[v23 + 14];
          *(_OWORD *)&v17[v23 + 12] = *(_OWORD *)&data[v23 + 12];
          *(_OWORD *)&v17[v23 + 14] = v65;
          v23 += 16;
          v61 += 4;
        }
        while ( v61 );
        if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          goto LABEL_82;
      }
      else
      {
        v23 = 0;
        if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        {
LABEL_82:
          if ( v19 == v21 )
            goto LABEL_93;
          v20 = &data[v21];
          v17 += v21;
          goto LABEL_84;
        }
      }
      v66 = 8 * v23 + 16;
      v67 = -v22;
      do
      {
        v68 = *(_OWORD *)((char *)data + v66);
        *(_OWORD *)((char *)v17 + v66 - 16) = *(_OWORD *)((char *)data + v66 - 16);
        *(_OWORD *)((char *)v17 + v66) = v68;
        v66 += 32;
        ++v67;
      }
      while ( v67 );
      goto LABEL_82;
    }
    if ( n < 11 || (int)numAllocated / 3 < n || !shrinkIfNecessary )
      return;
    if ( num > n )
      num = n;
    data = this->data;
    v10 = (RBX::PartInstance **)RBX::Memory::allocate(8 * numAllocated);
    this->data = v10;
    if ( this->numAllocated <= num )
      num = this->numAllocated;
    v11 = (unsigned __int64)&v10[num];
    if ( v11 <= (unsigned __int64)v10 )
      goto LABEL_93;
    v12 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
    v13 = data;
    if ( v12 < 4
      || v10 < (RBX::PartInstance **)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8)
      && (v13 = data, v11 > (unsigned __int64)data) )
    {
LABEL_67:
      v54 = v10 + 1;
      if ( v11 > (unsigned __int64)(v10 + 1) )
        v54 = (RBX::PartInstance **)v11;
      v55 = (unsigned __int64)v54 + ~(unsigned __int64)v10;
      v56 = ((unsigned __int8)((unsigned int)((_DWORD)v54 + ~(_DWORD)v10) >> 3) + 1) & 7;
      if ( v56 )
      {
        v57 = 0;
        v58 = 0;
        do
        {
          v10[v57] = v13[v57];
          v58 -= 8;
          ++v57;
        }
        while ( v56 != v57 );
        v13 = (RBX::PartInstance **)((char *)v13 - v58);
        v10 = (RBX::PartInstance **)((char *)v10 - v58);
      }
      if ( v55 >= 0x38 )
      {
        v59 = 0;
        do
        {
          v10[v59] = v13[v59];
          v10[v59 + 1] = v13[v59 + 1];
          v10[v59 + 2] = v13[v59 + 2];
          v10[v59 + 3] = v13[v59 + 3];
          v10[v59 + 4] = v13[v59 + 4];
          v10[v59 + 5] = v13[v59 + 5];
          v10[v59 + 6] = v13[v59 + 6];
          v10[v59 + 7] = v13[v59 + 7];
          v60 = (unsigned __int64)&v10[v59 + 8];
          v59 += 8;
        }
        while ( v60 < v11 );
      }
      goto LABEL_93;
    }
    v14 = v12 & 0xFFFFFFFFFFFFFFFCLL;
    v15 = ((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (v12 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v46 = v15 - ((((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v16 = 0;
      do
      {
        v47 = *(_OWORD *)&data[v16 + 2];
        *(_OWORD *)&v10[v16] = *(_OWORD *)&data[v16];
        *(_OWORD *)&v10[v16 + 2] = v47;
        v48 = *(_OWORD *)&data[v16 + 6];
        *(_OWORD *)&v10[v16 + 4] = *(_OWORD *)&data[v16 + 4];
        *(_OWORD *)&v10[v16 + 6] = v48;
        v49 = *(_OWORD *)&data[v16 + 10];
        *(_OWORD *)&v10[v16 + 8] = *(_OWORD *)&data[v16 + 8];
        *(_OWORD *)&v10[v16 + 10] = v49;
        v50 = *(_OWORD *)&data[v16 + 14];
        *(_OWORD *)&v10[v16 + 12] = *(_OWORD *)&data[v16 + 12];
        *(_OWORD *)&v10[v16 + 14] = v50;
        v16 += 16;
        v46 += 4;
      }
      while ( v46 );
      if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_65;
    }
    else
    {
      v16 = 0;
      if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_65:
        if ( v12 == v14 )
          goto LABEL_93;
        v13 = &data[v14];
        v10 += v14;
        goto LABEL_67;
      }
    }
    v51 = 8 * v16 + 16;
    v52 = -v15;
    do
    {
      v53 = *(_OWORD *)((char *)data + v51);
      *(_OWORD *)((char *)v10 + v51 - 16) = *(_OWORD *)((char *)data + v51 - 16);
      *(_OWORD *)((char *)v10 + v51) = v53;
      v51 += 32;
      ++v52;
    }
    while ( v52 );
    goto LABEL_65;
  }
}


// Address: 0x12fe100 | Name: _ZN3RBX4Math9lerpArrayERKN3G3D5ArrayIfLi10ELm32EEES5_RS3_f
void __fastcall RBX::Math::lerpArray(
        const G3D::Array<float,10,32> *before,
        const G3D::Array<float,10,32> *after,
        G3D::Array<float,10,32> *answer,
        __m128 alpha)
{
  __int64 num; // r8
  float *data; // r10
  float *v6; // rsi
  float *v7; // rdx
  __int64 i; // rdi
  float *v9; // rcx
  bool v10; // r11
  bool v11; // cl
  __m128 v12; // xmm1
  unsigned __int64 v13; // rcx
  __int64 v14; // rax
  __m128 v15; // xmm5
  __m128 v16; // xmm5
  __m128 v17; // xmm5

  num = before->num;
  if ( num > 0 )
  {
    data = before->data;
    v6 = after->data;
    v7 = answer->data;
    if ( (unsigned int)num <= 7 )
    {
      for ( i = 0; i < num; ++i )
LABEL_4:
        v7[i] = (float)((float)(v6[i] - data[i]) * alpha.m128_f32[0]) + data[i];
      return;
    }
    v9 = &v7[num];
    v10 = data < v9;
    v11 = v6 < v9;
    i = 0;
    if ( v10 && v7 < &data[num] || v11 && v7 < &v6[num] )
      goto LABEL_4;
    i = num & 0x7FFFFFF8;
    v12 = _mm_shuffle_ps(alpha, alpha, 0);
    if ( (num & 0xFFFFFFFFFFFFFFF8LL) == 8 )
    {
      v14 = 0;
      if ( (((unsigned __int8)(((num & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1) != 0 )
      {
LABEL_12:
        v17 = _mm_add_ps(
                _mm_mul_ps(_mm_sub_ps(*(__m128 *)&v6[v14 + 4], *(__m128 *)&data[v14 + 4]), v12),
                *(__m128 *)&data[v14 + 4]);
        *(__m128 *)&v7[v14] = _mm_add_ps(
                                _mm_mul_ps(_mm_sub_ps(*(__m128 *)&v6[v14], *(__m128 *)&data[v14]), v12),
                                *(__m128 *)&data[v14]);
        *(__m128 *)&v7[v14 + 4] = v17;
      }
    }
    else
    {
      v13 = (((unsigned __int8)(((num & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1)
          - ((((num & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3)
           + 1);
      v14 = 0;
      do
      {
        v15 = _mm_add_ps(
                _mm_mul_ps(_mm_sub_ps(*(__m128 *)&v6[v14 + 4], *(__m128 *)&data[v14 + 4]), v12),
                *(__m128 *)&data[v14 + 4]);
        *(__m128 *)&v7[v14] = _mm_add_ps(
                                _mm_mul_ps(_mm_sub_ps(*(__m128 *)&v6[v14], *(__m128 *)&data[v14]), v12),
                                *(__m128 *)&data[v14]);
        *(__m128 *)&v7[v14 + 4] = v15;
        v16 = _mm_add_ps(
                _mm_mul_ps(_mm_sub_ps(*(__m128 *)&v6[v14 + 12], *(__m128 *)&data[v14 + 12]), v12),
                *(__m128 *)&data[v14 + 12]);
        *(__m128 *)&v7[v14 + 8] = _mm_add_ps(
                                    _mm_mul_ps(_mm_sub_ps(*(__m128 *)&v6[v14 + 8], *(__m128 *)&data[v14 + 8]), v12),
                                    *(__m128 *)&data[v14 + 8]);
        *(__m128 *)&v7[v14 + 12] = v16;
        v14 += 16;
        v13 += 2LL;
      }
      while ( v13 );
      if ( (((unsigned __int8)(((num & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1) != 0 )
        goto LABEL_12;
    }
    if ( i == num )
      return;
    goto LABEL_4;
  }
}


// Address: 0x13096e0 | Name: _ZNK3RBX22Region3SimulationSpace15findCloserOtherERKN3G3D7Vector3Ef
char __fastcall RBX::Region3SimulationSpace::findCloserOther(
        const RBX::Region3SimulationSpace *this,
        const __m128i *point,
        float a3,
        const float slop)
{
  const __m128i *data; // rcx
  const __m128i *v5; // rax
  float x; // xmm1_4
  float y; // xmm2_4
  __m128 v8; // xmm8
  __m128 v9; // xmm4
  float v10; // xmm0_4
  __m128 v11; // xmm9
  __m128 z_low; // xmm6
  __m128 v13; // xmm7
  __m128 v14; // xmm3
  __m128 v15; // xmm5
  __m128 v16; // xmm7
  __m128 v17; // xmm5
  __m128 v18; // xmm3
  __m128 v19; // xmm7
  float v20; // xmm3_4

  if ( !this->others.num )
    return 0;
  data = (const __m128i *)this->others.data;
  v5 = &data[this->others.num];
  x = this->ownerCell.point.x;
  y = this->ownerCell.point.y;
  v8 = (__m128)_mm_loadl_epi64(point);
  v9 = (__m128)_mm_shuffle_epi32((__m128i)v8, 229);
  v9.m128_f32[0] = (float)((float)(v9.m128_f32[0] - y) * (float)(v9.m128_f32[0] - y))
                 + (float)((float)(v8.m128_f32[0] - x) * (float)(v8.m128_f32[0] - x));
  v10 = a3 + -1.0;
  v11 = _mm_shuffle_ps((__m128)point->m128i_u32[2], (__m128)point->m128i_u32[2], 224);
  z_low = (__m128)LODWORD(this->ownerCell.point.z);
  while ( 1 )
  {
    v13 = (__m128)_mm_loadl_epi64(data);
    v14 = (__m128)data->m128i_u32[2];
    if ( x != v13.m128_f32[0]
      || y != *(float *)_mm_shuffle_epi32((__m128i)v13, 229).m128i_i32
      || z_low.m128_f32[0] != v14.m128_f32[0] )
    {
      v15 = _mm_sub_ps(v8, v13);
      v16 = _mm_sub_ps(v11, _mm_unpacklo_ps(v14, z_low));
      v17 = _mm_mul_ps(v15, v15);
      v18 = _mm_shuffle_ps(v17, v17, 229);
      v18.m128_f32[0] = v18.m128_f32[0] + v17.m128_f32[0];
      v19 = _mm_add_ps(_mm_mul_ps(v16, v16), _mm_unpacklo_ps(v18, v9));
      v20 = _mm_shuffle_ps(v19, v19, 229).m128_f32[0];
      if ( v20 > v19.m128_f32[0]
        && (float)(v20 - v19.m128_f32[0]) > (float)((float)(this->ownerCell.radius * v10)
                                                  * (float)(this->ownerCell.radius * v10)) )
      {
        break;
      }
    }
    if ( ++data == v5 )
      return 0;
  }
  return 1;
}


// Address: 0x13d7e00 | Name: _ZN3G3D5ArrayIPN3RBX11IndexedTreeELi10ELm32EE6resizeEib
void __fastcall G3D::Array<RBX::IndexedTree *,10,32ul>::resize(
        G3D::Array<RBX::IndexedTree *,10,32> *this,
        int n,
        bool shrinkIfNecessary)
{
  int num; // ebp
  __int64 numAllocated; // rdi
  unsigned int v6; // eax
  __int64 v7; // rax
  float v8; // xmm0_4
  RBX::IndexedTree **data; // r14
  RBX::IndexedTree **v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  RBX::IndexedTree **v13; // rsi
  unsigned __int64 v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // rbp
  RBX::IndexedTree **v17; // rax
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  RBX::IndexedTree **v20; // rsi
  unsigned __int64 v21; // rdi
  __int64 v22; // rsi
  __int64 v23; // rbp
  RBX::IndexedTree **v24; // rax
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // rdx
  RBX::IndexedTree **v27; // rsi
  unsigned __int64 v28; // rdi
  __int64 v29; // rsi
  __int64 v30; // rbp
  __int64 v31; // rbx
  __int128 v32; // xmm1
  __int128 v33; // xmm1
  __int128 v34; // xmm1
  __int128 v35; // xmm1
  __int64 v36; // rbp
  __int64 v37; // rsi
  __int128 v38; // xmm1
  RBX::IndexedTree **v39; // rdi
  unsigned __int64 v40; // rdx
  __int64 v41; // rdi
  __int64 v42; // rbx
  __int64 v43; // rbp
  __int64 v44; // rdx
  unsigned __int64 v45; // rcx
  __int64 v46; // rbx
  __int128 v47; // xmm1
  __int128 v48; // xmm1
  __int128 v49; // xmm1
  __int128 v50; // xmm1
  __int64 v51; // rbp
  __int64 v52; // rsi
  __int128 v53; // xmm1
  RBX::IndexedTree **v54; // rdi
  unsigned __int64 v55; // r8
  __int64 v56; // rdi
  __int64 v57; // rbx
  __int64 v58; // rbp
  __int64 v59; // rdx
  unsigned __int64 v60; // rdi
  __int64 v61; // rbx
  __int128 v62; // xmm1
  __int128 v63; // xmm1
  __int128 v64; // xmm1
  __int128 v65; // xmm1
  __int64 v66; // rbp
  __int64 v67; // rsi
  __int128 v68; // xmm1
  RBX::IndexedTree **v69; // rdi
  unsigned __int64 v70; // r8
  __int64 v71; // rdi
  __int64 v72; // rbx
  __int64 v73; // rbp
  __int64 v74; // rdx
  unsigned __int64 v75; // rdi

  num = this->num;
  if ( num != n )
  {
    this->num = n;
    numAllocated = this->numAllocated;
    if ( (int)numAllocated < n )
    {
      if ( (_DWORD)numAllocated )
      {
        v6 = 10;
        if ( n >= 10 )
        {
          v7 = 0;
          if ( 8 * (int)numAllocated > 400000 )
          {
            v8 = 1.5;
          }
          else
          {
            LOBYTE(v7) = 8 * (int)numAllocated > 64000;
            v8 = flt_490528[v7];
          }
          v6 = 10;
          if ( n - (int)numAllocated + (int)(float)((float)(int)numAllocated * v8) > 9 )
            v6 = n - numAllocated + (int)(float)((float)(int)numAllocated * v8);
        }
        this->numAllocated = v6;
        data = this->data;
        v24 = (RBX::IndexedTree **)RBX::Memory::allocate(8LL * v6);
        this->data = v24;
        if ( this->numAllocated <= num )
          num = this->numAllocated;
        v25 = (unsigned __int64)&v24[num];
        if ( v25 <= (unsigned __int64)v24 )
          goto LABEL_93;
        v26 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
        v27 = data;
        if ( v26 < 4 )
          goto LABEL_50;
        if ( v24 < (RBX::IndexedTree **)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8) )
        {
          v27 = data;
          if ( v25 > (unsigned __int64)data )
            goto LABEL_50;
        }
        v28 = v26 & 0xFFFFFFFFFFFFFFFCLL;
        v29 = ((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
        if ( (v26 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
        {
          v31 = v29 - ((((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
          v30 = 0;
          do
          {
            v32 = *(_OWORD *)&data[v30 + 2];
            *(_OWORD *)&v24[v30] = *(_OWORD *)&data[v30];
            *(_OWORD *)&v24[v30 + 2] = v32;
            v33 = *(_OWORD *)&data[v30 + 6];
            *(_OWORD *)&v24[v30 + 4] = *(_OWORD *)&data[v30 + 4];
            *(_OWORD *)&v24[v30 + 6] = v33;
            v34 = *(_OWORD *)&data[v30 + 10];
            *(_OWORD *)&v24[v30 + 8] = *(_OWORD *)&data[v30 + 8];
            *(_OWORD *)&v24[v30 + 10] = v34;
            v35 = *(_OWORD *)&data[v30 + 14];
            *(_OWORD *)&v24[v30 + 12] = *(_OWORD *)&data[v30 + 12];
            *(_OWORD *)&v24[v30 + 14] = v35;
            v30 += 16;
            v31 += 4;
          }
          while ( v31 );
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          {
LABEL_48:
            if ( v26 != v28 )
            {
              v27 = &data[v28];
              v24 += v28;
LABEL_50:
              v39 = v24 + 1;
              if ( v25 > (unsigned __int64)(v24 + 1) )
                v39 = (RBX::IndexedTree **)v25;
              v40 = (unsigned __int64)v39 + ~(unsigned __int64)v24;
              v41 = ((unsigned __int8)((unsigned int)((_DWORD)v39 + ~(_DWORD)v24) >> 3) + 1) & 7;
              if ( v41 )
              {
                v42 = 0;
                v43 = 0;
                do
                {
                  v24[v42] = v27[v42];
                  v43 -= 8;
                  ++v42;
                }
                while ( v41 != v42 );
                v27 = (RBX::IndexedTree **)((char *)v27 - v43);
                v24 = (RBX::IndexedTree **)((char *)v24 - v43);
              }
              if ( v40 >= 0x38 )
              {
                v44 = 0;
                do
                {
                  v24[v44] = v27[v44];
                  v24[v44 + 1] = v27[v44 + 1];
                  v24[v44 + 2] = v27[v44 + 2];
                  v24[v44 + 3] = v27[v44 + 3];
                  v24[v44 + 4] = v27[v44 + 4];
                  v24[v44 + 5] = v27[v44 + 5];
                  v24[v44 + 6] = v27[v44 + 6];
                  v24[v44 + 7] = v27[v44 + 7];
                  v45 = (unsigned __int64)&v24[v44 + 8];
                  v44 += 8;
                }
                while ( v45 < v25 );
              }
            }
LABEL_93:
            RBX::Memory::deallocate(data);
            return;
          }
        }
        else
        {
          v30 = 0;
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
            goto LABEL_48;
        }
        v36 = 8 * v30 + 16;
        v37 = -v29;
        do
        {
          v38 = *(_OWORD *)((char *)data + v36);
          *(_OWORD *)((char *)v24 + v36 - 16) = *(_OWORD *)((char *)data + v36 - 16);
          *(_OWORD *)((char *)v24 + v36) = v38;
          v36 += 32;
          ++v37;
        }
        while ( v37 );
        goto LABEL_48;
      }
      this->numAllocated = n;
      data = this->data;
      v17 = (RBX::IndexedTree **)RBX::Memory::allocate(8LL * n);
      this->data = v17;
      if ( this->numAllocated <= num )
        num = this->numAllocated;
      v18 = (unsigned __int64)&v17[num];
      if ( v18 <= (unsigned __int64)v17 )
        goto LABEL_93;
      v19 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
      v20 = data;
      if ( v19 < 4
        || v17 < (RBX::IndexedTree **)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8)
        && (v20 = data, v18 > (unsigned __int64)data) )
      {
LABEL_84:
        v69 = v17 + 1;
        if ( v18 > (unsigned __int64)(v17 + 1) )
          v69 = (RBX::IndexedTree **)v18;
        v70 = (unsigned __int64)v69 + ~(unsigned __int64)v17;
        v71 = ((unsigned __int8)((unsigned int)((_DWORD)v69 + ~(_DWORD)v17) >> 3) + 1) & 7;
        if ( v71 )
        {
          v72 = 0;
          v73 = 0;
          do
          {
            v17[v72] = v20[v72];
            v73 -= 8;
            ++v72;
          }
          while ( v71 != v72 );
          v20 = (RBX::IndexedTree **)((char *)v20 - v73);
          v17 = (RBX::IndexedTree **)((char *)v17 - v73);
        }
        if ( v70 >= 0x38 )
        {
          v74 = 0;
          do
          {
            v17[v74] = v20[v74];
            v17[v74 + 1] = v20[v74 + 1];
            v17[v74 + 2] = v20[v74 + 2];
            v17[v74 + 3] = v20[v74 + 3];
            v17[v74 + 4] = v20[v74 + 4];
            v17[v74 + 5] = v20[v74 + 5];
            v17[v74 + 6] = v20[v74 + 6];
            v17[v74 + 7] = v20[v74 + 7];
            v75 = (unsigned __int64)&v17[v74 + 8];
            v74 += 8;
          }
          while ( v75 < v18 );
        }
        goto LABEL_93;
      }
      v21 = v19 & 0xFFFFFFFFFFFFFFFCLL;
      v22 = ((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
      if ( (v19 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
      {
        v61 = v22 - ((((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
        v23 = 0;
        do
        {
          v62 = *(_OWORD *)&data[v23 + 2];
          *(_OWORD *)&v17[v23] = *(_OWORD *)&data[v23];
          *(_OWORD *)&v17[v23 + 2] = v62;
          v63 = *(_OWORD *)&data[v23 + 6];
          *(_OWORD *)&v17[v23 + 4] = *(_OWORD *)&data[v23 + 4];
          *(_OWORD *)&v17[v23 + 6] = v63;
          v64 = *(_OWORD *)&data[v23 + 10];
          *(_OWORD *)&v17[v23 + 8] = *(_OWORD *)&data[v23 + 8];
          *(_OWORD *)&v17[v23 + 10] = v64;
          v65 = *(_OWORD *)&data[v23 + 14];
          *(_OWORD *)&v17[v23 + 12] = *(_OWORD *)&data[v23 + 12];
          *(_OWORD *)&v17[v23 + 14] = v65;
          v23 += 16;
          v61 += 4;
        }
        while ( v61 );
        if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          goto LABEL_82;
      }
      else
      {
        v23 = 0;
        if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        {
LABEL_82:
          if ( v19 == v21 )
            goto LABEL_93;
          v20 = &data[v21];
          v17 += v21;
          goto LABEL_84;
        }
      }
      v66 = 8 * v23 + 16;
      v67 = -v22;
      do
      {
        v68 = *(_OWORD *)((char *)data + v66);
        *(_OWORD *)((char *)v17 + v66 - 16) = *(_OWORD *)((char *)data + v66 - 16);
        *(_OWORD *)((char *)v17 + v66) = v68;
        v66 += 32;
        ++v67;
      }
      while ( v67 );
      goto LABEL_82;
    }
    if ( n < 11 || (int)numAllocated / 3 < n || !shrinkIfNecessary )
      return;
    if ( num > n )
      num = n;
    data = this->data;
    v10 = (RBX::IndexedTree **)RBX::Memory::allocate(8 * numAllocated);
    this->data = v10;
    if ( this->numAllocated <= num )
      num = this->numAllocated;
    v11 = (unsigned __int64)&v10[num];
    if ( v11 <= (unsigned __int64)v10 )
      goto LABEL_93;
    v12 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
    v13 = data;
    if ( v12 < 4
      || v10 < (RBX::IndexedTree **)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8)
      && (v13 = data, v11 > (unsigned __int64)data) )
    {
LABEL_67:
      v54 = v10 + 1;
      if ( v11 > (unsigned __int64)(v10 + 1) )
        v54 = (RBX::IndexedTree **)v11;
      v55 = (unsigned __int64)v54 + ~(unsigned __int64)v10;
      v56 = ((unsigned __int8)((unsigned int)((_DWORD)v54 + ~(_DWORD)v10) >> 3) + 1) & 7;
      if ( v56 )
      {
        v57 = 0;
        v58 = 0;
        do
        {
          v10[v57] = v13[v57];
          v58 -= 8;
          ++v57;
        }
        while ( v56 != v57 );
        v13 = (RBX::IndexedTree **)((char *)v13 - v58);
        v10 = (RBX::IndexedTree **)((char *)v10 - v58);
      }
      if ( v55 >= 0x38 )
      {
        v59 = 0;
        do
        {
          v10[v59] = v13[v59];
          v10[v59 + 1] = v13[v59 + 1];
          v10[v59 + 2] = v13[v59 + 2];
          v10[v59 + 3] = v13[v59 + 3];
          v10[v59 + 4] = v13[v59 + 4];
          v10[v59 + 5] = v13[v59 + 5];
          v10[v59 + 6] = v13[v59 + 6];
          v10[v59 + 7] = v13[v59 + 7];
          v60 = (unsigned __int64)&v10[v59 + 8];
          v59 += 8;
        }
        while ( v60 < v11 );
      }
      goto LABEL_93;
    }
    v14 = v12 & 0xFFFFFFFFFFFFFFFCLL;
    v15 = ((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (v12 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v46 = v15 - ((((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v16 = 0;
      do
      {
        v47 = *(_OWORD *)&data[v16 + 2];
        *(_OWORD *)&v10[v16] = *(_OWORD *)&data[v16];
        *(_OWORD *)&v10[v16 + 2] = v47;
        v48 = *(_OWORD *)&data[v16 + 6];
        *(_OWORD *)&v10[v16 + 4] = *(_OWORD *)&data[v16 + 4];
        *(_OWORD *)&v10[v16 + 6] = v48;
        v49 = *(_OWORD *)&data[v16 + 10];
        *(_OWORD *)&v10[v16 + 8] = *(_OWORD *)&data[v16 + 8];
        *(_OWORD *)&v10[v16 + 10] = v49;
        v50 = *(_OWORD *)&data[v16 + 14];
        *(_OWORD *)&v10[v16 + 12] = *(_OWORD *)&data[v16 + 12];
        *(_OWORD *)&v10[v16 + 14] = v50;
        v16 += 16;
        v46 += 4;
      }
      while ( v46 );
      if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_65;
    }
    else
    {
      v16 = 0;
      if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_65:
        if ( v12 == v14 )
          goto LABEL_93;
        v13 = &data[v14];
        v10 += v14;
        goto LABEL_67;
      }
    }
    v51 = 8 * v16 + 16;
    v52 = -v15;
    do
    {
      v53 = *(_OWORD *)((char *)data + v51);
      *(_OWORD *)((char *)v10 + v51 - 16) = *(_OWORD *)((char *)data + v51 - 16);
      *(_OWORD *)((char *)v10 + v51) = v53;
      v51 += 32;
      ++v52;
    }
    while ( v52 );
    goto LABEL_65;
  }
}


// Address: 0x13d8510 | Name: _ZN3G3D5ArrayIPN3RBX11IndexedTreeELi10ELm32EE6appendERKS3_
void __fastcall G3D::Array<RBX::IndexedTree *,10,32ul>::append(
        G3D::Array<RBX::IndexedTree *,10,32> *this,
        RBX::IndexedTree *const *value)
{
  RBX::IndexedTree *v2; // rax
  __int64 num; // rsi
  RBX::IndexedTree **data; // rax
  RBX::IndexedTree *v6; // [rsp+0h] [rbp-18h] BYREF

  v6 = v2;
  num = this->num;
  data = this->data;
  if ( (int)num >= this->numAllocated )
  {
    if ( data > value || &data[num] <= value )
    {
      G3D::Array<RBX::IndexedTree *,10,32ul>::resize(this, num + 1, 0);
      this->data[this->num - 1] = *value;
    }
    else
    {
      v6 = *value;
      G3D::Array<RBX::IndexedTree *,10,32ul>::append(this, &v6);
    }
  }
  else
  {
    data[num] = *value;
    this->num = num + 1;
  }
}


// Address: 0x13ecc10 | Name: _ZN3G3D5ArrayIPN3RBX9PrimitiveELi10ELm32EE6appendERKS3_
void __fastcall G3D::Array<RBX::Primitive *,10,32ul>::append(
        G3D::Array<RBX::Primitive *,10,32> *this,
        RBX::Primitive *const *value)
{
  RBX::Primitive *v2; // rax
  __int64 num; // rsi
  RBX::Primitive **data; // rax
  RBX::Primitive *v6; // [rsp+0h] [rbp-18h] BYREF

  v6 = v2;
  num = this->num;
  data = this->data;
  if ( (int)num >= this->numAllocated )
  {
    if ( data > value || &data[num] <= value )
    {
      G3D::Array<RBX::Primitive *,10,32ul>::resize(this, num + 1, 0);
      this->data[this->num - 1] = *value;
    }
    else
    {
      v6 = *value;
      G3D::Array<RBX::Primitive *,10,32ul>::append(this, &v6);
    }
  }
  else
  {
    data[num] = *value;
    this->num = num + 1;
  }
}


// Address: 0x13ed150 | Name: _ZN3G3D5ArrayIPN3RBX9PrimitiveELi10ELm32EE6resizeEib
void __fastcall G3D::Array<RBX::Primitive *,10,32ul>::resize(
        G3D::Array<RBX::Primitive *,10,32> *this,
        int n,
        bool shrinkIfNecessary)
{
  int num; // ebp
  __int64 numAllocated; // rdi
  unsigned int v6; // eax
  __int64 v7; // rax
  float v8; // xmm0_4
  RBX::Primitive **data; // r14
  RBX::Primitive **v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  RBX::Primitive **v13; // rsi
  unsigned __int64 v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // rbp
  RBX::Primitive **v17; // rax
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  RBX::Primitive **v20; // rsi
  unsigned __int64 v21; // rdi
  __int64 v22; // rsi
  __int64 v23; // rbp
  RBX::Primitive **v24; // rax
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // rdx
  RBX::Primitive **v27; // rsi
  unsigned __int64 v28; // rdi
  __int64 v29; // rsi
  __int64 v30; // rbp
  __int64 v31; // rbx
  __int128 v32; // xmm1
  __int128 v33; // xmm1
  __int128 v34; // xmm1
  __int128 v35; // xmm1
  __int64 v36; // rbp
  __int64 v37; // rsi
  __int128 v38; // xmm1
  RBX::Primitive **v39; // rdi
  unsigned __int64 v40; // rdx
  __int64 v41; // rdi
  __int64 v42; // rbx
  __int64 v43; // rbp
  __int64 v44; // rdx
  unsigned __int64 v45; // rcx
  __int64 v46; // rbx
  __int128 v47; // xmm1
  __int128 v48; // xmm1
  __int128 v49; // xmm1
  __int128 v50; // xmm1
  __int64 v51; // rbp
  __int64 v52; // rsi
  __int128 v53; // xmm1
  RBX::Primitive **v54; // rdi
  unsigned __int64 v55; // r8
  __int64 v56; // rdi
  __int64 v57; // rbx
  __int64 v58; // rbp
  __int64 v59; // rdx
  unsigned __int64 v60; // rdi
  __int64 v61; // rbx
  __int128 v62; // xmm1
  __int128 v63; // xmm1
  __int128 v64; // xmm1
  __int128 v65; // xmm1
  __int64 v66; // rbp
  __int64 v67; // rsi
  __int128 v68; // xmm1
  RBX::Primitive **v69; // rdi
  unsigned __int64 v70; // r8
  __int64 v71; // rdi
  __int64 v72; // rbx
  __int64 v73; // rbp
  __int64 v74; // rdx
  unsigned __int64 v75; // rdi

  num = this->num;
  if ( num != n )
  {
    this->num = n;
    numAllocated = this->numAllocated;
    if ( (int)numAllocated < n )
    {
      if ( (_DWORD)numAllocated )
      {
        v6 = 10;
        if ( n >= 10 )
        {
          v7 = 0;
          if ( 8 * (int)numAllocated > 400000 )
          {
            v8 = 1.5;
          }
          else
          {
            LOBYTE(v7) = 8 * (int)numAllocated > 64000;
            v8 = flt_490528[v7];
          }
          v6 = 10;
          if ( n - (int)numAllocated + (int)(float)((float)(int)numAllocated * v8) > 9 )
            v6 = n - numAllocated + (int)(float)((float)(int)numAllocated * v8);
        }
        this->numAllocated = v6;
        data = this->data;
        v24 = (RBX::Primitive **)RBX::Memory::allocate(8LL * v6);
        this->data = v24;
        if ( this->numAllocated <= num )
          num = this->numAllocated;
        v25 = (unsigned __int64)&v24[num];
        if ( v25 <= (unsigned __int64)v24 )
          goto LABEL_93;
        v26 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
        v27 = data;
        if ( v26 < 4 )
          goto LABEL_50;
        if ( v24 < (RBX::Primitive **)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8) )
        {
          v27 = data;
          if ( v25 > (unsigned __int64)data )
            goto LABEL_50;
        }
        v28 = v26 & 0xFFFFFFFFFFFFFFFCLL;
        v29 = ((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
        if ( (v26 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
        {
          v31 = v29 - ((((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
          v30 = 0;
          do
          {
            v32 = *(_OWORD *)&data[v30 + 2];
            *(_OWORD *)&v24[v30] = *(_OWORD *)&data[v30];
            *(_OWORD *)&v24[v30 + 2] = v32;
            v33 = *(_OWORD *)&data[v30 + 6];
            *(_OWORD *)&v24[v30 + 4] = *(_OWORD *)&data[v30 + 4];
            *(_OWORD *)&v24[v30 + 6] = v33;
            v34 = *(_OWORD *)&data[v30 + 10];
            *(_OWORD *)&v24[v30 + 8] = *(_OWORD *)&data[v30 + 8];
            *(_OWORD *)&v24[v30 + 10] = v34;
            v35 = *(_OWORD *)&data[v30 + 14];
            *(_OWORD *)&v24[v30 + 12] = *(_OWORD *)&data[v30 + 12];
            *(_OWORD *)&v24[v30 + 14] = v35;
            v30 += 16;
            v31 += 4;
          }
          while ( v31 );
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          {
LABEL_48:
            if ( v26 != v28 )
            {
              v27 = &data[v28];
              v24 += v28;
LABEL_50:
              v39 = v24 + 1;
              if ( v25 > (unsigned __int64)(v24 + 1) )
                v39 = (RBX::Primitive **)v25;
              v40 = (unsigned __int64)v39 + ~(unsigned __int64)v24;
              v41 = ((unsigned __int8)((unsigned int)((_DWORD)v39 + ~(_DWORD)v24) >> 3) + 1) & 7;
              if ( v41 )
              {
                v42 = 0;
                v43 = 0;
                do
                {
                  v24[v42] = v27[v42];
                  v43 -= 8;
                  ++v42;
                }
                while ( v41 != v42 );
                v27 = (RBX::Primitive **)((char *)v27 - v43);
                v24 = (RBX::Primitive **)((char *)v24 - v43);
              }
              if ( v40 >= 0x38 )
              {
                v44 = 0;
                do
                {
                  v24[v44] = v27[v44];
                  v24[v44 + 1] = v27[v44 + 1];
                  v24[v44 + 2] = v27[v44 + 2];
                  v24[v44 + 3] = v27[v44 + 3];
                  v24[v44 + 4] = v27[v44 + 4];
                  v24[v44 + 5] = v27[v44 + 5];
                  v24[v44 + 6] = v27[v44 + 6];
                  v24[v44 + 7] = v27[v44 + 7];
                  v45 = (unsigned __int64)&v24[v44 + 8];
                  v44 += 8;
                }
                while ( v45 < v25 );
              }
            }
LABEL_93:
            RBX::Memory::deallocate(data);
            return;
          }
        }
        else
        {
          v30 = 0;
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
            goto LABEL_48;
        }
        v36 = 8 * v30 + 16;
        v37 = -v29;
        do
        {
          v38 = *(_OWORD *)((char *)data + v36);
          *(_OWORD *)((char *)v24 + v36 - 16) = *(_OWORD *)((char *)data + v36 - 16);
          *(_OWORD *)((char *)v24 + v36) = v38;
          v36 += 32;
          ++v37;
        }
        while ( v37 );
        goto LABEL_48;
      }
      this->numAllocated = n;
      data = this->data;
      v17 = (RBX::Primitive **)RBX::Memory::allocate(8LL * n);
      this->data = v17;
      if ( this->numAllocated <= num )
        num = this->numAllocated;
      v18 = (unsigned __int64)&v17[num];
      if ( v18 <= (unsigned __int64)v17 )
        goto LABEL_93;
      v19 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
      v20 = data;
      if ( v19 < 4
        || v17 < (RBX::Primitive **)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8)
        && (v20 = data, v18 > (unsigned __int64)data) )
      {
LABEL_84:
        v69 = v17 + 1;
        if ( v18 > (unsigned __int64)(v17 + 1) )
          v69 = (RBX::Primitive **)v18;
        v70 = (unsigned __int64)v69 + ~(unsigned __int64)v17;
        v71 = ((unsigned __int8)((unsigned int)((_DWORD)v69 + ~(_DWORD)v17) >> 3) + 1) & 7;
        if ( v71 )
        {
          v72 = 0;
          v73 = 0;
          do
          {
            v17[v72] = v20[v72];
            v73 -= 8;
            ++v72;
          }
          while ( v71 != v72 );
          v20 = (RBX::Primitive **)((char *)v20 - v73);
          v17 = (RBX::Primitive **)((char *)v17 - v73);
        }
        if ( v70 >= 0x38 )
        {
          v74 = 0;
          do
          {
            v17[v74] = v20[v74];
            v17[v74 + 1] = v20[v74 + 1];
            v17[v74 + 2] = v20[v74 + 2];
            v17[v74 + 3] = v20[v74 + 3];
            v17[v74 + 4] = v20[v74 + 4];
            v17[v74 + 5] = v20[v74 + 5];
            v17[v74 + 6] = v20[v74 + 6];
            v17[v74 + 7] = v20[v74 + 7];
            v75 = (unsigned __int64)&v17[v74 + 8];
            v74 += 8;
          }
          while ( v75 < v18 );
        }
        goto LABEL_93;
      }
      v21 = v19 & 0xFFFFFFFFFFFFFFFCLL;
      v22 = ((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
      if ( (v19 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
      {
        v61 = v22 - ((((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
        v23 = 0;
        do
        {
          v62 = *(_OWORD *)&data[v23 + 2];
          *(_OWORD *)&v17[v23] = *(_OWORD *)&data[v23];
          *(_OWORD *)&v17[v23 + 2] = v62;
          v63 = *(_OWORD *)&data[v23 + 6];
          *(_OWORD *)&v17[v23 + 4] = *(_OWORD *)&data[v23 + 4];
          *(_OWORD *)&v17[v23 + 6] = v63;
          v64 = *(_OWORD *)&data[v23 + 10];
          *(_OWORD *)&v17[v23 + 8] = *(_OWORD *)&data[v23 + 8];
          *(_OWORD *)&v17[v23 + 10] = v64;
          v65 = *(_OWORD *)&data[v23 + 14];
          *(_OWORD *)&v17[v23 + 12] = *(_OWORD *)&data[v23 + 12];
          *(_OWORD *)&v17[v23 + 14] = v65;
          v23 += 16;
          v61 += 4;
        }
        while ( v61 );
        if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          goto LABEL_82;
      }
      else
      {
        v23 = 0;
        if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        {
LABEL_82:
          if ( v19 == v21 )
            goto LABEL_93;
          v20 = &data[v21];
          v17 += v21;
          goto LABEL_84;
        }
      }
      v66 = 8 * v23 + 16;
      v67 = -v22;
      do
      {
        v68 = *(_OWORD *)((char *)data + v66);
        *(_OWORD *)((char *)v17 + v66 - 16) = *(_OWORD *)((char *)data + v66 - 16);
        *(_OWORD *)((char *)v17 + v66) = v68;
        v66 += 32;
        ++v67;
      }
      while ( v67 );
      goto LABEL_82;
    }
    if ( n < 11 || (int)numAllocated / 3 < n || !shrinkIfNecessary )
      return;
    if ( num > n )
      num = n;
    data = this->data;
    v10 = (RBX::Primitive **)RBX::Memory::allocate(8 * numAllocated);
    this->data = v10;
    if ( this->numAllocated <= num )
      num = this->numAllocated;
    v11 = (unsigned __int64)&v10[num];
    if ( v11 <= (unsigned __int64)v10 )
      goto LABEL_93;
    v12 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
    v13 = data;
    if ( v12 < 4
      || v10 < (RBX::Primitive **)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8)
      && (v13 = data, v11 > (unsigned __int64)data) )
    {
LABEL_67:
      v54 = v10 + 1;
      if ( v11 > (unsigned __int64)(v10 + 1) )
        v54 = (RBX::Primitive **)v11;
      v55 = (unsigned __int64)v54 + ~(unsigned __int64)v10;
      v56 = ((unsigned __int8)((unsigned int)((_DWORD)v54 + ~(_DWORD)v10) >> 3) + 1) & 7;
      if ( v56 )
      {
        v57 = 0;
        v58 = 0;
        do
        {
          v10[v57] = v13[v57];
          v58 -= 8;
          ++v57;
        }
        while ( v56 != v57 );
        v13 = (RBX::Primitive **)((char *)v13 - v58);
        v10 = (RBX::Primitive **)((char *)v10 - v58);
      }
      if ( v55 >= 0x38 )
      {
        v59 = 0;
        do
        {
          v10[v59] = v13[v59];
          v10[v59 + 1] = v13[v59 + 1];
          v10[v59 + 2] = v13[v59 + 2];
          v10[v59 + 3] = v13[v59 + 3];
          v10[v59 + 4] = v13[v59 + 4];
          v10[v59 + 5] = v13[v59 + 5];
          v10[v59 + 6] = v13[v59 + 6];
          v10[v59 + 7] = v13[v59 + 7];
          v60 = (unsigned __int64)&v10[v59 + 8];
          v59 += 8;
        }
        while ( v60 < v11 );
      }
      goto LABEL_93;
    }
    v14 = v12 & 0xFFFFFFFFFFFFFFFCLL;
    v15 = ((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (v12 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v46 = v15 - ((((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v16 = 0;
      do
      {
        v47 = *(_OWORD *)&data[v16 + 2];
        *(_OWORD *)&v10[v16] = *(_OWORD *)&data[v16];
        *(_OWORD *)&v10[v16 + 2] = v47;
        v48 = *(_OWORD *)&data[v16 + 6];
        *(_OWORD *)&v10[v16 + 4] = *(_OWORD *)&data[v16 + 4];
        *(_OWORD *)&v10[v16 + 6] = v48;
        v49 = *(_OWORD *)&data[v16 + 10];
        *(_OWORD *)&v10[v16 + 8] = *(_OWORD *)&data[v16 + 8];
        *(_OWORD *)&v10[v16 + 10] = v49;
        v50 = *(_OWORD *)&data[v16 + 14];
        *(_OWORD *)&v10[v16 + 12] = *(_OWORD *)&data[v16 + 12];
        *(_OWORD *)&v10[v16 + 14] = v50;
        v16 += 16;
        v46 += 4;
      }
      while ( v46 );
      if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_65;
    }
    else
    {
      v16 = 0;
      if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_65:
        if ( v12 == v14 )
          goto LABEL_93;
        v13 = &data[v14];
        v10 += v14;
        goto LABEL_67;
      }
    }
    v51 = 8 * v16 + 16;
    v52 = -v15;
    do
    {
      v53 = *(_OWORD *)((char *)data + v51);
      *(_OWORD *)((char *)v10 + v51 - 16) = *(_OWORD *)((char *)data + v51 - 16);
      *(_OWORD *)((char *)v10 + v51) = v53;
      v51 += 32;
      ++v52;
    }
    while ( v52 );
    goto LABEL_65;
  }
}


// Address: 0x13fff90 | Name: _ZN3G3D5ArrayIPN3RBX9PrimitiveELi10ELm32EED2Ev
void __fastcall G3D::Array<RBX::Primitive *,10,32ul>::~Array(G3D::Array<RBX::Primitive *,10,32> *this)
{
  RBX::Memory::deallocate(this->data);
  *this = 0;
}


// Address: 0x1400130 | Name: _ZN3G3D5ArrayImLi10ELm32EE6appendERKm
void __fastcall G3D::Array<unsigned long,10,32ul>::append(
        G3D::Array<unsigned long,10,32> *this,
        const unsigned __int64 *value)
{
  unsigned __int64 v2; // rax
  __int64 num; // rsi
  unsigned __int64 *data; // rax
  unsigned __int64 v6[3]; // [rsp+0h] [rbp-18h] BYREF

  v6[0] = v2;
  num = this->num;
  data = this->data;
  if ( (int)num >= this->numAllocated )
  {
    if ( data > value || &data[num] <= value )
    {
      G3D::Array<unsigned long,10,32ul>::resize(this, num + 1, 0);
      this->data[this->num - 1] = *value;
    }
    else
    {
      v6[0] = *value;
      G3D::Array<unsigned long,10,32ul>::append(this, v6);
    }
  }
  else
  {
    data[num] = *value;
    this->num = num + 1;
  }
}


// Address: 0x1400a00 | Name: _ZN3G3D5ArrayImLi10ELm32EE6resizeEib
void __fastcall G3D::Array<unsigned long,10,32ul>::resize(
        G3D::Array<unsigned long,10,32> *this,
        int n,
        bool shrinkIfNecessary)
{
  int num; // ebp
  __int64 numAllocated; // rdi
  unsigned int v6; // eax
  __int64 v7; // rax
  float v8; // xmm0_4
  unsigned __int64 *data; // r14
  unsigned __int64 *v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  unsigned __int64 *v13; // rsi
  unsigned __int64 v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // rbp
  unsigned __int64 *v17; // rax
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  unsigned __int64 *v20; // rsi
  unsigned __int64 v21; // rdi
  __int64 v22; // rsi
  __int64 v23; // rbp
  unsigned __int64 *v24; // rax
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // rdx
  unsigned __int64 *v27; // rsi
  unsigned __int64 v28; // rdi
  __int64 v29; // rsi
  __int64 v30; // rbp
  __int64 v31; // rbx
  __int128 v32; // xmm1
  __int128 v33; // xmm1
  __int128 v34; // xmm1
  __int128 v35; // xmm1
  __int64 v36; // rbp
  __int64 v37; // rsi
  __int128 v38; // xmm1
  unsigned __int64 *v39; // rdi
  unsigned __int64 v40; // rdx
  __int64 v41; // rdi
  __int64 v42; // rbx
  __int64 v43; // rbp
  __int64 v44; // rdx
  unsigned __int64 v45; // rcx
  __int64 v46; // rbx
  __int128 v47; // xmm1
  __int128 v48; // xmm1
  __int128 v49; // xmm1
  __int128 v50; // xmm1
  __int64 v51; // rbp
  __int64 v52; // rsi
  __int128 v53; // xmm1
  unsigned __int64 *v54; // rdi
  unsigned __int64 v55; // r8
  __int64 v56; // rdi
  __int64 v57; // rbx
  __int64 v58; // rbp
  __int64 v59; // rdx
  unsigned __int64 v60; // rdi
  __int64 v61; // rbx
  __int128 v62; // xmm1
  __int128 v63; // xmm1
  __int128 v64; // xmm1
  __int128 v65; // xmm1
  __int64 v66; // rbp
  __int64 v67; // rsi
  __int128 v68; // xmm1
  unsigned __int64 *v69; // rdi
  unsigned __int64 v70; // r8
  __int64 v71; // rdi
  __int64 v72; // rbx
  __int64 v73; // rbp
  __int64 v74; // rdx
  unsigned __int64 v75; // rdi

  num = this->num;
  if ( num != n )
  {
    this->num = n;
    numAllocated = this->numAllocated;
    if ( (int)numAllocated < n )
    {
      if ( (_DWORD)numAllocated )
      {
        v6 = 10;
        if ( n >= 10 )
        {
          v7 = 0;
          if ( 8 * (int)numAllocated > 400000 )
          {
            v8 = 1.5;
          }
          else
          {
            LOBYTE(v7) = 8 * (int)numAllocated > 64000;
            v8 = flt_490528[v7];
          }
          v6 = 10;
          if ( n - (int)numAllocated + (int)(float)((float)(int)numAllocated * v8) > 9 )
            v6 = n - numAllocated + (int)(float)((float)(int)numAllocated * v8);
        }
        this->numAllocated = v6;
        data = this->data;
        v24 = (unsigned __int64 *)RBX::Memory::allocate(8LL * v6);
        this->data = v24;
        if ( this->numAllocated <= num )
          num = this->numAllocated;
        v25 = (unsigned __int64)&v24[num];
        if ( v25 <= (unsigned __int64)v24 )
          goto LABEL_93;
        v26 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
        v27 = data;
        if ( v26 < 4 )
          goto LABEL_50;
        if ( v24 < (unsigned __int64 *)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8) )
        {
          v27 = data;
          if ( v25 > (unsigned __int64)data )
            goto LABEL_50;
        }
        v28 = v26 & 0xFFFFFFFFFFFFFFFCLL;
        v29 = ((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
        if ( (v26 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
        {
          v31 = v29 - ((((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
          v30 = 0;
          do
          {
            v32 = *(_OWORD *)&data[v30 + 2];
            *(_OWORD *)&v24[v30] = *(_OWORD *)&data[v30];
            *(_OWORD *)&v24[v30 + 2] = v32;
            v33 = *(_OWORD *)&data[v30 + 6];
            *(_OWORD *)&v24[v30 + 4] = *(_OWORD *)&data[v30 + 4];
            *(_OWORD *)&v24[v30 + 6] = v33;
            v34 = *(_OWORD *)&data[v30 + 10];
            *(_OWORD *)&v24[v30 + 8] = *(_OWORD *)&data[v30 + 8];
            *(_OWORD *)&v24[v30 + 10] = v34;
            v35 = *(_OWORD *)&data[v30 + 14];
            *(_OWORD *)&v24[v30 + 12] = *(_OWORD *)&data[v30 + 12];
            *(_OWORD *)&v24[v30 + 14] = v35;
            v30 += 16;
            v31 += 4;
          }
          while ( v31 );
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          {
LABEL_48:
            if ( v26 != v28 )
            {
              v27 = &data[v28];
              v24 += v28;
LABEL_50:
              v39 = v24 + 1;
              if ( v25 > (unsigned __int64)(v24 + 1) )
                v39 = (unsigned __int64 *)v25;
              v40 = (unsigned __int64)v39 + ~(unsigned __int64)v24;
              v41 = ((unsigned __int8)((unsigned int)((_DWORD)v39 + ~(_DWORD)v24) >> 3) + 1) & 7;
              if ( v41 )
              {
                v42 = 0;
                v43 = 0;
                do
                {
                  v24[v42] = v27[v42];
                  v43 -= 8;
                  ++v42;
                }
                while ( v41 != v42 );
                v27 = (unsigned __int64 *)((char *)v27 - v43);
                v24 = (unsigned __int64 *)((char *)v24 - v43);
              }
              if ( v40 >= 0x38 )
              {
                v44 = 0;
                do
                {
                  v24[v44] = v27[v44];
                  v24[v44 + 1] = v27[v44 + 1];
                  v24[v44 + 2] = v27[v44 + 2];
                  v24[v44 + 3] = v27[v44 + 3];
                  v24[v44 + 4] = v27[v44 + 4];
                  v24[v44 + 5] = v27[v44 + 5];
                  v24[v44 + 6] = v27[v44 + 6];
                  v24[v44 + 7] = v27[v44 + 7];
                  v45 = (unsigned __int64)&v24[v44 + 8];
                  v44 += 8;
                }
                while ( v45 < v25 );
              }
            }
LABEL_93:
            RBX::Memory::deallocate(data);
            return;
          }
        }
        else
        {
          v30 = 0;
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
            goto LABEL_48;
        }
        v36 = 8 * v30 + 16;
        v37 = -v29;
        do
        {
          v38 = *(_OWORD *)((char *)data + v36);
          *(_OWORD *)((char *)v24 + v36 - 16) = *(_OWORD *)((char *)data + v36 - 16);
          *(_OWORD *)((char *)v24 + v36) = v38;
          v36 += 32;
          ++v37;
        }
        while ( v37 );
        goto LABEL_48;
      }
      this->numAllocated = n;
      data = this->data;
      v17 = (unsigned __int64 *)RBX::Memory::allocate(8LL * n);
      this->data = v17;
      if ( this->numAllocated <= num )
        num = this->numAllocated;
      v18 = (unsigned __int64)&v17[num];
      if ( v18 <= (unsigned __int64)v17 )
        goto LABEL_93;
      v19 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
      v20 = data;
      if ( v19 < 4
        || v17 < (unsigned __int64 *)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8)
        && (v20 = data, v18 > (unsigned __int64)data) )
      {
LABEL_84:
        v69 = v17 + 1;
        if ( v18 > (unsigned __int64)(v17 + 1) )
          v69 = (unsigned __int64 *)v18;
        v70 = (unsigned __int64)v69 + ~(unsigned __int64)v17;
        v71 = ((unsigned __int8)((unsigned int)((_DWORD)v69 + ~(_DWORD)v17) >> 3) + 1) & 7;
        if ( v71 )
        {
          v72 = 0;
          v73 = 0;
          do
          {
            v17[v72] = v20[v72];
            v73 -= 8;
            ++v72;
          }
          while ( v71 != v72 );
          v20 = (unsigned __int64 *)((char *)v20 - v73);
          v17 = (unsigned __int64 *)((char *)v17 - v73);
        }
        if ( v70 >= 0x38 )
        {
          v74 = 0;
          do
          {
            v17[v74] = v20[v74];
            v17[v74 + 1] = v20[v74 + 1];
            v17[v74 + 2] = v20[v74 + 2];
            v17[v74 + 3] = v20[v74 + 3];
            v17[v74 + 4] = v20[v74 + 4];
            v17[v74 + 5] = v20[v74 + 5];
            v17[v74 + 6] = v20[v74 + 6];
            v17[v74 + 7] = v20[v74 + 7];
            v75 = (unsigned __int64)&v17[v74 + 8];
            v74 += 8;
          }
          while ( v75 < v18 );
        }
        goto LABEL_93;
      }
      v21 = v19 & 0xFFFFFFFFFFFFFFFCLL;
      v22 = ((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
      if ( (v19 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
      {
        v61 = v22 - ((((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
        v23 = 0;
        do
        {
          v62 = *(_OWORD *)&data[v23 + 2];
          *(_OWORD *)&v17[v23] = *(_OWORD *)&data[v23];
          *(_OWORD *)&v17[v23 + 2] = v62;
          v63 = *(_OWORD *)&data[v23 + 6];
          *(_OWORD *)&v17[v23 + 4] = *(_OWORD *)&data[v23 + 4];
          *(_OWORD *)&v17[v23 + 6] = v63;
          v64 = *(_OWORD *)&data[v23 + 10];
          *(_OWORD *)&v17[v23 + 8] = *(_OWORD *)&data[v23 + 8];
          *(_OWORD *)&v17[v23 + 10] = v64;
          v65 = *(_OWORD *)&data[v23 + 14];
          *(_OWORD *)&v17[v23 + 12] = *(_OWORD *)&data[v23 + 12];
          *(_OWORD *)&v17[v23 + 14] = v65;
          v23 += 16;
          v61 += 4;
        }
        while ( v61 );
        if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          goto LABEL_82;
      }
      else
      {
        v23 = 0;
        if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        {
LABEL_82:
          if ( v19 == v21 )
            goto LABEL_93;
          v20 = &data[v21];
          v17 += v21;
          goto LABEL_84;
        }
      }
      v66 = 8 * v23 + 16;
      v67 = -v22;
      do
      {
        v68 = *(_OWORD *)((char *)data + v66);
        *(_OWORD *)((char *)v17 + v66 - 16) = *(_OWORD *)((char *)data + v66 - 16);
        *(_OWORD *)((char *)v17 + v66) = v68;
        v66 += 32;
        ++v67;
      }
      while ( v67 );
      goto LABEL_82;
    }
    if ( n < 11 || (int)numAllocated / 3 < n || !shrinkIfNecessary )
      return;
    if ( num > n )
      num = n;
    data = this->data;
    v10 = (unsigned __int64 *)RBX::Memory::allocate(8 * numAllocated);
    this->data = v10;
    if ( this->numAllocated <= num )
      num = this->numAllocated;
    v11 = (unsigned __int64)&v10[num];
    if ( v11 <= (unsigned __int64)v10 )
      goto LABEL_93;
    v12 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
    v13 = data;
    if ( v12 < 4
      || v10 < (unsigned __int64 *)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8)
      && (v13 = data, v11 > (unsigned __int64)data) )
    {
LABEL_67:
      v54 = v10 + 1;
      if ( v11 > (unsigned __int64)(v10 + 1) )
        v54 = (unsigned __int64 *)v11;
      v55 = (unsigned __int64)v54 + ~(unsigned __int64)v10;
      v56 = ((unsigned __int8)((unsigned int)((_DWORD)v54 + ~(_DWORD)v10) >> 3) + 1) & 7;
      if ( v56 )
      {
        v57 = 0;
        v58 = 0;
        do
        {
          v10[v57] = v13[v57];
          v58 -= 8;
          ++v57;
        }
        while ( v56 != v57 );
        v13 = (unsigned __int64 *)((char *)v13 - v58);
        v10 = (unsigned __int64 *)((char *)v10 - v58);
      }
      if ( v55 >= 0x38 )
      {
        v59 = 0;
        do
        {
          v10[v59] = v13[v59];
          v10[v59 + 1] = v13[v59 + 1];
          v10[v59 + 2] = v13[v59 + 2];
          v10[v59 + 3] = v13[v59 + 3];
          v10[v59 + 4] = v13[v59 + 4];
          v10[v59 + 5] = v13[v59 + 5];
          v10[v59 + 6] = v13[v59 + 6];
          v10[v59 + 7] = v13[v59 + 7];
          v60 = (unsigned __int64)&v10[v59 + 8];
          v59 += 8;
        }
        while ( v60 < v11 );
      }
      goto LABEL_93;
    }
    v14 = v12 & 0xFFFFFFFFFFFFFFFCLL;
    v15 = ((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (v12 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v46 = v15 - ((((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v16 = 0;
      do
      {
        v47 = *(_OWORD *)&data[v16 + 2];
        *(_OWORD *)&v10[v16] = *(_OWORD *)&data[v16];
        *(_OWORD *)&v10[v16 + 2] = v47;
        v48 = *(_OWORD *)&data[v16 + 6];
        *(_OWORD *)&v10[v16 + 4] = *(_OWORD *)&data[v16 + 4];
        *(_OWORD *)&v10[v16 + 6] = v48;
        v49 = *(_OWORD *)&data[v16 + 10];
        *(_OWORD *)&v10[v16 + 8] = *(_OWORD *)&data[v16 + 8];
        *(_OWORD *)&v10[v16 + 10] = v49;
        v50 = *(_OWORD *)&data[v16 + 14];
        *(_OWORD *)&v10[v16 + 12] = *(_OWORD *)&data[v16 + 12];
        *(_OWORD *)&v10[v16 + 14] = v50;
        v16 += 16;
        v46 += 4;
      }
      while ( v46 );
      if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_65;
    }
    else
    {
      v16 = 0;
      if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_65:
        if ( v12 == v14 )
          goto LABEL_93;
        v13 = &data[v14];
        v10 += v14;
        goto LABEL_67;
      }
    }
    v51 = 8 * v16 + 16;
    v52 = -v15;
    do
    {
      v53 = *(_OWORD *)((char *)data + v51);
      *(_OWORD *)((char *)v10 + v51 - 16) = *(_OWORD *)((char *)data + v51 - 16);
      *(_OWORD *)((char *)v10 + v51) = v53;
      v51 += 32;
      ++v52;
    }
    while ( v52 );
    goto LABEL_65;
  }
}


// Address: 0x14aab70 | Name: _ZN3G3D5ArrayINS_5PlaneELi10ELm32EE6resizeEib
void __fastcall G3D::Array<G3D::Plane,10,32ul>::resize(
        G3D::Array<G3D::Plane,10,32> *this,
        int n,
        bool shrinkIfNecessary)
{
  __int64 num; // rbp
  int v4; // r15d
  __int64 numAllocated; // rdi
  unsigned int v7; // eax
  __int64 v8; // rax
  float v9; // xmm0_4
  G3D::Plane *data; // r14
  G3D::Plane *v11; // rax
  __int64 v12; // rsi
  G3D::Plane *v13; // rcx
  unsigned __int64 v14; // rsi
  __int64 v15; // rdi
  G3D::Plane *v16; // rdx
  G3D::Plane *v17; // rax
  int v18; // ecx
  __int64 v19; // rsi
  G3D::Plane *v20; // rcx
  unsigned __int64 v21; // rsi
  __int64 v22; // rdi
  G3D::Plane *v23; // rdx
  G3D::Plane *v24; // rax
  int v25; // ecx
  __int64 v26; // rsi
  G3D::Plane *v27; // rcx
  unsigned __int64 v28; // rsi
  __int64 v29; // rdi
  G3D::Plane *v30; // rdx
  __int64 v31; // rsi
  unsigned __int64 v32; // rdi
  __int64 v33; // rsi
  unsigned __int64 v34; // rdi
  __int64 v35; // rsi
  unsigned __int64 v36; // rdi
  __int64 v37; // rax
  G3D::Plane *v38; // rdx

  num = this->num;
  if ( (_DWORD)num == n )
    return;
  v4 = n;
  this->num = n;
  numAllocated = this->numAllocated;
  if ( (int)numAllocated < n )
  {
    if ( !(_DWORD)numAllocated )
    {
      this->numAllocated = n;
      data = this->data;
      v17 = (G3D::Plane *)RBX::Memory::allocate(16LL * n);
      this->data = v17;
      v18 = this->numAllocated;
      if ( v18 > (int)num )
        v18 = num;
      v19 = v18;
      v20 = &v17[v19];
      if ( &v17[v19] > v17 )
      {
        v21 = v19 * 16 - 1;
        if ( (((unsigned __int8)((unsigned int)v21 >> 4) + 1) & 7) != 0 )
        {
          v22 = -(__int64)(((unsigned __int8)((unsigned int)v21 >> 4) + 1) & 7);
          v23 = data;
          do
          {
            *v17++ = *v23++;
            ++v22;
          }
          while ( v22 );
        }
        else
        {
          v23 = data;
        }
        if ( v21 >= 0x70 )
        {
          v35 = 0;
          do
          {
            v17[v35] = v23[v35];
            v17[v35 + 1] = v23[v35 + 1];
            v17[v35 + 2] = v23[v35 + 2];
            v17[v35 + 3] = v23[v35 + 3];
            v17[v35 + 4] = v23[v35 + 4];
            v17[v35 + 5] = v23[v35 + 5];
            v17[v35 + 6] = v23[v35 + 6];
            v17[v35 + 7] = v23[v35 + 7];
            v36 = (unsigned __int64)&v17[v35 + 8];
            v35 += 8;
          }
          while ( v36 < (unsigned __int64)v20 );
        }
      }
      goto LABEL_50;
    }
    v7 = 10;
    if ( n >= 10 )
    {
      v8 = 0;
      if ( 16 * (int)numAllocated > 400000 )
      {
        v9 = 1.5;
      }
      else
      {
        LOBYTE(v8) = 16 * (int)numAllocated > 64000;
        v9 = flt_490528[v8];
      }
      v7 = 10;
      if ( n - (int)numAllocated + (int)(float)((float)(int)numAllocated * v9) > 9 )
        v7 = n - numAllocated + (int)(float)((float)(int)numAllocated * v9);
    }
    this->numAllocated = v7;
    data = this->data;
    v24 = (G3D::Plane *)RBX::Memory::allocate(16LL * v7);
    this->data = v24;
    v25 = this->numAllocated;
    if ( v25 > (int)num )
      v25 = num;
    v26 = v25;
    v27 = &v24[v26];
    if ( &v24[v26] > v24 )
    {
      v28 = v26 * 16 - 1;
      if ( (((unsigned __int8)((unsigned int)v28 >> 4) + 1) & 7) != 0 )
      {
        v29 = -(__int64)(((unsigned __int8)((unsigned int)v28 >> 4) + 1) & 7);
        v30 = data;
        do
        {
          *v24++ = *v30++;
          ++v29;
        }
        while ( v29 );
        if ( v28 < 0x70 )
          goto LABEL_50;
        goto LABEL_39;
      }
      v30 = data;
      if ( v28 >= 0x70 )
      {
LABEL_39:
        v31 = 0;
        do
        {
          v24[v31] = v30[v31];
          v24[v31 + 1] = v30[v31 + 1];
          v24[v31 + 2] = v30[v31 + 2];
          v24[v31 + 3] = v30[v31 + 3];
          v24[v31 + 4] = v30[v31 + 4];
          v24[v31 + 5] = v30[v31 + 5];
          v24[v31 + 6] = v30[v31 + 6];
          v24[v31 + 7] = v30[v31 + 7];
          v32 = (unsigned __int64)&v24[v31 + 8];
          v31 += 8;
        }
        while ( v32 < (unsigned __int64)v27 );
      }
    }
LABEL_50:
    RBX::Memory::deallocate(data);
    goto LABEL_51;
  }
  if ( n >= 11 && (int)numAllocated / 3 >= n && shrinkIfNecessary )
  {
    if ( (int)num <= n )
      v4 = num;
    data = this->data;
    v11 = (G3D::Plane *)RBX::Memory::allocate(16 * numAllocated);
    this->data = v11;
    if ( this->numAllocated <= v4 )
      v4 = this->numAllocated;
    v12 = v4;
    v13 = &v11[v12];
    if ( &v11[v12] <= v11 )
      goto LABEL_50;
    v14 = v12 * 16 - 1;
    if ( (((unsigned __int8)((unsigned int)v14 >> 4) + 1) & 7) != 0 )
    {
      v15 = -(__int64)(((unsigned __int8)((unsigned int)v14 >> 4) + 1) & 7);
      v16 = data;
      do
      {
        *v11++ = *v16++;
        ++v15;
      }
      while ( v15 );
      if ( v14 < 0x70 )
        goto LABEL_50;
    }
    else
    {
      v16 = data;
      if ( v14 < 0x70 )
        goto LABEL_50;
    }
    v33 = 0;
    do
    {
      v11[v33] = v16[v33];
      v11[v33 + 1] = v16[v33 + 1];
      v11[v33 + 2] = v16[v33 + 2];
      v11[v33 + 3] = v16[v33 + 3];
      v11[v33 + 4] = v16[v33 + 4];
      v11[v33 + 5] = v16[v33 + 5];
      v11[v33 + 6] = v16[v33 + 6];
      v11[v33 + 7] = v16[v33 + 7];
      v34 = (unsigned __int64)&v11[v33 + 8];
      v33 += 8;
    }
    while ( v34 < (unsigned __int64)v13 );
    goto LABEL_50;
  }
LABEL_51:
  if ( (int)num < this->num )
  {
    v37 = (16 * num) | 0xC;
    do
    {
      v38 = this->data;
      *(_QWORD *)((char *)v38 + v37 - 12) = 0x3F80000000000000LL;
      *(_QWORD *)((char *)v38 + v37 - 4) = 0;
      ++num;
      v37 += 16;
    }
    while ( num < this->num );
  }
}


// Address: 0x1595bc0 | Name: _ZN3G3D5ArrayIN3RBX22Region3SimulationSpace21Region3SimulationCellELi10ELm32EE6resizeEib
void __fastcall G3D::Array<RBX::Region3SimulationSpace::Region3SimulationCell,10,32ul>::resize(
        G3D::Array<RBX::Region3SimulationSpace::Region3SimulationCell,10,32> *this,
        int n,
        bool shrinkIfNecessary)
{
  __int64 num; // rbp
  int v4; // r15d
  __int64 numAllocated; // rdi
  unsigned int v7; // eax
  __int64 v8; // rax
  float v9; // xmm0_4
  RBX::Region3SimulationSpace::Region3SimulationCell *data; // r14
  RBX::Region3SimulationSpace::Region3SimulationCell *v11; // rax
  __int64 v12; // rsi
  RBX::Region3SimulationSpace::Region3SimulationCell *v13; // rcx
  unsigned __int64 v14; // rsi
  __int64 v15; // rdi
  RBX::Region3SimulationSpace::Region3SimulationCell *v16; // rdx
  RBX::Region3SimulationSpace::Region3SimulationCell *v17; // rax
  int v18; // ecx
  __int64 v19; // rsi
  RBX::Region3SimulationSpace::Region3SimulationCell *v20; // rcx
  unsigned __int64 v21; // rsi
  __int64 v22; // rdi
  RBX::Region3SimulationSpace::Region3SimulationCell *v23; // rdx
  RBX::Region3SimulationSpace::Region3SimulationCell *v24; // rax
  int v25; // ecx
  __int64 v26; // rsi
  RBX::Region3SimulationSpace::Region3SimulationCell *v27; // rcx
  unsigned __int64 v28; // rsi
  __int64 v29; // rdi
  RBX::Region3SimulationSpace::Region3SimulationCell *v30; // rdx
  __int64 v31; // rsi
  unsigned __int64 v32; // rdi
  __int64 v33; // rsi
  unsigned __int64 v34; // rdi
  __int64 v35; // rsi
  unsigned __int64 v36; // rdi
  __int64 v37; // rax

  num = this->num;
  if ( (_DWORD)num == n )
    return;
  v4 = n;
  this->num = n;
  numAllocated = this->numAllocated;
  if ( (int)numAllocated < n )
  {
    if ( !(_DWORD)numAllocated )
    {
      this->numAllocated = n;
      data = this->data;
      v17 = (RBX::Region3SimulationSpace::Region3SimulationCell *)RBX::Memory::allocate(16LL * n);
      this->data = v17;
      v18 = this->numAllocated;
      if ( v18 > (int)num )
        v18 = num;
      v19 = v18;
      v20 = &v17[v19];
      if ( &v17[v19] > v17 )
      {
        v21 = v19 * 16 - 1;
        if ( (((unsigned __int8)((unsigned int)v21 >> 4) + 1) & 7) != 0 )
        {
          v22 = -(__int64)(((unsigned __int8)((unsigned int)v21 >> 4) + 1) & 7);
          v23 = data;
          do
          {
            *v17++ = *v23++;
            ++v22;
          }
          while ( v22 );
        }
        else
        {
          v23 = data;
        }
        if ( v21 >= 0x70 )
        {
          v35 = 0;
          do
          {
            v17[v35] = v23[v35];
            v17[v35 + 1] = v23[v35 + 1];
            v17[v35 + 2] = v23[v35 + 2];
            v17[v35 + 3] = v23[v35 + 3];
            v17[v35 + 4] = v23[v35 + 4];
            v17[v35 + 5] = v23[v35 + 5];
            v17[v35 + 6] = v23[v35 + 6];
            v17[v35 + 7] = v23[v35 + 7];
            v36 = (unsigned __int64)&v17[v35 + 8];
            v35 += 8;
          }
          while ( v36 < (unsigned __int64)v20 );
        }
      }
      goto LABEL_50;
    }
    v7 = 10;
    if ( n >= 10 )
    {
      v8 = 0;
      if ( 16 * (int)numAllocated > 400000 )
      {
        v9 = 1.5;
      }
      else
      {
        LOBYTE(v8) = 16 * (int)numAllocated > 64000;
        v9 = flt_490528[v8];
      }
      v7 = 10;
      if ( n - (int)numAllocated + (int)(float)((float)(int)numAllocated * v9) > 9 )
        v7 = n - numAllocated + (int)(float)((float)(int)numAllocated * v9);
    }
    this->numAllocated = v7;
    data = this->data;
    v24 = (RBX::Region3SimulationSpace::Region3SimulationCell *)RBX::Memory::allocate(16LL * v7);
    this->data = v24;
    v25 = this->numAllocated;
    if ( v25 > (int)num )
      v25 = num;
    v26 = v25;
    v27 = &v24[v26];
    if ( &v24[v26] > v24 )
    {
      v28 = v26 * 16 - 1;
      if ( (((unsigned __int8)((unsigned int)v28 >> 4) + 1) & 7) != 0 )
      {
        v29 = -(__int64)(((unsigned __int8)((unsigned int)v28 >> 4) + 1) & 7);
        v30 = data;
        do
        {
          *v24++ = *v30++;
          ++v29;
        }
        while ( v29 );
        if ( v28 < 0x70 )
          goto LABEL_50;
        goto LABEL_39;
      }
      v30 = data;
      if ( v28 >= 0x70 )
      {
LABEL_39:
        v31 = 0;
        do
        {
          v24[v31] = v30[v31];
          v24[v31 + 1] = v30[v31 + 1];
          v24[v31 + 2] = v30[v31 + 2];
          v24[v31 + 3] = v30[v31 + 3];
          v24[v31 + 4] = v30[v31 + 4];
          v24[v31 + 5] = v30[v31 + 5];
          v24[v31 + 6] = v30[v31 + 6];
          v24[v31 + 7] = v30[v31 + 7];
          v32 = (unsigned __int64)&v24[v31 + 8];
          v31 += 8;
        }
        while ( v32 < (unsigned __int64)v27 );
      }
    }
LABEL_50:
    RBX::Memory::deallocate(data);
    goto LABEL_51;
  }
  if ( n >= 11 && (int)numAllocated / 3 >= n && shrinkIfNecessary )
  {
    if ( (int)num <= n )
      v4 = num;
    data = this->data;
    v11 = (RBX::Region3SimulationSpace::Region3SimulationCell *)RBX::Memory::allocate(16 * numAllocated);
    this->data = v11;
    if ( this->numAllocated <= v4 )
      v4 = this->numAllocated;
    v12 = v4;
    v13 = &v11[v12];
    if ( &v11[v12] <= v11 )
      goto LABEL_50;
    v14 = v12 * 16 - 1;
    if ( (((unsigned __int8)((unsigned int)v14 >> 4) + 1) & 7) != 0 )
    {
      v15 = -(__int64)(((unsigned __int8)((unsigned int)v14 >> 4) + 1) & 7);
      v16 = data;
      do
      {
        *v11++ = *v16++;
        ++v15;
      }
      while ( v15 );
      if ( v14 < 0x70 )
        goto LABEL_50;
    }
    else
    {
      v16 = data;
      if ( v14 < 0x70 )
        goto LABEL_50;
    }
    v33 = 0;
    do
    {
      v11[v33] = v16[v33];
      v11[v33 + 1] = v16[v33 + 1];
      v11[v33 + 2] = v16[v33 + 2];
      v11[v33 + 3] = v16[v33 + 3];
      v11[v33 + 4] = v16[v33 + 4];
      v11[v33 + 5] = v16[v33 + 5];
      v11[v33 + 6] = v16[v33 + 6];
      v11[v33 + 7] = v16[v33 + 7];
      v34 = (unsigned __int64)&v11[v33 + 8];
      v33 += 8;
    }
    while ( v34 < (unsigned __int64)v13 );
    goto LABEL_50;
  }
LABEL_51:
  if ( (int)num < this->num )
  {
    v37 = num;
    do
    {
      this->data[v37] = 0;
      ++num;
      ++v37;
    }
    while ( num < this->num );
  }
}


// Address: 0x19fefa0 | Name: _ZN3G3D5ArrayIN3RBX22Region3SimulationSpace21Region3SimulationCellELi10ELm32EE6appendERKS3_
void __fastcall G3D::Array<RBX::Region3SimulationSpace::Region3SimulationCell,10,32ul>::append(
        G3D::Array<RBX::Region3SimulationSpace::Region3SimulationCell,10,32> *this,
        const RBX::Region3SimulationSpace::Region3SimulationCell *value)
{
  __int64 num; // rsi
  RBX::Region3SimulationSpace::Region3SimulationCell *data; // rax
  RBX::Region3SimulationSpace::Region3SimulationCell v5; // [rsp+0h] [rbp-28h] BYREF

  num = this->num;
  data = this->data;
  if ( (int)num >= this->numAllocated )
  {
    if ( data > value || &data[num] <= value )
    {
      G3D::Array<RBX::Region3SimulationSpace::Region3SimulationCell,10,32ul>::resize(this, num + 1, 0);
      this->data[this->num - 1] = *value;
    }
    else
    {
      v5 = *value;
      G3D::Array<RBX::Region3SimulationSpace::Region3SimulationCell,10,32ul>::append(this, &v5);
    }
  }
  else
  {
    data[num] = *value;
    ++this->num;
  }
}


// Address: 0x1ab5e80 | Name: _ZN3G3D5ArrayIN3RBX18SkateboardPlatform5WheelELi10ELm32EE6appendERKS3_
void __fastcall G3D::Array<RBX::SkateboardPlatform::Wheel,10,32ul>::append(
        G3D::Array<RBX::SkateboardPlatform::Wheel,10,32> *this,
        const RBX::SkateboardPlatform::Wheel *value)
{
  __int64 num; // rsi
  RBX::SkateboardPlatform::Wheel *data; // rax
  RBX::SkateboardPlatform::Wheel *v5; // rax
  __int64 v6; // rcx
  RBX::SkateboardPlatform::Wheel v7; // [rsp+0h] [rbp-28h] BYREF

  num = this->num;
  data = this->data;
  if ( (int)num >= this->numAllocated )
  {
    if ( data > value || &data[num] <= value )
    {
      G3D::Array<RBX::SkateboardPlatform::Wheel,10,32ul>::resize(this, num + 1, 0);
      v5 = this->data;
      v6 = this->num;
      v5[v6 - 1].grounded = value->grounded;
      v5[v6 - 1].joint = value->joint;
    }
    else
    {
      v7 = *value;
      G3D::Array<RBX::SkateboardPlatform::Wheel,10,32ul>::append(this, &v7);
    }
  }
  else
  {
    data[num] = *value;
    ++this->num;
  }
}


// Address: 0x1ab96c0 | Name: _ZN3G3D5ArrayIN3RBX18SkateboardPlatform5WheelELi10ELm32EE6resizeEib
void __fastcall G3D::Array<RBX::SkateboardPlatform::Wheel,10,32ul>::resize(
        G3D::Array<RBX::SkateboardPlatform::Wheel,10,32> *this,
        int n,
        bool shrinkIfNecessary)
{
  __int64 num; // rbx
  int v4; // ebp
  __int64 numAllocated; // rdi
  unsigned int v7; // eax
  __int64 v8; // rax
  float v9; // xmm0_4
  RBX::SkateboardPlatform::Wheel *data; // r14
  RBX::SkateboardPlatform::Wheel *v11; // rax
  __int64 v12; // rsi
  RBX::SkateboardPlatform::Wheel *v13; // rcx
  unsigned __int64 v14; // rsi
  __int64 v15; // rdi
  RBX::SkateboardPlatform::Wheel *v16; // rdx
  RBX::SkateboardPlatform::Wheel *v17; // rax
  int v18; // ecx
  __int64 v19; // rsi
  RBX::SkateboardPlatform::Wheel *v20; // rcx
  unsigned __int64 v21; // rsi
  __int64 v22; // rdi
  RBX::SkateboardPlatform::Wheel *v23; // rdx
  RBX::SkateboardPlatform::Wheel *v24; // rax
  int v25; // ecx
  __int64 v26; // rsi
  RBX::SkateboardPlatform::Wheel *v27; // rcx
  unsigned __int64 v28; // rsi
  __int64 v29; // rdi
  RBX::SkateboardPlatform::Wheel *v30; // rdx
  __int64 v31; // rsi
  unsigned __int64 v32; // rdi
  __int64 v33; // rsi
  unsigned __int64 v34; // rdi
  __int64 v35; // rsi
  unsigned __int64 v36; // rdi
  __int64 v37; // rax
  RBX::SkateboardPlatform::Wheel *v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rsi
  bool *p_grounded; // rcx

  num = this->num;
  if ( (_DWORD)num == n )
    return;
  v4 = n;
  this->num = n;
  numAllocated = this->numAllocated;
  if ( (int)numAllocated < n )
  {
    if ( !(_DWORD)numAllocated )
    {
      this->numAllocated = n;
      data = this->data;
      v17 = (RBX::SkateboardPlatform::Wheel *)RBX::Memory::allocate(16LL * n);
      this->data = v17;
      v18 = this->numAllocated;
      if ( v18 > (int)num )
        v18 = num;
      v19 = v18;
      v20 = &v17[v19];
      if ( &v17[v19] > v17 )
      {
        v21 = v19 * 16 - 1;
        if ( (((unsigned __int8)((unsigned int)v21 >> 4) + 1) & 7) != 0 )
        {
          v22 = -(__int64)(((unsigned __int8)((unsigned int)v21 >> 4) + 1) & 7);
          v23 = data;
          do
          {
            *v17++ = *v23++;
            ++v22;
          }
          while ( v22 );
        }
        else
        {
          v23 = data;
        }
        if ( v21 >= 0x70 )
        {
          v35 = 0;
          do
          {
            v17[v35] = v23[v35];
            v17[v35 + 1] = v23[v35 + 1];
            v17[v35 + 2] = v23[v35 + 2];
            v17[v35 + 3] = v23[v35 + 3];
            v17[v35 + 4] = v23[v35 + 4];
            v17[v35 + 5] = v23[v35 + 5];
            v17[v35 + 6] = v23[v35 + 6];
            v17[v35 + 7] = v23[v35 + 7];
            v36 = (unsigned __int64)&v17[v35 + 8];
            v35 += 8;
          }
          while ( v36 < (unsigned __int64)v20 );
        }
      }
      goto LABEL_50;
    }
    v7 = 10;
    if ( n >= 10 )
    {
      v8 = 0;
      if ( 16 * (int)numAllocated > 400000 )
      {
        v9 = 1.5;
      }
      else
      {
        LOBYTE(v8) = 16 * (int)numAllocated > 64000;
        v9 = flt_490528[v8];
      }
      v7 = 10;
      if ( n - (int)numAllocated + (int)(float)((float)(int)numAllocated * v9) > 9 )
        v7 = n - numAllocated + (int)(float)((float)(int)numAllocated * v9);
    }
    this->numAllocated = v7;
    data = this->data;
    v24 = (RBX::SkateboardPlatform::Wheel *)RBX::Memory::allocate(16LL * v7);
    this->data = v24;
    v25 = this->numAllocated;
    if ( v25 > (int)num )
      v25 = num;
    v26 = v25;
    v27 = &v24[v26];
    if ( &v24[v26] > v24 )
    {
      v28 = v26 * 16 - 1;
      if ( (((unsigned __int8)((unsigned int)v28 >> 4) + 1) & 7) != 0 )
      {
        v29 = -(__int64)(((unsigned __int8)((unsigned int)v28 >> 4) + 1) & 7);
        v30 = data;
        do
        {
          *v24++ = *v30++;
          ++v29;
        }
        while ( v29 );
        if ( v28 < 0x70 )
          goto LABEL_50;
        goto LABEL_39;
      }
      v30 = data;
      if ( v28 >= 0x70 )
      {
LABEL_39:
        v31 = 0;
        do
        {
          v24[v31] = v30[v31];
          v24[v31 + 1] = v30[v31 + 1];
          v24[v31 + 2] = v30[v31 + 2];
          v24[v31 + 3] = v30[v31 + 3];
          v24[v31 + 4] = v30[v31 + 4];
          v24[v31 + 5] = v30[v31 + 5];
          v24[v31 + 6] = v30[v31 + 6];
          v24[v31 + 7] = v30[v31 + 7];
          v32 = (unsigned __int64)&v24[v31 + 8];
          v31 += 8;
        }
        while ( v32 < (unsigned __int64)v27 );
      }
    }
LABEL_50:
    RBX::Memory::deallocate(data);
    goto LABEL_51;
  }
  if ( n >= 11 && (int)numAllocated / 3 >= n && shrinkIfNecessary )
  {
    if ( (int)num <= n )
      v4 = num;
    data = this->data;
    v11 = (RBX::SkateboardPlatform::Wheel *)RBX::Memory::allocate(16 * numAllocated);
    this->data = v11;
    if ( this->numAllocated <= v4 )
      v4 = this->numAllocated;
    v12 = v4;
    v13 = &v11[v12];
    if ( &v11[v12] <= v11 )
      goto LABEL_50;
    v14 = v12 * 16 - 1;
    if ( (((unsigned __int8)((unsigned int)v14 >> 4) + 1) & 7) != 0 )
    {
      v15 = -(__int64)(((unsigned __int8)((unsigned int)v14 >> 4) + 1) & 7);
      v16 = data;
      do
      {
        *v11++ = *v16++;
        ++v15;
      }
      while ( v15 );
      if ( v14 < 0x70 )
        goto LABEL_50;
    }
    else
    {
      v16 = data;
      if ( v14 < 0x70 )
        goto LABEL_50;
    }
    v33 = 0;
    do
    {
      v11[v33] = v16[v33];
      v11[v33 + 1] = v16[v33 + 1];
      v11[v33 + 2] = v16[v33 + 2];
      v11[v33 + 3] = v16[v33 + 3];
      v11[v33 + 4] = v16[v33 + 4];
      v11[v33 + 5] = v16[v33 + 5];
      v11[v33 + 6] = v16[v33 + 6];
      v11[v33 + 7] = v16[v33 + 7];
      v34 = (unsigned __int64)&v11[v33 + 8];
      v33 += 8;
    }
    while ( v34 < (unsigned __int64)v13 );
    goto LABEL_50;
  }
LABEL_51:
  v37 = this->num;
  if ( (int)num < (int)v37 )
  {
    v38 = this->data;
    v39 = ~num;
    if ( (((_BYTE)v37 - (_BYTE)num) & 1) != 0 )
    {
      v40 = num;
      v38[v40].joint = 0;
      v38[v40].grounded = 0;
      ++num;
    }
    if ( v37 + v39 )
    {
      p_grounded = &v38[num + 1].grounded;
      do
      {
        *((_QWORD *)p_grounded - 3) = 0;
        *(p_grounded - 16) = 0;
        *((_QWORD *)p_grounded - 1) = 0;
        *p_grounded = 0;
        num += 2;
        p_grounded += 32;
      }
      while ( num < v37 );
    }
  }
}


// Address: 0x1c25cb0 | Name: _ZN3G3D5ArrayIPN3RBX11RotateJointELi10ELm32EE6appendERKS3_
void __fastcall G3D::Array<RBX::RotateJoint *,10,32ul>::append(
        G3D::Array<RBX::RotateJoint *,10,32> *this,
        RBX::RotateJoint *const *value)
{
  RBX::RotateJoint *v2; // rax
  __int64 num; // rsi
  RBX::RotateJoint **data; // rax
  RBX::RotateJoint *v6; // [rsp+0h] [rbp-18h] BYREF

  v6 = v2;
  num = this->num;
  data = this->data;
  if ( (int)num >= this->numAllocated )
  {
    if ( data > value || &data[num] <= value )
    {
      G3D::Array<RBX::RotateJoint *,10,32ul>::resize(this, num + 1, 0);
      this->data[this->num - 1] = *value;
    }
    else
    {
      v6 = *value;
      G3D::Array<RBX::RotateJoint *,10,32ul>::append(this, &v6);
    }
  }
  else
  {
    data[num] = *value;
    this->num = num + 1;
  }
}


// Address: 0x1c25d20 | Name: _ZN3G3D5ArrayIbLi10ELm32EE6appendERKb
void __fastcall G3D::Array<bool,10,32ul>::append(G3D::Array<bool,10,32> *this, const bool *value)
{
  __int64 v2; // rax
  __int64 num; // rsi
  bool *data; // rax
  bool v6; // [rsp+1h] [rbp-11h] BYREF

  v6 = HIBYTE(v2);
  num = this->num;
  data = this->data;
  if ( (int)num >= this->numAllocated )
  {
    if ( data > value || &data[num] <= value )
    {
      G3D::Array<bool,10,32ul>::resize(this, num + 1, 0);
      this->data[this->num - 1] = *value;
    }
    else
    {
      v6 = *value;
      G3D::Array<bool,10,32ul>::append(this, &v6);
    }
  }
  else
  {
    data[num] = *value;
    this->num = num + 1;
  }
}


// Address: 0x1c25d90 | Name: _ZN3G3D5ArrayIfLi10ELm32EE6appendERKf
void __fastcall G3D::Array<float,10,32ul>::append(G3D::Array<float,10,32> *this, const float *value)
{
  __int64 v2; // rax
  __int64 num; // rsi
  float *data; // rax
  float v6[5]; // [rsp+0h] [rbp-14h] BYREF

  v6[0] = *((float *)&v2 + 1);
  num = this->num;
  data = this->data;
  if ( (int)num >= this->numAllocated )
  {
    if ( data > value || &data[num] <= value )
    {
      G3D::Array<float,10,32ul>::resize(this, num + 1, 0);
      this->data[this->num - 1] = *value;
    }
    else
    {
      v6[0] = *value;
      G3D::Array<float,10,32ul>::append(this, v6);
    }
  }
  else
  {
    data[num] = *value;
    this->num = num + 1;
  }
}


// Address: 0x1c27f90 | Name: _ZN3G3D5ArrayIPN3RBX11RotateJointELi10ELm32EE6resizeEib
void __fastcall G3D::Array<RBX::RotateJoint *,10,32ul>::resize(
        G3D::Array<RBX::RotateJoint *,10,32> *this,
        int n,
        bool shrinkIfNecessary)
{
  int num; // ebp
  __int64 numAllocated; // rdi
  unsigned int v6; // eax
  __int64 v7; // rax
  float v8; // xmm0_4
  RBX::RotateJoint **data; // r14
  RBX::RotateJoint **v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  RBX::RotateJoint **v13; // rsi
  unsigned __int64 v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // rbp
  RBX::RotateJoint **v17; // rax
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  RBX::RotateJoint **v20; // rsi
  unsigned __int64 v21; // rdi
  __int64 v22; // rsi
  __int64 v23; // rbp
  RBX::RotateJoint **v24; // rax
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // rdx
  RBX::RotateJoint **v27; // rsi
  unsigned __int64 v28; // rdi
  __int64 v29; // rsi
  __int64 v30; // rbp
  __int64 v31; // rbx
  __int128 v32; // xmm1
  __int128 v33; // xmm1
  __int128 v34; // xmm1
  __int128 v35; // xmm1
  __int64 v36; // rbp
  __int64 v37; // rsi
  __int128 v38; // xmm1
  RBX::RotateJoint **v39; // rdi
  unsigned __int64 v40; // rdx
  __int64 v41; // rdi
  __int64 v42; // rbx
  __int64 v43; // rbp
  __int64 v44; // rdx
  unsigned __int64 v45; // rcx
  __int64 v46; // rbx
  __int128 v47; // xmm1
  __int128 v48; // xmm1
  __int128 v49; // xmm1
  __int128 v50; // xmm1
  __int64 v51; // rbp
  __int64 v52; // rsi
  __int128 v53; // xmm1
  RBX::RotateJoint **v54; // rdi
  unsigned __int64 v55; // r8
  __int64 v56; // rdi
  __int64 v57; // rbx
  __int64 v58; // rbp
  __int64 v59; // rdx
  unsigned __int64 v60; // rdi
  __int64 v61; // rbx
  __int128 v62; // xmm1
  __int128 v63; // xmm1
  __int128 v64; // xmm1
  __int128 v65; // xmm1
  __int64 v66; // rbp
  __int64 v67; // rsi
  __int128 v68; // xmm1
  RBX::RotateJoint **v69; // rdi
  unsigned __int64 v70; // r8
  __int64 v71; // rdi
  __int64 v72; // rbx
  __int64 v73; // rbp
  __int64 v74; // rdx
  unsigned __int64 v75; // rdi

  num = this->num;
  if ( num != n )
  {
    this->num = n;
    numAllocated = this->numAllocated;
    if ( (int)numAllocated < n )
    {
      if ( (_DWORD)numAllocated )
      {
        v6 = 10;
        if ( n >= 10 )
        {
          v7 = 0;
          if ( 8 * (int)numAllocated > 400000 )
          {
            v8 = 1.5;
          }
          else
          {
            LOBYTE(v7) = 8 * (int)numAllocated > 64000;
            v8 = flt_490528[v7];
          }
          v6 = 10;
          if ( n - (int)numAllocated + (int)(float)((float)(int)numAllocated * v8) > 9 )
            v6 = n - numAllocated + (int)(float)((float)(int)numAllocated * v8);
        }
        this->numAllocated = v6;
        data = this->data;
        v24 = (RBX::RotateJoint **)RBX::Memory::allocate(8LL * v6);
        this->data = v24;
        if ( this->numAllocated <= num )
          num = this->numAllocated;
        v25 = (unsigned __int64)&v24[num];
        if ( v25 <= (unsigned __int64)v24 )
          goto LABEL_93;
        v26 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
        v27 = data;
        if ( v26 < 4 )
          goto LABEL_50;
        if ( v24 < (RBX::RotateJoint **)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8) )
        {
          v27 = data;
          if ( v25 > (unsigned __int64)data )
            goto LABEL_50;
        }
        v28 = v26 & 0xFFFFFFFFFFFFFFFCLL;
        v29 = ((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
        if ( (v26 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
        {
          v31 = v29 - ((((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
          v30 = 0;
          do
          {
            v32 = *(_OWORD *)&data[v30 + 2];
            *(_OWORD *)&v24[v30] = *(_OWORD *)&data[v30];
            *(_OWORD *)&v24[v30 + 2] = v32;
            v33 = *(_OWORD *)&data[v30 + 6];
            *(_OWORD *)&v24[v30 + 4] = *(_OWORD *)&data[v30 + 4];
            *(_OWORD *)&v24[v30 + 6] = v33;
            v34 = *(_OWORD *)&data[v30 + 10];
            *(_OWORD *)&v24[v30 + 8] = *(_OWORD *)&data[v30 + 8];
            *(_OWORD *)&v24[v30 + 10] = v34;
            v35 = *(_OWORD *)&data[v30 + 14];
            *(_OWORD *)&v24[v30 + 12] = *(_OWORD *)&data[v30 + 12];
            *(_OWORD *)&v24[v30 + 14] = v35;
            v30 += 16;
            v31 += 4;
          }
          while ( v31 );
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          {
LABEL_48:
            if ( v26 != v28 )
            {
              v27 = &data[v28];
              v24 += v28;
LABEL_50:
              v39 = v24 + 1;
              if ( v25 > (unsigned __int64)(v24 + 1) )
                v39 = (RBX::RotateJoint **)v25;
              v40 = (unsigned __int64)v39 + ~(unsigned __int64)v24;
              v41 = ((unsigned __int8)((unsigned int)((_DWORD)v39 + ~(_DWORD)v24) >> 3) + 1) & 7;
              if ( v41 )
              {
                v42 = 0;
                v43 = 0;
                do
                {
                  v24[v42] = v27[v42];
                  v43 -= 8;
                  ++v42;
                }
                while ( v41 != v42 );
                v27 = (RBX::RotateJoint **)((char *)v27 - v43);
                v24 = (RBX::RotateJoint **)((char *)v24 - v43);
              }
              if ( v40 >= 0x38 )
              {
                v44 = 0;
                do
                {
                  v24[v44] = v27[v44];
                  v24[v44 + 1] = v27[v44 + 1];
                  v24[v44 + 2] = v27[v44 + 2];
                  v24[v44 + 3] = v27[v44 + 3];
                  v24[v44 + 4] = v27[v44 + 4];
                  v24[v44 + 5] = v27[v44 + 5];
                  v24[v44 + 6] = v27[v44 + 6];
                  v24[v44 + 7] = v27[v44 + 7];
                  v45 = (unsigned __int64)&v24[v44 + 8];
                  v44 += 8;
                }
                while ( v45 < v25 );
              }
            }
LABEL_93:
            RBX::Memory::deallocate(data);
            return;
          }
        }
        else
        {
          v30 = 0;
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
            goto LABEL_48;
        }
        v36 = 8 * v30 + 16;
        v37 = -v29;
        do
        {
          v38 = *(_OWORD *)((char *)data + v36);
          *(_OWORD *)((char *)v24 + v36 - 16) = *(_OWORD *)((char *)data + v36 - 16);
          *(_OWORD *)((char *)v24 + v36) = v38;
          v36 += 32;
          ++v37;
        }
        while ( v37 );
        goto LABEL_48;
      }
      this->numAllocated = n;
      data = this->data;
      v17 = (RBX::RotateJoint **)RBX::Memory::allocate(8LL * n);
      this->data = v17;
      if ( this->numAllocated <= num )
        num = this->numAllocated;
      v18 = (unsigned __int64)&v17[num];
      if ( v18 <= (unsigned __int64)v17 )
        goto LABEL_93;
      v19 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
      v20 = data;
      if ( v19 < 4
        || v17 < (RBX::RotateJoint **)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8)
        && (v20 = data, v18 > (unsigned __int64)data) )
      {
LABEL_84:
        v69 = v17 + 1;
        if ( v18 > (unsigned __int64)(v17 + 1) )
          v69 = (RBX::RotateJoint **)v18;
        v70 = (unsigned __int64)v69 + ~(unsigned __int64)v17;
        v71 = ((unsigned __int8)((unsigned int)((_DWORD)v69 + ~(_DWORD)v17) >> 3) + 1) & 7;
        if ( v71 )
        {
          v72 = 0;
          v73 = 0;
          do
          {
            v17[v72] = v20[v72];
            v73 -= 8;
            ++v72;
          }
          while ( v71 != v72 );
          v20 = (RBX::RotateJoint **)((char *)v20 - v73);
          v17 = (RBX::RotateJoint **)((char *)v17 - v73);
        }
        if ( v70 >= 0x38 )
        {
          v74 = 0;
          do
          {
            v17[v74] = v20[v74];
            v17[v74 + 1] = v20[v74 + 1];
            v17[v74 + 2] = v20[v74 + 2];
            v17[v74 + 3] = v20[v74 + 3];
            v17[v74 + 4] = v20[v74 + 4];
            v17[v74 + 5] = v20[v74 + 5];
            v17[v74 + 6] = v20[v74 + 6];
            v17[v74 + 7] = v20[v74 + 7];
            v75 = (unsigned __int64)&v17[v74 + 8];
            v74 += 8;
          }
          while ( v75 < v18 );
        }
        goto LABEL_93;
      }
      v21 = v19 & 0xFFFFFFFFFFFFFFFCLL;
      v22 = ((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
      if ( (v19 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
      {
        v61 = v22 - ((((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
        v23 = 0;
        do
        {
          v62 = *(_OWORD *)&data[v23 + 2];
          *(_OWORD *)&v17[v23] = *(_OWORD *)&data[v23];
          *(_OWORD *)&v17[v23 + 2] = v62;
          v63 = *(_OWORD *)&data[v23 + 6];
          *(_OWORD *)&v17[v23 + 4] = *(_OWORD *)&data[v23 + 4];
          *(_OWORD *)&v17[v23 + 6] = v63;
          v64 = *(_OWORD *)&data[v23 + 10];
          *(_OWORD *)&v17[v23 + 8] = *(_OWORD *)&data[v23 + 8];
          *(_OWORD *)&v17[v23 + 10] = v64;
          v65 = *(_OWORD *)&data[v23 + 14];
          *(_OWORD *)&v17[v23 + 12] = *(_OWORD *)&data[v23 + 12];
          *(_OWORD *)&v17[v23 + 14] = v65;
          v23 += 16;
          v61 += 4;
        }
        while ( v61 );
        if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          goto LABEL_82;
      }
      else
      {
        v23 = 0;
        if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        {
LABEL_82:
          if ( v19 == v21 )
            goto LABEL_93;
          v20 = &data[v21];
          v17 += v21;
          goto LABEL_84;
        }
      }
      v66 = 8 * v23 + 16;
      v67 = -v22;
      do
      {
        v68 = *(_OWORD *)((char *)data + v66);
        *(_OWORD *)((char *)v17 + v66 - 16) = *(_OWORD *)((char *)data + v66 - 16);
        *(_OWORD *)((char *)v17 + v66) = v68;
        v66 += 32;
        ++v67;
      }
      while ( v67 );
      goto LABEL_82;
    }
    if ( n < 11 || (int)numAllocated / 3 < n || !shrinkIfNecessary )
      return;
    if ( num > n )
      num = n;
    data = this->data;
    v10 = (RBX::RotateJoint **)RBX::Memory::allocate(8 * numAllocated);
    this->data = v10;
    if ( this->numAllocated <= num )
      num = this->numAllocated;
    v11 = (unsigned __int64)&v10[num];
    if ( v11 <= (unsigned __int64)v10 )
      goto LABEL_93;
    v12 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
    v13 = data;
    if ( v12 < 4
      || v10 < (RBX::RotateJoint **)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8)
      && (v13 = data, v11 > (unsigned __int64)data) )
    {
LABEL_67:
      v54 = v10 + 1;
      if ( v11 > (unsigned __int64)(v10 + 1) )
        v54 = (RBX::RotateJoint **)v11;
      v55 = (unsigned __int64)v54 + ~(unsigned __int64)v10;
      v56 = ((unsigned __int8)((unsigned int)((_DWORD)v54 + ~(_DWORD)v10) >> 3) + 1) & 7;
      if ( v56 )
      {
        v57 = 0;
        v58 = 0;
        do
        {
          v10[v57] = v13[v57];
          v58 -= 8;
          ++v57;
        }
        while ( v56 != v57 );
        v13 = (RBX::RotateJoint **)((char *)v13 - v58);
        v10 = (RBX::RotateJoint **)((char *)v10 - v58);
      }
      if ( v55 >= 0x38 )
      {
        v59 = 0;
        do
        {
          v10[v59] = v13[v59];
          v10[v59 + 1] = v13[v59 + 1];
          v10[v59 + 2] = v13[v59 + 2];
          v10[v59 + 3] = v13[v59 + 3];
          v10[v59 + 4] = v13[v59 + 4];
          v10[v59 + 5] = v13[v59 + 5];
          v10[v59 + 6] = v13[v59 + 6];
          v10[v59 + 7] = v13[v59 + 7];
          v60 = (unsigned __int64)&v10[v59 + 8];
          v59 += 8;
        }
        while ( v60 < v11 );
      }
      goto LABEL_93;
    }
    v14 = v12 & 0xFFFFFFFFFFFFFFFCLL;
    v15 = ((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (v12 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v46 = v15 - ((((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v16 = 0;
      do
      {
        v47 = *(_OWORD *)&data[v16 + 2];
        *(_OWORD *)&v10[v16] = *(_OWORD *)&data[v16];
        *(_OWORD *)&v10[v16 + 2] = v47;
        v48 = *(_OWORD *)&data[v16 + 6];
        *(_OWORD *)&v10[v16 + 4] = *(_OWORD *)&data[v16 + 4];
        *(_OWORD *)&v10[v16 + 6] = v48;
        v49 = *(_OWORD *)&data[v16 + 10];
        *(_OWORD *)&v10[v16 + 8] = *(_OWORD *)&data[v16 + 8];
        *(_OWORD *)&v10[v16 + 10] = v49;
        v50 = *(_OWORD *)&data[v16 + 14];
        *(_OWORD *)&v10[v16 + 12] = *(_OWORD *)&data[v16 + 12];
        *(_OWORD *)&v10[v16 + 14] = v50;
        v16 += 16;
        v46 += 4;
      }
      while ( v46 );
      if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_65;
    }
    else
    {
      v16 = 0;
      if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_65:
        if ( v12 == v14 )
          goto LABEL_93;
        v13 = &data[v14];
        v10 += v14;
        goto LABEL_67;
      }
    }
    v51 = 8 * v16 + 16;
    v52 = -v15;
    do
    {
      v53 = *(_OWORD *)((char *)data + v51);
      *(_OWORD *)((char *)v10 + v51 - 16) = *(_OWORD *)((char *)data + v51 - 16);
      *(_OWORD *)((char *)v10 + v51) = v53;
      v51 += 32;
      ++v52;
    }
    while ( v52 );
    goto LABEL_65;
  }
}


// Address: 0x1c286a0 | Name: _ZN3G3D5ArrayIbLi10ELm32EE6resizeEib
void __fastcall G3D::Array<bool,10,32ul>::resize(G3D::Array<bool,10,32> *this, int n, bool shrinkIfNecessary)
{
  int num; // ebp
  size_t numAllocated; // rdi
  unsigned int v6; // eax
  __int64 v7; // rax
  float v8; // xmm0_4
  bool *data; // r14
  bool *v10; // rax
  unsigned __int64 v11; // rcx
  bool *v12; // rsi
  bool *v13; // rdx
  unsigned __int64 v14; // rdx
  bool *v15; // rdx
  bool *v16; // rax
  unsigned __int64 v17; // rcx
  bool *v18; // rsi
  bool *v19; // rdx
  unsigned __int64 v20; // rdx
  bool *v21; // rdx
  bool *v22; // rax
  unsigned __int64 v23; // rcx
  bool *v24; // rsi
  bool *v25; // rdx
  unsigned __int64 v26; // rdx
  bool *v27; // rdx
  unsigned __int64 v28; // rsi
  __int64 v29; // rdi
  __int64 v30; // rbp
  unsigned __int64 v31; // rsi
  __int64 v32; // rdi
  __int64 v33; // rbp
  unsigned __int64 v34; // rsi
  __int64 v35; // rdi
  __int64 v36; // rbp
  __int64 v37; // rbx
  __int128 v38; // xmm1
  __int128 v39; // xmm1
  __int128 v40; // xmm1
  __int128 v41; // xmm1
  __int64 v42; // rbp
  __int64 v43; // rdi
  __int128 v44; // xmm1
  __int64 v45; // rbx
  __int128 v46; // xmm1
  __int128 v47; // xmm1
  __int128 v48; // xmm1
  __int128 v49; // xmm1
  __int64 v50; // rbp
  __int64 v51; // rdi
  __int128 v52; // xmm1
  __int64 v53; // rbx
  __int128 v54; // xmm1
  __int128 v55; // xmm1
  __int128 v56; // xmm1
  __int128 v57; // xmm1
  __int64 v58; // rbp
  __int64 v59; // rdi
  __int128 v60; // xmm1

  num = this->num;
  if ( num != n )
  {
    this->num = n;
    numAllocated = this->numAllocated;
    if ( (int)numAllocated < n )
    {
      if ( (_DWORD)numAllocated )
      {
        v6 = 32;
        if ( n >= 32 )
        {
          v7 = 0;
          if ( (int)numAllocated > 400000 )
          {
            v8 = 1.5;
          }
          else
          {
            LOBYTE(v7) = (int)numAllocated > 64000;
            v8 = flt_490528[v7];
          }
          v6 = 32;
          if ( n - (int)numAllocated + (int)(float)((float)(int)numAllocated * v8) > 31 )
            v6 = n - numAllocated + (int)(float)((float)(int)numAllocated * v8);
        }
        this->numAllocated = v6;
        data = this->data;
        v22 = (bool *)RBX::Memory::allocate(v6);
        this->data = v22;
        if ( this->numAllocated <= num )
          num = this->numAllocated;
        if ( num <= 0 )
          goto LABEL_87;
        v23 = (unsigned __int64)&v22[num];
        v24 = v22 + 1;
        v25 = v22 + 1;
        if ( v23 > (unsigned __int64)(v22 + 1) )
          v25 = &v22[num];
        v26 = v25 - v22;
        if ( v26 < 0x20 )
        {
          v27 = data;
          goto LABEL_68;
        }
        if ( v23 > (unsigned __int64)v24 )
          v24 = &v22[num];
        if ( v22 < &data[v24 - v22] && data < v24 )
        {
          v27 = data;
          goto LABEL_68;
        }
        v28 = v26 & 0xFFFFFFFFFFFFFFE0LL;
        v29 = ((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
        if ( (v26 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
        {
          v37 = v29 - ((((v26 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
          v30 = 0;
          do
          {
            v38 = *(_OWORD *)&data[v30 + 16];
            *(_OWORD *)&v22[v30] = *(_OWORD *)&data[v30];
            *(_OWORD *)&v22[v30 + 16] = v38;
            v39 = *(_OWORD *)&data[v30 + 48];
            *(_OWORD *)&v22[v30 + 32] = *(_OWORD *)&data[v30 + 32];
            *(_OWORD *)&v22[v30 + 48] = v39;
            v40 = *(_OWORD *)&data[v30 + 80];
            *(_OWORD *)&v22[v30 + 64] = *(_OWORD *)&data[v30 + 64];
            *(_OWORD *)&v22[v30 + 80] = v40;
            v41 = *(_OWORD *)&data[v30 + 112];
            *(_OWORD *)&v22[v30 + 96] = *(_OWORD *)&data[v30 + 96];
            *(_OWORD *)&v22[v30 + 112] = v41;
            v30 += 128;
            v37 += 4;
          }
          while ( v37 );
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
          {
LABEL_66:
            if ( v26 != v28 )
            {
              v27 = &data[v28];
              v22 += v28;
              do
LABEL_68:
                *v22++ = *v27++;
              while ( (unsigned __int64)v22 < v23 );
            }
LABEL_87:
            RBX::Memory::deallocate(data);
            return;
          }
        }
        else
        {
          v30 = 0;
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
            goto LABEL_66;
        }
        v42 = v30 + 16;
        v43 = -v29;
        do
        {
          v44 = *(_OWORD *)&data[v42];
          *(_OWORD *)&v22[v42 - 16] = *(_OWORD *)&data[v42 - 16];
          *(_OWORD *)&v22[v42] = v44;
          v42 += 32;
          ++v43;
        }
        while ( v43 );
        goto LABEL_66;
      }
      this->numAllocated = n;
      data = this->data;
      v16 = (bool *)RBX::Memory::allocate(n);
      this->data = v16;
      if ( this->numAllocated <= num )
        num = this->numAllocated;
      if ( num <= 0 )
        goto LABEL_87;
      v17 = (unsigned __int64)&v16[num];
      v18 = v16 + 1;
      v19 = v16 + 1;
      if ( v17 > (unsigned __int64)(v16 + 1) )
        v19 = &v16[num];
      v20 = v19 - v16;
      if ( v20 < 0x20 )
      {
        v21 = data;
        goto LABEL_86;
      }
      if ( v17 > (unsigned __int64)v18 )
        v18 = &v16[num];
      if ( v16 < &data[v18 - v16] && data < v18 )
      {
        v21 = data;
        goto LABEL_86;
      }
      v34 = v20 & 0xFFFFFFFFFFFFFFE0LL;
      v35 = ((unsigned __int8)(((v20 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
      if ( (v20 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
      {
        v53 = v35 - ((((v20 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
        v36 = 0;
        do
        {
          v54 = *(_OWORD *)&data[v36 + 16];
          *(_OWORD *)&v16[v36] = *(_OWORD *)&data[v36];
          *(_OWORD *)&v16[v36 + 16] = v54;
          v55 = *(_OWORD *)&data[v36 + 48];
          *(_OWORD *)&v16[v36 + 32] = *(_OWORD *)&data[v36 + 32];
          *(_OWORD *)&v16[v36 + 48] = v55;
          v56 = *(_OWORD *)&data[v36 + 80];
          *(_OWORD *)&v16[v36 + 64] = *(_OWORD *)&data[v36 + 64];
          *(_OWORD *)&v16[v36 + 80] = v56;
          v57 = *(_OWORD *)&data[v36 + 112];
          *(_OWORD *)&v16[v36 + 96] = *(_OWORD *)&data[v36 + 96];
          *(_OWORD *)&v16[v36 + 112] = v57;
          v36 += 128;
          v53 += 4;
        }
        while ( v53 );
        if ( (((unsigned __int8)(((v20 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
          goto LABEL_84;
      }
      else
      {
        v36 = 0;
        if ( (((unsigned __int8)(((v20 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
        {
LABEL_84:
          if ( v20 == v34 )
            goto LABEL_87;
          v21 = &data[v34];
          v16 += v34;
          do
LABEL_86:
            *v16++ = *v21++;
          while ( (unsigned __int64)v16 < v17 );
          goto LABEL_87;
        }
      }
      v58 = v36 + 16;
      v59 = -v35;
      do
      {
        v60 = *(_OWORD *)&data[v58];
        *(_OWORD *)&v16[v58 - 16] = *(_OWORD *)&data[v58 - 16];
        *(_OWORD *)&v16[v58] = v60;
        v58 += 32;
        ++v59;
      }
      while ( v59 );
      goto LABEL_84;
    }
    if ( n < 33 || (int)numAllocated / 3 < n || !shrinkIfNecessary )
      return;
    if ( num > n )
      num = n;
    data = this->data;
    v10 = (bool *)RBX::Memory::allocate(numAllocated);
    this->data = v10;
    if ( this->numAllocated <= num )
      num = this->numAllocated;
    if ( num <= 0 )
      goto LABEL_87;
    v11 = (unsigned __int64)&v10[num];
    v12 = v10 + 1;
    v13 = v10 + 1;
    if ( v11 > (unsigned __int64)(v10 + 1) )
      v13 = &v10[num];
    v14 = v13 - v10;
    if ( v14 < 0x20 )
    {
      v15 = data;
      goto LABEL_77;
    }
    if ( v11 > (unsigned __int64)v12 )
      v12 = &v10[num];
    if ( v10 < &data[v12 - v10] && data < v12 )
    {
      v15 = data;
      goto LABEL_77;
    }
    v31 = v14 & 0xFFFFFFFFFFFFFFE0LL;
    v32 = ((unsigned __int8)(((v14 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
    if ( (v14 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
    {
      v45 = v32 - ((((v14 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
      v33 = 0;
      do
      {
        v46 = *(_OWORD *)&data[v33 + 16];
        *(_OWORD *)&v10[v33] = *(_OWORD *)&data[v33];
        *(_OWORD *)&v10[v33 + 16] = v46;
        v47 = *(_OWORD *)&data[v33 + 48];
        *(_OWORD *)&v10[v33 + 32] = *(_OWORD *)&data[v33 + 32];
        *(_OWORD *)&v10[v33 + 48] = v47;
        v48 = *(_OWORD *)&data[v33 + 80];
        *(_OWORD *)&v10[v33 + 64] = *(_OWORD *)&data[v33 + 64];
        *(_OWORD *)&v10[v33 + 80] = v48;
        v49 = *(_OWORD *)&data[v33 + 112];
        *(_OWORD *)&v10[v33 + 96] = *(_OWORD *)&data[v33 + 96];
        *(_OWORD *)&v10[v33 + 112] = v49;
        v33 += 128;
        v45 += 4;
      }
      while ( v45 );
      if ( (((unsigned __int8)(((v14 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
        goto LABEL_75;
    }
    else
    {
      v33 = 0;
      if ( (((unsigned __int8)(((v14 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
      {
LABEL_75:
        if ( v14 == v31 )
          goto LABEL_87;
        v15 = &data[v31];
        v10 += v31;
        do
LABEL_77:
          *v10++ = *v15++;
        while ( (unsigned __int64)v10 < v11 );
        goto LABEL_87;
      }
    }
    v50 = v33 + 16;
    v51 = -v32;
    do
    {
      v52 = *(_OWORD *)&data[v50];
      *(_OWORD *)&v10[v50 - 16] = *(_OWORD *)&data[v50 - 16];
      *(_OWORD *)&v10[v50] = v52;
      v50 += 32;
      ++v51;
    }
    while ( v51 );
    goto LABEL_75;
  }
}


// Address: 0x1c28b90 | Name: _ZN3G3D5ArrayIfLi10ELm32EE6resizeEib
void __fastcall G3D::Array<float,10,32ul>::resize(G3D::Array<float,10,32> *this, int n, bool shrinkIfNecessary)
{
  int num; // ebp
  __int64 numAllocated; // rdi
  unsigned int v6; // eax
  __int64 v7; // rax
  float v8; // xmm0_4
  float *data; // r14
  float *v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  float *v13; // rsi
  unsigned __int64 v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // rbp
  float *v17; // rax
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  float *v20; // rsi
  unsigned __int64 v21; // rdi
  __int64 v22; // rsi
  __int64 v23; // rbp
  float *v24; // rax
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // rdx
  float *v27; // rsi
  unsigned __int64 v28; // rdi
  __int64 v29; // rsi
  __int64 v30; // rbp
  __int64 v31; // rbx
  __int128 v32; // xmm1
  __int128 v33; // xmm1
  __int128 v34; // xmm1
  __int128 v35; // xmm1
  __int64 v36; // rbp
  __int64 v37; // rsi
  __int128 v38; // xmm1
  float *v39; // rdi
  unsigned __int64 v40; // rdx
  __int64 v41; // rdi
  __int64 v42; // rbx
  __int64 v43; // rbp
  __int64 v44; // rdx
  unsigned __int64 v45; // rcx
  __int64 v46; // rbx
  __int128 v47; // xmm1
  __int128 v48; // xmm1
  __int128 v49; // xmm1
  __int128 v50; // xmm1
  __int64 v51; // rbp
  __int64 v52; // rsi
  __int128 v53; // xmm1
  float *v54; // rdi
  unsigned __int64 v55; // r8
  __int64 v56; // rdi
  __int64 v57; // rbx
  __int64 v58; // rbp
  __int64 v59; // rdx
  unsigned __int64 v60; // rdi
  __int64 v61; // rbx
  __int128 v62; // xmm1
  __int128 v63; // xmm1
  __int128 v64; // xmm1
  __int128 v65; // xmm1
  __int64 v66; // rbp
  __int64 v67; // rsi
  __int128 v68; // xmm1
  float *v69; // rdi
  unsigned __int64 v70; // r8
  __int64 v71; // rdi
  __int64 v72; // rbx
  __int64 v73; // rbp
  __int64 v74; // rdx
  unsigned __int64 v75; // rdi

  num = this->num;
  if ( num != n )
  {
    this->num = n;
    numAllocated = this->numAllocated;
    if ( (int)numAllocated < n )
    {
      if ( (_DWORD)numAllocated )
      {
        v6 = 10;
        if ( n >= 10 )
        {
          v7 = 0;
          if ( 4 * (int)numAllocated > 400000 )
          {
            v8 = 1.5;
          }
          else
          {
            LOBYTE(v7) = 4 * (int)numAllocated > 64000;
            v8 = flt_490528[v7];
          }
          v6 = 10;
          if ( n - (int)numAllocated + (int)(float)((float)(int)numAllocated * v8) > 9 )
            v6 = n - numAllocated + (int)(float)((float)(int)numAllocated * v8);
        }
        this->numAllocated = v6;
        data = this->data;
        v24 = (float *)RBX::Memory::allocate(4LL * v6);
        this->data = v24;
        if ( this->numAllocated <= num )
          num = this->numAllocated;
        v25 = (unsigned __int64)&v24[num];
        if ( v25 <= (unsigned __int64)v24 )
          goto LABEL_93;
        v26 = ((unsigned __int64)(4LL * num - 1) >> 2) + 1;
        v27 = data;
        if ( v26 < 8 )
          goto LABEL_50;
        if ( v24 < (float *)((char *)data + ((4LL * num - 1) & 0xFFFFFFFFFFFFFFFCLL) + 4) )
        {
          v27 = data;
          if ( v25 > (unsigned __int64)data )
            goto LABEL_50;
        }
        v28 = v26 & 0xFFFFFFFFFFFFFFF8LL;
        v29 = ((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
        if ( (v26 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
        {
          v31 = v29 - ((((v26 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
          v30 = 0;
          do
          {
            v32 = *(_OWORD *)&data[v30 + 4];
            *(_OWORD *)&v24[v30] = *(_OWORD *)&data[v30];
            *(_OWORD *)&v24[v30 + 4] = v32;
            v33 = *(_OWORD *)&data[v30 + 12];
            *(_OWORD *)&v24[v30 + 8] = *(_OWORD *)&data[v30 + 8];
            *(_OWORD *)&v24[v30 + 12] = v33;
            v34 = *(_OWORD *)&data[v30 + 20];
            *(_OWORD *)&v24[v30 + 16] = *(_OWORD *)&data[v30 + 16];
            *(_OWORD *)&v24[v30 + 20] = v34;
            v35 = *(_OWORD *)&data[v30 + 28];
            *(_OWORD *)&v24[v30 + 24] = *(_OWORD *)&data[v30 + 24];
            *(_OWORD *)&v24[v30 + 28] = v35;
            v30 += 32;
            v31 += 4;
          }
          while ( v31 );
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
          {
LABEL_48:
            if ( v26 != v28 )
            {
              v27 = &data[v28];
              v24 += v28;
LABEL_50:
              v39 = v24 + 1;
              if ( v25 > (unsigned __int64)(v24 + 1) )
                v39 = (float *)v25;
              v40 = (unsigned __int64)v39 + ~(unsigned __int64)v24;
              v41 = ((unsigned __int8)((unsigned int)((_DWORD)v39 + ~(_DWORD)v24) >> 2) + 1) & 7;
              if ( v41 )
              {
                v42 = 0;
                v43 = 0;
                do
                {
                  v24[v42] = v27[v42];
                  v43 -= 4;
                  ++v42;
                }
                while ( v41 != v42 );
                v27 = (float *)((char *)v27 - v43);
                v24 = (float *)((char *)v24 - v43);
              }
              if ( v40 >= 0x1C )
              {
                v44 = 0;
                do
                {
                  v24[v44] = v27[v44];
                  v24[v44 + 1] = v27[v44 + 1];
                  v24[v44 + 2] = v27[v44 + 2];
                  v24[v44 + 3] = v27[v44 + 3];
                  v24[v44 + 4] = v27[v44 + 4];
                  v24[v44 + 5] = v27[v44 + 5];
                  v24[v44 + 6] = v27[v44 + 6];
                  v24[v44 + 7] = v27[v44 + 7];
                  v45 = (unsigned __int64)&v24[v44 + 8];
                  v44 += 8;
                }
                while ( v45 < v25 );
              }
            }
LABEL_93:
            RBX::Memory::deallocate(data);
            return;
          }
        }
        else
        {
          v30 = 0;
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
            goto LABEL_48;
        }
        v36 = 4 * v30 + 16;
        v37 = -v29;
        do
        {
          v38 = *(_OWORD *)((char *)data + v36);
          *(_OWORD *)((char *)v24 + v36 - 16) = *(_OWORD *)((char *)data + v36 - 16);
          *(_OWORD *)((char *)v24 + v36) = v38;
          v36 += 32;
          ++v37;
        }
        while ( v37 );
        goto LABEL_48;
      }
      this->numAllocated = n;
      data = this->data;
      v17 = (float *)RBX::Memory::allocate(4LL * n);
      this->data = v17;
      if ( this->numAllocated <= num )
        num = this->numAllocated;
      v18 = (unsigned __int64)&v17[num];
      if ( v18 <= (unsigned __int64)v17 )
        goto LABEL_93;
      v19 = ((unsigned __int64)(4LL * num - 1) >> 2) + 1;
      v20 = data;
      if ( v19 < 8
        || v17 < (float *)((char *)data + ((4LL * num - 1) & 0xFFFFFFFFFFFFFFFCLL) + 4)
        && (v20 = data, v18 > (unsigned __int64)data) )
      {
LABEL_84:
        v69 = v17 + 1;
        if ( v18 > (unsigned __int64)(v17 + 1) )
          v69 = (float *)v18;
        v70 = (unsigned __int64)v69 + ~(unsigned __int64)v17;
        v71 = ((unsigned __int8)((unsigned int)((_DWORD)v69 + ~(_DWORD)v17) >> 2) + 1) & 7;
        if ( v71 )
        {
          v72 = 0;
          v73 = 0;
          do
          {
            v17[v72] = v20[v72];
            v73 -= 4;
            ++v72;
          }
          while ( v71 != v72 );
          v20 = (float *)((char *)v20 - v73);
          v17 = (float *)((char *)v17 - v73);
        }
        if ( v70 >= 0x1C )
        {
          v74 = 0;
          do
          {
            v17[v74] = v20[v74];
            v17[v74 + 1] = v20[v74 + 1];
            v17[v74 + 2] = v20[v74 + 2];
            v17[v74 + 3] = v20[v74 + 3];
            v17[v74 + 4] = v20[v74 + 4];
            v17[v74 + 5] = v20[v74 + 5];
            v17[v74 + 6] = v20[v74 + 6];
            v17[v74 + 7] = v20[v74 + 7];
            v75 = (unsigned __int64)&v17[v74 + 8];
            v74 += 8;
          }
          while ( v75 < v18 );
        }
        goto LABEL_93;
      }
      v21 = v19 & 0xFFFFFFFFFFFFFFF8LL;
      v22 = ((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
      if ( (v19 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
      {
        v61 = v22 - ((((v19 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
        v23 = 0;
        do
        {
          v62 = *(_OWORD *)&data[v23 + 4];
          *(_OWORD *)&v17[v23] = *(_OWORD *)&data[v23];
          *(_OWORD *)&v17[v23 + 4] = v62;
          v63 = *(_OWORD *)&data[v23 + 12];
          *(_OWORD *)&v17[v23 + 8] = *(_OWORD *)&data[v23 + 8];
          *(_OWORD *)&v17[v23 + 12] = v63;
          v64 = *(_OWORD *)&data[v23 + 20];
          *(_OWORD *)&v17[v23 + 16] = *(_OWORD *)&data[v23 + 16];
          *(_OWORD *)&v17[v23 + 20] = v64;
          v65 = *(_OWORD *)&data[v23 + 28];
          *(_OWORD *)&v17[v23 + 24] = *(_OWORD *)&data[v23 + 24];
          *(_OWORD *)&v17[v23 + 28] = v65;
          v23 += 32;
          v61 += 4;
        }
        while ( v61 );
        if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
          goto LABEL_82;
      }
      else
      {
        v23 = 0;
        if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        {
LABEL_82:
          if ( v19 == v21 )
            goto LABEL_93;
          v20 = &data[v21];
          v17 += v21;
          goto LABEL_84;
        }
      }
      v66 = 4 * v23 + 16;
      v67 = -v22;
      do
      {
        v68 = *(_OWORD *)((char *)data + v66);
        *(_OWORD *)((char *)v17 + v66 - 16) = *(_OWORD *)((char *)data + v66 - 16);
        *(_OWORD *)((char *)v17 + v66) = v68;
        v66 += 32;
        ++v67;
      }
      while ( v67 );
      goto LABEL_82;
    }
    if ( n < 11 || (int)numAllocated / 3 < n || !shrinkIfNecessary )
      return;
    if ( num > n )
      num = n;
    data = this->data;
    v10 = (float *)RBX::Memory::allocate(4 * numAllocated);
    this->data = v10;
    if ( this->numAllocated <= num )
      num = this->numAllocated;
    v11 = (unsigned __int64)&v10[num];
    if ( v11 <= (unsigned __int64)v10 )
      goto LABEL_93;
    v12 = ((unsigned __int64)(4LL * num - 1) >> 2) + 1;
    v13 = data;
    if ( v12 < 8
      || v10 < (float *)((char *)data + ((4LL * num - 1) & 0xFFFFFFFFFFFFFFFCLL) + 4)
      && (v13 = data, v11 > (unsigned __int64)data) )
    {
LABEL_67:
      v54 = v10 + 1;
      if ( v11 > (unsigned __int64)(v10 + 1) )
        v54 = (float *)v11;
      v55 = (unsigned __int64)v54 + ~(unsigned __int64)v10;
      v56 = ((unsigned __int8)((unsigned int)((_DWORD)v54 + ~(_DWORD)v10) >> 2) + 1) & 7;
      if ( v56 )
      {
        v57 = 0;
        v58 = 0;
        do
        {
          v10[v57] = v13[v57];
          v58 -= 4;
          ++v57;
        }
        while ( v56 != v57 );
        v13 = (float *)((char *)v13 - v58);
        v10 = (float *)((char *)v10 - v58);
      }
      if ( v55 >= 0x1C )
      {
        v59 = 0;
        do
        {
          v10[v59] = v13[v59];
          v10[v59 + 1] = v13[v59 + 1];
          v10[v59 + 2] = v13[v59 + 2];
          v10[v59 + 3] = v13[v59 + 3];
          v10[v59 + 4] = v13[v59 + 4];
          v10[v59 + 5] = v13[v59 + 5];
          v10[v59 + 6] = v13[v59 + 6];
          v10[v59 + 7] = v13[v59 + 7];
          v60 = (unsigned __int64)&v10[v59 + 8];
          v59 += 8;
        }
        while ( v60 < v11 );
      }
      goto LABEL_93;
    }
    v14 = v12 & 0xFFFFFFFFFFFFFFF8LL;
    v15 = ((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
    if ( (v12 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
    {
      v46 = v15 - ((((v12 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
      v16 = 0;
      do
      {
        v47 = *(_OWORD *)&data[v16 + 4];
        *(_OWORD *)&v10[v16] = *(_OWORD *)&data[v16];
        *(_OWORD *)&v10[v16 + 4] = v47;
        v48 = *(_OWORD *)&data[v16 + 12];
        *(_OWORD *)&v10[v16 + 8] = *(_OWORD *)&data[v16 + 8];
        *(_OWORD *)&v10[v16 + 12] = v48;
        v49 = *(_OWORD *)&data[v16 + 20];
        *(_OWORD *)&v10[v16 + 16] = *(_OWORD *)&data[v16 + 16];
        *(_OWORD *)&v10[v16 + 20] = v49;
        v50 = *(_OWORD *)&data[v16 + 28];
        *(_OWORD *)&v10[v16 + 24] = *(_OWORD *)&data[v16 + 24];
        *(_OWORD *)&v10[v16 + 28] = v50;
        v16 += 32;
        v46 += 4;
      }
      while ( v46 );
      if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_65;
    }
    else
    {
      v16 = 0;
      if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
      {
LABEL_65:
        if ( v12 == v14 )
          goto LABEL_93;
        v13 = &data[v14];
        v10 += v14;
        goto LABEL_67;
      }
    }
    v51 = 4 * v16 + 16;
    v52 = -v15;
    do
    {
      v53 = *(_OWORD *)((char *)data + v51);
      *(_OWORD *)((char *)v10 + v51 - 16) = *(_OWORD *)((char *)data + v51 - 16);
      *(_OWORD *)((char *)v10 + v51) = v53;
      v51 += 32;
      ++v52;
    }
    while ( v52 );
    goto LABEL_65;
  }
}


// Address: 0x1c521a0 | Name: _ZN3G3D5ArrayIPN3RBX10WorldModelELi10ELm32EE6resizeEib
void __fastcall G3D::Array<RBX::WorldModel *,10,32ul>::resize(
        G3D::Array<RBX::WorldModel *,10,32> *this,
        int n,
        bool shrinkIfNecessary)
{
  int num; // ebp
  __int64 numAllocated; // rdi
  unsigned int v6; // eax
  __int64 v7; // rax
  float v8; // xmm0_4
  RBX::WorldModel **data; // r14
  RBX::WorldModel **v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  RBX::WorldModel **v13; // rsi
  unsigned __int64 v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // rbp
  RBX::WorldModel **v17; // rax
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  RBX::WorldModel **v20; // rsi
  unsigned __int64 v21; // rdi
  __int64 v22; // rsi
  __int64 v23; // rbp
  RBX::WorldModel **v24; // rax
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // rdx
  RBX::WorldModel **v27; // rsi
  unsigned __int64 v28; // rdi
  __int64 v29; // rsi
  __int64 v30; // rbp
  __int64 v31; // rbx
  __int128 v32; // xmm1
  __int128 v33; // xmm1
  __int128 v34; // xmm1
  __int128 v35; // xmm1
  __int64 v36; // rbp
  __int64 v37; // rsi
  __int128 v38; // xmm1
  RBX::WorldModel **v39; // rdi
  unsigned __int64 v40; // rdx
  __int64 v41; // rdi
  __int64 v42; // rbx
  __int64 v43; // rbp
  __int64 v44; // rdx
  unsigned __int64 v45; // rcx
  __int64 v46; // rbx
  __int128 v47; // xmm1
  __int128 v48; // xmm1
  __int128 v49; // xmm1
  __int128 v50; // xmm1
  __int64 v51; // rbp
  __int64 v52; // rsi
  __int128 v53; // xmm1
  RBX::WorldModel **v54; // rdi
  unsigned __int64 v55; // r8
  __int64 v56; // rdi
  __int64 v57; // rbx
  __int64 v58; // rbp
  __int64 v59; // rdx
  unsigned __int64 v60; // rdi
  __int64 v61; // rbx
  __int128 v62; // xmm1
  __int128 v63; // xmm1
  __int128 v64; // xmm1
  __int128 v65; // xmm1
  __int64 v66; // rbp
  __int64 v67; // rsi
  __int128 v68; // xmm1
  RBX::WorldModel **v69; // rdi
  unsigned __int64 v70; // r8
  __int64 v71; // rdi
  __int64 v72; // rbx
  __int64 v73; // rbp
  __int64 v74; // rdx
  unsigned __int64 v75; // rdi

  num = this->num;
  if ( num != n )
  {
    this->num = n;
    numAllocated = this->numAllocated;
    if ( (int)numAllocated < n )
    {
      if ( (_DWORD)numAllocated )
      {
        v6 = 10;
        if ( n >= 10 )
        {
          v7 = 0;
          if ( 8 * (int)numAllocated > 400000 )
          {
            v8 = 1.5;
          }
          else
          {
            LOBYTE(v7) = 8 * (int)numAllocated > 64000;
            v8 = flt_490528[v7];
          }
          v6 = 10;
          if ( n - (int)numAllocated + (int)(float)((float)(int)numAllocated * v8) > 9 )
            v6 = n - numAllocated + (int)(float)((float)(int)numAllocated * v8);
        }
        this->numAllocated = v6;
        data = this->data;
        v24 = (RBX::WorldModel **)RBX::Memory::allocate(8LL * v6);
        this->data = v24;
        if ( this->numAllocated <= num )
          num = this->numAllocated;
        v25 = (unsigned __int64)&v24[num];
        if ( v25 <= (unsigned __int64)v24 )
          goto LABEL_93;
        v26 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
        v27 = data;
        if ( v26 < 4 )
          goto LABEL_50;
        if ( v24 < (RBX::WorldModel **)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8) )
        {
          v27 = data;
          if ( v25 > (unsigned __int64)data )
            goto LABEL_50;
        }
        v28 = v26 & 0xFFFFFFFFFFFFFFFCLL;
        v29 = ((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
        if ( (v26 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
        {
          v31 = v29 - ((((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
          v30 = 0;
          do
          {
            v32 = *(_OWORD *)&data[v30 + 2];
            *(_OWORD *)&v24[v30] = *(_OWORD *)&data[v30];
            *(_OWORD *)&v24[v30 + 2] = v32;
            v33 = *(_OWORD *)&data[v30 + 6];
            *(_OWORD *)&v24[v30 + 4] = *(_OWORD *)&data[v30 + 4];
            *(_OWORD *)&v24[v30 + 6] = v33;
            v34 = *(_OWORD *)&data[v30 + 10];
            *(_OWORD *)&v24[v30 + 8] = *(_OWORD *)&data[v30 + 8];
            *(_OWORD *)&v24[v30 + 10] = v34;
            v35 = *(_OWORD *)&data[v30 + 14];
            *(_OWORD *)&v24[v30 + 12] = *(_OWORD *)&data[v30 + 12];
            *(_OWORD *)&v24[v30 + 14] = v35;
            v30 += 16;
            v31 += 4;
          }
          while ( v31 );
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          {
LABEL_48:
            if ( v26 != v28 )
            {
              v27 = &data[v28];
              v24 += v28;
LABEL_50:
              v39 = v24 + 1;
              if ( v25 > (unsigned __int64)(v24 + 1) )
                v39 = (RBX::WorldModel **)v25;
              v40 = (unsigned __int64)v39 + ~(unsigned __int64)v24;
              v41 = ((unsigned __int8)((unsigned int)((_DWORD)v39 + ~(_DWORD)v24) >> 3) + 1) & 7;
              if ( v41 )
              {
                v42 = 0;
                v43 = 0;
                do
                {
                  v24[v42] = v27[v42];
                  v43 -= 8;
                  ++v42;
                }
                while ( v41 != v42 );
                v27 = (RBX::WorldModel **)((char *)v27 - v43);
                v24 = (RBX::WorldModel **)((char *)v24 - v43);
              }
              if ( v40 >= 0x38 )
              {
                v44 = 0;
                do
                {
                  v24[v44] = v27[v44];
                  v24[v44 + 1] = v27[v44 + 1];
                  v24[v44 + 2] = v27[v44 + 2];
                  v24[v44 + 3] = v27[v44 + 3];
                  v24[v44 + 4] = v27[v44 + 4];
                  v24[v44 + 5] = v27[v44 + 5];
                  v24[v44 + 6] = v27[v44 + 6];
                  v24[v44 + 7] = v27[v44 + 7];
                  v45 = (unsigned __int64)&v24[v44 + 8];
                  v44 += 8;
                }
                while ( v45 < v25 );
              }
            }
LABEL_93:
            RBX::Memory::deallocate(data);
            return;
          }
        }
        else
        {
          v30 = 0;
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
            goto LABEL_48;
        }
        v36 = 8 * v30 + 16;
        v37 = -v29;
        do
        {
          v38 = *(_OWORD *)((char *)data + v36);
          *(_OWORD *)((char *)v24 + v36 - 16) = *(_OWORD *)((char *)data + v36 - 16);
          *(_OWORD *)((char *)v24 + v36) = v38;
          v36 += 32;
          ++v37;
        }
        while ( v37 );
        goto LABEL_48;
      }
      this->numAllocated = n;
      data = this->data;
      v17 = (RBX::WorldModel **)RBX::Memory::allocate(8LL * n);
      this->data = v17;
      if ( this->numAllocated <= num )
        num = this->numAllocated;
      v18 = (unsigned __int64)&v17[num];
      if ( v18 <= (unsigned __int64)v17 )
        goto LABEL_93;
      v19 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
      v20 = data;
      if ( v19 < 4
        || v17 < (RBX::WorldModel **)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8)
        && (v20 = data, v18 > (unsigned __int64)data) )
      {
LABEL_84:
        v69 = v17 + 1;
        if ( v18 > (unsigned __int64)(v17 + 1) )
          v69 = (RBX::WorldModel **)v18;
        v70 = (unsigned __int64)v69 + ~(unsigned __int64)v17;
        v71 = ((unsigned __int8)((unsigned int)((_DWORD)v69 + ~(_DWORD)v17) >> 3) + 1) & 7;
        if ( v71 )
        {
          v72 = 0;
          v73 = 0;
          do
          {
            v17[v72] = v20[v72];
            v73 -= 8;
            ++v72;
          }
          while ( v71 != v72 );
          v20 = (RBX::WorldModel **)((char *)v20 - v73);
          v17 = (RBX::WorldModel **)((char *)v17 - v73);
        }
        if ( v70 >= 0x38 )
        {
          v74 = 0;
          do
          {
            v17[v74] = v20[v74];
            v17[v74 + 1] = v20[v74 + 1];
            v17[v74 + 2] = v20[v74 + 2];
            v17[v74 + 3] = v20[v74 + 3];
            v17[v74 + 4] = v20[v74 + 4];
            v17[v74 + 5] = v20[v74 + 5];
            v17[v74 + 6] = v20[v74 + 6];
            v17[v74 + 7] = v20[v74 + 7];
            v75 = (unsigned __int64)&v17[v74 + 8];
            v74 += 8;
          }
          while ( v75 < v18 );
        }
        goto LABEL_93;
      }
      v21 = v19 & 0xFFFFFFFFFFFFFFFCLL;
      v22 = ((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
      if ( (v19 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
      {
        v61 = v22 - ((((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
        v23 = 0;
        do
        {
          v62 = *(_OWORD *)&data[v23 + 2];
          *(_OWORD *)&v17[v23] = *(_OWORD *)&data[v23];
          *(_OWORD *)&v17[v23 + 2] = v62;
          v63 = *(_OWORD *)&data[v23 + 6];
          *(_OWORD *)&v17[v23 + 4] = *(_OWORD *)&data[v23 + 4];
          *(_OWORD *)&v17[v23 + 6] = v63;
          v64 = *(_OWORD *)&data[v23 + 10];
          *(_OWORD *)&v17[v23 + 8] = *(_OWORD *)&data[v23 + 8];
          *(_OWORD *)&v17[v23 + 10] = v64;
          v65 = *(_OWORD *)&data[v23 + 14];
          *(_OWORD *)&v17[v23 + 12] = *(_OWORD *)&data[v23 + 12];
          *(_OWORD *)&v17[v23 + 14] = v65;
          v23 += 16;
          v61 += 4;
        }
        while ( v61 );
        if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          goto LABEL_82;
      }
      else
      {
        v23 = 0;
        if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        {
LABEL_82:
          if ( v19 == v21 )
            goto LABEL_93;
          v20 = &data[v21];
          v17 += v21;
          goto LABEL_84;
        }
      }
      v66 = 8 * v23 + 16;
      v67 = -v22;
      do
      {
        v68 = *(_OWORD *)((char *)data + v66);
        *(_OWORD *)((char *)v17 + v66 - 16) = *(_OWORD *)((char *)data + v66 - 16);
        *(_OWORD *)((char *)v17 + v66) = v68;
        v66 += 32;
        ++v67;
      }
      while ( v67 );
      goto LABEL_82;
    }
    if ( n < 11 || (int)numAllocated / 3 < n || !shrinkIfNecessary )
      return;
    if ( num > n )
      num = n;
    data = this->data;
    v10 = (RBX::WorldModel **)RBX::Memory::allocate(8 * numAllocated);
    this->data = v10;
    if ( this->numAllocated <= num )
      num = this->numAllocated;
    v11 = (unsigned __int64)&v10[num];
    if ( v11 <= (unsigned __int64)v10 )
      goto LABEL_93;
    v12 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
    v13 = data;
    if ( v12 < 4
      || v10 < (RBX::WorldModel **)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8)
      && (v13 = data, v11 > (unsigned __int64)data) )
    {
LABEL_67:
      v54 = v10 + 1;
      if ( v11 > (unsigned __int64)(v10 + 1) )
        v54 = (RBX::WorldModel **)v11;
      v55 = (unsigned __int64)v54 + ~(unsigned __int64)v10;
      v56 = ((unsigned __int8)((unsigned int)((_DWORD)v54 + ~(_DWORD)v10) >> 3) + 1) & 7;
      if ( v56 )
      {
        v57 = 0;
        v58 = 0;
        do
        {
          v10[v57] = v13[v57];
          v58 -= 8;
          ++v57;
        }
        while ( v56 != v57 );
        v13 = (RBX::WorldModel **)((char *)v13 - v58);
        v10 = (RBX::WorldModel **)((char *)v10 - v58);
      }
      if ( v55 >= 0x38 )
      {
        v59 = 0;
        do
        {
          v10[v59] = v13[v59];
          v10[v59 + 1] = v13[v59 + 1];
          v10[v59 + 2] = v13[v59 + 2];
          v10[v59 + 3] = v13[v59 + 3];
          v10[v59 + 4] = v13[v59 + 4];
          v10[v59 + 5] = v13[v59 + 5];
          v10[v59 + 6] = v13[v59 + 6];
          v10[v59 + 7] = v13[v59 + 7];
          v60 = (unsigned __int64)&v10[v59 + 8];
          v59 += 8;
        }
        while ( v60 < v11 );
      }
      goto LABEL_93;
    }
    v14 = v12 & 0xFFFFFFFFFFFFFFFCLL;
    v15 = ((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (v12 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v46 = v15 - ((((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v16 = 0;
      do
      {
        v47 = *(_OWORD *)&data[v16 + 2];
        *(_OWORD *)&v10[v16] = *(_OWORD *)&data[v16];
        *(_OWORD *)&v10[v16 + 2] = v47;
        v48 = *(_OWORD *)&data[v16 + 6];
        *(_OWORD *)&v10[v16 + 4] = *(_OWORD *)&data[v16 + 4];
        *(_OWORD *)&v10[v16 + 6] = v48;
        v49 = *(_OWORD *)&data[v16 + 10];
        *(_OWORD *)&v10[v16 + 8] = *(_OWORD *)&data[v16 + 8];
        *(_OWORD *)&v10[v16 + 10] = v49;
        v50 = *(_OWORD *)&data[v16 + 14];
        *(_OWORD *)&v10[v16 + 12] = *(_OWORD *)&data[v16 + 12];
        *(_OWORD *)&v10[v16 + 14] = v50;
        v16 += 16;
        v46 += 4;
      }
      while ( v46 );
      if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_65;
    }
    else
    {
      v16 = 0;
      if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_65:
        if ( v12 == v14 )
          goto LABEL_93;
        v13 = &data[v14];
        v10 += v14;
        goto LABEL_67;
      }
    }
    v51 = 8 * v16 + 16;
    v52 = -v15;
    do
    {
      v53 = *(_OWORD *)((char *)data + v51);
      *(_OWORD *)((char *)v10 + v51 - 16) = *(_OWORD *)((char *)data + v51 - 16);
      *(_OWORD *)((char *)v10 + v51) = v53;
      v51 += 32;
      ++v52;
    }
    while ( v52 );
    goto LABEL_65;
  }
}


// Address: 0x1c528b0 | Name: _ZN3G3D5ArrayIN3RBX5World9TouchInfoELi10ELm32EE6resizeEib
void __fastcall G3D::Array<RBX::World::TouchInfo,10,32ul>::resize(
        G3D::Array<RBX::World::TouchInfo,10,32> *this,
        int n,
        bool shrinkIfNecessary)
{
  __int64 num; // r13
  int v4; // ebp
  __int64 v5; // rbx
  __int64 v6; // r15
  RBX::World::TouchInfo *data; // r12
  volatile signed __int32 *v8; // rbp
  volatile signed __int32 *v9; // rbp
  int numAllocated; // ecx
  int v11; // edx
  __int64 v12; // rdx
  float v13; // xmm0_4
  __int64 v14; // rax
  RBX::World::TouchInfo *v15; // rcx
  int v16; // [rsp+0h] [rbp-38h]
  bool v17; // [rsp+4h] [rbp-34h]

  num = this->num;
  if ( (_DWORD)num == n )
    return;
  v4 = n;
  this->num = n;
  if ( (int)num > n )
  {
    v17 = shrinkIfNecessary;
    v16 = n;
    v5 = n;
    v6 = 56LL * n + 40;
    do
    {
      data = this->data;
      v8 = *(volatile signed __int32 **)((char *)&this->data->p1 + v6);
      if ( v8 )
      {
        if ( !_InterlockedSub(v8 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
          if ( !_InterlockedSub(v8 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
        }
      }
      v9 = *(volatile signed __int32 **)((char *)data + v6 - 16);
      if ( v9 )
      {
        if ( !_InterlockedSub(v9 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
          if ( !_InterlockedSub(v9 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
        }
      }
      ++v5;
      v6 += 56;
    }
    while ( v5 < num );
    n = this->num;
    shrinkIfNecessary = v17;
    v4 = v16;
  }
  numAllocated = this->numAllocated;
  if ( n > numAllocated )
  {
    if ( numAllocated )
    {
      v11 = 10;
      if ( n >= 10 )
      {
        v12 = 0;
        if ( 56 * numAllocated > 400000 )
        {
          v13 = 1.5;
        }
        else
        {
          LOBYTE(v12) = 56 * numAllocated > 64000;
          v13 = flt_490528[v12];
        }
        v11 = 10;
        if ( (int)(float)((float)numAllocated * v13) + n - numAllocated > 9 )
          v11 = (int)(float)((float)numAllocated * v13) + n - numAllocated;
      }
      this->numAllocated = v11;
    }
    else
    {
      this->numAllocated = v4;
    }
    n = num;
LABEL_31:
    G3D::Array<RBX::World::TouchInfo,10,32ul>::realloc(this, n);
    goto LABEL_32;
  }
  if ( n >= 11 && n <= numAllocated / 3 && shrinkIfNecessary )
  {
    if ( n > (int)num )
      n = num;
    goto LABEL_31;
  }
LABEL_32:
  if ( (int)num < this->num )
  {
    v14 = 56 * num + 16;
    do
    {
      v15 = this->data;
      *(boost::shared_ptr<RBX::PartInstance> *)((char *)&v15->pi1 + v14) = 0;
      *(_OWORD *)((char *)&v15->p1 + v14) = 0;
      ++num;
      v14 += 56;
    }
    while ( num < this->num );
  }
}


// Address: 0x1c52a60 | Name: _ZN3G3D5ArrayIN3RBX5World9TouchInfoELi10ELm32EE7reallocEi
// local variable allocation has failed, the output may be wrong!
void __fastcall G3D::Array<RBX::World::TouchInfo,10,32ul>::realloc(
        G3D::Array<RBX::World::TouchInfo,10,32> *this,
        int oldNum)
{
  int v2; // r14d
  RBX::World::TouchInfo *data; // r15
  RBX::World::TouchInfo *v4; // rax
  __int64 v5; // rdx
  int numAllocated; // ecx
  RBX::World::TouchInfo *v7; // rcx
  RBX::World::TouchInfo *v8; // rsi
  RBX::World::TouchInfo *v9; // rdi
  boost::detail::sp_counted_base *pi; // rbp
  boost::detail::sp_counted_base *v11; // rbp
  RBX::World::TouchInfo *v12; // r14
  RBX::World::TouchInfo *v13; // rbx
  volatile signed __int32 *v14; // rbp
  volatile signed __int32 *v15; // rbp

  v2 = oldNum;
  data = this->data;
  v4 = (RBX::World::TouchInfo *)RBX::Memory::allocate(56LL * this->numAllocated);
  this->data = v4;
  numAllocated = this->numAllocated;
  if ( numAllocated > oldNum )
    numAllocated = oldNum;
  v7 = &v4[numAllocated];
  if ( v7 > v4 )
  {
    v5 = 0;
    do
    {
      v8 = &v4[v5];
      v9 = &data[v5];
      *(_OWORD *)&v4[v5].p1 = *(_OWORD *)&data[v5].p1;
      v4[v5].pi1.px = data[v5].pi1.px;
      pi = data[v5].pi1.pn.pi_;
      v4[v5].pi1.pn.pi_ = pi;
      if ( pi )
        _InterlockedAdd(&pi->use_count_, 1u);
      v8->pi2.px = v9->pi2.px;
      v11 = v9->pi2.pn.pi_;
      v8->pi2.pn.pi_ = v11;
      if ( v11 )
        _InterlockedAdd(&v11->use_count_, 1u);
      v8->type = v9->type;
      ++v5;
      *(_QWORD *)&oldNum = v8 + 1;
    }
    while ( *(_QWORD *)&oldNum < (unsigned __int64)v7 );
  }
  if ( v2 > 0 )
  {
    v12 = &data[v2];
    v13 = data;
    do
    {
      v14 = (volatile signed __int32 *)v13->pi2.pn.pi_;
      if ( v14 )
      {
        if ( !_InterlockedSub(v14 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, _QWORD, __int64))(*(_QWORD *)v14 + 16LL))(
            v14,
            *(_QWORD *)&oldNum,
            v5 * 56);
          if ( !_InterlockedSub(v14 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
        }
      }
      v15 = (volatile signed __int32 *)v13->pi1.pn.pi_;
      if ( v15 )
      {
        if ( !_InterlockedSub(v15 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, _QWORD, __int64))(*(_QWORD *)v15 + 16LL))(
            v15,
            *(_QWORD *)&oldNum,
            v5 * 56);
          if ( !_InterlockedSub(v15 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
        }
      }
      ++v13;
    }
    while ( v13 < v12 );
  }
  RBX::Memory::deallocate(data);
}


// Address: 0x1c52f70 | Name: _ZNK3RBX5World16getNumPrimitivesEv
int __fastcall RBX::World::getNumPrimitives(const RBX::World *this)
{
  return *((_DWORD *)this + 48);
}


// Address: 0x1c554c0 | Name: _ZN3G3D5ArrayIPN3RBX10WorldModelELi10ELm32EE6appendERKS3_
void __fastcall G3D::Array<RBX::WorldModel *,10,32ul>::append(
        G3D::Array<RBX::WorldModel *,10,32> *this,
        RBX::WorldModel *const *value)
{
  RBX::WorldModel *v2; // rax
  __int64 num; // rsi
  RBX::WorldModel **data; // rax
  RBX::WorldModel *v6; // [rsp+0h] [rbp-18h] BYREF

  v6 = v2;
  num = this->num;
  data = this->data;
  if ( (int)num >= this->numAllocated )
  {
    if ( data > value || &data[num] <= value )
    {
      G3D::Array<RBX::WorldModel *,10,32ul>::resize(this, num + 1, 0);
      this->data[this->num - 1] = *value;
    }
    else
    {
      v6 = *value;
      G3D::Array<RBX::WorldModel *,10,32ul>::append(this, &v6);
    }
  }
  else
  {
    data[num] = *value;
    this->num = num + 1;
  }
}


// Address: 0x1d24690 | Name: _ZN3G3D5ArrayIPN3RBX9ConnectorELi10ELm32EE6resizeEib
void __fastcall G3D::Array<RBX::Connector *,10,32ul>::resize(
        G3D::Array<RBX::Connector *,10,32> *this,
        int n,
        bool shrinkIfNecessary)
{
  int num; // ebp
  __int64 numAllocated; // rdi
  unsigned int v6; // eax
  __int64 v7; // rax
  float v8; // xmm0_4
  RBX::Connector **data; // r14
  RBX::Connector **v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  RBX::Connector **v13; // rsi
  unsigned __int64 v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // rbp
  RBX::Connector **v17; // rax
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  RBX::Connector **v20; // rsi
  unsigned __int64 v21; // rdi
  __int64 v22; // rsi
  __int64 v23; // rbp
  RBX::Connector **v24; // rax
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // rdx
  RBX::Connector **v27; // rsi
  unsigned __int64 v28; // rdi
  __int64 v29; // rsi
  __int64 v30; // rbp
  __int64 v31; // rbx
  __int128 v32; // xmm1
  __int128 v33; // xmm1
  __int128 v34; // xmm1
  __int128 v35; // xmm1
  __int64 v36; // rbp
  __int64 v37; // rsi
  __int128 v38; // xmm1
  RBX::Connector **v39; // rdi
  unsigned __int64 v40; // rdx
  __int64 v41; // rdi
  __int64 v42; // rbx
  __int64 v43; // rbp
  __int64 v44; // rdx
  unsigned __int64 v45; // rcx
  __int64 v46; // rbx
  __int128 v47; // xmm1
  __int128 v48; // xmm1
  __int128 v49; // xmm1
  __int128 v50; // xmm1
  __int64 v51; // rbp
  __int64 v52; // rsi
  __int128 v53; // xmm1
  RBX::Connector **v54; // rdi
  unsigned __int64 v55; // r8
  __int64 v56; // rdi
  __int64 v57; // rbx
  __int64 v58; // rbp
  __int64 v59; // rdx
  unsigned __int64 v60; // rdi
  __int64 v61; // rbx
  __int128 v62; // xmm1
  __int128 v63; // xmm1
  __int128 v64; // xmm1
  __int128 v65; // xmm1
  __int64 v66; // rbp
  __int64 v67; // rsi
  __int128 v68; // xmm1
  RBX::Connector **v69; // rdi
  unsigned __int64 v70; // r8
  __int64 v71; // rdi
  __int64 v72; // rbx
  __int64 v73; // rbp
  __int64 v74; // rdx
  unsigned __int64 v75; // rdi

  num = this->num;
  if ( num != n )
  {
    this->num = n;
    numAllocated = this->numAllocated;
    if ( (int)numAllocated < n )
    {
      if ( (_DWORD)numAllocated )
      {
        v6 = 10;
        if ( n >= 10 )
        {
          v7 = 0;
          if ( 8 * (int)numAllocated > 400000 )
          {
            v8 = 1.5;
          }
          else
          {
            LOBYTE(v7) = 8 * (int)numAllocated > 64000;
            v8 = flt_490528[v7];
          }
          v6 = 10;
          if ( n - (int)numAllocated + (int)(float)((float)(int)numAllocated * v8) > 9 )
            v6 = n - numAllocated + (int)(float)((float)(int)numAllocated * v8);
        }
        this->numAllocated = v6;
        data = this->data;
        v24 = (RBX::Connector **)RBX::Memory::allocate(8LL * v6);
        this->data = v24;
        if ( this->numAllocated <= num )
          num = this->numAllocated;
        v25 = (unsigned __int64)&v24[num];
        if ( v25 <= (unsigned __int64)v24 )
          goto LABEL_93;
        v26 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
        v27 = data;
        if ( v26 < 4 )
          goto LABEL_50;
        if ( v24 < (RBX::Connector **)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8) )
        {
          v27 = data;
          if ( v25 > (unsigned __int64)data )
            goto LABEL_50;
        }
        v28 = v26 & 0xFFFFFFFFFFFFFFFCLL;
        v29 = ((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
        if ( (v26 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
        {
          v31 = v29 - ((((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
          v30 = 0;
          do
          {
            v32 = *(_OWORD *)&data[v30 + 2];
            *(_OWORD *)&v24[v30] = *(_OWORD *)&data[v30];
            *(_OWORD *)&v24[v30 + 2] = v32;
            v33 = *(_OWORD *)&data[v30 + 6];
            *(_OWORD *)&v24[v30 + 4] = *(_OWORD *)&data[v30 + 4];
            *(_OWORD *)&v24[v30 + 6] = v33;
            v34 = *(_OWORD *)&data[v30 + 10];
            *(_OWORD *)&v24[v30 + 8] = *(_OWORD *)&data[v30 + 8];
            *(_OWORD *)&v24[v30 + 10] = v34;
            v35 = *(_OWORD *)&data[v30 + 14];
            *(_OWORD *)&v24[v30 + 12] = *(_OWORD *)&data[v30 + 12];
            *(_OWORD *)&v24[v30 + 14] = v35;
            v30 += 16;
            v31 += 4;
          }
          while ( v31 );
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          {
LABEL_48:
            if ( v26 != v28 )
            {
              v27 = &data[v28];
              v24 += v28;
LABEL_50:
              v39 = v24 + 1;
              if ( v25 > (unsigned __int64)(v24 + 1) )
                v39 = (RBX::Connector **)v25;
              v40 = (unsigned __int64)v39 + ~(unsigned __int64)v24;
              v41 = ((unsigned __int8)((unsigned int)((_DWORD)v39 + ~(_DWORD)v24) >> 3) + 1) & 7;
              if ( v41 )
              {
                v42 = 0;
                v43 = 0;
                do
                {
                  v24[v42] = v27[v42];
                  v43 -= 8;
                  ++v42;
                }
                while ( v41 != v42 );
                v27 = (RBX::Connector **)((char *)v27 - v43);
                v24 = (RBX::Connector **)((char *)v24 - v43);
              }
              if ( v40 >= 0x38 )
              {
                v44 = 0;
                do
                {
                  v24[v44] = v27[v44];
                  v24[v44 + 1] = v27[v44 + 1];
                  v24[v44 + 2] = v27[v44 + 2];
                  v24[v44 + 3] = v27[v44 + 3];
                  v24[v44 + 4] = v27[v44 + 4];
                  v24[v44 + 5] = v27[v44 + 5];
                  v24[v44 + 6] = v27[v44 + 6];
                  v24[v44 + 7] = v27[v44 + 7];
                  v45 = (unsigned __int64)&v24[v44 + 8];
                  v44 += 8;
                }
                while ( v45 < v25 );
              }
            }
LABEL_93:
            RBX::Memory::deallocate(data);
            return;
          }
        }
        else
        {
          v30 = 0;
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
            goto LABEL_48;
        }
        v36 = 8 * v30 + 16;
        v37 = -v29;
        do
        {
          v38 = *(_OWORD *)((char *)data + v36);
          *(_OWORD *)((char *)v24 + v36 - 16) = *(_OWORD *)((char *)data + v36 - 16);
          *(_OWORD *)((char *)v24 + v36) = v38;
          v36 += 32;
          ++v37;
        }
        while ( v37 );
        goto LABEL_48;
      }
      this->numAllocated = n;
      data = this->data;
      v17 = (RBX::Connector **)RBX::Memory::allocate(8LL * n);
      this->data = v17;
      if ( this->numAllocated <= num )
        num = this->numAllocated;
      v18 = (unsigned __int64)&v17[num];
      if ( v18 <= (unsigned __int64)v17 )
        goto LABEL_93;
      v19 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
      v20 = data;
      if ( v19 < 4
        || v17 < (RBX::Connector **)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8)
        && (v20 = data, v18 > (unsigned __int64)data) )
      {
LABEL_84:
        v69 = v17 + 1;
        if ( v18 > (unsigned __int64)(v17 + 1) )
          v69 = (RBX::Connector **)v18;
        v70 = (unsigned __int64)v69 + ~(unsigned __int64)v17;
        v71 = ((unsigned __int8)((unsigned int)((_DWORD)v69 + ~(_DWORD)v17) >> 3) + 1) & 7;
        if ( v71 )
        {
          v72 = 0;
          v73 = 0;
          do
          {
            v17[v72] = v20[v72];
            v73 -= 8;
            ++v72;
          }
          while ( v71 != v72 );
          v20 = (RBX::Connector **)((char *)v20 - v73);
          v17 = (RBX::Connector **)((char *)v17 - v73);
        }
        if ( v70 >= 0x38 )
        {
          v74 = 0;
          do
          {
            v17[v74] = v20[v74];
            v17[v74 + 1] = v20[v74 + 1];
            v17[v74 + 2] = v20[v74 + 2];
            v17[v74 + 3] = v20[v74 + 3];
            v17[v74 + 4] = v20[v74 + 4];
            v17[v74 + 5] = v20[v74 + 5];
            v17[v74 + 6] = v20[v74 + 6];
            v17[v74 + 7] = v20[v74 + 7];
            v75 = (unsigned __int64)&v17[v74 + 8];
            v74 += 8;
          }
          while ( v75 < v18 );
        }
        goto LABEL_93;
      }
      v21 = v19 & 0xFFFFFFFFFFFFFFFCLL;
      v22 = ((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
      if ( (v19 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
      {
        v61 = v22 - ((((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
        v23 = 0;
        do
        {
          v62 = *(_OWORD *)&data[v23 + 2];
          *(_OWORD *)&v17[v23] = *(_OWORD *)&data[v23];
          *(_OWORD *)&v17[v23 + 2] = v62;
          v63 = *(_OWORD *)&data[v23 + 6];
          *(_OWORD *)&v17[v23 + 4] = *(_OWORD *)&data[v23 + 4];
          *(_OWORD *)&v17[v23 + 6] = v63;
          v64 = *(_OWORD *)&data[v23 + 10];
          *(_OWORD *)&v17[v23 + 8] = *(_OWORD *)&data[v23 + 8];
          *(_OWORD *)&v17[v23 + 10] = v64;
          v65 = *(_OWORD *)&data[v23 + 14];
          *(_OWORD *)&v17[v23 + 12] = *(_OWORD *)&data[v23 + 12];
          *(_OWORD *)&v17[v23 + 14] = v65;
          v23 += 16;
          v61 += 4;
        }
        while ( v61 );
        if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          goto LABEL_82;
      }
      else
      {
        v23 = 0;
        if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        {
LABEL_82:
          if ( v19 == v21 )
            goto LABEL_93;
          v20 = &data[v21];
          v17 += v21;
          goto LABEL_84;
        }
      }
      v66 = 8 * v23 + 16;
      v67 = -v22;
      do
      {
        v68 = *(_OWORD *)((char *)data + v66);
        *(_OWORD *)((char *)v17 + v66 - 16) = *(_OWORD *)((char *)data + v66 - 16);
        *(_OWORD *)((char *)v17 + v66) = v68;
        v66 += 32;
        ++v67;
      }
      while ( v67 );
      goto LABEL_82;
    }
    if ( n < 11 || (int)numAllocated / 3 < n || !shrinkIfNecessary )
      return;
    if ( num > n )
      num = n;
    data = this->data;
    v10 = (RBX::Connector **)RBX::Memory::allocate(8 * numAllocated);
    this->data = v10;
    if ( this->numAllocated <= num )
      num = this->numAllocated;
    v11 = (unsigned __int64)&v10[num];
    if ( v11 <= (unsigned __int64)v10 )
      goto LABEL_93;
    v12 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
    v13 = data;
    if ( v12 < 4
      || v10 < (RBX::Connector **)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8)
      && (v13 = data, v11 > (unsigned __int64)data) )
    {
LABEL_67:
      v54 = v10 + 1;
      if ( v11 > (unsigned __int64)(v10 + 1) )
        v54 = (RBX::Connector **)v11;
      v55 = (unsigned __int64)v54 + ~(unsigned __int64)v10;
      v56 = ((unsigned __int8)((unsigned int)((_DWORD)v54 + ~(_DWORD)v10) >> 3) + 1) & 7;
      if ( v56 )
      {
        v57 = 0;
        v58 = 0;
        do
        {
          v10[v57] = v13[v57];
          v58 -= 8;
          ++v57;
        }
        while ( v56 != v57 );
        v13 = (RBX::Connector **)((char *)v13 - v58);
        v10 = (RBX::Connector **)((char *)v10 - v58);
      }
      if ( v55 >= 0x38 )
      {
        v59 = 0;
        do
        {
          v10[v59] = v13[v59];
          v10[v59 + 1] = v13[v59 + 1];
          v10[v59 + 2] = v13[v59 + 2];
          v10[v59 + 3] = v13[v59 + 3];
          v10[v59 + 4] = v13[v59 + 4];
          v10[v59 + 5] = v13[v59 + 5];
          v10[v59 + 6] = v13[v59 + 6];
          v10[v59 + 7] = v13[v59 + 7];
          v60 = (unsigned __int64)&v10[v59 + 8];
          v59 += 8;
        }
        while ( v60 < v11 );
      }
      goto LABEL_93;
    }
    v14 = v12 & 0xFFFFFFFFFFFFFFFCLL;
    v15 = ((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (v12 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v46 = v15 - ((((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v16 = 0;
      do
      {
        v47 = *(_OWORD *)&data[v16 + 2];
        *(_OWORD *)&v10[v16] = *(_OWORD *)&data[v16];
        *(_OWORD *)&v10[v16 + 2] = v47;
        v48 = *(_OWORD *)&data[v16 + 6];
        *(_OWORD *)&v10[v16 + 4] = *(_OWORD *)&data[v16 + 4];
        *(_OWORD *)&v10[v16 + 6] = v48;
        v49 = *(_OWORD *)&data[v16 + 10];
        *(_OWORD *)&v10[v16 + 8] = *(_OWORD *)&data[v16 + 8];
        *(_OWORD *)&v10[v16 + 10] = v49;
        v50 = *(_OWORD *)&data[v16 + 14];
        *(_OWORD *)&v10[v16 + 12] = *(_OWORD *)&data[v16 + 12];
        *(_OWORD *)&v10[v16 + 14] = v50;
        v16 += 16;
        v46 += 4;
      }
      while ( v46 );
      if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_65;
    }
    else
    {
      v16 = 0;
      if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_65:
        if ( v12 == v14 )
          goto LABEL_93;
        v13 = &data[v14];
        v10 += v14;
        goto LABEL_67;
      }
    }
    v51 = 8 * v16 + 16;
    v52 = -v15;
    do
    {
      v53 = *(_OWORD *)((char *)data + v51);
      *(_OWORD *)((char *)v10 + v51 - 16) = *(_OWORD *)((char *)data + v51 - 16);
      *(_OWORD *)((char *)v10 + v51) = v53;
      v51 += 32;
      ++v52;
    }
    while ( v52 );
    goto LABEL_65;
  }
}


// Address: 0x1d24da0 | Name: _ZN3G3D5ArrayIPN3RBX18CollisionConnectorELi10ELm32EE6resizeEib
void __fastcall G3D::Array<RBX::CollisionConnector *,10,32ul>::resize(
        G3D::Array<RBX::CollisionConnector *,10,32> *this,
        int n,
        bool shrinkIfNecessary)
{
  int num; // ebp
  __int64 numAllocated; // rdi
  unsigned int v6; // eax
  __int64 v7; // rax
  float v8; // xmm0_4
  RBX::CollisionConnector **data; // r14
  RBX::CollisionConnector **v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  RBX::CollisionConnector **v13; // rsi
  unsigned __int64 v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // rbp
  RBX::CollisionConnector **v17; // rax
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  RBX::CollisionConnector **v20; // rsi
  unsigned __int64 v21; // rdi
  __int64 v22; // rsi
  __int64 v23; // rbp
  RBX::CollisionConnector **v24; // rax
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // rdx
  RBX::CollisionConnector **v27; // rsi
  unsigned __int64 v28; // rdi
  __int64 v29; // rsi
  __int64 v30; // rbp
  __int64 v31; // rbx
  __int128 v32; // xmm1
  __int128 v33; // xmm1
  __int128 v34; // xmm1
  __int128 v35; // xmm1
  __int64 v36; // rbp
  __int64 v37; // rsi
  __int128 v38; // xmm1
  RBX::CollisionConnector **v39; // rdi
  unsigned __int64 v40; // rdx
  __int64 v41; // rdi
  __int64 v42; // rbx
  __int64 v43; // rbp
  __int64 v44; // rdx
  unsigned __int64 v45; // rcx
  __int64 v46; // rbx
  __int128 v47; // xmm1
  __int128 v48; // xmm1
  __int128 v49; // xmm1
  __int128 v50; // xmm1
  __int64 v51; // rbp
  __int64 v52; // rsi
  __int128 v53; // xmm1
  RBX::CollisionConnector **v54; // rdi
  unsigned __int64 v55; // r8
  __int64 v56; // rdi
  __int64 v57; // rbx
  __int64 v58; // rbp
  __int64 v59; // rdx
  unsigned __int64 v60; // rdi
  __int64 v61; // rbx
  __int128 v62; // xmm1
  __int128 v63; // xmm1
  __int128 v64; // xmm1
  __int128 v65; // xmm1
  __int64 v66; // rbp
  __int64 v67; // rsi
  __int128 v68; // xmm1
  RBX::CollisionConnector **v69; // rdi
  unsigned __int64 v70; // r8
  __int64 v71; // rdi
  __int64 v72; // rbx
  __int64 v73; // rbp
  __int64 v74; // rdx
  unsigned __int64 v75; // rdi

  num = this->num;
  if ( num != n )
  {
    this->num = n;
    numAllocated = this->numAllocated;
    if ( (int)numAllocated < n )
    {
      if ( (_DWORD)numAllocated )
      {
        v6 = 10;
        if ( n >= 10 )
        {
          v7 = 0;
          if ( 8 * (int)numAllocated > 400000 )
          {
            v8 = 1.5;
          }
          else
          {
            LOBYTE(v7) = 8 * (int)numAllocated > 64000;
            v8 = flt_490528[v7];
          }
          v6 = 10;
          if ( n - (int)numAllocated + (int)(float)((float)(int)numAllocated * v8) > 9 )
            v6 = n - numAllocated + (int)(float)((float)(int)numAllocated * v8);
        }
        this->numAllocated = v6;
        data = this->data;
        v24 = (RBX::CollisionConnector **)RBX::Memory::allocate(8LL * v6);
        this->data = v24;
        if ( this->numAllocated <= num )
          num = this->numAllocated;
        v25 = (unsigned __int64)&v24[num];
        if ( v25 <= (unsigned __int64)v24 )
          goto LABEL_93;
        v26 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
        v27 = data;
        if ( v26 < 4 )
          goto LABEL_50;
        if ( v24 < (RBX::CollisionConnector **)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8) )
        {
          v27 = data;
          if ( v25 > (unsigned __int64)data )
            goto LABEL_50;
        }
        v28 = v26 & 0xFFFFFFFFFFFFFFFCLL;
        v29 = ((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
        if ( (v26 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
        {
          v31 = v29 - ((((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
          v30 = 0;
          do
          {
            v32 = *(_OWORD *)&data[v30 + 2];
            *(_OWORD *)&v24[v30] = *(_OWORD *)&data[v30];
            *(_OWORD *)&v24[v30 + 2] = v32;
            v33 = *(_OWORD *)&data[v30 + 6];
            *(_OWORD *)&v24[v30 + 4] = *(_OWORD *)&data[v30 + 4];
            *(_OWORD *)&v24[v30 + 6] = v33;
            v34 = *(_OWORD *)&data[v30 + 10];
            *(_OWORD *)&v24[v30 + 8] = *(_OWORD *)&data[v30 + 8];
            *(_OWORD *)&v24[v30 + 10] = v34;
            v35 = *(_OWORD *)&data[v30 + 14];
            *(_OWORD *)&v24[v30 + 12] = *(_OWORD *)&data[v30 + 12];
            *(_OWORD *)&v24[v30 + 14] = v35;
            v30 += 16;
            v31 += 4;
          }
          while ( v31 );
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          {
LABEL_48:
            if ( v26 != v28 )
            {
              v27 = &data[v28];
              v24 += v28;
LABEL_50:
              v39 = v24 + 1;
              if ( v25 > (unsigned __int64)(v24 + 1) )
                v39 = (RBX::CollisionConnector **)v25;
              v40 = (unsigned __int64)v39 + ~(unsigned __int64)v24;
              v41 = ((unsigned __int8)((unsigned int)((_DWORD)v39 + ~(_DWORD)v24) >> 3) + 1) & 7;
              if ( v41 )
              {
                v42 = 0;
                v43 = 0;
                do
                {
                  v24[v42] = v27[v42];
                  v43 -= 8;
                  ++v42;
                }
                while ( v41 != v42 );
                v27 = (RBX::CollisionConnector **)((char *)v27 - v43);
                v24 = (RBX::CollisionConnector **)((char *)v24 - v43);
              }
              if ( v40 >= 0x38 )
              {
                v44 = 0;
                do
                {
                  v24[v44] = v27[v44];
                  v24[v44 + 1] = v27[v44 + 1];
                  v24[v44 + 2] = v27[v44 + 2];
                  v24[v44 + 3] = v27[v44 + 3];
                  v24[v44 + 4] = v27[v44 + 4];
                  v24[v44 + 5] = v27[v44 + 5];
                  v24[v44 + 6] = v27[v44 + 6];
                  v24[v44 + 7] = v27[v44 + 7];
                  v45 = (unsigned __int64)&v24[v44 + 8];
                  v44 += 8;
                }
                while ( v45 < v25 );
              }
            }
LABEL_93:
            RBX::Memory::deallocate(data);
            return;
          }
        }
        else
        {
          v30 = 0;
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
            goto LABEL_48;
        }
        v36 = 8 * v30 + 16;
        v37 = -v29;
        do
        {
          v38 = *(_OWORD *)((char *)data + v36);
          *(_OWORD *)((char *)v24 + v36 - 16) = *(_OWORD *)((char *)data + v36 - 16);
          *(_OWORD *)((char *)v24 + v36) = v38;
          v36 += 32;
          ++v37;
        }
        while ( v37 );
        goto LABEL_48;
      }
      this->numAllocated = n;
      data = this->data;
      v17 = (RBX::CollisionConnector **)RBX::Memory::allocate(8LL * n);
      this->data = v17;
      if ( this->numAllocated <= num )
        num = this->numAllocated;
      v18 = (unsigned __int64)&v17[num];
      if ( v18 <= (unsigned __int64)v17 )
        goto LABEL_93;
      v19 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
      v20 = data;
      if ( v19 < 4
        || v17 < (RBX::CollisionConnector **)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8)
        && (v20 = data, v18 > (unsigned __int64)data) )
      {
LABEL_84:
        v69 = v17 + 1;
        if ( v18 > (unsigned __int64)(v17 + 1) )
          v69 = (RBX::CollisionConnector **)v18;
        v70 = (unsigned __int64)v69 + ~(unsigned __int64)v17;
        v71 = ((unsigned __int8)((unsigned int)((_DWORD)v69 + ~(_DWORD)v17) >> 3) + 1) & 7;
        if ( v71 )
        {
          v72 = 0;
          v73 = 0;
          do
          {
            v17[v72] = v20[v72];
            v73 -= 8;
            ++v72;
          }
          while ( v71 != v72 );
          v20 = (RBX::CollisionConnector **)((char *)v20 - v73);
          v17 = (RBX::CollisionConnector **)((char *)v17 - v73);
        }
        if ( v70 >= 0x38 )
        {
          v74 = 0;
          do
          {
            v17[v74] = v20[v74];
            v17[v74 + 1] = v20[v74 + 1];
            v17[v74 + 2] = v20[v74 + 2];
            v17[v74 + 3] = v20[v74 + 3];
            v17[v74 + 4] = v20[v74 + 4];
            v17[v74 + 5] = v20[v74 + 5];
            v17[v74 + 6] = v20[v74 + 6];
            v17[v74 + 7] = v20[v74 + 7];
            v75 = (unsigned __int64)&v17[v74 + 8];
            v74 += 8;
          }
          while ( v75 < v18 );
        }
        goto LABEL_93;
      }
      v21 = v19 & 0xFFFFFFFFFFFFFFFCLL;
      v22 = ((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
      if ( (v19 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
      {
        v61 = v22 - ((((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
        v23 = 0;
        do
        {
          v62 = *(_OWORD *)&data[v23 + 2];
          *(_OWORD *)&v17[v23] = *(_OWORD *)&data[v23];
          *(_OWORD *)&v17[v23 + 2] = v62;
          v63 = *(_OWORD *)&data[v23 + 6];
          *(_OWORD *)&v17[v23 + 4] = *(_OWORD *)&data[v23 + 4];
          *(_OWORD *)&v17[v23 + 6] = v63;
          v64 = *(_OWORD *)&data[v23 + 10];
          *(_OWORD *)&v17[v23 + 8] = *(_OWORD *)&data[v23 + 8];
          *(_OWORD *)&v17[v23 + 10] = v64;
          v65 = *(_OWORD *)&data[v23 + 14];
          *(_OWORD *)&v17[v23 + 12] = *(_OWORD *)&data[v23 + 12];
          *(_OWORD *)&v17[v23 + 14] = v65;
          v23 += 16;
          v61 += 4;
        }
        while ( v61 );
        if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          goto LABEL_82;
      }
      else
      {
        v23 = 0;
        if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        {
LABEL_82:
          if ( v19 == v21 )
            goto LABEL_93;
          v20 = &data[v21];
          v17 += v21;
          goto LABEL_84;
        }
      }
      v66 = 8 * v23 + 16;
      v67 = -v22;
      do
      {
        v68 = *(_OWORD *)((char *)data + v66);
        *(_OWORD *)((char *)v17 + v66 - 16) = *(_OWORD *)((char *)data + v66 - 16);
        *(_OWORD *)((char *)v17 + v66) = v68;
        v66 += 32;
        ++v67;
      }
      while ( v67 );
      goto LABEL_82;
    }
    if ( n < 11 || (int)numAllocated / 3 < n || !shrinkIfNecessary )
      return;
    if ( num > n )
      num = n;
    data = this->data;
    v10 = (RBX::CollisionConnector **)RBX::Memory::allocate(8 * numAllocated);
    this->data = v10;
    if ( this->numAllocated <= num )
      num = this->numAllocated;
    v11 = (unsigned __int64)&v10[num];
    if ( v11 <= (unsigned __int64)v10 )
      goto LABEL_93;
    v12 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
    v13 = data;
    if ( v12 < 4
      || v10 < (RBX::CollisionConnector **)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8)
      && (v13 = data, v11 > (unsigned __int64)data) )
    {
LABEL_67:
      v54 = v10 + 1;
      if ( v11 > (unsigned __int64)(v10 + 1) )
        v54 = (RBX::CollisionConnector **)v11;
      v55 = (unsigned __int64)v54 + ~(unsigned __int64)v10;
      v56 = ((unsigned __int8)((unsigned int)((_DWORD)v54 + ~(_DWORD)v10) >> 3) + 1) & 7;
      if ( v56 )
      {
        v57 = 0;
        v58 = 0;
        do
        {
          v10[v57] = v13[v57];
          v58 -= 8;
          ++v57;
        }
        while ( v56 != v57 );
        v13 = (RBX::CollisionConnector **)((char *)v13 - v58);
        v10 = (RBX::CollisionConnector **)((char *)v10 - v58);
      }
      if ( v55 >= 0x38 )
      {
        v59 = 0;
        do
        {
          v10[v59] = v13[v59];
          v10[v59 + 1] = v13[v59 + 1];
          v10[v59 + 2] = v13[v59 + 2];
          v10[v59 + 3] = v13[v59 + 3];
          v10[v59 + 4] = v13[v59 + 4];
          v10[v59 + 5] = v13[v59 + 5];
          v10[v59 + 6] = v13[v59 + 6];
          v10[v59 + 7] = v13[v59 + 7];
          v60 = (unsigned __int64)&v10[v59 + 8];
          v59 += 8;
        }
        while ( v60 < v11 );
      }
      goto LABEL_93;
    }
    v14 = v12 & 0xFFFFFFFFFFFFFFFCLL;
    v15 = ((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (v12 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v46 = v15 - ((((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v16 = 0;
      do
      {
        v47 = *(_OWORD *)&data[v16 + 2];
        *(_OWORD *)&v10[v16] = *(_OWORD *)&data[v16];
        *(_OWORD *)&v10[v16 + 2] = v47;
        v48 = *(_OWORD *)&data[v16 + 6];
        *(_OWORD *)&v10[v16 + 4] = *(_OWORD *)&data[v16 + 4];
        *(_OWORD *)&v10[v16 + 6] = v48;
        v49 = *(_OWORD *)&data[v16 + 10];
        *(_OWORD *)&v10[v16 + 8] = *(_OWORD *)&data[v16 + 8];
        *(_OWORD *)&v10[v16 + 10] = v49;
        v50 = *(_OWORD *)&data[v16 + 14];
        *(_OWORD *)&v10[v16 + 12] = *(_OWORD *)&data[v16 + 12];
        *(_OWORD *)&v10[v16 + 14] = v50;
        v16 += 16;
        v46 += 4;
      }
      while ( v46 );
      if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_65;
    }
    else
    {
      v16 = 0;
      if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_65:
        if ( v12 == v14 )
          goto LABEL_93;
        v13 = &data[v14];
        v10 += v14;
        goto LABEL_67;
      }
    }
    v51 = 8 * v16 + 16;
    v52 = -v15;
    do
    {
      v53 = *(_OWORD *)((char *)data + v51);
      *(_OWORD *)((char *)v10 + v51 - 16) = *(_OWORD *)((char *)data + v51 - 16);
      *(_OWORD *)((char *)v10 + v51) = v53;
      v51 += 32;
      ++v52;
    }
    while ( v52 );
    goto LABEL_65;
  }
}


// Address: 0x1d254b0 | Name: _ZN3G3D5ArrayIPN3RBX19BuoyancyAccumulatorELi10ELm32EE6resizeEib
void __fastcall G3D::Array<RBX::BuoyancyAccumulator *,10,32ul>::resize(
        G3D::Array<RBX::BuoyancyAccumulator *,10,32> *this,
        int n,
        bool shrinkIfNecessary)
{
  int num; // ebp
  __int64 numAllocated; // rdi
  unsigned int v6; // eax
  __int64 v7; // rax
  float v8; // xmm0_4
  RBX::BuoyancyAccumulator **data; // r14
  RBX::BuoyancyAccumulator **v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  RBX::BuoyancyAccumulator **v13; // rsi
  unsigned __int64 v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // rbp
  RBX::BuoyancyAccumulator **v17; // rax
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  RBX::BuoyancyAccumulator **v20; // rsi
  unsigned __int64 v21; // rdi
  __int64 v22; // rsi
  __int64 v23; // rbp
  RBX::BuoyancyAccumulator **v24; // rax
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // rdx
  RBX::BuoyancyAccumulator **v27; // rsi
  unsigned __int64 v28; // rdi
  __int64 v29; // rsi
  __int64 v30; // rbp
  __int64 v31; // rbx
  __int128 v32; // xmm1
  __int128 v33; // xmm1
  __int128 v34; // xmm1
  __int128 v35; // xmm1
  __int64 v36; // rbp
  __int64 v37; // rsi
  __int128 v38; // xmm1
  RBX::BuoyancyAccumulator **v39; // rdi
  unsigned __int64 v40; // rdx
  __int64 v41; // rdi
  __int64 v42; // rbx
  __int64 v43; // rbp
  __int64 v44; // rdx
  unsigned __int64 v45; // rcx
  __int64 v46; // rbx
  __int128 v47; // xmm1
  __int128 v48; // xmm1
  __int128 v49; // xmm1
  __int128 v50; // xmm1
  __int64 v51; // rbp
  __int64 v52; // rsi
  __int128 v53; // xmm1
  RBX::BuoyancyAccumulator **v54; // rdi
  unsigned __int64 v55; // r8
  __int64 v56; // rdi
  __int64 v57; // rbx
  __int64 v58; // rbp
  __int64 v59; // rdx
  unsigned __int64 v60; // rdi
  __int64 v61; // rbx
  __int128 v62; // xmm1
  __int128 v63; // xmm1
  __int128 v64; // xmm1
  __int128 v65; // xmm1
  __int64 v66; // rbp
  __int64 v67; // rsi
  __int128 v68; // xmm1
  RBX::BuoyancyAccumulator **v69; // rdi
  unsigned __int64 v70; // r8
  __int64 v71; // rdi
  __int64 v72; // rbx
  __int64 v73; // rbp
  __int64 v74; // rdx
  unsigned __int64 v75; // rdi

  num = this->num;
  if ( num != n )
  {
    this->num = n;
    numAllocated = this->numAllocated;
    if ( (int)numAllocated < n )
    {
      if ( (_DWORD)numAllocated )
      {
        v6 = 10;
        if ( n >= 10 )
        {
          v7 = 0;
          if ( 8 * (int)numAllocated > 400000 )
          {
            v8 = 1.5;
          }
          else
          {
            LOBYTE(v7) = 8 * (int)numAllocated > 64000;
            v8 = flt_490528[v7];
          }
          v6 = 10;
          if ( n - (int)numAllocated + (int)(float)((float)(int)numAllocated * v8) > 9 )
            v6 = n - numAllocated + (int)(float)((float)(int)numAllocated * v8);
        }
        this->numAllocated = v6;
        data = this->data;
        v24 = (RBX::BuoyancyAccumulator **)RBX::Memory::allocate(8LL * v6);
        this->data = v24;
        if ( this->numAllocated <= num )
          num = this->numAllocated;
        v25 = (unsigned __int64)&v24[num];
        if ( v25 <= (unsigned __int64)v24 )
          goto LABEL_93;
        v26 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
        v27 = data;
        if ( v26 < 4 )
          goto LABEL_50;
        if ( v24 < (RBX::BuoyancyAccumulator **)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8) )
        {
          v27 = data;
          if ( v25 > (unsigned __int64)data )
            goto LABEL_50;
        }
        v28 = v26 & 0xFFFFFFFFFFFFFFFCLL;
        v29 = ((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
        if ( (v26 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
        {
          v31 = v29 - ((((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
          v30 = 0;
          do
          {
            v32 = *(_OWORD *)&data[v30 + 2];
            *(_OWORD *)&v24[v30] = *(_OWORD *)&data[v30];
            *(_OWORD *)&v24[v30 + 2] = v32;
            v33 = *(_OWORD *)&data[v30 + 6];
            *(_OWORD *)&v24[v30 + 4] = *(_OWORD *)&data[v30 + 4];
            *(_OWORD *)&v24[v30 + 6] = v33;
            v34 = *(_OWORD *)&data[v30 + 10];
            *(_OWORD *)&v24[v30 + 8] = *(_OWORD *)&data[v30 + 8];
            *(_OWORD *)&v24[v30 + 10] = v34;
            v35 = *(_OWORD *)&data[v30 + 14];
            *(_OWORD *)&v24[v30 + 12] = *(_OWORD *)&data[v30 + 12];
            *(_OWORD *)&v24[v30 + 14] = v35;
            v30 += 16;
            v31 += 4;
          }
          while ( v31 );
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          {
LABEL_48:
            if ( v26 != v28 )
            {
              v27 = &data[v28];
              v24 += v28;
LABEL_50:
              v39 = v24 + 1;
              if ( v25 > (unsigned __int64)(v24 + 1) )
                v39 = (RBX::BuoyancyAccumulator **)v25;
              v40 = (unsigned __int64)v39 + ~(unsigned __int64)v24;
              v41 = ((unsigned __int8)((unsigned int)((_DWORD)v39 + ~(_DWORD)v24) >> 3) + 1) & 7;
              if ( v41 )
              {
                v42 = 0;
                v43 = 0;
                do
                {
                  v24[v42] = v27[v42];
                  v43 -= 8;
                  ++v42;
                }
                while ( v41 != v42 );
                v27 = (RBX::BuoyancyAccumulator **)((char *)v27 - v43);
                v24 = (RBX::BuoyancyAccumulator **)((char *)v24 - v43);
              }
              if ( v40 >= 0x38 )
              {
                v44 = 0;
                do
                {
                  v24[v44] = v27[v44];
                  v24[v44 + 1] = v27[v44 + 1];
                  v24[v44 + 2] = v27[v44 + 2];
                  v24[v44 + 3] = v27[v44 + 3];
                  v24[v44 + 4] = v27[v44 + 4];
                  v24[v44 + 5] = v27[v44 + 5];
                  v24[v44 + 6] = v27[v44 + 6];
                  v24[v44 + 7] = v27[v44 + 7];
                  v45 = (unsigned __int64)&v24[v44 + 8];
                  v44 += 8;
                }
                while ( v45 < v25 );
              }
            }
LABEL_93:
            RBX::Memory::deallocate(data);
            return;
          }
        }
        else
        {
          v30 = 0;
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
            goto LABEL_48;
        }
        v36 = 8 * v30 + 16;
        v37 = -v29;
        do
        {
          v38 = *(_OWORD *)((char *)data + v36);
          *(_OWORD *)((char *)v24 + v36 - 16) = *(_OWORD *)((char *)data + v36 - 16);
          *(_OWORD *)((char *)v24 + v36) = v38;
          v36 += 32;
          ++v37;
        }
        while ( v37 );
        goto LABEL_48;
      }
      this->numAllocated = n;
      data = this->data;
      v17 = (RBX::BuoyancyAccumulator **)RBX::Memory::allocate(8LL * n);
      this->data = v17;
      if ( this->numAllocated <= num )
        num = this->numAllocated;
      v18 = (unsigned __int64)&v17[num];
      if ( v18 <= (unsigned __int64)v17 )
        goto LABEL_93;
      v19 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
      v20 = data;
      if ( v19 < 4
        || v17 < (RBX::BuoyancyAccumulator **)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8)
        && (v20 = data, v18 > (unsigned __int64)data) )
      {
LABEL_84:
        v69 = v17 + 1;
        if ( v18 > (unsigned __int64)(v17 + 1) )
          v69 = (RBX::BuoyancyAccumulator **)v18;
        v70 = (unsigned __int64)v69 + ~(unsigned __int64)v17;
        v71 = ((unsigned __int8)((unsigned int)((_DWORD)v69 + ~(_DWORD)v17) >> 3) + 1) & 7;
        if ( v71 )
        {
          v72 = 0;
          v73 = 0;
          do
          {
            v17[v72] = v20[v72];
            v73 -= 8;
            ++v72;
          }
          while ( v71 != v72 );
          v20 = (RBX::BuoyancyAccumulator **)((char *)v20 - v73);
          v17 = (RBX::BuoyancyAccumulator **)((char *)v17 - v73);
        }
        if ( v70 >= 0x38 )
        {
          v74 = 0;
          do
          {
            v17[v74] = v20[v74];
            v17[v74 + 1] = v20[v74 + 1];
            v17[v74 + 2] = v20[v74 + 2];
            v17[v74 + 3] = v20[v74 + 3];
            v17[v74 + 4] = v20[v74 + 4];
            v17[v74 + 5] = v20[v74 + 5];
            v17[v74 + 6] = v20[v74 + 6];
            v17[v74 + 7] = v20[v74 + 7];
            v75 = (unsigned __int64)&v17[v74 + 8];
            v74 += 8;
          }
          while ( v75 < v18 );
        }
        goto LABEL_93;
      }
      v21 = v19 & 0xFFFFFFFFFFFFFFFCLL;
      v22 = ((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
      if ( (v19 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
      {
        v61 = v22 - ((((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
        v23 = 0;
        do
        {
          v62 = *(_OWORD *)&data[v23 + 2];
          *(_OWORD *)&v17[v23] = *(_OWORD *)&data[v23];
          *(_OWORD *)&v17[v23 + 2] = v62;
          v63 = *(_OWORD *)&data[v23 + 6];
          *(_OWORD *)&v17[v23 + 4] = *(_OWORD *)&data[v23 + 4];
          *(_OWORD *)&v17[v23 + 6] = v63;
          v64 = *(_OWORD *)&data[v23 + 10];
          *(_OWORD *)&v17[v23 + 8] = *(_OWORD *)&data[v23 + 8];
          *(_OWORD *)&v17[v23 + 10] = v64;
          v65 = *(_OWORD *)&data[v23 + 14];
          *(_OWORD *)&v17[v23 + 12] = *(_OWORD *)&data[v23 + 12];
          *(_OWORD *)&v17[v23 + 14] = v65;
          v23 += 16;
          v61 += 4;
        }
        while ( v61 );
        if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          goto LABEL_82;
      }
      else
      {
        v23 = 0;
        if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        {
LABEL_82:
          if ( v19 == v21 )
            goto LABEL_93;
          v20 = &data[v21];
          v17 += v21;
          goto LABEL_84;
        }
      }
      v66 = 8 * v23 + 16;
      v67 = -v22;
      do
      {
        v68 = *(_OWORD *)((char *)data + v66);
        *(_OWORD *)((char *)v17 + v66 - 16) = *(_OWORD *)((char *)data + v66 - 16);
        *(_OWORD *)((char *)v17 + v66) = v68;
        v66 += 32;
        ++v67;
      }
      while ( v67 );
      goto LABEL_82;
    }
    if ( n < 11 || (int)numAllocated / 3 < n || !shrinkIfNecessary )
      return;
    if ( num > n )
      num = n;
    data = this->data;
    v10 = (RBX::BuoyancyAccumulator **)RBX::Memory::allocate(8 * numAllocated);
    this->data = v10;
    if ( this->numAllocated <= num )
      num = this->numAllocated;
    v11 = (unsigned __int64)&v10[num];
    if ( v11 <= (unsigned __int64)v10 )
      goto LABEL_93;
    v12 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
    v13 = data;
    if ( v12 < 4
      || v10 < (RBX::BuoyancyAccumulator **)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8)
      && (v13 = data, v11 > (unsigned __int64)data) )
    {
LABEL_67:
      v54 = v10 + 1;
      if ( v11 > (unsigned __int64)(v10 + 1) )
        v54 = (RBX::BuoyancyAccumulator **)v11;
      v55 = (unsigned __int64)v54 + ~(unsigned __int64)v10;
      v56 = ((unsigned __int8)((unsigned int)((_DWORD)v54 + ~(_DWORD)v10) >> 3) + 1) & 7;
      if ( v56 )
      {
        v57 = 0;
        v58 = 0;
        do
        {
          v10[v57] = v13[v57];
          v58 -= 8;
          ++v57;
        }
        while ( v56 != v57 );
        v13 = (RBX::BuoyancyAccumulator **)((char *)v13 - v58);
        v10 = (RBX::BuoyancyAccumulator **)((char *)v10 - v58);
      }
      if ( v55 >= 0x38 )
      {
        v59 = 0;
        do
        {
          v10[v59] = v13[v59];
          v10[v59 + 1] = v13[v59 + 1];
          v10[v59 + 2] = v13[v59 + 2];
          v10[v59 + 3] = v13[v59 + 3];
          v10[v59 + 4] = v13[v59 + 4];
          v10[v59 + 5] = v13[v59 + 5];
          v10[v59 + 6] = v13[v59 + 6];
          v10[v59 + 7] = v13[v59 + 7];
          v60 = (unsigned __int64)&v10[v59 + 8];
          v59 += 8;
        }
        while ( v60 < v11 );
      }
      goto LABEL_93;
    }
    v14 = v12 & 0xFFFFFFFFFFFFFFFCLL;
    v15 = ((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (v12 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v46 = v15 - ((((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v16 = 0;
      do
      {
        v47 = *(_OWORD *)&data[v16 + 2];
        *(_OWORD *)&v10[v16] = *(_OWORD *)&data[v16];
        *(_OWORD *)&v10[v16 + 2] = v47;
        v48 = *(_OWORD *)&data[v16 + 6];
        *(_OWORD *)&v10[v16 + 4] = *(_OWORD *)&data[v16 + 4];
        *(_OWORD *)&v10[v16 + 6] = v48;
        v49 = *(_OWORD *)&data[v16 + 10];
        *(_OWORD *)&v10[v16 + 8] = *(_OWORD *)&data[v16 + 8];
        *(_OWORD *)&v10[v16 + 10] = v49;
        v50 = *(_OWORD *)&data[v16 + 14];
        *(_OWORD *)&v10[v16 + 12] = *(_OWORD *)&data[v16 + 12];
        *(_OWORD *)&v10[v16 + 14] = v50;
        v16 += 16;
        v46 += 4;
      }
      while ( v46 );
      if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_65;
    }
    else
    {
      v16 = 0;
      if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_65:
        if ( v12 == v14 )
          goto LABEL_93;
        v13 = &data[v14];
        v10 += v14;
        goto LABEL_67;
      }
    }
    v51 = 8 * v16 + 16;
    v52 = -v15;
    do
    {
      v53 = *(_OWORD *)((char *)data + v51);
      *(_OWORD *)((char *)v10 + v51 - 16) = *(_OWORD *)((char *)data + v51 - 16);
      *(_OWORD *)((char *)v10 + v51) = v53;
      v51 += 32;
      ++v52;
    }
    while ( v52 );
    goto LABEL_65;
  }
}


// Address: 0x1d25bc0 | Name: _ZN3G3D5ArrayIPN3RBX9ConnectorELi10ELm32EE6appendERKS3_
void __fastcall G3D::Array<RBX::Connector *,10,32ul>::append(
        G3D::Array<RBX::Connector *,10,32> *this,
        RBX::Connector *const *value)
{
  RBX::Connector *v2; // rax
  __int64 num; // rsi
  RBX::Connector **data; // rax
  RBX::Connector *v6; // [rsp+0h] [rbp-18h] BYREF

  v6 = v2;
  num = this->num;
  data = this->data;
  if ( (int)num >= this->numAllocated )
  {
    if ( data > value || &data[num] <= value )
    {
      G3D::Array<RBX::Connector *,10,32ul>::resize(this, num + 1, 0);
      this->data[this->num - 1] = *value;
    }
    else
    {
      v6 = *value;
      G3D::Array<RBX::Connector *,10,32ul>::append(this, &v6);
    }
  }
  else
  {
    data[num] = *value;
    this->num = num + 1;
  }
}


// Address: 0x1d25c30 | Name: _ZN3G3D5ArrayIPN3RBX18CollisionConnectorELi10ELm32EE6appendERKS3_
void __fastcall G3D::Array<RBX::CollisionConnector *,10,32ul>::append(
        G3D::Array<RBX::CollisionConnector *,10,32> *this,
        RBX::CollisionConnector *const *value)
{
  RBX::CollisionConnector *v2; // rax
  __int64 num; // rsi
  RBX::CollisionConnector **data; // rax
  RBX::CollisionConnector *v6; // [rsp+0h] [rbp-18h] BYREF

  v6 = v2;
  num = this->num;
  data = this->data;
  if ( (int)num >= this->numAllocated )
  {
    if ( data > value || &data[num] <= value )
    {
      G3D::Array<RBX::CollisionConnector *,10,32ul>::resize(this, num + 1, 0);
      this->data[this->num - 1] = *value;
    }
    else
    {
      v6 = *value;
      G3D::Array<RBX::CollisionConnector *,10,32ul>::append(this, &v6);
    }
  }
  else
  {
    data[num] = *value;
    this->num = num + 1;
  }
}


// Address: 0x1d25ca0 | Name: _ZN3G3D5ArrayIPN3RBX19BuoyancyAccumulatorELi10ELm32EE6appendERKS3_
void __fastcall G3D::Array<RBX::BuoyancyAccumulator *,10,32ul>::append(
        G3D::Array<RBX::BuoyancyAccumulator *,10,32> *this,
        RBX::BuoyancyAccumulator *const *value)
{
  RBX::BuoyancyAccumulator *v2; // rax
  __int64 num; // rsi
  RBX::BuoyancyAccumulator **data; // rax
  RBX::BuoyancyAccumulator *v6; // [rsp+0h] [rbp-18h] BYREF

  v6 = v2;
  num = this->num;
  data = this->data;
  if ( (int)num >= this->numAllocated )
  {
    if ( data > value || &data[num] <= value )
    {
      G3D::Array<RBX::BuoyancyAccumulator *,10,32ul>::resize(this, num + 1, 0);
      this->data[this->num - 1] = *value;
    }
    else
    {
      v6 = *value;
      G3D::Array<RBX::BuoyancyAccumulator *,10,32ul>::append(this, &v6);
    }
  }
  else
  {
    data[num] = *value;
    this->num = num + 1;
  }
}


// Address: 0x1d56e90 | Name: _ZN3G3D5ArrayIPN3RBX4EdgeELi10ELm32EE6appendERKS3_
void __fastcall G3D::Array<RBX::Edge *,10,32ul>::append(G3D::Array<RBX::Edge *,10,32> *this, RBX::Edge *const *value)
{
  RBX::Edge *v2; // rax
  __int64 num; // rsi
  RBX::Edge **data; // rax
  RBX::Edge *v6; // [rsp+0h] [rbp-18h] BYREF

  v6 = v2;
  num = this->num;
  data = this->data;
  if ( (int)num >= this->numAllocated )
  {
    if ( data > value || &data[num] <= value )
    {
      G3D::Array<RBX::Edge *,10,32ul>::resize(this, num + 1, 0);
      this->data[this->num - 1] = *value;
    }
    else
    {
      v6 = *value;
      G3D::Array<RBX::Edge *,10,32ul>::append(this, &v6);
    }
  }
  else
  {
    data[num] = *value;
    this->num = num + 1;
  }
}


// Address: 0x1d56f00 | Name: _ZN3G3D5ArrayIPN3RBX4EdgeELi10ELm32EE6resizeEib
void __fastcall G3D::Array<RBX::Edge *,10,32ul>::resize(
        G3D::Array<RBX::Edge *,10,32> *this,
        int n,
        bool shrinkIfNecessary)
{
  int num; // ebp
  __int64 numAllocated; // rdi
  unsigned int v6; // eax
  __int64 v7; // rax
  float v8; // xmm0_4
  RBX::Edge **data; // r14
  RBX::Edge **v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  RBX::Edge **v13; // rsi
  unsigned __int64 v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // rbp
  RBX::Edge **v17; // rax
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  RBX::Edge **v20; // rsi
  unsigned __int64 v21; // rdi
  __int64 v22; // rsi
  __int64 v23; // rbp
  RBX::Edge **v24; // rax
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // rdx
  RBX::Edge **v27; // rsi
  unsigned __int64 v28; // rdi
  __int64 v29; // rsi
  __int64 v30; // rbp
  __int64 v31; // rbx
  __int128 v32; // xmm1
  __int128 v33; // xmm1
  __int128 v34; // xmm1
  __int128 v35; // xmm1
  __int64 v36; // rbp
  __int64 v37; // rsi
  __int128 v38; // xmm1
  RBX::Edge **v39; // rdi
  unsigned __int64 v40; // rdx
  __int64 v41; // rdi
  __int64 v42; // rbx
  __int64 v43; // rbp
  __int64 v44; // rdx
  unsigned __int64 v45; // rcx
  __int64 v46; // rbx
  __int128 v47; // xmm1
  __int128 v48; // xmm1
  __int128 v49; // xmm1
  __int128 v50; // xmm1
  __int64 v51; // rbp
  __int64 v52; // rsi
  __int128 v53; // xmm1
  RBX::Edge **v54; // rdi
  unsigned __int64 v55; // r8
  __int64 v56; // rdi
  __int64 v57; // rbx
  __int64 v58; // rbp
  __int64 v59; // rdx
  unsigned __int64 v60; // rdi
  __int64 v61; // rbx
  __int128 v62; // xmm1
  __int128 v63; // xmm1
  __int128 v64; // xmm1
  __int128 v65; // xmm1
  __int64 v66; // rbp
  __int64 v67; // rsi
  __int128 v68; // xmm1
  RBX::Edge **v69; // rdi
  unsigned __int64 v70; // r8
  __int64 v71; // rdi
  __int64 v72; // rbx
  __int64 v73; // rbp
  __int64 v74; // rdx
  unsigned __int64 v75; // rdi

  num = this->num;
  if ( num != n )
  {
    this->num = n;
    numAllocated = this->numAllocated;
    if ( (int)numAllocated < n )
    {
      if ( (_DWORD)numAllocated )
      {
        v6 = 10;
        if ( n >= 10 )
        {
          v7 = 0;
          if ( 8 * (int)numAllocated > 400000 )
          {
            v8 = 1.5;
          }
          else
          {
            LOBYTE(v7) = 8 * (int)numAllocated > 64000;
            v8 = flt_490528[v7];
          }
          v6 = 10;
          if ( n - (int)numAllocated + (int)(float)((float)(int)numAllocated * v8) > 9 )
            v6 = n - numAllocated + (int)(float)((float)(int)numAllocated * v8);
        }
        this->numAllocated = v6;
        data = this->data;
        v24 = (RBX::Edge **)RBX::Memory::allocate(8LL * v6);
        this->data = v24;
        if ( this->numAllocated <= num )
          num = this->numAllocated;
        v25 = (unsigned __int64)&v24[num];
        if ( v25 <= (unsigned __int64)v24 )
          goto LABEL_93;
        v26 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
        v27 = data;
        if ( v26 < 4 )
          goto LABEL_50;
        if ( v24 < (RBX::Edge **)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8) )
        {
          v27 = data;
          if ( v25 > (unsigned __int64)data )
            goto LABEL_50;
        }
        v28 = v26 & 0xFFFFFFFFFFFFFFFCLL;
        v29 = ((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
        if ( (v26 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
        {
          v31 = v29 - ((((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
          v30 = 0;
          do
          {
            v32 = *(_OWORD *)&data[v30 + 2];
            *(_OWORD *)&v24[v30] = *(_OWORD *)&data[v30];
            *(_OWORD *)&v24[v30 + 2] = v32;
            v33 = *(_OWORD *)&data[v30 + 6];
            *(_OWORD *)&v24[v30 + 4] = *(_OWORD *)&data[v30 + 4];
            *(_OWORD *)&v24[v30 + 6] = v33;
            v34 = *(_OWORD *)&data[v30 + 10];
            *(_OWORD *)&v24[v30 + 8] = *(_OWORD *)&data[v30 + 8];
            *(_OWORD *)&v24[v30 + 10] = v34;
            v35 = *(_OWORD *)&data[v30 + 14];
            *(_OWORD *)&v24[v30 + 12] = *(_OWORD *)&data[v30 + 12];
            *(_OWORD *)&v24[v30 + 14] = v35;
            v30 += 16;
            v31 += 4;
          }
          while ( v31 );
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          {
LABEL_48:
            if ( v26 != v28 )
            {
              v27 = &data[v28];
              v24 += v28;
LABEL_50:
              v39 = v24 + 1;
              if ( v25 > (unsigned __int64)(v24 + 1) )
                v39 = (RBX::Edge **)v25;
              v40 = (unsigned __int64)v39 + ~(unsigned __int64)v24;
              v41 = ((unsigned __int8)((unsigned int)((_DWORD)v39 + ~(_DWORD)v24) >> 3) + 1) & 7;
              if ( v41 )
              {
                v42 = 0;
                v43 = 0;
                do
                {
                  v24[v42] = v27[v42];
                  v43 -= 8;
                  ++v42;
                }
                while ( v41 != v42 );
                v27 = (RBX::Edge **)((char *)v27 - v43);
                v24 = (RBX::Edge **)((char *)v24 - v43);
              }
              if ( v40 >= 0x38 )
              {
                v44 = 0;
                do
                {
                  v24[v44] = v27[v44];
                  v24[v44 + 1] = v27[v44 + 1];
                  v24[v44 + 2] = v27[v44 + 2];
                  v24[v44 + 3] = v27[v44 + 3];
                  v24[v44 + 4] = v27[v44 + 4];
                  v24[v44 + 5] = v27[v44 + 5];
                  v24[v44 + 6] = v27[v44 + 6];
                  v24[v44 + 7] = v27[v44 + 7];
                  v45 = (unsigned __int64)&v24[v44 + 8];
                  v44 += 8;
                }
                while ( v45 < v25 );
              }
            }
LABEL_93:
            RBX::Memory::deallocate(data);
            return;
          }
        }
        else
        {
          v30 = 0;
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
            goto LABEL_48;
        }
        v36 = 8 * v30 + 16;
        v37 = -v29;
        do
        {
          v38 = *(_OWORD *)((char *)data + v36);
          *(_OWORD *)((char *)v24 + v36 - 16) = *(_OWORD *)((char *)data + v36 - 16);
          *(_OWORD *)((char *)v24 + v36) = v38;
          v36 += 32;
          ++v37;
        }
        while ( v37 );
        goto LABEL_48;
      }
      this->numAllocated = n;
      data = this->data;
      v17 = (RBX::Edge **)RBX::Memory::allocate(8LL * n);
      this->data = v17;
      if ( this->numAllocated <= num )
        num = this->numAllocated;
      v18 = (unsigned __int64)&v17[num];
      if ( v18 <= (unsigned __int64)v17 )
        goto LABEL_93;
      v19 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
      v20 = data;
      if ( v19 < 4
        || v17 < (RBX::Edge **)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8)
        && (v20 = data, v18 > (unsigned __int64)data) )
      {
LABEL_84:
        v69 = v17 + 1;
        if ( v18 > (unsigned __int64)(v17 + 1) )
          v69 = (RBX::Edge **)v18;
        v70 = (unsigned __int64)v69 + ~(unsigned __int64)v17;
        v71 = ((unsigned __int8)((unsigned int)((_DWORD)v69 + ~(_DWORD)v17) >> 3) + 1) & 7;
        if ( v71 )
        {
          v72 = 0;
          v73 = 0;
          do
          {
            v17[v72] = v20[v72];
            v73 -= 8;
            ++v72;
          }
          while ( v71 != v72 );
          v20 = (RBX::Edge **)((char *)v20 - v73);
          v17 = (RBX::Edge **)((char *)v17 - v73);
        }
        if ( v70 >= 0x38 )
        {
          v74 = 0;
          do
          {
            v17[v74] = v20[v74];
            v17[v74 + 1] = v20[v74 + 1];
            v17[v74 + 2] = v20[v74 + 2];
            v17[v74 + 3] = v20[v74 + 3];
            v17[v74 + 4] = v20[v74 + 4];
            v17[v74 + 5] = v20[v74 + 5];
            v17[v74 + 6] = v20[v74 + 6];
            v17[v74 + 7] = v20[v74 + 7];
            v75 = (unsigned __int64)&v17[v74 + 8];
            v74 += 8;
          }
          while ( v75 < v18 );
        }
        goto LABEL_93;
      }
      v21 = v19 & 0xFFFFFFFFFFFFFFFCLL;
      v22 = ((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
      if ( (v19 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
      {
        v61 = v22 - ((((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
        v23 = 0;
        do
        {
          v62 = *(_OWORD *)&data[v23 + 2];
          *(_OWORD *)&v17[v23] = *(_OWORD *)&data[v23];
          *(_OWORD *)&v17[v23 + 2] = v62;
          v63 = *(_OWORD *)&data[v23 + 6];
          *(_OWORD *)&v17[v23 + 4] = *(_OWORD *)&data[v23 + 4];
          *(_OWORD *)&v17[v23 + 6] = v63;
          v64 = *(_OWORD *)&data[v23 + 10];
          *(_OWORD *)&v17[v23 + 8] = *(_OWORD *)&data[v23 + 8];
          *(_OWORD *)&v17[v23 + 10] = v64;
          v65 = *(_OWORD *)&data[v23 + 14];
          *(_OWORD *)&v17[v23 + 12] = *(_OWORD *)&data[v23 + 12];
          *(_OWORD *)&v17[v23 + 14] = v65;
          v23 += 16;
          v61 += 4;
        }
        while ( v61 );
        if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          goto LABEL_82;
      }
      else
      {
        v23 = 0;
        if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        {
LABEL_82:
          if ( v19 == v21 )
            goto LABEL_93;
          v20 = &data[v21];
          v17 += v21;
          goto LABEL_84;
        }
      }
      v66 = 8 * v23 + 16;
      v67 = -v22;
      do
      {
        v68 = *(_OWORD *)((char *)data + v66);
        *(_OWORD *)((char *)v17 + v66 - 16) = *(_OWORD *)((char *)data + v66 - 16);
        *(_OWORD *)((char *)v17 + v66) = v68;
        v66 += 32;
        ++v67;
      }
      while ( v67 );
      goto LABEL_82;
    }
    if ( n < 11 || (int)numAllocated / 3 < n || !shrinkIfNecessary )
      return;
    if ( num > n )
      num = n;
    data = this->data;
    v10 = (RBX::Edge **)RBX::Memory::allocate(8 * numAllocated);
    this->data = v10;
    if ( this->numAllocated <= num )
      num = this->numAllocated;
    v11 = (unsigned __int64)&v10[num];
    if ( v11 <= (unsigned __int64)v10 )
      goto LABEL_93;
    v12 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
    v13 = data;
    if ( v12 < 4
      || v10 < (RBX::Edge **)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8)
      && (v13 = data, v11 > (unsigned __int64)data) )
    {
LABEL_67:
      v54 = v10 + 1;
      if ( v11 > (unsigned __int64)(v10 + 1) )
        v54 = (RBX::Edge **)v11;
      v55 = (unsigned __int64)v54 + ~(unsigned __int64)v10;
      v56 = ((unsigned __int8)((unsigned int)((_DWORD)v54 + ~(_DWORD)v10) >> 3) + 1) & 7;
      if ( v56 )
      {
        v57 = 0;
        v58 = 0;
        do
        {
          v10[v57] = v13[v57];
          v58 -= 8;
          ++v57;
        }
        while ( v56 != v57 );
        v13 = (RBX::Edge **)((char *)v13 - v58);
        v10 = (RBX::Edge **)((char *)v10 - v58);
      }
      if ( v55 >= 0x38 )
      {
        v59 = 0;
        do
        {
          v10[v59] = v13[v59];
          v10[v59 + 1] = v13[v59 + 1];
          v10[v59 + 2] = v13[v59 + 2];
          v10[v59 + 3] = v13[v59 + 3];
          v10[v59 + 4] = v13[v59 + 4];
          v10[v59 + 5] = v13[v59 + 5];
          v10[v59 + 6] = v13[v59 + 6];
          v10[v59 + 7] = v13[v59 + 7];
          v60 = (unsigned __int64)&v10[v59 + 8];
          v59 += 8;
        }
        while ( v60 < v11 );
      }
      goto LABEL_93;
    }
    v14 = v12 & 0xFFFFFFFFFFFFFFFCLL;
    v15 = ((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (v12 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v46 = v15 - ((((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v16 = 0;
      do
      {
        v47 = *(_OWORD *)&data[v16 + 2];
        *(_OWORD *)&v10[v16] = *(_OWORD *)&data[v16];
        *(_OWORD *)&v10[v16 + 2] = v47;
        v48 = *(_OWORD *)&data[v16 + 6];
        *(_OWORD *)&v10[v16 + 4] = *(_OWORD *)&data[v16 + 4];
        *(_OWORD *)&v10[v16 + 6] = v48;
        v49 = *(_OWORD *)&data[v16 + 10];
        *(_OWORD *)&v10[v16 + 8] = *(_OWORD *)&data[v16 + 8];
        *(_OWORD *)&v10[v16 + 10] = v49;
        v50 = *(_OWORD *)&data[v16 + 14];
        *(_OWORD *)&v10[v16 + 12] = *(_OWORD *)&data[v16 + 12];
        *(_OWORD *)&v10[v16 + 14] = v50;
        v16 += 16;
        v46 += 4;
      }
      while ( v46 );
      if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_65;
    }
    else
    {
      v16 = 0;
      if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_65:
        if ( v12 == v14 )
          goto LABEL_93;
        v13 = &data[v14];
        v10 += v14;
        goto LABEL_67;
      }
    }
    v51 = 8 * v16 + 16;
    v52 = -v15;
    do
    {
      v53 = *(_OWORD *)((char *)data + v51);
      *(_OWORD *)((char *)v10 + v51 - 16) = *(_OWORD *)((char *)data + v51 - 16);
      *(_OWORD *)((char *)v10 + v51) = v53;
      v51 += 32;
      ++v52;
    }
    while ( v52 );
    goto LABEL_65;
  }
}


// Address: 0x1d57610 | Name: _ZN3G3D5ArrayIPN3RBX5JointELi10ELm32EE6resizeEib
void __fastcall G3D::Array<RBX::Joint *,10,32ul>::resize(
        G3D::Array<RBX::Joint *,10,32> *this,
        int n,
        bool shrinkIfNecessary)
{
  int num; // ebp
  __int64 numAllocated; // rdi
  unsigned int v6; // eax
  __int64 v7; // rax
  float v8; // xmm0_4
  RBX::Joint **data; // r14
  RBX::Joint **v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  RBX::Joint **v13; // rsi
  unsigned __int64 v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // rbp
  RBX::Joint **v17; // rax
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  RBX::Joint **v20; // rsi
  unsigned __int64 v21; // rdi
  __int64 v22; // rsi
  __int64 v23; // rbp
  RBX::Joint **v24; // rax
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // rdx
  RBX::Joint **v27; // rsi
  unsigned __int64 v28; // rdi
  __int64 v29; // rsi
  __int64 v30; // rbp
  __int64 v31; // rbx
  __int128 v32; // xmm1
  __int128 v33; // xmm1
  __int128 v34; // xmm1
  __int128 v35; // xmm1
  __int64 v36; // rbp
  __int64 v37; // rsi
  __int128 v38; // xmm1
  RBX::Joint **v39; // rdi
  unsigned __int64 v40; // rdx
  __int64 v41; // rdi
  __int64 v42; // rbx
  __int64 v43; // rbp
  __int64 v44; // rdx
  unsigned __int64 v45; // rcx
  __int64 v46; // rbx
  __int128 v47; // xmm1
  __int128 v48; // xmm1
  __int128 v49; // xmm1
  __int128 v50; // xmm1
  __int64 v51; // rbp
  __int64 v52; // rsi
  __int128 v53; // xmm1
  RBX::Joint **v54; // rdi
  unsigned __int64 v55; // r8
  __int64 v56; // rdi
  __int64 v57; // rbx
  __int64 v58; // rbp
  __int64 v59; // rdx
  unsigned __int64 v60; // rdi
  __int64 v61; // rbx
  __int128 v62; // xmm1
  __int128 v63; // xmm1
  __int128 v64; // xmm1
  __int128 v65; // xmm1
  __int64 v66; // rbp
  __int64 v67; // rsi
  __int128 v68; // xmm1
  RBX::Joint **v69; // rdi
  unsigned __int64 v70; // r8
  __int64 v71; // rdi
  __int64 v72; // rbx
  __int64 v73; // rbp
  __int64 v74; // rdx
  unsigned __int64 v75; // rdi

  num = this->num;
  if ( num != n )
  {
    this->num = n;
    numAllocated = this->numAllocated;
    if ( (int)numAllocated < n )
    {
      if ( (_DWORD)numAllocated )
      {
        v6 = 10;
        if ( n >= 10 )
        {
          v7 = 0;
          if ( 8 * (int)numAllocated > 400000 )
          {
            v8 = 1.5;
          }
          else
          {
            LOBYTE(v7) = 8 * (int)numAllocated > 64000;
            v8 = flt_490528[v7];
          }
          v6 = 10;
          if ( n - (int)numAllocated + (int)(float)((float)(int)numAllocated * v8) > 9 )
            v6 = n - numAllocated + (int)(float)((float)(int)numAllocated * v8);
        }
        this->numAllocated = v6;
        data = this->data;
        v24 = (RBX::Joint **)RBX::Memory::allocate(8LL * v6);
        this->data = v24;
        if ( this->numAllocated <= num )
          num = this->numAllocated;
        v25 = (unsigned __int64)&v24[num];
        if ( v25 <= (unsigned __int64)v24 )
          goto LABEL_93;
        v26 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
        v27 = data;
        if ( v26 < 4 )
          goto LABEL_50;
        if ( v24 < (RBX::Joint **)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8) )
        {
          v27 = data;
          if ( v25 > (unsigned __int64)data )
            goto LABEL_50;
        }
        v28 = v26 & 0xFFFFFFFFFFFFFFFCLL;
        v29 = ((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
        if ( (v26 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
        {
          v31 = v29 - ((((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
          v30 = 0;
          do
          {
            v32 = *(_OWORD *)&data[v30 + 2];
            *(_OWORD *)&v24[v30] = *(_OWORD *)&data[v30];
            *(_OWORD *)&v24[v30 + 2] = v32;
            v33 = *(_OWORD *)&data[v30 + 6];
            *(_OWORD *)&v24[v30 + 4] = *(_OWORD *)&data[v30 + 4];
            *(_OWORD *)&v24[v30 + 6] = v33;
            v34 = *(_OWORD *)&data[v30 + 10];
            *(_OWORD *)&v24[v30 + 8] = *(_OWORD *)&data[v30 + 8];
            *(_OWORD *)&v24[v30 + 10] = v34;
            v35 = *(_OWORD *)&data[v30 + 14];
            *(_OWORD *)&v24[v30 + 12] = *(_OWORD *)&data[v30 + 12];
            *(_OWORD *)&v24[v30 + 14] = v35;
            v30 += 16;
            v31 += 4;
          }
          while ( v31 );
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          {
LABEL_48:
            if ( v26 != v28 )
            {
              v27 = &data[v28];
              v24 += v28;
LABEL_50:
              v39 = v24 + 1;
              if ( v25 > (unsigned __int64)(v24 + 1) )
                v39 = (RBX::Joint **)v25;
              v40 = (unsigned __int64)v39 + ~(unsigned __int64)v24;
              v41 = ((unsigned __int8)((unsigned int)((_DWORD)v39 + ~(_DWORD)v24) >> 3) + 1) & 7;
              if ( v41 )
              {
                v42 = 0;
                v43 = 0;
                do
                {
                  v24[v42] = v27[v42];
                  v43 -= 8;
                  ++v42;
                }
                while ( v41 != v42 );
                v27 = (RBX::Joint **)((char *)v27 - v43);
                v24 = (RBX::Joint **)((char *)v24 - v43);
              }
              if ( v40 >= 0x38 )
              {
                v44 = 0;
                do
                {
                  v24[v44] = v27[v44];
                  v24[v44 + 1] = v27[v44 + 1];
                  v24[v44 + 2] = v27[v44 + 2];
                  v24[v44 + 3] = v27[v44 + 3];
                  v24[v44 + 4] = v27[v44 + 4];
                  v24[v44 + 5] = v27[v44 + 5];
                  v24[v44 + 6] = v27[v44 + 6];
                  v24[v44 + 7] = v27[v44 + 7];
                  v45 = (unsigned __int64)&v24[v44 + 8];
                  v44 += 8;
                }
                while ( v45 < v25 );
              }
            }
LABEL_93:
            RBX::Memory::deallocate(data);
            return;
          }
        }
        else
        {
          v30 = 0;
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
            goto LABEL_48;
        }
        v36 = 8 * v30 + 16;
        v37 = -v29;
        do
        {
          v38 = *(_OWORD *)((char *)data + v36);
          *(_OWORD *)((char *)v24 + v36 - 16) = *(_OWORD *)((char *)data + v36 - 16);
          *(_OWORD *)((char *)v24 + v36) = v38;
          v36 += 32;
          ++v37;
        }
        while ( v37 );
        goto LABEL_48;
      }
      this->numAllocated = n;
      data = this->data;
      v17 = (RBX::Joint **)RBX::Memory::allocate(8LL * n);
      this->data = v17;
      if ( this->numAllocated <= num )
        num = this->numAllocated;
      v18 = (unsigned __int64)&v17[num];
      if ( v18 <= (unsigned __int64)v17 )
        goto LABEL_93;
      v19 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
      v20 = data;
      if ( v19 < 4
        || v17 < (RBX::Joint **)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8)
        && (v20 = data, v18 > (unsigned __int64)data) )
      {
LABEL_84:
        v69 = v17 + 1;
        if ( v18 > (unsigned __int64)(v17 + 1) )
          v69 = (RBX::Joint **)v18;
        v70 = (unsigned __int64)v69 + ~(unsigned __int64)v17;
        v71 = ((unsigned __int8)((unsigned int)((_DWORD)v69 + ~(_DWORD)v17) >> 3) + 1) & 7;
        if ( v71 )
        {
          v72 = 0;
          v73 = 0;
          do
          {
            v17[v72] = v20[v72];
            v73 -= 8;
            ++v72;
          }
          while ( v71 != v72 );
          v20 = (RBX::Joint **)((char *)v20 - v73);
          v17 = (RBX::Joint **)((char *)v17 - v73);
        }
        if ( v70 >= 0x38 )
        {
          v74 = 0;
          do
          {
            v17[v74] = v20[v74];
            v17[v74 + 1] = v20[v74 + 1];
            v17[v74 + 2] = v20[v74 + 2];
            v17[v74 + 3] = v20[v74 + 3];
            v17[v74 + 4] = v20[v74 + 4];
            v17[v74 + 5] = v20[v74 + 5];
            v17[v74 + 6] = v20[v74 + 6];
            v17[v74 + 7] = v20[v74 + 7];
            v75 = (unsigned __int64)&v17[v74 + 8];
            v74 += 8;
          }
          while ( v75 < v18 );
        }
        goto LABEL_93;
      }
      v21 = v19 & 0xFFFFFFFFFFFFFFFCLL;
      v22 = ((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
      if ( (v19 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
      {
        v61 = v22 - ((((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
        v23 = 0;
        do
        {
          v62 = *(_OWORD *)&data[v23 + 2];
          *(_OWORD *)&v17[v23] = *(_OWORD *)&data[v23];
          *(_OWORD *)&v17[v23 + 2] = v62;
          v63 = *(_OWORD *)&data[v23 + 6];
          *(_OWORD *)&v17[v23 + 4] = *(_OWORD *)&data[v23 + 4];
          *(_OWORD *)&v17[v23 + 6] = v63;
          v64 = *(_OWORD *)&data[v23 + 10];
          *(_OWORD *)&v17[v23 + 8] = *(_OWORD *)&data[v23 + 8];
          *(_OWORD *)&v17[v23 + 10] = v64;
          v65 = *(_OWORD *)&data[v23 + 14];
          *(_OWORD *)&v17[v23 + 12] = *(_OWORD *)&data[v23 + 12];
          *(_OWORD *)&v17[v23 + 14] = v65;
          v23 += 16;
          v61 += 4;
        }
        while ( v61 );
        if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          goto LABEL_82;
      }
      else
      {
        v23 = 0;
        if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        {
LABEL_82:
          if ( v19 == v21 )
            goto LABEL_93;
          v20 = &data[v21];
          v17 += v21;
          goto LABEL_84;
        }
      }
      v66 = 8 * v23 + 16;
      v67 = -v22;
      do
      {
        v68 = *(_OWORD *)((char *)data + v66);
        *(_OWORD *)((char *)v17 + v66 - 16) = *(_OWORD *)((char *)data + v66 - 16);
        *(_OWORD *)((char *)v17 + v66) = v68;
        v66 += 32;
        ++v67;
      }
      while ( v67 );
      goto LABEL_82;
    }
    if ( n < 11 || (int)numAllocated / 3 < n || !shrinkIfNecessary )
      return;
    if ( num > n )
      num = n;
    data = this->data;
    v10 = (RBX::Joint **)RBX::Memory::allocate(8 * numAllocated);
    this->data = v10;
    if ( this->numAllocated <= num )
      num = this->numAllocated;
    v11 = (unsigned __int64)&v10[num];
    if ( v11 <= (unsigned __int64)v10 )
      goto LABEL_93;
    v12 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
    v13 = data;
    if ( v12 < 4
      || v10 < (RBX::Joint **)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8)
      && (v13 = data, v11 > (unsigned __int64)data) )
    {
LABEL_67:
      v54 = v10 + 1;
      if ( v11 > (unsigned __int64)(v10 + 1) )
        v54 = (RBX::Joint **)v11;
      v55 = (unsigned __int64)v54 + ~(unsigned __int64)v10;
      v56 = ((unsigned __int8)((unsigned int)((_DWORD)v54 + ~(_DWORD)v10) >> 3) + 1) & 7;
      if ( v56 )
      {
        v57 = 0;
        v58 = 0;
        do
        {
          v10[v57] = v13[v57];
          v58 -= 8;
          ++v57;
        }
        while ( v56 != v57 );
        v13 = (RBX::Joint **)((char *)v13 - v58);
        v10 = (RBX::Joint **)((char *)v10 - v58);
      }
      if ( v55 >= 0x38 )
      {
        v59 = 0;
        do
        {
          v10[v59] = v13[v59];
          v10[v59 + 1] = v13[v59 + 1];
          v10[v59 + 2] = v13[v59 + 2];
          v10[v59 + 3] = v13[v59 + 3];
          v10[v59 + 4] = v13[v59 + 4];
          v10[v59 + 5] = v13[v59 + 5];
          v10[v59 + 6] = v13[v59 + 6];
          v10[v59 + 7] = v13[v59 + 7];
          v60 = (unsigned __int64)&v10[v59 + 8];
          v59 += 8;
        }
        while ( v60 < v11 );
      }
      goto LABEL_93;
    }
    v14 = v12 & 0xFFFFFFFFFFFFFFFCLL;
    v15 = ((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (v12 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v46 = v15 - ((((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v16 = 0;
      do
      {
        v47 = *(_OWORD *)&data[v16 + 2];
        *(_OWORD *)&v10[v16] = *(_OWORD *)&data[v16];
        *(_OWORD *)&v10[v16 + 2] = v47;
        v48 = *(_OWORD *)&data[v16 + 6];
        *(_OWORD *)&v10[v16 + 4] = *(_OWORD *)&data[v16 + 4];
        *(_OWORD *)&v10[v16 + 6] = v48;
        v49 = *(_OWORD *)&data[v16 + 10];
        *(_OWORD *)&v10[v16 + 8] = *(_OWORD *)&data[v16 + 8];
        *(_OWORD *)&v10[v16 + 10] = v49;
        v50 = *(_OWORD *)&data[v16 + 14];
        *(_OWORD *)&v10[v16 + 12] = *(_OWORD *)&data[v16 + 12];
        *(_OWORD *)&v10[v16 + 14] = v50;
        v16 += 16;
        v46 += 4;
      }
      while ( v46 );
      if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_65;
    }
    else
    {
      v16 = 0;
      if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_65:
        if ( v12 == v14 )
          goto LABEL_93;
        v13 = &data[v14];
        v10 += v14;
        goto LABEL_67;
      }
    }
    v51 = 8 * v16 + 16;
    v52 = -v15;
    do
    {
      v53 = *(_OWORD *)((char *)data + v51);
      *(_OWORD *)((char *)v10 + v51 - 16) = *(_OWORD *)((char *)data + v51 - 16);
      *(_OWORD *)((char *)v10 + v51) = v53;
      v51 += 32;
      ++v52;
    }
    while ( v52 );
    goto LABEL_65;
  }
}


// Address: 0x1d57d20 | Name: _ZN3G3D5ArrayIPKN3RBX5JointELi10ELm32EE6resizeEib
void __fastcall G3D::Array<RBX::Joint const*,10,32ul>::resize(
        G3D::Array<const RBX::Joint *,10,32> *this,
        int n,
        bool shrinkIfNecessary)
{
  int num; // ebp
  __int64 numAllocated; // rdi
  unsigned int v6; // eax
  __int64 v7; // rax
  float v8; // xmm0_4
  const RBX::Joint **data; // r14
  const RBX::Joint **v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  const RBX::Joint **v13; // rsi
  unsigned __int64 v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // rbp
  const RBX::Joint **v17; // rax
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  const RBX::Joint **v20; // rsi
  unsigned __int64 v21; // rdi
  __int64 v22; // rsi
  __int64 v23; // rbp
  const RBX::Joint **v24; // rax
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // rdx
  const RBX::Joint **v27; // rsi
  unsigned __int64 v28; // rdi
  __int64 v29; // rsi
  __int64 v30; // rbp
  __int64 v31; // rbx
  __int128 v32; // xmm1
  __int128 v33; // xmm1
  __int128 v34; // xmm1
  __int128 v35; // xmm1
  __int64 v36; // rbp
  __int64 v37; // rsi
  __int128 v38; // xmm1
  const RBX::Joint **v39; // rdi
  unsigned __int64 v40; // rdx
  __int64 v41; // rdi
  __int64 v42; // rbx
  __int64 v43; // rbp
  __int64 v44; // rdx
  unsigned __int64 v45; // rcx
  __int64 v46; // rbx
  __int128 v47; // xmm1
  __int128 v48; // xmm1
  __int128 v49; // xmm1
  __int128 v50; // xmm1
  __int64 v51; // rbp
  __int64 v52; // rsi
  __int128 v53; // xmm1
  const RBX::Joint **v54; // rdi
  unsigned __int64 v55; // r8
  __int64 v56; // rdi
  __int64 v57; // rbx
  __int64 v58; // rbp
  __int64 v59; // rdx
  unsigned __int64 v60; // rdi
  __int64 v61; // rbx
  __int128 v62; // xmm1
  __int128 v63; // xmm1
  __int128 v64; // xmm1
  __int128 v65; // xmm1
  __int64 v66; // rbp
  __int64 v67; // rsi
  __int128 v68; // xmm1
  const RBX::Joint **v69; // rdi
  unsigned __int64 v70; // r8
  __int64 v71; // rdi
  __int64 v72; // rbx
  __int64 v73; // rbp
  __int64 v74; // rdx
  unsigned __int64 v75; // rdi

  num = this->num;
  if ( num != n )
  {
    this->num = n;
    numAllocated = this->numAllocated;
    if ( (int)numAllocated < n )
    {
      if ( (_DWORD)numAllocated )
      {
        v6 = 10;
        if ( n >= 10 )
        {
          v7 = 0;
          if ( 8 * (int)numAllocated > 400000 )
          {
            v8 = 1.5;
          }
          else
          {
            LOBYTE(v7) = 8 * (int)numAllocated > 64000;
            v8 = flt_490528[v7];
          }
          v6 = 10;
          if ( n - (int)numAllocated + (int)(float)((float)(int)numAllocated * v8) > 9 )
            v6 = n - numAllocated + (int)(float)((float)(int)numAllocated * v8);
        }
        this->numAllocated = v6;
        data = this->data;
        v24 = (const RBX::Joint **)RBX::Memory::allocate(8LL * v6);
        this->data = v24;
        if ( this->numAllocated <= num )
          num = this->numAllocated;
        v25 = (unsigned __int64)&v24[num];
        if ( v25 <= (unsigned __int64)v24 )
          goto LABEL_93;
        v26 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
        v27 = data;
        if ( v26 < 4 )
          goto LABEL_50;
        if ( v24 < (const RBX::Joint **)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8) )
        {
          v27 = data;
          if ( v25 > (unsigned __int64)data )
            goto LABEL_50;
        }
        v28 = v26 & 0xFFFFFFFFFFFFFFFCLL;
        v29 = ((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
        if ( (v26 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
        {
          v31 = v29 - ((((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
          v30 = 0;
          do
          {
            v32 = *(_OWORD *)&data[v30 + 2];
            *(_OWORD *)&v24[v30] = *(_OWORD *)&data[v30];
            *(_OWORD *)&v24[v30 + 2] = v32;
            v33 = *(_OWORD *)&data[v30 + 6];
            *(_OWORD *)&v24[v30 + 4] = *(_OWORD *)&data[v30 + 4];
            *(_OWORD *)&v24[v30 + 6] = v33;
            v34 = *(_OWORD *)&data[v30 + 10];
            *(_OWORD *)&v24[v30 + 8] = *(_OWORD *)&data[v30 + 8];
            *(_OWORD *)&v24[v30 + 10] = v34;
            v35 = *(_OWORD *)&data[v30 + 14];
            *(_OWORD *)&v24[v30 + 12] = *(_OWORD *)&data[v30 + 12];
            *(_OWORD *)&v24[v30 + 14] = v35;
            v30 += 16;
            v31 += 4;
          }
          while ( v31 );
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          {
LABEL_48:
            if ( v26 != v28 )
            {
              v27 = &data[v28];
              v24 += v28;
LABEL_50:
              v39 = v24 + 1;
              if ( v25 > (unsigned __int64)(v24 + 1) )
                v39 = (const RBX::Joint **)v25;
              v40 = (unsigned __int64)v39 + ~(unsigned __int64)v24;
              v41 = ((unsigned __int8)((unsigned int)((_DWORD)v39 + ~(_DWORD)v24) >> 3) + 1) & 7;
              if ( v41 )
              {
                v42 = 0;
                v43 = 0;
                do
                {
                  v24[v42] = v27[v42];
                  v43 -= 8;
                  ++v42;
                }
                while ( v41 != v42 );
                v27 = (const RBX::Joint **)((char *)v27 - v43);
                v24 = (const RBX::Joint **)((char *)v24 - v43);
              }
              if ( v40 >= 0x38 )
              {
                v44 = 0;
                do
                {
                  v24[v44] = v27[v44];
                  v24[v44 + 1] = v27[v44 + 1];
                  v24[v44 + 2] = v27[v44 + 2];
                  v24[v44 + 3] = v27[v44 + 3];
                  v24[v44 + 4] = v27[v44 + 4];
                  v24[v44 + 5] = v27[v44 + 5];
                  v24[v44 + 6] = v27[v44 + 6];
                  v24[v44 + 7] = v27[v44 + 7];
                  v45 = (unsigned __int64)&v24[v44 + 8];
                  v44 += 8;
                }
                while ( v45 < v25 );
              }
            }
LABEL_93:
            RBX::Memory::deallocate(data);
            return;
          }
        }
        else
        {
          v30 = 0;
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
            goto LABEL_48;
        }
        v36 = 8 * v30 + 16;
        v37 = -v29;
        do
        {
          v38 = *(_OWORD *)((char *)data + v36);
          *(_OWORD *)((char *)v24 + v36 - 16) = *(_OWORD *)((char *)data + v36 - 16);
          *(_OWORD *)((char *)v24 + v36) = v38;
          v36 += 32;
          ++v37;
        }
        while ( v37 );
        goto LABEL_48;
      }
      this->numAllocated = n;
      data = this->data;
      v17 = (const RBX::Joint **)RBX::Memory::allocate(8LL * n);
      this->data = v17;
      if ( this->numAllocated <= num )
        num = this->numAllocated;
      v18 = (unsigned __int64)&v17[num];
      if ( v18 <= (unsigned __int64)v17 )
        goto LABEL_93;
      v19 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
      v20 = data;
      if ( v19 < 4
        || v17 < (const RBX::Joint **)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8)
        && (v20 = data, v18 > (unsigned __int64)data) )
      {
LABEL_84:
        v69 = v17 + 1;
        if ( v18 > (unsigned __int64)(v17 + 1) )
          v69 = (const RBX::Joint **)v18;
        v70 = (unsigned __int64)v69 + ~(unsigned __int64)v17;
        v71 = ((unsigned __int8)((unsigned int)((_DWORD)v69 + ~(_DWORD)v17) >> 3) + 1) & 7;
        if ( v71 )
        {
          v72 = 0;
          v73 = 0;
          do
          {
            v17[v72] = v20[v72];
            v73 -= 8;
            ++v72;
          }
          while ( v71 != v72 );
          v20 = (const RBX::Joint **)((char *)v20 - v73);
          v17 = (const RBX::Joint **)((char *)v17 - v73);
        }
        if ( v70 >= 0x38 )
        {
          v74 = 0;
          do
          {
            v17[v74] = v20[v74];
            v17[v74 + 1] = v20[v74 + 1];
            v17[v74 + 2] = v20[v74 + 2];
            v17[v74 + 3] = v20[v74 + 3];
            v17[v74 + 4] = v20[v74 + 4];
            v17[v74 + 5] = v20[v74 + 5];
            v17[v74 + 6] = v20[v74 + 6];
            v17[v74 + 7] = v20[v74 + 7];
            v75 = (unsigned __int64)&v17[v74 + 8];
            v74 += 8;
          }
          while ( v75 < v18 );
        }
        goto LABEL_93;
      }
      v21 = v19 & 0xFFFFFFFFFFFFFFFCLL;
      v22 = ((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
      if ( (v19 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
      {
        v61 = v22 - ((((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
        v23 = 0;
        do
        {
          v62 = *(_OWORD *)&data[v23 + 2];
          *(_OWORD *)&v17[v23] = *(_OWORD *)&data[v23];
          *(_OWORD *)&v17[v23 + 2] = v62;
          v63 = *(_OWORD *)&data[v23 + 6];
          *(_OWORD *)&v17[v23 + 4] = *(_OWORD *)&data[v23 + 4];
          *(_OWORD *)&v17[v23 + 6] = v63;
          v64 = *(_OWORD *)&data[v23 + 10];
          *(_OWORD *)&v17[v23 + 8] = *(_OWORD *)&data[v23 + 8];
          *(_OWORD *)&v17[v23 + 10] = v64;
          v65 = *(_OWORD *)&data[v23 + 14];
          *(_OWORD *)&v17[v23 + 12] = *(_OWORD *)&data[v23 + 12];
          *(_OWORD *)&v17[v23 + 14] = v65;
          v23 += 16;
          v61 += 4;
        }
        while ( v61 );
        if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          goto LABEL_82;
      }
      else
      {
        v23 = 0;
        if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        {
LABEL_82:
          if ( v19 == v21 )
            goto LABEL_93;
          v20 = &data[v21];
          v17 += v21;
          goto LABEL_84;
        }
      }
      v66 = 8 * v23 + 16;
      v67 = -v22;
      do
      {
        v68 = *(_OWORD *)((char *)data + v66);
        *(_OWORD *)((char *)v17 + v66 - 16) = *(_OWORD *)((char *)data + v66 - 16);
        *(_OWORD *)((char *)v17 + v66) = v68;
        v66 += 32;
        ++v67;
      }
      while ( v67 );
      goto LABEL_82;
    }
    if ( n < 11 || (int)numAllocated / 3 < n || !shrinkIfNecessary )
      return;
    if ( num > n )
      num = n;
    data = this->data;
    v10 = (const RBX::Joint **)RBX::Memory::allocate(8 * numAllocated);
    this->data = v10;
    if ( this->numAllocated <= num )
      num = this->numAllocated;
    v11 = (unsigned __int64)&v10[num];
    if ( v11 <= (unsigned __int64)v10 )
      goto LABEL_93;
    v12 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
    v13 = data;
    if ( v12 < 4
      || v10 < (const RBX::Joint **)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8)
      && (v13 = data, v11 > (unsigned __int64)data) )
    {
LABEL_67:
      v54 = v10 + 1;
      if ( v11 > (unsigned __int64)(v10 + 1) )
        v54 = (const RBX::Joint **)v11;
      v55 = (unsigned __int64)v54 + ~(unsigned __int64)v10;
      v56 = ((unsigned __int8)((unsigned int)((_DWORD)v54 + ~(_DWORD)v10) >> 3) + 1) & 7;
      if ( v56 )
      {
        v57 = 0;
        v58 = 0;
        do
        {
          v10[v57] = v13[v57];
          v58 -= 8;
          ++v57;
        }
        while ( v56 != v57 );
        v13 = (const RBX::Joint **)((char *)v13 - v58);
        v10 = (const RBX::Joint **)((char *)v10 - v58);
      }
      if ( v55 >= 0x38 )
      {
        v59 = 0;
        do
        {
          v10[v59] = v13[v59];
          v10[v59 + 1] = v13[v59 + 1];
          v10[v59 + 2] = v13[v59 + 2];
          v10[v59 + 3] = v13[v59 + 3];
          v10[v59 + 4] = v13[v59 + 4];
          v10[v59 + 5] = v13[v59 + 5];
          v10[v59 + 6] = v13[v59 + 6];
          v10[v59 + 7] = v13[v59 + 7];
          v60 = (unsigned __int64)&v10[v59 + 8];
          v59 += 8;
        }
        while ( v60 < v11 );
      }
      goto LABEL_93;
    }
    v14 = v12 & 0xFFFFFFFFFFFFFFFCLL;
    v15 = ((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (v12 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v46 = v15 - ((((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v16 = 0;
      do
      {
        v47 = *(_OWORD *)&data[v16 + 2];
        *(_OWORD *)&v10[v16] = *(_OWORD *)&data[v16];
        *(_OWORD *)&v10[v16 + 2] = v47;
        v48 = *(_OWORD *)&data[v16 + 6];
        *(_OWORD *)&v10[v16 + 4] = *(_OWORD *)&data[v16 + 4];
        *(_OWORD *)&v10[v16 + 6] = v48;
        v49 = *(_OWORD *)&data[v16 + 10];
        *(_OWORD *)&v10[v16 + 8] = *(_OWORD *)&data[v16 + 8];
        *(_OWORD *)&v10[v16 + 10] = v49;
        v50 = *(_OWORD *)&data[v16 + 14];
        *(_OWORD *)&v10[v16 + 12] = *(_OWORD *)&data[v16 + 12];
        *(_OWORD *)&v10[v16 + 14] = v50;
        v16 += 16;
        v46 += 4;
      }
      while ( v46 );
      if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_65;
    }
    else
    {
      v16 = 0;
      if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_65:
        if ( v12 == v14 )
          goto LABEL_93;
        v13 = &data[v14];
        v10 += v14;
        goto LABEL_67;
      }
    }
    v51 = 8 * v16 + 16;
    v52 = -v15;
    do
    {
      v53 = *(_OWORD *)((char *)data + v51);
      *(_OWORD *)((char *)v10 + v51 - 16) = *(_OWORD *)((char *)data + v51 - 16);
      *(_OWORD *)((char *)v10 + v51) = v53;
      v51 += 32;
      ++v52;
    }
    while ( v52 );
    goto LABEL_65;
  }
}


// Address: 0x1dd78c0 | Name: _ZN3G3D5ArrayIPKN3RBX5JointELi10ELm32EE6appendERKS4_
void __fastcall G3D::Array<RBX::Joint const*,10,32ul>::append(
        G3D::Array<const RBX::Joint *,10,32> *this,
        const RBX::Joint *const *value)
{
  const RBX::Joint *v2; // rax
  __int64 num; // rsi
  const RBX::Joint **data; // rax
  const RBX::Joint *v6; // [rsp+0h] [rbp-18h] BYREF

  v6 = v2;
  num = this->num;
  data = this->data;
  if ( (int)num >= this->numAllocated )
  {
    if ( data > value || &data[num] <= value )
    {
      G3D::Array<RBX::Joint const*,10,32ul>::resize(this, num + 1, 0);
      this->data[this->num - 1] = *value;
    }
    else
    {
      v6 = *value;
      G3D::Array<RBX::Joint const*,10,32ul>::append(this, &v6);
    }
  }
  else
  {
    data[num] = *value;
    this->num = num + 1;
  }
}


// Address: 0x1dd7930 | Name: _ZN3G3D5ArrayIPN3RBX5JointELi10ELm32EE6appendERKS3_
void __fastcall G3D::Array<RBX::Joint *,10,32ul>::append(
        G3D::Array<RBX::Joint *,10,32> *this,
        RBX::Joint *const *value)
{
  RBX::Joint *v2; // rax
  __int64 num; // rsi
  RBX::Joint **data; // rax
  RBX::Joint *v6; // [rsp+0h] [rbp-18h] BYREF

  v6 = v2;
  num = this->num;
  data = this->data;
  if ( (int)num >= this->numAllocated )
  {
    if ( data > value || &data[num] <= value )
    {
      G3D::Array<RBX::Joint *,10,32ul>::resize(this, num + 1, 0);
      this->data[this->num - 1] = *value;
    }
    else
    {
      v6 = *value;
      G3D::Array<RBX::Joint *,10,32ul>::append(this, &v6);
    }
  }
  else
  {
    data[num] = *value;
    this->num = num + 1;
  }
}


// Address: 0x1ddfe40 | Name: _ZNK3RBX14ContactManager14getNumContactsEv
int __fastcall RBX::ContactManager::getNumContacts(const RBX::ContactManager *this)
{
  return *((_DWORD *)this + 18) + *((_DWORD *)this + 6) + *((_DWORD *)this + 10);
}


// Address: 0x1ddfe50 | Name: _ZNK3RBX14ContactManager22getNumSteppingContactsEv
int __fastcall RBX::ContactManager::getNumSteppingContacts(const RBX::ContactManager *this)
{
  return *((_DWORD *)this + 6) + *((_DWORD *)this + 10);
}


// Address: 0x1ddfe60 | Name: _ZNK3RBX14ContactManager22getNumSleepingContactsEv
int __fastcall RBX::ContactManager::getNumSleepingContacts(const RBX::ContactManager *this)
{
  return *((_DWORD *)this + 18);
}


// Address: 0x1de4e50 | Name: _ZN3G3D5ArrayIPN3RBX9Collision7ContactELi10ELm32EE6resizeEib
void __fastcall G3D::Array<RBX::Collision::Contact *,10,32ul>::resize(
        G3D::Array<RBX::Collision::Contact *,10,32> *this,
        int n,
        bool shrinkIfNecessary)
{
  int num; // ebp
  __int64 numAllocated; // rdi
  unsigned int v6; // eax
  __int64 v7; // rax
  float v8; // xmm0_4
  RBX::Collision::Contact **data; // r14
  RBX::Collision::Contact **v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  RBX::Collision::Contact **v13; // rsi
  unsigned __int64 v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // rbp
  RBX::Collision::Contact **v17; // rax
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  RBX::Collision::Contact **v20; // rsi
  unsigned __int64 v21; // rdi
  __int64 v22; // rsi
  __int64 v23; // rbp
  RBX::Collision::Contact **v24; // rax
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // rdx
  RBX::Collision::Contact **v27; // rsi
  unsigned __int64 v28; // rdi
  __int64 v29; // rsi
  __int64 v30; // rbp
  __int64 v31; // rbx
  __int128 v32; // xmm1
  __int128 v33; // xmm1
  __int128 v34; // xmm1
  __int128 v35; // xmm1
  __int64 v36; // rbp
  __int64 v37; // rsi
  __int128 v38; // xmm1
  RBX::Collision::Contact **v39; // rdi
  unsigned __int64 v40; // rdx
  __int64 v41; // rdi
  __int64 v42; // rbx
  __int64 v43; // rbp
  __int64 v44; // rdx
  unsigned __int64 v45; // rcx
  __int64 v46; // rbx
  __int128 v47; // xmm1
  __int128 v48; // xmm1
  __int128 v49; // xmm1
  __int128 v50; // xmm1
  __int64 v51; // rbp
  __int64 v52; // rsi
  __int128 v53; // xmm1
  RBX::Collision::Contact **v54; // rdi
  unsigned __int64 v55; // r8
  __int64 v56; // rdi
  __int64 v57; // rbx
  __int64 v58; // rbp
  __int64 v59; // rdx
  unsigned __int64 v60; // rdi
  __int64 v61; // rbx
  __int128 v62; // xmm1
  __int128 v63; // xmm1
  __int128 v64; // xmm1
  __int128 v65; // xmm1
  __int64 v66; // rbp
  __int64 v67; // rsi
  __int128 v68; // xmm1
  RBX::Collision::Contact **v69; // rdi
  unsigned __int64 v70; // r8
  __int64 v71; // rdi
  __int64 v72; // rbx
  __int64 v73; // rbp
  __int64 v74; // rdx
  unsigned __int64 v75; // rdi

  num = this->num;
  if ( num != n )
  {
    this->num = n;
    numAllocated = this->numAllocated;
    if ( (int)numAllocated < n )
    {
      if ( (_DWORD)numAllocated )
      {
        v6 = 10;
        if ( n >= 10 )
        {
          v7 = 0;
          if ( 8 * (int)numAllocated > 400000 )
          {
            v8 = 1.5;
          }
          else
          {
            LOBYTE(v7) = 8 * (int)numAllocated > 64000;
            v8 = flt_490528[v7];
          }
          v6 = 10;
          if ( n - (int)numAllocated + (int)(float)((float)(int)numAllocated * v8) > 9 )
            v6 = n - numAllocated + (int)(float)((float)(int)numAllocated * v8);
        }
        this->numAllocated = v6;
        data = this->data;
        v24 = (RBX::Collision::Contact **)RBX::Memory::allocate(8LL * v6);
        this->data = v24;
        if ( this->numAllocated <= num )
          num = this->numAllocated;
        v25 = (unsigned __int64)&v24[num];
        if ( v25 <= (unsigned __int64)v24 )
          goto LABEL_93;
        v26 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
        v27 = data;
        if ( v26 < 4 )
          goto LABEL_50;
        if ( v24 < (RBX::Collision::Contact **)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8) )
        {
          v27 = data;
          if ( v25 > (unsigned __int64)data )
            goto LABEL_50;
        }
        v28 = v26 & 0xFFFFFFFFFFFFFFFCLL;
        v29 = ((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
        if ( (v26 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
        {
          v31 = v29 - ((((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
          v30 = 0;
          do
          {
            v32 = *(_OWORD *)&data[v30 + 2];
            *(_OWORD *)&v24[v30] = *(_OWORD *)&data[v30];
            *(_OWORD *)&v24[v30 + 2] = v32;
            v33 = *(_OWORD *)&data[v30 + 6];
            *(_OWORD *)&v24[v30 + 4] = *(_OWORD *)&data[v30 + 4];
            *(_OWORD *)&v24[v30 + 6] = v33;
            v34 = *(_OWORD *)&data[v30 + 10];
            *(_OWORD *)&v24[v30 + 8] = *(_OWORD *)&data[v30 + 8];
            *(_OWORD *)&v24[v30 + 10] = v34;
            v35 = *(_OWORD *)&data[v30 + 14];
            *(_OWORD *)&v24[v30 + 12] = *(_OWORD *)&data[v30 + 12];
            *(_OWORD *)&v24[v30 + 14] = v35;
            v30 += 16;
            v31 += 4;
          }
          while ( v31 );
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          {
LABEL_48:
            if ( v26 != v28 )
            {
              v27 = &data[v28];
              v24 += v28;
LABEL_50:
              v39 = v24 + 1;
              if ( v25 > (unsigned __int64)(v24 + 1) )
                v39 = (RBX::Collision::Contact **)v25;
              v40 = (unsigned __int64)v39 + ~(unsigned __int64)v24;
              v41 = ((unsigned __int8)((unsigned int)((_DWORD)v39 + ~(_DWORD)v24) >> 3) + 1) & 7;
              if ( v41 )
              {
                v42 = 0;
                v43 = 0;
                do
                {
                  v24[v42] = v27[v42];
                  v43 -= 8;
                  ++v42;
                }
                while ( v41 != v42 );
                v27 = (RBX::Collision::Contact **)((char *)v27 - v43);
                v24 = (RBX::Collision::Contact **)((char *)v24 - v43);
              }
              if ( v40 >= 0x38 )
              {
                v44 = 0;
                do
                {
                  v24[v44] = v27[v44];
                  v24[v44 + 1] = v27[v44 + 1];
                  v24[v44 + 2] = v27[v44 + 2];
                  v24[v44 + 3] = v27[v44 + 3];
                  v24[v44 + 4] = v27[v44 + 4];
                  v24[v44 + 5] = v27[v44 + 5];
                  v24[v44 + 6] = v27[v44 + 6];
                  v24[v44 + 7] = v27[v44 + 7];
                  v45 = (unsigned __int64)&v24[v44 + 8];
                  v44 += 8;
                }
                while ( v45 < v25 );
              }
            }
LABEL_93:
            RBX::Memory::deallocate(data);
            return;
          }
        }
        else
        {
          v30 = 0;
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
            goto LABEL_48;
        }
        v36 = 8 * v30 + 16;
        v37 = -v29;
        do
        {
          v38 = *(_OWORD *)((char *)data + v36);
          *(_OWORD *)((char *)v24 + v36 - 16) = *(_OWORD *)((char *)data + v36 - 16);
          *(_OWORD *)((char *)v24 + v36) = v38;
          v36 += 32;
          ++v37;
        }
        while ( v37 );
        goto LABEL_48;
      }
      this->numAllocated = n;
      data = this->data;
      v17 = (RBX::Collision::Contact **)RBX::Memory::allocate(8LL * n);
      this->data = v17;
      if ( this->numAllocated <= num )
        num = this->numAllocated;
      v18 = (unsigned __int64)&v17[num];
      if ( v18 <= (unsigned __int64)v17 )
        goto LABEL_93;
      v19 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
      v20 = data;
      if ( v19 < 4
        || v17 < (RBX::Collision::Contact **)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8)
        && (v20 = data, v18 > (unsigned __int64)data) )
      {
LABEL_84:
        v69 = v17 + 1;
        if ( v18 > (unsigned __int64)(v17 + 1) )
          v69 = (RBX::Collision::Contact **)v18;
        v70 = (unsigned __int64)v69 + ~(unsigned __int64)v17;
        v71 = ((unsigned __int8)((unsigned int)((_DWORD)v69 + ~(_DWORD)v17) >> 3) + 1) & 7;
        if ( v71 )
        {
          v72 = 0;
          v73 = 0;
          do
          {
            v17[v72] = v20[v72];
            v73 -= 8;
            ++v72;
          }
          while ( v71 != v72 );
          v20 = (RBX::Collision::Contact **)((char *)v20 - v73);
          v17 = (RBX::Collision::Contact **)((char *)v17 - v73);
        }
        if ( v70 >= 0x38 )
        {
          v74 = 0;
          do
          {
            v17[v74] = v20[v74];
            v17[v74 + 1] = v20[v74 + 1];
            v17[v74 + 2] = v20[v74 + 2];
            v17[v74 + 3] = v20[v74 + 3];
            v17[v74 + 4] = v20[v74 + 4];
            v17[v74 + 5] = v20[v74 + 5];
            v17[v74 + 6] = v20[v74 + 6];
            v17[v74 + 7] = v20[v74 + 7];
            v75 = (unsigned __int64)&v17[v74 + 8];
            v74 += 8;
          }
          while ( v75 < v18 );
        }
        goto LABEL_93;
      }
      v21 = v19 & 0xFFFFFFFFFFFFFFFCLL;
      v22 = ((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
      if ( (v19 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
      {
        v61 = v22 - ((((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
        v23 = 0;
        do
        {
          v62 = *(_OWORD *)&data[v23 + 2];
          *(_OWORD *)&v17[v23] = *(_OWORD *)&data[v23];
          *(_OWORD *)&v17[v23 + 2] = v62;
          v63 = *(_OWORD *)&data[v23 + 6];
          *(_OWORD *)&v17[v23 + 4] = *(_OWORD *)&data[v23 + 4];
          *(_OWORD *)&v17[v23 + 6] = v63;
          v64 = *(_OWORD *)&data[v23 + 10];
          *(_OWORD *)&v17[v23 + 8] = *(_OWORD *)&data[v23 + 8];
          *(_OWORD *)&v17[v23 + 10] = v64;
          v65 = *(_OWORD *)&data[v23 + 14];
          *(_OWORD *)&v17[v23 + 12] = *(_OWORD *)&data[v23 + 12];
          *(_OWORD *)&v17[v23 + 14] = v65;
          v23 += 16;
          v61 += 4;
        }
        while ( v61 );
        if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          goto LABEL_82;
      }
      else
      {
        v23 = 0;
        if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        {
LABEL_82:
          if ( v19 == v21 )
            goto LABEL_93;
          v20 = &data[v21];
          v17 += v21;
          goto LABEL_84;
        }
      }
      v66 = 8 * v23 + 16;
      v67 = -v22;
      do
      {
        v68 = *(_OWORD *)((char *)data + v66);
        *(_OWORD *)((char *)v17 + v66 - 16) = *(_OWORD *)((char *)data + v66 - 16);
        *(_OWORD *)((char *)v17 + v66) = v68;
        v66 += 32;
        ++v67;
      }
      while ( v67 );
      goto LABEL_82;
    }
    if ( n < 11 || (int)numAllocated / 3 < n || !shrinkIfNecessary )
      return;
    if ( num > n )
      num = n;
    data = this->data;
    v10 = (RBX::Collision::Contact **)RBX::Memory::allocate(8 * numAllocated);
    this->data = v10;
    if ( this->numAllocated <= num )
      num = this->numAllocated;
    v11 = (unsigned __int64)&v10[num];
    if ( v11 <= (unsigned __int64)v10 )
      goto LABEL_93;
    v12 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
    v13 = data;
    if ( v12 < 4
      || v10 < (RBX::Collision::Contact **)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8)
      && (v13 = data, v11 > (unsigned __int64)data) )
    {
LABEL_67:
      v54 = v10 + 1;
      if ( v11 > (unsigned __int64)(v10 + 1) )
        v54 = (RBX::Collision::Contact **)v11;
      v55 = (unsigned __int64)v54 + ~(unsigned __int64)v10;
      v56 = ((unsigned __int8)((unsigned int)((_DWORD)v54 + ~(_DWORD)v10) >> 3) + 1) & 7;
      if ( v56 )
      {
        v57 = 0;
        v58 = 0;
        do
        {
          v10[v57] = v13[v57];
          v58 -= 8;
          ++v57;
        }
        while ( v56 != v57 );
        v13 = (RBX::Collision::Contact **)((char *)v13 - v58);
        v10 = (RBX::Collision::Contact **)((char *)v10 - v58);
      }
      if ( v55 >= 0x38 )
      {
        v59 = 0;
        do
        {
          v10[v59] = v13[v59];
          v10[v59 + 1] = v13[v59 + 1];
          v10[v59 + 2] = v13[v59 + 2];
          v10[v59 + 3] = v13[v59 + 3];
          v10[v59 + 4] = v13[v59 + 4];
          v10[v59 + 5] = v13[v59 + 5];
          v10[v59 + 6] = v13[v59 + 6];
          v10[v59 + 7] = v13[v59 + 7];
          v60 = (unsigned __int64)&v10[v59 + 8];
          v59 += 8;
        }
        while ( v60 < v11 );
      }
      goto LABEL_93;
    }
    v14 = v12 & 0xFFFFFFFFFFFFFFFCLL;
    v15 = ((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (v12 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v46 = v15 - ((((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v16 = 0;
      do
      {
        v47 = *(_OWORD *)&data[v16 + 2];
        *(_OWORD *)&v10[v16] = *(_OWORD *)&data[v16];
        *(_OWORD *)&v10[v16 + 2] = v47;
        v48 = *(_OWORD *)&data[v16 + 6];
        *(_OWORD *)&v10[v16 + 4] = *(_OWORD *)&data[v16 + 4];
        *(_OWORD *)&v10[v16 + 6] = v48;
        v49 = *(_OWORD *)&data[v16 + 10];
        *(_OWORD *)&v10[v16 + 8] = *(_OWORD *)&data[v16 + 8];
        *(_OWORD *)&v10[v16 + 10] = v49;
        v50 = *(_OWORD *)&data[v16 + 14];
        *(_OWORD *)&v10[v16 + 12] = *(_OWORD *)&data[v16 + 12];
        *(_OWORD *)&v10[v16 + 14] = v50;
        v16 += 16;
        v46 += 4;
      }
      while ( v46 );
      if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_65;
    }
    else
    {
      v16 = 0;
      if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_65:
        if ( v12 == v14 )
          goto LABEL_93;
        v13 = &data[v14];
        v10 += v14;
        goto LABEL_67;
      }
    }
    v51 = 8 * v16 + 16;
    v52 = -v15;
    do
    {
      v53 = *(_OWORD *)((char *)data + v51);
      *(_OWORD *)((char *)v10 + v51 - 16) = *(_OWORD *)((char *)data + v51 - 16);
      *(_OWORD *)((char *)v10 + v51) = v53;
      v51 += 32;
      ++v52;
    }
    while ( v52 );
    goto LABEL_65;
  }
}


// Address: 0x1de5f80 | Name: _ZN3G3D5ArrayIPKN3RBX9PrimitiveELi10ELm32EE6resizeEib
void __fastcall G3D::Array<RBX::Primitive const*,10,32ul>::resize(
        G3D::Array<const RBX::Primitive *,10,32> *this,
        int n,
        bool shrinkIfNecessary)
{
  int num; // ebp
  __int64 numAllocated; // rdi
  unsigned int v6; // eax
  __int64 v7; // rax
  float v8; // xmm0_4
  const RBX::Primitive **data; // r14
  const RBX::Primitive **v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  const RBX::Primitive **v13; // rsi
  unsigned __int64 v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // rbp
  const RBX::Primitive **v17; // rax
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  const RBX::Primitive **v20; // rsi
  unsigned __int64 v21; // rdi
  __int64 v22; // rsi
  __int64 v23; // rbp
  const RBX::Primitive **v24; // rax
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // rdx
  const RBX::Primitive **v27; // rsi
  unsigned __int64 v28; // rdi
  __int64 v29; // rsi
  __int64 v30; // rbp
  __int64 v31; // rbx
  __int128 v32; // xmm1
  __int128 v33; // xmm1
  __int128 v34; // xmm1
  __int128 v35; // xmm1
  __int64 v36; // rbp
  __int64 v37; // rsi
  __int128 v38; // xmm1
  const RBX::Primitive **v39; // rdi
  unsigned __int64 v40; // rdx
  __int64 v41; // rdi
  __int64 v42; // rbx
  __int64 v43; // rbp
  __int64 v44; // rdx
  unsigned __int64 v45; // rcx
  __int64 v46; // rbx
  __int128 v47; // xmm1
  __int128 v48; // xmm1
  __int128 v49; // xmm1
  __int128 v50; // xmm1
  __int64 v51; // rbp
  __int64 v52; // rsi
  __int128 v53; // xmm1
  const RBX::Primitive **v54; // rdi
  unsigned __int64 v55; // r8
  __int64 v56; // rdi
  __int64 v57; // rbx
  __int64 v58; // rbp
  __int64 v59; // rdx
  unsigned __int64 v60; // rdi
  __int64 v61; // rbx
  __int128 v62; // xmm1
  __int128 v63; // xmm1
  __int128 v64; // xmm1
  __int128 v65; // xmm1
  __int64 v66; // rbp
  __int64 v67; // rsi
  __int128 v68; // xmm1
  const RBX::Primitive **v69; // rdi
  unsigned __int64 v70; // r8
  __int64 v71; // rdi
  __int64 v72; // rbx
  __int64 v73; // rbp
  __int64 v74; // rdx
  unsigned __int64 v75; // rdi

  num = this->num;
  if ( num != n )
  {
    this->num = n;
    numAllocated = this->numAllocated;
    if ( (int)numAllocated < n )
    {
      if ( (_DWORD)numAllocated )
      {
        v6 = 10;
        if ( n >= 10 )
        {
          v7 = 0;
          if ( 8 * (int)numAllocated > 400000 )
          {
            v8 = 1.5;
          }
          else
          {
            LOBYTE(v7) = 8 * (int)numAllocated > 64000;
            v8 = flt_490528[v7];
          }
          v6 = 10;
          if ( n - (int)numAllocated + (int)(float)((float)(int)numAllocated * v8) > 9 )
            v6 = n - numAllocated + (int)(float)((float)(int)numAllocated * v8);
        }
        this->numAllocated = v6;
        data = this->data;
        v24 = (const RBX::Primitive **)RBX::Memory::allocate(8LL * v6);
        this->data = v24;
        if ( this->numAllocated <= num )
          num = this->numAllocated;
        v25 = (unsigned __int64)&v24[num];
        if ( v25 <= (unsigned __int64)v24 )
          goto LABEL_93;
        v26 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
        v27 = data;
        if ( v26 < 4 )
          goto LABEL_50;
        if ( v24 < (const RBX::Primitive **)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8) )
        {
          v27 = data;
          if ( v25 > (unsigned __int64)data )
            goto LABEL_50;
        }
        v28 = v26 & 0xFFFFFFFFFFFFFFFCLL;
        v29 = ((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
        if ( (v26 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
        {
          v31 = v29 - ((((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
          v30 = 0;
          do
          {
            v32 = *(_OWORD *)&data[v30 + 2];
            *(_OWORD *)&v24[v30] = *(_OWORD *)&data[v30];
            *(_OWORD *)&v24[v30 + 2] = v32;
            v33 = *(_OWORD *)&data[v30 + 6];
            *(_OWORD *)&v24[v30 + 4] = *(_OWORD *)&data[v30 + 4];
            *(_OWORD *)&v24[v30 + 6] = v33;
            v34 = *(_OWORD *)&data[v30 + 10];
            *(_OWORD *)&v24[v30 + 8] = *(_OWORD *)&data[v30 + 8];
            *(_OWORD *)&v24[v30 + 10] = v34;
            v35 = *(_OWORD *)&data[v30 + 14];
            *(_OWORD *)&v24[v30 + 12] = *(_OWORD *)&data[v30 + 12];
            *(_OWORD *)&v24[v30 + 14] = v35;
            v30 += 16;
            v31 += 4;
          }
          while ( v31 );
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          {
LABEL_48:
            if ( v26 != v28 )
            {
              v27 = &data[v28];
              v24 += v28;
LABEL_50:
              v39 = v24 + 1;
              if ( v25 > (unsigned __int64)(v24 + 1) )
                v39 = (const RBX::Primitive **)v25;
              v40 = (unsigned __int64)v39 + ~(unsigned __int64)v24;
              v41 = ((unsigned __int8)((unsigned int)((_DWORD)v39 + ~(_DWORD)v24) >> 3) + 1) & 7;
              if ( v41 )
              {
                v42 = 0;
                v43 = 0;
                do
                {
                  v24[v42] = v27[v42];
                  v43 -= 8;
                  ++v42;
                }
                while ( v41 != v42 );
                v27 = (const RBX::Primitive **)((char *)v27 - v43);
                v24 = (const RBX::Primitive **)((char *)v24 - v43);
              }
              if ( v40 >= 0x38 )
              {
                v44 = 0;
                do
                {
                  v24[v44] = v27[v44];
                  v24[v44 + 1] = v27[v44 + 1];
                  v24[v44 + 2] = v27[v44 + 2];
                  v24[v44 + 3] = v27[v44 + 3];
                  v24[v44 + 4] = v27[v44 + 4];
                  v24[v44 + 5] = v27[v44 + 5];
                  v24[v44 + 6] = v27[v44 + 6];
                  v24[v44 + 7] = v27[v44 + 7];
                  v45 = (unsigned __int64)&v24[v44 + 8];
                  v44 += 8;
                }
                while ( v45 < v25 );
              }
            }
LABEL_93:
            RBX::Memory::deallocate(data);
            return;
          }
        }
        else
        {
          v30 = 0;
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
            goto LABEL_48;
        }
        v36 = 8 * v30 + 16;
        v37 = -v29;
        do
        {
          v38 = *(_OWORD *)((char *)data + v36);
          *(_OWORD *)((char *)v24 + v36 - 16) = *(_OWORD *)((char *)data + v36 - 16);
          *(_OWORD *)((char *)v24 + v36) = v38;
          v36 += 32;
          ++v37;
        }
        while ( v37 );
        goto LABEL_48;
      }
      this->numAllocated = n;
      data = this->data;
      v17 = (const RBX::Primitive **)RBX::Memory::allocate(8LL * n);
      this->data = v17;
      if ( this->numAllocated <= num )
        num = this->numAllocated;
      v18 = (unsigned __int64)&v17[num];
      if ( v18 <= (unsigned __int64)v17 )
        goto LABEL_93;
      v19 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
      v20 = data;
      if ( v19 < 4
        || v17 < (const RBX::Primitive **)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8)
        && (v20 = data, v18 > (unsigned __int64)data) )
      {
LABEL_84:
        v69 = v17 + 1;
        if ( v18 > (unsigned __int64)(v17 + 1) )
          v69 = (const RBX::Primitive **)v18;
        v70 = (unsigned __int64)v69 + ~(unsigned __int64)v17;
        v71 = ((unsigned __int8)((unsigned int)((_DWORD)v69 + ~(_DWORD)v17) >> 3) + 1) & 7;
        if ( v71 )
        {
          v72 = 0;
          v73 = 0;
          do
          {
            v17[v72] = v20[v72];
            v73 -= 8;
            ++v72;
          }
          while ( v71 != v72 );
          v20 = (const RBX::Primitive **)((char *)v20 - v73);
          v17 = (const RBX::Primitive **)((char *)v17 - v73);
        }
        if ( v70 >= 0x38 )
        {
          v74 = 0;
          do
          {
            v17[v74] = v20[v74];
            v17[v74 + 1] = v20[v74 + 1];
            v17[v74 + 2] = v20[v74 + 2];
            v17[v74 + 3] = v20[v74 + 3];
            v17[v74 + 4] = v20[v74 + 4];
            v17[v74 + 5] = v20[v74 + 5];
            v17[v74 + 6] = v20[v74 + 6];
            v17[v74 + 7] = v20[v74 + 7];
            v75 = (unsigned __int64)&v17[v74 + 8];
            v74 += 8;
          }
          while ( v75 < v18 );
        }
        goto LABEL_93;
      }
      v21 = v19 & 0xFFFFFFFFFFFFFFFCLL;
      v22 = ((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
      if ( (v19 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
      {
        v61 = v22 - ((((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
        v23 = 0;
        do
        {
          v62 = *(_OWORD *)&data[v23 + 2];
          *(_OWORD *)&v17[v23] = *(_OWORD *)&data[v23];
          *(_OWORD *)&v17[v23 + 2] = v62;
          v63 = *(_OWORD *)&data[v23 + 6];
          *(_OWORD *)&v17[v23 + 4] = *(_OWORD *)&data[v23 + 4];
          *(_OWORD *)&v17[v23 + 6] = v63;
          v64 = *(_OWORD *)&data[v23 + 10];
          *(_OWORD *)&v17[v23 + 8] = *(_OWORD *)&data[v23 + 8];
          *(_OWORD *)&v17[v23 + 10] = v64;
          v65 = *(_OWORD *)&data[v23 + 14];
          *(_OWORD *)&v17[v23 + 12] = *(_OWORD *)&data[v23 + 12];
          *(_OWORD *)&v17[v23 + 14] = v65;
          v23 += 16;
          v61 += 4;
        }
        while ( v61 );
        if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          goto LABEL_82;
      }
      else
      {
        v23 = 0;
        if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        {
LABEL_82:
          if ( v19 == v21 )
            goto LABEL_93;
          v20 = &data[v21];
          v17 += v21;
          goto LABEL_84;
        }
      }
      v66 = 8 * v23 + 16;
      v67 = -v22;
      do
      {
        v68 = *(_OWORD *)((char *)data + v66);
        *(_OWORD *)((char *)v17 + v66 - 16) = *(_OWORD *)((char *)data + v66 - 16);
        *(_OWORD *)((char *)v17 + v66) = v68;
        v66 += 32;
        ++v67;
      }
      while ( v67 );
      goto LABEL_82;
    }
    if ( n < 11 || (int)numAllocated / 3 < n || !shrinkIfNecessary )
      return;
    if ( num > n )
      num = n;
    data = this->data;
    v10 = (const RBX::Primitive **)RBX::Memory::allocate(8 * numAllocated);
    this->data = v10;
    if ( this->numAllocated <= num )
      num = this->numAllocated;
    v11 = (unsigned __int64)&v10[num];
    if ( v11 <= (unsigned __int64)v10 )
      goto LABEL_93;
    v12 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
    v13 = data;
    if ( v12 < 4
      || v10 < (const RBX::Primitive **)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8)
      && (v13 = data, v11 > (unsigned __int64)data) )
    {
LABEL_67:
      v54 = v10 + 1;
      if ( v11 > (unsigned __int64)(v10 + 1) )
        v54 = (const RBX::Primitive **)v11;
      v55 = (unsigned __int64)v54 + ~(unsigned __int64)v10;
      v56 = ((unsigned __int8)((unsigned int)((_DWORD)v54 + ~(_DWORD)v10) >> 3) + 1) & 7;
      if ( v56 )
      {
        v57 = 0;
        v58 = 0;
        do
        {
          v10[v57] = v13[v57];
          v58 -= 8;
          ++v57;
        }
        while ( v56 != v57 );
        v13 = (const RBX::Primitive **)((char *)v13 - v58);
        v10 = (const RBX::Primitive **)((char *)v10 - v58);
      }
      if ( v55 >= 0x38 )
      {
        v59 = 0;
        do
        {
          v10[v59] = v13[v59];
          v10[v59 + 1] = v13[v59 + 1];
          v10[v59 + 2] = v13[v59 + 2];
          v10[v59 + 3] = v13[v59 + 3];
          v10[v59 + 4] = v13[v59 + 4];
          v10[v59 + 5] = v13[v59 + 5];
          v10[v59 + 6] = v13[v59 + 6];
          v10[v59 + 7] = v13[v59 + 7];
          v60 = (unsigned __int64)&v10[v59 + 8];
          v59 += 8;
        }
        while ( v60 < v11 );
      }
      goto LABEL_93;
    }
    v14 = v12 & 0xFFFFFFFFFFFFFFFCLL;
    v15 = ((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (v12 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v46 = v15 - ((((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v16 = 0;
      do
      {
        v47 = *(_OWORD *)&data[v16 + 2];
        *(_OWORD *)&v10[v16] = *(_OWORD *)&data[v16];
        *(_OWORD *)&v10[v16 + 2] = v47;
        v48 = *(_OWORD *)&data[v16 + 6];
        *(_OWORD *)&v10[v16 + 4] = *(_OWORD *)&data[v16 + 4];
        *(_OWORD *)&v10[v16 + 6] = v48;
        v49 = *(_OWORD *)&data[v16 + 10];
        *(_OWORD *)&v10[v16 + 8] = *(_OWORD *)&data[v16 + 8];
        *(_OWORD *)&v10[v16 + 10] = v49;
        v50 = *(_OWORD *)&data[v16 + 14];
        *(_OWORD *)&v10[v16 + 12] = *(_OWORD *)&data[v16 + 12];
        *(_OWORD *)&v10[v16 + 14] = v50;
        v16 += 16;
        v46 += 4;
      }
      while ( v46 );
      if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_65;
    }
    else
    {
      v16 = 0;
      if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_65:
        if ( v12 == v14 )
          goto LABEL_93;
        v13 = &data[v14];
        v10 += v14;
        goto LABEL_67;
      }
    }
    v51 = 8 * v16 + 16;
    v52 = -v15;
    do
    {
      v53 = *(_OWORD *)((char *)data + v51);
      *(_OWORD *)((char *)v10 + v51 - 16) = *(_OWORD *)((char *)data + v51 - 16);
      *(_OWORD *)((char *)v10 + v51) = v53;
      v51 += 32;
      ++v52;
    }
    while ( v52 );
    goto LABEL_65;
  }
}


// Address: 0x1de7040 | Name: _ZN3G3D5ArrayIPN3RBX9Collision7ContactELi10ELm32EE6appendERKS4_
void __fastcall G3D::Array<RBX::Collision::Contact *,10,32ul>::append(
        G3D::Array<RBX::Collision::Contact *,10,32> *this,
        RBX::Collision::Contact *const *value)
{
  RBX::Collision::Contact *v2; // rax
  __int64 num; // rsi
  RBX::Collision::Contact **data; // rax
  RBX::Collision::Contact *v6; // [rsp+0h] [rbp-18h] BYREF

  v6 = v2;
  num = this->num;
  data = this->data;
  if ( (int)num >= this->numAllocated )
  {
    if ( data > value || &data[num] <= value )
    {
      G3D::Array<RBX::Collision::Contact *,10,32ul>::resize(this, num + 1, 0);
      this->data[this->num - 1] = *value;
    }
    else
    {
      v6 = *value;
      G3D::Array<RBX::Collision::Contact *,10,32ul>::append(this, &v6);
    }
  }
  else
  {
    data[num] = *value;
    this->num = num + 1;
  }
}


// Address: 0x1e54920 | Name: _ZN3G3D5ArrayIPN3RBX17ExplicitWeldJointELi10ELm32EED2Ev
void __fastcall G3D::Array<RBX::ExplicitWeldJoint *,10,32ul>::~Array(G3D::Array<RBX::ExplicitWeldJoint *,10,32> *this)
{
  RBX::Memory::deallocate(this->data);
  *this = 0;
}


// Address: 0x1e54940 | Name: _ZN3G3D5ArrayIN5boost10shared_ptrIN3RBX13JointInstanceEEELi10ELm32EED2Ev
void __fastcall G3D::Array<boost::shared_ptr<RBX::JointInstance>,10,32ul>::~Array(
        G3D::Array<boost::shared_ptr<RBX::JointInstance>,10,32> *this)
{
  __int64 v1; // r12
  __int64 v2; // rbx
  volatile signed __int32 *v3; // r15

  if ( this->num > 0 )
  {
    v1 = 0;
    v2 = 8;
    do
    {
      v3 = *(volatile signed __int32 **)((char *)&this->data->px + v2);
      if ( v3 )
      {
        if ( !_InterlockedSub(v3 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
          if ( !_InterlockedSub(v3 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
        }
      }
      ++v1;
      v2 += 16;
    }
    while ( v1 < this->num );
  }
  RBX::Memory::deallocate(this->data);
  *this = 0;
}


// Address: 0x1e54a00 | Name: _ZN3G3D5ArrayIN3RBX5World9TouchInfoELi10ELm32EED2Ev
void __fastcall G3D::Array<RBX::World::TouchInfo,10,32ul>::~Array(G3D::Array<RBX::World::TouchInfo,10,32> *this)
{
  __int64 v1; // r15
  __int64 v2; // r12
  RBX::World::TouchInfo *data; // r13
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *v5; // rbx

  if ( this->num > 0 )
  {
    v1 = 0;
    v2 = 40;
    do
    {
      data = this->data;
      v4 = *(volatile signed __int32 **)((char *)&this->data->p1 + v2);
      if ( v4 )
      {
        if ( !_InterlockedSub(v4 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
          if ( !_InterlockedSub(v4 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
        }
      }
      v5 = *(volatile signed __int32 **)((char *)data + v2 - 16);
      if ( v5 )
      {
        if ( !_InterlockedSub(v5 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
          if ( !_InterlockedSub(v5 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
        }
      }
      ++v1;
      v2 += 56;
    }
    while ( v1 < this->num );
  }
  RBX::Memory::deallocate(this->data);
  *this = 0;
}


// Address: 0x1e54bc0 | Name: _ZN3G3D5ArrayIN3RBX5World9TouchInfoELi10ELm32EE6appendERKS3_
void __fastcall G3D::Array<RBX::World::TouchInfo,10,32ul>::append(
        G3D::Array<RBX::World::TouchInfo,10,32> *this,
        const RBX::World::TouchInfo *value)
{
  __int64 num; // rsi
  RBX::World::TouchInfo *data; // rax
  __int64 v5; // rcx
  boost::detail::sp_counted_base *v6; // rdx
  boost::detail::sp_counted_base *v7; // rdx
  boost::detail::sp_counted_base *v8; // rax
  boost::detail::sp_counted_base *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  boost::detail::sp_counted_base *v14; // rbx
  boost::detail::sp_counted_base *v15; // rbx
  RBX::World::TouchInfo *v16; // r15
  unsigned __int64 v17; // rbx
  boost::shared_ptr<RBX::PartInstance>::element_type *px; // rdx
  boost::detail::sp_counted_base *pi; // rcx
  volatile signed __int32 *v20; // r12
  boost::shared_ptr<RBX::PartInstance>::element_type *v21; // rdx
  boost::detail::sp_counted_base *v22; // rcx
  volatile signed __int32 *v23; // r12
  RBX::World::TouchInfo v24; // [rsp+0h] [rbp-58h] BYREF

  num = this->num;
  data = this->data;
  if ( (int)num >= this->numAllocated )
  {
    if ( data > value || &data[num] <= value )
    {
      G3D::Array<RBX::World::TouchInfo,10,32ul>::resize(this, num + 1, 0);
      v16 = this->data;
      v17 = this->num - 1LL;
      *(_OWORD *)&this->data[v17].p1 = *(_OWORD *)&value->p1;
      px = value->pi1.px;
      pi = value->pi1.pn.pi_;
      if ( pi )
        _InterlockedAdd(&pi->use_count_, 1u);
      v16[v17].pi1.px = px;
      v20 = (volatile signed __int32 *)v16[v17].pi1.pn.pi_;
      v16[v17].pi1.pn.pi_ = pi;
      if ( v20 )
      {
        if ( !_InterlockedSub(v20 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
          if ( !_InterlockedSub(v20 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
        }
      }
      v21 = value->pi2.px;
      v22 = value->pi2.pn.pi_;
      if ( v22 )
        _InterlockedAdd(&v22->use_count_, 1u);
      v16[v17].pi2.px = v21;
      v23 = (volatile signed __int32 *)v16[v17].pi2.pn.pi_;
      v16[v17].pi2.pn.pi_ = v22;
      if ( v23 )
      {
        if ( !_InterlockedSub(v23 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
          if ( !_InterlockedSub(v23 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
        }
      }
      v16[v17].type = value->type;
    }
    else
    {
      *(_OWORD *)&v24.p1 = *(_OWORD *)&value->p1;
      v24.pi1.px = value->pi1.px;
      v8 = value->pi1.pn.pi_;
      v24.pi1.pn.pi_ = v8;
      if ( v8 )
        _InterlockedAdd(&v8->use_count_, 1u);
      v24.pi2.px = value->pi2.px;
      v9 = value->pi2.pn.pi_;
      v24.pi2.pn.pi_ = v9;
      if ( v9 )
        _InterlockedAdd(&v9->use_count_, 1u);
      v24.type = value->type;
      G3D::Array<RBX::World::TouchInfo,10,32ul>::append(this, &v24);
      v14 = v24.pi2.pn.pi_;
      if ( v24.pi2.pn.pi_ )
      {
        if ( !_InterlockedSub(&v24.pi2.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::World::TouchInfo *, __int64, __int64, __int64, __int64, RBX::Primitive *, RBX::Primitive *, boost::shared_ptr<RBX::PartInstance>::element_type *))v14->_vptr$sp_counted_base
           + 2))(
            v14,
            &v24,
            v10,
            v11,
            v12,
            v13,
            v24.p1,
            v24.p2,
            v24.pi1.px);
          if ( !_InterlockedSub(&v14->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
        }
      }
      v15 = v24.pi1.pn.pi_;
      if ( v24.pi1.pn.pi_ )
      {
        if ( !_InterlockedSub(&v24.pi1.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 2))(v15);
          if ( !_InterlockedSub(&v15->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
        }
      }
    }
  }
  else
  {
    v5 = num;
    *(_OWORD *)&data[v5].p1 = *(_OWORD *)&value->p1;
    data[v5].pi1.px = value->pi1.px;
    v6 = value->pi1.pn.pi_;
    data[v5].pi1.pn.pi_ = v6;
    if ( v6 )
      _InterlockedAdd(&v6->use_count_, 1u);
    data[v5].pi2.px = value->pi2.px;
    v7 = value->pi2.pn.pi_;
    data[v5].pi2.pn.pi_ = v7;
    if ( v7 )
      _InterlockedAdd(&v7->use_count_, 1u);
    data[v5].type = value->type;
    ++this->num;
  }
}


// Address: 0x1e55350 | Name: _ZN3G3D5ArrayIN5boost10shared_ptrIN3RBX13JointInstanceEEELi10ELm32EE6resizeEib
void __fastcall G3D::Array<boost::shared_ptr<RBX::JointInstance>,10,32ul>::resize(
        G3D::Array<boost::shared_ptr<RBX::JointInstance>,10,32> *this,
        int n,
        bool shrinkIfNecessary)
{
  __int64 num; // r13
  int v4; // r12d
  __int64 v5; // r15
  __int64 v6; // rbx
  volatile signed __int32 *v7; // rbp
  int numAllocated; // ecx
  int v9; // edx
  __int64 v10; // rdx
  float v11; // xmm0_4
  __int64 v12; // rax
  bool v13; // [rsp+0h] [rbp-34h]

  num = this->num;
  if ( (_DWORD)num == n )
    return;
  v4 = n;
  this->num = n;
  if ( (int)num > n )
  {
    v13 = shrinkIfNecessary;
    v5 = n;
    v6 = (16LL * n) | 8;
    do
    {
      v7 = *(volatile signed __int32 **)((char *)&this->data->px + v6);
      if ( v7 )
      {
        if ( !_InterlockedSub(v7 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
          if ( !_InterlockedSub(v7 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
        }
      }
      ++v5;
      v6 += 16;
    }
    while ( v5 < num );
    n = this->num;
    shrinkIfNecessary = v13;
  }
  numAllocated = this->numAllocated;
  if ( n > numAllocated )
  {
    if ( numAllocated )
    {
      v9 = 10;
      if ( n >= 10 )
      {
        v10 = 0;
        if ( 16 * numAllocated > 400000 )
        {
          v11 = 1.5;
        }
        else
        {
          LOBYTE(v10) = 16 * numAllocated > 64000;
          v11 = flt_490528[v10];
        }
        v9 = 10;
        if ( (int)(float)((float)numAllocated * v11) + n - numAllocated > 9 )
          v9 = (int)(float)((float)numAllocated * v11) + n - numAllocated;
      }
      this->numAllocated = v9;
    }
    else
    {
      this->numAllocated = v4;
    }
    n = num;
LABEL_27:
    G3D::Array<boost::shared_ptr<RBX::JointInstance>,10,32ul>::realloc(this, n);
    goto LABEL_28;
  }
  if ( n >= 11 && n <= numAllocated / 3 && shrinkIfNecessary )
  {
    if ( n > (int)num )
      n = num;
    goto LABEL_27;
  }
LABEL_28:
  if ( (int)num < this->num )
  {
    v12 = num;
    do
    {
      this->data[v12] = 0;
      ++num;
      ++v12;
    }
    while ( num < this->num );
  }
}


// Address: 0x1e554c0 | Name: _ZN3G3D5ArrayIN5boost10shared_ptrIN3RBX13JointInstanceEEELi10ELm32EE7reallocEi
void __fastcall G3D::Array<boost::shared_ptr<RBX::JointInstance>,10,32ul>::realloc(
        G3D::Array<boost::shared_ptr<RBX::JointInstance>,10,32> *this,
        int oldNum)
{
  boost::shared_ptr<RBX::JointInstance> *data; // r14
  boost::shared_ptr<RBX::JointInstance> *v4; // rax
  int numAllocated; // ecx
  __int64 v6; // rsi
  unsigned __int64 v7; // rcx
  boost::shared_ptr<RBX::JointInstance> *v8; // rdx
  boost::detail::sp_counted_base *pi; // rdx
  char *v10; // rdi
  boost::detail::sp_counted_base *v11; // rbx
  __int64 v12; // rbx
  boost::shared_ptr<RBX::JointInstance> *v13; // r15
  boost::shared_ptr<RBX::JointInstance> *v14; // rbx
  volatile signed __int32 *v15; // rbp

  data = this->data;
  v4 = (boost::shared_ptr<RBX::JointInstance> *)RBX::Memory::allocate(16LL * this->numAllocated);
  this->data = v4;
  numAllocated = this->numAllocated;
  if ( numAllocated > oldNum )
    numAllocated = oldNum;
  v6 = 16LL * numAllocated;
  v7 = (unsigned __int64)v4 + v6;
  if ( (boost::shared_ptr<RBX::JointInstance> *)((char *)v4 + v6) > v4 )
  {
    --v6;
    v8 = data;
    if ( (v6 & 0x10) == 0 )
    {
      v4->px = data->px;
      pi = data->pn.pi_;
      v4->pn.pi_ = pi;
      if ( pi )
        _InterlockedAdd(&pi->use_count_, 1u);
      ++v4;
      v8 = data + 1;
    }
    if ( v6 != 15 )
    {
      v6 = 0;
      do
      {
        v10 = (char *)v4 + v6;
        *(boost::shared_ptr<RBX::JointInstance>::element_type **)((char *)&v4->px + v6) = *(boost::shared_ptr<RBX::JointInstance>::element_type **)((char *)&v8->px + v6);
        v11 = *(boost::detail::sp_counted_base **)((char *)&v8->pn.pi_ + v6);
        *(boost::detail::sp_counted_base **)((char *)&v4->pn.pi_ + v6) = v11;
        if ( v11 )
          _InterlockedAdd(&v11->use_count_, 1u);
        *((_QWORD *)v10 + 2) = *(boost::shared_ptr<RBX::JointInstance>::element_type **)((char *)&v8[1].px + v6);
        v12 = *(__int64 *)((char *)&v8[1].pn.pi_ + v6);
        *((_QWORD *)v10 + 3) = v12;
        if ( v12 )
          _InterlockedAdd((volatile signed __int32 *)(v12 + 8), 1u);
        v6 += 32;
      }
      while ( (unsigned __int64)(v10 + 32) < v7 );
    }
  }
  if ( oldNum > 0 )
  {
    v13 = &data[oldNum];
    v14 = data;
    do
    {
      v15 = (volatile signed __int32 *)v14->pn.pi_;
      if ( v15 )
      {
        if ( !_InterlockedSub(v15 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v15 + 16LL))(v15, v6);
          if ( !_InterlockedSub(v15 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
        }
      }
      ++v14;
    }
    while ( v14 < v13 );
  }
  RBX::Memory::deallocate(data);
}


// Address: 0x1e555f0 | Name: _ZN3G3D5ArrayIPN3RBX17ExplicitWeldJointELi10ELm32EE6resizeEib
void __fastcall G3D::Array<RBX::ExplicitWeldJoint *,10,32ul>::resize(
        G3D::Array<RBX::ExplicitWeldJoint *,10,32> *this,
        int n,
        bool shrinkIfNecessary)
{
  int num; // ebp
  __int64 numAllocated; // rdi
  unsigned int v6; // eax
  __int64 v7; // rax
  float v8; // xmm0_4
  RBX::ExplicitWeldJoint **data; // r14
  RBX::ExplicitWeldJoint **v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  RBX::ExplicitWeldJoint **v13; // rsi
  unsigned __int64 v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // rbp
  RBX::ExplicitWeldJoint **v17; // rax
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  RBX::ExplicitWeldJoint **v20; // rsi
  unsigned __int64 v21; // rdi
  __int64 v22; // rsi
  __int64 v23; // rbp
  RBX::ExplicitWeldJoint **v24; // rax
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // rdx
  RBX::ExplicitWeldJoint **v27; // rsi
  unsigned __int64 v28; // rdi
  __int64 v29; // rsi
  __int64 v30; // rbp
  __int64 v31; // rbx
  __int128 v32; // xmm1
  __int128 v33; // xmm1
  __int128 v34; // xmm1
  __int128 v35; // xmm1
  __int64 v36; // rbp
  __int64 v37; // rsi
  __int128 v38; // xmm1
  RBX::ExplicitWeldJoint **v39; // rdi
  unsigned __int64 v40; // rdx
  __int64 v41; // rdi
  __int64 v42; // rbx
  __int64 v43; // rbp
  __int64 v44; // rdx
  unsigned __int64 v45; // rcx
  __int64 v46; // rbx
  __int128 v47; // xmm1
  __int128 v48; // xmm1
  __int128 v49; // xmm1
  __int128 v50; // xmm1
  __int64 v51; // rbp
  __int64 v52; // rsi
  __int128 v53; // xmm1
  RBX::ExplicitWeldJoint **v54; // rdi
  unsigned __int64 v55; // r8
  __int64 v56; // rdi
  __int64 v57; // rbx
  __int64 v58; // rbp
  __int64 v59; // rdx
  unsigned __int64 v60; // rdi
  __int64 v61; // rbx
  __int128 v62; // xmm1
  __int128 v63; // xmm1
  __int128 v64; // xmm1
  __int128 v65; // xmm1
  __int64 v66; // rbp
  __int64 v67; // rsi
  __int128 v68; // xmm1
  RBX::ExplicitWeldJoint **v69; // rdi
  unsigned __int64 v70; // r8
  __int64 v71; // rdi
  __int64 v72; // rbx
  __int64 v73; // rbp
  __int64 v74; // rdx
  unsigned __int64 v75; // rdi

  num = this->num;
  if ( num != n )
  {
    this->num = n;
    numAllocated = this->numAllocated;
    if ( (int)numAllocated < n )
    {
      if ( (_DWORD)numAllocated )
      {
        v6 = 10;
        if ( n >= 10 )
        {
          v7 = 0;
          if ( 8 * (int)numAllocated > 400000 )
          {
            v8 = 1.5;
          }
          else
          {
            LOBYTE(v7) = 8 * (int)numAllocated > 64000;
            v8 = flt_490528[v7];
          }
          v6 = 10;
          if ( n - (int)numAllocated + (int)(float)((float)(int)numAllocated * v8) > 9 )
            v6 = n - numAllocated + (int)(float)((float)(int)numAllocated * v8);
        }
        this->numAllocated = v6;
        data = this->data;
        v24 = (RBX::ExplicitWeldJoint **)RBX::Memory::allocate(8LL * v6);
        this->data = v24;
        if ( this->numAllocated <= num )
          num = this->numAllocated;
        v25 = (unsigned __int64)&v24[num];
        if ( v25 <= (unsigned __int64)v24 )
          goto LABEL_93;
        v26 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
        v27 = data;
        if ( v26 < 4 )
          goto LABEL_50;
        if ( v24 < (RBX::ExplicitWeldJoint **)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8) )
        {
          v27 = data;
          if ( v25 > (unsigned __int64)data )
            goto LABEL_50;
        }
        v28 = v26 & 0xFFFFFFFFFFFFFFFCLL;
        v29 = ((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
        if ( (v26 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
        {
          v31 = v29 - ((((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
          v30 = 0;
          do
          {
            v32 = *(_OWORD *)&data[v30 + 2];
            *(_OWORD *)&v24[v30] = *(_OWORD *)&data[v30];
            *(_OWORD *)&v24[v30 + 2] = v32;
            v33 = *(_OWORD *)&data[v30 + 6];
            *(_OWORD *)&v24[v30 + 4] = *(_OWORD *)&data[v30 + 4];
            *(_OWORD *)&v24[v30 + 6] = v33;
            v34 = *(_OWORD *)&data[v30 + 10];
            *(_OWORD *)&v24[v30 + 8] = *(_OWORD *)&data[v30 + 8];
            *(_OWORD *)&v24[v30 + 10] = v34;
            v35 = *(_OWORD *)&data[v30 + 14];
            *(_OWORD *)&v24[v30 + 12] = *(_OWORD *)&data[v30 + 12];
            *(_OWORD *)&v24[v30 + 14] = v35;
            v30 += 16;
            v31 += 4;
          }
          while ( v31 );
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          {
LABEL_48:
            if ( v26 != v28 )
            {
              v27 = &data[v28];
              v24 += v28;
LABEL_50:
              v39 = v24 + 1;
              if ( v25 > (unsigned __int64)(v24 + 1) )
                v39 = (RBX::ExplicitWeldJoint **)v25;
              v40 = (unsigned __int64)v39 + ~(unsigned __int64)v24;
              v41 = ((unsigned __int8)((unsigned int)((_DWORD)v39 + ~(_DWORD)v24) >> 3) + 1) & 7;
              if ( v41 )
              {
                v42 = 0;
                v43 = 0;
                do
                {
                  v24[v42] = v27[v42];
                  v43 -= 8;
                  ++v42;
                }
                while ( v41 != v42 );
                v27 = (RBX::ExplicitWeldJoint **)((char *)v27 - v43);
                v24 = (RBX::ExplicitWeldJoint **)((char *)v24 - v43);
              }
              if ( v40 >= 0x38 )
              {
                v44 = 0;
                do
                {
                  v24[v44] = v27[v44];
                  v24[v44 + 1] = v27[v44 + 1];
                  v24[v44 + 2] = v27[v44 + 2];
                  v24[v44 + 3] = v27[v44 + 3];
                  v24[v44 + 4] = v27[v44 + 4];
                  v24[v44 + 5] = v27[v44 + 5];
                  v24[v44 + 6] = v27[v44 + 6];
                  v24[v44 + 7] = v27[v44 + 7];
                  v45 = (unsigned __int64)&v24[v44 + 8];
                  v44 += 8;
                }
                while ( v45 < v25 );
              }
            }
LABEL_93:
            RBX::Memory::deallocate(data);
            return;
          }
        }
        else
        {
          v30 = 0;
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
            goto LABEL_48;
        }
        v36 = 8 * v30 + 16;
        v37 = -v29;
        do
        {
          v38 = *(_OWORD *)((char *)data + v36);
          *(_OWORD *)((char *)v24 + v36 - 16) = *(_OWORD *)((char *)data + v36 - 16);
          *(_OWORD *)((char *)v24 + v36) = v38;
          v36 += 32;
          ++v37;
        }
        while ( v37 );
        goto LABEL_48;
      }
      this->numAllocated = n;
      data = this->data;
      v17 = (RBX::ExplicitWeldJoint **)RBX::Memory::allocate(8LL * n);
      this->data = v17;
      if ( this->numAllocated <= num )
        num = this->numAllocated;
      v18 = (unsigned __int64)&v17[num];
      if ( v18 <= (unsigned __int64)v17 )
        goto LABEL_93;
      v19 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
      v20 = data;
      if ( v19 < 4
        || v17 < (RBX::ExplicitWeldJoint **)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8)
        && (v20 = data, v18 > (unsigned __int64)data) )
      {
LABEL_84:
        v69 = v17 + 1;
        if ( v18 > (unsigned __int64)(v17 + 1) )
          v69 = (RBX::ExplicitWeldJoint **)v18;
        v70 = (unsigned __int64)v69 + ~(unsigned __int64)v17;
        v71 = ((unsigned __int8)((unsigned int)((_DWORD)v69 + ~(_DWORD)v17) >> 3) + 1) & 7;
        if ( v71 )
        {
          v72 = 0;
          v73 = 0;
          do
          {
            v17[v72] = v20[v72];
            v73 -= 8;
            ++v72;
          }
          while ( v71 != v72 );
          v20 = (RBX::ExplicitWeldJoint **)((char *)v20 - v73);
          v17 = (RBX::ExplicitWeldJoint **)((char *)v17 - v73);
        }
        if ( v70 >= 0x38 )
        {
          v74 = 0;
          do
          {
            v17[v74] = v20[v74];
            v17[v74 + 1] = v20[v74 + 1];
            v17[v74 + 2] = v20[v74 + 2];
            v17[v74 + 3] = v20[v74 + 3];
            v17[v74 + 4] = v20[v74 + 4];
            v17[v74 + 5] = v20[v74 + 5];
            v17[v74 + 6] = v20[v74 + 6];
            v17[v74 + 7] = v20[v74 + 7];
            v75 = (unsigned __int64)&v17[v74 + 8];
            v74 += 8;
          }
          while ( v75 < v18 );
        }
        goto LABEL_93;
      }
      v21 = v19 & 0xFFFFFFFFFFFFFFFCLL;
      v22 = ((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
      if ( (v19 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
      {
        v61 = v22 - ((((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
        v23 = 0;
        do
        {
          v62 = *(_OWORD *)&data[v23 + 2];
          *(_OWORD *)&v17[v23] = *(_OWORD *)&data[v23];
          *(_OWORD *)&v17[v23 + 2] = v62;
          v63 = *(_OWORD *)&data[v23 + 6];
          *(_OWORD *)&v17[v23 + 4] = *(_OWORD *)&data[v23 + 4];
          *(_OWORD *)&v17[v23 + 6] = v63;
          v64 = *(_OWORD *)&data[v23 + 10];
          *(_OWORD *)&v17[v23 + 8] = *(_OWORD *)&data[v23 + 8];
          *(_OWORD *)&v17[v23 + 10] = v64;
          v65 = *(_OWORD *)&data[v23 + 14];
          *(_OWORD *)&v17[v23 + 12] = *(_OWORD *)&data[v23 + 12];
          *(_OWORD *)&v17[v23 + 14] = v65;
          v23 += 16;
          v61 += 4;
        }
        while ( v61 );
        if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          goto LABEL_82;
      }
      else
      {
        v23 = 0;
        if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        {
LABEL_82:
          if ( v19 == v21 )
            goto LABEL_93;
          v20 = &data[v21];
          v17 += v21;
          goto LABEL_84;
        }
      }
      v66 = 8 * v23 + 16;
      v67 = -v22;
      do
      {
        v68 = *(_OWORD *)((char *)data + v66);
        *(_OWORD *)((char *)v17 + v66 - 16) = *(_OWORD *)((char *)data + v66 - 16);
        *(_OWORD *)((char *)v17 + v66) = v68;
        v66 += 32;
        ++v67;
      }
      while ( v67 );
      goto LABEL_82;
    }
    if ( n < 11 || (int)numAllocated / 3 < n || !shrinkIfNecessary )
      return;
    if ( num > n )
      num = n;
    data = this->data;
    v10 = (RBX::ExplicitWeldJoint **)RBX::Memory::allocate(8 * numAllocated);
    this->data = v10;
    if ( this->numAllocated <= num )
      num = this->numAllocated;
    v11 = (unsigned __int64)&v10[num];
    if ( v11 <= (unsigned __int64)v10 )
      goto LABEL_93;
    v12 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
    v13 = data;
    if ( v12 < 4
      || v10 < (RBX::ExplicitWeldJoint **)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8)
      && (v13 = data, v11 > (unsigned __int64)data) )
    {
LABEL_67:
      v54 = v10 + 1;
      if ( v11 > (unsigned __int64)(v10 + 1) )
        v54 = (RBX::ExplicitWeldJoint **)v11;
      v55 = (unsigned __int64)v54 + ~(unsigned __int64)v10;
      v56 = ((unsigned __int8)((unsigned int)((_DWORD)v54 + ~(_DWORD)v10) >> 3) + 1) & 7;
      if ( v56 )
      {
        v57 = 0;
        v58 = 0;
        do
        {
          v10[v57] = v13[v57];
          v58 -= 8;
          ++v57;
        }
        while ( v56 != v57 );
        v13 = (RBX::ExplicitWeldJoint **)((char *)v13 - v58);
        v10 = (RBX::ExplicitWeldJoint **)((char *)v10 - v58);
      }
      if ( v55 >= 0x38 )
      {
        v59 = 0;
        do
        {
          v10[v59] = v13[v59];
          v10[v59 + 1] = v13[v59 + 1];
          v10[v59 + 2] = v13[v59 + 2];
          v10[v59 + 3] = v13[v59 + 3];
          v10[v59 + 4] = v13[v59 + 4];
          v10[v59 + 5] = v13[v59 + 5];
          v10[v59 + 6] = v13[v59 + 6];
          v10[v59 + 7] = v13[v59 + 7];
          v60 = (unsigned __int64)&v10[v59 + 8];
          v59 += 8;
        }
        while ( v60 < v11 );
      }
      goto LABEL_93;
    }
    v14 = v12 & 0xFFFFFFFFFFFFFFFCLL;
    v15 = ((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (v12 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v46 = v15 - ((((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v16 = 0;
      do
      {
        v47 = *(_OWORD *)&data[v16 + 2];
        *(_OWORD *)&v10[v16] = *(_OWORD *)&data[v16];
        *(_OWORD *)&v10[v16 + 2] = v47;
        v48 = *(_OWORD *)&data[v16 + 6];
        *(_OWORD *)&v10[v16 + 4] = *(_OWORD *)&data[v16 + 4];
        *(_OWORD *)&v10[v16 + 6] = v48;
        v49 = *(_OWORD *)&data[v16 + 10];
        *(_OWORD *)&v10[v16 + 8] = *(_OWORD *)&data[v16 + 8];
        *(_OWORD *)&v10[v16 + 10] = v49;
        v50 = *(_OWORD *)&data[v16 + 14];
        *(_OWORD *)&v10[v16 + 12] = *(_OWORD *)&data[v16 + 12];
        *(_OWORD *)&v10[v16 + 14] = v50;
        v16 += 16;
        v46 += 4;
      }
      while ( v46 );
      if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_65;
    }
    else
    {
      v16 = 0;
      if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_65:
        if ( v12 == v14 )
          goto LABEL_93;
        v13 = &data[v14];
        v10 += v14;
        goto LABEL_67;
      }
    }
    v51 = 8 * v16 + 16;
    v52 = -v15;
    do
    {
      v53 = *(_OWORD *)((char *)data + v51);
      *(_OWORD *)((char *)v10 + v51 - 16) = *(_OWORD *)((char *)data + v51 - 16);
      *(_OWORD *)((char *)v10 + v51) = v53;
      v51 += 32;
      ++v52;
    }
    while ( v52 );
    goto LABEL_65;
  }
}


// Address: 0x1e568e0 | Name: _ZN3G3D5ArrayIN5boost10shared_ptrIN3RBX13JointInstanceEEELi10ELm32EE6appendERKS5_
void __fastcall G3D::Array<boost::shared_ptr<RBX::JointInstance>,10,32ul>::append(
        G3D::Array<boost::shared_ptr<RBX::JointInstance>,10,32> *this,
        const boost::shared_ptr<RBX::JointInstance> *value)
{
  int num; // esi
  boost::shared_ptr<RBX::JointInstance> *data; // rcx
  __int64 v5; // rax
  boost::detail::sp_counted_base *v6; // rdx
  boost::detail::sp_counted_base *v7; // rax
  boost::detail::sp_counted_base *v8; // rbx
  boost::shared_ptr<RBX::JointInstance> *v9; // rax
  unsigned __int64 v10; // rcx
  boost::shared_ptr<RBX::JointInstance> *v11; // rdx
  boost::shared_ptr<RBX::JointInstance>::element_type *px; // rdi
  boost::detail::sp_counted_base *pi; // rsi
  volatile signed __int32 *v14; // rbx
  boost::shared_ptr<RBX::JointInstance> v15; // [rsp+8h] [rbp-20h] BYREF

  num = this->num;
  data = this->data;
  if ( num >= this->numAllocated )
  {
    if ( data > value || &data[num] <= value )
    {
      G3D::Array<boost::shared_ptr<RBX::JointInstance>,10,32ul>::resize(this, num + 1, 0);
      v9 = this->data;
      v10 = this->num - 1LL;
      v11 = &this->data[v10];
      px = value->px;
      pi = value->pn.pi_;
      if ( pi )
        _InterlockedAdd(&pi->use_count_, 1u);
      v11->px = px;
      v14 = (volatile signed __int32 *)v9[v10].pn.pi_;
      v9[v10].pn.pi_ = pi;
      if ( v14 )
      {
        if ( !_InterlockedSub(v14 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
          if ( !_InterlockedSub(v14 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
        }
      }
    }
    else
    {
      v15.px = value->px;
      v7 = value->pn.pi_;
      v15.pn.pi_ = v7;
      if ( v7 )
        _InterlockedAdd(&v7->use_count_, 1u);
      G3D::Array<boost::shared_ptr<RBX::JointInstance>,10,32ul>::append(this, &v15);
      v8 = v15.pn.pi_;
      if ( v15.pn.pi_ )
      {
        if ( !_InterlockedSub(&v15.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
          if ( !_InterlockedSub(&v8->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
        }
      }
    }
  }
  else
  {
    v5 = num;
    data[v5].px = value->px;
    v6 = value->pn.pi_;
    data[v5].pn.pi_ = v6;
    if ( v6 )
    {
      _InterlockedAdd(&v6->use_count_, 1u);
      num = this->num;
    }
    this->num = num + 1;
  }
}


// Address: 0x1e56a50 | Name: _ZN3G3D5ArrayIPN3RBX17ExplicitWeldJointELi10ELm32EE6appendERKS3_
void __fastcall G3D::Array<RBX::ExplicitWeldJoint *,10,32ul>::append(
        G3D::Array<RBX::ExplicitWeldJoint *,10,32> *this,
        RBX::ExplicitWeldJoint *const *value)
{
  RBX::ExplicitWeldJoint *v2; // rax
  __int64 num; // rsi
  RBX::ExplicitWeldJoint **data; // rax
  RBX::ExplicitWeldJoint *v6; // [rsp+0h] [rbp-18h] BYREF

  v6 = v2;
  num = this->num;
  data = this->data;
  if ( (int)num >= this->numAllocated )
  {
    if ( data > value || &data[num] <= value )
    {
      G3D::Array<RBX::ExplicitWeldJoint *,10,32ul>::resize(this, num + 1, 0);
      this->data[this->num - 1] = *value;
    }
    else
    {
      v6 = *value;
      G3D::Array<RBX::ExplicitWeldJoint *,10,32ul>::append(this, &v6);
    }
  }
  else
  {
    data[num] = *value;
    this->num = num + 1;
  }
}


// Address: 0x1e56ac0 | Name: _ZN3G3D5ArrayIN5boost10shared_ptrIN3RBX13JointInstanceEEELi10ELm32EE6removeEPS5_i
void __fastcall G3D::Array<boost::shared_ptr<RBX::JointInstance>,10,32ul>::remove(
        G3D::Array<boost::shared_ptr<RBX::JointInstance>,10,32> *this,
        G3D::Array<boost::shared_ptr<RBX::JointInstance>,10,32>::Iterator element,
        int count)
{
  int num; // esi
  unsigned __int64 v6; // r13
  boost::shared_ptr<RBX::JointInstance> *v7; // r12
  boost::shared_ptr<RBX::JointInstance>::element_type *px; // rcx
  boost::detail::sp_counted_base *pi; // rax
  boost::detail::sp_counted_base *v10; // rbx

  num = this->num;
  v6 = 16LL * count;
  v7 = &this->data[num + v6 / 0xFFFFFFFFFFFFFFF0LL];
  if ( v7 > element )
  {
    do
    {
      px = element[v6 / 0x10].px;
      pi = element[v6 / 0x10].pn.pi_;
      if ( pi )
        _InterlockedAdd(&pi->use_count_, 1u);
      element->px = px;
      v10 = element->pn.pi_;
      element->pn.pi_ = pi;
      if ( v10 )
      {
        if ( !_InterlockedSub(&v10->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 2))(v10);
          if ( !_InterlockedSub(&v10->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
        }
      }
      ++element;
    }
    while ( element < v7 );
    num = this->num;
  }
  G3D::Array<boost::shared_ptr<RBX::JointInstance>,10,32ul>::resize(this, num - count, 1);
}


// Address: 0x1e59e90 | Name: _ZN3G3D5ArrayIPN3RBX9MechanismELi10ELm32EE6resizeEib
void __fastcall G3D::Array<RBX::Mechanism *,10,32ul>::resize(
        G3D::Array<RBX::Mechanism *,10,32> *this,
        int n,
        bool shrinkIfNecessary)
{
  int num; // ebp
  __int64 numAllocated; // rdi
  unsigned int v6; // eax
  __int64 v7; // rax
  float v8; // xmm0_4
  RBX::Mechanism **data; // r14
  RBX::Mechanism **v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  RBX::Mechanism **v13; // rsi
  unsigned __int64 v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // rbp
  RBX::Mechanism **v17; // rax
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  RBX::Mechanism **v20; // rsi
  unsigned __int64 v21; // rdi
  __int64 v22; // rsi
  __int64 v23; // rbp
  RBX::Mechanism **v24; // rax
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // rdx
  RBX::Mechanism **v27; // rsi
  unsigned __int64 v28; // rdi
  __int64 v29; // rsi
  __int64 v30; // rbp
  __int64 v31; // rbx
  __int128 v32; // xmm1
  __int128 v33; // xmm1
  __int128 v34; // xmm1
  __int128 v35; // xmm1
  __int64 v36; // rbp
  __int64 v37; // rsi
  __int128 v38; // xmm1
  RBX::Mechanism **v39; // rdi
  unsigned __int64 v40; // rdx
  __int64 v41; // rdi
  __int64 v42; // rbx
  __int64 v43; // rbp
  __int64 v44; // rdx
  unsigned __int64 v45; // rcx
  __int64 v46; // rbx
  __int128 v47; // xmm1
  __int128 v48; // xmm1
  __int128 v49; // xmm1
  __int128 v50; // xmm1
  __int64 v51; // rbp
  __int64 v52; // rsi
  __int128 v53; // xmm1
  RBX::Mechanism **v54; // rdi
  unsigned __int64 v55; // r8
  __int64 v56; // rdi
  __int64 v57; // rbx
  __int64 v58; // rbp
  __int64 v59; // rdx
  unsigned __int64 v60; // rdi
  __int64 v61; // rbx
  __int128 v62; // xmm1
  __int128 v63; // xmm1
  __int128 v64; // xmm1
  __int128 v65; // xmm1
  __int64 v66; // rbp
  __int64 v67; // rsi
  __int128 v68; // xmm1
  RBX::Mechanism **v69; // rdi
  unsigned __int64 v70; // r8
  __int64 v71; // rdi
  __int64 v72; // rbx
  __int64 v73; // rbp
  __int64 v74; // rdx
  unsigned __int64 v75; // rdi

  num = this->num;
  if ( num != n )
  {
    this->num = n;
    numAllocated = this->numAllocated;
    if ( (int)numAllocated < n )
    {
      if ( (_DWORD)numAllocated )
      {
        v6 = 10;
        if ( n >= 10 )
        {
          v7 = 0;
          if ( 8 * (int)numAllocated > 400000 )
          {
            v8 = 1.5;
          }
          else
          {
            LOBYTE(v7) = 8 * (int)numAllocated > 64000;
            v8 = flt_490528[v7];
          }
          v6 = 10;
          if ( n - (int)numAllocated + (int)(float)((float)(int)numAllocated * v8) > 9 )
            v6 = n - numAllocated + (int)(float)((float)(int)numAllocated * v8);
        }
        this->numAllocated = v6;
        data = this->data;
        v24 = (RBX::Mechanism **)RBX::Memory::allocate(8LL * v6);
        this->data = v24;
        if ( this->numAllocated <= num )
          num = this->numAllocated;
        v25 = (unsigned __int64)&v24[num];
        if ( v25 <= (unsigned __int64)v24 )
          goto LABEL_93;
        v26 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
        v27 = data;
        if ( v26 < 4 )
          goto LABEL_50;
        if ( v24 < (RBX::Mechanism **)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8) )
        {
          v27 = data;
          if ( v25 > (unsigned __int64)data )
            goto LABEL_50;
        }
        v28 = v26 & 0xFFFFFFFFFFFFFFFCLL;
        v29 = ((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
        if ( (v26 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
        {
          v31 = v29 - ((((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
          v30 = 0;
          do
          {
            v32 = *(_OWORD *)&data[v30 + 2];
            *(_OWORD *)&v24[v30] = *(_OWORD *)&data[v30];
            *(_OWORD *)&v24[v30 + 2] = v32;
            v33 = *(_OWORD *)&data[v30 + 6];
            *(_OWORD *)&v24[v30 + 4] = *(_OWORD *)&data[v30 + 4];
            *(_OWORD *)&v24[v30 + 6] = v33;
            v34 = *(_OWORD *)&data[v30 + 10];
            *(_OWORD *)&v24[v30 + 8] = *(_OWORD *)&data[v30 + 8];
            *(_OWORD *)&v24[v30 + 10] = v34;
            v35 = *(_OWORD *)&data[v30 + 14];
            *(_OWORD *)&v24[v30 + 12] = *(_OWORD *)&data[v30 + 12];
            *(_OWORD *)&v24[v30 + 14] = v35;
            v30 += 16;
            v31 += 4;
          }
          while ( v31 );
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          {
LABEL_48:
            if ( v26 != v28 )
            {
              v27 = &data[v28];
              v24 += v28;
LABEL_50:
              v39 = v24 + 1;
              if ( v25 > (unsigned __int64)(v24 + 1) )
                v39 = (RBX::Mechanism **)v25;
              v40 = (unsigned __int64)v39 + ~(unsigned __int64)v24;
              v41 = ((unsigned __int8)((unsigned int)((_DWORD)v39 + ~(_DWORD)v24) >> 3) + 1) & 7;
              if ( v41 )
              {
                v42 = 0;
                v43 = 0;
                do
                {
                  v24[v42] = v27[v42];
                  v43 -= 8;
                  ++v42;
                }
                while ( v41 != v42 );
                v27 = (RBX::Mechanism **)((char *)v27 - v43);
                v24 = (RBX::Mechanism **)((char *)v24 - v43);
              }
              if ( v40 >= 0x38 )
              {
                v44 = 0;
                do
                {
                  v24[v44] = v27[v44];
                  v24[v44 + 1] = v27[v44 + 1];
                  v24[v44 + 2] = v27[v44 + 2];
                  v24[v44 + 3] = v27[v44 + 3];
                  v24[v44 + 4] = v27[v44 + 4];
                  v24[v44 + 5] = v27[v44 + 5];
                  v24[v44 + 6] = v27[v44 + 6];
                  v24[v44 + 7] = v27[v44 + 7];
                  v45 = (unsigned __int64)&v24[v44 + 8];
                  v44 += 8;
                }
                while ( v45 < v25 );
              }
            }
LABEL_93:
            RBX::Memory::deallocate(data);
            return;
          }
        }
        else
        {
          v30 = 0;
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
            goto LABEL_48;
        }
        v36 = 8 * v30 + 16;
        v37 = -v29;
        do
        {
          v38 = *(_OWORD *)((char *)data + v36);
          *(_OWORD *)((char *)v24 + v36 - 16) = *(_OWORD *)((char *)data + v36 - 16);
          *(_OWORD *)((char *)v24 + v36) = v38;
          v36 += 32;
          ++v37;
        }
        while ( v37 );
        goto LABEL_48;
      }
      this->numAllocated = n;
      data = this->data;
      v17 = (RBX::Mechanism **)RBX::Memory::allocate(8LL * n);
      this->data = v17;
      if ( this->numAllocated <= num )
        num = this->numAllocated;
      v18 = (unsigned __int64)&v17[num];
      if ( v18 <= (unsigned __int64)v17 )
        goto LABEL_93;
      v19 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
      v20 = data;
      if ( v19 < 4
        || v17 < (RBX::Mechanism **)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8)
        && (v20 = data, v18 > (unsigned __int64)data) )
      {
LABEL_84:
        v69 = v17 + 1;
        if ( v18 > (unsigned __int64)(v17 + 1) )
          v69 = (RBX::Mechanism **)v18;
        v70 = (unsigned __int64)v69 + ~(unsigned __int64)v17;
        v71 = ((unsigned __int8)((unsigned int)((_DWORD)v69 + ~(_DWORD)v17) >> 3) + 1) & 7;
        if ( v71 )
        {
          v72 = 0;
          v73 = 0;
          do
          {
            v17[v72] = v20[v72];
            v73 -= 8;
            ++v72;
          }
          while ( v71 != v72 );
          v20 = (RBX::Mechanism **)((char *)v20 - v73);
          v17 = (RBX::Mechanism **)((char *)v17 - v73);
        }
        if ( v70 >= 0x38 )
        {
          v74 = 0;
          do
          {
            v17[v74] = v20[v74];
            v17[v74 + 1] = v20[v74 + 1];
            v17[v74 + 2] = v20[v74 + 2];
            v17[v74 + 3] = v20[v74 + 3];
            v17[v74 + 4] = v20[v74 + 4];
            v17[v74 + 5] = v20[v74 + 5];
            v17[v74 + 6] = v20[v74 + 6];
            v17[v74 + 7] = v20[v74 + 7];
            v75 = (unsigned __int64)&v17[v74 + 8];
            v74 += 8;
          }
          while ( v75 < v18 );
        }
        goto LABEL_93;
      }
      v21 = v19 & 0xFFFFFFFFFFFFFFFCLL;
      v22 = ((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
      if ( (v19 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
      {
        v61 = v22 - ((((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
        v23 = 0;
        do
        {
          v62 = *(_OWORD *)&data[v23 + 2];
          *(_OWORD *)&v17[v23] = *(_OWORD *)&data[v23];
          *(_OWORD *)&v17[v23 + 2] = v62;
          v63 = *(_OWORD *)&data[v23 + 6];
          *(_OWORD *)&v17[v23 + 4] = *(_OWORD *)&data[v23 + 4];
          *(_OWORD *)&v17[v23 + 6] = v63;
          v64 = *(_OWORD *)&data[v23 + 10];
          *(_OWORD *)&v17[v23 + 8] = *(_OWORD *)&data[v23 + 8];
          *(_OWORD *)&v17[v23 + 10] = v64;
          v65 = *(_OWORD *)&data[v23 + 14];
          *(_OWORD *)&v17[v23 + 12] = *(_OWORD *)&data[v23 + 12];
          *(_OWORD *)&v17[v23 + 14] = v65;
          v23 += 16;
          v61 += 4;
        }
        while ( v61 );
        if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          goto LABEL_82;
      }
      else
      {
        v23 = 0;
        if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        {
LABEL_82:
          if ( v19 == v21 )
            goto LABEL_93;
          v20 = &data[v21];
          v17 += v21;
          goto LABEL_84;
        }
      }
      v66 = 8 * v23 + 16;
      v67 = -v22;
      do
      {
        v68 = *(_OWORD *)((char *)data + v66);
        *(_OWORD *)((char *)v17 + v66 - 16) = *(_OWORD *)((char *)data + v66 - 16);
        *(_OWORD *)((char *)v17 + v66) = v68;
        v66 += 32;
        ++v67;
      }
      while ( v67 );
      goto LABEL_82;
    }
    if ( n < 11 || (int)numAllocated / 3 < n || !shrinkIfNecessary )
      return;
    if ( num > n )
      num = n;
    data = this->data;
    v10 = (RBX::Mechanism **)RBX::Memory::allocate(8 * numAllocated);
    this->data = v10;
    if ( this->numAllocated <= num )
      num = this->numAllocated;
    v11 = (unsigned __int64)&v10[num];
    if ( v11 <= (unsigned __int64)v10 )
      goto LABEL_93;
    v12 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
    v13 = data;
    if ( v12 < 4
      || v10 < (RBX::Mechanism **)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8)
      && (v13 = data, v11 > (unsigned __int64)data) )
    {
LABEL_67:
      v54 = v10 + 1;
      if ( v11 > (unsigned __int64)(v10 + 1) )
        v54 = (RBX::Mechanism **)v11;
      v55 = (unsigned __int64)v54 + ~(unsigned __int64)v10;
      v56 = ((unsigned __int8)((unsigned int)((_DWORD)v54 + ~(_DWORD)v10) >> 3) + 1) & 7;
      if ( v56 )
      {
        v57 = 0;
        v58 = 0;
        do
        {
          v10[v57] = v13[v57];
          v58 -= 8;
          ++v57;
        }
        while ( v56 != v57 );
        v13 = (RBX::Mechanism **)((char *)v13 - v58);
        v10 = (RBX::Mechanism **)((char *)v10 - v58);
      }
      if ( v55 >= 0x38 )
      {
        v59 = 0;
        do
        {
          v10[v59] = v13[v59];
          v10[v59 + 1] = v13[v59 + 1];
          v10[v59 + 2] = v13[v59 + 2];
          v10[v59 + 3] = v13[v59 + 3];
          v10[v59 + 4] = v13[v59 + 4];
          v10[v59 + 5] = v13[v59 + 5];
          v10[v59 + 6] = v13[v59 + 6];
          v10[v59 + 7] = v13[v59 + 7];
          v60 = (unsigned __int64)&v10[v59 + 8];
          v59 += 8;
        }
        while ( v60 < v11 );
      }
      goto LABEL_93;
    }
    v14 = v12 & 0xFFFFFFFFFFFFFFFCLL;
    v15 = ((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (v12 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v46 = v15 - ((((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v16 = 0;
      do
      {
        v47 = *(_OWORD *)&data[v16 + 2];
        *(_OWORD *)&v10[v16] = *(_OWORD *)&data[v16];
        *(_OWORD *)&v10[v16 + 2] = v47;
        v48 = *(_OWORD *)&data[v16 + 6];
        *(_OWORD *)&v10[v16 + 4] = *(_OWORD *)&data[v16 + 4];
        *(_OWORD *)&v10[v16 + 6] = v48;
        v49 = *(_OWORD *)&data[v16 + 10];
        *(_OWORD *)&v10[v16 + 8] = *(_OWORD *)&data[v16 + 8];
        *(_OWORD *)&v10[v16 + 10] = v49;
        v50 = *(_OWORD *)&data[v16 + 14];
        *(_OWORD *)&v10[v16 + 12] = *(_OWORD *)&data[v16 + 12];
        *(_OWORD *)&v10[v16 + 14] = v50;
        v16 += 16;
        v46 += 4;
      }
      while ( v46 );
      if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_65;
    }
    else
    {
      v16 = 0;
      if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_65:
        if ( v12 == v14 )
          goto LABEL_93;
        v13 = &data[v14];
        v10 += v14;
        goto LABEL_67;
      }
    }
    v51 = 8 * v16 + 16;
    v52 = -v15;
    do
    {
      v53 = *(_OWORD *)((char *)data + v51);
      *(_OWORD *)((char *)v10 + v51 - 16) = *(_OWORD *)((char *)data + v51 - 16);
      *(_OWORD *)((char *)v10 + v51) = v53;
      v51 += 32;
      ++v52;
    }
    while ( v52 );
    goto LABEL_65;
  }
}


// Address: 0x1e5a5a0 | Name: _ZN3G3D5ArrayIPN3RBX9MechanismELi10ELm32EE6appendERKS3_
void __fastcall G3D::Array<RBX::Mechanism *,10,32ul>::append(
        G3D::Array<RBX::Mechanism *,10,32> *this,
        RBX::Mechanism *const *value)
{
  RBX::Mechanism *v2; // rax
  __int64 num; // rsi
  RBX::Mechanism **data; // rax
  RBX::Mechanism *v6; // [rsp+0h] [rbp-18h] BYREF

  v6 = v2;
  num = this->num;
  data = this->data;
  if ( (int)num >= this->numAllocated )
  {
    if ( data > value || &data[num] <= value )
    {
      G3D::Array<RBX::Mechanism *,10,32ul>::resize(this, num + 1, 0);
      this->data[this->num - 1] = *value;
    }
    else
    {
      v6 = *value;
      G3D::Array<RBX::Mechanism *,10,32ul>::append(this, &v6);
    }
  }
  else
  {
    data[num] = *value;
    this->num = num + 1;
  }
}


// Address: 0x1e5b080 | Name: _ZN3G3D5ArrayIPN3RBX12SpanningEdgeELi10ELm32EE6appendERKS3_
void __fastcall G3D::Array<RBX::SpanningEdge *,10,32ul>::append(
        G3D::Array<RBX::SpanningEdge *,10,32> *this,
        RBX::SpanningEdge *const *value)
{
  RBX::SpanningEdge *v2; // rax
  __int64 num; // rsi
  RBX::SpanningEdge **data; // rax
  RBX::SpanningEdge *v6; // [rsp+0h] [rbp-18h] BYREF

  v6 = v2;
  num = this->num;
  data = this->data;
  if ( (int)num >= this->numAllocated )
  {
    if ( data > value || &data[num] <= value )
    {
      G3D::Array<RBX::SpanningEdge *,10,32ul>::resize(this, num + 1, 0);
      this->data[this->num - 1] = *value;
    }
    else
    {
      v6 = *value;
      G3D::Array<RBX::SpanningEdge *,10,32ul>::append(this, &v6);
    }
  }
  else
  {
    data[num] = *value;
    this->num = num + 1;
  }
}


// Address: 0x1e5b360 | Name: _ZN3G3D5ArrayIPN3RBX12SpanningEdgeELi10ELm32EE6resizeEib
void __fastcall G3D::Array<RBX::SpanningEdge *,10,32ul>::resize(
        G3D::Array<RBX::SpanningEdge *,10,32> *this,
        int n,
        bool shrinkIfNecessary)
{
  int num; // ebp
  __int64 numAllocated; // rdi
  unsigned int v6; // eax
  __int64 v7; // rax
  float v8; // xmm0_4
  RBX::SpanningEdge **data; // r14
  RBX::SpanningEdge **v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  RBX::SpanningEdge **v13; // rsi
  unsigned __int64 v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // rbp
  RBX::SpanningEdge **v17; // rax
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  RBX::SpanningEdge **v20; // rsi
  unsigned __int64 v21; // rdi
  __int64 v22; // rsi
  __int64 v23; // rbp
  RBX::SpanningEdge **v24; // rax
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // rdx
  RBX::SpanningEdge **v27; // rsi
  unsigned __int64 v28; // rdi
  __int64 v29; // rsi
  __int64 v30; // rbp
  __int64 v31; // rbx
  __int128 v32; // xmm1
  __int128 v33; // xmm1
  __int128 v34; // xmm1
  __int128 v35; // xmm1
  __int64 v36; // rbp
  __int64 v37; // rsi
  __int128 v38; // xmm1
  RBX::SpanningEdge **v39; // rdi
  unsigned __int64 v40; // rdx
  __int64 v41; // rdi
  __int64 v42; // rbx
  __int64 v43; // rbp
  __int64 v44; // rdx
  unsigned __int64 v45; // rcx
  __int64 v46; // rbx
  __int128 v47; // xmm1
  __int128 v48; // xmm1
  __int128 v49; // xmm1
  __int128 v50; // xmm1
  __int64 v51; // rbp
  __int64 v52; // rsi
  __int128 v53; // xmm1
  RBX::SpanningEdge **v54; // rdi
  unsigned __int64 v55; // r8
  __int64 v56; // rdi
  __int64 v57; // rbx
  __int64 v58; // rbp
  __int64 v59; // rdx
  unsigned __int64 v60; // rdi
  __int64 v61; // rbx
  __int128 v62; // xmm1
  __int128 v63; // xmm1
  __int128 v64; // xmm1
  __int128 v65; // xmm1
  __int64 v66; // rbp
  __int64 v67; // rsi
  __int128 v68; // xmm1
  RBX::SpanningEdge **v69; // rdi
  unsigned __int64 v70; // r8
  __int64 v71; // rdi
  __int64 v72; // rbx
  __int64 v73; // rbp
  __int64 v74; // rdx
  unsigned __int64 v75; // rdi

  num = this->num;
  if ( num != n )
  {
    this->num = n;
    numAllocated = this->numAllocated;
    if ( (int)numAllocated < n )
    {
      if ( (_DWORD)numAllocated )
      {
        v6 = 10;
        if ( n >= 10 )
        {
          v7 = 0;
          if ( 8 * (int)numAllocated > 400000 )
          {
            v8 = 1.5;
          }
          else
          {
            LOBYTE(v7) = 8 * (int)numAllocated > 64000;
            v8 = flt_490528[v7];
          }
          v6 = 10;
          if ( n - (int)numAllocated + (int)(float)((float)(int)numAllocated * v8) > 9 )
            v6 = n - numAllocated + (int)(float)((float)(int)numAllocated * v8);
        }
        this->numAllocated = v6;
        data = this->data;
        v24 = (RBX::SpanningEdge **)RBX::Memory::allocate(8LL * v6);
        this->data = v24;
        if ( this->numAllocated <= num )
          num = this->numAllocated;
        v25 = (unsigned __int64)&v24[num];
        if ( v25 <= (unsigned __int64)v24 )
          goto LABEL_93;
        v26 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
        v27 = data;
        if ( v26 < 4 )
          goto LABEL_50;
        if ( v24 < (RBX::SpanningEdge **)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8) )
        {
          v27 = data;
          if ( v25 > (unsigned __int64)data )
            goto LABEL_50;
        }
        v28 = v26 & 0xFFFFFFFFFFFFFFFCLL;
        v29 = ((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
        if ( (v26 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
        {
          v31 = v29 - ((((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
          v30 = 0;
          do
          {
            v32 = *(_OWORD *)&data[v30 + 2];
            *(_OWORD *)&v24[v30] = *(_OWORD *)&data[v30];
            *(_OWORD *)&v24[v30 + 2] = v32;
            v33 = *(_OWORD *)&data[v30 + 6];
            *(_OWORD *)&v24[v30 + 4] = *(_OWORD *)&data[v30 + 4];
            *(_OWORD *)&v24[v30 + 6] = v33;
            v34 = *(_OWORD *)&data[v30 + 10];
            *(_OWORD *)&v24[v30 + 8] = *(_OWORD *)&data[v30 + 8];
            *(_OWORD *)&v24[v30 + 10] = v34;
            v35 = *(_OWORD *)&data[v30 + 14];
            *(_OWORD *)&v24[v30 + 12] = *(_OWORD *)&data[v30 + 12];
            *(_OWORD *)&v24[v30 + 14] = v35;
            v30 += 16;
            v31 += 4;
          }
          while ( v31 );
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          {
LABEL_48:
            if ( v26 != v28 )
            {
              v27 = &data[v28];
              v24 += v28;
LABEL_50:
              v39 = v24 + 1;
              if ( v25 > (unsigned __int64)(v24 + 1) )
                v39 = (RBX::SpanningEdge **)v25;
              v40 = (unsigned __int64)v39 + ~(unsigned __int64)v24;
              v41 = ((unsigned __int8)((unsigned int)((_DWORD)v39 + ~(_DWORD)v24) >> 3) + 1) & 7;
              if ( v41 )
              {
                v42 = 0;
                v43 = 0;
                do
                {
                  v24[v42] = v27[v42];
                  v43 -= 8;
                  ++v42;
                }
                while ( v41 != v42 );
                v27 = (RBX::SpanningEdge **)((char *)v27 - v43);
                v24 = (RBX::SpanningEdge **)((char *)v24 - v43);
              }
              if ( v40 >= 0x38 )
              {
                v44 = 0;
                do
                {
                  v24[v44] = v27[v44];
                  v24[v44 + 1] = v27[v44 + 1];
                  v24[v44 + 2] = v27[v44 + 2];
                  v24[v44 + 3] = v27[v44 + 3];
                  v24[v44 + 4] = v27[v44 + 4];
                  v24[v44 + 5] = v27[v44 + 5];
                  v24[v44 + 6] = v27[v44 + 6];
                  v24[v44 + 7] = v27[v44 + 7];
                  v45 = (unsigned __int64)&v24[v44 + 8];
                  v44 += 8;
                }
                while ( v45 < v25 );
              }
            }
LABEL_93:
            RBX::Memory::deallocate(data);
            return;
          }
        }
        else
        {
          v30 = 0;
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
            goto LABEL_48;
        }
        v36 = 8 * v30 + 16;
        v37 = -v29;
        do
        {
          v38 = *(_OWORD *)((char *)data + v36);
          *(_OWORD *)((char *)v24 + v36 - 16) = *(_OWORD *)((char *)data + v36 - 16);
          *(_OWORD *)((char *)v24 + v36) = v38;
          v36 += 32;
          ++v37;
        }
        while ( v37 );
        goto LABEL_48;
      }
      this->numAllocated = n;
      data = this->data;
      v17 = (RBX::SpanningEdge **)RBX::Memory::allocate(8LL * n);
      this->data = v17;
      if ( this->numAllocated <= num )
        num = this->numAllocated;
      v18 = (unsigned __int64)&v17[num];
      if ( v18 <= (unsigned __int64)v17 )
        goto LABEL_93;
      v19 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
      v20 = data;
      if ( v19 < 4
        || v17 < (RBX::SpanningEdge **)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8)
        && (v20 = data, v18 > (unsigned __int64)data) )
      {
LABEL_84:
        v69 = v17 + 1;
        if ( v18 > (unsigned __int64)(v17 + 1) )
          v69 = (RBX::SpanningEdge **)v18;
        v70 = (unsigned __int64)v69 + ~(unsigned __int64)v17;
        v71 = ((unsigned __int8)((unsigned int)((_DWORD)v69 + ~(_DWORD)v17) >> 3) + 1) & 7;
        if ( v71 )
        {
          v72 = 0;
          v73 = 0;
          do
          {
            v17[v72] = v20[v72];
            v73 -= 8;
            ++v72;
          }
          while ( v71 != v72 );
          v20 = (RBX::SpanningEdge **)((char *)v20 - v73);
          v17 = (RBX::SpanningEdge **)((char *)v17 - v73);
        }
        if ( v70 >= 0x38 )
        {
          v74 = 0;
          do
          {
            v17[v74] = v20[v74];
            v17[v74 + 1] = v20[v74 + 1];
            v17[v74 + 2] = v20[v74 + 2];
            v17[v74 + 3] = v20[v74 + 3];
            v17[v74 + 4] = v20[v74 + 4];
            v17[v74 + 5] = v20[v74 + 5];
            v17[v74 + 6] = v20[v74 + 6];
            v17[v74 + 7] = v20[v74 + 7];
            v75 = (unsigned __int64)&v17[v74 + 8];
            v74 += 8;
          }
          while ( v75 < v18 );
        }
        goto LABEL_93;
      }
      v21 = v19 & 0xFFFFFFFFFFFFFFFCLL;
      v22 = ((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
      if ( (v19 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
      {
        v61 = v22 - ((((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
        v23 = 0;
        do
        {
          v62 = *(_OWORD *)&data[v23 + 2];
          *(_OWORD *)&v17[v23] = *(_OWORD *)&data[v23];
          *(_OWORD *)&v17[v23 + 2] = v62;
          v63 = *(_OWORD *)&data[v23 + 6];
          *(_OWORD *)&v17[v23 + 4] = *(_OWORD *)&data[v23 + 4];
          *(_OWORD *)&v17[v23 + 6] = v63;
          v64 = *(_OWORD *)&data[v23 + 10];
          *(_OWORD *)&v17[v23 + 8] = *(_OWORD *)&data[v23 + 8];
          *(_OWORD *)&v17[v23 + 10] = v64;
          v65 = *(_OWORD *)&data[v23 + 14];
          *(_OWORD *)&v17[v23 + 12] = *(_OWORD *)&data[v23 + 12];
          *(_OWORD *)&v17[v23 + 14] = v65;
          v23 += 16;
          v61 += 4;
        }
        while ( v61 );
        if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          goto LABEL_82;
      }
      else
      {
        v23 = 0;
        if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        {
LABEL_82:
          if ( v19 == v21 )
            goto LABEL_93;
          v20 = &data[v21];
          v17 += v21;
          goto LABEL_84;
        }
      }
      v66 = 8 * v23 + 16;
      v67 = -v22;
      do
      {
        v68 = *(_OWORD *)((char *)data + v66);
        *(_OWORD *)((char *)v17 + v66 - 16) = *(_OWORD *)((char *)data + v66 - 16);
        *(_OWORD *)((char *)v17 + v66) = v68;
        v66 += 32;
        ++v67;
      }
      while ( v67 );
      goto LABEL_82;
    }
    if ( n < 11 || (int)numAllocated / 3 < n || !shrinkIfNecessary )
      return;
    if ( num > n )
      num = n;
    data = this->data;
    v10 = (RBX::SpanningEdge **)RBX::Memory::allocate(8 * numAllocated);
    this->data = v10;
    if ( this->numAllocated <= num )
      num = this->numAllocated;
    v11 = (unsigned __int64)&v10[num];
    if ( v11 <= (unsigned __int64)v10 )
      goto LABEL_93;
    v12 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
    v13 = data;
    if ( v12 < 4
      || v10 < (RBX::SpanningEdge **)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8)
      && (v13 = data, v11 > (unsigned __int64)data) )
    {
LABEL_67:
      v54 = v10 + 1;
      if ( v11 > (unsigned __int64)(v10 + 1) )
        v54 = (RBX::SpanningEdge **)v11;
      v55 = (unsigned __int64)v54 + ~(unsigned __int64)v10;
      v56 = ((unsigned __int8)((unsigned int)((_DWORD)v54 + ~(_DWORD)v10) >> 3) + 1) & 7;
      if ( v56 )
      {
        v57 = 0;
        v58 = 0;
        do
        {
          v10[v57] = v13[v57];
          v58 -= 8;
          ++v57;
        }
        while ( v56 != v57 );
        v13 = (RBX::SpanningEdge **)((char *)v13 - v58);
        v10 = (RBX::SpanningEdge **)((char *)v10 - v58);
      }
      if ( v55 >= 0x38 )
      {
        v59 = 0;
        do
        {
          v10[v59] = v13[v59];
          v10[v59 + 1] = v13[v59 + 1];
          v10[v59 + 2] = v13[v59 + 2];
          v10[v59 + 3] = v13[v59 + 3];
          v10[v59 + 4] = v13[v59 + 4];
          v10[v59 + 5] = v13[v59 + 5];
          v10[v59 + 6] = v13[v59 + 6];
          v10[v59 + 7] = v13[v59 + 7];
          v60 = (unsigned __int64)&v10[v59 + 8];
          v59 += 8;
        }
        while ( v60 < v11 );
      }
      goto LABEL_93;
    }
    v14 = v12 & 0xFFFFFFFFFFFFFFFCLL;
    v15 = ((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (v12 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v46 = v15 - ((((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v16 = 0;
      do
      {
        v47 = *(_OWORD *)&data[v16 + 2];
        *(_OWORD *)&v10[v16] = *(_OWORD *)&data[v16];
        *(_OWORD *)&v10[v16 + 2] = v47;
        v48 = *(_OWORD *)&data[v16 + 6];
        *(_OWORD *)&v10[v16 + 4] = *(_OWORD *)&data[v16 + 4];
        *(_OWORD *)&v10[v16 + 6] = v48;
        v49 = *(_OWORD *)&data[v16 + 10];
        *(_OWORD *)&v10[v16 + 8] = *(_OWORD *)&data[v16 + 8];
        *(_OWORD *)&v10[v16 + 10] = v49;
        v50 = *(_OWORD *)&data[v16 + 14];
        *(_OWORD *)&v10[v16 + 12] = *(_OWORD *)&data[v16 + 12];
        *(_OWORD *)&v10[v16 + 14] = v50;
        v16 += 16;
        v46 += 4;
      }
      while ( v46 );
      if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_65;
    }
    else
    {
      v16 = 0;
      if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_65:
        if ( v12 == v14 )
          goto LABEL_93;
        v13 = &data[v14];
        v10 += v14;
        goto LABEL_67;
      }
    }
    v51 = 8 * v16 + 16;
    v52 = -v15;
    do
    {
      v53 = *(_OWORD *)((char *)data + v51);
      *(_OWORD *)((char *)v10 + v51 - 16) = *(_OWORD *)((char *)data + v51 - 16);
      *(_OWORD *)((char *)v10 + v51) = v53;
      v51 += 32;
      ++v52;
    }
    while ( v52 );
    goto LABEL_65;
  }
}


// Address: 0x1f748c0 | Name: _ZN3G3D5ArrayIPN3RBX10IAdornableELi10ELm32EE6resizeEib
void __fastcall G3D::Array<RBX::IAdornable *,10,32ul>::resize(
        G3D::Array<RBX::IAdornable *,10,32> *this,
        int n,
        bool shrinkIfNecessary)
{
  int num; // ebp
  __int64 numAllocated; // rdi
  unsigned int v6; // eax
  __int64 v7; // rax
  float v8; // xmm0_4
  RBX::IAdornable **data; // r14
  RBX::IAdornable **v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  RBX::IAdornable **v13; // rsi
  unsigned __int64 v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // rbp
  RBX::IAdornable **v17; // rax
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  RBX::IAdornable **v20; // rsi
  unsigned __int64 v21; // rdi
  __int64 v22; // rsi
  __int64 v23; // rbp
  RBX::IAdornable **v24; // rax
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // rdx
  RBX::IAdornable **v27; // rsi
  unsigned __int64 v28; // rdi
  __int64 v29; // rsi
  __int64 v30; // rbp
  __int64 v31; // rbx
  __int128 v32; // xmm1
  __int128 v33; // xmm1
  __int128 v34; // xmm1
  __int128 v35; // xmm1
  __int64 v36; // rbp
  __int64 v37; // rsi
  __int128 v38; // xmm1
  RBX::IAdornable **v39; // rdi
  unsigned __int64 v40; // rdx
  __int64 v41; // rdi
  __int64 v42; // rbx
  __int64 v43; // rbp
  __int64 v44; // rdx
  unsigned __int64 v45; // rcx
  __int64 v46; // rbx
  __int128 v47; // xmm1
  __int128 v48; // xmm1
  __int128 v49; // xmm1
  __int128 v50; // xmm1
  __int64 v51; // rbp
  __int64 v52; // rsi
  __int128 v53; // xmm1
  RBX::IAdornable **v54; // rdi
  unsigned __int64 v55; // r8
  __int64 v56; // rdi
  __int64 v57; // rbx
  __int64 v58; // rbp
  __int64 v59; // rdx
  unsigned __int64 v60; // rdi
  __int64 v61; // rbx
  __int128 v62; // xmm1
  __int128 v63; // xmm1
  __int128 v64; // xmm1
  __int128 v65; // xmm1
  __int64 v66; // rbp
  __int64 v67; // rsi
  __int128 v68; // xmm1
  RBX::IAdornable **v69; // rdi
  unsigned __int64 v70; // r8
  __int64 v71; // rdi
  __int64 v72; // rbx
  __int64 v73; // rbp
  __int64 v74; // rdx
  unsigned __int64 v75; // rdi

  num = this->num;
  if ( num != n )
  {
    this->num = n;
    numAllocated = this->numAllocated;
    if ( (int)numAllocated < n )
    {
      if ( (_DWORD)numAllocated )
      {
        v6 = 10;
        if ( n >= 10 )
        {
          v7 = 0;
          if ( 8 * (int)numAllocated > 400000 )
          {
            v8 = 1.5;
          }
          else
          {
            LOBYTE(v7) = 8 * (int)numAllocated > 64000;
            v8 = flt_490528[v7];
          }
          v6 = 10;
          if ( n - (int)numAllocated + (int)(float)((float)(int)numAllocated * v8) > 9 )
            v6 = n - numAllocated + (int)(float)((float)(int)numAllocated * v8);
        }
        this->numAllocated = v6;
        data = this->data;
        v24 = (RBX::IAdornable **)RBX::Memory::allocate(8LL * v6);
        this->data = v24;
        if ( this->numAllocated <= num )
          num = this->numAllocated;
        v25 = (unsigned __int64)&v24[num];
        if ( v25 <= (unsigned __int64)v24 )
          goto LABEL_93;
        v26 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
        v27 = data;
        if ( v26 < 4 )
          goto LABEL_50;
        if ( v24 < (RBX::IAdornable **)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8) )
        {
          v27 = data;
          if ( v25 > (unsigned __int64)data )
            goto LABEL_50;
        }
        v28 = v26 & 0xFFFFFFFFFFFFFFFCLL;
        v29 = ((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
        if ( (v26 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
        {
          v31 = v29 - ((((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
          v30 = 0;
          do
          {
            v32 = *(_OWORD *)&data[v30 + 2];
            *(_OWORD *)&v24[v30] = *(_OWORD *)&data[v30];
            *(_OWORD *)&v24[v30 + 2] = v32;
            v33 = *(_OWORD *)&data[v30 + 6];
            *(_OWORD *)&v24[v30 + 4] = *(_OWORD *)&data[v30 + 4];
            *(_OWORD *)&v24[v30 + 6] = v33;
            v34 = *(_OWORD *)&data[v30 + 10];
            *(_OWORD *)&v24[v30 + 8] = *(_OWORD *)&data[v30 + 8];
            *(_OWORD *)&v24[v30 + 10] = v34;
            v35 = *(_OWORD *)&data[v30 + 14];
            *(_OWORD *)&v24[v30 + 12] = *(_OWORD *)&data[v30 + 12];
            *(_OWORD *)&v24[v30 + 14] = v35;
            v30 += 16;
            v31 += 4;
          }
          while ( v31 );
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          {
LABEL_48:
            if ( v26 != v28 )
            {
              v27 = &data[v28];
              v24 += v28;
LABEL_50:
              v39 = v24 + 1;
              if ( v25 > (unsigned __int64)(v24 + 1) )
                v39 = (RBX::IAdornable **)v25;
              v40 = (unsigned __int64)v39 + ~(unsigned __int64)v24;
              v41 = ((unsigned __int8)((unsigned int)((_DWORD)v39 + ~(_DWORD)v24) >> 3) + 1) & 7;
              if ( v41 )
              {
                v42 = 0;
                v43 = 0;
                do
                {
                  v24[v42] = v27[v42];
                  v43 -= 8;
                  ++v42;
                }
                while ( v41 != v42 );
                v27 = (RBX::IAdornable **)((char *)v27 - v43);
                v24 = (RBX::IAdornable **)((char *)v24 - v43);
              }
              if ( v40 >= 0x38 )
              {
                v44 = 0;
                do
                {
                  v24[v44] = v27[v44];
                  v24[v44 + 1] = v27[v44 + 1];
                  v24[v44 + 2] = v27[v44 + 2];
                  v24[v44 + 3] = v27[v44 + 3];
                  v24[v44 + 4] = v27[v44 + 4];
                  v24[v44 + 5] = v27[v44 + 5];
                  v24[v44 + 6] = v27[v44 + 6];
                  v24[v44 + 7] = v27[v44 + 7];
                  v45 = (unsigned __int64)&v24[v44 + 8];
                  v44 += 8;
                }
                while ( v45 < v25 );
              }
            }
LABEL_93:
            RBX::Memory::deallocate(data);
            return;
          }
        }
        else
        {
          v30 = 0;
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
            goto LABEL_48;
        }
        v36 = 8 * v30 + 16;
        v37 = -v29;
        do
        {
          v38 = *(_OWORD *)((char *)data + v36);
          *(_OWORD *)((char *)v24 + v36 - 16) = *(_OWORD *)((char *)data + v36 - 16);
          *(_OWORD *)((char *)v24 + v36) = v38;
          v36 += 32;
          ++v37;
        }
        while ( v37 );
        goto LABEL_48;
      }
      this->numAllocated = n;
      data = this->data;
      v17 = (RBX::IAdornable **)RBX::Memory::allocate(8LL * n);
      this->data = v17;
      if ( this->numAllocated <= num )
        num = this->numAllocated;
      v18 = (unsigned __int64)&v17[num];
      if ( v18 <= (unsigned __int64)v17 )
        goto LABEL_93;
      v19 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
      v20 = data;
      if ( v19 < 4
        || v17 < (RBX::IAdornable **)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8)
        && (v20 = data, v18 > (unsigned __int64)data) )
      {
LABEL_84:
        v69 = v17 + 1;
        if ( v18 > (unsigned __int64)(v17 + 1) )
          v69 = (RBX::IAdornable **)v18;
        v70 = (unsigned __int64)v69 + ~(unsigned __int64)v17;
        v71 = ((unsigned __int8)((unsigned int)((_DWORD)v69 + ~(_DWORD)v17) >> 3) + 1) & 7;
        if ( v71 )
        {
          v72 = 0;
          v73 = 0;
          do
          {
            v17[v72] = v20[v72];
            v73 -= 8;
            ++v72;
          }
          while ( v71 != v72 );
          v20 = (RBX::IAdornable **)((char *)v20 - v73);
          v17 = (RBX::IAdornable **)((char *)v17 - v73);
        }
        if ( v70 >= 0x38 )
        {
          v74 = 0;
          do
          {
            v17[v74] = v20[v74];
            v17[v74 + 1] = v20[v74 + 1];
            v17[v74 + 2] = v20[v74 + 2];
            v17[v74 + 3] = v20[v74 + 3];
            v17[v74 + 4] = v20[v74 + 4];
            v17[v74 + 5] = v20[v74 + 5];
            v17[v74 + 6] = v20[v74 + 6];
            v17[v74 + 7] = v20[v74 + 7];
            v75 = (unsigned __int64)&v17[v74 + 8];
            v74 += 8;
          }
          while ( v75 < v18 );
        }
        goto LABEL_93;
      }
      v21 = v19 & 0xFFFFFFFFFFFFFFFCLL;
      v22 = ((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
      if ( (v19 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
      {
        v61 = v22 - ((((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
        v23 = 0;
        do
        {
          v62 = *(_OWORD *)&data[v23 + 2];
          *(_OWORD *)&v17[v23] = *(_OWORD *)&data[v23];
          *(_OWORD *)&v17[v23 + 2] = v62;
          v63 = *(_OWORD *)&data[v23 + 6];
          *(_OWORD *)&v17[v23 + 4] = *(_OWORD *)&data[v23 + 4];
          *(_OWORD *)&v17[v23 + 6] = v63;
          v64 = *(_OWORD *)&data[v23 + 10];
          *(_OWORD *)&v17[v23 + 8] = *(_OWORD *)&data[v23 + 8];
          *(_OWORD *)&v17[v23 + 10] = v64;
          v65 = *(_OWORD *)&data[v23 + 14];
          *(_OWORD *)&v17[v23 + 12] = *(_OWORD *)&data[v23 + 12];
          *(_OWORD *)&v17[v23 + 14] = v65;
          v23 += 16;
          v61 += 4;
        }
        while ( v61 );
        if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          goto LABEL_82;
      }
      else
      {
        v23 = 0;
        if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        {
LABEL_82:
          if ( v19 == v21 )
            goto LABEL_93;
          v20 = &data[v21];
          v17 += v21;
          goto LABEL_84;
        }
      }
      v66 = 8 * v23 + 16;
      v67 = -v22;
      do
      {
        v68 = *(_OWORD *)((char *)data + v66);
        *(_OWORD *)((char *)v17 + v66 - 16) = *(_OWORD *)((char *)data + v66 - 16);
        *(_OWORD *)((char *)v17 + v66) = v68;
        v66 += 32;
        ++v67;
      }
      while ( v67 );
      goto LABEL_82;
    }
    if ( n < 11 || (int)numAllocated / 3 < n || !shrinkIfNecessary )
      return;
    if ( num > n )
      num = n;
    data = this->data;
    v10 = (RBX::IAdornable **)RBX::Memory::allocate(8 * numAllocated);
    this->data = v10;
    if ( this->numAllocated <= num )
      num = this->numAllocated;
    v11 = (unsigned __int64)&v10[num];
    if ( v11 <= (unsigned __int64)v10 )
      goto LABEL_93;
    v12 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
    v13 = data;
    if ( v12 < 4
      || v10 < (RBX::IAdornable **)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8)
      && (v13 = data, v11 > (unsigned __int64)data) )
    {
LABEL_67:
      v54 = v10 + 1;
      if ( v11 > (unsigned __int64)(v10 + 1) )
        v54 = (RBX::IAdornable **)v11;
      v55 = (unsigned __int64)v54 + ~(unsigned __int64)v10;
      v56 = ((unsigned __int8)((unsigned int)((_DWORD)v54 + ~(_DWORD)v10) >> 3) + 1) & 7;
      if ( v56 )
      {
        v57 = 0;
        v58 = 0;
        do
        {
          v10[v57] = v13[v57];
          v58 -= 8;
          ++v57;
        }
        while ( v56 != v57 );
        v13 = (RBX::IAdornable **)((char *)v13 - v58);
        v10 = (RBX::IAdornable **)((char *)v10 - v58);
      }
      if ( v55 >= 0x38 )
      {
        v59 = 0;
        do
        {
          v10[v59] = v13[v59];
          v10[v59 + 1] = v13[v59 + 1];
          v10[v59 + 2] = v13[v59 + 2];
          v10[v59 + 3] = v13[v59 + 3];
          v10[v59 + 4] = v13[v59 + 4];
          v10[v59 + 5] = v13[v59 + 5];
          v10[v59 + 6] = v13[v59 + 6];
          v10[v59 + 7] = v13[v59 + 7];
          v60 = (unsigned __int64)&v10[v59 + 8];
          v59 += 8;
        }
        while ( v60 < v11 );
      }
      goto LABEL_93;
    }
    v14 = v12 & 0xFFFFFFFFFFFFFFFCLL;
    v15 = ((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (v12 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v46 = v15 - ((((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v16 = 0;
      do
      {
        v47 = *(_OWORD *)&data[v16 + 2];
        *(_OWORD *)&v10[v16] = *(_OWORD *)&data[v16];
        *(_OWORD *)&v10[v16 + 2] = v47;
        v48 = *(_OWORD *)&data[v16 + 6];
        *(_OWORD *)&v10[v16 + 4] = *(_OWORD *)&data[v16 + 4];
        *(_OWORD *)&v10[v16 + 6] = v48;
        v49 = *(_OWORD *)&data[v16 + 10];
        *(_OWORD *)&v10[v16 + 8] = *(_OWORD *)&data[v16 + 8];
        *(_OWORD *)&v10[v16 + 10] = v49;
        v50 = *(_OWORD *)&data[v16 + 14];
        *(_OWORD *)&v10[v16 + 12] = *(_OWORD *)&data[v16 + 12];
        *(_OWORD *)&v10[v16 + 14] = v50;
        v16 += 16;
        v46 += 4;
      }
      while ( v46 );
      if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_65;
    }
    else
    {
      v16 = 0;
      if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_65:
        if ( v12 == v14 )
          goto LABEL_93;
        v13 = &data[v14];
        v10 += v14;
        goto LABEL_67;
      }
    }
    v51 = 8 * v16 + 16;
    v52 = -v15;
    do
    {
      v53 = *(_OWORD *)((char *)data + v51);
      *(_OWORD *)((char *)v10 + v51 - 16) = *(_OWORD *)((char *)data + v51 - 16);
      *(_OWORD *)((char *)v10 + v51) = v53;
      v51 += 32;
      ++v52;
    }
    while ( v52 );
    goto LABEL_65;
  }
}


// Address: 0x1f74fd0 | Name: _ZN3G3D5ArrayIPN3RBX10IAdornableELi10ELm32EE6appendERKS3_
void __fastcall G3D::Array<RBX::IAdornable *,10,32ul>::append(
        G3D::Array<RBX::IAdornable *,10,32> *this,
        RBX::IAdornable *const *value)
{
  RBX::IAdornable *v2; // rax
  __int64 num; // rsi
  RBX::IAdornable **data; // rax
  RBX::IAdornable *v6; // [rsp+0h] [rbp-18h] BYREF

  v6 = v2;
  num = this->num;
  data = this->data;
  if ( (int)num >= this->numAllocated )
  {
    if ( data > value || &data[num] <= value )
    {
      G3D::Array<RBX::IAdornable *,10,32ul>::resize(this, num + 1, 0);
      this->data[this->num - 1] = *value;
    }
    else
    {
      v6 = *value;
      G3D::Array<RBX::IAdornable *,10,32ul>::append(this, &v6);
    }
  }
  else
  {
    data[num] = *value;
    this->num = num + 1;
  }
}


// Address: 0x20f3430 | Name: _ZNK3RBX7Frustum13containsPointERKN3G3D7Vector3E
bool __fastcall RBX::Frustum::containsPoint(const RBX::Frustum *this, const RBX::Vector3 *point)
{
  __int64 num; // rcx
  bool result; // al
  G3D::Plane *data; // rdx
  __m128i v5; // xmm1
  float v6; // xmm0_4
  __m128 v7; // xmm1
  __m128 v8; // xmm1
  __int64 v9; // rsi
  __m128 v10; // xmm3

  num = this->faceArray.num;
  result = 1;
  if ( num > 0 )
  {
    data = this->faceArray.data;
    v5 = (__m128i)*(unsigned __int64 *)&point->x;
    v6 = fminf(3.4028235e38, fmaxf(-3.4028235e38, *(float *)v5.m128i_i32));
    v7 = (__m128)_mm_shuffle_epi32(v5, 229);
    v8 = _mm_min_ps(
           *(__m128 *)&stru_3E61A0.x,
           _mm_max_ps((__m128)xmmword_3E7600, _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(point->z), v7, 0), v7, 226)));
    v9 = 0;
    while ( 1 )
    {
      v10 = _mm_mul_ps((__m128)*(unsigned __int64 *)&data->_normal.y, v8);
      if ( (float)(_mm_shuffle_ps(v10, v10, 229).m128_f32[0] + (float)((float)(data->_normal.x * v6) + v10.m128_f32[0])) < data->_distance )
        break;
      ++v9;
      ++data;
      if ( v9 >= num )
        return result;
    }
    return 0;
  }
  return result;
}


// Address: 0x20f38e0 | Name: _ZNK3RBX7Frustum16intersectsSphereERKN3G3D7Vector3Ef
char __fastcall RBX::Frustum::intersectsSphere(
        const RBX::Frustum *this,
        const RBX::Vector3 *center,
        float a3,
        float radius)
{
  __int64 num; // rcx
  char result; // al
  G3D::Plane *data; // rdx
  __m128i v7; // xmm2
  float v8; // xmm1_4
  __m128 v9; // xmm2
  __m128 v10; // xmm2
  __int64 v11; // rsi
  __m128 v12; // xmm4

  num = this->faceArray.num;
  result = 1;
  if ( num > 0 )
  {
    data = this->faceArray.data;
    v7 = (__m128i)*(unsigned __int64 *)&center->x;
    v8 = fminf(3.4028235e38, fmaxf(-3.4028235e38, *(float *)v7.m128i_i32));
    v9 = (__m128)_mm_shuffle_epi32(v7, 229);
    v10 = _mm_min_ps(
            *(__m128 *)&stru_3E61A0.x,
            _mm_max_ps(
              (__m128)xmmword_3E7600,
              _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(center->z), v9, 0), v9, 226)));
    v11 = 0;
    while ( 1 )
    {
      v12 = _mm_mul_ps((__m128)*(unsigned __int64 *)&data->_normal.y, v10);
      if ( (float)(_mm_shuffle_ps(v12, v12, 229).m128_f32[0] + (float)((float)(data->_normal.x * v8) + v12.m128_f32[0])) < (float)(data->_distance - a3) )
        break;
      ++v11;
      ++data;
      if ( v11 >= num )
        return result;
    }
    return 0;
  }
  return result;
}


// Address: 0x20f3980 | Name: _ZN3G3D5ArrayINS_5PlaneELi10ELm32EE6appendERKS1_
void __fastcall G3D::Array<G3D::Plane,10,32ul>::append(G3D::Array<G3D::Plane,10,32> *this, const G3D::Plane *value)
{
  __int64 num; // rsi
  G3D::Plane *data; // rax
  G3D::Plane v5; // [rsp+0h] [rbp-28h] BYREF

  num = this->num;
  data = this->data;
  if ( (int)num >= this->numAllocated )
  {
    if ( data > value || &data[num] <= value )
    {
      G3D::Array<G3D::Plane,10,32ul>::resize(this, num + 1, 0);
      this->data[this->num - 1] = *value;
    }
    else
    {
      v5 = *value;
      G3D::Array<G3D::Plane,10,32ul>::append(this, &v5);
    }
  }
  else
  {
    data[num] = *value;
    ++this->num;
  }
}


// Address: 0x20f78c0 | Name: _ZN3G3D5ArrayIhLi10ELm32EE6resizeEib
void __fastcall G3D::Array<unsigned char,10,32ul>::resize(
        G3D::Array<unsigned char,10,32> *this,
        int n,
        bool shrinkIfNecessary)
{
  int num; // ebp
  size_t numAllocated; // rdi
  unsigned int v6; // eax
  __int64 v7; // rax
  float v8; // xmm0_4
  unsigned __int8 *data; // r14
  unsigned __int8 *v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int8 *v12; // rsi
  unsigned __int8 *v13; // rdx
  unsigned __int64 v14; // rdx
  unsigned __int8 *v15; // rdx
  unsigned __int8 *v16; // rax
  unsigned __int64 v17; // rcx
  unsigned __int8 *v18; // rsi
  unsigned __int8 *v19; // rdx
  unsigned __int64 v20; // rdx
  unsigned __int8 *v21; // rdx
  unsigned __int8 *v22; // rax
  unsigned __int64 v23; // rcx
  unsigned __int8 *v24; // rsi
  unsigned __int8 *v25; // rdx
  unsigned __int64 v26; // rdx
  unsigned __int8 *v27; // rdx
  unsigned __int64 v28; // rsi
  __int64 v29; // rdi
  __int64 v30; // rbp
  unsigned __int64 v31; // rsi
  __int64 v32; // rdi
  __int64 v33; // rbp
  unsigned __int64 v34; // rsi
  __int64 v35; // rdi
  __int64 v36; // rbp
  __int64 v37; // rbx
  __int128 v38; // xmm1
  __int128 v39; // xmm1
  __int128 v40; // xmm1
  __int128 v41; // xmm1
  __int64 v42; // rbp
  __int64 v43; // rdi
  __int128 v44; // xmm1
  __int64 v45; // rbx
  __int128 v46; // xmm1
  __int128 v47; // xmm1
  __int128 v48; // xmm1
  __int128 v49; // xmm1
  __int64 v50; // rbp
  __int64 v51; // rdi
  __int128 v52; // xmm1
  __int64 v53; // rbx
  __int128 v54; // xmm1
  __int128 v55; // xmm1
  __int128 v56; // xmm1
  __int128 v57; // xmm1
  __int64 v58; // rbp
  __int64 v59; // rdi
  __int128 v60; // xmm1

  num = this->num;
  if ( num != n )
  {
    this->num = n;
    numAllocated = this->numAllocated;
    if ( (int)numAllocated < n )
    {
      if ( (_DWORD)numAllocated )
      {
        v6 = 32;
        if ( n >= 32 )
        {
          v7 = 0;
          if ( (int)numAllocated > 400000 )
          {
            v8 = 1.5;
          }
          else
          {
            LOBYTE(v7) = (int)numAllocated > 64000;
            v8 = flt_490528[v7];
          }
          v6 = 32;
          if ( n - (int)numAllocated + (int)(float)((float)(int)numAllocated * v8) > 31 )
            v6 = n - numAllocated + (int)(float)((float)(int)numAllocated * v8);
        }
        this->numAllocated = v6;
        data = this->data;
        v22 = (unsigned __int8 *)RBX::Memory::allocate(v6);
        this->data = v22;
        if ( this->numAllocated <= num )
          num = this->numAllocated;
        if ( num <= 0 )
          goto LABEL_87;
        v23 = (unsigned __int64)&v22[num];
        v24 = v22 + 1;
        v25 = v22 + 1;
        if ( v23 > (unsigned __int64)(v22 + 1) )
          v25 = &v22[num];
        v26 = v25 - v22;
        if ( v26 < 0x20 )
        {
          v27 = data;
          goto LABEL_68;
        }
        if ( v23 > (unsigned __int64)v24 )
          v24 = &v22[num];
        if ( v22 < &data[v24 - v22] && data < v24 )
        {
          v27 = data;
          goto LABEL_68;
        }
        v28 = v26 & 0xFFFFFFFFFFFFFFE0LL;
        v29 = ((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
        if ( (v26 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
        {
          v37 = v29 - ((((v26 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
          v30 = 0;
          do
          {
            v38 = *(_OWORD *)&data[v30 + 16];
            *(_OWORD *)&v22[v30] = *(_OWORD *)&data[v30];
            *(_OWORD *)&v22[v30 + 16] = v38;
            v39 = *(_OWORD *)&data[v30 + 48];
            *(_OWORD *)&v22[v30 + 32] = *(_OWORD *)&data[v30 + 32];
            *(_OWORD *)&v22[v30 + 48] = v39;
            v40 = *(_OWORD *)&data[v30 + 80];
            *(_OWORD *)&v22[v30 + 64] = *(_OWORD *)&data[v30 + 64];
            *(_OWORD *)&v22[v30 + 80] = v40;
            v41 = *(_OWORD *)&data[v30 + 112];
            *(_OWORD *)&v22[v30 + 96] = *(_OWORD *)&data[v30 + 96];
            *(_OWORD *)&v22[v30 + 112] = v41;
            v30 += 128;
            v37 += 4;
          }
          while ( v37 );
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
          {
LABEL_66:
            if ( v26 != v28 )
            {
              v27 = &data[v28];
              v22 += v28;
              do
LABEL_68:
                *v22++ = *v27++;
              while ( (unsigned __int64)v22 < v23 );
            }
LABEL_87:
            RBX::Memory::deallocate(data);
            return;
          }
        }
        else
        {
          v30 = 0;
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
            goto LABEL_66;
        }
        v42 = v30 + 16;
        v43 = -v29;
        do
        {
          v44 = *(_OWORD *)&data[v42];
          *(_OWORD *)&v22[v42 - 16] = *(_OWORD *)&data[v42 - 16];
          *(_OWORD *)&v22[v42] = v44;
          v42 += 32;
          ++v43;
        }
        while ( v43 );
        goto LABEL_66;
      }
      this->numAllocated = n;
      data = this->data;
      v16 = (unsigned __int8 *)RBX::Memory::allocate(n);
      this->data = v16;
      if ( this->numAllocated <= num )
        num = this->numAllocated;
      if ( num <= 0 )
        goto LABEL_87;
      v17 = (unsigned __int64)&v16[num];
      v18 = v16 + 1;
      v19 = v16 + 1;
      if ( v17 > (unsigned __int64)(v16 + 1) )
        v19 = &v16[num];
      v20 = v19 - v16;
      if ( v20 < 0x20 )
      {
        v21 = data;
        goto LABEL_86;
      }
      if ( v17 > (unsigned __int64)v18 )
        v18 = &v16[num];
      if ( v16 < &data[v18 - v16] && data < v18 )
      {
        v21 = data;
        goto LABEL_86;
      }
      v34 = v20 & 0xFFFFFFFFFFFFFFE0LL;
      v35 = ((unsigned __int8)(((v20 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
      if ( (v20 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
      {
        v53 = v35 - ((((v20 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
        v36 = 0;
        do
        {
          v54 = *(_OWORD *)&data[v36 + 16];
          *(_OWORD *)&v16[v36] = *(_OWORD *)&data[v36];
          *(_OWORD *)&v16[v36 + 16] = v54;
          v55 = *(_OWORD *)&data[v36 + 48];
          *(_OWORD *)&v16[v36 + 32] = *(_OWORD *)&data[v36 + 32];
          *(_OWORD *)&v16[v36 + 48] = v55;
          v56 = *(_OWORD *)&data[v36 + 80];
          *(_OWORD *)&v16[v36 + 64] = *(_OWORD *)&data[v36 + 64];
          *(_OWORD *)&v16[v36 + 80] = v56;
          v57 = *(_OWORD *)&data[v36 + 112];
          *(_OWORD *)&v16[v36 + 96] = *(_OWORD *)&data[v36 + 96];
          *(_OWORD *)&v16[v36 + 112] = v57;
          v36 += 128;
          v53 += 4;
        }
        while ( v53 );
        if ( (((unsigned __int8)(((v20 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
          goto LABEL_84;
      }
      else
      {
        v36 = 0;
        if ( (((unsigned __int8)(((v20 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
        {
LABEL_84:
          if ( v20 == v34 )
            goto LABEL_87;
          v21 = &data[v34];
          v16 += v34;
          do
LABEL_86:
            *v16++ = *v21++;
          while ( (unsigned __int64)v16 < v17 );
          goto LABEL_87;
        }
      }
      v58 = v36 + 16;
      v59 = -v35;
      do
      {
        v60 = *(_OWORD *)&data[v58];
        *(_OWORD *)&v16[v58 - 16] = *(_OWORD *)&data[v58 - 16];
        *(_OWORD *)&v16[v58] = v60;
        v58 += 32;
        ++v59;
      }
      while ( v59 );
      goto LABEL_84;
    }
    if ( n < 33 || (int)numAllocated / 3 < n || !shrinkIfNecessary )
      return;
    if ( num > n )
      num = n;
    data = this->data;
    v10 = (unsigned __int8 *)RBX::Memory::allocate(numAllocated);
    this->data = v10;
    if ( this->numAllocated <= num )
      num = this->numAllocated;
    if ( num <= 0 )
      goto LABEL_87;
    v11 = (unsigned __int64)&v10[num];
    v12 = v10 + 1;
    v13 = v10 + 1;
    if ( v11 > (unsigned __int64)(v10 + 1) )
      v13 = &v10[num];
    v14 = v13 - v10;
    if ( v14 < 0x20 )
    {
      v15 = data;
      goto LABEL_77;
    }
    if ( v11 > (unsigned __int64)v12 )
      v12 = &v10[num];
    if ( v10 < &data[v12 - v10] && data < v12 )
    {
      v15 = data;
      goto LABEL_77;
    }
    v31 = v14 & 0xFFFFFFFFFFFFFFE0LL;
    v32 = ((unsigned __int8)(((v14 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
    if ( (v14 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
    {
      v45 = v32 - ((((v14 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
      v33 = 0;
      do
      {
        v46 = *(_OWORD *)&data[v33 + 16];
        *(_OWORD *)&v10[v33] = *(_OWORD *)&data[v33];
        *(_OWORD *)&v10[v33 + 16] = v46;
        v47 = *(_OWORD *)&data[v33 + 48];
        *(_OWORD *)&v10[v33 + 32] = *(_OWORD *)&data[v33 + 32];
        *(_OWORD *)&v10[v33 + 48] = v47;
        v48 = *(_OWORD *)&data[v33 + 80];
        *(_OWORD *)&v10[v33 + 64] = *(_OWORD *)&data[v33 + 64];
        *(_OWORD *)&v10[v33 + 80] = v48;
        v49 = *(_OWORD *)&data[v33 + 112];
        *(_OWORD *)&v10[v33 + 96] = *(_OWORD *)&data[v33 + 96];
        *(_OWORD *)&v10[v33 + 112] = v49;
        v33 += 128;
        v45 += 4;
      }
      while ( v45 );
      if ( (((unsigned __int8)(((v14 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
        goto LABEL_75;
    }
    else
    {
      v33 = 0;
      if ( (((unsigned __int8)(((v14 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
      {
LABEL_75:
        if ( v14 == v31 )
          goto LABEL_87;
        v15 = &data[v31];
        v10 += v31;
        do
LABEL_77:
          *v10++ = *v15++;
        while ( (unsigned __int64)v10 < v11 );
        goto LABEL_87;
      }
    }
    v50 = v33 + 16;
    v51 = -v32;
    do
    {
      v52 = *(_OWORD *)&data[v50];
      *(_OWORD *)&v10[v50 - 16] = *(_OWORD *)&data[v50 - 16];
      *(_OWORD *)&v10[v50] = v52;
      v50 += 32;
      ++v51;
    }
    while ( v51 );
    goto LABEL_75;
  }
}


// Address: 0x20f7db0 | Name: _ZN3G3D5ArrayIaLi10ELm32EE6resizeEib
void __fastcall G3D::Array<signed char,10,32ul>::resize(
        G3D::Array<signed char,10,32> *this,
        int n,
        bool shrinkIfNecessary)
{
  int num; // ebp
  size_t numAllocated; // rdi
  unsigned int v6; // eax
  __int64 v7; // rax
  float v8; // xmm0_4
  char *data; // r14
  char *v10; // rax
  unsigned __int64 v11; // rcx
  char *v12; // rsi
  char *v13; // rdx
  unsigned __int64 v14; // rdx
  char *v15; // rdx
  char *v16; // rax
  unsigned __int64 v17; // rcx
  char *v18; // rsi
  char *v19; // rdx
  unsigned __int64 v20; // rdx
  char *v21; // rdx
  char *v22; // rax
  unsigned __int64 v23; // rcx
  char *v24; // rsi
  char *v25; // rdx
  unsigned __int64 v26; // rdx
  char *v27; // rdx
  unsigned __int64 v28; // rsi
  __int64 v29; // rdi
  __int64 v30; // rbp
  unsigned __int64 v31; // rsi
  __int64 v32; // rdi
  __int64 v33; // rbp
  unsigned __int64 v34; // rsi
  __int64 v35; // rdi
  __int64 v36; // rbp
  __int64 v37; // rbx
  __int128 v38; // xmm1
  __int128 v39; // xmm1
  __int128 v40; // xmm1
  __int128 v41; // xmm1
  __int64 v42; // rbp
  __int64 v43; // rdi
  __int128 v44; // xmm1
  __int64 v45; // rbx
  __int128 v46; // xmm1
  __int128 v47; // xmm1
  __int128 v48; // xmm1
  __int128 v49; // xmm1
  __int64 v50; // rbp
  __int64 v51; // rdi
  __int128 v52; // xmm1
  __int64 v53; // rbx
  __int128 v54; // xmm1
  __int128 v55; // xmm1
  __int128 v56; // xmm1
  __int128 v57; // xmm1
  __int64 v58; // rbp
  __int64 v59; // rdi
  __int128 v60; // xmm1

  num = this->num;
  if ( num != n )
  {
    this->num = n;
    numAllocated = this->numAllocated;
    if ( (int)numAllocated < n )
    {
      if ( (_DWORD)numAllocated )
      {
        v6 = 32;
        if ( n >= 32 )
        {
          v7 = 0;
          if ( (int)numAllocated > 400000 )
          {
            v8 = 1.5;
          }
          else
          {
            LOBYTE(v7) = (int)numAllocated > 64000;
            v8 = flt_490528[v7];
          }
          v6 = 32;
          if ( n - (int)numAllocated + (int)(float)((float)(int)numAllocated * v8) > 31 )
            v6 = n - numAllocated + (int)(float)((float)(int)numAllocated * v8);
        }
        this->numAllocated = v6;
        data = this->data;
        v22 = (char *)RBX::Memory::allocate(v6);
        this->data = v22;
        if ( this->numAllocated <= num )
          num = this->numAllocated;
        if ( num <= 0 )
          goto LABEL_87;
        v23 = (unsigned __int64)&v22[num];
        v24 = v22 + 1;
        v25 = v22 + 1;
        if ( v23 > (unsigned __int64)(v22 + 1) )
          v25 = &v22[num];
        v26 = v25 - v22;
        if ( v26 < 0x20 )
        {
          v27 = data;
          goto LABEL_68;
        }
        if ( v23 > (unsigned __int64)v24 )
          v24 = &v22[num];
        if ( v22 < &data[v24 - v22] && data < v24 )
        {
          v27 = data;
          goto LABEL_68;
        }
        v28 = v26 & 0xFFFFFFFFFFFFFFE0LL;
        v29 = ((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
        if ( (v26 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
        {
          v37 = v29 - ((((v26 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
          v30 = 0;
          do
          {
            v38 = *(_OWORD *)&data[v30 + 16];
            *(_OWORD *)&v22[v30] = *(_OWORD *)&data[v30];
            *(_OWORD *)&v22[v30 + 16] = v38;
            v39 = *(_OWORD *)&data[v30 + 48];
            *(_OWORD *)&v22[v30 + 32] = *(_OWORD *)&data[v30 + 32];
            *(_OWORD *)&v22[v30 + 48] = v39;
            v40 = *(_OWORD *)&data[v30 + 80];
            *(_OWORD *)&v22[v30 + 64] = *(_OWORD *)&data[v30 + 64];
            *(_OWORD *)&v22[v30 + 80] = v40;
            v41 = *(_OWORD *)&data[v30 + 112];
            *(_OWORD *)&v22[v30 + 96] = *(_OWORD *)&data[v30 + 96];
            *(_OWORD *)&v22[v30 + 112] = v41;
            v30 += 128;
            v37 += 4;
          }
          while ( v37 );
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
          {
LABEL_66:
            if ( v26 != v28 )
            {
              v27 = &data[v28];
              v22 += v28;
              do
LABEL_68:
                *v22++ = *v27++;
              while ( (unsigned __int64)v22 < v23 );
            }
LABEL_87:
            RBX::Memory::deallocate(data);
            return;
          }
        }
        else
        {
          v30 = 0;
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
            goto LABEL_66;
        }
        v42 = v30 + 16;
        v43 = -v29;
        do
        {
          v44 = *(_OWORD *)&data[v42];
          *(_OWORD *)&v22[v42 - 16] = *(_OWORD *)&data[v42 - 16];
          *(_OWORD *)&v22[v42] = v44;
          v42 += 32;
          ++v43;
        }
        while ( v43 );
        goto LABEL_66;
      }
      this->numAllocated = n;
      data = this->data;
      v16 = (char *)RBX::Memory::allocate(n);
      this->data = v16;
      if ( this->numAllocated <= num )
        num = this->numAllocated;
      if ( num <= 0 )
        goto LABEL_87;
      v17 = (unsigned __int64)&v16[num];
      v18 = v16 + 1;
      v19 = v16 + 1;
      if ( v17 > (unsigned __int64)(v16 + 1) )
        v19 = &v16[num];
      v20 = v19 - v16;
      if ( v20 < 0x20 )
      {
        v21 = data;
        goto LABEL_86;
      }
      if ( v17 > (unsigned __int64)v18 )
        v18 = &v16[num];
      if ( v16 < &data[v18 - v16] && data < v18 )
      {
        v21 = data;
        goto LABEL_86;
      }
      v34 = v20 & 0xFFFFFFFFFFFFFFE0LL;
      v35 = ((unsigned __int8)(((v20 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
      if ( (v20 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
      {
        v53 = v35 - ((((v20 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
        v36 = 0;
        do
        {
          v54 = *(_OWORD *)&data[v36 + 16];
          *(_OWORD *)&v16[v36] = *(_OWORD *)&data[v36];
          *(_OWORD *)&v16[v36 + 16] = v54;
          v55 = *(_OWORD *)&data[v36 + 48];
          *(_OWORD *)&v16[v36 + 32] = *(_OWORD *)&data[v36 + 32];
          *(_OWORD *)&v16[v36 + 48] = v55;
          v56 = *(_OWORD *)&data[v36 + 80];
          *(_OWORD *)&v16[v36 + 64] = *(_OWORD *)&data[v36 + 64];
          *(_OWORD *)&v16[v36 + 80] = v56;
          v57 = *(_OWORD *)&data[v36 + 112];
          *(_OWORD *)&v16[v36 + 96] = *(_OWORD *)&data[v36 + 96];
          *(_OWORD *)&v16[v36 + 112] = v57;
          v36 += 128;
          v53 += 4;
        }
        while ( v53 );
        if ( (((unsigned __int8)(((v20 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
          goto LABEL_84;
      }
      else
      {
        v36 = 0;
        if ( (((unsigned __int8)(((v20 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
        {
LABEL_84:
          if ( v20 == v34 )
            goto LABEL_87;
          v21 = &data[v34];
          v16 += v34;
          do
LABEL_86:
            *v16++ = *v21++;
          while ( (unsigned __int64)v16 < v17 );
          goto LABEL_87;
        }
      }
      v58 = v36 + 16;
      v59 = -v35;
      do
      {
        v60 = *(_OWORD *)&data[v58];
        *(_OWORD *)&v16[v58 - 16] = *(_OWORD *)&data[v58 - 16];
        *(_OWORD *)&v16[v58] = v60;
        v58 += 32;
        ++v59;
      }
      while ( v59 );
      goto LABEL_84;
    }
    if ( n < 33 || (int)numAllocated / 3 < n || !shrinkIfNecessary )
      return;
    if ( num > n )
      num = n;
    data = this->data;
    v10 = (char *)RBX::Memory::allocate(numAllocated);
    this->data = v10;
    if ( this->numAllocated <= num )
      num = this->numAllocated;
    if ( num <= 0 )
      goto LABEL_87;
    v11 = (unsigned __int64)&v10[num];
    v12 = v10 + 1;
    v13 = v10 + 1;
    if ( v11 > (unsigned __int64)(v10 + 1) )
      v13 = &v10[num];
    v14 = v13 - v10;
    if ( v14 < 0x20 )
    {
      v15 = data;
      goto LABEL_77;
    }
    if ( v11 > (unsigned __int64)v12 )
      v12 = &v10[num];
    if ( v10 < &data[v12 - v10] && data < v12 )
    {
      v15 = data;
      goto LABEL_77;
    }
    v31 = v14 & 0xFFFFFFFFFFFFFFE0LL;
    v32 = ((unsigned __int8)(((v14 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
    if ( (v14 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
    {
      v45 = v32 - ((((v14 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
      v33 = 0;
      do
      {
        v46 = *(_OWORD *)&data[v33 + 16];
        *(_OWORD *)&v10[v33] = *(_OWORD *)&data[v33];
        *(_OWORD *)&v10[v33 + 16] = v46;
        v47 = *(_OWORD *)&data[v33 + 48];
        *(_OWORD *)&v10[v33 + 32] = *(_OWORD *)&data[v33 + 32];
        *(_OWORD *)&v10[v33 + 48] = v47;
        v48 = *(_OWORD *)&data[v33 + 80];
        *(_OWORD *)&v10[v33 + 64] = *(_OWORD *)&data[v33 + 64];
        *(_OWORD *)&v10[v33 + 80] = v48;
        v49 = *(_OWORD *)&data[v33 + 112];
        *(_OWORD *)&v10[v33 + 96] = *(_OWORD *)&data[v33 + 96];
        *(_OWORD *)&v10[v33 + 112] = v49;
        v33 += 128;
        v45 += 4;
      }
      while ( v45 );
      if ( (((unsigned __int8)(((v14 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
        goto LABEL_75;
    }
    else
    {
      v33 = 0;
      if ( (((unsigned __int8)(((v14 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
      {
LABEL_75:
        if ( v14 == v31 )
          goto LABEL_87;
        v15 = &data[v31];
        v10 += v31;
        do
LABEL_77:
          *v10++ = *v15++;
        while ( (unsigned __int64)v10 < v11 );
        goto LABEL_87;
      }
    }
    v50 = v33 + 16;
    v51 = -v32;
    do
    {
      v52 = *(_OWORD *)&data[v50];
      *(_OWORD *)&v10[v50 - 16] = *(_OWORD *)&data[v50 - 16];
      *(_OWORD *)&v10[v50] = v52;
      v50 += 32;
      ++v51;
    }
    while ( v51 );
    goto LABEL_75;
  }
}


// Address: 0x20f82a0 | Name: _ZN3G3D5ArrayItLi10ELm32EE6resizeEib
void __fastcall G3D::Array<unsigned short,10,32ul>::resize(
        G3D::Array<unsigned short,10,32> *this,
        int n,
        bool shrinkIfNecessary)
{
  int num; // ebp
  __int64 numAllocated; // rdi
  int v6; // eax
  __int64 v7; // rax
  float v8; // xmm0_4
  unsigned __int16 *data; // r14
  unsigned __int16 *v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  unsigned __int16 *v13; // rsi
  unsigned __int64 v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // rbp
  unsigned __int16 *v17; // rax
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  unsigned __int16 *v20; // rsi
  unsigned __int64 v21; // rdi
  __int64 v22; // rsi
  __int64 v23; // rbp
  unsigned __int16 *v24; // rax
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // rdx
  unsigned __int16 *v27; // rsi
  unsigned __int64 v28; // rdi
  __int64 v29; // rsi
  __int64 v30; // rbp
  __int64 v31; // rbx
  __int128 v32; // xmm1
  __int128 v33; // xmm1
  __int128 v34; // xmm1
  __int128 v35; // xmm1
  __int64 v36; // rbp
  __int64 v37; // rsi
  __int128 v38; // xmm1
  unsigned __int16 *v39; // rdi
  unsigned __int64 v40; // rdx
  __int64 v41; // rdi
  __int64 v42; // rbx
  __int64 v43; // rbp
  __int64 v44; // rdx
  unsigned __int64 v45; // rcx
  __int64 v46; // rbx
  __int128 v47; // xmm1
  __int128 v48; // xmm1
  __int128 v49; // xmm1
  __int128 v50; // xmm1
  __int64 v51; // rbp
  __int64 v52; // rsi
  __int128 v53; // xmm1
  unsigned __int16 *v54; // rdi
  unsigned __int64 v55; // r8
  __int64 v56; // rdi
  __int64 v57; // rbx
  __int64 v58; // rbp
  __int64 v59; // rdx
  unsigned __int64 v60; // rdi
  __int64 v61; // rbx
  __int128 v62; // xmm1
  __int128 v63; // xmm1
  __int128 v64; // xmm1
  __int128 v65; // xmm1
  __int64 v66; // rbp
  __int64 v67; // rsi
  __int128 v68; // xmm1
  unsigned __int16 *v69; // rdi
  unsigned __int64 v70; // r8
  __int64 v71; // rdi
  __int64 v72; // rbx
  __int64 v73; // rbp
  __int64 v74; // rdx
  unsigned __int64 v75; // rdi

  num = this->num;
  if ( num != n )
  {
    this->num = n;
    numAllocated = this->numAllocated;
    if ( (int)numAllocated < n )
    {
      if ( (_DWORD)numAllocated )
      {
        v6 = 16;
        if ( n >= 16 )
        {
          v7 = 0;
          if ( 2 * (int)numAllocated > 400000 )
          {
            v8 = 1.5;
          }
          else
          {
            LOBYTE(v7) = 2 * (int)numAllocated > 64000;
            v8 = flt_490528[v7];
          }
          v6 = 16;
          if ( n - (int)numAllocated + (int)(float)((float)(int)numAllocated * v8) > 15 )
            v6 = n - numAllocated + (int)(float)((float)(int)numAllocated * v8);
        }
        this->numAllocated = v6;
        data = this->data;
        v24 = (unsigned __int16 *)RBX::Memory::allocate((unsigned int)(2 * v6));
        this->data = v24;
        if ( this->numAllocated <= num )
          num = this->numAllocated;
        v25 = (unsigned __int64)&v24[num];
        if ( v25 <= (unsigned __int64)v24 )
          goto LABEL_93;
        v26 = ((unsigned __int64)(2LL * num - 1) >> 1) + 1;
        v27 = data;
        if ( v26 < 0x10 )
          goto LABEL_50;
        if ( v24 < (unsigned __int16 *)((char *)data + ((2LL * num - 1) & 0xFFFFFFFFFFFFFFFELL) + 2) )
        {
          v27 = data;
          if ( v25 > (unsigned __int64)data )
            goto LABEL_50;
        }
        v28 = v26 & 0xFFFFFFFFFFFFFFF0LL;
        v29 = ((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFF0LL) - 16) >> 4) + 1) & 3;
        if ( (v26 & 0xFFFFFFFFFFFFFFF0LL) - 16 >= 0x30 )
        {
          v31 = v29 - ((((v26 & 0xFFFFFFFFFFFFFFF0LL) - 16) >> 4) + 1);
          v30 = 0;
          do
          {
            v32 = *(_OWORD *)&data[v30 + 8];
            *(_OWORD *)&v24[v30] = *(_OWORD *)&data[v30];
            *(_OWORD *)&v24[v30 + 8] = v32;
            v33 = *(_OWORD *)&data[v30 + 24];
            *(_OWORD *)&v24[v30 + 16] = *(_OWORD *)&data[v30 + 16];
            *(_OWORD *)&v24[v30 + 24] = v33;
            v34 = *(_OWORD *)&data[v30 + 40];
            *(_OWORD *)&v24[v30 + 32] = *(_OWORD *)&data[v30 + 32];
            *(_OWORD *)&v24[v30 + 40] = v34;
            v35 = *(_OWORD *)&data[v30 + 56];
            *(_OWORD *)&v24[v30 + 48] = *(_OWORD *)&data[v30 + 48];
            *(_OWORD *)&v24[v30 + 56] = v35;
            v30 += 64;
            v31 += 4;
          }
          while ( v31 );
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFF0LL) - 16) >> 4) + 1) & 3) == 0 )
          {
LABEL_48:
            if ( v26 != v28 )
            {
              v27 = &data[v28];
              v24 += v28;
LABEL_50:
              v39 = v24 + 1;
              if ( v25 > (unsigned __int64)(v24 + 1) )
                v39 = (unsigned __int16 *)v25;
              v40 = (unsigned __int64)v39 + ~(unsigned __int64)v24;
              v41 = ((unsigned __int8)((unsigned int)((_DWORD)v39 + ~(_DWORD)v24) >> 1) + 1) & 7;
              if ( v41 )
              {
                v42 = 0;
                v43 = 0;
                do
                {
                  v24[v42] = v27[v42];
                  v43 -= 2;
                  ++v42;
                }
                while ( v41 != v42 );
                v27 = (unsigned __int16 *)((char *)v27 - v43);
                v24 = (unsigned __int16 *)((char *)v24 - v43);
              }
              if ( v40 >= 0xE )
              {
                v44 = 0;
                do
                {
                  v24[v44] = v27[v44];
                  v24[v44 + 1] = v27[v44 + 1];
                  v24[v44 + 2] = v27[v44 + 2];
                  v24[v44 + 3] = v27[v44 + 3];
                  v24[v44 + 4] = v27[v44 + 4];
                  v24[v44 + 5] = v27[v44 + 5];
                  v24[v44 + 6] = v27[v44 + 6];
                  v24[v44 + 7] = v27[v44 + 7];
                  v45 = (unsigned __int64)&v24[v44 + 8];
                  v44 += 8;
                }
                while ( v45 < v25 );
              }
            }
LABEL_93:
            RBX::Memory::deallocate(data);
            return;
          }
        }
        else
        {
          v30 = 0;
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFF0LL) - 16) >> 4) + 1) & 3) == 0 )
            goto LABEL_48;
        }
        v36 = 2 * v30 + 16;
        v37 = -v29;
        do
        {
          v38 = *(_OWORD *)((char *)data + v36);
          *(_OWORD *)((char *)v24 + v36 - 16) = *(_OWORD *)((char *)data + v36 - 16);
          *(_OWORD *)((char *)v24 + v36) = v38;
          v36 += 32;
          ++v37;
        }
        while ( v37 );
        goto LABEL_48;
      }
      this->numAllocated = n;
      data = this->data;
      v17 = (unsigned __int16 *)RBX::Memory::allocate(2LL * n);
      this->data = v17;
      if ( this->numAllocated <= num )
        num = this->numAllocated;
      v18 = (unsigned __int64)&v17[num];
      if ( v18 <= (unsigned __int64)v17 )
        goto LABEL_93;
      v19 = ((unsigned __int64)(2LL * num - 1) >> 1) + 1;
      v20 = data;
      if ( v19 < 0x10
        || v17 < (unsigned __int16 *)((char *)data + ((2LL * num - 1) & 0xFFFFFFFFFFFFFFFELL) + 2)
        && (v20 = data, v18 > (unsigned __int64)data) )
      {
LABEL_84:
        v69 = v17 + 1;
        if ( v18 > (unsigned __int64)(v17 + 1) )
          v69 = (unsigned __int16 *)v18;
        v70 = (unsigned __int64)v69 + ~(unsigned __int64)v17;
        v71 = ((unsigned __int8)((unsigned int)((_DWORD)v69 + ~(_DWORD)v17) >> 1) + 1) & 7;
        if ( v71 )
        {
          v72 = 0;
          v73 = 0;
          do
          {
            v17[v72] = v20[v72];
            v73 -= 2;
            ++v72;
          }
          while ( v71 != v72 );
          v20 = (unsigned __int16 *)((char *)v20 - v73);
          v17 = (unsigned __int16 *)((char *)v17 - v73);
        }
        if ( v70 >= 0xE )
        {
          v74 = 0;
          do
          {
            v17[v74] = v20[v74];
            v17[v74 + 1] = v20[v74 + 1];
            v17[v74 + 2] = v20[v74 + 2];
            v17[v74 + 3] = v20[v74 + 3];
            v17[v74 + 4] = v20[v74 + 4];
            v17[v74 + 5] = v20[v74 + 5];
            v17[v74 + 6] = v20[v74 + 6];
            v17[v74 + 7] = v20[v74 + 7];
            v75 = (unsigned __int64)&v17[v74 + 8];
            v74 += 8;
          }
          while ( v75 < v18 );
        }
        goto LABEL_93;
      }
      v21 = v19 & 0xFFFFFFFFFFFFFFF0LL;
      v22 = ((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFF0LL) - 16) >> 4) + 1) & 3;
      if ( (v19 & 0xFFFFFFFFFFFFFFF0LL) - 16 >= 0x30 )
      {
        v61 = v22 - ((((v19 & 0xFFFFFFFFFFFFFFF0LL) - 16) >> 4) + 1);
        v23 = 0;
        do
        {
          v62 = *(_OWORD *)&data[v23 + 8];
          *(_OWORD *)&v17[v23] = *(_OWORD *)&data[v23];
          *(_OWORD *)&v17[v23 + 8] = v62;
          v63 = *(_OWORD *)&data[v23 + 24];
          *(_OWORD *)&v17[v23 + 16] = *(_OWORD *)&data[v23 + 16];
          *(_OWORD *)&v17[v23 + 24] = v63;
          v64 = *(_OWORD *)&data[v23 + 40];
          *(_OWORD *)&v17[v23 + 32] = *(_OWORD *)&data[v23 + 32];
          *(_OWORD *)&v17[v23 + 40] = v64;
          v65 = *(_OWORD *)&data[v23 + 56];
          *(_OWORD *)&v17[v23 + 48] = *(_OWORD *)&data[v23 + 48];
          *(_OWORD *)&v17[v23 + 56] = v65;
          v23 += 64;
          v61 += 4;
        }
        while ( v61 );
        if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFF0LL) - 16) >> 4) + 1) & 3) == 0 )
          goto LABEL_82;
      }
      else
      {
        v23 = 0;
        if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFF0LL) - 16) >> 4) + 1) & 3) == 0 )
        {
LABEL_82:
          if ( v19 == v21 )
            goto LABEL_93;
          v20 = &data[v21];
          v17 += v21;
          goto LABEL_84;
        }
      }
      v66 = 2 * v23 + 16;
      v67 = -v22;
      do
      {
        v68 = *(_OWORD *)((char *)data + v66);
        *(_OWORD *)((char *)v17 + v66 - 16) = *(_OWORD *)((char *)data + v66 - 16);
        *(_OWORD *)((char *)v17 + v66) = v68;
        v66 += 32;
        ++v67;
      }
      while ( v67 );
      goto LABEL_82;
    }
    if ( n < 17 || (int)numAllocated / 3 < n || !shrinkIfNecessary )
      return;
    if ( num > n )
      num = n;
    data = this->data;
    v10 = (unsigned __int16 *)RBX::Memory::allocate(2 * numAllocated);
    this->data = v10;
    if ( this->numAllocated <= num )
      num = this->numAllocated;
    v11 = (unsigned __int64)&v10[num];
    if ( v11 <= (unsigned __int64)v10 )
      goto LABEL_93;
    v12 = ((unsigned __int64)(2LL * num - 1) >> 1) + 1;
    v13 = data;
    if ( v12 < 0x10
      || v10 < (unsigned __int16 *)((char *)data + ((2LL * num - 1) & 0xFFFFFFFFFFFFFFFELL) + 2)
      && (v13 = data, v11 > (unsigned __int64)data) )
    {
LABEL_67:
      v54 = v10 + 1;
      if ( v11 > (unsigned __int64)(v10 + 1) )
        v54 = (unsigned __int16 *)v11;
      v55 = (unsigned __int64)v54 + ~(unsigned __int64)v10;
      v56 = ((unsigned __int8)((unsigned int)((_DWORD)v54 + ~(_DWORD)v10) >> 1) + 1) & 7;
      if ( v56 )
      {
        v57 = 0;
        v58 = 0;
        do
        {
          v10[v57] = v13[v57];
          v58 -= 2;
          ++v57;
        }
        while ( v56 != v57 );
        v13 = (unsigned __int16 *)((char *)v13 - v58);
        v10 = (unsigned __int16 *)((char *)v10 - v58);
      }
      if ( v55 >= 0xE )
      {
        v59 = 0;
        do
        {
          v10[v59] = v13[v59];
          v10[v59 + 1] = v13[v59 + 1];
          v10[v59 + 2] = v13[v59 + 2];
          v10[v59 + 3] = v13[v59 + 3];
          v10[v59 + 4] = v13[v59 + 4];
          v10[v59 + 5] = v13[v59 + 5];
          v10[v59 + 6] = v13[v59 + 6];
          v10[v59 + 7] = v13[v59 + 7];
          v60 = (unsigned __int64)&v10[v59 + 8];
          v59 += 8;
        }
        while ( v60 < v11 );
      }
      goto LABEL_93;
    }
    v14 = v12 & 0xFFFFFFFFFFFFFFF0LL;
    v15 = ((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFF0LL) - 16) >> 4) + 1) & 3;
    if ( (v12 & 0xFFFFFFFFFFFFFFF0LL) - 16 >= 0x30 )
    {
      v46 = v15 - ((((v12 & 0xFFFFFFFFFFFFFFF0LL) - 16) >> 4) + 1);
      v16 = 0;
      do
      {
        v47 = *(_OWORD *)&data[v16 + 8];
        *(_OWORD *)&v10[v16] = *(_OWORD *)&data[v16];
        *(_OWORD *)&v10[v16 + 8] = v47;
        v48 = *(_OWORD *)&data[v16 + 24];
        *(_OWORD *)&v10[v16 + 16] = *(_OWORD *)&data[v16 + 16];
        *(_OWORD *)&v10[v16 + 24] = v48;
        v49 = *(_OWORD *)&data[v16 + 40];
        *(_OWORD *)&v10[v16 + 32] = *(_OWORD *)&data[v16 + 32];
        *(_OWORD *)&v10[v16 + 40] = v49;
        v50 = *(_OWORD *)&data[v16 + 56];
        *(_OWORD *)&v10[v16 + 48] = *(_OWORD *)&data[v16 + 48];
        *(_OWORD *)&v10[v16 + 56] = v50;
        v16 += 64;
        v46 += 4;
      }
      while ( v46 );
      if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFF0LL) - 16) >> 4) + 1) & 3) == 0 )
        goto LABEL_65;
    }
    else
    {
      v16 = 0;
      if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFF0LL) - 16) >> 4) + 1) & 3) == 0 )
      {
LABEL_65:
        if ( v12 == v14 )
          goto LABEL_93;
        v13 = &data[v14];
        v10 += v14;
        goto LABEL_67;
      }
    }
    v51 = 2 * v16 + 16;
    v52 = -v15;
    do
    {
      v53 = *(_OWORD *)((char *)data + v51);
      *(_OWORD *)((char *)v10 + v51 - 16) = *(_OWORD *)((char *)data + v51 - 16);
      *(_OWORD *)((char *)v10 + v51) = v53;
      v51 += 32;
      ++v52;
    }
    while ( v52 );
    goto LABEL_65;
  }
}


// Address: 0x20f89a0 | Name: _ZN3G3D5ArrayIsLi10ELm32EE6resizeEib
void __fastcall G3D::Array<short,10,32ul>::resize(G3D::Array<short,10,32> *this, int n, bool shrinkIfNecessary)
{
  int num; // ebp
  __int64 numAllocated; // rdi
  int v6; // eax
  __int64 v7; // rax
  float v8; // xmm0_4
  short *data; // r14
  short *v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  short *v13; // rsi
  unsigned __int64 v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // rbp
  short *v17; // rax
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  short *v20; // rsi
  unsigned __int64 v21; // rdi
  __int64 v22; // rsi
  __int64 v23; // rbp
  short *v24; // rax
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // rdx
  short *v27; // rsi
  unsigned __int64 v28; // rdi
  __int64 v29; // rsi
  __int64 v30; // rbp
  __int64 v31; // rbx
  __int128 v32; // xmm1
  __int128 v33; // xmm1
  __int128 v34; // xmm1
  __int128 v35; // xmm1
  __int64 v36; // rbp
  __int64 v37; // rsi
  __int128 v38; // xmm1
  short *v39; // rdi
  unsigned __int64 v40; // rdx
  __int64 v41; // rdi
  __int64 v42; // rbx
  __int64 v43; // rbp
  __int64 v44; // rdx
  unsigned __int64 v45; // rcx
  __int64 v46; // rbx
  __int128 v47; // xmm1
  __int128 v48; // xmm1
  __int128 v49; // xmm1
  __int128 v50; // xmm1
  __int64 v51; // rbp
  __int64 v52; // rsi
  __int128 v53; // xmm1
  short *v54; // rdi
  unsigned __int64 v55; // r8
  __int64 v56; // rdi
  __int64 v57; // rbx
  __int64 v58; // rbp
  __int64 v59; // rdx
  unsigned __int64 v60; // rdi
  __int64 v61; // rbx
  __int128 v62; // xmm1
  __int128 v63; // xmm1
  __int128 v64; // xmm1
  __int128 v65; // xmm1
  __int64 v66; // rbp
  __int64 v67; // rsi
  __int128 v68; // xmm1
  short *v69; // rdi
  unsigned __int64 v70; // r8
  __int64 v71; // rdi
  __int64 v72; // rbx
  __int64 v73; // rbp
  __int64 v74; // rdx
  unsigned __int64 v75; // rdi

  num = this->num;
  if ( num != n )
  {
    this->num = n;
    numAllocated = this->numAllocated;
    if ( (int)numAllocated < n )
    {
      if ( (_DWORD)numAllocated )
      {
        v6 = 16;
        if ( n >= 16 )
        {
          v7 = 0;
          if ( 2 * (int)numAllocated > 400000 )
          {
            v8 = 1.5;
          }
          else
          {
            LOBYTE(v7) = 2 * (int)numAllocated > 64000;
            v8 = flt_490528[v7];
          }
          v6 = 16;
          if ( n - (int)numAllocated + (int)(float)((float)(int)numAllocated * v8) > 15 )
            v6 = n - numAllocated + (int)(float)((float)(int)numAllocated * v8);
        }
        this->numAllocated = v6;
        data = this->data;
        v24 = (short *)RBX::Memory::allocate((unsigned int)(2 * v6));
        this->data = v24;
        if ( this->numAllocated <= num )
          num = this->numAllocated;
        v25 = (unsigned __int64)&v24[num];
        if ( v25 <= (unsigned __int64)v24 )
          goto LABEL_93;
        v26 = ((unsigned __int64)(2LL * num - 1) >> 1) + 1;
        v27 = data;
        if ( v26 < 0x10 )
          goto LABEL_50;
        if ( v24 < (short *)((char *)data + ((2LL * num - 1) & 0xFFFFFFFFFFFFFFFELL) + 2) )
        {
          v27 = data;
          if ( v25 > (unsigned __int64)data )
            goto LABEL_50;
        }
        v28 = v26 & 0xFFFFFFFFFFFFFFF0LL;
        v29 = ((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFF0LL) - 16) >> 4) + 1) & 3;
        if ( (v26 & 0xFFFFFFFFFFFFFFF0LL) - 16 >= 0x30 )
        {
          v31 = v29 - ((((v26 & 0xFFFFFFFFFFFFFFF0LL) - 16) >> 4) + 1);
          v30 = 0;
          do
          {
            v32 = *(_OWORD *)&data[v30 + 8];
            *(_OWORD *)&v24[v30] = *(_OWORD *)&data[v30];
            *(_OWORD *)&v24[v30 + 8] = v32;
            v33 = *(_OWORD *)&data[v30 + 24];
            *(_OWORD *)&v24[v30 + 16] = *(_OWORD *)&data[v30 + 16];
            *(_OWORD *)&v24[v30 + 24] = v33;
            v34 = *(_OWORD *)&data[v30 + 40];
            *(_OWORD *)&v24[v30 + 32] = *(_OWORD *)&data[v30 + 32];
            *(_OWORD *)&v24[v30 + 40] = v34;
            v35 = *(_OWORD *)&data[v30 + 56];
            *(_OWORD *)&v24[v30 + 48] = *(_OWORD *)&data[v30 + 48];
            *(_OWORD *)&v24[v30 + 56] = v35;
            v30 += 64;
            v31 += 4;
          }
          while ( v31 );
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFF0LL) - 16) >> 4) + 1) & 3) == 0 )
          {
LABEL_48:
            if ( v26 != v28 )
            {
              v27 = &data[v28];
              v24 += v28;
LABEL_50:
              v39 = v24 + 1;
              if ( v25 > (unsigned __int64)(v24 + 1) )
                v39 = (short *)v25;
              v40 = (unsigned __int64)v39 + ~(unsigned __int64)v24;
              v41 = ((unsigned __int8)((unsigned int)((_DWORD)v39 + ~(_DWORD)v24) >> 1) + 1) & 7;
              if ( v41 )
              {
                v42 = 0;
                v43 = 0;
                do
                {
                  v24[v42] = v27[v42];
                  v43 -= 2;
                  ++v42;
                }
                while ( v41 != v42 );
                v27 = (short *)((char *)v27 - v43);
                v24 = (short *)((char *)v24 - v43);
              }
              if ( v40 >= 0xE )
              {
                v44 = 0;
                do
                {
                  v24[v44] = v27[v44];
                  v24[v44 + 1] = v27[v44 + 1];
                  v24[v44 + 2] = v27[v44 + 2];
                  v24[v44 + 3] = v27[v44 + 3];
                  v24[v44 + 4] = v27[v44 + 4];
                  v24[v44 + 5] = v27[v44 + 5];
                  v24[v44 + 6] = v27[v44 + 6];
                  v24[v44 + 7] = v27[v44 + 7];
                  v45 = (unsigned __int64)&v24[v44 + 8];
                  v44 += 8;
                }
                while ( v45 < v25 );
              }
            }
LABEL_93:
            RBX::Memory::deallocate(data);
            return;
          }
        }
        else
        {
          v30 = 0;
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFF0LL) - 16) >> 4) + 1) & 3) == 0 )
            goto LABEL_48;
        }
        v36 = 2 * v30 + 16;
        v37 = -v29;
        do
        {
          v38 = *(_OWORD *)((char *)data + v36);
          *(_OWORD *)((char *)v24 + v36 - 16) = *(_OWORD *)((char *)data + v36 - 16);
          *(_OWORD *)((char *)v24 + v36) = v38;
          v36 += 32;
          ++v37;
        }
        while ( v37 );
        goto LABEL_48;
      }
      this->numAllocated = n;
      data = this->data;
      v17 = (short *)RBX::Memory::allocate(2LL * n);
      this->data = v17;
      if ( this->numAllocated <= num )
        num = this->numAllocated;
      v18 = (unsigned __int64)&v17[num];
      if ( v18 <= (unsigned __int64)v17 )
        goto LABEL_93;
      v19 = ((unsigned __int64)(2LL * num - 1) >> 1) + 1;
      v20 = data;
      if ( v19 < 0x10
        || v17 < (short *)((char *)data + ((2LL * num - 1) & 0xFFFFFFFFFFFFFFFELL) + 2)
        && (v20 = data, v18 > (unsigned __int64)data) )
      {
LABEL_84:
        v69 = v17 + 1;
        if ( v18 > (unsigned __int64)(v17 + 1) )
          v69 = (short *)v18;
        v70 = (unsigned __int64)v69 + ~(unsigned __int64)v17;
        v71 = ((unsigned __int8)((unsigned int)((_DWORD)v69 + ~(_DWORD)v17) >> 1) + 1) & 7;
        if ( v71 )
        {
          v72 = 0;
          v73 = 0;
          do
          {
            v17[v72] = v20[v72];
            v73 -= 2;
            ++v72;
          }
          while ( v71 != v72 );
          v20 = (short *)((char *)v20 - v73);
          v17 = (short *)((char *)v17 - v73);
        }
        if ( v70 >= 0xE )
        {
          v74 = 0;
          do
          {
            v17[v74] = v20[v74];
            v17[v74 + 1] = v20[v74 + 1];
            v17[v74 + 2] = v20[v74 + 2];
            v17[v74 + 3] = v20[v74 + 3];
            v17[v74 + 4] = v20[v74 + 4];
            v17[v74 + 5] = v20[v74 + 5];
            v17[v74 + 6] = v20[v74 + 6];
            v17[v74 + 7] = v20[v74 + 7];
            v75 = (unsigned __int64)&v17[v74 + 8];
            v74 += 8;
          }
          while ( v75 < v18 );
        }
        goto LABEL_93;
      }
      v21 = v19 & 0xFFFFFFFFFFFFFFF0LL;
      v22 = ((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFF0LL) - 16) >> 4) + 1) & 3;
      if ( (v19 & 0xFFFFFFFFFFFFFFF0LL) - 16 >= 0x30 )
      {
        v61 = v22 - ((((v19 & 0xFFFFFFFFFFFFFFF0LL) - 16) >> 4) + 1);
        v23 = 0;
        do
        {
          v62 = *(_OWORD *)&data[v23 + 8];
          *(_OWORD *)&v17[v23] = *(_OWORD *)&data[v23];
          *(_OWORD *)&v17[v23 + 8] = v62;
          v63 = *(_OWORD *)&data[v23 + 24];
          *(_OWORD *)&v17[v23 + 16] = *(_OWORD *)&data[v23 + 16];
          *(_OWORD *)&v17[v23 + 24] = v63;
          v64 = *(_OWORD *)&data[v23 + 40];
          *(_OWORD *)&v17[v23 + 32] = *(_OWORD *)&data[v23 + 32];
          *(_OWORD *)&v17[v23 + 40] = v64;
          v65 = *(_OWORD *)&data[v23 + 56];
          *(_OWORD *)&v17[v23 + 48] = *(_OWORD *)&data[v23 + 48];
          *(_OWORD *)&v17[v23 + 56] = v65;
          v23 += 64;
          v61 += 4;
        }
        while ( v61 );
        if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFF0LL) - 16) >> 4) + 1) & 3) == 0 )
          goto LABEL_82;
      }
      else
      {
        v23 = 0;
        if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFF0LL) - 16) >> 4) + 1) & 3) == 0 )
        {
LABEL_82:
          if ( v19 == v21 )
            goto LABEL_93;
          v20 = &data[v21];
          v17 += v21;
          goto LABEL_84;
        }
      }
      v66 = 2 * v23 + 16;
      v67 = -v22;
      do
      {
        v68 = *(_OWORD *)((char *)data + v66);
        *(_OWORD *)((char *)v17 + v66 - 16) = *(_OWORD *)((char *)data + v66 - 16);
        *(_OWORD *)((char *)v17 + v66) = v68;
        v66 += 32;
        ++v67;
      }
      while ( v67 );
      goto LABEL_82;
    }
    if ( n < 17 || (int)numAllocated / 3 < n || !shrinkIfNecessary )
      return;
    if ( num > n )
      num = n;
    data = this->data;
    v10 = (short *)RBX::Memory::allocate(2 * numAllocated);
    this->data = v10;
    if ( this->numAllocated <= num )
      num = this->numAllocated;
    v11 = (unsigned __int64)&v10[num];
    if ( v11 <= (unsigned __int64)v10 )
      goto LABEL_93;
    v12 = ((unsigned __int64)(2LL * num - 1) >> 1) + 1;
    v13 = data;
    if ( v12 < 0x10
      || v10 < (short *)((char *)data + ((2LL * num - 1) & 0xFFFFFFFFFFFFFFFELL) + 2)
      && (v13 = data, v11 > (unsigned __int64)data) )
    {
LABEL_67:
      v54 = v10 + 1;
      if ( v11 > (unsigned __int64)(v10 + 1) )
        v54 = (short *)v11;
      v55 = (unsigned __int64)v54 + ~(unsigned __int64)v10;
      v56 = ((unsigned __int8)((unsigned int)((_DWORD)v54 + ~(_DWORD)v10) >> 1) + 1) & 7;
      if ( v56 )
      {
        v57 = 0;
        v58 = 0;
        do
        {
          v10[v57] = v13[v57];
          v58 -= 2;
          ++v57;
        }
        while ( v56 != v57 );
        v13 = (short *)((char *)v13 - v58);
        v10 = (short *)((char *)v10 - v58);
      }
      if ( v55 >= 0xE )
      {
        v59 = 0;
        do
        {
          v10[v59] = v13[v59];
          v10[v59 + 1] = v13[v59 + 1];
          v10[v59 + 2] = v13[v59 + 2];
          v10[v59 + 3] = v13[v59 + 3];
          v10[v59 + 4] = v13[v59 + 4];
          v10[v59 + 5] = v13[v59 + 5];
          v10[v59 + 6] = v13[v59 + 6];
          v10[v59 + 7] = v13[v59 + 7];
          v60 = (unsigned __int64)&v10[v59 + 8];
          v59 += 8;
        }
        while ( v60 < v11 );
      }
      goto LABEL_93;
    }
    v14 = v12 & 0xFFFFFFFFFFFFFFF0LL;
    v15 = ((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFF0LL) - 16) >> 4) + 1) & 3;
    if ( (v12 & 0xFFFFFFFFFFFFFFF0LL) - 16 >= 0x30 )
    {
      v46 = v15 - ((((v12 & 0xFFFFFFFFFFFFFFF0LL) - 16) >> 4) + 1);
      v16 = 0;
      do
      {
        v47 = *(_OWORD *)&data[v16 + 8];
        *(_OWORD *)&v10[v16] = *(_OWORD *)&data[v16];
        *(_OWORD *)&v10[v16 + 8] = v47;
        v48 = *(_OWORD *)&data[v16 + 24];
        *(_OWORD *)&v10[v16 + 16] = *(_OWORD *)&data[v16 + 16];
        *(_OWORD *)&v10[v16 + 24] = v48;
        v49 = *(_OWORD *)&data[v16 + 40];
        *(_OWORD *)&v10[v16 + 32] = *(_OWORD *)&data[v16 + 32];
        *(_OWORD *)&v10[v16 + 40] = v49;
        v50 = *(_OWORD *)&data[v16 + 56];
        *(_OWORD *)&v10[v16 + 48] = *(_OWORD *)&data[v16 + 48];
        *(_OWORD *)&v10[v16 + 56] = v50;
        v16 += 64;
        v46 += 4;
      }
      while ( v46 );
      if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFF0LL) - 16) >> 4) + 1) & 3) == 0 )
        goto LABEL_65;
    }
    else
    {
      v16 = 0;
      if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFF0LL) - 16) >> 4) + 1) & 3) == 0 )
      {
LABEL_65:
        if ( v12 == v14 )
          goto LABEL_93;
        v13 = &data[v14];
        v10 += v14;
        goto LABEL_67;
      }
    }
    v51 = 2 * v16 + 16;
    v52 = -v15;
    do
    {
      v53 = *(_OWORD *)((char *)data + v51);
      *(_OWORD *)((char *)v10 + v51 - 16) = *(_OWORD *)((char *)data + v51 - 16);
      *(_OWORD *)((char *)v10 + v51) = v53;
      v51 += 32;
      ++v52;
    }
    while ( v52 );
    goto LABEL_65;
  }
}


// Address: 0x20f90a0 | Name: _ZN3G3D5ArrayIjLi10ELm32EE6resizeEib
void __fastcall G3D::Array<unsigned int,10,32ul>::resize(
        G3D::Array<unsigned int,10,32> *this,
        int n,
        bool shrinkIfNecessary)
{
  int num; // ebp
  __int64 numAllocated; // rdi
  unsigned int v6; // eax
  __int64 v7; // rax
  float v8; // xmm0_4
  unsigned int *data; // r14
  unsigned int *v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  unsigned int *v13; // rsi
  unsigned __int64 v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // rbp
  unsigned int *v17; // rax
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  unsigned int *v20; // rsi
  unsigned __int64 v21; // rdi
  __int64 v22; // rsi
  __int64 v23; // rbp
  unsigned int *v24; // rax
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // rdx
  unsigned int *v27; // rsi
  unsigned __int64 v28; // rdi
  __int64 v29; // rsi
  __int64 v30; // rbp
  __int64 v31; // rbx
  __int128 v32; // xmm1
  __int128 v33; // xmm1
  __int128 v34; // xmm1
  __int128 v35; // xmm1
  __int64 v36; // rbp
  __int64 v37; // rsi
  __int128 v38; // xmm1
  unsigned int *v39; // rdi
  unsigned __int64 v40; // rdx
  __int64 v41; // rdi
  __int64 v42; // rbx
  __int64 v43; // rbp
  __int64 v44; // rdx
  unsigned __int64 v45; // rcx
  __int64 v46; // rbx
  __int128 v47; // xmm1
  __int128 v48; // xmm1
  __int128 v49; // xmm1
  __int128 v50; // xmm1
  __int64 v51; // rbp
  __int64 v52; // rsi
  __int128 v53; // xmm1
  unsigned int *v54; // rdi
  unsigned __int64 v55; // r8
  __int64 v56; // rdi
  __int64 v57; // rbx
  __int64 v58; // rbp
  __int64 v59; // rdx
  unsigned __int64 v60; // rdi
  __int64 v61; // rbx
  __int128 v62; // xmm1
  __int128 v63; // xmm1
  __int128 v64; // xmm1
  __int128 v65; // xmm1
  __int64 v66; // rbp
  __int64 v67; // rsi
  __int128 v68; // xmm1
  unsigned int *v69; // rdi
  unsigned __int64 v70; // r8
  __int64 v71; // rdi
  __int64 v72; // rbx
  __int64 v73; // rbp
  __int64 v74; // rdx
  unsigned __int64 v75; // rdi

  num = this->num;
  if ( num != n )
  {
    this->num = n;
    numAllocated = this->numAllocated;
    if ( (int)numAllocated < n )
    {
      if ( (_DWORD)numAllocated )
      {
        v6 = 10;
        if ( n >= 10 )
        {
          v7 = 0;
          if ( 4 * (int)numAllocated > 400000 )
          {
            v8 = 1.5;
          }
          else
          {
            LOBYTE(v7) = 4 * (int)numAllocated > 64000;
            v8 = flt_490528[v7];
          }
          v6 = 10;
          if ( n - (int)numAllocated + (int)(float)((float)(int)numAllocated * v8) > 9 )
            v6 = n - numAllocated + (int)(float)((float)(int)numAllocated * v8);
        }
        this->numAllocated = v6;
        data = this->data;
        v24 = (unsigned int *)RBX::Memory::allocate(4LL * v6);
        this->data = v24;
        if ( this->numAllocated <= num )
          num = this->numAllocated;
        v25 = (unsigned __int64)&v24[num];
        if ( v25 <= (unsigned __int64)v24 )
          goto LABEL_93;
        v26 = ((unsigned __int64)(4LL * num - 1) >> 2) + 1;
        v27 = data;
        if ( v26 < 8 )
          goto LABEL_50;
        if ( v24 < (unsigned int *)((char *)data + ((4LL * num - 1) & 0xFFFFFFFFFFFFFFFCLL) + 4) )
        {
          v27 = data;
          if ( v25 > (unsigned __int64)data )
            goto LABEL_50;
        }
        v28 = v26 & 0xFFFFFFFFFFFFFFF8LL;
        v29 = ((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
        if ( (v26 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
        {
          v31 = v29 - ((((v26 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
          v30 = 0;
          do
          {
            v32 = *(_OWORD *)&data[v30 + 4];
            *(_OWORD *)&v24[v30] = *(_OWORD *)&data[v30];
            *(_OWORD *)&v24[v30 + 4] = v32;
            v33 = *(_OWORD *)&data[v30 + 12];
            *(_OWORD *)&v24[v30 + 8] = *(_OWORD *)&data[v30 + 8];
            *(_OWORD *)&v24[v30 + 12] = v33;
            v34 = *(_OWORD *)&data[v30 + 20];
            *(_OWORD *)&v24[v30 + 16] = *(_OWORD *)&data[v30 + 16];
            *(_OWORD *)&v24[v30 + 20] = v34;
            v35 = *(_OWORD *)&data[v30 + 28];
            *(_OWORD *)&v24[v30 + 24] = *(_OWORD *)&data[v30 + 24];
            *(_OWORD *)&v24[v30 + 28] = v35;
            v30 += 32;
            v31 += 4;
          }
          while ( v31 );
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
          {
LABEL_48:
            if ( v26 != v28 )
            {
              v27 = &data[v28];
              v24 += v28;
LABEL_50:
              v39 = v24 + 1;
              if ( v25 > (unsigned __int64)(v24 + 1) )
                v39 = (unsigned int *)v25;
              v40 = (unsigned __int64)v39 + ~(unsigned __int64)v24;
              v41 = ((unsigned __int8)((unsigned int)((_DWORD)v39 + ~(_DWORD)v24) >> 2) + 1) & 7;
              if ( v41 )
              {
                v42 = 0;
                v43 = 0;
                do
                {
                  v24[v42] = v27[v42];
                  v43 -= 4;
                  ++v42;
                }
                while ( v41 != v42 );
                v27 = (unsigned int *)((char *)v27 - v43);
                v24 = (unsigned int *)((char *)v24 - v43);
              }
              if ( v40 >= 0x1C )
              {
                v44 = 0;
                do
                {
                  v24[v44] = v27[v44];
                  v24[v44 + 1] = v27[v44 + 1];
                  v24[v44 + 2] = v27[v44 + 2];
                  v24[v44 + 3] = v27[v44 + 3];
                  v24[v44 + 4] = v27[v44 + 4];
                  v24[v44 + 5] = v27[v44 + 5];
                  v24[v44 + 6] = v27[v44 + 6];
                  v24[v44 + 7] = v27[v44 + 7];
                  v45 = (unsigned __int64)&v24[v44 + 8];
                  v44 += 8;
                }
                while ( v45 < v25 );
              }
            }
LABEL_93:
            RBX::Memory::deallocate(data);
            return;
          }
        }
        else
        {
          v30 = 0;
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
            goto LABEL_48;
        }
        v36 = 4 * v30 + 16;
        v37 = -v29;
        do
        {
          v38 = *(_OWORD *)((char *)data + v36);
          *(_OWORD *)((char *)v24 + v36 - 16) = *(_OWORD *)((char *)data + v36 - 16);
          *(_OWORD *)((char *)v24 + v36) = v38;
          v36 += 32;
          ++v37;
        }
        while ( v37 );
        goto LABEL_48;
      }
      this->numAllocated = n;
      data = this->data;
      v17 = (unsigned int *)RBX::Memory::allocate(4LL * n);
      this->data = v17;
      if ( this->numAllocated <= num )
        num = this->numAllocated;
      v18 = (unsigned __int64)&v17[num];
      if ( v18 <= (unsigned __int64)v17 )
        goto LABEL_93;
      v19 = ((unsigned __int64)(4LL * num - 1) >> 2) + 1;
      v20 = data;
      if ( v19 < 8
        || v17 < (unsigned int *)((char *)data + ((4LL * num - 1) & 0xFFFFFFFFFFFFFFFCLL) + 4)
        && (v20 = data, v18 > (unsigned __int64)data) )
      {
LABEL_84:
        v69 = v17 + 1;
        if ( v18 > (unsigned __int64)(v17 + 1) )
          v69 = (unsigned int *)v18;
        v70 = (unsigned __int64)v69 + ~(unsigned __int64)v17;
        v71 = ((unsigned __int8)((unsigned int)((_DWORD)v69 + ~(_DWORD)v17) >> 2) + 1) & 7;
        if ( v71 )
        {
          v72 = 0;
          v73 = 0;
          do
          {
            v17[v72] = v20[v72];
            v73 -= 4;
            ++v72;
          }
          while ( v71 != v72 );
          v20 = (unsigned int *)((char *)v20 - v73);
          v17 = (unsigned int *)((char *)v17 - v73);
        }
        if ( v70 >= 0x1C )
        {
          v74 = 0;
          do
          {
            v17[v74] = v20[v74];
            v17[v74 + 1] = v20[v74 + 1];
            v17[v74 + 2] = v20[v74 + 2];
            v17[v74 + 3] = v20[v74 + 3];
            v17[v74 + 4] = v20[v74 + 4];
            v17[v74 + 5] = v20[v74 + 5];
            v17[v74 + 6] = v20[v74 + 6];
            v17[v74 + 7] = v20[v74 + 7];
            v75 = (unsigned __int64)&v17[v74 + 8];
            v74 += 8;
          }
          while ( v75 < v18 );
        }
        goto LABEL_93;
      }
      v21 = v19 & 0xFFFFFFFFFFFFFFF8LL;
      v22 = ((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
      if ( (v19 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
      {
        v61 = v22 - ((((v19 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
        v23 = 0;
        do
        {
          v62 = *(_OWORD *)&data[v23 + 4];
          *(_OWORD *)&v17[v23] = *(_OWORD *)&data[v23];
          *(_OWORD *)&v17[v23 + 4] = v62;
          v63 = *(_OWORD *)&data[v23 + 12];
          *(_OWORD *)&v17[v23 + 8] = *(_OWORD *)&data[v23 + 8];
          *(_OWORD *)&v17[v23 + 12] = v63;
          v64 = *(_OWORD *)&data[v23 + 20];
          *(_OWORD *)&v17[v23 + 16] = *(_OWORD *)&data[v23 + 16];
          *(_OWORD *)&v17[v23 + 20] = v64;
          v65 = *(_OWORD *)&data[v23 + 28];
          *(_OWORD *)&v17[v23 + 24] = *(_OWORD *)&data[v23 + 24];
          *(_OWORD *)&v17[v23 + 28] = v65;
          v23 += 32;
          v61 += 4;
        }
        while ( v61 );
        if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
          goto LABEL_82;
      }
      else
      {
        v23 = 0;
        if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        {
LABEL_82:
          if ( v19 == v21 )
            goto LABEL_93;
          v20 = &data[v21];
          v17 += v21;
          goto LABEL_84;
        }
      }
      v66 = 4 * v23 + 16;
      v67 = -v22;
      do
      {
        v68 = *(_OWORD *)((char *)data + v66);
        *(_OWORD *)((char *)v17 + v66 - 16) = *(_OWORD *)((char *)data + v66 - 16);
        *(_OWORD *)((char *)v17 + v66) = v68;
        v66 += 32;
        ++v67;
      }
      while ( v67 );
      goto LABEL_82;
    }
    if ( n < 11 || (int)numAllocated / 3 < n || !shrinkIfNecessary )
      return;
    if ( num > n )
      num = n;
    data = this->data;
    v10 = (unsigned int *)RBX::Memory::allocate(4 * numAllocated);
    this->data = v10;
    if ( this->numAllocated <= num )
      num = this->numAllocated;
    v11 = (unsigned __int64)&v10[num];
    if ( v11 <= (unsigned __int64)v10 )
      goto LABEL_93;
    v12 = ((unsigned __int64)(4LL * num - 1) >> 2) + 1;
    v13 = data;
    if ( v12 < 8
      || v10 < (unsigned int *)((char *)data + ((4LL * num - 1) & 0xFFFFFFFFFFFFFFFCLL) + 4)
      && (v13 = data, v11 > (unsigned __int64)data) )
    {
LABEL_67:
      v54 = v10 + 1;
      if ( v11 > (unsigned __int64)(v10 + 1) )
        v54 = (unsigned int *)v11;
      v55 = (unsigned __int64)v54 + ~(unsigned __int64)v10;
      v56 = ((unsigned __int8)((unsigned int)((_DWORD)v54 + ~(_DWORD)v10) >> 2) + 1) & 7;
      if ( v56 )
      {
        v57 = 0;
        v58 = 0;
        do
        {
          v10[v57] = v13[v57];
          v58 -= 4;
          ++v57;
        }
        while ( v56 != v57 );
        v13 = (unsigned int *)((char *)v13 - v58);
        v10 = (unsigned int *)((char *)v10 - v58);
      }
      if ( v55 >= 0x1C )
      {
        v59 = 0;
        do
        {
          v10[v59] = v13[v59];
          v10[v59 + 1] = v13[v59 + 1];
          v10[v59 + 2] = v13[v59 + 2];
          v10[v59 + 3] = v13[v59 + 3];
          v10[v59 + 4] = v13[v59 + 4];
          v10[v59 + 5] = v13[v59 + 5];
          v10[v59 + 6] = v13[v59 + 6];
          v10[v59 + 7] = v13[v59 + 7];
          v60 = (unsigned __int64)&v10[v59 + 8];
          v59 += 8;
        }
        while ( v60 < v11 );
      }
      goto LABEL_93;
    }
    v14 = v12 & 0xFFFFFFFFFFFFFFF8LL;
    v15 = ((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
    if ( (v12 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
    {
      v46 = v15 - ((((v12 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
      v16 = 0;
      do
      {
        v47 = *(_OWORD *)&data[v16 + 4];
        *(_OWORD *)&v10[v16] = *(_OWORD *)&data[v16];
        *(_OWORD *)&v10[v16 + 4] = v47;
        v48 = *(_OWORD *)&data[v16 + 12];
        *(_OWORD *)&v10[v16 + 8] = *(_OWORD *)&data[v16 + 8];
        *(_OWORD *)&v10[v16 + 12] = v48;
        v49 = *(_OWORD *)&data[v16 + 20];
        *(_OWORD *)&v10[v16 + 16] = *(_OWORD *)&data[v16 + 16];
        *(_OWORD *)&v10[v16 + 20] = v49;
        v50 = *(_OWORD *)&data[v16 + 28];
        *(_OWORD *)&v10[v16 + 24] = *(_OWORD *)&data[v16 + 24];
        *(_OWORD *)&v10[v16 + 28] = v50;
        v16 += 32;
        v46 += 4;
      }
      while ( v46 );
      if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_65;
    }
    else
    {
      v16 = 0;
      if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
      {
LABEL_65:
        if ( v12 == v14 )
          goto LABEL_93;
        v13 = &data[v14];
        v10 += v14;
        goto LABEL_67;
      }
    }
    v51 = 4 * v16 + 16;
    v52 = -v15;
    do
    {
      v53 = *(_OWORD *)((char *)data + v51);
      *(_OWORD *)((char *)v10 + v51 - 16) = *(_OWORD *)((char *)data + v51 - 16);
      *(_OWORD *)((char *)v10 + v51) = v53;
      v51 += 32;
      ++v52;
    }
    while ( v52 );
    goto LABEL_65;
  }
}


// Address: 0x20f9780 | Name: _ZN3G3D5ArrayIiLi10ELm32EE6resizeEib
void __fastcall G3D::Array<int,10,32ul>::resize(G3D::Array<int,10,32> *this, int n, bool shrinkIfNecessary)
{
  int num; // ebp
  __int64 numAllocated; // rdi
  unsigned int v6; // eax
  __int64 v7; // rax
  float v8; // xmm0_4
  int *data; // r14
  int *v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  int *v13; // rsi
  unsigned __int64 v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // rbp
  int *v17; // rax
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  int *v20; // rsi
  unsigned __int64 v21; // rdi
  __int64 v22; // rsi
  __int64 v23; // rbp
  int *v24; // rax
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // rdx
  int *v27; // rsi
  unsigned __int64 v28; // rdi
  __int64 v29; // rsi
  __int64 v30; // rbp
  __int64 v31; // rbx
  __int128 v32; // xmm1
  __int128 v33; // xmm1
  __int128 v34; // xmm1
  __int128 v35; // xmm1
  __int64 v36; // rbp
  __int64 v37; // rsi
  __int128 v38; // xmm1
  int *v39; // rdi
  unsigned __int64 v40; // rdx
  __int64 v41; // rdi
  __int64 v42; // rbx
  __int64 v43; // rbp
  __int64 v44; // rdx
  unsigned __int64 v45; // rcx
  __int64 v46; // rbx
  __int128 v47; // xmm1
  __int128 v48; // xmm1
  __int128 v49; // xmm1
  __int128 v50; // xmm1
  __int64 v51; // rbp
  __int64 v52; // rsi
  __int128 v53; // xmm1
  int *v54; // rdi
  unsigned __int64 v55; // r8
  __int64 v56; // rdi
  __int64 v57; // rbx
  __int64 v58; // rbp
  __int64 v59; // rdx
  unsigned __int64 v60; // rdi
  __int64 v61; // rbx
  __int128 v62; // xmm1
  __int128 v63; // xmm1
  __int128 v64; // xmm1
  __int128 v65; // xmm1
  __int64 v66; // rbp
  __int64 v67; // rsi
  __int128 v68; // xmm1
  int *v69; // rdi
  unsigned __int64 v70; // r8
  __int64 v71; // rdi
  __int64 v72; // rbx
  __int64 v73; // rbp
  __int64 v74; // rdx
  unsigned __int64 v75; // rdi

  num = this->num;
  if ( num != n )
  {
    this->num = n;
    numAllocated = this->numAllocated;
    if ( (int)numAllocated < n )
    {
      if ( (_DWORD)numAllocated )
      {
        v6 = 10;
        if ( n >= 10 )
        {
          v7 = 0;
          if ( 4 * (int)numAllocated > 400000 )
          {
            v8 = 1.5;
          }
          else
          {
            LOBYTE(v7) = 4 * (int)numAllocated > 64000;
            v8 = flt_490528[v7];
          }
          v6 = 10;
          if ( n - (int)numAllocated + (int)(float)((float)(int)numAllocated * v8) > 9 )
            v6 = n - numAllocated + (int)(float)((float)(int)numAllocated * v8);
        }
        this->numAllocated = v6;
        data = this->data;
        v24 = (int *)RBX::Memory::allocate(4LL * v6);
        this->data = v24;
        if ( this->numAllocated <= num )
          num = this->numAllocated;
        v25 = (unsigned __int64)&v24[num];
        if ( v25 <= (unsigned __int64)v24 )
          goto LABEL_93;
        v26 = ((unsigned __int64)(4LL * num - 1) >> 2) + 1;
        v27 = data;
        if ( v26 < 8 )
          goto LABEL_50;
        if ( v24 < (int *)((char *)data + ((4LL * num - 1) & 0xFFFFFFFFFFFFFFFCLL) + 4) )
        {
          v27 = data;
          if ( v25 > (unsigned __int64)data )
            goto LABEL_50;
        }
        v28 = v26 & 0xFFFFFFFFFFFFFFF8LL;
        v29 = ((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
        if ( (v26 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
        {
          v31 = v29 - ((((v26 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
          v30 = 0;
          do
          {
            v32 = *(_OWORD *)&data[v30 + 4];
            *(_OWORD *)&v24[v30] = *(_OWORD *)&data[v30];
            *(_OWORD *)&v24[v30 + 4] = v32;
            v33 = *(_OWORD *)&data[v30 + 12];
            *(_OWORD *)&v24[v30 + 8] = *(_OWORD *)&data[v30 + 8];
            *(_OWORD *)&v24[v30 + 12] = v33;
            v34 = *(_OWORD *)&data[v30 + 20];
            *(_OWORD *)&v24[v30 + 16] = *(_OWORD *)&data[v30 + 16];
            *(_OWORD *)&v24[v30 + 20] = v34;
            v35 = *(_OWORD *)&data[v30 + 28];
            *(_OWORD *)&v24[v30 + 24] = *(_OWORD *)&data[v30 + 24];
            *(_OWORD *)&v24[v30 + 28] = v35;
            v30 += 32;
            v31 += 4;
          }
          while ( v31 );
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
          {
LABEL_48:
            if ( v26 != v28 )
            {
              v27 = &data[v28];
              v24 += v28;
LABEL_50:
              v39 = v24 + 1;
              if ( v25 > (unsigned __int64)(v24 + 1) )
                v39 = (int *)v25;
              v40 = (unsigned __int64)v39 + ~(unsigned __int64)v24;
              v41 = ((unsigned __int8)((unsigned int)((_DWORD)v39 + ~(_DWORD)v24) >> 2) + 1) & 7;
              if ( v41 )
              {
                v42 = 0;
                v43 = 0;
                do
                {
                  v24[v42] = v27[v42];
                  v43 -= 4;
                  ++v42;
                }
                while ( v41 != v42 );
                v27 = (int *)((char *)v27 - v43);
                v24 = (int *)((char *)v24 - v43);
              }
              if ( v40 >= 0x1C )
              {
                v44 = 0;
                do
                {
                  v24[v44] = v27[v44];
                  v24[v44 + 1] = v27[v44 + 1];
                  v24[v44 + 2] = v27[v44 + 2];
                  v24[v44 + 3] = v27[v44 + 3];
                  v24[v44 + 4] = v27[v44 + 4];
                  v24[v44 + 5] = v27[v44 + 5];
                  v24[v44 + 6] = v27[v44 + 6];
                  v24[v44 + 7] = v27[v44 + 7];
                  v45 = (unsigned __int64)&v24[v44 + 8];
                  v44 += 8;
                }
                while ( v45 < v25 );
              }
            }
LABEL_93:
            RBX::Memory::deallocate(data);
            return;
          }
        }
        else
        {
          v30 = 0;
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
            goto LABEL_48;
        }
        v36 = 4 * v30 + 16;
        v37 = -v29;
        do
        {
          v38 = *(_OWORD *)((char *)data + v36);
          *(_OWORD *)((char *)v24 + v36 - 16) = *(_OWORD *)((char *)data + v36 - 16);
          *(_OWORD *)((char *)v24 + v36) = v38;
          v36 += 32;
          ++v37;
        }
        while ( v37 );
        goto LABEL_48;
      }
      this->numAllocated = n;
      data = this->data;
      v17 = (int *)RBX::Memory::allocate(4LL * n);
      this->data = v17;
      if ( this->numAllocated <= num )
        num = this->numAllocated;
      v18 = (unsigned __int64)&v17[num];
      if ( v18 <= (unsigned __int64)v17 )
        goto LABEL_93;
      v19 = ((unsigned __int64)(4LL * num - 1) >> 2) + 1;
      v20 = data;
      if ( v19 < 8
        || v17 < (int *)((char *)data + ((4LL * num - 1) & 0xFFFFFFFFFFFFFFFCLL) + 4)
        && (v20 = data, v18 > (unsigned __int64)data) )
      {
LABEL_84:
        v69 = v17 + 1;
        if ( v18 > (unsigned __int64)(v17 + 1) )
          v69 = (int *)v18;
        v70 = (unsigned __int64)v69 + ~(unsigned __int64)v17;
        v71 = ((unsigned __int8)((unsigned int)((_DWORD)v69 + ~(_DWORD)v17) >> 2) + 1) & 7;
        if ( v71 )
        {
          v72 = 0;
          v73 = 0;
          do
          {
            v17[v72] = v20[v72];
            v73 -= 4;
            ++v72;
          }
          while ( v71 != v72 );
          v20 = (int *)((char *)v20 - v73);
          v17 = (int *)((char *)v17 - v73);
        }
        if ( v70 >= 0x1C )
        {
          v74 = 0;
          do
          {
            v17[v74] = v20[v74];
            v17[v74 + 1] = v20[v74 + 1];
            v17[v74 + 2] = v20[v74 + 2];
            v17[v74 + 3] = v20[v74 + 3];
            v17[v74 + 4] = v20[v74 + 4];
            v17[v74 + 5] = v20[v74 + 5];
            v17[v74 + 6] = v20[v74 + 6];
            v17[v74 + 7] = v20[v74 + 7];
            v75 = (unsigned __int64)&v17[v74 + 8];
            v74 += 8;
          }
          while ( v75 < v18 );
        }
        goto LABEL_93;
      }
      v21 = v19 & 0xFFFFFFFFFFFFFFF8LL;
      v22 = ((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
      if ( (v19 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
      {
        v61 = v22 - ((((v19 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
        v23 = 0;
        do
        {
          v62 = *(_OWORD *)&data[v23 + 4];
          *(_OWORD *)&v17[v23] = *(_OWORD *)&data[v23];
          *(_OWORD *)&v17[v23 + 4] = v62;
          v63 = *(_OWORD *)&data[v23 + 12];
          *(_OWORD *)&v17[v23 + 8] = *(_OWORD *)&data[v23 + 8];
          *(_OWORD *)&v17[v23 + 12] = v63;
          v64 = *(_OWORD *)&data[v23 + 20];
          *(_OWORD *)&v17[v23 + 16] = *(_OWORD *)&data[v23 + 16];
          *(_OWORD *)&v17[v23 + 20] = v64;
          v65 = *(_OWORD *)&data[v23 + 28];
          *(_OWORD *)&v17[v23 + 24] = *(_OWORD *)&data[v23 + 24];
          *(_OWORD *)&v17[v23 + 28] = v65;
          v23 += 32;
          v61 += 4;
        }
        while ( v61 );
        if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
          goto LABEL_82;
      }
      else
      {
        v23 = 0;
        if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        {
LABEL_82:
          if ( v19 == v21 )
            goto LABEL_93;
          v20 = &data[v21];
          v17 += v21;
          goto LABEL_84;
        }
      }
      v66 = 4 * v23 + 16;
      v67 = -v22;
      do
      {
        v68 = *(_OWORD *)((char *)data + v66);
        *(_OWORD *)((char *)v17 + v66 - 16) = *(_OWORD *)((char *)data + v66 - 16);
        *(_OWORD *)((char *)v17 + v66) = v68;
        v66 += 32;
        ++v67;
      }
      while ( v67 );
      goto LABEL_82;
    }
    if ( n < 11 || (int)numAllocated / 3 < n || !shrinkIfNecessary )
      return;
    if ( num > n )
      num = n;
    data = this->data;
    v10 = (int *)RBX::Memory::allocate(4 * numAllocated);
    this->data = v10;
    if ( this->numAllocated <= num )
      num = this->numAllocated;
    v11 = (unsigned __int64)&v10[num];
    if ( v11 <= (unsigned __int64)v10 )
      goto LABEL_93;
    v12 = ((unsigned __int64)(4LL * num - 1) >> 2) + 1;
    v13 = data;
    if ( v12 < 8
      || v10 < (int *)((char *)data + ((4LL * num - 1) & 0xFFFFFFFFFFFFFFFCLL) + 4)
      && (v13 = data, v11 > (unsigned __int64)data) )
    {
LABEL_67:
      v54 = v10 + 1;
      if ( v11 > (unsigned __int64)(v10 + 1) )
        v54 = (int *)v11;
      v55 = (unsigned __int64)v54 + ~(unsigned __int64)v10;
      v56 = ((unsigned __int8)((unsigned int)((_DWORD)v54 + ~(_DWORD)v10) >> 2) + 1) & 7;
      if ( v56 )
      {
        v57 = 0;
        v58 = 0;
        do
        {
          v10[v57] = v13[v57];
          v58 -= 4;
          ++v57;
        }
        while ( v56 != v57 );
        v13 = (int *)((char *)v13 - v58);
        v10 = (int *)((char *)v10 - v58);
      }
      if ( v55 >= 0x1C )
      {
        v59 = 0;
        do
        {
          v10[v59] = v13[v59];
          v10[v59 + 1] = v13[v59 + 1];
          v10[v59 + 2] = v13[v59 + 2];
          v10[v59 + 3] = v13[v59 + 3];
          v10[v59 + 4] = v13[v59 + 4];
          v10[v59 + 5] = v13[v59 + 5];
          v10[v59 + 6] = v13[v59 + 6];
          v10[v59 + 7] = v13[v59 + 7];
          v60 = (unsigned __int64)&v10[v59 + 8];
          v59 += 8;
        }
        while ( v60 < v11 );
      }
      goto LABEL_93;
    }
    v14 = v12 & 0xFFFFFFFFFFFFFFF8LL;
    v15 = ((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
    if ( (v12 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
    {
      v46 = v15 - ((((v12 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
      v16 = 0;
      do
      {
        v47 = *(_OWORD *)&data[v16 + 4];
        *(_OWORD *)&v10[v16] = *(_OWORD *)&data[v16];
        *(_OWORD *)&v10[v16 + 4] = v47;
        v48 = *(_OWORD *)&data[v16 + 12];
        *(_OWORD *)&v10[v16 + 8] = *(_OWORD *)&data[v16 + 8];
        *(_OWORD *)&v10[v16 + 12] = v48;
        v49 = *(_OWORD *)&data[v16 + 20];
        *(_OWORD *)&v10[v16 + 16] = *(_OWORD *)&data[v16 + 16];
        *(_OWORD *)&v10[v16 + 20] = v49;
        v50 = *(_OWORD *)&data[v16 + 28];
        *(_OWORD *)&v10[v16 + 24] = *(_OWORD *)&data[v16 + 24];
        *(_OWORD *)&v10[v16 + 28] = v50;
        v16 += 32;
        v46 += 4;
      }
      while ( v46 );
      if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        goto LABEL_65;
    }
    else
    {
      v16 = 0;
      if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
      {
LABEL_65:
        if ( v12 == v14 )
          goto LABEL_93;
        v13 = &data[v14];
        v10 += v14;
        goto LABEL_67;
      }
    }
    v51 = 4 * v16 + 16;
    v52 = -v15;
    do
    {
      v53 = *(_OWORD *)((char *)data + v51);
      *(_OWORD *)((char *)v10 + v51 - 16) = *(_OWORD *)((char *)data + v51 - 16);
      *(_OWORD *)((char *)v10 + v51) = v53;
      v51 += 32;
      ++v52;
    }
    while ( v52 );
    goto LABEL_65;
  }
}


// Address: 0x20f9e60 | Name: _ZN3G3D5ArrayIlLi10ELm32EE6resizeEib
void __fastcall G3D::Array<long,10,32ul>::resize(G3D::Array<long,10,32> *this, int n, bool shrinkIfNecessary)
{
  int num; // ebp
  __int64 numAllocated; // rdi
  unsigned int v6; // eax
  __int64 v7; // rax
  float v8; // xmm0_4
  __int64 *data; // r14
  __int64 *v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  __int64 *v13; // rsi
  unsigned __int64 v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // rbp
  __int64 *v17; // rax
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  __int64 *v20; // rsi
  unsigned __int64 v21; // rdi
  __int64 v22; // rsi
  __int64 v23; // rbp
  __int64 *v24; // rax
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // rdx
  __int64 *v27; // rsi
  unsigned __int64 v28; // rdi
  __int64 v29; // rsi
  __int64 v30; // rbp
  __int64 v31; // rbx
  __int128 v32; // xmm1
  __int128 v33; // xmm1
  __int128 v34; // xmm1
  __int128 v35; // xmm1
  __int64 v36; // rbp
  __int64 v37; // rsi
  __int128 v38; // xmm1
  __int64 *v39; // rdi
  unsigned __int64 v40; // rdx
  __int64 v41; // rdi
  __int64 v42; // rbx
  __int64 v43; // rbp
  __int64 v44; // rdx
  unsigned __int64 v45; // rcx
  __int64 v46; // rbx
  __int128 v47; // xmm1
  __int128 v48; // xmm1
  __int128 v49; // xmm1
  __int128 v50; // xmm1
  __int64 v51; // rbp
  __int64 v52; // rsi
  __int128 v53; // xmm1
  __int64 *v54; // rdi
  unsigned __int64 v55; // r8
  __int64 v56; // rdi
  __int64 v57; // rbx
  __int64 v58; // rbp
  __int64 v59; // rdx
  unsigned __int64 v60; // rdi
  __int64 v61; // rbx
  __int128 v62; // xmm1
  __int128 v63; // xmm1
  __int128 v64; // xmm1
  __int128 v65; // xmm1
  __int64 v66; // rbp
  __int64 v67; // rsi
  __int128 v68; // xmm1
  __int64 *v69; // rdi
  unsigned __int64 v70; // r8
  __int64 v71; // rdi
  __int64 v72; // rbx
  __int64 v73; // rbp
  __int64 v74; // rdx
  unsigned __int64 v75; // rdi

  num = this->num;
  if ( num != n )
  {
    this->num = n;
    numAllocated = this->numAllocated;
    if ( (int)numAllocated < n )
    {
      if ( (_DWORD)numAllocated )
      {
        v6 = 10;
        if ( n >= 10 )
        {
          v7 = 0;
          if ( 8 * (int)numAllocated > 400000 )
          {
            v8 = 1.5;
          }
          else
          {
            LOBYTE(v7) = 8 * (int)numAllocated > 64000;
            v8 = flt_490528[v7];
          }
          v6 = 10;
          if ( n - (int)numAllocated + (int)(float)((float)(int)numAllocated * v8) > 9 )
            v6 = n - numAllocated + (int)(float)((float)(int)numAllocated * v8);
        }
        this->numAllocated = v6;
        data = this->data;
        v24 = (__int64 *)RBX::Memory::allocate(8LL * v6);
        this->data = v24;
        if ( this->numAllocated <= num )
          num = this->numAllocated;
        v25 = (unsigned __int64)&v24[num];
        if ( v25 <= (unsigned __int64)v24 )
          goto LABEL_93;
        v26 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
        v27 = data;
        if ( v26 < 4 )
          goto LABEL_50;
        if ( v24 < (__int64 *)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8) )
        {
          v27 = data;
          if ( v25 > (unsigned __int64)data )
            goto LABEL_50;
        }
        v28 = v26 & 0xFFFFFFFFFFFFFFFCLL;
        v29 = ((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
        if ( (v26 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
        {
          v31 = v29 - ((((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
          v30 = 0;
          do
          {
            v32 = *(_OWORD *)&data[v30 + 2];
            *(_OWORD *)&v24[v30] = *(_OWORD *)&data[v30];
            *(_OWORD *)&v24[v30 + 2] = v32;
            v33 = *(_OWORD *)&data[v30 + 6];
            *(_OWORD *)&v24[v30 + 4] = *(_OWORD *)&data[v30 + 4];
            *(_OWORD *)&v24[v30 + 6] = v33;
            v34 = *(_OWORD *)&data[v30 + 10];
            *(_OWORD *)&v24[v30 + 8] = *(_OWORD *)&data[v30 + 8];
            *(_OWORD *)&v24[v30 + 10] = v34;
            v35 = *(_OWORD *)&data[v30 + 14];
            *(_OWORD *)&v24[v30 + 12] = *(_OWORD *)&data[v30 + 12];
            *(_OWORD *)&v24[v30 + 14] = v35;
            v30 += 16;
            v31 += 4;
          }
          while ( v31 );
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          {
LABEL_48:
            if ( v26 != v28 )
            {
              v27 = &data[v28];
              v24 += v28;
LABEL_50:
              v39 = v24 + 1;
              if ( v25 > (unsigned __int64)(v24 + 1) )
                v39 = (__int64 *)v25;
              v40 = (unsigned __int64)v39 + ~(unsigned __int64)v24;
              v41 = ((unsigned __int8)((unsigned int)((_DWORD)v39 + ~(_DWORD)v24) >> 3) + 1) & 7;
              if ( v41 )
              {
                v42 = 0;
                v43 = 0;
                do
                {
                  v24[v42] = v27[v42];
                  v43 -= 8;
                  ++v42;
                }
                while ( v41 != v42 );
                v27 = (__int64 *)((char *)v27 - v43);
                v24 = (__int64 *)((char *)v24 - v43);
              }
              if ( v40 >= 0x38 )
              {
                v44 = 0;
                do
                {
                  v24[v44] = v27[v44];
                  v24[v44 + 1] = v27[v44 + 1];
                  v24[v44 + 2] = v27[v44 + 2];
                  v24[v44 + 3] = v27[v44 + 3];
                  v24[v44 + 4] = v27[v44 + 4];
                  v24[v44 + 5] = v27[v44 + 5];
                  v24[v44 + 6] = v27[v44 + 6];
                  v24[v44 + 7] = v27[v44 + 7];
                  v45 = (unsigned __int64)&v24[v44 + 8];
                  v44 += 8;
                }
                while ( v45 < v25 );
              }
            }
LABEL_93:
            RBX::Memory::deallocate(data);
            return;
          }
        }
        else
        {
          v30 = 0;
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
            goto LABEL_48;
        }
        v36 = 8 * v30 + 16;
        v37 = -v29;
        do
        {
          v38 = *(_OWORD *)((char *)data + v36);
          *(_OWORD *)((char *)v24 + v36 - 16) = *(_OWORD *)((char *)data + v36 - 16);
          *(_OWORD *)((char *)v24 + v36) = v38;
          v36 += 32;
          ++v37;
        }
        while ( v37 );
        goto LABEL_48;
      }
      this->numAllocated = n;
      data = this->data;
      v17 = (__int64 *)RBX::Memory::allocate(8LL * n);
      this->data = v17;
      if ( this->numAllocated <= num )
        num = this->numAllocated;
      v18 = (unsigned __int64)&v17[num];
      if ( v18 <= (unsigned __int64)v17 )
        goto LABEL_93;
      v19 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
      v20 = data;
      if ( v19 < 4
        || v17 < (__int64 *)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8)
        && (v20 = data, v18 > (unsigned __int64)data) )
      {
LABEL_84:
        v69 = v17 + 1;
        if ( v18 > (unsigned __int64)(v17 + 1) )
          v69 = (__int64 *)v18;
        v70 = (unsigned __int64)v69 + ~(unsigned __int64)v17;
        v71 = ((unsigned __int8)((unsigned int)((_DWORD)v69 + ~(_DWORD)v17) >> 3) + 1) & 7;
        if ( v71 )
        {
          v72 = 0;
          v73 = 0;
          do
          {
            v17[v72] = v20[v72];
            v73 -= 8;
            ++v72;
          }
          while ( v71 != v72 );
          v20 = (__int64 *)((char *)v20 - v73);
          v17 = (__int64 *)((char *)v17 - v73);
        }
        if ( v70 >= 0x38 )
        {
          v74 = 0;
          do
          {
            v17[v74] = v20[v74];
            v17[v74 + 1] = v20[v74 + 1];
            v17[v74 + 2] = v20[v74 + 2];
            v17[v74 + 3] = v20[v74 + 3];
            v17[v74 + 4] = v20[v74 + 4];
            v17[v74 + 5] = v20[v74 + 5];
            v17[v74 + 6] = v20[v74 + 6];
            v17[v74 + 7] = v20[v74 + 7];
            v75 = (unsigned __int64)&v17[v74 + 8];
            v74 += 8;
          }
          while ( v75 < v18 );
        }
        goto LABEL_93;
      }
      v21 = v19 & 0xFFFFFFFFFFFFFFFCLL;
      v22 = ((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
      if ( (v19 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
      {
        v61 = v22 - ((((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
        v23 = 0;
        do
        {
          v62 = *(_OWORD *)&data[v23 + 2];
          *(_OWORD *)&v17[v23] = *(_OWORD *)&data[v23];
          *(_OWORD *)&v17[v23 + 2] = v62;
          v63 = *(_OWORD *)&data[v23 + 6];
          *(_OWORD *)&v17[v23 + 4] = *(_OWORD *)&data[v23 + 4];
          *(_OWORD *)&v17[v23 + 6] = v63;
          v64 = *(_OWORD *)&data[v23 + 10];
          *(_OWORD *)&v17[v23 + 8] = *(_OWORD *)&data[v23 + 8];
          *(_OWORD *)&v17[v23 + 10] = v64;
          v65 = *(_OWORD *)&data[v23 + 14];
          *(_OWORD *)&v17[v23 + 12] = *(_OWORD *)&data[v23 + 12];
          *(_OWORD *)&v17[v23 + 14] = v65;
          v23 += 16;
          v61 += 4;
        }
        while ( v61 );
        if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          goto LABEL_82;
      }
      else
      {
        v23 = 0;
        if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        {
LABEL_82:
          if ( v19 == v21 )
            goto LABEL_93;
          v20 = &data[v21];
          v17 += v21;
          goto LABEL_84;
        }
      }
      v66 = 8 * v23 + 16;
      v67 = -v22;
      do
      {
        v68 = *(_OWORD *)((char *)data + v66);
        *(_OWORD *)((char *)v17 + v66 - 16) = *(_OWORD *)((char *)data + v66 - 16);
        *(_OWORD *)((char *)v17 + v66) = v68;
        v66 += 32;
        ++v67;
      }
      while ( v67 );
      goto LABEL_82;
    }
    if ( n < 11 || (int)numAllocated / 3 < n || !shrinkIfNecessary )
      return;
    if ( num > n )
      num = n;
    data = this->data;
    v10 = (__int64 *)RBX::Memory::allocate(8 * numAllocated);
    this->data = v10;
    if ( this->numAllocated <= num )
      num = this->numAllocated;
    v11 = (unsigned __int64)&v10[num];
    if ( v11 <= (unsigned __int64)v10 )
      goto LABEL_93;
    v12 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
    v13 = data;
    if ( v12 < 4
      || v10 < (__int64 *)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8)
      && (v13 = data, v11 > (unsigned __int64)data) )
    {
LABEL_67:
      v54 = v10 + 1;
      if ( v11 > (unsigned __int64)(v10 + 1) )
        v54 = (__int64 *)v11;
      v55 = (unsigned __int64)v54 + ~(unsigned __int64)v10;
      v56 = ((unsigned __int8)((unsigned int)((_DWORD)v54 + ~(_DWORD)v10) >> 3) + 1) & 7;
      if ( v56 )
      {
        v57 = 0;
        v58 = 0;
        do
        {
          v10[v57] = v13[v57];
          v58 -= 8;
          ++v57;
        }
        while ( v56 != v57 );
        v13 = (__int64 *)((char *)v13 - v58);
        v10 = (__int64 *)((char *)v10 - v58);
      }
      if ( v55 >= 0x38 )
      {
        v59 = 0;
        do
        {
          v10[v59] = v13[v59];
          v10[v59 + 1] = v13[v59 + 1];
          v10[v59 + 2] = v13[v59 + 2];
          v10[v59 + 3] = v13[v59 + 3];
          v10[v59 + 4] = v13[v59 + 4];
          v10[v59 + 5] = v13[v59 + 5];
          v10[v59 + 6] = v13[v59 + 6];
          v10[v59 + 7] = v13[v59 + 7];
          v60 = (unsigned __int64)&v10[v59 + 8];
          v59 += 8;
        }
        while ( v60 < v11 );
      }
      goto LABEL_93;
    }
    v14 = v12 & 0xFFFFFFFFFFFFFFFCLL;
    v15 = ((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (v12 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v46 = v15 - ((((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v16 = 0;
      do
      {
        v47 = *(_OWORD *)&data[v16 + 2];
        *(_OWORD *)&v10[v16] = *(_OWORD *)&data[v16];
        *(_OWORD *)&v10[v16 + 2] = v47;
        v48 = *(_OWORD *)&data[v16 + 6];
        *(_OWORD *)&v10[v16 + 4] = *(_OWORD *)&data[v16 + 4];
        *(_OWORD *)&v10[v16 + 6] = v48;
        v49 = *(_OWORD *)&data[v16 + 10];
        *(_OWORD *)&v10[v16 + 8] = *(_OWORD *)&data[v16 + 8];
        *(_OWORD *)&v10[v16 + 10] = v49;
        v50 = *(_OWORD *)&data[v16 + 14];
        *(_OWORD *)&v10[v16 + 12] = *(_OWORD *)&data[v16 + 12];
        *(_OWORD *)&v10[v16 + 14] = v50;
        v16 += 16;
        v46 += 4;
      }
      while ( v46 );
      if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_65;
    }
    else
    {
      v16 = 0;
      if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_65:
        if ( v12 == v14 )
          goto LABEL_93;
        v13 = &data[v14];
        v10 += v14;
        goto LABEL_67;
      }
    }
    v51 = 8 * v16 + 16;
    v52 = -v15;
    do
    {
      v53 = *(_OWORD *)((char *)data + v51);
      *(_OWORD *)((char *)v10 + v51 - 16) = *(_OWORD *)((char *)data + v51 - 16);
      *(_OWORD *)((char *)v10 + v51) = v53;
      v51 += 32;
      ++v52;
    }
    while ( v52 );
    goto LABEL_65;
  }
}


// Address: 0x20fa570 | Name: _ZN3G3D5ArrayIdLi10ELm32EE6resizeEib
void __fastcall G3D::Array<double,10,32ul>::resize(G3D::Array<double,10,32> *this, int n, bool shrinkIfNecessary)
{
  int num; // ebp
  __int64 numAllocated; // rdi
  unsigned int v6; // eax
  __int64 v7; // rax
  float v8; // xmm0_4
  double *data; // r14
  double *v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  double *v13; // rsi
  unsigned __int64 v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // rbp
  double *v17; // rax
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  double *v20; // rsi
  unsigned __int64 v21; // rdi
  __int64 v22; // rsi
  __int64 v23; // rbp
  double *v24; // rax
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // rdx
  double *v27; // rsi
  unsigned __int64 v28; // rdi
  __int64 v29; // rsi
  __int64 v30; // rbp
  __int64 v31; // rbx
  __int128 v32; // xmm1
  __int128 v33; // xmm1
  __int128 v34; // xmm1
  __int128 v35; // xmm1
  __int64 v36; // rbp
  __int64 v37; // rsi
  __int128 v38; // xmm1
  double *v39; // rdi
  unsigned __int64 v40; // rdx
  __int64 v41; // rdi
  __int64 v42; // rbx
  __int64 v43; // rbp
  __int64 v44; // rdx
  unsigned __int64 v45; // rcx
  __int64 v46; // rbx
  __int128 v47; // xmm1
  __int128 v48; // xmm1
  __int128 v49; // xmm1
  __int128 v50; // xmm1
  __int64 v51; // rbp
  __int64 v52; // rsi
  __int128 v53; // xmm1
  double *v54; // rdi
  unsigned __int64 v55; // r8
  __int64 v56; // rdi
  __int64 v57; // rbx
  __int64 v58; // rbp
  __int64 v59; // rdx
  unsigned __int64 v60; // rdi
  __int64 v61; // rbx
  __int128 v62; // xmm1
  __int128 v63; // xmm1
  __int128 v64; // xmm1
  __int128 v65; // xmm1
  __int64 v66; // rbp
  __int64 v67; // rsi
  __int128 v68; // xmm1
  double *v69; // rdi
  unsigned __int64 v70; // r8
  __int64 v71; // rdi
  __int64 v72; // rbx
  __int64 v73; // rbp
  __int64 v74; // rdx
  unsigned __int64 v75; // rdi

  num = this->num;
  if ( num != n )
  {
    this->num = n;
    numAllocated = this->numAllocated;
    if ( (int)numAllocated < n )
    {
      if ( (_DWORD)numAllocated )
      {
        v6 = 10;
        if ( n >= 10 )
        {
          v7 = 0;
          if ( 8 * (int)numAllocated > 400000 )
          {
            v8 = 1.5;
          }
          else
          {
            LOBYTE(v7) = 8 * (int)numAllocated > 64000;
            v8 = flt_490528[v7];
          }
          v6 = 10;
          if ( n - (int)numAllocated + (int)(float)((float)(int)numAllocated * v8) > 9 )
            v6 = n - numAllocated + (int)(float)((float)(int)numAllocated * v8);
        }
        this->numAllocated = v6;
        data = this->data;
        v24 = (double *)RBX::Memory::allocate(8LL * v6);
        this->data = v24;
        if ( this->numAllocated <= num )
          num = this->numAllocated;
        v25 = (unsigned __int64)&v24[num];
        if ( v25 <= (unsigned __int64)v24 )
          goto LABEL_93;
        v26 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
        v27 = data;
        if ( v26 < 4 )
          goto LABEL_50;
        if ( v24 < (double *)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8) )
        {
          v27 = data;
          if ( v25 > (unsigned __int64)data )
            goto LABEL_50;
        }
        v28 = v26 & 0xFFFFFFFFFFFFFFFCLL;
        v29 = ((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
        if ( (v26 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
        {
          v31 = v29 - ((((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
          v30 = 0;
          do
          {
            v32 = *(_OWORD *)&data[v30 + 2];
            *(_OWORD *)&v24[v30] = *(_OWORD *)&data[v30];
            *(_OWORD *)&v24[v30 + 2] = v32;
            v33 = *(_OWORD *)&data[v30 + 6];
            *(_OWORD *)&v24[v30 + 4] = *(_OWORD *)&data[v30 + 4];
            *(_OWORD *)&v24[v30 + 6] = v33;
            v34 = *(_OWORD *)&data[v30 + 10];
            *(_OWORD *)&v24[v30 + 8] = *(_OWORD *)&data[v30 + 8];
            *(_OWORD *)&v24[v30 + 10] = v34;
            v35 = *(_OWORD *)&data[v30 + 14];
            *(_OWORD *)&v24[v30 + 12] = *(_OWORD *)&data[v30 + 12];
            *(_OWORD *)&v24[v30 + 14] = v35;
            v30 += 16;
            v31 += 4;
          }
          while ( v31 );
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          {
LABEL_48:
            if ( v26 != v28 )
            {
              v27 = &data[v28];
              v24 += v28;
LABEL_50:
              v39 = v24 + 1;
              if ( v25 > (unsigned __int64)(v24 + 1) )
                v39 = (double *)v25;
              v40 = (unsigned __int64)v39 + ~(unsigned __int64)v24;
              v41 = ((unsigned __int8)((unsigned int)((_DWORD)v39 + ~(_DWORD)v24) >> 3) + 1) & 7;
              if ( v41 )
              {
                v42 = 0;
                v43 = 0;
                do
                {
                  v24[v42] = v27[v42];
                  v43 -= 8;
                  ++v42;
                }
                while ( v41 != v42 );
                v27 = (double *)((char *)v27 - v43);
                v24 = (double *)((char *)v24 - v43);
              }
              if ( v40 >= 0x38 )
              {
                v44 = 0;
                do
                {
                  v24[v44] = v27[v44];
                  v24[v44 + 1] = v27[v44 + 1];
                  v24[v44 + 2] = v27[v44 + 2];
                  v24[v44 + 3] = v27[v44 + 3];
                  v24[v44 + 4] = v27[v44 + 4];
                  v24[v44 + 5] = v27[v44 + 5];
                  v24[v44 + 6] = v27[v44 + 6];
                  v24[v44 + 7] = v27[v44 + 7];
                  v45 = (unsigned __int64)&v24[v44 + 8];
                  v44 += 8;
                }
                while ( v45 < v25 );
              }
            }
LABEL_93:
            RBX::Memory::deallocate(data);
            return;
          }
        }
        else
        {
          v30 = 0;
          if ( (((unsigned __int8)(((v26 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
            goto LABEL_48;
        }
        v36 = 8 * v30 + 16;
        v37 = -v29;
        do
        {
          v38 = *(_OWORD *)((char *)data + v36);
          *(_OWORD *)((char *)v24 + v36 - 16) = *(_OWORD *)((char *)data + v36 - 16);
          *(_OWORD *)((char *)v24 + v36) = v38;
          v36 += 32;
          ++v37;
        }
        while ( v37 );
        goto LABEL_48;
      }
      this->numAllocated = n;
      data = this->data;
      v17 = (double *)RBX::Memory::allocate(8LL * n);
      this->data = v17;
      if ( this->numAllocated <= num )
        num = this->numAllocated;
      v18 = (unsigned __int64)&v17[num];
      if ( v18 <= (unsigned __int64)v17 )
        goto LABEL_93;
      v19 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
      v20 = data;
      if ( v19 < 4
        || v17 < (double *)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8)
        && (v20 = data, v18 > (unsigned __int64)data) )
      {
LABEL_84:
        v69 = v17 + 1;
        if ( v18 > (unsigned __int64)(v17 + 1) )
          v69 = (double *)v18;
        v70 = (unsigned __int64)v69 + ~(unsigned __int64)v17;
        v71 = ((unsigned __int8)((unsigned int)((_DWORD)v69 + ~(_DWORD)v17) >> 3) + 1) & 7;
        if ( v71 )
        {
          v72 = 0;
          v73 = 0;
          do
          {
            v17[v72] = v20[v72];
            v73 -= 8;
            ++v72;
          }
          while ( v71 != v72 );
          v20 = (double *)((char *)v20 - v73);
          v17 = (double *)((char *)v17 - v73);
        }
        if ( v70 >= 0x38 )
        {
          v74 = 0;
          do
          {
            v17[v74] = v20[v74];
            v17[v74 + 1] = v20[v74 + 1];
            v17[v74 + 2] = v20[v74 + 2];
            v17[v74 + 3] = v20[v74 + 3];
            v17[v74 + 4] = v20[v74 + 4];
            v17[v74 + 5] = v20[v74 + 5];
            v17[v74 + 6] = v20[v74 + 6];
            v17[v74 + 7] = v20[v74 + 7];
            v75 = (unsigned __int64)&v17[v74 + 8];
            v74 += 8;
          }
          while ( v75 < v18 );
        }
        goto LABEL_93;
      }
      v21 = v19 & 0xFFFFFFFFFFFFFFFCLL;
      v22 = ((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
      if ( (v19 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
      {
        v61 = v22 - ((((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
        v23 = 0;
        do
        {
          v62 = *(_OWORD *)&data[v23 + 2];
          *(_OWORD *)&v17[v23] = *(_OWORD *)&data[v23];
          *(_OWORD *)&v17[v23 + 2] = v62;
          v63 = *(_OWORD *)&data[v23 + 6];
          *(_OWORD *)&v17[v23 + 4] = *(_OWORD *)&data[v23 + 4];
          *(_OWORD *)&v17[v23 + 6] = v63;
          v64 = *(_OWORD *)&data[v23 + 10];
          *(_OWORD *)&v17[v23 + 8] = *(_OWORD *)&data[v23 + 8];
          *(_OWORD *)&v17[v23 + 10] = v64;
          v65 = *(_OWORD *)&data[v23 + 14];
          *(_OWORD *)&v17[v23 + 12] = *(_OWORD *)&data[v23 + 12];
          *(_OWORD *)&v17[v23 + 14] = v65;
          v23 += 16;
          v61 += 4;
        }
        while ( v61 );
        if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
          goto LABEL_82;
      }
      else
      {
        v23 = 0;
        if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        {
LABEL_82:
          if ( v19 == v21 )
            goto LABEL_93;
          v20 = &data[v21];
          v17 += v21;
          goto LABEL_84;
        }
      }
      v66 = 8 * v23 + 16;
      v67 = -v22;
      do
      {
        v68 = *(_OWORD *)((char *)data + v66);
        *(_OWORD *)((char *)v17 + v66 - 16) = *(_OWORD *)((char *)data + v66 - 16);
        *(_OWORD *)((char *)v17 + v66) = v68;
        v66 += 32;
        ++v67;
      }
      while ( v67 );
      goto LABEL_82;
    }
    if ( n < 11 || (int)numAllocated / 3 < n || !shrinkIfNecessary )
      return;
    if ( num > n )
      num = n;
    data = this->data;
    v10 = (double *)RBX::Memory::allocate(8 * numAllocated);
    this->data = v10;
    if ( this->numAllocated <= num )
      num = this->numAllocated;
    v11 = (unsigned __int64)&v10[num];
    if ( v11 <= (unsigned __int64)v10 )
      goto LABEL_93;
    v12 = ((unsigned __int64)(8LL * num - 1) >> 3) + 1;
    v13 = data;
    if ( v12 < 4
      || v10 < (double *)((char *)data + ((8LL * num - 1) & 0xFFFFFFFFFFFFFFF8LL) + 8)
      && (v13 = data, v11 > (unsigned __int64)data) )
    {
LABEL_67:
      v54 = v10 + 1;
      if ( v11 > (unsigned __int64)(v10 + 1) )
        v54 = (double *)v11;
      v55 = (unsigned __int64)v54 + ~(unsigned __int64)v10;
      v56 = ((unsigned __int8)((unsigned int)((_DWORD)v54 + ~(_DWORD)v10) >> 3) + 1) & 7;
      if ( v56 )
      {
        v57 = 0;
        v58 = 0;
        do
        {
          v10[v57] = v13[v57];
          v58 -= 8;
          ++v57;
        }
        while ( v56 != v57 );
        v13 = (double *)((char *)v13 - v58);
        v10 = (double *)((char *)v10 - v58);
      }
      if ( v55 >= 0x38 )
      {
        v59 = 0;
        do
        {
          v10[v59] = v13[v59];
          v10[v59 + 1] = v13[v59 + 1];
          v10[v59 + 2] = v13[v59 + 2];
          v10[v59 + 3] = v13[v59 + 3];
          v10[v59 + 4] = v13[v59 + 4];
          v10[v59 + 5] = v13[v59 + 5];
          v10[v59 + 6] = v13[v59 + 6];
          v10[v59 + 7] = v13[v59 + 7];
          v60 = (unsigned __int64)&v10[v59 + 8];
          v59 += 8;
        }
        while ( v60 < v11 );
      }
      goto LABEL_93;
    }
    v14 = v12 & 0xFFFFFFFFFFFFFFFCLL;
    v15 = ((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
    if ( (v12 & 0xFFFFFFFFFFFFFFFCLL) - 4 >= 0xC )
    {
      v46 = v15 - ((((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
      v16 = 0;
      do
      {
        v47 = *(_OWORD *)&data[v16 + 2];
        *(_OWORD *)&v10[v16] = *(_OWORD *)&data[v16];
        *(_OWORD *)&v10[v16 + 2] = v47;
        v48 = *(_OWORD *)&data[v16 + 6];
        *(_OWORD *)&v10[v16 + 4] = *(_OWORD *)&data[v16 + 4];
        *(_OWORD *)&v10[v16 + 6] = v48;
        v49 = *(_OWORD *)&data[v16 + 10];
        *(_OWORD *)&v10[v16 + 8] = *(_OWORD *)&data[v16 + 8];
        *(_OWORD *)&v10[v16 + 10] = v49;
        v50 = *(_OWORD *)&data[v16 + 14];
        *(_OWORD *)&v10[v16 + 12] = *(_OWORD *)&data[v16 + 12];
        *(_OWORD *)&v10[v16 + 14] = v50;
        v16 += 16;
        v46 += 4;
      }
      while ( v46 );
      if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
        goto LABEL_65;
    }
    else
    {
      v16 = 0;
      if ( (((unsigned __int8)(((v12 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      {
LABEL_65:
        if ( v12 == v14 )
          goto LABEL_93;
        v13 = &data[v14];
        v10 += v14;
        goto LABEL_67;
      }
    }
    v51 = 8 * v16 + 16;
    v52 = -v15;
    do
    {
      v53 = *(_OWORD *)((char *)data + v51);
      *(_OWORD *)((char *)v10 + v51 - 16) = *(_OWORD *)((char *)data + v51 - 16);
      *(_OWORD *)((char *)v10 + v51) = v53;
      v51 += 32;
      ++v52;
    }
    while ( v52 );
    goto LABEL_65;
  }
}


// Address: 0x20fdaf0 | Name: _ZNK3G3D3Box8culledByERKNS_5ArrayINS_5PlaneELi10ELm32EEERij
bool __fastcall G3D::Box::culledBy(
        const G3D::Box *this,
        const G3D::Array<G3D::Plane,10,32> *plane,
        int *cullingPlane,
        const G3D::uint32 _inMask)
{
  __int64 num; // r9
  G3D::Plane *data; // r10
  float *p_z; // rdi
  __int64 v7; // r11
  float distance; // xmm4_4
  unsigned __int64 v9; // rax
  float *v10; // rsi
  __m128i v11; // xmm7
  float v12; // xmm2_4
  __m128 v13; // xmm1
  __m128 v14; // xmm7
  float v15; // xmm7_4

  num = plane->num;
  if ( num <= 0 )
  {
    *cullingPlane = -1;
    return 0;
  }
  else
  {
    data = plane->data;
    p_z = &this->_corner[0].z;
    v7 = 0;
    while ( 1 )
    {
      if ( (_inMask & 1) != 0 )
      {
        distance = data[v7]._distance;
        v9 = 1;
        v10 = p_z;
        do
        {
          v11 = (__m128i)*((unsigned __int64 *)v10 - 1);
          v12 = fminf(3.4028235e38, fmaxf(-3.4028235e38, *(float *)v11.m128i_i32));
          v13 = (__m128)_mm_shuffle_epi32(v11, 229);
          v14 = _mm_mul_ps(
                  _mm_min_ps(
                    *(__m128 *)&stru_3E61A0.x,
                    _mm_max_ps(
                      (__m128)xmmword_3E7600,
                      _mm_shuffle_ps(_mm_shuffle_ps((__m128)*(unsigned int *)v10, v13, 0), v13, 226))),
                  (__m128)*(unsigned __int64 *)&data[v7]._normal.y);
          v15 = _mm_shuffle_ps(v14, v14, 229).m128_f32[0] + (float)((float)(v12 * data[v7]._normal.x) + v14.m128_f32[0]);
          if ( v9 > 7 )
            break;
          v10 += 3;
          ++v9;
        }
        while ( v15 < distance );
        if ( v15 < distance )
          break;
      }
      _inMask >>= 1;
      if ( ++v7 >= num )
      {
        *cullingPlane = -1;
        return 0;
      }
    }
    *cullingPlane = v7;
    return 1;
  }
}


// Address: 0x2106090 | Name: _ZN3G3D5ArrayINS_7Vector3ELi10ELm32EED2Ev
void __fastcall G3D::Array<G3D::Vector3,10,32ul>::~Array(G3D::Array<G3D::Vector3,10,32> *this)
{
  RBX::Memory::deallocate(this->data);
  *this = 0;
}


// Address: 0x21060b0 | Name: _ZN3G3D5ArrayINS_7Vector3ELi10ELm32EE6resizeEib
void __fastcall G3D::Array<G3D::Vector3,10,32ul>::resize(
        G3D::Array<G3D::Vector3,10,32> *this,
        int n,
        bool shrinkIfNecessary)
{
  __int64 num; // r15
  int v4; // ebp
  __int64 numAllocated; // rax
  unsigned int v7; // ecx
  __int64 v8; // rcx
  float v9; // xmm0_4
  G3D::Vector3 *v10; // r14
  G3D::Vector3 *v11; // rax
  G3D::Vector3 *v12; // rcx
  G3D::Vector3 *v13; // rdx
  G3D::Vector3 *v14; // rax
  int v15; // ecx
  G3D::Vector3 *v16; // rcx
  G3D::Vector3 *v17; // rdx
  G3D::Vector3 *v18; // rdi
  int v19; // eax
  G3D::Vector3 *data; // rbp
  G3D::Vector3 *v21; // rax
  int v22; // ecx
  G3D::Vector3 *v23; // rcx
  G3D::Vector3 *v24; // rdx
  int v25; // eax
  int v26; // ecx

  num = this->num;
  if ( (_DWORD)num == n )
    return;
  v4 = n;
  this->num = n;
  numAllocated = this->numAllocated;
  if ( (int)numAllocated < n )
  {
    if ( (_DWORD)numAllocated )
    {
      v7 = 10;
      if ( n >= 10 )
      {
        v8 = 0;
        if ( 12 * (int)numAllocated > 400000 )
        {
          v9 = 1.5;
        }
        else
        {
          LOBYTE(v8) = 12 * (int)numAllocated > 64000;
          v9 = flt_490528[v8];
        }
        v19 = n - numAllocated + (int)(float)((float)(int)numAllocated * v9);
        v7 = 10;
        if ( v19 > 9 )
          v7 = v19;
      }
      this->numAllocated = v7;
      data = this->data;
      v21 = (G3D::Vector3 *)RBX::Memory::allocate(12LL * v7);
      this->data = v21;
      v22 = this->numAllocated;
      if ( v22 > (int)num )
        v22 = num;
      v23 = &v21[v22];
      if ( v23 > v21 )
      {
        v24 = data;
        do
        {
          v21->z = v24->z;
          *(_QWORD *)&v21->x = *(_QWORD *)&v24->x;
          ++v21;
          ++v24;
        }
        while ( v21 < v23 );
      }
      v18 = data;
      goto LABEL_33;
    }
    this->numAllocated = n;
    v10 = this->data;
    v14 = (G3D::Vector3 *)RBX::Memory::allocate(12LL * n);
    this->data = v14;
    v15 = this->numAllocated;
    if ( v15 > (int)num )
      v15 = num;
    v16 = &v14[v15];
    if ( v16 > v14 )
    {
      v17 = v10;
      do
      {
        v14->z = v17->z;
        *(_QWORD *)&v14->x = *(_QWORD *)&v17->x;
        ++v14;
        ++v17;
      }
      while ( v14 < v16 );
    }
LABEL_23:
    v18 = v10;
LABEL_33:
    RBX::Memory::deallocate(v18);
    goto LABEL_34;
  }
  if ( n >= 11 && (int)numAllocated / 3 >= n && shrinkIfNecessary )
  {
    if ( (int)num <= n )
      v4 = num;
    v10 = this->data;
    v11 = (G3D::Vector3 *)RBX::Memory::allocate(12 * numAllocated);
    this->data = v11;
    if ( this->numAllocated <= v4 )
      v4 = this->numAllocated;
    v12 = &v11[v4];
    if ( v12 > v11 )
    {
      v13 = v10;
      do
      {
        v11->z = v13->z;
        *(_QWORD *)&v11->x = *(_QWORD *)&v13->x;
        ++v11;
        ++v13;
      }
      while ( v11 < v12 );
    }
    goto LABEL_23;
  }
LABEL_34:
  v25 = this->num;
  if ( (int)num < v25 )
  {
    v26 = num + 1;
    if ( v25 >= (int)num + 1 )
      v26 = this->num;
    memset(&this->data[num], 0, 12LL * (unsigned int)(v26 + ~(_DWORD)num) + 12);
  }
}


// Address: 0x21062e0 | Name: _ZN3G3D5ArrayINS_7Vector3ELi10ELm32EE6appendERKS1_
void __fastcall G3D::Array<G3D::Vector3,10,32ul>::append(
        G3D::Array<G3D::Vector3,10,32> *this,
        const G3D::Vector3 *value)
{
  __int64 num; // rsi
  G3D::Vector3 *data; // rax
  __int64 v5; // rcx
  G3D::Vector3 v6; // [rsp+8h] [rbp-20h] BYREF

  num = this->num;
  data = this->data;
  if ( (int)num >= this->numAllocated )
  {
    if ( data > value || &data[num] <= value )
    {
      G3D::Array<G3D::Vector3,10,32ul>::resize(this, num + 1, 0);
      this->data[this->num - 1] = *value;
    }
    else
    {
      v6 = *value;
      G3D::Array<G3D::Vector3,10,32ul>::append(this, &v6);
    }
  }
  else
  {
    v5 = num;
    data[v5].z = value->z;
    *(_QWORD *)&data[v5].x = *(_QWORD *)&value->x;
    ++this->num;
  }
}


// Address: 0x2106380 | Name: _GLOBAL__sub_I_CollisionDetection.cpp
void __cdecl GLOBAL__sub_I_CollisionDetection_cpp()
{
  xmmword_2AD59A0 = 0;
  __cxa_atexit((void (*)(void *))G3D::Array<G3D::Vector3,10,32ul>::~Array, &xmmword_2AD59A0, &dso_handle);
}


// Address: 0x211e770 | Name: _ZNK3G3D6Sphere8culledByERKNS_5ArrayINS_5PlaneELi10ELm32EEERij
bool __fastcall G3D::Sphere::culledBy(
        const G3D::Sphere *this,
        const G3D::Array<G3D::Plane,10,32> *plane,
        int *cullingPlaneIndex,
        const G3D::uint32 inMask)
{
  __int64 num; // r9
  float *p_distance; // rax
  __int64 v6; // rsi
  __m128 v7; // xmm5
  __m128 v8; // xmm0

  num = plane->num;
  if ( num <= 0 )
  {
    *cullingPlaneIndex = -1;
    return 0;
  }
  else
  {
    p_distance = &plane->data->_distance;
    v6 = 0;
    while ( 1 )
    {
      if ( (inMask & 1) != 0 )
      {
        v7 = _mm_unpacklo_ps((__m128)*((unsigned int *)p_distance - 3), (__m128)*((unsigned int *)p_distance - 1));
        v8 = _mm_mul_ps(
               _mm_min_ps(
                 *(__m128 *)&stru_3E61A0.x,
                 _mm_max_ps(
                   (__m128)xmmword_3E7600,
                   _mm_add_ps(
                     _mm_unpacklo_ps((__m128)LODWORD(this->center.x), (__m128)LODWORD(this->center.z)),
                     _mm_mul_ps(_mm_shuffle_ps((__m128)LODWORD(this->radius), (__m128)LODWORD(this->radius), 224), v7)))),
               v7);
        if ( (float)(_mm_shuffle_ps(v8, v8, 229).m128_f32[0]
                   + (float)((float)(fminf(
                                       3.4028235e38,
                                       fmaxf(-3.4028235e38, (float)(this->radius * *(p_distance - 2)) + this->center.y))
                                   * *(p_distance - 2))
                           + v8.m128_f32[0])) < *p_distance )
          break;
      }
      inMask >>= 1;
      ++v6;
      p_distance += 4;
      if ( v6 >= num )
      {
        *cullingPlaneIndex = -1;
        return 0;
      }
    }
    *cullingPlaneIndex = v6;
    return 1;
  }
}


