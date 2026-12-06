// Address: 0x26d73e0 | Name: hb_face_get_upem
unsigned int __fastcall hb_face_get_upem(hb_face_t *face)
{
  unsigned int result; // eax

  result = face->upem;
  if ( !result )
  {
    hb_face_t::load_upem(face);
    return face->upem;
  }
  return result;
}


