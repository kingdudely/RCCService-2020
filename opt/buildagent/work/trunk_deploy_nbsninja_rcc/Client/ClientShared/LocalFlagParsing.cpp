// Address: 0x2784850 | Name: _ZN3RBX10LocalFlags6getAllEv
const std::vector<std::pair<const char *,const char *>> *__cdecl RBX::LocalFlags::getAll()
{
  return (const std::vector<std::pair<const char *,const char *>> *)&xmmword_2B18068;
}


// Address: 0x2784860 | Name: _ZN3RBX10LocalFlags11getAsStringEPKc
const char *__fastcall RBX::LocalFlags::getAsString(const char *name)
{
  const char **v1; // rbx
  const char **v2; // r12
  const char *v3; // r14

  if ( !name )
    return 0;
  v2 = (const char **)*((_QWORD *)&xmmword_2B18068 + 1);
  v1 = (const char **)xmmword_2B18068;
  if ( (_QWORD)xmmword_2B18068 == *((_QWORD *)&xmmword_2B18068 + 1) )
    return 0;
  v3 = 0;
  do
  {
    if ( *v1 && !strcmp(*v1, name) )
      v3 = v1[1];
    v1 += 2;
  }
  while ( v2 != v1 );
  return v3;
}


// Address: 0x27848d0 | Name: _ZN3RBX10LocalFlags10getAsInt64EPKc
int64_t __fastcall RBX::LocalFlags::getAsInt64(const char *name)
{
  const char **v1; // rbx
  const char **v2; // r12
  const char *v3; // r14

  if ( !name )
    return 0;
  v2 = (const char **)*((_QWORD *)&xmmword_2B18068 + 1);
  v1 = (const char **)xmmword_2B18068;
  if ( (_QWORD)xmmword_2B18068 == *((_QWORD *)&xmmword_2B18068 + 1) )
    return 0;
  v3 = 0;
  do
  {
    if ( *v1 )
    {
      if ( !strcmp(*v1, name) )
        v3 = v1[1];
    }
    v1 += 2;
  }
  while ( v2 != v1 );
  if ( v3 )
    return strtoll(v3, 0, 10);
  else
    return 0;
}


// Address: 0x2784970 | Name: _GLOBAL__sub_I_LocalFlagParsing.cpp
void __cdecl GLOBAL__sub_I_LocalFlagParsing_cpp()
{
  _OWORD *v0; // rax

  xmmword_2B18068 = 0;
  qword_2B18078 = 0;
  v0 = operator new(0x10u);
  *(_QWORD *)&xmmword_2B18068 = v0;
  qword_2B18078 = (__int64)(v0 + 1);
  *v0 = 0;
  *((_QWORD *)&xmmword_2B18068 + 1) = v0 + 1;
  __cxa_atexit(
    (void (*)(void *))std::__vector_base<std::pair<char const*,char const*>>::~__vector_base,
    &xmmword_2B18068,
    &dso_handle);
}


