// Address: 0x105fac0 | Name: _ZN3RBX11AnimationId17isActiveContentIdERKNS_9ContentIdE
bool __fastcall RBX::AnimationId::isActiveContentId(const RBX::ContentId *contentId)
{
  bool v1; // bl
  char v2; // cl
  _BYTE v4[8]; // [rsp+8h] [rbp-20h] BYREF
  __int64 v5; // [rsp+10h] [rbp-18h]
  void *ptr; // [rsp+18h] [rbp-10h]

  v1 = 0;
  std::string::basic_string(v4, contentId, 0, 9, contentId);
  v2 = v4[0] & 1;
  if ( (v4[0] & 1) == 0 )
  {
    if ( (unsigned __int64)v4[0] >> 1 != 9 )
      goto LABEL_6;
    goto LABEL_5;
  }
  if ( v5 == 9 )
  {
LABEL_5:
    v1 = (unsigned int)std::string::compare(v4, 0, -1, "active://", 9) == 0;
    v2 = v4[0] & 1;
  }
LABEL_6:
  if ( v2 )
    operator delete(ptr);
  return v1;
}


