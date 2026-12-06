// Address: 0x24bc6d0 | Name: ec_tell_frac
opus_uint32 __fastcall ec_tell_frac(ec_ctx *_this)
{
  opus_uint32 rng; // edx
  unsigned int v2; // esi

  rng = _this->rng;
  _BitScanReverse(&v2, rng);
  return 8 * _this->nbits_total
       - 8 * (32 - (v2 ^ 0x1F))
       + -(dword_4E6F80[(rng >> (16 - (v2 ^ 0x1F)) >> 12) - 8] < rng >> (16 - (v2 ^ 0x1F)))
       - (rng >> (16 - (v2 ^ 0x1F)) >> 12)
       + 8;
}


