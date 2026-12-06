// Address: 0x22adf80 | Name: _ZN4webm8ReadByteEPNS_6ReaderEPh
webm::Status __fastcall webm::ReadByte(webm::Reader *reader, uint8_t *byte)
{
  __int64 v2; // rax
  __int64 v4; // [rsp-8h] [rbp-8h] BYREF

  v4 = v2;
  return (*((webm::Status (__fastcall **)(webm::Reader *, __int64, uint8_t *, __int64 *))reader->_vptr$Reader + 2))(
           reader,
           1,
           byte,
           &v4);
}


