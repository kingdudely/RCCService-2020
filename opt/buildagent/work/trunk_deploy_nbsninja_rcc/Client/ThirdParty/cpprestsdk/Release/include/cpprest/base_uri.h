// Address: 0x2547130 | Name: _ZN3web7details14uri_componentsD2Ev
void __fastcall web::details::uri_components::~uri_components(web::details::uri_components *this)
{
  if ( (*((_BYTE *)this + 120) & 1) != 0 )
  {
    operator delete(*((void **)this + 17));
    if ( (*((_BYTE *)this + 96) & 1) == 0 )
    {
LABEL_3:
      if ( (*((_BYTE *)this + 72) & 1) == 0 )
        goto LABEL_4;
      goto LABEL_10;
    }
  }
  else if ( (*((_BYTE *)this + 96) & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(*((void **)this + 14));
  if ( (*((_BYTE *)this + 72) & 1) == 0 )
  {
LABEL_4:
    if ( (*((_BYTE *)this + 48) & 1) == 0 )
      goto LABEL_5;
    goto LABEL_11;
  }
LABEL_10:
  operator delete(*((void **)this + 11));
  if ( (*((_BYTE *)this + 48) & 1) == 0 )
  {
LABEL_5:
    if ( (*((_BYTE *)this + 24) & 1) == 0 )
      goto LABEL_6;
    goto LABEL_12;
  }
LABEL_11:
  operator delete(*((void **)this + 8));
  if ( (*((_BYTE *)this + 24) & 1) == 0 )
  {
LABEL_6:
    if ( (*(_BYTE *)this & 1) == 0 )
      return;
LABEL_13:
    operator delete(*((void **)this + 2));
    return;
  }
LABEL_12:
  operator delete(*((void **)this + 5));
  if ( (*(_BYTE *)this & 1) != 0 )
    goto LABEL_13;
}


// Address: 0x25703b0 | Name: _ZN3web7details14uri_componentsC2ERKS1_
void __fastcall web::details::uri_components::uri_components(
        web::details::uri_components *this,
        const web::details::uri_components *other)
{
  std::string::basic_string(this, other);
  std::string::basic_string((char *)this + 24, (char *)other + 24);
  std::string::basic_string((char *)this + 48, (char *)other + 48);
  std::string::basic_string((char *)this + 72, (char *)other + 72);
  std::string::basic_string((char *)this + 96, (char *)other + 96);
  std::string::basic_string((char *)this + 120, (char *)other + 120);
  *((_DWORD *)this + 36) = *((_DWORD *)other + 36);
}


// Address: 0x2585760 | Name: _ZN3web7details14uri_componentsaSEOS1_
web::details::uri_components *__fastcall web::details::uri_components::operator=(
        web::details::uri_components *this,
        web::details::uri_components *other)
{
  _WORD *v2; // r15
  _WORD *v3; // r15
  _WORD *v4; // r15
  _WORD *v5; // r15
  _WORD *v6; // r15

  if ( this != other )
  {
    if ( (*(_BYTE *)this & 1) != 0 )
    {
      **((_BYTE **)this + 2) = 0;
      *((_QWORD *)this + 1) = 0;
    }
    else
    {
      *(_WORD *)this = 0;
    }
    std::string::reserve(this, 0);
    *((_QWORD *)this + 2) = *((_QWORD *)other + 2);
    *(_OWORD *)this = *(_OWORD *)other;
    *(_OWORD *)other = 0;
    *((_QWORD *)other + 2) = 0;
    v2 = (_WORD *)((char *)this + 24);
    if ( (*((_BYTE *)this + 24) & 1) != 0 )
    {
      **((_BYTE **)this + 5) = 0;
      *((_QWORD *)this + 4) = 0;
    }
    else
    {
      *v2 = 0;
    }
    std::string::reserve((char *)this + 24, 0);
    *((_QWORD *)this + 5) = *((_QWORD *)other + 5);
    *(_OWORD *)v2 = *(_OWORD *)((char *)other + 24);
    *(_OWORD *)((char *)other + 24) = 0;
    *((_QWORD *)other + 5) = 0;
    v3 = (_WORD *)((char *)this + 48);
    if ( (*((_BYTE *)this + 48) & 1) != 0 )
    {
      **((_BYTE **)this + 8) = 0;
      *((_QWORD *)this + 7) = 0;
    }
    else
    {
      *v3 = 0;
    }
    std::string::reserve((char *)this + 48, 0);
    *((_QWORD *)this + 8) = *((_QWORD *)other + 8);
    *(_OWORD *)v3 = *((_OWORD *)other + 3);
    *((_OWORD *)other + 3) = 0;
    *((_QWORD *)other + 8) = 0;
    v4 = (_WORD *)((char *)this + 72);
    if ( (*((_BYTE *)this + 72) & 1) != 0 )
    {
      **((_BYTE **)this + 11) = 0;
      *((_QWORD *)this + 10) = 0;
    }
    else
    {
      *v4 = 0;
    }
    std::string::reserve((char *)this + 72, 0);
    *((_QWORD *)this + 11) = *((_QWORD *)other + 11);
    *(_OWORD *)v4 = *(_OWORD *)((char *)other + 72);
    *(_OWORD *)((char *)other + 72) = 0;
    *((_QWORD *)other + 11) = 0;
    v5 = (_WORD *)((char *)this + 96);
    if ( (*((_BYTE *)this + 96) & 1) != 0 )
    {
      **((_BYTE **)this + 14) = 0;
      *((_QWORD *)this + 13) = 0;
    }
    else
    {
      *v5 = 0;
    }
    std::string::reserve((char *)this + 96, 0);
    *((_QWORD *)this + 14) = *((_QWORD *)other + 14);
    *(_OWORD *)v5 = *((_OWORD *)other + 6);
    *((_OWORD *)other + 6) = 0;
    *((_QWORD *)other + 14) = 0;
    v6 = (_WORD *)((char *)this + 120);
    if ( (*((_BYTE *)this + 120) & 1) != 0 )
    {
      **((_BYTE **)this + 17) = 0;
      *((_QWORD *)this + 16) = 0;
    }
    else
    {
      *v6 = 0;
    }
    std::string::reserve((char *)this + 120, 0);
    *((_QWORD *)this + 17) = *((_QWORD *)other + 17);
    *(_OWORD *)v6 = *(_OWORD *)((char *)other + 120);
    *(_OWORD *)((char *)other + 120) = 0;
    *((_QWORD *)other + 17) = 0;
    *((_DWORD *)this + 36) = *((_DWORD *)other + 36);
  }
  return this;
}


// Address: 0x25de3b0 | Name: _ZN3web13uri_exceptionD2Ev
void __fastcall web::uri_exception::~uri_exception(web::uri_exception *this)
{
  *(_QWORD *)this = off_29C1B58;
  if ( (*((_BYTE *)this + 8) & 1) != 0 )
    operator delete(*((void **)this + 3));
  std::exception::~exception(this);
}


// Address: 0x25de3e0 | Name: _ZN3web13uri_exceptionD0Ev
void __fastcall web::uri_exception::~uri_exception(web::uri_exception *this)
{
  *(_QWORD *)this = off_29C1B58;
  if ( (*((_BYTE *)this + 8) & 1) != 0 )
    operator delete(*((void **)this + 3));
  std::exception::~exception(this);
  operator delete(this);
}


