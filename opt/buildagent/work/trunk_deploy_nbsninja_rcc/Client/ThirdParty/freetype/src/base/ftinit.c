// Address: 0x27ddd40 | Name: FT_Add_Default_Modules
void __fastcall FT_Add_Default_Modules(FT_Library library)
{
  FT_Add_Module(library, &autofit_module_class);
  FT_Add_Module(library, &tt_driver_class.root);
  FT_Add_Module(library, &t1_driver_class.root);
  FT_Add_Module(library, &cff_driver_class.root);
  FT_Add_Module(library, &t1cid_driver_class.root);
  FT_Add_Module(library, &pfr_driver_class.root);
  FT_Add_Module(library, &t42_driver_class.root);
  FT_Add_Module(library, &winfnt_driver_class.root);
  FT_Add_Module(library, &pcf_driver_class.root);
  FT_Add_Module(library, &psaux_module_class);
  FT_Add_Module(library, &psnames_module_class);
  FT_Add_Module(library, &pshinter_module_class);
  FT_Add_Module(library, &ft_raster1_renderer_class.root);
  FT_Add_Module(library, &sfnt_module_class);
  FT_Add_Module(library, &ft_smooth_renderer_class.root);
  FT_Add_Module(library, &ft_smooth_lcd_renderer_class.root);
  FT_Add_Module(library, &ft_smooth_lcdv_renderer_class.root);
  FT_Add_Module(library, &bdf_driver_class.root);
}


// Address: 0x27dde50 | Name: FT_Init_FreeType
FT_Error __fastcall FT_Init_FreeType(FT_Library *alibrary)
{
  FT_MemoryRec_ *v1; // rax
  FT_MemoryRec_ *v2; // rbx
  FT_Error v3; // eax
  FT_Error v4; // ebp

  v1 = FT_New_Memory();
  if ( !v1 )
    return 7;
  v2 = v1;
  v3 = FT_New_Library(v1, alibrary);
  if ( v3 )
  {
    v4 = v3;
    FT_Done_Memory(v2);
  }
  else
  {
    FT_Add_Default_Modules(*alibrary);
    return 0;
  }
  return v4;
}


// Address: 0x27ddea0 | Name: FT_Done_FreeType
FT_Error __fastcall FT_Done_FreeType(FT_Library library)
{
  FT_MemoryRec_ *memory; // rbx

  if ( !library )
    return 33;
  memory = library->memory;
  FT_Done_Library(library);
  FT_Done_Memory(memory);
  return 0;
}


