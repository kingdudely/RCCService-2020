// Address: 0x25d1e30 | Name: _ZN3web4json25keep_object_element_orderEb
void __fastcall web::json::keep_object_element_order(bool keep_order)
{
  byte_2B12638 = keep_order;
}


// Address: 0x25d1e40 | Name: _ZN3web4jsonlsERNSt3__113basic_ostreamIcNS1_11char_traitsIcEEEERKNS0_5valueE
utility::ostream_t *__fastcall web::json::operator<<(utility::ostream_t *os, const web::json::value_0 *val)
{
  web::json::value::serialize(val, os);
  return os;
}


// Address: 0x25d1e60 | Name: _ZN3web4jsonrsERNSt3__113basic_istreamIcNS1_11char_traitsIcEEEERNS0_5valueE
utility::istream_t *__fastcall web::json::operator>>(utility::istream_t *is, web::json::value_0 *val)
{
  web::json::details::_Value *value; // rdi
  web::json::details::_Value *v5; // [rsp+8h] [rbp-20h] BYREF

  web::json::value::parse(is);
  value = val->m_value.__ptr_.__value_;
  if ( &v5 != (web::json::details::_Value **)val )
  {
    val->m_value.__ptr_.__value_ = v5;
    v5 = value;
  }
  v5 = 0;
  if ( value )
    (*((void (__fastcall **)(web::json::details::_Value *))value->_vptr$_Value + 24))(value);
  return is;
}


// Address: 0x25d1ec0 | Name: _ZN3web4json5valueaSEOS1_
web::json::value_0 *__fastcall web::json::value::operator=(web::json::value_0 *this, web::json::value_0 *other)
{
  web::json::details::_Value *value; // rax

  if ( this != other )
  {
    value = this->m_value.__ptr_.__value_;
    this->m_value.__ptr_.__value_ = other->m_value.__ptr_.__value_;
    other->m_value.__ptr_.__value_ = value;
  }
  return this;
}


// Address: 0x25d1ee0 | Name: _ZN3web4json5valueC2Ev
void __fastcall web::json::value::value(web::json::value_0 *this)
{
  web::json::details::_Value *v1; // rax

  v1 = (web::json::details::_Value *)operator new(8u);
  v1->_vptr$_Value = (int (**)(void))&off_29C1638;
  this->m_value.__ptr_.__value_ = v1;
}


// Address: 0x25d1f00 | Name: _ZN3web4json5valueC2Ei
void __fastcall web::json::value::value(web::json::value_0 *this, int32_t value)
{
  web::json::details::_Value *v2; // rax

  v2 = (web::json::details::_Value *)operator new(0x18u);
  v2->_vptr$_Value = (int (**)(void))&off_29C18F0;
  v2[1]._vptr$_Value = (int (**)(void))value;
  LODWORD(v2[2]._vptr$_Value) = value >= 0;
  this->m_value.__ptr_.__value_ = v2;
}


// Address: 0x25d1f40 | Name: _ZN3web4json5valueC2Ej
void __fastcall web::json::value::value(web::json::value_0 *this, uint32_t value)
{
  web::json::details::_Value *v2; // rax

  v2 = (web::json::details::_Value *)operator new(0x18u);
  v2->_vptr$_Value = (int (**)(void))&off_29C18F0;
  v2[1]._vptr$_Value = (int (**)(void))value;
  LODWORD(v2[2]._vptr$_Value) = 1;
  this->m_value.__ptr_.__value_ = v2;
}


// Address: 0x25d1f80 | Name: _ZN3web4json5valueC2El
void __fastcall web::json::value::value(web::json::value_0 *this, int64_t value)
{
  web::json::details::_Value *v2; // rax

  v2 = (web::json::details::_Value *)operator new(0x18u);
  v2->_vptr$_Value = (int (**)(void))&off_29C18F0;
  v2[1]._vptr$_Value = (int (**)(void))value;
  LODWORD(v2[2]._vptr$_Value) = value >= 0;
  this->m_value.__ptr_.__value_ = v2;
}


// Address: 0x25d1fc0 | Name: _ZN3web4json5valueC2Em
void __fastcall web::json::value::value(web::json::value_0 *this, uint64_t value)
{
  web::json::details::_Value *v2; // rax

  v2 = (web::json::details::_Value *)operator new(0x18u);
  v2->_vptr$_Value = (int (**)(void))&off_29C18F0;
  v2[1]._vptr$_Value = (int (**)(void))value;
  LODWORD(v2[2]._vptr$_Value) = 1;
  this->m_value.__ptr_.__value_ = v2;
}


// Address: 0x25d2000 | Name: _ZN3web4json5valueC2Ed
void __fastcall web::json::value::value(web::json::value_0 *this, double a2, double value)
{
  double *v3; // rax

  v3 = (double *)operator new(0x18u);
  *(_QWORD *)v3 = &off_29C18F0;
  v3[1] = a2;
  *((_DWORD *)v3 + 4) = 2;
  this->m_value.__ptr_.__value_ = (web::json::details::_Value *)v3;
}


// Address: 0x25d2050 | Name: _ZN3web4json5valueC2Eb
void __fastcall web::json::value::value(web::json::value_0 *this, bool value)
{
  web::json::details::_Value *v2; // rax

  v2 = (web::json::details::_Value *)operator new(0x10u);
  v2->_vptr$_Value = (int (**)(void))&off_29C1738;
  LOBYTE(v2[1]._vptr$_Value) = value;
  this->m_value.__ptr_.__value_ = v2;
}


// Address: 0x25d2080 | Name: _ZN3web4json5valueC2ENSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
unsigned __int64 __fastcall web::json::value::value(_QWORD *a1, unsigned __int8 *a2)
{
  char *v3; // rax
  unsigned __int64 v4; // rcx
  char *v5; // rdx
  unsigned __int64 v6; // rcx
  __int64 v7; // rdi
  char v8; // bl
  char v9; // si
  __int128 v11; // [rsp+0h] [rbp-28h]

  v3 = (char *)operator new(0x28u);
  v4 = *a2;
  *(_QWORD *)((char *)&v11 + 7) = *((_QWORD *)a2 + 1);
  *(_QWORD *)&v11 = *(_QWORD *)(a2 + 1);
  v5 = (char *)*((_QWORD *)a2 + 2);
  *(_OWORD *)a2 = 0;
  *((_QWORD *)a2 + 2) = 0;
  *(_QWORD *)v3 = &off_29C19E8;
  v3[8] = v4;
  *((_QWORD *)v3 + 2) = *(_QWORD *)((char *)&v11 + 7);
  *(_QWORD *)(v3 + 9) = v11;
  *((_QWORD *)v3 + 3) = v5;
  if ( (v4 & 1) != 0 )
  {
    v6 = *((_QWORD *)v3 + 2);
    if ( !v6 )
      goto LABEL_10;
  }
  else
  {
    v5 = v3 + 9;
    v6 = v4 >> 1;
    if ( !v6 )
    {
LABEL_10:
      v9 = 0;
      goto LABEL_11;
    }
  }
  v7 = 0;
  while ( 1 )
  {
    v8 = v5[v7];
    v9 = 1;
    if ( v8 < 32 || v8 == 34 || v8 == 92 )
      break;
    if ( v6 == ++v7 )
      goto LABEL_10;
  }
LABEL_11:
  v3[32] = v9;
  *a1 = v3;
  return __readfsqword(0x28u);
}


// Address: 0x25d2170 | Name: _ZN3web4json5valueC2ENSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEb
unsigned __int64 __fastcall web::json::value::value(_QWORD *a1, __int64 a2, char a3)
{
  char *v4; // rax
  char v5; // cl
  __int64 v6; // rdx
  __int128 v8; // [rsp+8h] [rbp-30h]

  v4 = (char *)operator new(0x28u);
  v5 = *(_BYTE *)a2;
  *(_QWORD *)((char *)&v8 + 7) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)&v8 = *(_QWORD *)(a2 + 1);
  v6 = *(_QWORD *)(a2 + 16);
  *(_OWORD *)a2 = 0;
  *(_QWORD *)(a2 + 16) = 0;
  *(_QWORD *)v4 = &off_29C19E8;
  v4[8] = v5;
  *((_QWORD *)v4 + 2) = *(_QWORD *)((char *)&v8 + 7);
  *(_QWORD *)(v4 + 9) = v8;
  *((_QWORD *)v4 + 3) = v6;
  v4[32] = a3;
  *a1 = v4;
  return __readfsqword(0x28u);
}


// Address: 0x25d2210 | Name: _ZN3web4json5valueC2EPKc
void __fastcall web::json::value::value(web::json::value_0 *this, const utility::char_t *value)
{
  web::json::details::_Value *v2; // [rsp+0h] [rbp-18h]
  char *arg1; // [rsp+8h] [rbp-10h] BYREF

  arg1 = (char *)value;
  utility::details::make_unique<web::json::details::_String,char const*&>((const char **)&arg1);
  this->m_value.__ptr_.__value_ = v2;
}


// Address: 0x25d2240 | Name: _ZN3web4json5valueC2EPKcb
void __fastcall web::json::value::value(web::json::value_0 *this, const utility::char_t *value, bool has_escape_chars)
{
  size_t v4; // rax
  size_t v5; // rbx
  char *v6; // r13
  size_t v7; // rbp
  char *v8; // rax
  char v9; // cl
  void *v10; // rdx
  __int64 v11; // rcx
  __int128 dest; // [rsp+0h] [rbp-68h] BYREF
  void *ptr; // [rsp+10h] [rbp-58h]
  _QWORD v14[9]; // [rsp+20h] [rbp-48h]

  v14[2] = __readfsqword(0x28u);
  dest = 0;
  ptr = 0;
  v4 = strlen(value);
  if ( v4 >= 0xFFFFFFFFFFFFFFF0LL )
    std::__basic_string_common<true>::__throw_length_error(&dest);
  v5 = v4;
  if ( v4 >= 0x17 )
  {
    v7 = (v4 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v6 = (char *)operator new(v7);
    ptr = v6;
    *(_QWORD *)&dest = v7 | 1;
    *((_QWORD *)&dest + 1) = v5;
  }
  else
  {
    LOBYTE(dest) = 2 * v4;
    v6 = (char *)&dest + 1;
    if ( !v4 )
      goto LABEL_7;
  }
  memcpy(v6, value, v5);
LABEL_7:
  v6[v5] = 0;
  v8 = (char *)operator new(0x28u);
  v9 = dest;
  v14[0] = *(_QWORD *)((char *)&dest + 1);
  *(_QWORD *)((char *)v14 + 7) = *((_QWORD *)&dest + 1);
  v10 = ptr;
  *(_QWORD *)v8 = &off_29C19E8;
  v8[8] = v9;
  v11 = v14[0];
  *((_QWORD *)v8 + 2) = *(_QWORD *)((char *)v14 + 7);
  *(_QWORD *)(v8 + 9) = v11;
  *((_QWORD *)v8 + 3) = v10;
  v8[32] = has_escape_chars;
  this->m_value.__ptr_.__value_ = (web::json::details::_Value *)v8;
}


// Address: 0x25d2380 | Name: _ZN3web4json5valueC2ERKS1_
void __fastcall web::json::value::value(web::json::value_0 *this, const web::json::value_0 *other)
{
  ((void (__fastcall *)(web::json::value_0 *))*other->m_value.__ptr_.__value_->_vptr$_Value)(this);
}


// Address: 0x25d2390 | Name: _ZN3web4json5valueaSERKS1_
web::json::value_0 *__fastcall web::json::value::operator=(web::json::value_0 *this, const web::json::value_0 *other)
{
  web::json::details::_Value *v3; // rax
  web::json::details::_Value *value; // rdi
  web::json::details::_Value *v5; // rdi
  web::json::details::_Value *v7; // [rsp+8h] [rbp-10h] BYREF

  if ( this != other )
  {
    ((void (__fastcall *)(web::json::details::_Value **))*other->m_value.__ptr_.__value_->_vptr$_Value)(&v7);
    v3 = v7;
    v7 = 0;
    value = this->m_value.__ptr_.__value_;
    this->m_value.__ptr_.__value_ = v3;
    if ( value )
    {
      (*((void (__fastcall **)(web::json::details::_Value *))value->_vptr$_Value + 24))(value);
      v5 = v7;
      v7 = 0;
      if ( v5 )
        (*((void (__fastcall **)(web::json::details::_Value *))v5->_vptr$_Value + 24))(v5);
    }
    else
    {
      v7 = 0;
    }
  }
  return this;
}


// Address: 0x25d2410 | Name: _ZN3web4json5value4nullEv
web::json::value_0 __cdecl web::json::value::null()
{
  _QWORD *v0; // rdi
  _QWORD *v1; // rax

  v1 = operator new(8u);
  *v1 = &off_29C1638;
  *v0 = v1;
  return (web::json::value_0)v0;
}


// Address: 0x25d2430 | Name: _ZN3web4json5value6numberEd
web::json::value_0 __fastcall web::json::value::number(double a1, double value, double **a3)
{
  double *v3; // rax

  v3 = (double *)operator new(0x18u);
  *(_QWORD *)v3 = &off_29C18F0;
  v3[1] = a1;
  *((_DWORD *)v3 + 4) = 2;
  *a3 = v3;
  return (web::json::value_0)a3;
}


// Address: 0x25d2480 | Name: _ZN3web4json5value6numberEi
web::json::value_0 __fastcall web::json::value::number(_QWORD *a1, int32_t value)
{
  _QWORD *v2; // rax

  v2 = operator new(0x18u);
  *v2 = &off_29C18F0;
  v2[1] = value;
  *((_DWORD *)v2 + 4) = value >= 0;
  *a1 = v2;
  return (web::json::value_0)a1;
}


// Address: 0x25d24c0 | Name: _ZN3web4json5value6numberEj
web::json::value_0 __fastcall web::json::value::number(_QWORD *a1, uint32_t value)
{
  _QWORD *v2; // rax

  v2 = operator new(0x18u);
  *v2 = &off_29C18F0;
  v2[1] = value;
  *((_DWORD *)v2 + 4) = 1;
  *a1 = v2;
  return (web::json::value_0)a1;
}


// Address: 0x25d2500 | Name: _ZN3web4json5value6numberEl
web::json::value_0 __fastcall web::json::value::number(_QWORD *a1, int64_t value)
{
  _QWORD *v2; // rax

  v2 = operator new(0x18u);
  *v2 = &off_29C18F0;
  v2[1] = value;
  *((_DWORD *)v2 + 4) = value >= 0;
  *a1 = v2;
  return (web::json::value_0)a1;
}


// Address: 0x25d2540 | Name: _ZN3web4json5value6numberEm
web::json::value_0 __fastcall web::json::value::number(_QWORD *a1, uint64_t value)
{
  _QWORD *v2; // rax

  v2 = operator new(0x18u);
  *v2 = &off_29C18F0;
  v2[1] = value;
  *((_DWORD *)v2 + 4) = 1;
  *a1 = v2;
  return (web::json::value_0)a1;
}


// Address: 0x25d2580 | Name: _ZN3web4json5value7booleanEb
web::json::value_0 __fastcall web::json::value::boolean(_QWORD *a1, bool value)
{
  _BYTE *v2; // rax

  v2 = operator new(0x10u);
  *(_QWORD *)v2 = &off_29C1738;
  v2[8] = value;
  *a1 = v2;
  return (web::json::value_0)a1;
}


// Address: 0x25d25b0 | Name: _ZN3web4json5value6stringENSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
_QWORD *__fastcall web::json::value::string(_QWORD *a1, unsigned __int8 *a2)
{
  char *v3; // rax
  unsigned __int64 v4; // rcx
  char *v5; // rdx
  unsigned __int64 v6; // rcx
  __int64 v7; // rdi
  char v8; // bl
  char v9; // si
  __int128 v11; // [rsp+0h] [rbp-28h]

  v3 = (char *)operator new(0x28u);
  v4 = *a2;
  *(_QWORD *)((char *)&v11 + 7) = *((_QWORD *)a2 + 1);
  *(_QWORD *)&v11 = *(_QWORD *)(a2 + 1);
  v5 = (char *)*((_QWORD *)a2 + 2);
  *(_OWORD *)a2 = 0;
  *((_QWORD *)a2 + 2) = 0;
  *(_QWORD *)v3 = &off_29C19E8;
  v3[8] = v4;
  *((_QWORD *)v3 + 2) = *(_QWORD *)((char *)&v11 + 7);
  *(_QWORD *)(v3 + 9) = v11;
  *((_QWORD *)v3 + 3) = v5;
  if ( (v4 & 1) != 0 )
  {
    v6 = *((_QWORD *)v3 + 2);
    if ( !v6 )
      goto LABEL_10;
  }
  else
  {
    v5 = v3 + 9;
    v6 = v4 >> 1;
    if ( !v6 )
    {
LABEL_10:
      v9 = 0;
      goto LABEL_11;
    }
  }
  v7 = 0;
  while ( 1 )
  {
    v8 = v5[v7];
    v9 = 1;
    if ( v8 < 32 || v8 == 34 || v8 == 92 )
      break;
    if ( v6 == ++v7 )
      goto LABEL_10;
  }
LABEL_11:
  v3[32] = v9;
  *a1 = v3;
  return a1;
}


// Address: 0x25d26a0 | Name: _ZN3web4json5value6stringENSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEb
_QWORD *__fastcall web::json::value::string(_QWORD *a1, __int64 a2, char a3)
{
  char *v4; // rax
  char v5; // cl
  __int64 v6; // rdx
  __int128 v8; // [rsp+8h] [rbp-30h]

  v4 = (char *)operator new(0x28u);
  v5 = *(_BYTE *)a2;
  *(_QWORD *)((char *)&v8 + 7) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)&v8 = *(_QWORD *)(a2 + 1);
  v6 = *(_QWORD *)(a2 + 16);
  *(_OWORD *)a2 = 0;
  *(_QWORD *)(a2 + 16) = 0;
  *(_QWORD *)v4 = &off_29C19E8;
  v4[8] = v5;
  *((_QWORD *)v4 + 2) = *(_QWORD *)((char *)&v8 + 7);
  *(_QWORD *)(v4 + 9) = v8;
  *((_QWORD *)v4 + 3) = v6;
  v4[32] = a3;
  *a1 = v4;
  return a1;
}


// Address: 0x25d2740 | Name: _ZN3web4json5value6objectEb
web::json::value_0 __fastcall web::json::value::object(_QWORD *a1, char keep_order)
{
  char *v2; // rax

  v2 = (char *)operator new(0x28u);
  *(_QWORD *)v2 = &off_29C13D0;
  *(_OWORD *)(v2 + 8) = 0;
  *((_QWORD *)v2 + 3) = 0;
  v2[32] = keep_order;
  *a1 = v2;
  return (web::json::value_0)a1;
}


// Address: 0x25d2780 | Name: _ZN3web4json5value6objectENSt3__16vectorINS2_4pairINS2_12basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEES1_EENS8_ISB_EEEEb
_QWORD *__fastcall web::json::value::object(
        _QWORD *a1,
        std::vector<std::pair<std::string,web::json::value>> *a2,
        bool a3)
{
  bool arg2; // [rsp+7h] [rbp-11h] BYREF
  __int64 v5; // [rsp+8h] [rbp-10h]

  arg2 = a3;
  utility::details::make_unique<web::json::details::_Object,std::vector<std::pair<std::string,web::json::value>>,bool &>(
    a2,
    &arg2);
  *a1 = v5;
  return a1;
}


// Address: 0x25d27b0 | Name: _ZN3web4json5value5arrayEv
web::json::value_0 __cdecl web::json::value::array()
{
  _QWORD *v0; // rdi
  char *v1; // rax

  v1 = (char *)operator new(0x20u);
  *(_QWORD *)v1 = &off_29C1540;
  *(_OWORD *)(v1 + 8) = 0;
  *((_QWORD *)v1 + 3) = 0;
  *v0 = v1;
  return (web::json::value_0)v0;
}


// Address: 0x25d27e0 | Name: _ZN3web4json5value5arrayEm
web::json::value_0 __fastcall web::json::value::array(_QWORD *a1, size_t size)
{
  _QWORD *v2; // rbx

  v2 = operator new(0x20u);
  *v2 = &off_29C1540;
  std::vector<web::json::value>::vector((std::vector<web::json::value> *)(v2 + 1), size);
  *a1 = v2;
  return (web::json::value_0)a1;
}


// Address: 0x25d2830 | Name: _ZN3web4json5value5arrayENSt3__16vectorIS1_NS2_9allocatorIS1_EEEE
_QWORD *__fastcall web::json::value::array(_QWORD *a1, __int128 *a2)
{
  char *v2; // rax
  __int128 v3; // xmm0
  __int64 v4; // rcx

  v2 = (char *)operator new(0x20u);
  v3 = *a2;
  v4 = *((_QWORD *)a2 + 2);
  *a2 = 0;
  *((_QWORD *)a2 + 2) = 0;
  *(_QWORD *)v2 = &off_29C1540;
  *(_OWORD *)(v2 + 8) = v3;
  *((_QWORD *)v2 + 3) = v4;
  *a1 = v2;
  return a1;
}


// Address: 0x25d2880 | Name: _ZNK3web4json5value9as_numberEv
const web::json::number *__fastcall web::json::value::as_number(const web::json::value_0 *this)
{
  return (const web::json::number *)(*((__int64 (__fastcall **)(web::json::details::_Value *))this->m_value.__ptr_.__value_->_vptr$_Value
                                     + 13))(this->m_value.__ptr_.__value_);
}


// Address: 0x25d28c0 | Name: _ZN3web4json5value8as_arrayEv
web::json::array *__fastcall web::json::value::as_array(web::json::value_0 *this)
{
  return (web::json::array *)(*((__int64 (__fastcall **)(web::json::details::_Value *))this->m_value.__ptr_.__value_->_vptr$_Value
                              + 17))(this->m_value.__ptr_.__value_);
}


// Address: 0x25d28d0 | Name: _ZNK3web4json5value8as_arrayEv
const web::json::array *__fastcall web::json::value::as_array(const web::json::value_0 *this)
{
  return (const web::json::array *)(*((__int64 (__fastcall **)(web::json::details::_Value *))this->m_value.__ptr_.__value_->_vptr$_Value
                                    + 17))(this->m_value.__ptr_.__value_);
}


// Address: 0x25d28e0 | Name: _ZN3web4json5value9as_objectEv
web::json::object *__fastcall web::json::value::as_object(web::json::value_0 *this)
{
  return (web::json::object *)(*((__int64 (__fastcall **)(web::json::details::_Value *))this->m_value.__ptr_.__value_->_vptr$_Value
                               + 19))(this->m_value.__ptr_.__value_);
}


// Address: 0x25d28f0 | Name: _ZNK3web4json5value9as_objectEv
const web::json::object *__fastcall web::json::value::as_object(const web::json::value_0 *this)
{
  return (const web::json::object *)(*((__int64 (__fastcall **)(web::json::details::_Value *))this->m_value.__ptr_.__value_->_vptr$_Value
                                     + 19))(this->m_value.__ptr_.__value_);
}


// Address: 0x25d2900 | Name: _ZNK3web4json6number8is_int32Ev
bool __fastcall web::json::number::is_int32(const web::json::number *this)
{
  web::json::number::type m_type; // eax

  m_type = this->m_type;
  if ( m_type == web::json::number::type::unsigned_type )
    return (this->m_intval & 0xFFFFFFFF80000000LL) == 0;
  if ( m_type )
    return 0;
  return (int)this->m_intval == this->m_intval;
}


// Address: 0x25d2930 | Name: _ZNK3web4json6number9is_uint32Ev
bool __fastcall web::json::number::is_uint32(const web::json::number *this)
{
  web::json::number::type m_type; // eax
  _BOOL4 v2; // eax

  m_type = this->m_type;
  if ( m_type == web::json::number::type::unsigned_type )
  {
    LOBYTE(v2) = HIDWORD(this->m_value) == 0;
  }
  else if ( m_type )
  {
    LOBYTE(v2) = 0;
  }
  else
  {
    return HIDWORD(this->m_value) == 0;
  }
  return v2;
}


// Address: 0x25d2950 | Name: _ZNK3web4json6number8is_int64Ev
bool __fastcall web::json::number::is_int64(const web::json::number *this)
{
  web::json::number::type m_type; // eax

  m_type = this->m_type;
  if ( m_type == web::json::number::type::signed_type )
    return 1;
  if ( m_type == web::json::number::type::unsigned_type )
    return this->m_intval >= 0;
  return 0;
}


// Address: 0x25d29e0 | Name: _ZNK3web4json5value10is_integerEv
bool __fastcall web::json::value::is_integer(const web::json::value_0 *this)
{
  return !(*((unsigned int (__fastcall **)(web::json::details::_Value *))this->m_value.__ptr_.__value_->_vptr$_Value + 10))(this->m_value.__ptr_.__value_)
      && (*((bool (__fastcall **)(web::json::details::_Value *))this->m_value.__ptr_.__value_->_vptr$_Value + 11))(this->m_value.__ptr_.__value_);
}


// Address: 0x25d2a00 | Name: _ZNK3web4json5value9is_doubleEv
bool __fastcall web::json::value::is_double(const web::json::value_0 *this)
{
  return !(*((unsigned int (__fastcall **)(web::json::details::_Value *))this->m_value.__ptr_.__value_->_vptr$_Value + 10))(this->m_value.__ptr_.__value_)
      && (*((bool (__fastcall **)(web::json::details::_Value *))this->m_value.__ptr_.__value_->_vptr$_Value + 12))(this->m_value.__ptr_.__value_);
}


// Address: 0x25d2a20 | Name: _ZN3web4json7details7_Object5indexERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
web::json::value_0 *__fastcall web::json::details::_Object::index(
        web::json::details::_Object *this,
        const utility::string_t *key)
{
  return web::json::object::operator[]((web::json::details::_Object *)((char *)this + 8), key);
}


// Address: 0x25d2a30 | Name: _ZNK3web4json7details7_Object9has_fieldERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
bool __fastcall web::json::details::_Object::has_field(
        const web::json::details::_Object *this,
        const utility::string_t *key)
{
  return web::json::object::find_by_key((const web::json::details::_Object *)((char *)this + 8), key).__i != (std::__wrap_iter<const std::pair<std::string,web::json::value> *>::iterator_type)*((_QWORD *)this + 2);
}


// Address: 0x25d2a50 | Name: _ZNK3web4json5value9to_stringEv
web::json::value *__fastcall web::json::value::to_string(web::json::value *this, __int64 a2)
{
  __locale_struct *v2; // rax
  utility::details::scoped_c_thread_locale_0 v4[3]; // [rsp-8h] [rbp-18h] BYREF

  v4[0].m_prevLocale = v2;
  utility::details::scoped_c_thread_locale::scoped_c_thread_locale(v4);
  (*(void (__fastcall **)(web::json::value *))(**(_QWORD **)a2 + 72LL))(this);
  utility::details::scoped_c_thread_locale::~scoped_c_thread_locale(v4);
  return this;
}


// Address: 0x25d2aa0 | Name: _ZNK3web4json5valueeqERKS1_
bool __fastcall web::json::value::operator==(const web::json::value_0 *this, const web::json::value_0 *other)
{
  web::json::details::_Value *value; // rdi
  char v4; // r15
  int v5; // ebp
  __int64 v6; // rbx
  unsigned __int64 *v7; // rax
  int v8; // ecx
  __m128d v9; // rt1
  char v10; // bl
  const utility::string_t *v11; // r14
  const utility::string_t *v12; // rax
  size_t v13; // rdx
  unsigned __int64 v14; // rbp
  web::json::details::_Value *v15; // rax
  const web::json::value_0 *v16; // rbx
  int (**v17)(void); // r14
  const web::json::value_0 *v18; // rbp
  unsigned __int64 value_low; // rax
  size_t v20; // rdx
  unsigned __int64 v21; // rcx
  web::json::details::_Value *v22; // rsi
  unsigned __int64 v23; // rax
  __int64 v24; // rcx
  int (**v25)(void); // r14
  int (**v26)(void); // r12
  int (**v27)(void); // rbx
  int (**v28)(void); // rbp
  int (**v29)(void); // rbp
  int (**v30)(void); // r12
  const void *v32; // rax
  __int64 v33; // rdx

  value = this->m_value.__ptr_.__value_;
  v4 = 1;
  if ( value != other->m_value.__ptr_.__value_ )
  {
    v5 = (*((__int64 (__fastcall **)(web::json::details::_Value *))value->_vptr$_Value + 10))(value);
    if ( v5 == (*((unsigned int (__fastcall **)(web::json::details::_Value *))other->m_value.__ptr_.__value_->_vptr$_Value
                + 10))(other->m_value.__ptr_.__value_) )
    {
      switch ( (*((unsigned int (__fastcall **)(web::json::details::_Value *))this->m_value.__ptr_.__value_->_vptr$_Value
                + 10))(this->m_value.__ptr_.__value_) )
      {
        case 0u:
          v6 = (*((__int64 (__fastcall **)(web::json::details::_Value *))this->m_value.__ptr_.__value_->_vptr$_Value + 13))(this->m_value.__ptr_.__value_);
          v7 = (unsigned __int64 *)(*((__int64 (__fastcall **)(web::json::details::_Value *))other->m_value.__ptr_.__value_->_vptr$_Value
                                    + 13))(other->m_value.__ptr_.__value_);
          v8 = *(_DWORD *)(v6 + 8);
          if ( v8 != *((_DWORD *)v7 + 2) )
            return 0;
          if ( v8 == 2 )
          {
            v9.m128d_f64[0] = *(double *)v6;
            v4 = *(_OWORD *)&_mm_cmpeq_sd((__m128d)*v7, v9) & 1;
          }
          else
          {
            v4 = *(_QWORD *)v6 == *v7;
          }
          break;
        case 1u:
          v10 = (*((__int64 (__fastcall **)(web::json::details::_Value *))this->m_value.__ptr_.__value_->_vptr$_Value
                 + 16))(this->m_value.__ptr_.__value_);
          v4 = v10
             ^ (*((__int64 (__fastcall **)(web::json::details::_Value *))other->m_value.__ptr_.__value_->_vptr$_Value
                + 16))(other->m_value.__ptr_.__value_)
             ^ 1;
          break;
        case 2u:
          v11 = web::json::value::as_string(this);
          v12 = web::json::value::as_string(other);
          v13 = (unsigned __int64)*(unsigned __int8 *)v11 >> 1;
          if ( (*(_BYTE *)v11 & 1) != 0 )
            v13 = *((_QWORD *)v11 + 1);
          v14 = *(unsigned __int8 *)v12;
          if ( (v14 & 1) != 0 )
          {
            if ( v13 != *((_QWORD *)v12 + 1) )
              return 0;
          }
          else if ( v13 != v14 >> 1 )
          {
            return 0;
          }
          if ( (v14 & 1) != 0 )
            v32 = (const void *)*((_QWORD *)v12 + 2);
          else
            v32 = (char *)v12 + 1;
          if ( (*(_BYTE *)v11 & 1) != 0 )
          {
            if ( v13 )
              v4 = memcmp(*((const void **)v11 + 2), v32, v13) == 0;
          }
          else if ( v13 )
          {
            v33 = 0;
            do
            {
              if ( *((_BYTE *)v11 + v33 + 1) != *((_BYTE *)v32 + v33) )
                return 0;
              ++v33;
            }
            while ( (unsigned __int64)*(unsigned __int8 *)v11 >> 1 != v33 );
          }
          break;
        case 3u:
          v15 = this->m_value.__ptr_.__value_;
          v16 = (const web::json::value_0 *)this->m_value.__ptr_.__value_[1]._vptr$_Value;
          v17 = v15[2]._vptr$_Value;
          v18 = (const web::json::value_0 *)other->m_value.__ptr_.__value_[1]._vptr$_Value;
          if ( (char *)v17 - (char *)v16 != (char *)other->m_value.__ptr_.__value_[2]._vptr$_Value - (char *)v18 )
            return 0;
          while ( v16 != (const web::json::value_0 *)v17 )
          {
            value_low = LOBYTE(v16->m_value.__ptr_.__value_);
            if ( (value_low & 1) != 0 )
              v20 = (size_t)v16[1].m_value.__ptr_.__value_;
            else
              v20 = value_low >> 1;
            v21 = LOBYTE(v18->m_value.__ptr_.__value_);
            if ( (v21 & 1) != 0 )
            {
              if ( (web::json::details::_Value *)v20 != v18[1].m_value.__ptr_.__value_ )
                return 0;
            }
            else if ( v20 != v21 >> 1 )
            {
              return 0;
            }
            if ( (v21 & 1) != 0 )
              v22 = v18[2].m_value.__ptr_.__value_;
            else
              v22 = (web::json::details::_Value *)((char *)&v18->m_value.__ptr_.__value_ + 1);
            if ( (value_low & 1) != 0 )
            {
              if ( v20 && memcmp(v16[2].m_value.__ptr_.__value_, v22, v20) )
                return 0;
            }
            else if ( v20 )
            {
              v23 = value_low >> 1;
              v24 = 0;
              do
              {
                if ( *((_BYTE *)&v16->m_value.__ptr_.__value_ + v24 + 1) != *((_BYTE *)&v22->_vptr$_Value + v24) )
                  return 0;
                ++v24;
              }
              while ( v23 != v24 );
            }
            if ( !web::json::value::operator==(v16 + 3, v18 + 3) )
              return 0;
            v16 += 4;
            v18 += 4;
          }
          break;
        case 4u:
          v25 = this->m_value.__ptr_.__value_[1]._vptr$_Value;
          v26 = this->m_value.__ptr_.__value_[2]._vptr$_Value;
          v27 = other->m_value.__ptr_.__value_[1]._vptr$_Value;
          v28 = other->m_value.__ptr_.__value_[2]._vptr$_Value;
          if ( (char *)v26 - (char *)v25 != (char *)v28 - (char *)v27 )
            return 0;
          if ( v25 != v26 && v27 != v28 )
          {
            v29 = v28 - 1;
            v30 = v26 - 1;
            do
            {
              if ( !web::json::value::operator==((const web::json::value_0 *)v25, (const web::json::value_0 *)v27) )
                return 0;
              if ( v30 == v25 )
                break;
              ++v25;
            }
            while ( v29 != v27++ );
          }
          break;
        default:
          return v4;
      }
    }
    else
    {
      return 0;
    }
  }
  return v4;
}


// Address: 0x25d2d90 | Name: _ZN3web4json5value5eraseEm
void __fastcall web::json::value::erase(web::json::value_0 *this, size_t index)
{
  web::json::array *v2; // rax

  v2 = (web::json::array *)(*((__int64 (__fastcall **)(web::json::details::_Value *))this->m_value.__ptr_.__value_->_vptr$_Value
                            + 17))(this->m_value.__ptr_.__value_);
  web::json::array::erase(v2, index);
}


// Address: 0x25d2db0 | Name: _ZN3web4json5value5eraseERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall web::json::value::erase(web::json::value_0 *this, const utility::string_t *key)
{
  web::json::object *v2; // rax

  v2 = (web::json::object *)(*((__int64 (__fastcall **)(web::json::details::_Value *))this->m_value.__ptr_.__value_->_vptr$_Value
                             + 19))(this->m_value.__ptr_.__value_);
  web::json::object::erase(v2, key);
}


// Address: 0x25d2dd0 | Name: _ZN3web4json5value2atEm
web::json::value_0 *__fastcall web::json::value::at(web::json::value_0 *this, size_t index)
{
  const utility::char_t *v2; // rax
  _QWORD *v3; // rax
  web::json::json_exception *exception; // rbx
  const utility::char_t *v6; // [rsp+0h] [rbp-18h] BYREF

  v6 = v2;
  v3 = (_QWORD *)(*((__int64 (__fastcall **)(web::json::details::_Value *))this->m_value.__ptr_.__value_->_vptr$_Value
                  + 17))(this->m_value.__ptr_.__value_);
  if ( (__int64)(v3[1] - *v3) >> 3 <= index )
  {
    exception = (web::json::json_exception *)__cxa_allocate_exception(0x20u);
    v6 = "index out of bounds";
    web::json::json_exception::json_exception(exception, &v6);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'web::json::json_exception,
      (void (*)(void *))web::json::json_exception::~json_exception);
  }
  return (web::json::value_0 *)(*v3 + 8 * index);
}


// Address: 0x25d2e60 | Name: _ZNK3web4json5value2atEm
const web::json::value_0 *__fastcall web::json::value::at(const web::json::value_0 *this, size_t index)
{
  const utility::char_t *v2; // rax
  _QWORD *v3; // rax
  web::json::json_exception *exception; // rbx
  const utility::char_t *v6; // [rsp+0h] [rbp-18h] BYREF

  v6 = v2;
  v3 = (_QWORD *)(*((__int64 (__fastcall **)(web::json::details::_Value *))this->m_value.__ptr_.__value_->_vptr$_Value
                  + 17))(this->m_value.__ptr_.__value_);
  if ( (__int64)(v3[1] - *v3) >> 3 <= index )
  {
    exception = (web::json::json_exception *)__cxa_allocate_exception(0x20u);
    v6 = "index out of bounds";
    web::json::json_exception::json_exception(exception, &v6);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'web::json::json_exception,
      (void (*)(void *))web::json::json_exception::~json_exception);
  }
  return (const web::json::value_0 *)(*v3 + 8 * index);
}


// Address: 0x25d2ef0 | Name: _ZN3web4json5value2atERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
web::json::value_0 *__fastcall web::json::value::at(web::json::value_0 *this, const utility::string_t *key)
{
  const utility::char_t *v2; // rax
  std::__wrap_iter<std::pair<std::string,web::json::value> *>::iterator_type *v3; // rbx
  std::vector<std::pair<std::string,web::json::value>>::iterator v4; // rax
  web::json::json_exception *exception; // rbx
  const utility::char_t *v7; // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  v3 = (std::__wrap_iter<std::pair<std::string,web::json::value> *>::iterator_type *)(*((__int64 (__fastcall **)(web::json::details::_Value *))this->m_value.__ptr_.__value_->_vptr$_Value
                                                                                      + 19))(this->m_value.__ptr_.__value_);
  v4.__i = web::json::object::find_by_key((web::json::object *)v3, key).__i;
  if ( v4.__i == v3[1] )
  {
    exception = (web::json::json_exception *)__cxa_allocate_exception(0x20u);
    v7 = "Key not found";
    web::json::json_exception::json_exception(exception, &v7);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'web::json::json_exception,
      (void (*)(void *))web::json::json_exception::~json_exception);
  }
  return (web::json::value_0 *)((char *)v4.__i + 24);
}


// Address: 0x25d2f80 | Name: _ZNK3web4json5value2atERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
const web::json::value_0 *__fastcall web::json::value::at(const web::json::value_0 *this, const utility::string_t *key)
{
  const utility::char_t *v2; // rax
  std::__wrap_iter<const std::pair<std::string,web::json::value> *>::iterator_type *v3; // rbx
  std::vector<std::pair<std::string,web::json::value>>::const_iterator v4; // rax
  web::json::json_exception *exception; // rbx
  const utility::char_t *v7; // [rsp+0h] [rbp-18h] BYREF

  v7 = v2;
  v3 = (std::__wrap_iter<const std::pair<std::string,web::json::value> *>::iterator_type *)(*((__int64 (__fastcall **)(web::json::details::_Value *))this->m_value.__ptr_.__value_->_vptr$_Value
                                                                                            + 19))(this->m_value.__ptr_.__value_);
  v4.__i = web::json::object::find_by_key((const web::json::object *)v3, key).__i;
  if ( v4.__i == v3[1] )
  {
    exception = (web::json::json_exception *)__cxa_allocate_exception(0x20u);
    v7 = "Key not found";
    web::json::json_exception::json_exception(exception, &v7);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'web::json::json_exception,
      (void (*)(void *))web::json::json_exception::~json_exception);
  }
  return (const web::json::value_0 *)((char *)v4.__i + 24);
}


// Address: 0x25d3010 | Name: _ZN3web4json5valueixERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
web::json::value_0 *__fastcall web::json::value::operator[](web::json::value_0 *this, const utility::string_t *key)
{
  char *v3; // rax
  char v4; // cl
  web::json::details::_Value *value; // rdi

  if ( (*((unsigned int (__fastcall **)(web::json::details::_Value *))this->m_value.__ptr_.__value_->_vptr$_Value + 10))(this->m_value.__ptr_.__value_) == 5 )
  {
    v3 = (char *)operator new(0x28u);
    v4 = byte_2B12638;
    *(_QWORD *)v3 = &off_29C13D0;
    *(_OWORD *)(v3 + 8) = 0;
    *((_QWORD *)v3 + 3) = 0;
    v3[32] = v4;
    value = this->m_value.__ptr_.__value_;
    this->m_value.__ptr_.__value_ = (web::json::details::_Value *)v3;
    if ( value )
      (*((void (__fastcall **)(web::json::details::_Value *))value->_vptr$_Value + 24))(value);
  }
  return (*((web::json::value_0 *(__fastcall **)(web::json::details::_Value *, const utility::string_t *))this->m_value.__ptr_.__value_->_vptr$_Value
          + 4))(
           this->m_value.__ptr_.__value_,
           key);
}


// Address: 0x25d3080 | Name: _ZN3web4json5valueixEm
web::json::value_0 *__fastcall web::json::value::operator[](web::json::value_0 *this, size_t index)
{
  char *v3; // rax
  web::json::details::_Value *value; // rdi

  if ( (*((unsigned int (__fastcall **)(web::json::details::_Value *))this->m_value.__ptr_.__value_->_vptr$_Value + 10))(this->m_value.__ptr_.__value_) == 5 )
  {
    v3 = (char *)operator new(0x20u);
    *(_QWORD *)v3 = &off_29C1540;
    *(_OWORD *)(v3 + 8) = 0;
    *((_QWORD *)v3 + 3) = 0;
    value = this->m_value.__ptr_.__value_;
    this->m_value.__ptr_.__value_ = (web::json::details::_Value *)v3;
    if ( value )
      (*((void (__fastcall **)(web::json::details::_Value *))value->_vptr$_Value + 24))(value);
  }
  return (*((web::json::value_0 *(__fastcall **)(web::json::details::_Value *, size_t))this->m_value.__ptr_.__value_->_vptr$_Value
          + 5))(
           this->m_value.__ptr_.__value_,
           index);
}


// Address: 0x25d30f0 | Name: _ZN3web4json7details19json_error_categoryEv
const web::json::details::json_error_category_impl *__cdecl web::json::details::json_error_category()
{
  if ( !(_BYTE)byte_2B12640 && __cxa_guard_acquire(&byte_2B12640) )
  {
    __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &off_2870950, &dso_handle);
    __cxa_guard_release(&byte_2B12640);
  }
  return (const web::json::details::json_error_category_impl *)&off_2870950;
}


// Address: 0x25d76e0 | Name: _GLOBAL__sub_I_json.cpp
void __cdecl GLOBAL__sub_I_json_cpp()
{
  qword_2B12618 = (__int64)boost::system::generic_category();
  qword_2B12620 = (__int64)boost::system::generic_category();
  qword_2B12628 = (__int64)boost::system::system_category();
  qword_2B12630 = (__int64)boost::system::system_category();
  if ( !(_BYTE)byte_2B114D0 && __cxa_guard_acquire(&byte_2B114D0) )
    __cxa_guard_release(&byte_2B114D0);
  if ( !(_BYTE)byte_2B114D8 && __cxa_guard_acquire(&byte_2B114D8) )
    __cxa_guard_release(&byte_2B114D8);
  if ( !(_BYTE)byte_2B114E0 && __cxa_guard_acquire(&byte_2B114E0) )
    __cxa_guard_release(&byte_2B114E0);
  if ( !(_BYTE)byte_2B114E8 && __cxa_guard_acquire(&byte_2B114E8) )
    __cxa_guard_release(&byte_2B114E8);
  if ( !(_BYTE)byte_2B114F0 )
  {
    if ( __cxa_guard_acquire(&byte_2B114F0) )
      __cxa_guard_release(&byte_2B114F0);
  }
}


