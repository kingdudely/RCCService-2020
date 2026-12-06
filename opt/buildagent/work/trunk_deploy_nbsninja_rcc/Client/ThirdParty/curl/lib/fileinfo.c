// Address: 0x271ff00 | Name: Curl_fileinfo_alloc
fileinfo *__cdecl Curl_fileinfo_alloc()
{
  return (fileinfo *)Curl_ccalloc(1u, 0x98u);
}


// Address: 0x271ff20 | Name: Curl_fileinfo_cleanup
void __fastcall Curl_fileinfo_cleanup(fileinfo *finfo)
{
  if ( finfo )
  {
    Curl_cfree(finfo->info.b_data);
    finfo->info.b_data = 0;
    Curl_cfree(finfo);
  }
}


// Address: 0x274de70 | Name: fileinfo_dtor
void __fastcall fileinfo_dtor(void *user, void *element)
{
  if ( element )
  {
    Curl_cfree(*((void **)element + 13));
    *((_QWORD *)element + 13) = 0;
    Curl_cfree(element);
  }
}


