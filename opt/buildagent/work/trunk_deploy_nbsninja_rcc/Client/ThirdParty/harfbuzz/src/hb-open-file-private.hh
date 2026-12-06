// Address: 0x26d7b00 | Name: _ZNK2OT17TTCHeaderVersion18sanitizeEPNS_21hb_sanitize_context_tE
bool __fastcall OT::TTCHeaderVersion1::sanitize(const OT::TTCHeaderVersion1 *this, OT::hb_sanitize_context_t *c)
{
  OT::ArrayOf<OT::LOffsetTo<OT::OffsetTable>,OT::IntType<unsigned int,4> > *p_table; // rax
  const char *start; // r9
  const char *end; // rcx
  unsigned __int64 v5; // r8
  OT::LOffsetTo<OT::OffsetTable> *array; // r11
  bool result; // al
  unsigned __int64 i; // r10
  const char *v9; // rcx
  const char *v10; // rdx
  char *v11; // rbx
  unsigned int edit_count; // eax

  p_table = &this->table;
  start = c->start;
  if ( start > (const char *)&this->table )
    return 0;
  end = c->end;
  if ( end < (const char *)p_table )
    return 0;
  if ( (unsigned int)((_DWORD)end - (_DWORD)p_table) < 4 )
    return 0;
  v5 = ((unsigned __int64)this->table.len.v.v[0] << 24)
     | ((unsigned __int64)this->table.len.v.v[1] << 16)
     | ((unsigned __int64)this->table.len.v.v[2] << 8)
     | this->table.len.v.v[3];
  if ( _byteswap_ulong(*(_DWORD *)&this->table.len) > 0x3FFFFFFE )
    return 0;
  array = this->table.array;
  result = 0;
  if ( start <= (const char *)this->table.array && end >= (const char *)array )
  {
    if ( 4 * _byteswap_ulong(*(_DWORD *)&this->table.len) <= (int)end - (int)array )
    {
      if ( !_byteswap_ulong(*(_DWORD *)&this->table.len) )
        return 1;
      if ( start <= (const char *)array )
      {
        for ( i = 1; ; ++i )
        {
          v9 = c->end;
          if ( v9 < (const char *)array || (unsigned int)((_DWORD)v9 - (_DWORD)array) < 4 )
            break;
          if ( !_byteswap_ulong((unsigned int)*array) )
            goto LABEL_23;
          result = 0;
          if ( start > (const char *)this || v9 < (const char *)this )
            return result;
          if ( _byteswap_ulong((unsigned int)*array) > (int)v9 - (int)this )
            return 0;
          v10 = (const char *)&this->ttcTag.v.v[((unsigned __int64)array->v.v[0] << 24)
                                              | ((unsigned __int64)array->v.v[1] << 16)
                                              | ((unsigned __int64)array->v.v[2] << 8)
                                              | array->v.v[3]];
          if ( start > v10
            || v9 < v10
            || (unsigned int)v9 - ((_DWORD)this + _byteswap_ulong((unsigned int)*array)) < 0xC
            || (v11 = (char *)(v10 + 12), start > v10 + 12)
            || v9 < v11
            || 16 * ((*((unsigned __int8 *)v10 + 4) << 8) | (unsigned int)*((unsigned __int8 *)v10 + 5)) > (int)v9 - (int)v11 )
          {
            edit_count = c->edit_count;
            if ( edit_count > 0x1F )
              return 0;
            c->edit_count = edit_count + 1;
            if ( !c->writable )
              return 0;
            *array = 0;
            if ( i >= v5 )
              return 1;
          }
          else
          {
LABEL_23:
            if ( i >= v5 )
              return 1;
          }
          start = c->start;
          if ( start > (const char *)++array )
            return 0;
        }
      }
    }
    return 0;
  }
  return result;
}


