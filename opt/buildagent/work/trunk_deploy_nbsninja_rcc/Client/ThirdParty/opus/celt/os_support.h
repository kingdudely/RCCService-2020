// Address: 0x24a2980 | Name: opus_multistream_decoder_destroy
// Alternative name is 'j_.free_4'
// attributes: thunk
void __fastcall opus_multistream_decoder_destroy(OpusMSDecoder *st)
{
  free(st);
}


// Address: 0x24a50a0 | Name: opus_decoder_destroy
// Alternative name is 'j_.free_5'
// attributes: thunk
void __fastcall opus_decoder_destroy(OpusDecoder *st)
{
  free(st);
}


