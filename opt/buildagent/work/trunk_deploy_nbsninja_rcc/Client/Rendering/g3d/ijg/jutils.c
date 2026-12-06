// Address: 0x2152710 | Name: jdiv_round_up
__int64 __fastcall jdiv_round_up(__int64 a, __int64 b)
{
  return (a + b - 1) / b;
}


// Address: 0x2152720 | Name: jround_up
__int64 __fastcall jround_up(__int64 a, __int64 b)
{
  return a + b - 1 - (a + b - 1) % b;
}


// Address: 0x2152740 | Name: jcopy_sample_rows
void __fastcall jcopy_sample_rows(
        JSAMPARRAY input_array,
        int source_row,
        JSAMPARRAY output_array,
        int dest_row,
        int num_rows,
        JDIMENSION num_cols)
{
  size_t v6; // r14
  JSAMPROW *v7; // r15
  int v8; // ebp
  __int64 v9; // rbx

  if ( num_rows > 0 )
  {
    v6 = num_cols;
    v7 = &output_array[dest_row];
    v8 = num_rows + 1;
    v9 = 0;
    do
    {
      memcpy(v7[v9], (&input_array[source_row])[v9], v6);
      --v8;
      ++v9;
    }
    while ( v8 > 1 );
  }
}


// Address: 0x21527a0 | Name: jcopy_block_row
void __fastcall jcopy_block_row(JBLOCKROW input_row, JBLOCKROW output_row, JDIMENSION num_blocks)
{
  memcpy(output_row, input_row, (unsigned __int64)num_blocks << 7);
}


// Address: 0x21527c0 | Name: jzero_far
void __fastcall jzero_far(void *target, size_t bytestozero)
{
  memset(target, 0, bytestozero);
}


