// Address: 0x24b0660 | Name: celt_fatal
void __fastcall __noreturn celt_fatal(const char *str, const char *file, int line)
{
  __fprintf_chk(stderr, 1, "Fatal (internal) error in %s, line %d: %s\n", file, line, str);
  abort();
}


