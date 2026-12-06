// Address: 0x24a2990 | Name: validate_layout
int __fastcall validate_layout(const ChannelLayout *layout)
{
  int v1; // r8d
  int result; // eax
  __int64 nb_channels; // rdx
  __int64 v4; // rsi
  int v5; // ecx

  v1 = layout->nb_streams + layout->nb_coupled_streams;
  result = 0;
  if ( v1 <= 255 )
  {
    nb_channels = layout->nb_channels;
    result = 1;
    if ( nb_channels > 0 )
    {
      v4 = 0;
      while ( 1 )
      {
        v5 = layout->mapping[v4];
        if ( v5 != 255 && v1 <= v5 )
          break;
        if ( ++v4 >= nb_channels )
          return result;
      }
      return 0;
    }
  }
  return result;
}


// Address: 0x24a29e0 | Name: get_left_channel
int __fastcall get_left_channel(const ChannelLayout *layout, int stream_id, int prev)
{
  int v3; // r8d
  __int64 nb_channels; // r9
  int result; // eax
  int v6; // esi
  __int64 v7; // rdx

  v3 = 0;
  if ( prev >= 0 )
    v3 = prev + 1;
  nb_channels = layout->nb_channels;
  result = -1;
  if ( v3 < (int)nb_channels )
  {
    v6 = 2 * stream_id;
    v7 = v3;
    while ( v6 != layout->mapping[v7] )
    {
      if ( ++v7 >= nb_channels )
        return result;
    }
    return v7;
  }
  return result;
}


// Address: 0x24a2a20 | Name: get_right_channel
int __fastcall get_right_channel(const ChannelLayout *layout, int stream_id, int prev)
{
  int v3; // r8d
  __int64 nb_channels; // r9
  int result; // eax
  int v6; // esi
  __int64 v7; // rdx

  v3 = 0;
  if ( prev >= 0 )
    v3 = prev + 1;
  nb_channels = layout->nb_channels;
  result = -1;
  if ( v3 < (int)nb_channels )
  {
    v6 = 2 * stream_id + 1;
    v7 = v3;
    while ( v6 != layout->mapping[v7] )
    {
      if ( ++v7 >= nb_channels )
        return result;
    }
    return v7;
  }
  return result;
}


// Address: 0x24a2a70 | Name: get_mono_channel
int __fastcall get_mono_channel(const ChannelLayout *layout, int stream_id, int prev)
{
  int v3; // r8d
  __int64 nb_channels; // r9
  int result; // eax
  int v6; // esi
  __int64 v7; // rdx

  v3 = 0;
  if ( prev >= 0 )
    v3 = prev + 1;
  nb_channels = layout->nb_channels;
  result = -1;
  if ( v3 < (int)nb_channels )
  {
    v6 = layout->nb_coupled_streams + stream_id;
    v7 = v3;
    while ( v6 != layout->mapping[v7] )
    {
      if ( ++v7 >= nb_channels )
        return result;
    }
    return v7;
  }
  return result;
}


