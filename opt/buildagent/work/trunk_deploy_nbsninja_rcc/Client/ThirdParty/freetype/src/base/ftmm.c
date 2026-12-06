// Address: 0x27e68e0 | Name: FT_Get_Multi_Master
FT_Error __fastcall FT_Get_Multi_Master(FT_Face face, FT_Multi_Master *amaster)
{
  FT_Error v2; // r14d
  FT_Face_Internal internal; // rcx
  FT_Error (__fastcall **service_MULTI_MASTERS)(FT_Face, FT_Multi_Master *); // rax
  FT_Driver driver; // rdi
  __int64 (__fastcall *get_interface)(FT_Driver, const char *); // rax
  FT_Pointer *p_service_MULTI_MASTERS; // rcx
  __int64 v10; // rdx
  FT_Error (__fastcall *v11)(FT_Face, FT_Multi_Master *); // rax

  v2 = 6;
  if ( !amaster )
    return v2;
  if ( !face )
    return 35;
  if ( (face->face_flags & 0x100) == 0 )
    return v2;
  internal = face->internal;
  service_MULTI_MASTERS = (FT_Error (__fastcall **)(FT_Face, FT_Multi_Master *))internal->services.service_MULTI_MASTERS;
  if ( service_MULTI_MASTERS == (FT_Error (__fastcall **)(FT_Face, FT_Multi_Master *))-2LL )
    return v2;
  if ( !service_MULTI_MASTERS )
  {
    driver = face->driver;
    get_interface = (__int64 (__fastcall *)(FT_Driver, const char *))driver->root.clazz->get_interface;
    if ( get_interface )
    {
      service_MULTI_MASTERS = (FT_Error (__fastcall **)(FT_Face, FT_Multi_Master *))get_interface(
                                                                                      driver,
                                                                                      "multi-masters");
      p_service_MULTI_MASTERS = &face->internal->services.service_MULTI_MASTERS;
    }
    else
    {
      p_service_MULTI_MASTERS = &internal->services.service_MULTI_MASTERS;
      service_MULTI_MASTERS = 0;
    }
    v10 = -2;
    if ( service_MULTI_MASTERS )
      v10 = (__int64)service_MULTI_MASTERS;
    *p_service_MULTI_MASTERS = (FT_Pointer)v10;
  }
  if ( !service_MULTI_MASTERS )
    return v2;
  v11 = *service_MULTI_MASTERS;
  if ( !v11 )
    return v2;
  return v11(face, amaster);
}


// Address: 0x27e6980 | Name: FT_Get_MM_Var
FT_Error __fastcall FT_Get_MM_Var(FT_Face face, FT_MM_Var **amaster)
{
  FT_Error v2; // r14d
  FT_Face_Internal internal; // rcx
  __int64 service_MULTI_MASTERS; // rax
  FT_Driver driver; // rdi
  __int64 (__fastcall *get_interface)(FT_Driver, const char *); // rax
  FT_Pointer *p_service_MULTI_MASTERS; // rcx
  __int64 v10; // rdx
  FT_Error (__fastcall *v11)(FT_Face, FT_MM_Var **); // rax

  v2 = 6;
  if ( !amaster )
    return v2;
  if ( !face )
    return 35;
  if ( (face->face_flags & 0x100) == 0 )
    return v2;
  internal = face->internal;
  service_MULTI_MASTERS = (__int64)internal->services.service_MULTI_MASTERS;
  if ( service_MULTI_MASTERS == -2 )
    return v2;
  if ( !service_MULTI_MASTERS )
  {
    driver = face->driver;
    get_interface = (__int64 (__fastcall *)(FT_Driver, const char *))driver->root.clazz->get_interface;
    if ( get_interface )
    {
      service_MULTI_MASTERS = get_interface(driver, "multi-masters");
      p_service_MULTI_MASTERS = &face->internal->services.service_MULTI_MASTERS;
    }
    else
    {
      p_service_MULTI_MASTERS = &internal->services.service_MULTI_MASTERS;
      service_MULTI_MASTERS = 0;
    }
    v10 = -2;
    if ( service_MULTI_MASTERS )
      v10 = service_MULTI_MASTERS;
    *p_service_MULTI_MASTERS = (FT_Pointer)v10;
  }
  if ( !service_MULTI_MASTERS )
    return v2;
  v11 = *(FT_Error (__fastcall **)(FT_Face, FT_MM_Var **))(service_MULTI_MASTERS + 24);
  if ( !v11 )
    return v2;
  return v11(face, amaster);
}


// Address: 0x27e6a20 | Name: FT_Set_MM_Design_Coordinates
FT_Error __fastcall FT_Set_MM_Design_Coordinates(FT_Face face, FT_UInt num_coords, FT_Long *coords)
{
  FT_Error v3; // r15d
  FT_Face_Internal internal; // rcx
  __int64 service_MULTI_MASTERS; // rax
  FT_Driver driver; // rdi
  __int64 (__fastcall *get_interface)(FT_Driver, const char *); // rax
  FT_Pointer *p_service_MULTI_MASTERS; // rcx
  __int64 v12; // rdx
  FT_Error (__fastcall *v13)(FT_Face, _QWORD, FT_Long *); // rax

  v3 = 6;
  if ( !coords )
    return v3;
  if ( !face )
    return 35;
  if ( (face->face_flags & 0x100) == 0 )
    return v3;
  internal = face->internal;
  service_MULTI_MASTERS = (__int64)internal->services.service_MULTI_MASTERS;
  if ( service_MULTI_MASTERS == -2 )
    return v3;
  if ( !service_MULTI_MASTERS )
  {
    driver = face->driver;
    get_interface = (__int64 (__fastcall *)(FT_Driver, const char *))driver->root.clazz->get_interface;
    if ( get_interface )
    {
      service_MULTI_MASTERS = get_interface(driver, "multi-masters");
      p_service_MULTI_MASTERS = &face->internal->services.service_MULTI_MASTERS;
    }
    else
    {
      p_service_MULTI_MASTERS = &internal->services.service_MULTI_MASTERS;
      service_MULTI_MASTERS = 0;
    }
    v12 = -2;
    if ( service_MULTI_MASTERS )
      v12 = service_MULTI_MASTERS;
    *p_service_MULTI_MASTERS = (FT_Pointer)v12;
  }
  if ( !service_MULTI_MASTERS )
    return v3;
  v13 = *(FT_Error (__fastcall **)(FT_Face, _QWORD, FT_Long *))(service_MULTI_MASTERS + 8);
  if ( !v13 )
    return v3;
  return v13(face, num_coords, coords);
}


// Address: 0x27e6ae0 | Name: FT_Set_Var_Design_Coordinates
FT_Error __fastcall FT_Set_Var_Design_Coordinates(FT_Face face, FT_UInt num_coords, FT_Fixed *coords)
{
  FT_Error v3; // r15d
  FT_Face_Internal internal; // rcx
  __int64 service_MULTI_MASTERS; // rax
  FT_Driver driver; // rdi
  __int64 (__fastcall *get_interface)(FT_Driver, const char *); // rax
  FT_Pointer *p_service_MULTI_MASTERS; // rcx
  __int64 v12; // rdx
  FT_Error (__fastcall *v13)(FT_Face, _QWORD, FT_Fixed *); // rax

  v3 = 6;
  if ( !coords )
    return v3;
  if ( !face )
    return 35;
  if ( (face->face_flags & 0x100) == 0 )
    return v3;
  internal = face->internal;
  service_MULTI_MASTERS = (__int64)internal->services.service_MULTI_MASTERS;
  if ( service_MULTI_MASTERS == -2 )
    return v3;
  if ( !service_MULTI_MASTERS )
  {
    driver = face->driver;
    get_interface = (__int64 (__fastcall *)(FT_Driver, const char *))driver->root.clazz->get_interface;
    if ( get_interface )
    {
      service_MULTI_MASTERS = get_interface(driver, "multi-masters");
      p_service_MULTI_MASTERS = &face->internal->services.service_MULTI_MASTERS;
    }
    else
    {
      p_service_MULTI_MASTERS = &internal->services.service_MULTI_MASTERS;
      service_MULTI_MASTERS = 0;
    }
    v12 = -2;
    if ( service_MULTI_MASTERS )
      v12 = service_MULTI_MASTERS;
    *p_service_MULTI_MASTERS = (FT_Pointer)v12;
  }
  if ( !service_MULTI_MASTERS )
    return v3;
  v13 = *(FT_Error (__fastcall **)(FT_Face, _QWORD, FT_Fixed *))(service_MULTI_MASTERS + 32);
  if ( !v13 )
    return v3;
  return v13(face, num_coords, coords);
}


// Address: 0x27e6ba0 | Name: FT_Set_MM_Blend_Coordinates
FT_Error __fastcall FT_Set_MM_Blend_Coordinates(FT_Face face, FT_UInt num_coords, FT_Fixed *coords)
{
  FT_Error v3; // r15d
  FT_Face_Internal internal; // rcx
  __int64 service_MULTI_MASTERS; // rax
  FT_Driver driver; // rdi
  __int64 (__fastcall *get_interface)(FT_Driver, const char *); // rax
  FT_Pointer *p_service_MULTI_MASTERS; // rcx
  __int64 v12; // rdx
  FT_Error (__fastcall *v13)(FT_Face, _QWORD, FT_Fixed *); // rax

  v3 = 6;
  if ( !coords )
    return v3;
  if ( !face )
    return 35;
  if ( (face->face_flags & 0x100) == 0 )
    return v3;
  internal = face->internal;
  service_MULTI_MASTERS = (__int64)internal->services.service_MULTI_MASTERS;
  if ( service_MULTI_MASTERS == -2 )
    return v3;
  if ( !service_MULTI_MASTERS )
  {
    driver = face->driver;
    get_interface = (__int64 (__fastcall *)(FT_Driver, const char *))driver->root.clazz->get_interface;
    if ( get_interface )
    {
      service_MULTI_MASTERS = get_interface(driver, "multi-masters");
      p_service_MULTI_MASTERS = &face->internal->services.service_MULTI_MASTERS;
    }
    else
    {
      p_service_MULTI_MASTERS = &internal->services.service_MULTI_MASTERS;
      service_MULTI_MASTERS = 0;
    }
    v12 = -2;
    if ( service_MULTI_MASTERS )
      v12 = service_MULTI_MASTERS;
    *p_service_MULTI_MASTERS = (FT_Pointer)v12;
  }
  if ( !service_MULTI_MASTERS )
    return v3;
  v13 = *(FT_Error (__fastcall **)(FT_Face, _QWORD, FT_Fixed *))(service_MULTI_MASTERS + 16);
  if ( !v13 )
    return v3;
  return v13(face, num_coords, coords);
}


// Address: 0x27e6c60 | Name: FT_Set_Var_Blend_Coordinates
FT_Error __fastcall FT_Set_Var_Blend_Coordinates(FT_Face face, FT_UInt num_coords, FT_Fixed *coords)
{
  FT_Error v3; // r15d
  FT_Face_Internal internal; // rcx
  __int64 service_MULTI_MASTERS; // rax
  FT_Driver driver; // rdi
  __int64 (__fastcall *get_interface)(FT_Driver, const char *); // rax
  FT_Pointer *p_service_MULTI_MASTERS; // rcx
  __int64 v12; // rdx
  FT_Error (__fastcall *v13)(FT_Face, _QWORD, FT_Fixed *); // rax

  v3 = 6;
  if ( !coords )
    return v3;
  if ( !face )
    return 35;
  if ( (face->face_flags & 0x100) == 0 )
    return v3;
  internal = face->internal;
  service_MULTI_MASTERS = (__int64)internal->services.service_MULTI_MASTERS;
  if ( service_MULTI_MASTERS == -2 )
    return v3;
  if ( !service_MULTI_MASTERS )
  {
    driver = face->driver;
    get_interface = (__int64 (__fastcall *)(FT_Driver, const char *))driver->root.clazz->get_interface;
    if ( get_interface )
    {
      service_MULTI_MASTERS = get_interface(driver, "multi-masters");
      p_service_MULTI_MASTERS = &face->internal->services.service_MULTI_MASTERS;
    }
    else
    {
      p_service_MULTI_MASTERS = &internal->services.service_MULTI_MASTERS;
      service_MULTI_MASTERS = 0;
    }
    v12 = -2;
    if ( service_MULTI_MASTERS )
      v12 = service_MULTI_MASTERS;
    *p_service_MULTI_MASTERS = (FT_Pointer)v12;
  }
  if ( !service_MULTI_MASTERS )
    return v3;
  v13 = *(FT_Error (__fastcall **)(FT_Face, _QWORD, FT_Fixed *))(service_MULTI_MASTERS + 16);
  if ( !v13 )
    return v3;
  return v13(face, num_coords, coords);
}


