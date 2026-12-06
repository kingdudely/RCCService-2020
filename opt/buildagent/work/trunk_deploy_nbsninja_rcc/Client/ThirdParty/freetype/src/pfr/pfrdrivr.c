// Address: 0x2802540 | Name: pfr_get_service
FT_Module_Interface __fastcall pfr_get_service(FT_Module module, const FT_String *service_id)
{
  return ft_service_list_lookup(pfr_services, service_id);
}


// Address: 0x28044d0 | Name: pfr_get_kerning
FT_Error __fastcall pfr_get_kerning(FT_Face pfrface, FT_UInt left, FT_UInt right, FT_Vector *avector)
{
  FT_Long driver_low; // rsi
  FT_Long driver_high; // rdx
  FT_Long y; // rdi

  pfr_face_get_kerning(pfrface, left, right, avector);
  driver_low = LODWORD(pfrface[1].driver);
  driver_high = HIDWORD(pfrface[1].driver);
  if ( (_DWORD)driver_low != (_DWORD)driver_high )
  {
    if ( avector->x )
      avector->x = FT_MulDiv(avector->x, driver_low, driver_high);
    y = avector->y;
    if ( y )
      avector->y = FT_MulDiv(y, LODWORD(pfrface[1].driver), HIDWORD(pfrface[1].driver));
  }
  return 0;
}


// Address: 0x2804530 | Name: pfr_get_metrics
FT_Error __fastcall pfr_get_metrics(
        FT_Face pfrface,
        FT_UInt *anoutline_resolution,
        FT_UInt *ametrics_resolution,
        FT_Fixed *ametrics_x_scale,
        FT_Fixed *ametrics_y_scale)
{
  FT_Size size; // r13
  FT_Long v8; // r12
  FT_Long v9; // rax

  size = pfrface->size;
  if ( anoutline_resolution )
    *anoutline_resolution = (FT_UInt)pfrface[1].driver;
  if ( ametrics_resolution )
    *ametrics_resolution = HIDWORD(pfrface[1].driver);
  if ( size )
  {
    v8 = FT_DivFix((unsigned __int64)size->metrics.x_ppem << 6, HIDWORD(pfrface[1].driver));
    v9 = FT_DivFix((unsigned __int64)size->metrics.y_ppem << 6, HIDWORD(pfrface[1].driver));
    if ( !ametrics_x_scale )
      goto LABEL_8;
    goto LABEL_7;
  }
  v9 = 0x10000;
  v8 = 0x10000;
  if ( ametrics_x_scale )
LABEL_7:
    *ametrics_x_scale = v8;
LABEL_8:
  if ( ametrics_y_scale )
    *ametrics_y_scale = v9;
  return 0;
}


// Address: 0x28047e0 | Name: pfr_get_advance
FT_Error __fastcall pfr_get_advance(FT_Face pfrface, FT_UInt gindex, FT_Pos *anadvance)
{
  FT_Error result; // eax
  FT_UInt v4; // esi

  *anadvance = 0;
  result = 6;
  if ( gindex && pfrface )
  {
    v4 = gindex - 1;
    if ( v4 < LODWORD(pfrface[2].Freetype_Internal_generic.data) )
    {
      *anadvance = *(int *)(pfrface[2].bbox.xMin + 16LL * v4 + 4);
      return 0;
    }
  }
  return result;
}


