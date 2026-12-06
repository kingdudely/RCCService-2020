// Address: 0x214df20 | Name: jinit_memory_mgr
void __fastcall jinit_memory_mgr(j_common_ptr_0 cinfo)
{
  __int64 v1; // r14
  char *small; // rbx

  cinfo->mem = 0;
  v1 = jpeg_mem_init(cinfo);
  small = (char *)jpeg_get_small(cinfo, 0xA8u);
  if ( !small )
  {
    jpeg_mem_term(cinfo);
    *(_QWORD *)&cinfo->err->msg_code = 56;
    cinfo->err->error_exit(cinfo);
  }
  *(__m128i *)small = _mm_unpacklo_epi64((__m128i)(unsigned __int64)alloc_small, (__m128i)(unsigned __int64)alloc_large);
  *((_QWORD *)small + 2) = alloc_sarray;
  *((_QWORD *)small + 3) = alloc_barray;
  *((_QWORD *)small + 4) = request_virt_sarray;
  *((_QWORD *)small + 5) = request_virt_barray;
  *((_QWORD *)small + 6) = realize_virt_arrays;
  *((_QWORD *)small + 7) = access_virt_sarray;
  *((_QWORD *)small + 8) = access_virt_barray;
  *((_QWORD *)small + 9) = free_pool;
  *((_QWORD *)small + 10) = self_destruct;
  *((_QWORD *)small + 12) = 1000000000;
  *((_QWORD *)small + 11) = v1;
  *(_OWORD *)(small + 104) = 0;
  *(_OWORD *)(small + 120) = 0;
  *(_OWORD *)(small + 136) = 0;
  *((_QWORD *)small + 19) = 168;
  cinfo->mem = (jpeg_memory_mgr *)small;
}


// Address: 0x214e030 | Name: alloc_small
void *__fastcall alloc_small(j_common_ptr_0 cinfo, int pool_id, size_t sizeofobject)
{
  jpeg_memory_mgr *mem; // r12
  size_t v5; // r15
  jpeg_error_mgr *err; // rax
  size_t v7; // r15
  void *(*v8)(j_common_ptr_0, int, size_t); // rcx
  void *(**v9)(j_common_ptr_0, int, size_t); // rbx
  void *(**v10)(j_common_ptr_0, int, size_t); // r14
  const size_t *v11; // rdx
  unsigned __int64 v12; // r12
  size_t v13; // rbp
  void *(*small)(j_common_ptr_0, int, size_t); // rax
  size_t v15; // r12
  unsigned __int64 v16; // rax
  void *(*v17)(j_common_ptr_0, int, size_t); // rcx
  jpeg_memory_mgr *v19; // [rsp+10h] [rbp-38h]

  mem = cinfo->mem;
  if ( sizeofobject >= 0x3B9AC9E9 )
  {
    *(_QWORD *)&cinfo->err->msg_code = 0x100000038LL;
    cinfo->err->error_exit(cinfo);
  }
  v5 = 8 - (sizeofobject & 7);
  if ( (sizeofobject & 7) == 0 )
    v5 = sizeofobject & 7;
  if ( (unsigned int)pool_id >= 2 )
  {
    err = cinfo->err;
    err->msg_code = 15;
    err->msg_parm.i[0] = pool_id;
    cinfo->err->error_exit(cinfo);
  }
  v7 = sizeofobject + v5;
  v8 = (void *(*)(j_common_ptr_0, int, size_t))*((_QWORD *)&mem[1].alloc_small + pool_id);
  if ( v8 )
  {
    while ( 1 )
    {
      v9 = (void *(**)(j_common_ptr_0, int, size_t))v8;
      if ( *((_QWORD *)v8 + 2) >= v7 )
        break;
      v8 = *(void *(**)(j_common_ptr_0, int, size_t))v8;
      if ( !*v9 )
        goto LABEL_12;
    }
  }
  else
  {
    v9 = 0;
LABEL_12:
    v19 = mem;
    v10 = &mem[1].alloc_small + pool_id;
    v11 = extra_pool_slop;
    if ( !v9 )
      v11 = first_pool_slop;
    v12 = 999999976 - v7;
    if ( v11[pool_id] <= 999999976 - v7 )
      v12 = v11[pool_id];
    v13 = v12 + v7 + 24;
    small = (void *(*)(j_common_ptr_0, int, size_t))jpeg_get_small(cinfo, v13);
    if ( small )
    {
      v15 = v7 + v12;
    }
    else
    {
      do
      {
        v16 = v12;
        v12 >>= 1;
        if ( v16 <= 0x63 )
        {
          *(_QWORD *)&cinfo->err->msg_code = 0x200000038LL;
          cinfo->err->error_exit(cinfo);
        }
        v13 = v12 + v7 + 24;
        small = (void *(*)(j_common_ptr_0, int, size_t))jpeg_get_small(cinfo, v13);
      }
      while ( !small );
      v15 = v7 + v12;
    }
    v19[1].realize_virt_arrays = (void (*)(j_common_ptr_0))((char *)v19[1].realize_virt_arrays + v13);
    *(_OWORD *)small = 0;
    *((_QWORD *)small + 2) = v15;
    if ( v9 )
      v10 = v9;
    *v10 = small;
    v9 = (void *(**)(j_common_ptr_0, int, size_t))small;
  }
  v17 = v9[1];
  v9[1] = (void *(*)(j_common_ptr_0, int, size_t))((char *)v17 + v7);
  v9[2] = (void *(*)(j_common_ptr_0, int, size_t))((char *)v9[2] - v7);
  return (char *)v17 + (_QWORD)v9 + 24;
}


// Address: 0x214e1d0 | Name: alloc_large
void *__fastcall alloc_large(j_common_ptr_0 cinfo, int pool_id, size_t sizeofobject)
{
  jpeg_memory_mgr *mem; // r12
  size_t v5; // rbx
  size_t v6; // rbx
  jpeg_error_mgr *err; // rax
  _QWORD *large; // rbp

  mem = cinfo->mem;
  if ( sizeofobject >= 0x3B9AC9E9 )
  {
    *(_QWORD *)&cinfo->err->msg_code = 0x300000038LL;
    cinfo->err->error_exit(cinfo);
  }
  v5 = 8 - (sizeofobject & 7);
  if ( (sizeofobject & 7) == 0 )
    v5 = sizeofobject & 7;
  v6 = sizeofobject + v5;
  if ( (unsigned int)pool_id >= 2 )
  {
    err = cinfo->err;
    err->msg_code = 15;
    err->msg_parm.i[0] = pool_id;
    cinfo->err->error_exit(cinfo);
  }
  large = jpeg_get_large(cinfo, v6 + 24);
  if ( !large )
  {
    *(_QWORD *)&cinfo->err->msg_code = 0x400000038LL;
    cinfo->err->error_exit(cinfo);
  }
  mem[1].realize_virt_arrays = (void (*)(j_common_ptr_0))((char *)mem[1].realize_virt_arrays + v6 + 24);
  *large = *((_QWORD *)&mem[1].alloc_sarray + pool_id);
  large[1] = v6;
  large[2] = 0;
  *((_QWORD *)&mem[1].alloc_sarray + pool_id) = large;
  return large + 3;
}


// Address: 0x214e2b0 | Name: alloc_sarray
JSAMPARRAY __fastcall alloc_sarray(j_common_ptr_0 cinfo, int pool_id, JDIMENSION samplesperrow, JDIMENSION numrows)
{
  jpeg_memory_mgr *mem; // r14
  __int64 v7; // rdx
  __int64 v8; // r13
  jpeg_error_mgr *err; // rax
  JSAMPROW *v10; // rbx
  JDIMENSION v11; // r14d
  int v12; // esi
  JDIMENSION v13; // edx
  unsigned int v14; // r15d
  JSAMPLE *v15; // rax
  int v16; // edx
  unsigned int v17; // r8d
  int v18; // edx
  JSAMPLE *v19; // rax
  __int64 v20; // rdi
  JSAMPLE *v21; // rax
  JSAMPLE *v22; // rax
  unsigned int v23; // r9d
  JDIMENSION v26; // [rsp+8h] [rbp-40h]

  mem = cinfo->mem;
  v7 = 0x3B9AC9E8 % samplesperrow;
  LODWORD(v8) = 0x3B9AC9E8 / samplesperrow;
  if ( samplesperrow >= 0x3B9AC9E9 )
  {
    err = cinfo->err;
    err->msg_code = 72;
    ((void (__fastcall *)(j_common_ptr_0, int, __int64))err->error_exit)(cinfo, pool_id, v7);
  }
  if ( (unsigned int)v8 >= numrows )
    LODWORD(v8) = numrows;
  LODWORD(mem[1].access_virt_sarray) = v8;
  v10 = (JSAMPROW *)alloc_small(cinfo, pool_id, 8LL * numrows);
  if ( numrows )
  {
    v26 = ~numrows;
    v11 = 0;
    while ( 1 )
    {
      v14 = v8;
      v8 = numrows - v11;
      if ( v14 < (unsigned int)v8 )
        v8 = v14;
      v15 = (JSAMPLE *)alloc_large(cinfo, pool_id, samplesperrow * v8);
      if ( !(_DWORD)v8 )
        goto LABEL_22;
      v16 = ~v14;
      if ( v11 + v26 > ~v14 )
        v16 = v11 + v26;
      v17 = -2 - v16;
      if ( (v8 & 3) != 0 )
        break;
      v12 = v8;
      v13 = v11;
      if ( v17 >= 3 )
        goto LABEL_18;
LABEL_19:
      v23 = ~(v11 + v26);
      if ( v14 < v23 )
        v23 = v14;
      v11 += v23;
LABEL_22:
      if ( v11 >= numrows )
        return v10;
    }
    v18 = 0;
    do
    {
      (&v10[v11])[v18] = v15;
      v15 += samplesperrow;
      ++v18;
    }
    while ( (v8 & 3) != v18 );
    v12 = v8 - v18;
    v13 = v11 + v18;
    if ( v17 < 3 )
      goto LABEL_19;
    do
    {
LABEL_18:
      v10[v13] = v15;
      v19 = &v15[samplesperrow];
      v10[v13 + 1] = v19;
      v20 = v13 + 3;
      v21 = &v19[samplesperrow];
      v10[v13 + 2] = v21;
      v13 += 4;
      v22 = &v21[samplesperrow];
      v10[v20] = v22;
      v15 = &v22[samplesperrow];
      v12 -= 4;
    }
    while ( v12 );
    goto LABEL_19;
  }
  return v10;
}


// Address: 0x214e440 | Name: alloc_barray
JBLOCKARRAY __fastcall alloc_barray(j_common_ptr_0 cinfo, int pool_id, JDIMENSION blocksperrow, JDIMENSION numrows)
{
  jpeg_memory_mgr *mem; // r14
  unsigned __int64 v6; // rbp
  signed __int64 v7; // r13
  jpeg_error_mgr *err; // rax
  JBLOCKROW *v9; // rbx
  JDIMENSION v10; // r14d
  int v11; // esi
  JDIMENSION v12; // edx
  unsigned int v13; // r15d
  JCOEF *v14; // rax
  int v15; // edx
  unsigned int v16; // r8d
  int v17; // edx
  JCOEF *v18; // rax
  __int64 v19; // rdi
  JCOEF *v20; // rax
  JCOEF *v21; // rax
  unsigned int v22; // r9d
  JDIMENSION v25; // [rsp+8h] [rbp-40h]

  mem = cinfo->mem;
  v6 = (unsigned __int64)blocksperrow << 7;
  v7 = 0x3B9AC9E8 / v6;
  if ( (__int64)(0x3B9AC9E8 / v6) <= 0 )
  {
    err = cinfo->err;
    err->msg_code = 72;
    ((void (__fastcall *)(j_common_ptr_0, int, unsigned __int64))err->error_exit)(cinfo, pool_id, 0x3B9AC9E8 % v6);
  }
  if ( v7 >= numrows )
    LODWORD(v7) = numrows;
  LODWORD(mem[1].access_virt_sarray) = v7;
  v9 = (JBLOCKROW *)alloc_small(cinfo, pool_id, 8LL * numrows);
  if ( numrows )
  {
    v25 = ~numrows;
    v10 = 0;
    while ( 1 )
    {
      v13 = v7;
      v7 = numrows - v10;
      if ( v13 < (unsigned int)v7 )
        v7 = v13;
      v14 = (JCOEF *)alloc_large(cinfo, pool_id, v7 * v6);
      if ( !(_DWORD)v7 )
        goto LABEL_22;
      v15 = ~v13;
      if ( v10 + v25 > ~v13 )
        v15 = v10 + v25;
      v16 = -2 - v15;
      if ( (v7 & 3) != 0 )
        break;
      v11 = v7;
      v12 = v10;
      if ( v16 >= 3 )
        goto LABEL_18;
LABEL_19:
      v22 = ~(v10 + v25);
      if ( v13 < v22 )
        v22 = v13;
      v10 += v22;
LABEL_22:
      if ( v10 >= numrows )
        return v9;
    }
    v17 = 0;
    do
    {
      v9[v10 + 4 * v17] = (JBLOCKROW)v14;
      v14 = (JCOEF *)((char *)v14 + v6);
      ++v17;
    }
    while ( (v7 & 3) != v17 );
    v11 = v7 - v17;
    v12 = v10 + v17;
    if ( v16 < 3 )
      goto LABEL_19;
    do
    {
LABEL_18:
      v9[v12] = (JBLOCKROW)v14;
      v18 = (JCOEF *)((char *)v14 + v6);
      v9[v12 + 1] = (JBLOCKROW)v18;
      v19 = v12 + 3;
      v20 = (JCOEF *)((char *)v18 + v6);
      v9[v12 + 2] = (JBLOCKROW)v20;
      v12 += 4;
      v21 = (JCOEF *)((char *)v20 + v6);
      v9[v19] = (JBLOCKROW)v21;
      v14 = (JCOEF *)((char *)v21 + v6);
      v11 -= 4;
    }
    while ( v11 );
    goto LABEL_19;
  }
  return v9;
}


// Address: 0x214e5d0 | Name: request_virt_sarray
jvirt_sarray_ptr __fastcall request_virt_sarray(
        j_common_ptr_0 cinfo,
        int pool_id,
        boolean pre_zero,
        JDIMENSION samplesperrow,
        JDIMENSION numrows,
        JDIMENSION maxaccess)
{
  jpeg_memory_mgr *mem; // r14
  jpeg_error_mgr *err; // rax
  jvirt_sarray_ptr result; // rax

  mem = cinfo->mem;
  if ( pool_id != 1 )
  {
    err = cinfo->err;
    err->msg_code = 15;
    err->msg_parm.i[0] = pool_id;
    cinfo->err->error_exit(cinfo);
  }
  result = (jvirt_sarray_ptr)alloc_small(cinfo, pool_id, 0x90u);
  result->mem_buffer = 0;
  result->rows_in_array = numrows;
  result->samplesperrow = samplesperrow;
  result->maxaccess = maxaccess;
  result->pre_zero = pre_zero;
  result->b_s_open = 0;
  result->next = (jvirt_sarray_ptr)mem[1].request_virt_sarray;
  mem[1].request_virt_sarray = (jvirt_sarray_ptr (*)(j_common_ptr_0, int, boolean, JDIMENSION, JDIMENSION, JDIMENSION))result;
  return result;
}


// Address: 0x214e660 | Name: request_virt_barray
jvirt_barray_ptr __fastcall request_virt_barray(
        j_common_ptr_0 cinfo,
        int pool_id,
        boolean pre_zero,
        JDIMENSION blocksperrow,
        JDIMENSION numrows,
        JDIMENSION maxaccess)
{
  jpeg_memory_mgr *mem; // r14
  jpeg_error_mgr *err; // rax
  jvirt_barray_ptr result; // rax

  mem = cinfo->mem;
  if ( pool_id != 1 )
  {
    err = cinfo->err;
    err->msg_code = 15;
    err->msg_parm.i[0] = pool_id;
    cinfo->err->error_exit(cinfo);
  }
  result = (jvirt_barray_ptr)alloc_small(cinfo, pool_id, 0x90u);
  result->mem_buffer = 0;
  result->rows_in_array = numrows;
  result->blocksperrow = blocksperrow;
  result->maxaccess = maxaccess;
  result->pre_zero = pre_zero;
  result->b_s_open = 0;
  result->next = (jvirt_barray_ptr)mem[1].request_virt_barray;
  mem[1].request_virt_barray = (jvirt_barray_ptr (*)(j_common_ptr_0, int, boolean, JDIMENSION, JDIMENSION, JDIMENSION))result;
  return result;
}


// Address: 0x214e6f0 | Name: realize_virt_arrays
void __fastcall realize_virt_arrays(j_common_ptr_0 cinfo)
{
  jvirt_sarray_ptr (*request_virt_sarray)(j_common_ptr_0, int, boolean, JDIMENSION, JDIMENSION, JDIMENSION); // rax
  __int64 v2; // r15
  __int64 v3; // rbx
  __int64 v4; // rsi
  jvirt_barray_ptr (*i)(j_common_ptr_0, int, boolean, JDIMENSION, JDIMENSION, JDIMENSION); // rax
  __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rdi
  jvirt_sarray_ptr (*v10)(j_common_ptr_0, int, boolean, JDIMENSION, JDIMENSION, JDIMENSION); // rbp
  j_common_ptr_0 v11; // rsi
  __int64 v12; // r15
  unsigned int *v13; // rbx
  unsigned __int64 v14; // rbp
  unsigned int v15; // r13d
  jpeg_memory_mgr *v16; // rbx
  jpeg_error_mgr *err; // rax
  _QWORD *v18; // r12
  unsigned int v19; // r14d
  __int64 v20; // r15
  unsigned __int64 v21; // rbx
  jpeg_memory_mgr *v22; // r15
  __int64 v23; // rcx
  size_t v24; // r13
  _QWORD *large; // rbx
  char *v26; // rbx
  int v27; // ecx
  unsigned int v28; // esi
  int v29; // ecx
  unsigned int v30; // edx
  unsigned int v31; // ecx
  char *v32; // rbx
  __int64 v33; // rsi
  char *v34; // rbx
  char *v35; // rbx
  unsigned int v36; // eax
  jvirt_barray_ptr (*k)(j_common_ptr_0, int, boolean, JDIMENSION, JDIMENSION, JDIMENSION); // rbp
  __int64 v38; // r15
  unsigned int *v39; // rbx
  __int64 v40; // rbp
  jpeg_memory_mgr *v41; // rbx
  unsigned __int64 v42; // rbp
  signed __int64 v43; // r13
  jpeg_error_mgr *v44; // rax
  _QWORD *v45; // r12
  unsigned int v46; // r14d
  __int64 v47; // rax
  __int64 v48; // r15
  _QWORD *v49; // rbx
  char *v50; // rbx
  int v51; // ecx
  unsigned int v52; // esi
  int v53; // ecx
  int v54; // edx
  unsigned int v55; // ecx
  char *v56; // rbx
  __int64 v57; // rsi
  char *v58; // rbx
  char *v59; // rbx
  unsigned int v60; // eax
  unsigned int v62; // [rsp+8h] [rbp-70h]
  unsigned int v63; // [rsp+8h] [rbp-70h]
  unsigned int v64; // [rsp+14h] [rbp-64h]
  unsigned int v65; // [rsp+14h] [rbp-64h]
  jpeg_memory_mgr *mem; // [rsp+18h] [rbp-60h]
  jvirt_sarray_ptr (*v67)(j_common_ptr_0, int, boolean, JDIMENSION, JDIMENSION, JDIMENSION); // [rsp+20h] [rbp-58h]
  jvirt_barray_ptr (*v68)(j_common_ptr_0, int, boolean, JDIMENSION, JDIMENSION, JDIMENSION); // [rsp+20h] [rbp-58h]
  int v69; // [rsp+28h] [rbp-50h]
  int v70; // [rsp+28h] [rbp-50h]
  unsigned __int64 v71; // [rsp+30h] [rbp-48h]
  jpeg_memory_mgr *v72; // [rsp+30h] [rbp-48h]
  unsigned int v73; // [rsp+38h] [rbp-40h]
  int v74; // [rsp+38h] [rbp-40h]
  __int64 j; // [rsp+40h] [rbp-38h]

  mem = cinfo->mem;
  request_virt_sarray = mem[1].request_virt_sarray;
  if ( request_virt_sarray )
  {
    v2 = 0;
    v3 = 0;
    do
    {
      if ( !*(_QWORD *)request_virt_sarray )
      {
        v4 = *((unsigned int *)request_virt_sarray + 3);
        v2 += v4 * *((unsigned int *)request_virt_sarray + 4);
        v3 += v4 * *((unsigned int *)request_virt_sarray + 2);
      }
      request_virt_sarray = (jvirt_sarray_ptr (*)(j_common_ptr_0, int, boolean, JDIMENSION, JDIMENSION, JDIMENSION))*((_QWORD *)request_virt_sarray + 5);
    }
    while ( request_virt_sarray );
  }
  else
  {
    v3 = 0;
    v2 = 0;
  }
  for ( i = mem[1].request_virt_barray;
        i;
        i = (jvirt_barray_ptr (*)(j_common_ptr_0, int, boolean, JDIMENSION, JDIMENSION, JDIMENSION))*((_QWORD *)i + 5) )
  {
    if ( !*(_QWORD *)i )
    {
      v6 = *((unsigned int *)i + 3);
      v2 += (v6 * *((unsigned int *)i + 4)) << 7;
      v3 += (v6 * *((unsigned int *)i + 2)) << 7;
    }
  }
  if ( v2 > 0 )
  {
    v7 = jpeg_mem_available(cinfo, v2, v3, (__int64)mem[1].realize_virt_arrays);
    if ( v7 >= v3 )
    {
      v9 = 1000000000;
    }
    else
    {
      v8 = v7 / v2;
      v9 = 1;
      if ( v8 > 0 )
        v9 = v8;
    }
    v10 = mem[1].request_virt_sarray;
    v11 = cinfo;
    for ( j = v9;
          v10;
          v10 = (jvirt_sarray_ptr (*)(j_common_ptr_0, int, boolean, JDIMENSION, JDIMENSION, JDIMENSION))*((_QWORD *)v10 + 5) )
    {
      if ( !*(_QWORD *)v10 )
      {
        v12 = *((unsigned int *)v10 + 2);
        v67 = v10;
        if ( (v12 - 1) / *((unsigned int *)v10 + 4) >= v9 )
        {
          *((_DWORD *)v10 + 5) = v9 * *((_DWORD *)v10 + 4);
          v13 = (unsigned int *)((char *)v10 + 12);
          jpeg_open_backing_store(cinfo, (backing_store_ptr)((char *)v10 + 48), v12 * *((unsigned int *)v10 + 3));
          v11 = cinfo;
          *((_BYTE *)v10 + 38) = 1;
          LODWORD(v12) = *((_DWORD *)v10 + 5);
        }
        else
        {
          *((_DWORD *)v10 + 5) = v12;
          v13 = (unsigned int *)((char *)v10 + 12);
        }
        v14 = *v13;
        v15 = 0x3B9AC9E8 / (unsigned int)v14;
        v16 = v11->mem;
        if ( v14 >= 0x3B9AC9E9 )
        {
          err = v11->err;
          err->msg_code = 72;
          ((void (__fastcall *)(j_common_ptr_0, j_common_ptr_0, _QWORD))err->error_exit)(
            cinfo,
            v11,
            0x3B9AC9E8 % (unsigned int)v14);
        }
        if ( v15 >= (unsigned int)v12 )
          v15 = v12;
        LODWORD(v16[1].access_virt_sarray) = v15;
        v11 = cinfo;
        v18 = alloc_small(cinfo, 1, 8LL * (unsigned int)v12);
        if ( (_DWORD)v12 )
        {
          v69 = ~(_DWORD)v12;
          v19 = 0;
          v62 = v12;
          do
          {
            while ( 1 )
            {
              v20 = (unsigned int)v12 - v19;
              v64 = v15;
              if ( v15 < (unsigned int)v20 )
                v20 = v15;
              v73 = v20;
              v21 = v14 * v20;
              v22 = v11->mem;
              if ( v21 >= 0x3B9AC9E9 )
              {
                *(_QWORD *)&v11->err->msg_code = 0x300000038LL;
                v11->err->error_exit(cinfo);
                v11 = cinfo;
              }
              v23 = 8 - (v21 & 7);
              if ( (v21 & 7) == 0 )
                v23 = v21 & 7;
              v71 = v23 + v21;
              v24 = v23 + v21 + 24;
              large = jpeg_get_large(v11, v24);
              if ( !large )
              {
                *(_QWORD *)&cinfo->err->msg_code = 0x400000038LL;
                cinfo->err->error_exit(cinfo);
              }
              v22[1].realize_virt_arrays = (void (*)(j_common_ptr_0))((char *)v22[1].realize_virt_arrays + v24);
              *large = v22[1].alloc_barray;
              large[1] = v71;
              large[2] = 0;
              v22[1].alloc_barray = (JBLOCKARRAY (*)(j_common_ptr_0, int, JDIMENSION, JDIMENSION))large;
              v15 = v73;
              if ( v73 )
                break;
              v11 = cinfo;
              LODWORD(v12) = v62;
              if ( v19 >= v62 )
                goto LABEL_53;
            }
            v26 = (char *)(large + 3);
            v27 = ~v64;
            if ( v19 + v69 > ~v64 )
              v27 = v19 + v69;
            v28 = -2 - v27;
            if ( (v73 & 3) != 0 )
            {
              v29 = 0;
              do
              {
                v18[v19 + v29] = v26;
                v26 += v14;
                ++v29;
              }
              while ( (v73 & 3) != v29 );
              v30 = v73 - v29;
              v31 = v19 + v29;
            }
            else
            {
              v30 = v73;
              v31 = v19;
            }
            LODWORD(v12) = v62;
            if ( v28 >= 3 )
            {
              do
              {
                v18[v31] = v26;
                v32 = &v26[v14];
                v18[v31 + 1] = v32;
                v33 = v31 + 3;
                v34 = &v32[v14];
                v18[v31 + 2] = v34;
                v31 += 4;
                v35 = &v34[v14];
                v18[v33] = v35;
                v26 = &v35[v14];
                v30 -= 4;
              }
              while ( v30 );
            }
            v36 = ~(v19 + v69);
            if ( v64 < v36 )
              v36 = v64;
            v19 += v36;
            v11 = cinfo;
          }
          while ( v19 < v62 );
        }
LABEL_53:
        v10 = v67;
        *(_QWORD *)v67 = v18;
        *((_DWORD *)v67 + 6) = mem[1].access_virt_sarray;
        *(_QWORD *)((char *)v67 + 28) = 0;
        *((_BYTE *)v67 + 37) = 0;
        v9 = j;
      }
    }
    for ( k = mem[1].request_virt_barray;
          k;
          k = (jvirt_barray_ptr (*)(j_common_ptr_0, int, boolean, JDIMENSION, JDIMENSION, JDIMENSION))*((_QWORD *)k + 5) )
    {
      if ( !*(_QWORD *)k )
      {
        v38 = *((unsigned int *)k + 2);
        v68 = k;
        if ( (v38 - 1) / *((unsigned int *)k + 4) >= v9 )
        {
          *((_DWORD *)k + 5) = v9 * *((_DWORD *)k + 4);
          v39 = (unsigned int *)((char *)k + 12);
          jpeg_open_backing_store(cinfo, (backing_store_ptr)((char *)k + 48), (v38 * *((unsigned int *)k + 3)) << 7);
          v11 = cinfo;
          *((_BYTE *)k + 38) = 1;
          LODWORD(v38) = *((_DWORD *)k + 5);
        }
        else
        {
          *((_DWORD *)k + 5) = v38;
          v39 = (unsigned int *)((char *)k + 12);
        }
        v40 = *v39;
        v41 = v11->mem;
        v42 = v40 << 7;
        v43 = 0x3B9AC9E8 / v42;
        if ( (__int64)(0x3B9AC9E8 / v42) <= 0 )
        {
          v44 = v11->err;
          v44->msg_code = 72;
          ((void (__fastcall *)(j_common_ptr_0, j_common_ptr_0, unsigned __int64))v44->error_exit)(
            cinfo,
            v11,
            0x3B9AC9E8 % v42);
        }
        if ( v43 >= (unsigned int)v38 )
          LODWORD(v43) = v38;
        LODWORD(v41[1].access_virt_sarray) = v43;
        v11 = cinfo;
        v45 = alloc_small(cinfo, 1, 8LL * (unsigned int)v38);
        if ( (_DWORD)v38 )
        {
          v70 = ~(_DWORD)v38;
          v46 = 0;
          v63 = v38;
          do
          {
            while ( 1 )
            {
              v47 = (unsigned int)v38 - v46;
              v65 = v43;
              if ( (unsigned int)v43 < (unsigned int)v47 )
                v47 = (unsigned int)v43;
              v74 = v47;
              v48 = v47 * v42;
              v72 = v11->mem;
              if ( v47 * v42 >= 0x3B9AC9E9 )
              {
                *(_QWORD *)&v11->err->msg_code = 0x300000038LL;
                v11->err->error_exit(cinfo);
                v11 = cinfo;
              }
              v49 = jpeg_get_large(v11, v48 | 0x18);
              if ( !v49 )
              {
                *(_QWORD *)&cinfo->err->msg_code = 0x400000038LL;
                cinfo->err->error_exit(cinfo);
              }
              v72[1].realize_virt_arrays = (void (*)(j_common_ptr_0))((char *)v72[1].realize_virt_arrays + (v48 | 0x18));
              *v49 = v72[1].alloc_barray;
              v49[1] = v48;
              v49[2] = 0;
              v72[1].alloc_barray = (JBLOCKARRAY (*)(j_common_ptr_0, int, JDIMENSION, JDIMENSION))v49;
              LODWORD(v43) = v74;
              if ( v74 )
                break;
              v11 = cinfo;
              LODWORD(v38) = v63;
              if ( v46 >= v63 )
                goto LABEL_89;
            }
            v50 = (char *)(v49 + 3);
            v51 = ~v65;
            if ( v46 + v70 > ~v65 )
              v51 = v46 + v70;
            v52 = -2 - v51;
            if ( (v74 & 3) != 0 )
            {
              v53 = 0;
              do
              {
                v45[v46 + v53] = v50;
                v50 += v42;
                ++v53;
              }
              while ( (v74 & 3) != v53 );
              v54 = v74 - v53;
              v55 = v46 + v53;
            }
            else
            {
              v54 = v74;
              v55 = v46;
            }
            LODWORD(v38) = v63;
            if ( v52 >= 3 )
            {
              do
              {
                v45[v55] = v50;
                v56 = &v50[v42];
                v45[v55 + 1] = v56;
                v57 = v55 + 3;
                v58 = &v56[v42];
                v45[v55 + 2] = v58;
                v55 += 4;
                v59 = &v58[v42];
                v45[v57] = v59;
                v50 = &v59[v42];
                v54 -= 4;
              }
              while ( v54 );
            }
            v60 = ~(v46 + v70);
            if ( v65 < v60 )
              v60 = v65;
            v46 += v60;
            v11 = cinfo;
          }
          while ( v46 < v63 );
        }
LABEL_89:
        k = v68;
        *(_QWORD *)v68 = v45;
        *((_DWORD *)v68 + 6) = mem[1].access_virt_sarray;
        *(_QWORD *)((char *)v68 + 28) = 0;
        *((_BYTE *)v68 + 37) = 0;
        v9 = j;
      }
    }
  }
}


// Address: 0x214ed60 | Name: access_virt_sarray
JSAMPARRAY __fastcall access_virt_sarray(
        j_common_ptr_0 cinfo,
        jvirt_sarray_ptr ptr,
        JDIMENSION start_row,
        JDIMENSION num_rows,
        boolean writable)
{
  jpeg_error_mgr *err; // rax
  JDIMENSION cur_start_row; // eax
  jpeg_error_mgr *v8; // rax
  unsigned __int64 rows_in_mem; // rax
  __int64 v10; // rbp
  signed __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 samplesperrow; // r14
  __int64 v14; // rbp
  unsigned __int64 v15; // r12
  __int64 v16; // rbx
  unsigned __int64 v17; // rax
  __int64 rowsperchunk; // rcx
  __int64 v19; // rax
  unsigned __int64 v20; // rcx
  __int64 v21; // rdx
  JDIMENSION v22; // eax
  signed __int64 v23; // rcx
  __int64 v24; // r12
  signed __int64 v25; // rax
  __int64 v26; // rbx
  __int64 v27; // r14
  __int64 v28; // r12
  unsigned __int64 v29; // rbp
  __int64 v30; // rbx
  unsigned __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rax
  unsigned __int64 v34; // rcx
  __int64 v35; // rdx
  JDIMENSION first_undef_row; // eax
  jpeg_error_mgr *v37; // rax
  char v38; // cl
  JDIMENSION v39; // ecx
  unsigned int v40; // eax
  JDIMENSION v41; // ebx
  size_t v42; // r14
  __int64 v43; // rbp
  jpeg_error_mgr *v44; // rax
  JDIMENSION v46; // [rsp+Ch] [rbp-4Ch]
  JDIMENSION v48; // [rsp+20h] [rbp-38h]

  v46 = num_rows + start_row;
  if ( num_rows + start_row > ptr->rows_in_array || ptr->maxaccess < num_rows || !ptr->mem_buffer )
  {
    err = cinfo->err;
    err->msg_code = 23;
    err->error_exit(cinfo);
  }
  cur_start_row = ptr->cur_start_row;
  v48 = start_row;
  if ( cur_start_row > start_row || v46 > ptr->rows_in_mem + cur_start_row )
  {
    if ( !ptr->b_s_open )
    {
      v8 = cinfo->err;
      v8->msg_code = 71;
      v8->error_exit(cinfo);
    }
    if ( ptr->dirty )
    {
      rows_in_mem = ptr->rows_in_mem;
      if ( ptr->rows_in_mem )
      {
        if ( rows_in_mem > ptr->rowsperchunk )
          rows_in_mem = ptr->rowsperchunk;
        v10 = ptr->cur_start_row;
        v11 = ptr->first_undef_row - v10;
        if ( (__int64)rows_in_mem <= v11 )
          v11 = rows_in_mem;
        v12 = ptr->rows_in_array - v10;
        if ( v11 <= v12 )
          v12 = v11;
        if ( v12 > 0 )
        {
          samplesperrow = ptr->samplesperrow;
          v14 = samplesperrow * v10;
          v15 = 0;
          do
          {
            v16 = samplesperrow * v12;
            ptr->b_s_info.write_backing_store(cinfo, &ptr->b_s_info, ptr->mem_buffer[v15], v14, v16);
            v17 = ptr->rows_in_mem;
            rowsperchunk = ptr->rowsperchunk;
            v15 += rowsperchunk;
            if ( v15 >= v17 )
              break;
            v14 += v16;
            v19 = v17 - v15;
            if ( v19 > rowsperchunk )
              v19 = ptr->rowsperchunk;
            v20 = v15 + ptr->cur_start_row;
            v21 = ptr->first_undef_row - v20;
            if ( v19 <= v21 )
              v21 = v19;
            v12 = ptr->rows_in_array - v20;
            if ( v21 <= v12 )
              v12 = v21;
          }
          while ( v12 > 0 );
        }
      }
      ptr->dirty = 0;
    }
    v22 = v48;
    if ( ptr->cur_start_row >= v48 )
    {
      v23 = ptr->rows_in_mem;
      v22 = v46 - v23;
      if ( v46 - v23 <= 0 )
        v22 = 0;
    }
    else
    {
      LODWORD(v23) = ptr->rows_in_mem;
    }
    ptr->cur_start_row = v22;
    if ( (_DWORD)v23 )
    {
      v23 = (unsigned int)v23;
      if ( (unsigned int)v23 > (unsigned __int64)ptr->rowsperchunk )
        v23 = ptr->rowsperchunk;
      v24 = v22;
      v25 = ptr->first_undef_row - (unsigned __int64)v22;
      if ( v23 <= v25 )
        v25 = v23;
      v26 = ptr->rows_in_array - v24;
      if ( v25 <= v26 )
        v26 = v25;
      if ( v26 > 0 )
      {
        v27 = ptr->samplesperrow;
        v28 = v27 * v24;
        v29 = 0;
        do
        {
          v30 = v27 * v26;
          ptr->b_s_info.read_backing_store(cinfo, &ptr->b_s_info, ptr->mem_buffer[v29], v28, v30);
          v31 = ptr->rows_in_mem;
          v32 = ptr->rowsperchunk;
          v29 += v32;
          if ( v29 >= v31 )
            break;
          v28 += v30;
          v33 = v31 - v29;
          if ( v33 > v32 )
            v33 = ptr->rowsperchunk;
          v34 = v29 + ptr->cur_start_row;
          v35 = ptr->first_undef_row - v34;
          if ( v33 <= v35 )
            v35 = v33;
          v26 = ptr->rows_in_array - v34;
          if ( v35 <= v26 )
            v26 = v35;
        }
        while ( v26 > 0 );
      }
    }
  }
  first_undef_row = ptr->first_undef_row;
  if ( first_undef_row < v46 )
  {
    if ( first_undef_row >= v48 )
    {
      if ( writable )
      {
LABEL_54:
        ptr->first_undef_row = v46;
        v38 = 1;
        if ( ptr->pre_zero )
          goto LABEL_55;
        goto LABEL_60;
      }
      v38 = 0;
      if ( !ptr->pre_zero )
      {
LABEL_60:
        if ( !v38 )
        {
          v44 = cinfo->err;
          v44->msg_code = 23;
          v44->error_exit(cinfo);
        }
        goto LABEL_62;
      }
    }
    else
    {
      if ( writable )
      {
        v37 = cinfo->err;
        v37->msg_code = 23;
        v37->error_exit(cinfo);
        first_undef_row = v48;
        goto LABEL_54;
      }
      v38 = 0;
      first_undef_row = v48;
      if ( !ptr->pre_zero )
        goto LABEL_60;
    }
LABEL_55:
    v39 = ptr->cur_start_row;
    v40 = first_undef_row - v39;
    v41 = v46 - v39;
    if ( v40 < v46 - v39 )
    {
      v42 = ptr->samplesperrow;
      v43 = v40;
      do
        jzero_far(ptr->mem_buffer[v43++], v42);
      while ( v41 != v43 );
    }
  }
LABEL_62:
  if ( writable )
    ptr->dirty = 1;
  return &ptr->mem_buffer[v48 - ptr->cur_start_row];
}


// Address: 0x214f070 | Name: access_virt_barray
JBLOCKARRAY __fastcall access_virt_barray(j_common_ptr_0 cinfo, jvirt_barray_ptr ptr, JDIMENSION start_row, JDIMENSION num_rows, boolean writable)
{
  jpeg_error_mgr *err; // rax
  JDIMENSION cur_start_row; // eax
  jpeg_error_mgr *v8; // rax
  unsigned __int64 rows_in_mem; // rax
  __int64 v10; // rbp
  signed __int64 v11; // rcx
  __int64 v12; // rbx
  unsigned __int64 v13; // r14
  __int64 v14; // rbp
  unsigned __int64 v15; // r12
  __int64 v16; // rbx
  unsigned __int64 v17; // rax
  __int64 rowsperchunk; // rcx
  __int64 v19; // rax
  unsigned __int64 v20; // rcx
  __int64 v21; // rdx
  JDIMENSION v22; // eax
  signed __int64 v23; // rcx
  __int64 v24; // r12
  signed __int64 v25; // rax
  __int64 v26; // rbx
  unsigned __int64 v27; // r14
  __int64 v28; // r12
  unsigned __int64 v29; // rbp
  __int64 v30; // rbx
  unsigned __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rax
  unsigned __int64 v34; // rcx
  __int64 v35; // rdx
  JDIMENSION first_undef_row; // eax
  jpeg_error_mgr *v37; // rax
  char v38; // cl
  JDIMENSION v39; // ecx
  unsigned int v40; // eax
  JDIMENSION v41; // ebx
  size_t v42; // r14
  __int64 v43; // rbp
  jpeg_error_mgr *v44; // rax
  JDIMENSION v46; // [rsp+Ch] [rbp-4Ch]
  JDIMENSION v48; // [rsp+20h] [rbp-38h]

  v46 = num_rows + start_row;
  if ( num_rows + start_row > ptr->rows_in_array || ptr->maxaccess < num_rows || !ptr->mem_buffer )
  {
    err = cinfo->err;
    err->msg_code = 23;
    err->error_exit(cinfo);
  }
  cur_start_row = ptr->cur_start_row;
  v48 = start_row;
  if ( cur_start_row > start_row || v46 > ptr->rows_in_mem + cur_start_row )
  {
    if ( !ptr->b_s_open )
    {
      v8 = cinfo->err;
      v8->msg_code = 71;
      v8->error_exit(cinfo);
    }
    if ( ptr->dirty )
    {
      rows_in_mem = ptr->rows_in_mem;
      if ( ptr->rows_in_mem )
      {
        if ( rows_in_mem > ptr->rowsperchunk )
          rows_in_mem = ptr->rowsperchunk;
        v10 = ptr->cur_start_row;
        v11 = ptr->first_undef_row - v10;
        if ( (__int64)rows_in_mem <= v11 )
          v11 = rows_in_mem;
        v12 = ptr->rows_in_array - v10;
        if ( v11 <= v12 )
          v12 = v11;
        if ( v12 > 0 )
        {
          v13 = (unsigned __int64)ptr->blocksperrow << 7;
          v14 = v13 * v10;
          v15 = 0;
          do
          {
            v16 = v13 * v12;
            ptr->b_s_info.write_backing_store(cinfo, &ptr->b_s_info, ptr->mem_buffer[v15], v14, v16);
            v17 = ptr->rows_in_mem;
            rowsperchunk = ptr->rowsperchunk;
            v15 += rowsperchunk;
            if ( v15 >= v17 )
              break;
            v14 += v16;
            v19 = v17 - v15;
            if ( v19 > rowsperchunk )
              v19 = ptr->rowsperchunk;
            v20 = v15 + ptr->cur_start_row;
            v21 = ptr->first_undef_row - v20;
            if ( v19 <= v21 )
              v21 = v19;
            v12 = ptr->rows_in_array - v20;
            if ( v21 <= v12 )
              v12 = v21;
          }
          while ( v12 > 0 );
        }
      }
      ptr->dirty = 0;
    }
    v22 = v48;
    if ( ptr->cur_start_row >= v48 )
    {
      v23 = ptr->rows_in_mem;
      v22 = v46 - v23;
      if ( v46 - v23 <= 0 )
        v22 = 0;
    }
    else
    {
      LODWORD(v23) = ptr->rows_in_mem;
    }
    ptr->cur_start_row = v22;
    if ( (_DWORD)v23 )
    {
      v23 = (unsigned int)v23;
      if ( (unsigned int)v23 > (unsigned __int64)ptr->rowsperchunk )
        v23 = ptr->rowsperchunk;
      v24 = v22;
      v25 = ptr->first_undef_row - (unsigned __int64)v22;
      if ( v23 <= v25 )
        v25 = v23;
      v26 = ptr->rows_in_array - v24;
      if ( v25 <= v26 )
        v26 = v25;
      if ( v26 > 0 )
      {
        v27 = (unsigned __int64)ptr->blocksperrow << 7;
        v28 = v27 * v24;
        v29 = 0;
        do
        {
          v30 = v27 * v26;
          ptr->b_s_info.read_backing_store(cinfo, &ptr->b_s_info, ptr->mem_buffer[v29], v28, v30);
          v31 = ptr->rows_in_mem;
          v32 = ptr->rowsperchunk;
          v29 += v32;
          if ( v29 >= v31 )
            break;
          v28 += v30;
          v33 = v31 - v29;
          if ( v33 > v32 )
            v33 = ptr->rowsperchunk;
          v34 = v29 + ptr->cur_start_row;
          v35 = ptr->first_undef_row - v34;
          if ( v33 <= v35 )
            v35 = v33;
          v26 = ptr->rows_in_array - v34;
          if ( v35 <= v26 )
            v26 = v35;
        }
        while ( v26 > 0 );
      }
    }
  }
  first_undef_row = ptr->first_undef_row;
  if ( first_undef_row < v46 )
  {
    if ( first_undef_row >= v48 )
    {
      if ( writable )
      {
LABEL_54:
        ptr->first_undef_row = v46;
        v38 = 1;
        if ( ptr->pre_zero )
          goto LABEL_55;
        goto LABEL_60;
      }
      v38 = 0;
      if ( !ptr->pre_zero )
      {
LABEL_60:
        if ( !v38 )
        {
          v44 = cinfo->err;
          v44->msg_code = 23;
          v44->error_exit(cinfo);
        }
        goto LABEL_62;
      }
    }
    else
    {
      if ( writable )
      {
        v37 = cinfo->err;
        v37->msg_code = 23;
        v37->error_exit(cinfo);
        first_undef_row = v48;
        goto LABEL_54;
      }
      v38 = 0;
      first_undef_row = v48;
      if ( !ptr->pre_zero )
        goto LABEL_60;
    }
LABEL_55:
    v39 = ptr->cur_start_row;
    v40 = first_undef_row - v39;
    v41 = v46 - v39;
    if ( v40 < v46 - v39 )
    {
      v42 = (unsigned __int64)ptr->blocksperrow << 7;
      v43 = v40;
      do
        jzero_far(ptr->mem_buffer[v43++], v42);
      while ( v41 != v43 );
    }
  }
LABEL_62:
  if ( writable )
    ptr->dirty = 1;
  return &ptr->mem_buffer[v48 - ptr->cur_start_row];
}


// Address: 0x214f380 | Name: free_pool
void __fastcall free_pool(j_common_ptr_0 cinfo, int pool_id)
{
  jpeg_memory_mgr *mem; // r14
  jpeg_error_mgr *err; // rax
  jvirt_sarray_ptr (*i)(j_common_ptr_0, int, boolean, JDIMENSION, JDIMENSION, JDIMENSION); // rbp
  jvirt_barray_ptr (*j)(j_common_ptr_0, int, boolean, JDIMENSION, JDIMENSION, JDIMENSION); // rbp
  _QWORD *v7; // rsi
  _QWORD *v8; // rbx
  size_t v9; // rbp
  _QWORD *v10; // rsi
  _QWORD *v11; // rbx
  size_t v12; // rbp

  mem = cinfo->mem;
  if ( (unsigned int)pool_id < 2 )
  {
    if ( pool_id == 1 )
    {
      for ( i = mem[1].request_virt_sarray;
            i;
            i = (jvirt_sarray_ptr (*)(j_common_ptr_0, int, boolean, JDIMENSION, JDIMENSION, JDIMENSION))*((_QWORD *)i + 5) )
      {
        if ( *((_BYTE *)i + 38) )
        {
          *((_BYTE *)i + 38) = 0;
          (*((void (__fastcall **)(j_common_ptr_0, __int64))i + 8))(cinfo, (__int64)i + 48);
        }
      }
      mem[1].request_virt_sarray = 0;
      for ( j = mem[1].request_virt_barray;
            j;
            j = (jvirt_barray_ptr (*)(j_common_ptr_0, int, boolean, JDIMENSION, JDIMENSION, JDIMENSION))*((_QWORD *)j + 5) )
      {
        if ( *((_BYTE *)j + 38) )
        {
          *((_BYTE *)j + 38) = 0;
          (*((void (__fastcall **)(j_common_ptr_0, __int64))j + 8))(cinfo, (__int64)j + 48);
        }
      }
      mem[1].request_virt_barray = 0;
    }
  }
  else
  {
    err = cinfo->err;
    err->msg_code = 15;
    err->msg_parm.i[0] = pool_id;
    cinfo->err->error_exit(cinfo);
  }
  v7 = (_QWORD *)*((_QWORD *)&mem[1].alloc_sarray + pool_id);
  *((_QWORD *)&mem[1].alloc_sarray + pool_id) = 0;
  if ( v7 )
  {
    do
    {
      v8 = (_QWORD *)*v7;
      v9 = v7[1] + v7[2] + 24LL;
      jpeg_free_large(cinfo, v7, v9);
      mem[1].realize_virt_arrays = (void (*)(j_common_ptr_0))((char *)mem[1].realize_virt_arrays - v9);
      v7 = v8;
    }
    while ( v8 );
  }
  v10 = (_QWORD *)*((_QWORD *)&mem[1].alloc_small + pool_id);
  *((_QWORD *)&mem[1].alloc_small + pool_id) = 0;
  if ( v10 )
  {
    do
    {
      v11 = (_QWORD *)*v10;
      v12 = v10[1] + v10[2] + 24LL;
      jpeg_free_small(cinfo, v10, v12);
      mem[1].realize_virt_arrays = (void (*)(j_common_ptr_0))((char *)mem[1].realize_virt_arrays - v12);
      v10 = v11;
    }
    while ( v11 );
  }
}


// Address: 0x214f4d0 | Name: self_destruct
void __fastcall self_destruct(j_common_ptr_0 cinfo)
{
  free_pool(cinfo, 1);
  free_pool(cinfo, 0);
  jpeg_free_small(cinfo, cinfo->mem, 0xA8u);
  cinfo->mem = 0;
  jpeg_mem_term(cinfo);
}


