// Address: 0x12fd360 | Name: _ZN3RBX9MD5Hasher7addDataERNSt3__113basic_istreamIcNS1_11char_traitsIcEEEE
void __fastcall RBX::MD5Hasher::addData(RBX::MD5Hasher *this, std::istream *data)
{
  _QWORD v2[517]; // [rsp+0h] [rbp-1028h] BYREF

  v2[513] = __readfsqword(0x28u);
  std::ios_base::clear((std::istream *)((char *)data + *(_QWORD *)(*(_QWORD *)data - 24LL)), 0);
  std::istream::seekg(data, 0, 0);
  do
  {
    std::istream::read(data, v2, 4096);
    RBX::Crypto::Hash::update(&this->md5ctx, v2, *((_DWORD *)data + 2));
  }
  while ( *((__int64 *)data + 1) > 0 );
}


// Address: 0x12fd400 | Name: _ZN3RBX17computeMd5FileHexERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
RBX::Crypto::Hash *__fastcall RBX::computeMd5FileHex(RBX::Crypto::Hash *this, __int64 a2)
{
  const char *v2; // rbx
  RBX::Crypto::HashMd5 v4; // [rsp+8h] [rbp-1190h] BYREF
  int dataSize[4]; // [rsp+10h] [rbp-1188h] BYREF
  _BYTE v6[120]; // [rsp+20h] [rbp-1178h] BYREF
  FILE *v7; // [rsp+98h] [rbp-1100h]
  int v8; // [rsp+B8h] [rbp-10E0h]
  _QWORD v9[18]; // [rsp+C8h] [rbp-10D0h] BYREF
  int v10; // [rsp+158h] [rbp-1040h]
  char data; // [rsp+160h] [rbp-1038h] BYREF
  char v12; // [rsp+161h] [rbp-1037h] BYREF
  void *ptr; // [rsp+170h] [rbp-1028h]
  unsigned __int64 v14; // [rsp+1160h] [rbp-38h]

  v14 = __readfsqword(0x28u);
  RBX::Crypto::HashMd5::HashMd5(&v4);
  RBX::utf8_decode(&data, a2);
  if ( (data & 1) != 0 )
    v2 = (const char *)ptr;
  else
    v2 = &v12;
  v9[0] = &off_28791A0;
  *(_OWORD *)dataSize = (unsigned __int64)&off_2879178;
  std::ios_base::init((std::ios_base *)v9, v6);
  v9[17] = 0;
  v10 = -1;
  *(_QWORD *)dataSize = &off_2879100;
  v9[0] = off_2879128;
  std::filebuf::basic_filebuf((std::filebuf *)v6);
  if ( !v7 )
  {
    v7 = fopen(v2, "rb");
    if ( v7 )
    {
      v8 = 12;
      if ( (data & 1) == 0 )
        goto LABEL_7;
      goto LABEL_6;
    }
  }
  std::ios_base::clear(
    (std::ios_base *)((char *)dataSize + *(_QWORD *)(*(_QWORD *)dataSize - 24LL)),
    *(_DWORD *)&v6[*(_QWORD *)(*(_QWORD *)dataSize - 24LL) + 16] | 4);
  if ( (data & 1) != 0 )
LABEL_6:
    operator delete(ptr);
LABEL_7:
  std::ios_base::clear((std::ios_base *)((char *)dataSize + *(_QWORD *)(*(_QWORD *)dataSize - 24LL)), 0);
  std::istream::seekg(dataSize, 0, 0);
  do
  {
    std::istream::read(dataSize, &data, 4096);
    RBX::Crypto::Hash::update(&v4, &data, dataSize[2]);
  }
  while ( *(__int64 *)&dataSize[2] > 0 );
  RBX::Crypto::Hash::resultHex(this);
  *(_QWORD *)dataSize = &off_2879100;
  v9[0] = off_2879128;
  std::filebuf::~filebuf((std::filebuf *)v6);
  std::istream::~istream(dataSize, off_2879148);
  std::ios::~ios(v9);
  RBX::Crypto::Hash::~Hash(&v4);
  return this;
}


// Address: 0x12fd6d0 | Name: _GLOBAL__sub_I_MD5Hasher.cpp
void __cdecl GLOBAL__sub_I_MD5Hasher_cpp()
{
  qword_2A14928 = (__int64)boost::system::generic_category();
  qword_2A14930 = (__int64)boost::system::generic_category();
  qword_2A14938 = (__int64)boost::system::system_category();
}


