// Address: 0x2834670 | Name: check_type1_format
FT_Error __fastcall check_type1_format(FT_Stream stream, const char *header_string, size_t header_length)
{
  int v4; // ebp
  FT_UShort UShort; // ax
  FT_UShort v7; // r12
  FT_Error v8[11]; // [rsp+Ch] [rbp-2Ch] BYREF

  v4 = FT_Stream_Seek(stream, 0);
  if ( !v4 )
  {
    UShort = FT_Stream_ReadUShort(stream, v8);
    v4 = v8[0];
    if ( !v8[0] )
    {
      v7 = UShort;
      if ( (unsigned __int16)(UShort + 0x7FFF) >= 2u )
        goto LABEL_7;
      FT_Stream_ReadULongLE(stream, v8);
      v4 = v8[0];
      if ( v8[0] )
        return v4;
      if ( v7 != 32769 )
      {
LABEL_7:
        v4 = FT_Stream_Seek(stream, 0);
        if ( v4 )
          return v4;
      }
      v4 = FT_Stream_EnterFrame(stream, header_length);
      if ( !v4 )
      {
        v4 = 2 * (memcmp(stream->cursor, header_string, header_length) != 0);
        FT_Stream_ExitFrame(stream);
      }
    }
  }
  return v4;
}


