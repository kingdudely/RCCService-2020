// Address: 0x22adf50 | Name: _ZN4webm17CountLeadingZerosEh
uint8_t __fastcall webm::CountLeadingZeros(uint8_t value)
{
  uint8_t v1; // cl

  if ( !value )
    return 8;
  v1 = -1;
  do
    ++v1;
  while ( (value & (0x80u >> v1)) == 0 );
  return v1;
}


