// Address: 0xea0d40 | Name: _ZN6RakNet9RakString9ToIntegerERKS0_
unsigned __int64 __fastcall RakNet::RakString::ToInteger(const RakNet::RakString *rs)
{
  char *c_str; // rcx
  char v2; // dl
  char *v3; // rcx
  unsigned __int64 result; // rax

  c_str = rs->sharedString->c_str;
  v2 = *c_str;
  if ( !*c_str )
    return 0;
  v3 = c_str + 1;
  result = 0;
  do
  {
    result = v2 + 65599 * result;
    v2 = *v3++;
  }
  while ( v2 );
  return result;
}


// Address: 0xea9470 | Name: _ZN6RakNet16StringCompressor12EncodeStringEPKNS_9RakStringEiPNS_9BitStreamEh
void __fastcall RakNet::StringCompressor::EncodeString(
        RakNet::StringCompressor *this,
        const RakNet::RakString *input,
        int maxCharsToWrite,
        RakNet::BitStream *output,
        uint8_t languageId)
{
  RakNet::StringCompressor::EncodeString(this, input->sharedString->c_str, maxCharsToWrite, output, languageId);
}


