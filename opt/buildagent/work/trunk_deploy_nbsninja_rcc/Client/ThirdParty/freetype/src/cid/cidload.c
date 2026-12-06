// Address: 0x27fdab0 | Name: parse_fd_array
FT_Error __fastcall parse_fd_array(CID_Face face, CID_Parser *parser)
{
  FT_MemoryRec_ *memory; // r12
  FT_Stream stream; // rbx
  __int64 v4; // rax
  __int64 v5; // r14
  unsigned __int64 v6; // rbx
  FT_Long v7; // r13
  FT_Error v8; // ecx
  CID_FaceDictRec_ *v9; // rax
  FT_Long v10; // rcx
  __int64 v11; // rsi
  FT_Int *p_lenIV; // rdx
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // r14
  FT_Int *v16; // rax
  FT_Long v17; // rcx
  FT_Error p_error[11]; // [rsp+Ch] [rbp-2Ch] BYREF

  memory = face->root.memory;
  stream = parser->stream;
  p_error[0] = 0;
  v4 = parser->root.funcs.to_int((PS_Parser)parser);
  if ( v4 < 0 )
  {
    p_error[0] = 3;
    return 3;
  }
  else
  {
    v5 = v4;
    v6 = stream->size / 0x64;
    v7 = v4;
    if ( v4 > v6 )
      v7 = v6;
    v8 = 0;
    if ( !face->cid.font_dicts )
    {
      v9 = (CID_FaceDictRec_ *)ft_mem_realloc(memory, 336, 0, v7, 0, p_error);
      face->cid.font_dicts = v9;
      v8 = p_error[0];
      if ( !p_error[0] )
      {
        face->cid.num_dicts = v7;
        v8 = 0;
        if ( (int)v7 > 0 )
        {
          v10 = v7 & 3;
          if ( (unsigned __int64)((int)v7 - 1LL) >= 3 )
          {
            p_lenIV = &v9[3].private_dict.lenIV;
            v14 = ~v6;
            v15 = ~v5;
            if ( v14 > v15 )
              LODWORD(v15) = v14;
            v11 = 0;
            do
            {
              *(p_lenIV - 252) = 4;
              *(p_lenIV - 168) = 4;
              *(p_lenIV - 84) = 4;
              *p_lenIV = 4;
              v11 += 4;
              p_lenIV += 336;
            }
            while ( ~(_DWORD)v15 - v10 != v11 );
            if ( (v7 & 3) == 0 )
              return p_error[0];
          }
          else
          {
            v11 = 0;
            if ( (v7 & 3) == 0 )
              return p_error[0];
          }
          v16 = &v9[v11].private_dict.lenIV;
          v17 = -v10;
          do
          {
            *v16 = 4;
            v16 += 84;
            ++v17;
          }
          while ( v17 );
          return p_error[0];
        }
      }
    }
  }
  return v8;
}


// Address: 0x27fdc20 | Name: cid_parse_font_matrix
FT_Error __fastcall cid_parse_font_matrix(CID_Face face, CID_Parser *parser)
{
  __int64 num_dict; // r12
  FT_Error v3; // ebp
  CID_FaceDict font_dicts; // r15
  FT_Long v5; // r14
  __int64 v6; // rcx
  FT_Long a_; // [rsp+0h] [rbp-58h] BYREF
  FT_Long v9; // [rsp+8h] [rbp-50h]
  FT_Long v10; // [rsp+10h] [rbp-48h]
  FT_Long b_; // [rsp+18h] [rbp-40h]
  FT_Long v12; // [rsp+20h] [rbp-38h]
  FT_Long v13; // [rsp+28h] [rbp-30h]

  num_dict = parser->num_dict;
  v3 = 0;
  if ( num_dict >= 0 && (int)num_dict < face->cid.num_dicts )
  {
    font_dicts = face->cid.font_dicts;
    v3 = 3;
    if ( parser->root.funcs.to_fixed_array((PS_Parser)parser, 6, &a_, 3) >= 6 )
    {
      v5 = -b_;
      if ( -b_ < 1 )
        v5 = b_;
      if ( (v5 & 0x7FFFFFFFFFFFFFFFLL) != 0 )
      {
        if ( (v5 & 0x7FFFFFFFFFFFFFFFLL) != 0x10000 )
        {
          face->root.units_per_EM = FT_DivFix(1000, v5);
          a_ = FT_DivFix(a_, v5);
          v9 = FT_DivFix(v9, v5);
          v10 = FT_DivFix(v10, v5);
          v12 = FT_DivFix(v12, v5);
          v13 = FT_DivFix(v13, v5);
          b_ = (((unsigned __int64)~b_ >> 46) & 0x20000) - 0x10000;
        }
        v6 = num_dict;
        font_dicts[v6].font_matrix.xx = a_;
        font_dicts[v6].font_matrix.yx = v9;
        font_dicts[v6].font_matrix.xy = v10;
        font_dicts[v6].font_matrix.yy = b_;
        font_dicts[v6].font_offset.x = v12 >> 16;
        font_dicts[v6].font_offset.y = v13 >> 16;
        return 0;
      }
    }
  }
  return v3;
}


// Address: 0x27fdda0 | Name: parse_expansion_factor
FT_Error __fastcall parse_expansion_factor(CID_Face face, CID_Parser *parser)
{
  __int64 num_dict; // rbx
  CID_FaceDict font_dicts; // r14
  FT_Fixed v4; // rax
  __int64 v5; // rcx

  num_dict = parser->num_dict;
  if ( num_dict >= 0 && (int)num_dict < face->cid.num_dicts )
  {
    font_dicts = face->cid.font_dicts;
    v4 = parser->root.funcs.to_fixed((PS_Parser)parser, 0);
    v5 = num_dict;
    font_dicts[v5].expansion_factor = v4;
    font_dicts[v5].private_dict.expansion_factor = v4;
  }
  return 0;
}


