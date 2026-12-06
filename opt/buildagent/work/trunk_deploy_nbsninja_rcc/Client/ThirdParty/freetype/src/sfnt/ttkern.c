// Address: 0x281a2f0 | Name: tt_face_load_kern
FT_Error __fastcall tt_face_load_kern(TT_Face face, FT_Stream stream)
{
  FT_ULong v2; // rax
  FT_Error Frame; // r12d
  FT_ULong v5; // r15
  FT_Byte *kern_table; // r8
  unsigned int v7; // r9d
  FT_UInt32 v8; // r10d
  FT_UInt32 v9; // r13d
  FT_UInt v10; // ecx
  unsigned __int64 v11; // r15
  FT_Byte *v12; // r8
  int v13; // r11d
  unsigned __int8 *v14; // rbx
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // rdi
  __int64 v17; // rax
  unsigned int v18; // edi
  __int64 v19; // rax
  unsigned __int8 *v20; // rdx
  unsigned __int64 v21; // rdi
  __int64 v22; // rax
  unsigned __int64 v23; // rbx
  FT_ULong v25[7]; // [rsp+0h] [rbp-38h] BYREF

  v25[0] = v2;
  Frame = face->goto_table(face, 1801810542, stream, v25);
  if ( !Frame )
  {
    Frame = 142;
    if ( v25[0] >= 4 )
    {
      Frame = FT_Stream_ExtractFrame(stream, v25[0], &face->kern_table);
      if ( !Frame )
      {
        v5 = v25[0];
        face->kern_table_size = v25[0];
        kern_table = face->kern_table;
        v7 = 32;
        if ( ((kern_table[2] << 8) | (unsigned int)kern_table[3]) < 0x20 )
          v7 = (kern_table[2] << 8) | kern_table[3];
        Frame = 0;
        v8 = 0;
        v9 = 0;
        v10 = 0;
        if ( v7 )
        {
          v11 = (unsigned __int64)&kern_table[v5];
          v12 = kern_table + 4;
          v10 = 0;
          v9 = 0;
          v8 = 0;
          do
          {
            v13 = 1 << v10;
            if ( (unsigned __int64)(v12 + 6) > v11 )
              break;
            v14 = v12;
            v15 = ((unsigned __int64)v12[2] << 8) | v12[3];
            if ( (unsigned int)v15 < 0xF )
              break;
            v12 = &v14[v15];
            if ( (unsigned __int64)v12 > v11 )
              v12 = (FT_Byte *)v11;
            if ( (unsigned __int64)(v14 + 14) <= v11 && ((v14[4] << 8) | v14[5] & 0xF7) == 1 )
            {
              v16 = ((unsigned __int64)v14[6] << 8) | v14[7];
              v17 = v12 - (v14 + 14);
              if ( v17 < (__int64)(6 * v16) )
                LODWORD(v16) = (int)v17 / 6;
              v8 |= v13;
              if ( (_DWORD)v16 )
              {
                v18 = v16 - 1;
                if ( v18 )
                {
                  v19 = v18;
                  v20 = v14 + 20;
                  v21 = ((unsigned __int64)v14[15] << 16)
                      | ((unsigned __int64)v14[14] << 24)
                      | ((unsigned __int64)v14[16] << 8)
                      | v14[17];
                  v22 = -v19;
                  while ( 1 )
                  {
                    v23 = v21;
                    v21 = ((unsigned __int64)*v20 << 24)
                        | ((unsigned __int64)v20[1] << 16)
                        | ((unsigned __int64)v20[2] << 8)
                        | v20[3];
                    if ( v21 <= v23 )
                      break;
                    v20 += 6;
                    if ( !++v22 )
                      goto LABEL_21;
                  }
                }
                else
                {
LABEL_21:
                  v9 |= v13;
                }
              }
            }
            ++v10;
          }
          while ( v10 < v7 );
        }
        face->num_kern_tables = v10;
        face->kern_avail_bits = v8;
        face->kern_order_bits = v9;
      }
    }
  }
  return Frame;
}


// Address: 0x281ad80 | Name: tt_face_get_kerning
FT_Int __fastcall tt_face_get_kerning(TT_Face face, FT_UInt left_glyph, FT_UInt right_glyph)
{
  signed __int64 kern_table_size; // r9
  FT_UInt num_kern_tables; // r13d
  FT_Byte *kern_table; // rax
  unsigned __int64 v6; // r9
  unsigned __int8 *v7; // rbp
  unsigned __int8 *v8; // rax
  FT_UInt32 kern_avail_bits; // r10d
  unsigned __int64 v10; // r11
  int v11; // r15d
  unsigned __int8 *v12; // rbp
  unsigned int v13; // r14d
  unsigned int v14; // edx
  __int64 v15; // rsi
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rcx
  unsigned __int8 *v18; // rbp
  unsigned __int8 *v19; // rax
  int v20; // eax
  FT_Int v21; // ecx
  unsigned __int64 v22; // rbx
  unsigned __int8 v23; // di
  __int64 v24; // rax
  FT_Int v26; // [rsp+0h] [rbp-3Ch]

  kern_table_size = face->kern_table_size;
  v26 = 0;
  if ( kern_table_size >= 10 )
  {
    num_kern_tables = face->num_kern_tables;
    if ( num_kern_tables )
    {
      kern_table = face->kern_table;
      v6 = (unsigned __int64)&kern_table[kern_table_size];
      v7 = kern_table + 4;
      v8 = kern_table + 10;
      kern_avail_bits = face->kern_avail_bits;
      v10 = ((unsigned __int64)left_glyph << 16) | right_glyph;
      v11 = 1;
      v26 = 0;
      while ( 1 )
      {
        v22 = (unsigned __int64)&v7[((unsigned __int64)v7[2] << 8) | v7[3]];
        if ( v22 > v6 )
          v22 = v6;
        if ( (v11 & kern_avail_bits) == 0 || (unsigned __int64)(v7 + 14) > v22 )
          goto LABEL_30;
        v23 = v7[5];
        v17 = ((unsigned __int64)*v8 << 8) | v7[7];
        v24 = v22 - (_QWORD)(v7 + 14);
        if ( v24 < (__int64)(6 * v17) )
          LODWORD(v17) = (int)v24 / 6;
        if ( v7[4] )
          goto LABEL_30;
        if ( (v11 & face->kern_order_bits) != 0 )
        {
          if ( (_DWORD)v17 )
          {
            v12 = v7 + 18;
            v13 = 0;
            while ( 1 )
            {
              v14 = ((unsigned int)v17 + v13) >> 1;
              v15 = 6 * v14;
              v16 = ((unsigned __int64)v12[v15 - 4] << 24)
                  | ((unsigned __int64)v12[v15 - 3] << 16)
                  | ((unsigned __int64)v12[v15 - 2] << 8)
                  | v12[v15 - 1];
              if ( v16 == v10 )
                break;
              if ( v16 < v10 )
                v13 = v14 + 1;
              else
                LODWORD(v17) = ((unsigned int)v17 + v13) >> 1;
              if ( v13 >= (unsigned int)v17 )
                goto LABEL_30;
            }
            v19 = &v12[v15];
            v18 = &v12[v15 + 1];
LABEL_20:
            v20 = *v18 | (__int16)(*v19 << 8);
            v21 = v26;
            if ( (v23 & 8) != 0 )
              v21 = 0;
            v26 = v20 + v21;
          }
        }
        else if ( (_DWORD)v17 )
        {
          v18 = v7 + 19;
          while ( (((unsigned __int64)*(v18 - 5) << 24)
                 | ((unsigned __int64)*(v18 - 4) << 16)
                 | ((unsigned __int64)*(v18 - 3) << 8)
                 | *(v18 - 2)) != v10 )
          {
            v18 += 6;
            LODWORD(v17) = v17 - 1;
            if ( !(_DWORD)v17 )
              goto LABEL_30;
          }
          v19 = v18 - 1;
          goto LABEL_20;
        }
LABEL_30:
        v8 = (unsigned __int8 *)(v22 + 6);
        if ( v22 + 6 <= v6 )
        {
          --num_kern_tables;
          v11 *= 2;
          v7 = (unsigned __int8 *)v22;
          if ( num_kern_tables )
            continue;
        }
        return v26;
      }
    }
  }
  return v26;
}


