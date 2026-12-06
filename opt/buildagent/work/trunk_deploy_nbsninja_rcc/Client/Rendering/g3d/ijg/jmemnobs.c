// Address: 0x214f510 | Name: jpeg_get_small
void *__fastcall jpeg_get_small(j_common_ptr_0 cinfo, size_t sizeofobject)
{
  return malloc(sizeofobject);
}


// Address: 0x214f520 | Name: jpeg_free_small
void __fastcall jpeg_free_small(j_common_ptr_0 cinfo, void *object, size_t sizeofobject)
{
  free(object);
}


// Address: 0x214f530 | Name: jpeg_get_large
void *__fastcall jpeg_get_large(j_common_ptr_0 cinfo, size_t sizeofobject)
{
  return malloc(sizeofobject);
}


// Address: 0x214f540 | Name: jpeg_free_large
void __fastcall jpeg_free_large(j_common_ptr_0 cinfo, void *object, size_t sizeofobject)
{
  free(object);
}


// Address: 0x214f550 | Name: jpeg_mem_available
__int64 __fastcall jpeg_mem_available(
        j_common_ptr_0 cinfo,
        __int64 min_bytes_needed,
        __int64 max_bytes_needed,
        __int64 already_allocated)
{
  return max_bytes_needed;
}


// Address: 0x214f560 | Name: jpeg_open_backing_store
void __fastcall jpeg_open_backing_store(j_common_ptr_0 cinfo, backing_store_ptr info, __int64 total_bytes_needed)
{
  jpeg_error_mgr *err; // rax

  err = cinfo->err;
  err->msg_code = 51;
  ((void (__fastcall *)(j_common_ptr_0, backing_store_ptr, __int64))err->error_exit)(cinfo, info, total_bytes_needed);
}


// Address: 0x214f570 | Name: jpeg_mem_init
__int64 __fastcall jpeg_mem_init(j_common_ptr_0 cinfo)
{
  return 0;
}


// Address: 0x214f580 | Name: jpeg_mem_term
void __fastcall jpeg_mem_term(j_common_ptr_0 cinfo)
{
  ;
}


