// Address: 0x26d3670 | Name: _ZN20hb_user_data_array_t3getEP18hb_user_data_key_t
void *__fastcall hb_user_data_array_t::get(hb_user_data_array_t *this, hb_user_data_key_t *key)
{
  unsigned int len; // r8d
  void *result; // rax
  hb_user_data_array_t::hb_user_data_item_t *array; // r9
  void **p_data; // r10
  unsigned int v6; // ecx

  while ( this->lock.m )
    ;
  ++this->lock.m;
  len = this->items.items.len;
  result = 0;
  if ( len )
  {
    array = this->items.items.array;
    p_data = &array->data;
    v6 = 0;
    while ( array[v6].key != key )
    {
      ++v6;
      p_data += 3;
      if ( v6 >= len )
        goto LABEL_6;
    }
    if ( &array[v6] )
      result = *p_data;
    else
      result = 0;
    --this->lock.m;
  }
  else
  {
LABEL_6:
    --this->lock.m;
  }
  return result;
}


