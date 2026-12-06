// Address: 0x26d7ca0 | Name: hb_blob_create
// local variable allocation has failed, the output may be wrong!
hb_blob_t *__fastcall hb_blob_create(
        const char *data,
        unsigned int length,
        hb_memory_mode_t mode,
        void *user_data,
        hb_destroy_func_t destroy)
{
  unsigned int v8; // ebp
  hb_blob_t *v9; // rax
  hb_blob_t *v10; // rbx
  size_t v11; // r13
  char *v12; // rax
  char *v13; // rbp

  if ( (int)length > 0 && (v8 = length, *(_QWORD *)&length = 120, (v9 = (hb_blob_t *)calloc(1u, 0x78u)) != 0) )
  {
    v10 = v9;
    v9->header.ref_count.ref_count.v = 1;
    v9->header.user_data.lock.m = 0;
    *(_OWORD *)&v9->header.user_data.items.items.static_array[1].data = 0;
    *(_OWORD *)&v9->header.user_data.items.items.static_array[0].destroy = 0;
    *(_OWORD *)&v9->header.user_data.items.items.static_array[0].key = 0;
    *(_OWORD *)&v9->header.user_data.items.items.len = 0;
    v9->data = data;
    v9->length = v8;
    v9->mode = mode;
    v9->user_data = user_data;
    v9->destroy = destroy;
    if ( mode == HB_MEMORY_MODE_DUPLICATE )
    {
      v9->mode = HB_MEMORY_MODE_READONLY;
      v11 = v8;
      v12 = (char *)malloc(v8);
      if ( v12 )
      {
        v13 = v12;
        memcpy(v12, data, v11);
        if ( destroy )
        {
          destroy(user_data);
          *(_OWORD *)&v10->user_data = 0;
        }
        v10->mode = HB_MEMORY_MODE_WRITABLE;
        v10->data = v13;
        v10->user_data = v13;
        v10->destroy = (hb_destroy_func_t)&free;
      }
      else
      {
        hb_blob_destroy(v10);
        return (hb_blob_t *)&stru_5E6628;
      }
    }
  }
  else
  {
    v10 = (hb_blob_t *)&stru_5E6628;
    if ( destroy )
      ((void (__fastcall *)(void *, _QWORD, _QWORD))destroy)(user_data, *(_QWORD *)&length, *(_QWORD *)&mode);
  }
  return v10;
}


// Address: 0x26d7db0 | Name: hb_blob_get_empty
hb_blob_t *__cdecl hb_blob_get_empty()
{
  return (hb_blob_t *)&stru_5E6628;
}


// Address: 0x26d7dc0 | Name: hb_blob_destroy
void __fastcall hb_blob_destroy(hb_blob_t *blob)
{
  hb_lockable_set_t<hb_user_data_array_t::hb_user_data_item_t,hb_mutex_t> *p_items; // r14
  unsigned int len; // eax
  __int64 v4; // rax
  hb_user_data_array_t::hb_user_data_item_t *array; // rcx
  void *data; // rdi
  void (__fastcall *destroy)(void *); // rcx
  hb_blob_t *v8; // rdi
  hb_blob_t *v9; // rdi
  hb_destroy_func_t v10; // rax

  if ( blob && blob->header.ref_count.ref_count.v != -1 && !_InterlockedSub(&blob->header.ref_count.ref_count.v, 1u) )
  {
    blob->header.ref_count.ref_count.v = -57005;
    p_items = &blob->header.user_data.items;
    len = blob->header.user_data.items.items.len;
    if ( len )
    {
      while ( blob->header.user_data.lock.m )
        ;
      ++blob->header.user_data.lock.m;
      do
      {
        v4 = len - 1;
        array = blob->header.user_data.items.items.array;
        data = array[v4].data;
        destroy = array[v4].destroy;
        blob->header.user_data.items.items.len = v4;
        --blob->header.user_data.lock.m;
        if ( destroy )
          destroy(data);
        while ( blob->header.user_data.lock.m )
          ;
        ++blob->header.user_data.lock.m;
        len = blob->header.user_data.items.items.len;
      }
      while ( len );
      v8 = (hb_blob_t *)blob->header.user_data.items.items.array;
      if ( v8 != (hb_blob_t *)blob->header.user_data.items.items.static_array )
        free(v8);
      *(_OWORD *)&p_items->items.len = 0;
      --blob->header.user_data.lock.m;
    }
    else
    {
      v9 = (hb_blob_t *)blob->header.user_data.items.items.array;
      if ( v9 != (hb_blob_t *)blob->header.user_data.items.items.static_array )
        free(v9);
      *(_OWORD *)&p_items->items.len = 0;
    }
    v10 = blob->destroy;
    if ( v10 )
      v10(blob->user_data);
    free(blob);
  }
}


// Address: 0x26d7eb0 | Name: hb_blob_create_sub_blob
hb_blob_t *__fastcall hb_blob_create_sub_blob(hb_blob_t *parent, unsigned int offset, unsigned int length)
{
  hb_blob_t *v3; // r14
  unsigned int v4; // ebp
  bool v5; // cc
  signed int v6; // ebp
  hb_atomic_int_impl_t v; // eax
  const char *v8; // r15
  hb_blob_t *v9; // rax

  v3 = (hb_blob_t *)&stru_5E6628;
  if ( length )
  {
    v4 = parent->length;
    v5 = v4 <= offset;
    v6 = v4 - offset;
    if ( !v5 )
    {
      v = parent->header.ref_count.ref_count.v;
      if ( parent->header.ref_count.ref_count.v != -1 )
        parent->immutable = 1;
      v8 = &parent->data[offset];
      if ( v6 > length )
        v6 = length;
      if ( v != -1 )
        _InterlockedAdd(&parent->header.ref_count.ref_count.v, 1u);
      if ( v6 > 0 && (v9 = (hb_blob_t *)calloc(1u, 0x78u)) != 0 )
      {
        v9->header.ref_count.ref_count.v = 1;
        v9->header.user_data.lock.m = 0;
        *(_OWORD *)&v9->header.user_data.items.items.static_array[1].data = 0;
        *(_OWORD *)&v9->header.user_data.items.items.static_array[0].destroy = 0;
        *(_OWORD *)&v9->header.user_data.items.items.static_array[0].key = 0;
        *(_OWORD *)&v9->header.user_data.items.items.len = 0;
        v9->data = v8;
        v9->length = v6;
        v9->mode = HB_MEMORY_MODE_READONLY;
        v9->user_data = parent;
        v9->destroy = (hb_destroy_func_t)hb_blob_destroy;
        return v9;
      }
      else
      {
        hb_blob_destroy(parent);
      }
    }
  }
  return v3;
}


// Address: 0x26d7fa0 | Name: hb_blob_set_user_data
hb_bool_t __fastcall hb_blob_set_user_data(
        hb_blob_t *blob,
        hb_user_data_key_t *key,
        void *data,
        hb_destroy_func_t destroy,
        hb_bool_t replace)
{
  hb_bool_t result; // eax

  result = 0;
  if ( blob )
  {
    if ( blob->header.ref_count.ref_count.v != -1 )
      return hb_user_data_array_t::set(&blob->header.user_data, key, data, destroy, replace);
  }
  return result;
}


// Address: 0x26d7fe0 | Name: hb_blob_is_immutable
hb_bool_t __fastcall hb_blob_is_immutable(hb_blob_t *blob)
{
  return blob->immutable;
}


// Address: 0x26d7ff0 | Name: hb_blob_get_length
unsigned int __fastcall hb_blob_get_length(hb_blob_t *blob)
{
  return blob->length;
}


// Address: 0x26d8000 | Name: hb_blob_get_data
const char *__fastcall hb_blob_get_data(hb_blob_t *blob, unsigned int *length)
{
  if ( length )
    *length = blob->length;
  return blob->data;
}


// Address: 0x26d8010 | Name: hb_blob_get_data_writable
char *__fastcall hb_blob_get_data_writable(hb_blob_t *blob, unsigned int *length)
{
  hb_memory_mode_t mode; // eax
  size_t v4; // r12
  char *v5; // rax
  char *v6; // r15
  hb_destroy_func_t destroy; // rax

  if ( blob->immutable )
  {
LABEL_2:
    if ( length )
      *length = 0;
    return 0;
  }
  mode = blob->mode;
  if ( mode != HB_MEMORY_MODE_WRITABLE )
  {
    if ( mode == HB_MEMORY_MODE_READONLY_MAY_MAKE_WRITABLE )
      blob->mode = HB_MEMORY_MODE_READONLY;
    v4 = blob->length;
    v5 = (char *)malloc(v4);
    if ( !v5 )
      goto LABEL_2;
    v6 = v5;
    memcpy(v5, blob->data, v4);
    destroy = blob->destroy;
    if ( destroy )
    {
      destroy(blob->user_data);
      *(_OWORD *)&blob->user_data = 0;
    }
    blob->mode = HB_MEMORY_MODE_WRITABLE;
    blob->data = v6;
    blob->user_data = v6;
    blob->destroy = (hb_destroy_func_t)&free;
  }
  if ( length )
    *length = blob->length;
  return (char *)blob->data;
}


