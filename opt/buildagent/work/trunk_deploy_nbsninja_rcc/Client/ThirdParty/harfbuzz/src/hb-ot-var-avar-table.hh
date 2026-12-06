// Address: 0x27092e0 | Name: _ZNK2OT11SegmentMaps3mapEi
int __fastcall OT::SegmentMaps::map(const OT::SegmentMaps *this, int value)
{
  int result; // eax
  int v3; // edx
  int v4; // edx
  __int64 v5; // rdx
  int v6; // esi
  __int64 v7; // r8
  int v8; // r10d
  int v9; // r9d

  result = value;
  if ( _byteswap_ushort(*(_WORD *)&this->len) )
  {
    v3 = this->array[0].fromCoord.v.v[1] | (__int16)(this->array[0].fromCoord.v.v[0] << 8);
    if ( v3 >= value )
    {
      return (this->array[0].toCoord.v.v[1] | (__int16)(this->array[0].toCoord.v.v[0] << 8)) + value - v3;
    }
    else
    {
      v4 = 1;
      if ( _byteswap_ushort(*(_WORD *)&this->len) >= 2u )
      {
        v5 = 0;
        do
        {
          if ( (*((unsigned __int8 *)this + 4 * v5 + 7) | (__int16)(*((unsigned __int8 *)this + 4 * v5 + 6) << 8)) >= value )
            break;
          ++v5;
        }
        while ( (int)v5 + 1 < ((this->len.v.v[0] << 8) | (unsigned int)this->len.v.v[1]) );
        v4 = v5 + 1;
      }
      v6 = this->array[v4].fromCoord.v.v[1] | (__int16)(this->array[v4].fromCoord.v.v[0] << 8);
      if ( v6 <= result )
      {
        return (this->array[v4].toCoord.v.v[1] | (__int16)(this->array[v4].toCoord.v.v[0] << 8)) + result - v6;
      }
      else
      {
        v7 = (unsigned int)(v4 - 1);
        if ( _byteswap_ushort(*(_WORD *)&this->array[v7].fromCoord) == _byteswap_ushort(*(_WORD *)&this->array[v4].fromCoord) )
        {
          return this->array[v7].toCoord.v.v[1] | (__int16)(this->array[v7].toCoord.v.v[0] << 8);
        }
        else
        {
          v9 = this->array[v7].toCoord.v.v[1] | (__int16)(this->array[v7].toCoord.v.v[0] << 8);
          v8 = this->array[v7].fromCoord.v.v[1] | (__int16)(this->array[v7].fromCoord.v.v[0] << 8);
          return v9
               + ((this->array[v4].toCoord.v.v[1] | (__int16)(this->array[v4].toCoord.v.v[0] << 8)) - v9)
               * (result - v8 + (v6 - v8) / 2)
               / (v6 - v8);
        }
      }
    }
  }
  return result;
}


