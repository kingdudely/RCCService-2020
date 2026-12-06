// Address: 0x27dac00 | Name: FT_Get_Sfnt_Name_Count
FT_UInt __fastcall FT_Get_Sfnt_Name_Count(FT_Face face)
{
  FT_UInt result; // eax

  result = 0;
  if ( face )
  {
    if ( (face->face_flags & 8) != 0 )
      return LOWORD(face[2].available_sizes);
  }
  return result;
}


// Address: 0x27dac20 | Name: FT_Get_Sfnt_Name
FT_Error __fastcall FT_Get_Sfnt_Name(FT_Face face, FT_UInt idx, FT_SfntName *aname)
{
  FT_Error v3; // ebp
  char *data; // r15
  __int64 v6; // r14
  size_t v7; // r12
  FT_Byte **v8; // r13
  void *v9; // rax
  FT_Byte *v10; // rdx
  unsigned __int64 v11; // r8
  _QWORD *p_base; // rsi
  __int64 (__fastcall *read)(_QWORD, _QWORD, _QWORD, _QWORD); // rax
  unsigned __int64 v14; // r12
  unsigned __int64 size; // r12
  bool v16; // cc
  size_t v17; // r12
  __int64 (__fastcall *v18)(_QWORD *, unsigned __int64, FT_Byte *); // rax
  void *sa; // [rsp+0h] [rbp-58h]
  unsigned __int64 s; // [rsp+0h] [rbp-58h]
  FT_Stream stream; // [rsp+8h] [rbp-50h]
  char *v23; // [rsp+10h] [rbp-48h]
  unsigned __int64 v24; // [rsp+18h] [rbp-40h]
  FT_Memory memory; // [rsp+20h] [rbp-38h]

  v3 = 6;
  if ( face && aname && (face->face_flags & 8) != 0 && LOWORD(face[2].available_sizes) > idx )
  {
    data = (char *)face[2].Freetype_Internal_generic.data;
    v6 = 32LL * idx;
    v7 = *(unsigned __int16 *)&data[v6 + 8];
    v3 = 0;
    v8 = (FT_Byte **)&data[v6 + 24];
    if ( !*(_WORD *)&data[v6 + 8] )
    {
LABEL_23:
      LOWORD(v7) = 0;
      goto LABEL_24;
    }
    if ( *v8 )
    {
LABEL_24:
      aname->platform_id = *(_WORD *)&data[v6];
      aname->encoding_id = *(_WORD *)&data[v6 + 2];
      aname->language_id = *(_WORD *)&data[v6 + 4];
      aname->name_id = *(_WORD *)&data[v6 + 6];
      aname->string = *v8;
      aname->string_len = (unsigned __int16)v7;
      return v3;
    }
    v23 = &data[v6 + 8];
    stream = face->stream;
    memory = face->memory;
    v9 = memory->alloc(memory, v7);
    if ( !v9 )
    {
      *v8 = 0;
LABEL_22:
      *v8 = 0;
      *(_WORD *)v23 = 0;
      goto LABEL_23;
    }
    sa = v9;
    memset(v9, 0, v7);
    memset(sa, 0, v7);
    v10 = (FT_Byte *)sa;
    *v8 = (FT_Byte *)sa;
    v11 = *(_QWORD *)&data[v6 + 16];
    p_base = &stream->base;
    read = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))stream->read;
    if ( read )
    {
      v14 = *(_QWORD *)&data[v6 + 16];
      p_base = &stream->base;
      if ( !read(stream, v14, 0, 0) )
      {
        v11 = v14;
        v10 = *v8;
        size = stream->size;
LABEL_13:
        p_base[2] = v11;
        v16 = size <= v11;
        v17 = size - v11;
        if ( !v16 )
        {
          v18 = (__int64 (__fastcall *)(_QWORD *, unsigned __int64, FT_Byte *))p_base[5];
          s = *(unsigned __int16 *)v23;
          v24 = v11;
          if ( v18 )
          {
            v17 = v18(p_base, v11, v10);
          }
          else
          {
            if ( v17 > *(unsigned __int16 *)v23 )
              v17 = *(unsigned __int16 *)v23;
            memcpy(v10, (const void *)(v11 + *p_base), v17);
          }
          stream->pos = v17 + v24;
          if ( v17 >= s )
          {
            LOWORD(v7) = *(_WORD *)v23;
            goto LABEL_24;
          }
        }
      }
    }
    else
    {
      size = stream->size;
      if ( size >= v11 )
        goto LABEL_13;
    }
    if ( *v8 )
      ((void (*)(void))memory->free)();
    goto LABEL_22;
  }
  return v3;
}


