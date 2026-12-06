// Address: 0x270aa10 | Name: _Z15_hb_shapers_getv
const hb_shaper_pair_t *__cdecl _hb_shapers_get()
{
  hb_shaper_pair_t *v0; // rbx
  char *v2; // rax
  const char *v3; // r15
  hb_shaper_pair_t *v4; // rax
  char *v5; // rax

  _mm_mfence();
  v0 = (hb_shaper_pair_t *)static_shapers;
  if ( !static_shapers )
  {
    while ( 1 )
    {
      v2 = getenv("HB_SHAPER_LIST");
      if ( !v2 )
        break;
      v3 = v2;
      if ( !*v2 )
        break;
      v4 = (hb_shaper_pair_t *)calloc(1u, 0x18u);
      if ( !v4 )
        break;
      v0 = v4;
      v4->func = hb_ot_shape;
      *(_OWORD *)v4->name = *(_OWORD *)all_shapers[0].name;
      do
      {
        v5 = strchr(v3, 44);
        if ( !v5 )
          v5 = (char *)&v3[strlen(v3)];
        v3 = v5 + 1;
      }
      while ( *v5 );
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&static_shapers, (signed __int64)v0, 0) )
      {
        free(v0);
        _mm_mfence();
        v0 = (hb_shaper_pair_t *)static_shapers;
        if ( !static_shapers )
          continue;
      }
      return v0;
    }
    v0 = (hb_shaper_pair_t *)all_shapers;
    _InterlockedCompareExchange64((volatile signed __int64 *)&static_shapers, (signed __int64)all_shapers, 0);
  }
  return v0;
}


