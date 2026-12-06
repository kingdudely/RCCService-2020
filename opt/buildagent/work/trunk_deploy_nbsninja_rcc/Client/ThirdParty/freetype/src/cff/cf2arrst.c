// Address: 0x27f7ac0 | Name: cf2_arrstack_push
void __fastcall cf2_arrstack_push(CF2_ArrStack arrstack, const void *ptr)
{
  __int64 v2; // rax
  size_t count; // rbx
  size_t v4; // rbx
  size_t sizeItem; // r12
  size_t v6; // r12
  char *v7; // rax
  FT_Error *error; // rax
  FT_Error *v9; // rax
  FT_Error p_error[9]; // [rsp+0h] [rbp-24h] BYREF

  p_error[0] = HIDWORD(v2);
  count = arrstack->count;
  if ( count != arrstack->allocated )
  {
    v7 = (char *)arrstack->ptr;
LABEL_8:
    memcpy(&v7[arrstack->sizeItem * count], ptr, arrstack->sizeItem);
    ++arrstack->count;
    return;
  }
  v4 = arrstack->chunk + count;
  p_error[0] = 0;
  sizeItem = arrstack->sizeItem;
  if ( 0x7FFFFFFFFFFFFFFFLL / sizeItem < v4
    || (v6 = v4 * sizeItem,
        v7 = (char *)ft_mem_realloc(arrstack->memory, 1, arrstack->totalSize, v6, arrstack->ptr, p_error),
        arrstack->ptr = v7,
        p_error[0]) )
  {
    error = arrstack->error;
    if ( error )
    {
      if ( !*error )
        *error = 64;
    }
    return;
  }
  arrstack->allocated = v4;
  arrstack->totalSize = v6;
  if ( arrstack->count <= v4 )
  {
    count = arrstack->count;
    goto LABEL_8;
  }
  v9 = arrstack->error;
  if ( v9 && !*v9 )
    *v9 = 130;
  arrstack->count = v4;
}


