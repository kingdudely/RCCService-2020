// Address: 0x22b3b30 | Name: _ZN4webm16BasicBlockParserINS_11SimpleBlockEED2Ev
void __fastcall webm::BasicBlockParser<webm::SimpleBlock>::~BasicBlockParser(
        webm::BasicBlockParser<webm::SimpleBlock> *this)
{
  void *v1; // rax

  *(_QWORD *)this = &off_29B72A8;
  v1 = (void *)*((_QWORD *)this + 21);
  if ( v1 )
  {
    *((_QWORD *)this + 22) = v1;
    operator delete(v1);
  }
}


// Address: 0x22b4880 | Name: _ZN4webm16BasicBlockParserINS_5BlockEED2Ev
void __fastcall webm::BasicBlockParser<webm::Block>::~BasicBlockParser(webm::BasicBlockParser<webm::Block> *this)
{
  void *v1; // rax

  *(_QWORD *)this = &off_29B7248;
  v1 = (void *)*((_QWORD *)this + 20);
  if ( v1 )
  {
    *((_QWORD *)this + 21) = v1;
    operator delete(v1);
  }
}


// Address: 0x22c9420 | Name: _ZNK4webm16BasicBlockParserINS_5BlockEE5valueEv
const webm::Block *__fastcall webm::BasicBlockParser<webm::Block>::value(
        const webm::BasicBlockParser<webm::Block> *this)
{
  return (const webm::Block *)((char *)this + 16);
}


// Address: 0x22c9430 | Name: _ZN4webm16BasicBlockParserINS_5BlockEE13mutable_valueEv
webm::Block *__fastcall webm::BasicBlockParser<webm::Block>::mutable_value(webm::BasicBlockParser<webm::Block> *this)
{
  return (webm::Block *)((char *)this + 16);
}


// Address: 0x22c9d40 | Name: _ZNK4webm16BasicBlockParserINS_11SimpleBlockEE5valueEv
const webm::SimpleBlock *__fastcall webm::BasicBlockParser<webm::SimpleBlock>::value(
        const webm::BasicBlockParser<webm::SimpleBlock> *this)
{
  return (const webm::SimpleBlock *)((char *)this + 16);
}


// Address: 0x22c9d50 | Name: _ZN4webm16BasicBlockParserINS_11SimpleBlockEE13mutable_valueEv
webm::SimpleBlock *__fastcall webm::BasicBlockParser<webm::SimpleBlock>::mutable_value(
        webm::BasicBlockParser<webm::SimpleBlock> *this)
{
  return (webm::SimpleBlock *)((char *)this + 16);
}


// Address: 0x22c9d60 | Name: _ZN4webm16BasicBlockParserINS_5BlockEED0Ev
void __fastcall webm::BasicBlockParser<webm::Block>::~BasicBlockParser(webm::BasicBlockParser<webm::Block> *this)
{
  void *v2; // rdi

  *(_QWORD *)this = &off_29B7248;
  v2 = (void *)*((_QWORD *)this + 20);
  if ( v2 )
  {
    *((_QWORD *)this + 21) = v2;
    operator delete(v2);
  }
  operator delete(this);
}


// Address: 0x22c9d90 | Name: _ZN4webm16BasicBlockParserINS_11SimpleBlockEED0Ev
void __fastcall webm::BasicBlockParser<webm::SimpleBlock>::~BasicBlockParser(
        webm::BasicBlockParser<webm::SimpleBlock> *this)
{
  void *v2; // rdi

  *(_QWORD *)this = &off_29B72A8;
  v2 = (void *)*((_QWORD *)this + 21);
  if ( v2 )
  {
    *((_QWORD *)this + 22) = v2;
    operator delete(v2);
  }
  operator delete(this);
}


