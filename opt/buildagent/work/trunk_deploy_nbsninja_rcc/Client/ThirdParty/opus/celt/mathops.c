// Address: 0x24bd920 | Name: isqrt32
unsigned int __fastcall isqrt32(opus_uint32 _val)
{
  unsigned int v1; // ecx
  signed int v2; // ecx
  unsigned int v3; // edx
  unsigned int v4; // r8d
  unsigned int v5; // eax
  int v6; // r9d
  unsigned int result; // eax

  _BitScanReverse(&v1, _val);
  v2 = ((v1 ^ 0x1E) >> 1) ^ 0xF;
  v3 = 1 << v2;
  v4 = 0;
  do
  {
    v5 = 0;
    v6 = 0;
    if ( _val >= (v3 + 2 * v4) << v2 )
    {
      v5 = v3;
      v6 = (v3 + 2 * v4) << v2;
    }
    result = v4 + v5;
    _val -= v6;
    v3 >>= 1;
    v4 = result;
  }
  while ( v2-- > 0 );
  return result;
}


