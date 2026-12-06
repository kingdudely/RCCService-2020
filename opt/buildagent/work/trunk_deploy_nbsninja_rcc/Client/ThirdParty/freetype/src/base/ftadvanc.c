// Address: 0x27d10f0 | Name: FT_Get_Advance
FT_Error __fastcall FT_Get_Advance(FT_Face face, FT_UInt gindex, FT_Int32 flags, FT_Fixed *padvance)
{
  FT_Error result; // eax
  FT_Face_GetAdvancesFunc get_advances; // rax
  FT_Size size; // rcx
  __int64 v9; // rcx
  __int64 v10; // rdx
  FT_Fixed v11; // rdi
  _BOOL8 v12; // rbp
  bool v13; // sf
  int v14; // ecx
  unsigned __int64 v15; // rdi
  FT_Fixed v16; // rdx

  if ( !face )
    return 35;
  if ( !padvance )
    return 6;
  result = 16;
  if ( LODWORD(face->num_glyphs) > gindex )
  {
    get_advances = face->driver->clazz->get_advances;
    if ( !get_advances || (flags & 3) == 0 && (flags & 0xF0000) != 0x10000 )
      return FT_Get_Advances(face, gindex, 1u, flags, padvance);
    result = get_advances(face, gindex, 1, flags, padvance);
    if ( result )
    {
      if ( (_BYTE)result == 7 )
        return FT_Get_Advances(face, gindex, 1u, flags, padvance);
    }
    else
    {
      result = 0;
      if ( (flags & 1) == 0 )
      {
        size = face->size;
        if ( size )
        {
          v9 = *(FT_Fixed *)((char *)&size->metrics.x_scale + ((unsigned __int8)(flags & 0x10) >> 1));
          v10 = -v9;
          if ( -v9 < 1 )
            v10 = v9;
          v11 = -*padvance;
          if ( v11 < 1 )
            v11 = *padvance;
          v12 = *padvance >= 0;
          v13 = v9 < 0;
          v14 = 2 * v12 - 1;
          if ( v13 )
            v14 = 1 - 2 * v12;
          v15 = (unsigned __int64)(v10 * v11 + 32) >> 6;
          v16 = -(__int64)v15;
          if ( v14 >= 0 )
            v16 = v15;
          *padvance = v16;
        }
        else
        {
          return 36;
        }
      }
    }
  }
  return result;
}


// Address: 0x27d1220 | Name: FT_Get_Advances
FT_Error __fastcall FT_Get_Advances(FT_Face face, FT_UInt start, FT_UInt count, FT_Int32 flags, FT_Fixed *padvances)
{
  FT_UInt num_glyphs; // eax
  FT_Error v8; // ebx
  FT_Face_GetAdvancesFunc get_advances; // rax
  FT_Error v10; // eax
  FT_Int32 v11; // r14d
  unsigned __int64 v12; // r13
  unsigned int v13; // r15d
  FT_Error Glyph; // eax
  FT_Size size; // rax
  __int64 v17; // r15
  __int64 v18; // r8
  __int64 v19; // r10
  __int64 v20; // rsi
  FT_Fixed v21; // rdi
  int v22; // ebp
  int v23; // eax
  unsigned __int64 v24; // rdi
  FT_Fixed v25; // rdx
  unsigned __int64 v27; // [rsp+10h] [rbp-38h]

  if ( !face )
    return 35;
  if ( !padvances )
    return 6;
  num_glyphs = face->num_glyphs;
  v8 = 16;
  if ( start + count <= num_glyphs && !__CFADD__(start, count) && num_glyphs > start )
  {
    v8 = 0;
    if ( count )
    {
      get_advances = face->driver->clazz->get_advances;
      if ( get_advances && ((flags & 3) != 0 || (flags & 0xF0000) == 0x10000) )
      {
        v10 = ((__int64 (__fastcall *)(FT_Face, _QWORD, _QWORD, _QWORD))get_advances)(
                face,
                start,
                count,
                (unsigned int)flags);
        if ( !v10 )
        {
          if ( (flags & 1) == 0 )
          {
            size = face->size;
            if ( size )
            {
              v17 = (unsigned __int8)(flags & 0x10) >> 1;
              v18 = *(FT_Fixed *)((char *)&size->metrics.x_scale + v17);
              v19 = -v18;
              if ( -v18 < 1 )
                v19 = *(FT_Fixed *)((char *)&size->metrics.x_scale + v17);
              v8 = 0;
              v20 = 0;
              do
              {
                v21 = -padvances[v20];
                if ( v21 < 1 )
                  v21 = padvances[v20];
                v22 = 2 * (padvances[v20] >= 0);
                v23 = v22 - 1;
                if ( v18 < 0 )
                  v23 = 1 - v22;
                v24 = (unsigned __int64)(v19 * v21 + 32) >> 6;
                v25 = -(__int64)v24;
                if ( v23 >= 0 )
                  v25 = v24;
                padvances[v20++] = v25;
              }
              while ( count != v20 );
            }
            else
            {
              return 36;
            }
          }
          return v8;
        }
        v8 = v10;
        if ( (_BYTE)v10 != 7 )
          return v8;
      }
      v8 = 7;
      if ( (flags & 0x20000000) == 0 )
      {
        v11 = flags | 0x100;
        v27 = count;
        v12 = 0;
        v13 = (unsigned __int8)(flags & 0x10) >> 4;
        while ( 1 )
        {
          Glyph = FT_Load_Glyph(face, start + v12, v11);
          if ( Glyph )
            break;
          padvances[v12++] = *(&face->glyph->advance.x + v13) << 10;
          v8 = 0;
          if ( v12 >= v27 )
            return v8;
        }
        return Glyph;
      }
    }
  }
  return v8;
}


