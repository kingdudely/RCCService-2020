// Address: 0x212e660 | Name: jpeg_abort
void __fastcall jpeg_abort(j_common_ptr cinfo)
{
  jpeg_memory_mgr *mem; // rax

  mem = cinfo->mem;
  if ( mem )
  {
    mem->free_pool(cinfo, 1);
    if ( cinfo->is_decompressor )
    {
      cinfo->global_state = 200;
      cinfo[9].mem = 0;
    }
    else
    {
      cinfo->global_state = 100;
    }
  }
}


// Address: 0x212e6a0 | Name: jpeg_destroy
void __fastcall jpeg_destroy(j_common_ptr cinfo)
{
  jpeg_memory_mgr *mem; // rax

  mem = cinfo->mem;
  if ( mem )
    mem->self_destruct(cinfo);
  cinfo->mem = 0;
  cinfo->global_state = 0;
}


// Address: 0x212e6d0 | Name: jpeg_alloc_quant_table
JQUANT_TBL *__fastcall jpeg_alloc_quant_table(j_common_ptr cinfo)
{
  JQUANT_TBL *result; // rax

  result = (JQUANT_TBL *)cinfo->mem->alloc_small(cinfo, 0, 130);
  result->sent_table = 0;
  return result;
}


// Address: 0x212e6f0 | Name: jpeg_alloc_huff_table
JHUFF_TBL *__fastcall jpeg_alloc_huff_table(j_common_ptr cinfo)
{
  JHUFF_TBL *result; // rax

  result = (JHUFF_TBL *)cinfo->mem->alloc_small(cinfo, 0, 274);
  result->sent_table = 0;
  return result;
}


