// Address: 0x280d570 | Name: ps_hinter_init
FT_Error __fastcall ps_hinter_init(PS_Hinter_Module module)
{
  FT_MemoryRec_ *memory; // rcx

  memory = module->root.memory;
  module->ps_hints.dimension[1].counters = 0;
  module->ps_hints.dimension[1].masks = 0;
  module->ps_hints.dimension[1].hints = 0;
  module->ps_hints.dimension[0].counters = 0;
  module->ps_hints.dimension[0].masks = 0;
  module->ps_hints.dimension[0].hints = 0;
  *(_OWORD *)&module->ps_hints.error = 0;
  module->ps_hints.memory = memory;
  module->globals_funcs.create = psh_globals_new;
  module->globals_funcs.set_scale = psh_globals_set_scale;
  module->globals_funcs.destroy = psh_globals_destroy;
  module->t1_funcs.open = t1_hints_open;
  module->t1_funcs.close = (T1_Hints_CloseFunc)ps_hints_close;
  *(__m128i *)&module->t1_funcs.stem = _mm_unpacklo_epi64(
                                         (__m128i)(unsigned __int64)t1_hints_stem,
                                         (__m128i)(unsigned __int64)ps_hints_t1stem3);
  module->t1_funcs.reset = (T1_Hints_ResetFunc)ps_hints_t1reset;
  module->t1_funcs.apply = (T1_Hints_ApplyFunc_0)ps_hints_apply;
  module->t1_funcs.hints = (T1_Hints)&module->ps_hints;
  module->t2_funcs.open = t2_hints_open;
  module->t2_funcs.close = (T2_Hints_CloseFunc)ps_hints_close;
  module->t2_funcs.stems = t2_hints_stems;
  module->t2_funcs.hintmask = (T2_Hints_MaskFunc)ps_hints_t2mask;
  module->t2_funcs.counter = (T2_Hints_CounterFunc)ps_hints_t2counter;
  module->t2_funcs.apply = (T2_Hints_ApplyFunc)ps_hints_apply;
  module->t2_funcs.hints = (T2_Hints)&module->ps_hints;
  return 0;
}


// Address: 0x280d680 | Name: ps_hinter_done
void __fastcall ps_hinter_done(PS_Hinter_Module module)
{
  FT_MemoryRec_ *memory; // r14

  module->t1_funcs.hints = 0;
  module->t2_funcs.hints = 0;
  memory = module->ps_hints.memory;
  ps_dimension_done(module->ps_hints.dimension, memory);
  ps_dimension_done(&module->ps_hints.dimension[1], memory);
  module->ps_hints.error = 0;
  module->ps_hints.memory = 0;
}


// Address: 0x280e450 | Name: pshinter_get_globals_funcs
PSH_Globals_Funcs __fastcall pshinter_get_globals_funcs(FT_Module module)
{
  return (PSH_Globals_Funcs)&module[6];
}


// Address: 0x280e460 | Name: pshinter_get_t1_funcs
T1_Hints_Funcs __fastcall pshinter_get_t1_funcs(FT_Module module)
{
  return (T1_Hints_Funcs)&module[7];
}


// Address: 0x280e470 | Name: pshinter_get_t2_funcs
T2_Hints_Funcs __fastcall pshinter_get_t2_funcs(FT_Module module)
{
  return (T2_Hints_Funcs)&module[9].library;
}


