// Address: 0x24bf1b0 | Name: opus_custom_mode_create
OpusCustomMode *__fastcall opus_custom_mode_create(opus_int32 Fs_0, int frame_size, int *error)
{
  OpusCustomMode *result; // rax

  if ( Fs_0 == 48000 && frame_size == 960
    || Fs_0 == 48000 && (frame_size & 0x7FFFFFFF) == 0x1E0
    || Fs_0 == 48000 && (frame_size & 0x3FFFFFFF) == 0xF0
    || Fs_0 == 48000 && (frame_size & 0x1FFFFFFF) == 0x78 )
  {
    result = (OpusCustomMode *)&mode48000_960_120;
    if ( error )
      *error = 0;
  }
  else
  {
    if ( error )
      *error = -1;
    return 0;
  }
  return result;
}


