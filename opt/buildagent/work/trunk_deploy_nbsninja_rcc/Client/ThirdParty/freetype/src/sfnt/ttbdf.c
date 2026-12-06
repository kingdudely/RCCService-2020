// Address: 0x281dab0 | Name: tt_face_find_bdf_prop
FT_Error __fastcall tt_face_find_bdf_prop(TT_Face face, const char *property_name, BDF_PropertyRec *aprop)
{
  BDF_PropertyRec *v3; // rbp
  FT_Size size; // r14
  unsigned __int64 v6; // rbx
  FT_Byte *v7; // r15
  FT_Error result; // eax
  size_t v9; // rax
  size_t v10; // r8
  FT_Byte *v11; // r12
  int v12; // ecx
  __int64 v13; // rdx
  unsigned __int64 v14; // rbx
  FT_StreamRec_ *stream; // r12
  TT_Table dir_tables; // rdx
  TT_TableRec_ *v17; // rcx
  FT_ULong Length; // rbp
  unsigned __int8 *v19; // r12
  char v20; // r15
  unsigned __int64 v21; // rsi
  FT_ULong strings_size; // rbp
  size_t v23; // rdx
  FT_Byte *strings; // r14
  int v25; // eax
  FT_ULong v26; // rcx
  unsigned __int8 v27; // r15
  FT_Byte *v28; // r14
  void *v29; // rax
  BDF_PropertyRec *v30; // rax
  FT_Error v31; // eax
  TT_BDFRec *p_bdf; // r10
  FT_Byte *table; // r15
  unsigned __int64 v34; // r9
  bool v35; // cc
  FT_ULong v36; // rbp
  __int64 v37; // rsi
  FT_Byte *v38; // r9
  unsigned __int64 v39; // rdx
  unsigned int v40; // r8d
  int v41; // esi
  int v42; // ebp
  FT_Byte *v43; // rcx
  int v44; // esi
  __int64 v45; // rdi
  TT_BDFRec *v46; // rbx
  BDF_PropertyRec *v47; // [rsp+0h] [rbp-68h]
  BDF_PropertyRec *v48; // [rsp+0h] [rbp-68h]
  char *s1; // [rsp+8h] [rbp-60h]
  char *s1a; // [rsp+8h] [rbp-60h]
  size_t v51; // [rsp+10h] [rbp-58h]
  __int64 v52; // [rsp+18h] [rbp-50h]
  __int64 v53; // [rsp+20h] [rbp-48h]
  __int64 v54; // [rsp+28h] [rbp-40h]
  __int64 v55; // [rsp+30h] [rbp-38h]

  v3 = aprop;
  size = face->root.size;
  aprop->type = BDF_PropertyType_::BDF_PROPERTY_TYPE_NONE;
  if ( !face->bdf.loaded )
  {
    stream = face->root.stream;
    dir_tables = face->dir_tables;
    *(_OWORD *)&face->bdf.strings = 0;
    *(_OWORD *)&face->bdf.table = 0;
    *(_QWORD *)&face->bdf.num_strikes = 0;
    result = 8;
    if ( !face->num_tables )
      return result;
    v47 = v3;
    v17 = &dir_tables[face->num_tables];
    while ( 1 )
    {
      if ( dir_tables->Tag == 1111770656 )
      {
        Length = dir_tables->Length;
        if ( Length )
          break;
      }
      if ( ++dir_tables >= v17 )
        return result;
    }
    s1a = (char *)property_name;
    v31 = FT_Stream_Seek(stream, dir_tables->Offset);
    if ( Length < 8 || v31 || FT_Stream_ExtractFrame(stream, Length, &face->bdf.table) )
      return 8;
    p_bdf = &face->bdf;
    table = face->bdf.table;
    face->bdf.table_end = &table[Length];
    if ( ((*table << 8) | table[1]) != 1 )
      goto LABEL_54;
    v34 = ((unsigned __int64)table[4] << 24)
        | ((unsigned __int64)table[5] << 16)
        | ((unsigned __int64)table[6] << 8)
        | table[7];
    if ( v34 < 8 )
      goto LABEL_54;
    v35 = Length <= v34;
    v36 = Length - v34;
    if ( v35 )
      goto LABEL_54;
    v37 = table[3];
    v6 = v37 | ((unsigned __int64)table[2] << 8);
    if ( (v34 - 8) >> 2 < v6 )
      goto LABEL_54;
    face->bdf.num_strikes = v6;
    v38 = &table[v34];
    face->bdf.strings = v38;
    face->bdf.strings_size = v36;
    v39 = (unsigned __int64)&table[(unsigned int)(4 * v6) + 8];
    v7 = table + 8;
    if ( (_DWORD)v6 )
    {
      v40 = v6 - 1;
      v41 = v37 & 3;
      if ( v41 )
      {
        v42 = 0;
        v43 = v7;
        do
        {
          v39 += 10 * (((unsigned __int64)v43[2] << 8) | v43[3]);
          v43 += 4;
          ++v42;
        }
        while ( v41 != v42 );
        v44 = v6 - v42;
        if ( v40 < 3 )
          goto LABEL_53;
      }
      else
      {
        v44 = v6;
        v43 = v7;
        if ( v40 < 3 )
          goto LABEL_53;
      }
      v45 = 0;
      do
      {
        v39 += 10 * (((unsigned __int64)v43[4 * v45 + 2] << 8) | v43[4 * v45 + 3])
             + 10 * (((unsigned __int64)v43[4 * v45 + 6] << 8) | v43[4 * v45 + 7])
             + 10 * (((unsigned __int64)v43[4 * v45 + 10] << 8) | v43[4 * v45 + 11])
             + 10 * (((unsigned __int64)v43[4 * v45 + 14] << 8) | v43[4 * v45 + 15]);
        v45 += 4;
      }
      while ( v44 != (_DWORD)v45 );
    }
LABEL_53:
    if ( v39 <= (unsigned __int64)v38 )
    {
      face->bdf.loaded = 1;
      v3 = v47;
      property_name = s1a;
      goto LABEL_3;
    }
LABEL_54:
    v46 = p_bdf;
    FT_Stream_ReleaseFrame(stream, &p_bdf->table);
    *(_OWORD *)&v46->strings = 0;
    *(_OWORD *)&v46->table = 0;
    *(_QWORD *)&v46->num_strikes = 0;
    return 8;
  }
  LODWORD(v6) = face->bdf.num_strikes;
  v7 = face->bdf.table + 8;
LABEL_3:
  result = 6;
  if ( !property_name || !size )
    return result;
  s1 = (char *)property_name;
  v9 = strlen(property_name);
  if ( !(_DWORD)v6 )
    return 6;
  v10 = v9;
  if ( !v9 )
    return 6;
  v11 = &v7[(unsigned int)(4 * v6)];
  v12 = v6;
  v13 = 0;
  while ( 1 )
  {
    v14 = ((unsigned __int64)v7[4 * v13 + 2] << 8) | v7[4 * v13 + 3];
    if ( ((v7[4 * v13] << 8) | v7[4 * v13 + 1]) == size->metrics.y_ppem )
      break;
    v11 += 10 * v14;
    if ( v12 == (_DWORD)++v13 )
      return 6;
  }
  if ( !(_DWORD)v14 )
    return 6;
  v48 = v3;
  v19 = v11 + 9;
  v51 = v9;
  while ( 1 )
  {
    v20 = *(v19 - 4);
    if ( (v20 & 0x10) == 0 )
      goto LABEL_23;
    v21 = ((unsigned __int64)*(v19 - 9) << 24)
        | ((unsigned __int64)*(v19 - 8) << 16)
        | ((unsigned __int64)*(v19 - 7) << 8)
        | *(v19 - 6);
    strings_size = face->bdf.strings_size;
    v23 = strings_size - v21;
    if ( strings_size <= v21 )
      goto LABEL_23;
    if ( v10 >= v23 )
      goto LABEL_23;
    v52 = *(v19 - 3);
    v53 = *(v19 - 2);
    v54 = *(v19 - 1);
    v55 = *v19;
    strings = face->bdf.strings;
    v25 = strncmp(s1, (const char *)&strings[v21], v23);
    v10 = v51;
    if ( v25 )
      goto LABEL_23;
    v26 = (v52 << 24) | (v53 << 16) | (v54 << 8) | v55;
    v27 = v20 & 0xF;
    if ( v27 < 2u )
    {
      if ( strings_size > v26 )
      {
        v28 = &strings[v26];
        v29 = memchr(v28, 0, strings_size);
        v10 = v51;
        if ( v29 )
        {
          v48->type = BDF_PropertyType_::BDF_PROPERTY_TYPE_ATOM;
          v48->u.atom = (const char *)v28;
          return 0;
        }
      }
      goto LABEL_23;
    }
    if ( v27 == 2 )
      break;
    if ( v27 == 3 )
    {
      v30 = v48;
      v48->type = BDF_PropertyType_::BDF_PROPERTY_TYPE_CARDINAL;
      goto LABEL_49;
    }
LABEL_23:
    v19 += 10;
    LODWORD(v14) = v14 - 1;
    if ( !(_DWORD)v14 )
      return 6;
  }
  v30 = v48;
  v48->type = BDF_PropertyType_::BDF_PROPERTY_TYPE_INTEGER;
LABEL_49:
  v30->u.integer = v26;
  return 0;
}


