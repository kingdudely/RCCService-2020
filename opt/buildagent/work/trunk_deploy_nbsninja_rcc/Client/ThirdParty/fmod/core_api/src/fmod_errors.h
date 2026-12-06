// Address: 0x133a510 | Name: _ZL16FMOD_ErrorString11FMOD_RESULT
const char *__fastcall FMOD_ErrorString(FMOD_RESULT errcode)
{
  if ( (unsigned int)errcode > FMOD_RESULT::FMOD_ERR_TOOMANYSAMPLES )
    return "Unknown error.";
  else
    return off_28ADA30[errcode];
}


