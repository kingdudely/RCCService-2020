// Address: 0x26fc880 | Name: _ZN19hb_ot_map_builder_t14feature_info_t3cmpEPKS0_S2_
int __fastcall hb_ot_map_builder_t::feature_info_t::cmp(
        const hb_ot_map_builder_t::feature_info_t *a,
        const hb_ot_map_builder_t::feature_info_t *b)
{
  unsigned int seq; // ecx
  int result; // eax

  if ( a->tag != b->tag )
    return 2 * (a->tag >= b->tag) - 1;
  seq = b->seq;
  result = -1;
  if ( a->seq >= seq )
    return a->seq > seq;
  return result;
}


// Address: 0x26fc8b0 | Name: _ZN11hb_ot_map_t12lookup_map_t3cmpEPKS0_S2_
int __fastcall hb_ot_map_t::lookup_map_t::cmp(const hb_ot_map_t::lookup_map_t *a, const hb_ot_map_t::lookup_map_t *b)
{
  int result; // eax

  result = -1;
  if ( a->index >= b->index )
    return a->index > b->index;
  return result;
}


