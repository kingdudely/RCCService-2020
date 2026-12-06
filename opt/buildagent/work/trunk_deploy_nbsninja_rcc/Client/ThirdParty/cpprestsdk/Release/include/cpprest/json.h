// Address: 0x257bea0 | Name: _ZN3web4json5valueD2Ev
void __fastcall web::json::value::~value(web::json::value *this)
{
  web::json::details::_Value *value; // rdi

  value = this->m_value.__ptr_.__value_;
  this->m_value.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(web::json::details::_Value *))value->_vptr$_Value + 24))(value);
}


// Address: 0x25d33e0 | Name: _ZN3web4json6objectixERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
web::json::value_0 *__fastcall web::json::object::operator[](web::json::object *this, const utility::string_t *key)
{
  std::vector<std::pair<std::string,web::json::value>>::iterator v3; // r12
  char v4; // cl
  unsigned __int64 v5; // rax
  size_t v6; // rdx
  unsigned __int64 v7; // rsi
  char *v8; // rsi
  __int64 v9; // rcx
  _QWORD *v10; // rbx
  _QWORD *v11; // rdi
  _BYTE __x[16]; // [rsp+8h] [rbp-40h] BYREF
  void *ptr; // [rsp+18h] [rbp-30h]
  _QWORD *v15; // [rsp+20h] [rbp-28h]

  v3.__i = web::json::object::find_insert_location(this, key).__i;
  if ( v3.__i == (std::__wrap_iter<std::pair<std::string,web::json::value> *>::iterator_type)*((_QWORD *)this + 1) )
    goto LABEL_19;
  v4 = *(_BYTE *)key;
  v5 = (unsigned __int64)*(unsigned __int8 *)key >> 1;
  v6 = v5;
  if ( (*(_BYTE *)key & 1) != 0 )
    v6 = *((_QWORD *)key + 1);
  v7 = *(unsigned __int8 *)v3.__i;
  if ( (v7 & 1) != 0 )
  {
    if ( v6 != *((_QWORD *)v3.__i + 1) )
      goto LABEL_19;
  }
  else if ( v6 != v7 >> 1 )
  {
    goto LABEL_19;
  }
  if ( (v7 & 1) != 0 )
    v8 = (char *)*((_QWORD *)v3.__i + 2);
  else
    v8 = (char *)v3.__i + 1;
  if ( (v4 & 1) != 0 )
  {
    if ( !v6 || !memcmp(*((const void **)key + 2), v8, v6) )
      return (web::json::value_0 *)((char *)v3.__i + 24);
  }
  else
  {
    if ( !v6 )
      return (web::json::value_0 *)((char *)v3.__i + 24);
    v9 = 0;
    while ( *((_BYTE *)key + v9 + 1) == v8[v9] )
    {
      if ( v5 == ++v9 )
        return (web::json::value_0 *)((char *)v3.__i + 24);
    }
  }
LABEL_19:
  v10 = operator new(8u);
  *v10 = &off_29C1638;
  std::string::basic_string(__x, key);
  v15 = v10;
  v3.__i = std::vector<std::pair<std::string,web::json::value>>::insert(
             this,
             (std::vector<std::pair<std::string,web::json::value>>::const_iterator)v3.__i,
             __x).__i;
  v11 = v15;
  v15 = 0;
  if ( v11 )
    (*(void (__fastcall **)(_QWORD *))(*v11 + 192LL))(v11);
  if ( (__x[0] & 1) != 0 )
    operator delete(ptr);
  return (web::json::value_0 *)((char *)v3.__i + 24);
}


// Address: 0x25d3560 | Name: _ZN3web4json5array5eraseEm
void __fastcall web::json::array::erase(web::json::array *this, web::json::array::size_type index)
{
  __int64 v2; // rdx
  __int64 v3; // rbx
  web::json::array::size_type v5; // r15
  __int64 v6; // rcx
  unsigned __int64 v7; // rax
  char v8; // di
  _QWORD *v9; // rsi
  _QWORD *v10; // rdx
  __int64 v11; // rdi
  __int64 v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rdi
  __int64 v15; // rdi
  web::json::json_exception *exception; // rbx
  utility::char_t *message; // [rsp+8h] [rbp-20h] BYREF

  v2 = *(_QWORD *)this;
  v3 = *((_QWORD *)this + 1);
  if ( (v3 - *(_QWORD *)this) >> 3 <= index )
  {
    exception = (web::json::json_exception *)__cxa_allocate_exception(0x20u);
    message = "index out of bounds";
    web::json::json_exception::json_exception(exception, (const utility::char_t *const *)&message);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'web::json::json_exception,
      (void (*)(void *))web::json::json_exception::~json_exception);
  }
  v5 = v2 + 8 * index;
  if ( v5 + 8 == v3 )
    goto LABEL_13;
  v6 = *(_QWORD *)(v2 + 8 * index);
  v7 = v3 + 8 * (-2LL - index) - v2;
  v8 = ((unsigned int)(v3 + 8 * (-2 - index) - v2) >> 3) + 1;
  v9 = (_QWORD *)(v2 + 8 * index);
  v10 = (_QWORD *)(v5 + 8);
  v11 = v8 & 7;
  if ( v11 )
  {
    v12 = -v11;
    v10 = (_QWORD *)(v5 + 8);
    do
    {
      *(v10 - 1) = *v10;
      *v10++ = v6;
      ++v12;
    }
    while ( v12 );
    v9 = v10 - 1;
  }
  if ( v7 >= 0x38 )
  {
    v13 = 0;
    do
    {
      v9[v13] = v10[v13];
      v10[v13] = v6;
      v9[v13 + 1] = v10[v13 + 1];
      v10[v13 + 1] = v6;
      v9[v13 + 2] = v10[v13 + 2];
      v10[v13 + 2] = v6;
      v9[v13 + 3] = v10[v13 + 3];
      v10[v13 + 3] = v6;
      v9[v13 + 4] = v10[v13 + 4];
      v10[v13 + 4] = v6;
      v9[v13 + 5] = v10[v13 + 5];
      v10[v13 + 5] = v6;
      v9[v13 + 6] = v10[v13 + 6];
      v10[v13 + 6] = v6;
      v9[v13 + 7] = v10[v13 + 7];
      v10[v13 + 7] = v6;
      v14 = (__int64)&v10[v13 + 8];
      v13 += 8;
    }
    while ( v14 != v3 );
  }
  v5 += ((v3 - 8 - (v5 + 8)) & 0xFFFFFFFFFFFFFFF8LL) + 8;
  v3 = *((_QWORD *)this + 1);
  if ( v3 != v5 )
  {
LABEL_13:
    do
    {
      v15 = *(_QWORD *)(v3 - 8);
      *(_QWORD *)(v3 - 8) = 0;
      v3 -= 8;
      if ( v15 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 192LL))(v15);
    }
    while ( v5 != v3 );
  }
  *((_QWORD *)this + 1) = v5;
}


// Address: 0x25d3740 | Name: _ZN3web4json6object5eraseERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall web::json::object::erase(web::json::object *this, const utility::string_t *key)
{
  const utility::char_t *v2; // rax
  std::vector<std::pair<std::string,web::json::value>>::iterator v4; // rax
  std::pair<std::string,web::json::value> *v5; // r15
  std::__wrap_iter<std::pair<std::string,web::json::value> *>::iterator_type i; // rbx
  std::pair<std::string,web::json::value> *v7; // r15
  __int64 v8; // rax
  __int64 v9; // rdi
  std::pair<std::string,web::json::value> *v10; // r12
  web::json::json_exception *exception; // rbx
  const utility::char_t *v12; // [rsp+0h] [rbp-28h] BYREF

  v12 = v2;
  v4.__i = web::json::object::find_by_key(this, key).__i;
  v5 = (std::pair<std::string,web::json::value> *)*((_QWORD *)this + 1);
  if ( v4.__i == v5 )
  {
    exception = (web::json::json_exception *)__cxa_allocate_exception(0x20u);
    v12 = "Key not found";
    web::json::json_exception::json_exception(exception, &v12);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'web::json::json_exception,
      (void (*)(void *))web::json::json_exception::~json_exception);
  }
  i = v4.__i;
  if ( (std::pair<std::string,web::json::value> *)((char *)v4.__i + 32) == v5 )
    goto LABEL_18;
  v7 = (std::pair<std::string,web::json::value> *)((char *)v5 - 32);
  do
  {
    if ( (*(_BYTE *)i & 1) != 0 )
    {
      **((_BYTE **)i + 2) = 0;
      *((_QWORD *)i + 1) = 0;
    }
    else
    {
      *(_WORD *)i = 0;
    }
    std::string::reserve(i, 0);
    *((_QWORD *)i + 2) = *((_QWORD *)i + 6);
    *(_OWORD *)i = *((_OWORD *)i + 2);
    *((_OWORD *)i + 2) = 0;
    *((_QWORD *)i + 6) = 0;
    v8 = *((_QWORD *)i + 3);
    *((_QWORD *)i + 3) = *((_QWORD *)i + 7);
    *((_QWORD *)i + 7) = v8;
    i = (std::__wrap_iter<std::pair<std::string,web::json::value> *>::iterator_type)((char *)i + 32);
  }
  while ( v7 != i );
  v5 = (std::pair<std::string,web::json::value> *)*((_QWORD *)this + 1);
  if ( v5 != i )
  {
LABEL_18:
    do
    {
      v9 = *((_QWORD *)v5 - 1);
      *((_QWORD *)v5 - 1) = 0;
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 192LL))(v9);
      v10 = (std::pair<std::string,web::json::value> *)((char *)v5 - 32);
      if ( (*((_BYTE *)v5 - 32) & 1) != 0 )
        operator delete(*((void **)v5 - 2));
      v5 = (std::pair<std::string,web::json::value> *)((char *)v5 - 32);
    }
    while ( i != v10 );
  }
  *((_QWORD *)this + 1) = i;
}


// Address: 0x25d3890 | Name: _ZN3web4json7details7_Object11_copy_valueEv
std::unique_ptr<web::json::details::_Value>_0 __fastcall web::json::details::_Object::_copy_value(
        _QWORD *a1,
        web::json::details::_Object *this)
{
  char *v2; // rbx

  v2 = (char *)operator new(0x28u);
  *(_QWORD *)v2 = &off_29C13D0;
  std::vector<std::pair<std::string,web::json::value>>::vector(
    (std::vector<std::pair<std::string,web::json::value>> *)(v2 + 8),
    (web::json::details::_Object *)((char *)this + 8));
  v2[32] = *((_BYTE *)this + 32);
  *a1 = v2;
  return (std::unique_ptr<web::json::details::_Value>_0)a1;
}


// Address: 0x25d38f0 | Name: _ZNK3web4json7details6_Value9get_fieldERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void __fastcall __noreturn web::json::details::_Value::get_field(
        __int64 a1,
        const web::json::details::_Value *this,
        const utility::string_t *a3)
{
  web::json::json_exception *exception; // rbx
  const utility::char_t *v4; // [rsp+0h] [rbp-18h] BYREF

  exception = (web::json::json_exception *)__cxa_allocate_exception(0x20u);
  v4 = "not an object";
  web::json::json_exception::json_exception(exception, &v4);
  __cxa_throw(
    exception,
    (struct type_info *)&`typeinfo for'web::json::json_exception,
    (void (*)(void *))web::json::json_exception::~json_exception);
}


// Address: 0x25d3950 | Name: _ZNK3web4json7details6_Value11get_elementEm
void __fastcall __noreturn web::json::details::_Value::get_element(__int64 a1, const web::json::details::_Value *this)
{
  web::json::json_exception *exception; // rbx
  const utility::char_t *v3; // [rsp+0h] [rbp-18h] BYREF

  exception = (web::json::json_exception *)__cxa_allocate_exception(0x20u);
  v3 = "not an array";
  web::json::json_exception::json_exception(exception, &v3);
  __cxa_throw(
    exception,
    (struct type_info *)&`typeinfo for'web::json::json_exception,
    (void (*)(void *))web::json::json_exception::~json_exception);
}


// Address: 0x25d39b0 | Name: _ZN3web4json7details6_Value5indexEm
web::json::value_0 *__fastcall __noreturn web::json::details::_Value::index(
        web::json::details::_Value *this,
        web::json::array::size_type a2)
{
  web::json::json_exception *exception; // rbx
  const utility::char_t *v3; // [rsp+0h] [rbp-18h] BYREF

  exception = (web::json::json_exception *)__cxa_allocate_exception(0x20u);
  v3 = "not an array";
  web::json::json_exception::json_exception(exception, &v3);
  __cxa_throw(
    exception,
    (struct type_info *)&`typeinfo for'web::json::json_exception,
    (void (*)(void *))web::json::json_exception::~json_exception);
}


// Address: 0x25d3a10 | Name: _ZNK3web4json7details6_Value10cnst_indexERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
const web::json::value_0 *__fastcall __noreturn web::json::details::_Value::cnst_index(
        const web::json::details::_Value *this,
        const utility::string_t *a2)
{
  web::json::json_exception *exception; // rbx
  const utility::char_t *v3; // [rsp+0h] [rbp-18h] BYREF

  exception = (web::json::json_exception *)__cxa_allocate_exception(0x20u);
  v3 = "not an object";
  web::json::json_exception::json_exception(exception, &v3);
  __cxa_throw(
    exception,
    (struct type_info *)&`typeinfo for'web::json::json_exception,
    (void (*)(void *))web::json::json_exception::~json_exception);
}


// Address: 0x25d3a70 | Name: _ZNK3web4json7details6_Value10cnst_indexEm
const web::json::value_0 *__fastcall __noreturn web::json::details::_Value::cnst_index(
        const web::json::details::_Value *this,
        web::json::array::size_type a2)
{
  web::json::json_exception *exception; // rbx
  const utility::char_t *v3; // [rsp+0h] [rbp-18h] BYREF

  exception = (web::json::json_exception *)__cxa_allocate_exception(0x20u);
  v3 = "not an array";
  web::json::json_exception::json_exception(exception, &v3);
  __cxa_throw(
    exception,
    (struct type_info *)&`typeinfo for'web::json::json_exception,
    (void (*)(void *))web::json::json_exception::~json_exception);
}


// Address: 0x25d3ad0 | Name: _ZNK3web4json7details7_Object14serialize_implERNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void __fastcall web::json::details::_Object::serialize_impl(const web::json::details::_Object *this, std::string *str)
{
  unsigned __int8 *v2; // r12
  __int64 v3; // rbx
  unsigned __int64 v4; // r13
  unsigned __int64 v5; // r13
  __int64 v6; // rax
  __int64 v7; // rcx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax

  v2 = (unsigned __int8 *)*((_QWORD *)this + 1);
  if ( v2 == *((unsigned __int8 **)this + 2) )
  {
    v3 = 2;
  }
  else
  {
    v3 = 2;
    do
    {
      v4 = *v2;
      if ( (v4 & 1) != 0 )
        v5 = *((_QWORD *)v2 + 1);
      else
        v5 = v4 >> 1;
      v6 = 20 * (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v2 + 3) + 176LL))(*((_QWORD *)v2 + 3));
      if ( !v6 )
      {
        if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)v2 + 3) + 80LL))(*((_QWORD *)v2 + 3)) == 2 )
        {
          v7 = *((_QWORD *)v2 + 3);
          v8 = *(unsigned __int8 *)(v7 + 8);
          if ( (v8 & 1) != 0 )
            v9 = *(_QWORD *)(v7 + 16);
          else
            v9 = v8 >> 1;
          v6 = v9 + 2;
        }
        else
        {
          v6 = 5;
        }
      }
      v3 += v6 + v5 + 2;
      v2 += 32;
    }
    while ( v2 != *((unsigned __int8 **)this + 2) );
  }
  std::string::reserve(str, v3);
  (*(void (__fastcall **)(const web::json::details::_Object *, std::string *))(*(_QWORD *)this + 200LL))(this, str);
}


// Address: 0x25d3bc0 | Name: _ZNK3web4json7details6_Value9to_stringEv
web::json::details::_Value *__fastcall web::json::details::_Value::to_string(
        web::json::details::_Value *this,
        __int64 a2)
{
  *(_OWORD *)&this->_vptr$_Value = 0;
  *((_QWORD *)this + 2) = 0;
  (*(void (__fastcall **)(__int64, web::json::details::_Value *))(*(_QWORD *)a2 + 64LL))(a2, this);
  return this;
}


// Address: 0x25d3c10 | Name: _ZNK3web4json7details7_Object4typeEv
web::json::value::value_type __fastcall web::json::details::_Object::type(const web::json::details::_Object *this)
{
  return web::json::value::value_type::Object;
}


// Address: 0x25d3c20 | Name: _ZNK3web4json7details6_Value10is_integerEv
bool __fastcall __noreturn web::json::details::_Value::is_integer(const web::json::details::_Value *this)
{
  web::json::json_exception *exception; // rbx
  const utility::char_t *v2; // [rsp+0h] [rbp-18h] BYREF

  exception = (web::json::json_exception *)__cxa_allocate_exception(0x20u);
  v2 = "not a number";
  web::json::json_exception::json_exception(exception, &v2);
  __cxa_throw(
    exception,
    (struct type_info *)&`typeinfo for'web::json::json_exception,
    (void (*)(void *))web::json::json_exception::~json_exception);
}


// Address: 0x25d3c80 | Name: _ZNK3web4json7details6_Value9is_doubleEv
bool __fastcall __noreturn web::json::details::_Value::is_double(const web::json::details::_Value *this)
{
  web::json::json_exception *exception; // rbx
  const utility::char_t *v2; // [rsp+0h] [rbp-18h] BYREF

  exception = (web::json::json_exception *)__cxa_allocate_exception(0x20u);
  v2 = "not a number";
  web::json::json_exception::json_exception(exception, &v2);
  __cxa_throw(
    exception,
    (struct type_info *)&`typeinfo for'web::json::json_exception,
    (void (*)(void *))web::json::json_exception::~json_exception);
}


// Address: 0x25d3ce0 | Name: _ZN3web4json7details6_Value9as_numberEv
const web::json::number *__fastcall __noreturn web::json::details::_Value::as_number(web::json::details::_Value *this)
{
  web::json::json_exception *exception; // rbx
  const utility::char_t *v2; // [rsp+0h] [rbp-18h] BYREF

  exception = (web::json::json_exception *)__cxa_allocate_exception(0x20u);
  v2 = "not a number";
  web::json::json_exception::json_exception(exception, &v2);
  __cxa_throw(
    exception,
    (struct type_info *)&`typeinfo for'web::json::json_exception,
    (void (*)(void *))web::json::json_exception::~json_exception);
}


// Address: 0x25d3d40 | Name: _ZNK3web4json7details6_Value9as_doubleEv
double __fastcall __noreturn web::json::details::_Value::as_double(const web::json::details::_Value *this)
{
  web::json::json_exception *exception; // rbx
  const utility::char_t *v2; // [rsp+0h] [rbp-18h] BYREF

  exception = (web::json::json_exception *)__cxa_allocate_exception(0x20u);
  v2 = "not a number";
  web::json::json_exception::json_exception(exception, &v2);
  __cxa_throw(
    exception,
    (struct type_info *)&`typeinfo for'web::json::json_exception,
    (void (*)(void *))web::json::json_exception::~json_exception);
}


// Address: 0x25d3da0 | Name: _ZNK3web4json7details6_Value10as_integerEv
int __fastcall __noreturn web::json::details::_Value::as_integer(const web::json::details::_Value *this)
{
  web::json::json_exception *exception; // rbx
  const utility::char_t *v2; // [rsp+0h] [rbp-18h] BYREF

  exception = (web::json::json_exception *)__cxa_allocate_exception(0x20u);
  v2 = "not a number";
  web::json::json_exception::json_exception(exception, &v2);
  __cxa_throw(
    exception,
    (struct type_info *)&`typeinfo for'web::json::json_exception,
    (void (*)(void *))web::json::json_exception::~json_exception);
}


// Address: 0x25d3e00 | Name: _ZNK3web4json7details6_Value7as_boolEv
bool __fastcall __noreturn web::json::details::_Value::as_bool(const web::json::details::_Value *this)
{
  web::json::json_exception *exception; // rbx
  const utility::char_t *v2; // [rsp+0h] [rbp-18h] BYREF

  exception = (web::json::json_exception *)__cxa_allocate_exception(0x20u);
  v2 = "not a boolean";
  web::json::json_exception::json_exception(exception, &v2);
  __cxa_throw(
    exception,
    (struct type_info *)&`typeinfo for'web::json::json_exception,
    (void (*)(void *))web::json::json_exception::~json_exception);
}


// Address: 0x25d3e60 | Name: _ZN3web4json7details6_Value8as_arrayEv
web::json::array *__fastcall __noreturn web::json::details::_Value::as_array(web::json::details::_Value *this)
{
  web::json::json_exception *exception; // rbx
  const utility::char_t *v2; // [rsp+0h] [rbp-18h] BYREF

  exception = (web::json::json_exception *)__cxa_allocate_exception(0x20u);
  v2 = "not an array";
  web::json::json_exception::json_exception(exception, &v2);
  __cxa_throw(
    exception,
    (struct type_info *)&`typeinfo for'web::json::json_exception,
    (void (*)(void *))web::json::json_exception::~json_exception);
}


// Address: 0x25d3ec0 | Name: _ZNK3web4json7details6_Value8as_arrayEv
const web::json::array *__fastcall __noreturn web::json::details::_Value::as_array(
        const web::json::details::_Value *this)
{
  web::json::json_exception *exception; // rbx
  const utility::char_t *v2; // [rsp+0h] [rbp-18h] BYREF

  exception = (web::json::json_exception *)__cxa_allocate_exception(0x20u);
  v2 = "not an array";
  web::json::json_exception::json_exception(exception, &v2);
  __cxa_throw(
    exception,
    (struct type_info *)&`typeinfo for'web::json::json_exception,
    (void (*)(void *))web::json::json_exception::~json_exception);
}


// Address: 0x25d3f20 | Name: _ZN3web4json7details7_Object9as_objectEv
web::json::object *__fastcall web::json::details::_Object::as_object(web::json::details::_Object *this)
{
  return (web::json::details::_Object *)((char *)this + 8);
}


// Address: 0x25d3f30 | Name: _ZNK3web4json7details7_Object9as_objectEv
const web::json::object *__fastcall web::json::details::_Object::as_object(const web::json::details::_Object *this)
{
  return (const web::json::details::_Object *)((char *)this + 8);
}


// Address: 0x25d3f40 | Name: _ZNK3web4json7details6_Value9as_stringEv
const utility::string_t *__fastcall __noreturn web::json::details::_Value::as_string(
        const web::json::details::_Value *this)
{
  web::json::json_exception *exception; // rbx
  const utility::char_t *v2; // [rsp+0h] [rbp-18h] BYREF

  exception = (web::json::json_exception *)__cxa_allocate_exception(0x20u);
  v2 = "not a string";
  web::json::json_exception::json_exception(exception, &v2);
  __cxa_throw(
    exception,
    (struct type_info *)&`typeinfo for'web::json::json_exception,
    (void (*)(void *))web::json::json_exception::~json_exception);
}


// Address: 0x25d3fb0 | Name: _ZN3web4json7details7_ObjectD2Ev
void __fastcall web::json::details::_Object::~_Object(web::json::details::_Object *this)
{
  __int64 v1; // r15
  __int64 v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // r12
  void *v6; // rdi

  *(_QWORD *)this = &off_29C13D0;
  v1 = *((_QWORD *)this + 1);
  if ( v1 )
  {
    v3 = *((_QWORD *)this + 2);
    if ( v3 == v1 )
    {
      v6 = (void *)*((_QWORD *)this + 1);
    }
    else
    {
      do
      {
        v4 = *(_QWORD *)(v3 - 8);
        *(_QWORD *)(v3 - 8) = 0;
        if ( v4 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 192LL))(v4);
        v5 = v3 - 32;
        if ( (*(_BYTE *)(v3 - 32) & 1) != 0 )
          operator delete(*(void **)(v3 - 16));
        v3 -= 32;
      }
      while ( v1 != v5 );
      v6 = (void *)*((_QWORD *)this + 1);
    }
    *((_QWORD *)this + 2) = v1;
    operator delete(v6);
  }
}


// Address: 0x25d4040 | Name: _ZN3web4json7details7_ObjectD0Ev
void __fastcall web::json::details::_Object::~_Object(web::json::details::_Object *this)
{
  __int64 v2; // r15
  __int64 v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // r12
  void *v6; // rdi

  *(_QWORD *)this = &off_29C13D0;
  v2 = *((_QWORD *)this + 1);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 2);
    if ( v3 == v2 )
    {
      v6 = (void *)*((_QWORD *)this + 1);
    }
    else
    {
      do
      {
        v4 = *(_QWORD *)(v3 - 8);
        *(_QWORD *)(v3 - 8) = 0;
        if ( v4 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 192LL))(v4);
        v5 = v3 - 32;
        if ( (*(_BYTE *)(v3 - 32) & 1) != 0 )
          operator delete(*(void **)(v3 - 16));
        v3 -= 32;
      }
      while ( v2 != v5 );
      v6 = (void *)*((_QWORD *)this + 1);
    }
    *((_QWORD *)this + 2) = v2;
    operator delete(v6);
  }
  operator delete(this);
}


// Address: 0x25d40d0 | Name: _ZNK3web4json7details7_Object6formatERNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
// attributes: thunk
void __fastcall web::json::details::_Object::format(const web::json::details::_Object *this, std::string *str)
{
  web::json::details::_Object::format_impl<char>(this, str);
}


// Address: 0x25d40e0 | Name: _ZN3web4json7details24json_error_category_implD0Ev
void __fastcall web::json::details::json_error_category_impl::~json_error_category_impl(
        web::json::details::json_error_category_impl *this)
{
  std::error_category::~error_category(this);
  operator delete(this);
}


// Address: 0x25d4100 | Name: _ZNK3web4json7details24json_error_category_impl4nameEv
const char *__fastcall web::json::details::json_error_category_impl::name(
        const web::json::details::json_error_category_impl *this)
{
  return "json";
}


// Address: 0x25d4110 | Name: _ZNK3web4json7details24json_error_category_impl7messageEi
web::json::details::json_error_category_impl *__fastcall web::json::details::json_error_category_impl::message(
        web::json::details::json_error_category_impl *this,
        int a2,
        int a3)
{
  char *v3; // rax
  char *v4; // rax
  _QWORD *v5; // rax
  __int128 v6; // xmm0
  char *v7; // rax
  __int128 v8; // xmm0

  switch ( a3 )
  {
    case 1:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v3 = (char *)operator new(0x40u);
      *((_QWORD *)this + 2) = v3;
      *(_OWORD *)this = xmmword_3E6250;
      strcpy(v3, "Left-over characters in stream after parsing a JSON value");
      return this;
    case 2:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v4 = (char *)operator new(0x20u);
      *((_QWORD *)this + 2) = v4;
      *(_OWORD *)this = xmmword_3E8C30;
      strcpy(v4, "Malformed array literal");
      return this;
    case 3:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      strcpy((char *)this, "\"Malformed comment");
      return this;
    case 4:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      strcpy((char *)this, "\"Malformed literal");
      return this;
    case 5:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v5 = operator new(0x20u);
      *((_QWORD *)this + 2) = v5;
      *(_OWORD *)this = *(_OWORD *)&userJoinData.vtable;
      v5[2] = 0x6C61726574696C20LL;
      v6 = xmmword_41A2AE;
      goto LABEL_10;
    case 6:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v7 = (char *)operator new(0x20u);
      *((_QWORD *)this + 2) = v7;
      *(_OWORD *)this = xmmword_3E5070;
      strcpy(v7, "Malformed numeric literal");
      return this;
    case 7:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      v5 = operator new(0x20u);
      *((_QWORD *)this + 2) = v5;
      *(_OWORD *)this = *(_OWORD *)&userJoinData.vtable;
      v5[2] = 0x6C61726574696C20LL;
      v6 = xmmword_47ABAB;
LABEL_10:
      *(_OWORD *)v5 = v6;
      *((_BYTE *)v5 + 24) = 0;
      return this;
    case 8:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 30;
      strcpy((char *)this + 1, "Malformed token");
      return this;
    case 9:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      strcpy((char *)this, "\"Mismatched braces");
      return this;
    case 10:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 32;
      v8 = xmmword_48EE91;
      goto LABEL_15;
    case 11:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      *(_BYTE *)this = 32;
      v8 = xmmword_44909B;
LABEL_15:
      *(_OWORD *)((char *)this + 1) = v8;
      *((_BYTE *)this + 17) = 0;
      break;
    default:
      *(_OWORD *)this = 0;
      *((_QWORD *)this + 2) = 0;
      strcpy((char *)this, "$Unknown json error");
      break;
  }
  return this;
}


// Address: 0x25d43b0 | Name: _ZN3web4json6object20find_insert_locationERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
std::vector<std::pair<std::string,web::json::value>>::iterator __fastcall web::json::object::find_insert_location(
        web::json::object *this,
        const utility::string_t *key)
{
  unsigned __int8 *v2; // r13
  std::vector<std::pair<std::string,web::json::value>>::iterator v3; // r12
  unsigned __int64 v4; // r15
  size_t v5; // r15
  char *v6; // rbx
  __int64 v7; // r12
  unsigned __int64 v8; // r15
  size_t v9; // r15
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r12
  unsigned __int64 v14; // rbx
  __int64 v15; // rax
  unsigned __int8 *v16; // rbp
  unsigned __int64 v17; // r14
  size_t v18; // r14
  const void *v19; // rdi
  size_t v20; // rdx
  int v21; // eax
  int v22; // ecx
  char *s2; // [rsp+0h] [rbp-38h]

  v2 = *(unsigned __int8 **)this;
  v3.__i = (std::__wrap_iter<std::pair<std::string,web::json::value> *>::iterator_type)*((_QWORD *)this + 1);
  if ( *((_BYTE *)this + 24) )
  {
    if ( v2 != (unsigned __int8 *)v3.__i )
    {
      v4 = *(unsigned __int8 *)key;
      if ( (v4 & 1) != 0 )
      {
        v5 = *((_QWORD *)key + 1);
        v6 = (char *)*((_QWORD *)key + 2);
      }
      else
      {
        v5 = v4 >> 1;
        v6 = (char *)key + 1;
      }
      while ( 1 )
      {
        v10 = *v2;
        if ( (v10 & 1) != 0 )
        {
          if ( *((_QWORD *)v2 + 1) == v5 )
            goto LABEL_13;
        }
        else if ( v10 >> 1 == v5 )
        {
LABEL_13:
          if ( (v10 & 1) != 0 )
          {
            if ( !v5 || !memcmp(*((const void **)v2 + 2), v6, v5) )
              return (std::vector<std::pair<std::string,web::json::value>>::iterator)v2;
          }
          else
          {
            if ( !v5 )
              return (std::vector<std::pair<std::string,web::json::value>>::iterator)v2;
            v11 = v10 >> 1;
            v12 = 0;
            while ( v2[v12 + 1] == v6[v12] )
            {
              if ( v11 == ++v12 )
                return (std::vector<std::pair<std::string,web::json::value>>::iterator)v2;
            }
          }
        }
        v2 += 32;
        if ( v2 == (unsigned __int8 *)v3.__i )
          return v3;
      }
    }
  }
  else
  {
    v7 = v3.__i - (std::__wrap_iter<std::pair<std::string,web::json::value> *>::iterator_type)v2;
    if ( v7 )
    {
      v8 = *(unsigned __int8 *)key;
      if ( (v8 & 1) != 0 )
      {
        v9 = *((_QWORD *)key + 1);
        s2 = (char *)*((_QWORD *)key + 2);
      }
      else
      {
        s2 = (char *)key + 1;
        v9 = v8 >> 1;
      }
      v13 = v7 >> 5;
      v14 = v13;
      do
      {
        v14 = (__int64)(v13 + (v14 >> 63)) >> 1;
        v15 = 32 * v14;
        v16 = &v2[32 * v14];
        v17 = *v16;
        if ( (v17 & 1) != 0 )
        {
          v18 = *(_QWORD *)&v2[v15 + 8];
          v19 = *(const void **)&v2[v15 + 16];
        }
        else
        {
          v18 = v17 >> 1;
          v19 = v16 + 1;
        }
        v20 = v9;
        if ( v9 >= v18 )
          v20 = v18;
        if ( !v20 || (v21 = memcmp(v19, s2, v20)) == 0 )
        {
          v22 = 0;
          v21 = -1;
          if ( v18 >= v9 )
          {
            LOBYTE(v22) = v9 < v18;
            v21 = v22;
          }
        }
        if ( v21 < 0 )
        {
          v14 = v13 + ~v14;
          v2 = v16 + 32;
        }
        v13 = v14;
      }
      while ( v14 );
    }
  }
  return (std::vector<std::pair<std::string,web::json::value>>::iterator)v2;
}


// Address: 0x25d5070 | Name: _ZNK3web4json6object11find_by_keyERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
std::vector<std::pair<std::string,web::json::value>>::const_iterator __fastcall web::json::object::find_by_key(
        const web::json::object *this,
        const utility::string_t *key)
{
  unsigned __int8 *v2; // r12
  std::vector<std::pair<std::string,web::json::value>>::const_iterator v3; // r13
  unsigned __int64 v4; // r15
  size_t v5; // r15
  char *v6; // rbp
  unsigned __int64 v7; // rbx
  size_t v8; // rbx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r14
  unsigned __int64 v13; // rbp
  __int64 v14; // rax
  unsigned __int8 *v15; // r13
  unsigned __int64 v16; // r15
  size_t v17; // r15
  const void *v18; // rdi
  size_t v19; // rdx
  int v20; // eax
  int v21; // ecx
  size_t v22; // rdx
  unsigned __int64 v23; // rsi
  const void *v24; // rsi
  __int64 v25; // rcx
  char *s2; // [rsp+0h] [rbp-48h]
  const std::pair<std::string,web::json::value> *v29; // [rsp+10h] [rbp-38h]

  v2 = *(unsigned __int8 **)this;
  v3.__i = (std::__wrap_iter<const std::pair<std::string,web::json::value> *>::iterator_type)*((_QWORD *)this + 1);
  if ( *((_BYTE *)this + 24) )
  {
    if ( v2 != (unsigned __int8 *)v3.__i )
    {
      v4 = *(unsigned __int8 *)key;
      if ( (v4 & 1) != 0 )
      {
        v5 = *((_QWORD *)key + 1);
        v6 = (char *)*((_QWORD *)key + 2);
      }
      else
      {
        v5 = v4 >> 1;
        v6 = (char *)key + 1;
      }
      while ( 1 )
      {
        v9 = *v2;
        if ( (v9 & 1) != 0 )
        {
          if ( *((_QWORD *)v2 + 1) != v5 )
            goto LABEL_21;
        }
        else if ( v9 >> 1 != v5 )
        {
          goto LABEL_21;
        }
        if ( (v9 & 1) != 0 )
        {
          if ( !v5 || !memcmp(*((const void **)v2 + 2), v6, v5) )
            return (std::vector<std::pair<std::string,web::json::value>>::const_iterator)v2;
        }
        else
        {
          if ( !v5 )
            return (std::vector<std::pair<std::string,web::json::value>>::const_iterator)v2;
          v10 = v9 >> 1;
          v11 = 0;
          while ( v2[v11 + 1] == v6[v11] )
          {
            if ( v10 == ++v11 )
              return (std::vector<std::pair<std::string,web::json::value>>::const_iterator)v2;
          }
        }
LABEL_21:
        v2 += 32;
        if ( v2 == (unsigned __int8 *)v3.__i )
          return v3;
      }
    }
    return (std::vector<std::pair<std::string,web::json::value>>::const_iterator)v2;
  }
  v29 = (const std::pair<std::string,web::json::value> *)*((_QWORD *)this + 1);
  if ( (unsigned __int8 *)v3.__i != v2 )
  {
    v7 = *(unsigned __int8 *)key;
    if ( (v7 & 1) != 0 )
    {
      s2 = (char *)*((_QWORD *)key + 2);
      v8 = *((_QWORD *)key + 1);
    }
    else
    {
      s2 = (char *)key + 1;
      v8 = v7 >> 1;
    }
    v12 = (v3.__i - (std::__wrap_iter<const std::pair<std::string,web::json::value> *>::iterator_type)v2) >> 5;
    v13 = v12;
    do
    {
      v13 = (__int64)(v12 + (v13 >> 63)) >> 1;
      v14 = 32 * v13;
      v15 = &v2[32 * v13];
      v16 = *v15;
      if ( (v16 & 1) != 0 )
      {
        v17 = *(_QWORD *)&v2[v14 + 8];
        v18 = *(const void **)&v2[v14 + 16];
      }
      else
      {
        v17 = v16 >> 1;
        v18 = v15 + 1;
      }
      v19 = v8;
      if ( v8 >= v17 )
        v19 = v17;
      if ( !v19 || (v20 = memcmp(v18, s2, v19)) == 0 )
      {
        v21 = 0;
        v20 = -1;
        if ( v17 >= v8 )
        {
          LOBYTE(v21) = v8 < v17;
          v20 = v21;
        }
      }
      if ( v20 < 0 )
      {
        v13 = v12 + ~v13;
        v2 = v15 + 32;
      }
      v12 = v13;
    }
    while ( v13 );
  }
  v3.__i = v29;
  if ( v2 == (unsigned __int8 *)v29 )
    return (std::vector<std::pair<std::string,web::json::value>>::const_iterator)v2;
  v22 = (unsigned __int64)*(unsigned __int8 *)key >> 1;
  if ( (*(_BYTE *)key & 1) != 0 )
    v22 = *((_QWORD *)key + 1);
  v23 = *v2;
  if ( (v23 & 1) != 0 )
  {
    if ( v22 != *((_QWORD *)v2 + 1) )
      return v3;
  }
  else if ( v22 != v23 >> 1 )
  {
    return v3;
  }
  if ( (v23 & 1) != 0 )
    v24 = (const void *)*((_QWORD *)v2 + 2);
  else
    v24 = v2 + 1;
  if ( (*(_BYTE *)key & 1) != 0 )
  {
    if ( v22 && memcmp(*((const void **)key + 2), v24, v22) )
      return v3;
    return (std::vector<std::pair<std::string,web::json::value>>::const_iterator)v2;
  }
  if ( !v22 )
    return (std::vector<std::pair<std::string,web::json::value>>::const_iterator)v2;
  v25 = 0;
  while ( *((_BYTE *)key + v25 + 1) == *((_BYTE *)v24 + v25) )
  {
    if ( (unsigned __int64)*(unsigned __int8 *)key >> 1 == ++v25 )
      return (std::vector<std::pair<std::string,web::json::value>>::const_iterator)v2;
  }
  return v3;
}


// Address: 0x25d52e0 | Name: _ZN3web4json14json_exceptionC2ERKPKc
void __fastcall web::json::json_exception::json_exception(
        web::json::json_exception *this,
        const utility::char_t *const *message)
{
  const char *v2; // r15
  size_t v3; // rax
  size_t v4; // r13
  char *v5; // r12
  size_t v6; // rbx
  struct _Unwind_Exception *v7; // rax
  struct _Unwind_Exception *v8; // rbx
  __int128 dest; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  *(_QWORD *)this = off_29C1518;
  v2 = *message;
  dest = 0;
  ptr = 0;
  v3 = strlen(v2);
  if ( v3 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    v8 = v7;
    std::exception::~exception(this);
    _Unwind_Resume(v8);
  }
  v4 = v3;
  if ( v3 >= 0x17 )
  {
    v6 = (v3 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v5 = (char *)operator new(v6);
    ptr = v5;
    *(_QWORD *)&dest = v6 | 1;
    *((_QWORD *)&dest + 1) = v4;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * v3;
  v5 = (char *)&dest + 1;
  if ( v3 )
LABEL_6:
    memcpy(v5, v2, v4);
  v5[v4] = 0;
  utility::conversions::to_utf8string((char *)this + 8, &dest);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x25d53e0 | Name: _ZN3web4json14json_exceptionD2Ev
void __fastcall web::json::json_exception::~json_exception(web::json::json_exception *this)
{
  *(_QWORD *)this = off_29C1518;
  if ( (*((_BYTE *)this + 8) & 1) != 0 )
    operator delete(*((void **)this + 3));
  std::exception::~exception(this);
}


// Address: 0x25d5410 | Name: _ZN3web4json14json_exceptionD0Ev
void __fastcall web::json::json_exception::~json_exception(web::json::json_exception *this)
{
  *(_QWORD *)this = off_29C1518;
  if ( (*((_BYTE *)this + 8) & 1) != 0 )
    operator delete(*((void **)this + 3));
  std::exception::~exception(this);
  operator delete(this);
}


// Address: 0x25d5460 | Name: _ZN3web4json6object11find_by_keyERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
std::vector<std::pair<std::string,web::json::value>>::iterator __fastcall web::json::object::find_by_key(
        web::json::object *this,
        const utility::string_t *key)
{
  std::vector<std::pair<std::string,web::json::value>>::iterator v3; // r15
  std::pair<std::string,web::json::value> *v4; // r14
  char v5; // cl
  unsigned __int64 v6; // rax
  size_t v7; // rdx
  unsigned __int64 v8; // rsi
  char *v9; // rsi
  __int64 v10; // rcx

  v3.__i = web::json::object::find_insert_location(this, key).__i;
  v4 = (std::pair<std::string,web::json::value> *)*((_QWORD *)this + 1);
  if ( v3.__i == v4 )
    return v3;
  v5 = *(_BYTE *)key;
  v6 = (unsigned __int64)*(unsigned __int8 *)key >> 1;
  v7 = v6;
  if ( (*(_BYTE *)key & 1) != 0 )
    v7 = *((_QWORD *)key + 1);
  v8 = *(unsigned __int8 *)v3.__i;
  if ( (v8 & 1) != 0 )
  {
    if ( v7 != *((_QWORD *)v3.__i + 1) )
      return (std::vector<std::pair<std::string,web::json::value>>::iterator)v4;
  }
  else if ( v7 != v8 >> 1 )
  {
    return (std::vector<std::pair<std::string,web::json::value>>::iterator)v4;
  }
  if ( (v8 & 1) != 0 )
    v9 = (char *)*((_QWORD *)v3.__i + 2);
  else
    v9 = (char *)v3.__i + 1;
  if ( (v5 & 1) != 0 )
  {
    if ( v7 && memcmp(*((const void **)key + 2), v9, v7) )
      return (std::vector<std::pair<std::string,web::json::value>>::iterator)v4;
    return v3;
  }
  if ( !v7 )
    return v3;
  v10 = 0;
  while ( *((_BYTE *)key + v10 + 1) == v9[v10] )
  {
    if ( v6 == ++v10 )
      return v3;
  }
  return (std::vector<std::pair<std::string,web::json::value>>::iterator)v4;
}


// Address: 0x25d5530 | Name: _ZNK3web4json7details6_Value9has_fieldERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
bool __fastcall web::json::details::_Value::has_field(
        const web::json::details::_Value *this,
        const utility::string_t *a2)
{
  return 0;
}


// Address: 0x25d5540 | Name: _ZN3web4json7details6_Value5indexERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
web::json::value_0 *__fastcall __noreturn web::json::details::_Value::index(
        web::json::details::_Value *this,
        const utility::string_t *a2)
{
  web::json::json_exception *exception; // rbx
  const utility::char_t *v3; // [rsp+0h] [rbp-18h] BYREF

  exception = (web::json::json_exception *)__cxa_allocate_exception(0x20u);
  v3 = "not an object";
  web::json::json_exception::json_exception(exception, &v3);
  __cxa_throw(
    exception,
    (struct type_info *)&`typeinfo for'web::json::json_exception,
    (void (*)(void *))web::json::json_exception::~json_exception);
}


// Address: 0x25d55a0 | Name: _ZNK3web4json7details6_Value14serialize_implERNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void __fastcall web::json::details::_Value::serialize_impl(const web::json::details::_Value *this, std::string *str)
{
  (*((void (__fastcall **)(const web::json::details::_Value *, std::string *))this->_vptr$_Value + 25))(this, str);
}


// Address: 0x25d55b0 | Name: _ZN3web4json7details6_Value9as_objectEv
web::json::object *__fastcall __noreturn web::json::details::_Value::as_object(web::json::details::_Value *this)
{
  web::json::json_exception *exception; // rbx
  const utility::char_t *v2; // [rsp+0h] [rbp-18h] BYREF

  exception = (web::json::json_exception *)__cxa_allocate_exception(0x20u);
  v2 = "not an object";
  web::json::json_exception::json_exception(exception, &v2);
  __cxa_throw(
    exception,
    (struct type_info *)&`typeinfo for'web::json::json_exception,
    (void (*)(void *))web::json::json_exception::~json_exception);
}


// Address: 0x25d5610 | Name: _ZNK3web4json7details6_Value9as_objectEv
const web::json::object *__fastcall __noreturn web::json::details::_Value::as_object(
        const web::json::details::_Value *this)
{
  web::json::json_exception *exception; // rbx
  const utility::char_t *v2; // [rsp+0h] [rbp-18h] BYREF

  exception = (web::json::json_exception *)__cxa_allocate_exception(0x20u);
  v2 = "not an object";
  web::json::json_exception::json_exception(exception, &v2);
  __cxa_throw(
    exception,
    (struct type_info *)&`typeinfo for'web::json::json_exception,
    (void (*)(void *))web::json::json_exception::~json_exception);
}


// Address: 0x25d5670 | Name: _ZNK3web4json7details6_Value4sizeEv
size_t __fastcall web::json::details::_Value::size(const web::json::details::_Value *this)
{
  return 0;
}


// Address: 0x25d5680 | Name: _ZNK3web4json7details6_Value6formatERNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void __fastcall web::json::details::_Value::format(const web::json::details::_Value *this, std::string *stream)
{
  std::string::append(stream, "null");
}


// Address: 0x25d56a0 | Name: _ZN3web4json7details6_Array11_copy_valueEv
std::unique_ptr<web::json::details::_Value>_0 __fastcall web::json::details::_Array::_copy_value(
        _QWORD *a1,
        web::json::details::_Array *this)
{
  _QWORD *v2; // r15

  v2 = operator new(0x20u);
  *v2 = &off_29C1540;
  std::vector<web::json::value>::vector(
    (std::vector<web::json::value> *)(v2 + 1),
    (web::json::details::_Array *)((char *)this + 8));
  *a1 = v2;
  return (std::unique_ptr<web::json::details::_Value>_0)a1;
}


// Address: 0x25d5700 | Name: _ZN3web4json7details6_Array5indexEm
web::json::value_0 *__fastcall web::json::details::_Array::index(
        web::json::details::_Array *this,
        web::json::array::size_type index)
{
  web::json::array::size_type v3; // rsi
  __int64 v4; // rax
  unsigned __int64 v5; // rcx
  bool v6; // cc
  std::vector<web::json::value>::size_type v7; // rsi

  if ( index == -1 )
    msl::safeint3::SafeIntInternal::SafeIntExceptionHandler<msl::safeint3::SafeIntException>::SafeIntOnOverflow();
  v3 = index + 1;
  v4 = *((_QWORD *)this + 1);
  v5 = (*((_QWORD *)this + 2) - v4) >> 3;
  v6 = v3 <= v5;
  v7 = v3 - v5;
  if ( !v6 )
  {
    std::vector<web::json::value>::__append((web::json::details::_Array *)((char *)this + 8), v7);
    v4 = *((_QWORD *)this + 1);
  }
  return (web::json::value_0 *)(v4 + 8 * index);
}


// Address: 0x25d5750 | Name: _ZNK3web4json7details6_Array14serialize_implERNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void __fastcall web::json::details::_Array::serialize_impl(const web::json::details::_Array *this, std::string *str)
{
  _QWORD *v2; // rbx
  __int64 v3; // r12
  __int64 v4; // rax

  v2 = (_QWORD *)*((_QWORD *)this + 1);
  if ( v2 == *((_QWORD **)this + 2) )
  {
    v3 = 2;
  }
  else
  {
    v3 = 2;
    do
    {
      v4 = 20 * (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v2 + 176LL))(*v2);
      if ( !v4 )
        v4 = 5;
      v3 += v4;
      ++v2;
    }
    while ( v2 != *((_QWORD **)this + 2) );
  }
  std::string::reserve(str, v3);
  (*(void (__fastcall **)(const web::json::details::_Array *, std::string *))(*(_QWORD *)this + 200LL))(this, str);
}


// Address: 0x25d57e0 | Name: _ZNK3web4json7details6_Array4typeEv
web::json::value::value_type __fastcall web::json::details::_Array::type(const web::json::details::_Array *this)
{
  return web::json::value::value_type::Array;
}


// Address: 0x25d57f0 | Name: _ZN3web4json7details6_Array8as_arrayEv
web::json::array *__fastcall web::json::details::_Array::as_array(web::json::details::_Array *this)
{
  return (web::json::details::_Array *)((char *)this + 8);
}


// Address: 0x25d5800 | Name: _ZNK3web4json7details6_Array8as_arrayEv
const web::json::array *__fastcall web::json::details::_Array::as_array(const web::json::details::_Array *this)
{
  return (const web::json::details::_Array *)((char *)this + 8);
}


// Address: 0x25d5820 | Name: _ZN3web4json7details6_ArrayD2Ev
void __fastcall web::json::details::_Array::~_Array(web::json::details::_Array *this)
{
  __int64 v1; // r15
  __int64 v3; // rbx
  __int64 v4; // rdi
  void *v5; // rdi

  *(_QWORD *)this = &off_29C1540;
  v1 = *((_QWORD *)this + 1);
  if ( v1 )
  {
    v3 = *((_QWORD *)this + 2);
    if ( v3 == v1 )
    {
      v5 = (void *)*((_QWORD *)this + 1);
    }
    else
    {
      do
      {
        v4 = *(_QWORD *)(v3 - 8);
        *(_QWORD *)(v3 - 8) = 0;
        v3 -= 8;
        if ( v4 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 192LL))(v4);
      }
      while ( v1 != v3 );
      v5 = (void *)*((_QWORD *)this + 1);
    }
    *((_QWORD *)this + 2) = v1;
    operator delete(v5);
  }
}


// Address: 0x25d5890 | Name: _ZN3web4json7details6_ArrayD0Ev
void __fastcall web::json::details::_Array::~_Array(web::json::details::_Array *this)
{
  __int64 v2; // r15
  __int64 v3; // rbx
  __int64 v4; // rdi
  void *v5; // rdi

  *(_QWORD *)this = &off_29C1540;
  v2 = *((_QWORD *)this + 1);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 2);
    if ( v3 == v2 )
    {
      v5 = (void *)*((_QWORD *)this + 1);
    }
    else
    {
      do
      {
        v4 = *(_QWORD *)(v3 - 8);
        *(_QWORD *)(v3 - 8) = 0;
        v3 -= 8;
        if ( v4 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 192LL))(v4);
      }
      while ( v2 != v3 );
      v5 = (void *)*((_QWORD *)this + 1);
    }
    *((_QWORD *)this + 2) = v2;
    operator delete(v5);
  }
  operator delete(this);
}


// Address: 0x25d5910 | Name: _ZNK3web4json7details6_Array6formatERNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void __fastcall web::json::details::_Array::format(const web::json::details::_Array *this, std::string *str)
{
  const web::json::value_0 *v2; // rbx
  const web::json::value_0 *v3; // r14
  const web::json::value_0 *i; // r14

  std::string::push_back(str, 91);
  v2 = (const web::json::value_0 *)*((_QWORD *)this + 1);
  v3 = (const web::json::value_0 *)*((_QWORD *)this + 2);
  if ( v2 != v3 )
  {
    for ( i = v3 - 1; i != v2; ++v2 )
    {
      web::json::value::format(v2, str);
      std::string::push_back(str, 44);
    }
    web::json::value::format(i, str);
  }
  std::string::push_back(str, 93);
}


// Address: 0x25d5f20 | Name: _ZNK3web4json7details7_Object11format_implIcEEvRNSt3__112basic_stringIT_NS4_11char_traitsIS6_EENS4_9allocatorIS6_EEEE
void __fastcall web::json::details::_Object::format_impl<char>(
        const web::json::details::_Object *this,
        std::string *str)
{
  __int64 v2; // rbx
  __int64 v3; // r14

  std::string::push_back(str, 123);
  v2 = *((_QWORD *)this + 1);
  v3 = *((_QWORD *)this + 2);
  if ( v2 != v3 )
  {
    for ( ; v2 != v3 - 32; v2 += 32 )
    {
      web::json::details::format_string((const utility::string_t *)v2, str);
      std::string::push_back(str, 58);
      web::json::value::format((const web::json::value_0 *)(v2 + 24), str);
      std::string::push_back(str, 44);
    }
    web::json::details::format_string((const utility::string_t *)(v3 - 32), str);
    std::string::push_back(str, 58);
    web::json::value::format((const web::json::value_0 *)(v3 - 8), str);
  }
  std::string::push_back(str, 125);
}


// Address: 0x25d5fe0 | Name: _ZN3web4json7details5_Null11_copy_valueEv
std::unique_ptr<web::json::details::_Value>_0 __fastcall web::json::details::_Null::_copy_value(
        _QWORD *a1,
        web::json::details::_Null *this)
{
  _QWORD *v2; // rax

  v2 = operator new(8u);
  *v2 = &off_29C1638;
  *a1 = v2;
  return (std::unique_ptr<web::json::details::_Value>_0)a1;
}


// Address: 0x25d6000 | Name: _ZNK3web4json7details5_Null4typeEv
web::json::value::value_type __fastcall web::json::details::_Null::type(const web::json::details::_Null *this)
{
  return web::json::value::value_type::Null;
}


// Address: 0x25d6010 | Name: _ZN3web4json7details5_NullD0Ev
// Alternative name is 'j__ZdlPv_1938'
// attributes: thunk
void __fastcall web::json::details::_Null::~_Null(web::json::details::_Null *this)
{
  operator delete(this);
}


// Address: 0x25d6020 | Name: _ZN3web4json7details8_Boolean11_copy_valueEv
std::unique_ptr<web::json::details::_Value>_0 __fastcall web::json::details::_Boolean::_copy_value(
        _QWORD *a1,
        web::json::details::_Boolean *this)
{
  _BYTE *v2; // rax

  v2 = operator new(0x10u);
  *(_QWORD *)v2 = &off_29C1738;
  v2[8] = this->m_value;
  *a1 = v2;
  return (std::unique_ptr<web::json::details::_Value>_0)a1;
}


// Address: 0x25d6060 | Name: _ZNK3web4json7details8_Boolean4typeEv
web::json::value::value_type __fastcall web::json::details::_Boolean::type(const web::json::details::_Boolean *this)
{
  return web::json::value::value_type::Boolean;
}


// Address: 0x25d6070 | Name: _ZNK3web4json7details8_Boolean7as_boolEv
bool __fastcall web::json::details::_Boolean::as_bool(const web::json::details::_Boolean *this)
{
  return this->m_value;
}


// Address: 0x25d6080 | Name: _ZN3web4json7details6_ValueD2Ev
void __fastcall web::json::details::_Value::~_Value(web::json::details::_Value *this)
{
  ;
}


// Address: 0x25d6090 | Name: _ZN3web4json7details8_BooleanD0Ev
// Alternative name is 'j__ZdlPv_1939'
// attributes: thunk
void __fastcall web::json::details::_Boolean::~_Boolean(web::json::details::_Boolean *this)
{
  operator delete(this);
}


// Address: 0x25d60a0 | Name: _ZNK3web4json7details8_Boolean6formatERNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void __fastcall web::json::details::_Boolean::format(const web::json::details::_Boolean *this, std::string *stream)
{
  const char *v2; // rax

  v2 = "true";
  if ( !this->m_value )
    v2 = "false";
  std::string::append(stream, v2);
}


// Address: 0x25d60d0 | Name: _ZN3web4json7details7_ObjectC2ENSt3__16vectorINS3_4pairINS3_12basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEENS0_5valueEEENS9_ISD_EEEEb
void __fastcall web::json::details::_Object::_Object(
        web::json::details::_Object *this,
        _QWORD *p_fields,
        bool keep_order)
{
  char *v3; // r14
  char *v4; // rbx
  __int64 v5; // rdi
  char *v6; // r15
  void *v7; // rdi
  void *ptr[2]; // [rsp+0h] [rbp-38h] BYREF
  __int64 v9; // [rsp+10h] [rbp-28h]

  *(_QWORD *)this = &off_29C13D0;
  *(_OWORD *)ptr = *(_OWORD *)p_fields;
  v9 = p_fields[2];
  *(_OWORD *)p_fields = 0;
  p_fields[2] = 0;
  web::json::object::object((web::json::details::_Object *)((char *)this + 8), ptr, keep_order);
  v3 = (char *)ptr[0];
  if ( ptr[0] )
  {
    v4 = (char *)ptr[1];
    if ( ptr[1] == ptr[0] )
    {
      v7 = ptr[0];
    }
    else
    {
      do
      {
        v5 = *((_QWORD *)v4 - 1);
        *((_QWORD *)v4 - 1) = 0;
        if ( v5 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 192LL))(v5);
        v6 = v4 - 32;
        if ( (*(v4 - 32) & 1) != 0 )
          operator delete(*((void **)v4 - 2));
        v4 -= 32;
      }
      while ( v3 != v6 );
      v7 = ptr[0];
    }
    ptr[1] = v3;
    operator delete(v7);
  }
}


// Address: 0x25d61f0 | Name: _ZN3web4json6objectC2ENSt3__16vectorINS2_4pairINS2_12basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEENS0_5valueEEENS8_ISC_EEEEb
void __fastcall web::json::object::object(web::json::object *this, _QWORD *p_elements, int keep_order)
{
  std::pair<std::string,web::json::value> *v4; // rdi
  std::pair<std::string,web::json::value> *v5; // rsi
  bool (*__comp)(const std::pair<std::string,web::json::value> *, const std::pair<std::string,web::json::value> *); // [rsp+8h] [rbp-30h] BYREF

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *(_OWORD *)this = *(_OWORD *)p_elements;
  *((_QWORD *)this + 2) = p_elements[2];
  *(_OWORD *)p_elements = 0;
  p_elements[2] = 0;
  *((_BYTE *)this + 24) = keep_order;
  if ( !keep_order )
  {
    v4 = *(std::pair<std::string,web::json::value> **)this;
    v5 = (std::pair<std::string,web::json::value> *)*((_QWORD *)this + 1);
    __comp = web::json::object::compare_pairs;
    std::__sort<bool (*&)(std::pair<std::string,web::json::value> const&,std::pair<std::string,web::json::value> const&),std::pair<std::string,web::json::value>*>(
      v4,
      v5,
      &__comp);
  }
}


// Address: 0x25d62c0 | Name: _ZN3web4json6object13compare_pairsERKNSt3__14pairINS2_12basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEENS0_5valueEEESD_
bool __fastcall web::json::object::compare_pairs(
        const std::pair<std::string,web::json::value> *p1,
        const std::pair<std::string,web::json::value> *p2)
{
  unsigned __int64 v2; // rax
  size_t v3; // r14
  unsigned __int64 v4; // rcx
  size_t v5; // rbx
  size_t v6; // rdx
  char *v7; // rdi
  char *v8; // rsi
  unsigned int v9; // eax

  v2 = *(unsigned __int8 *)p2;
  if ( (v2 & 1) != 0 )
    v3 = *((_QWORD *)p2 + 1);
  else
    v3 = v2 >> 1;
  v4 = *(unsigned __int8 *)p1;
  if ( (v4 & 1) != 0 )
    v5 = *((_QWORD *)p1 + 1);
  else
    v5 = v4 >> 1;
  v6 = v5;
  if ( v5 > v3 )
    v6 = v3;
  if ( v6 )
  {
    if ( (v4 & 1) != 0 )
    {
      v7 = (char *)*((_QWORD *)p1 + 2);
      if ( (v2 & 1) == 0 )
      {
LABEL_12:
        v8 = (char *)p2 + 1;
        goto LABEL_15;
      }
    }
    else
    {
      v7 = (char *)p1 + 1;
      if ( (v2 & 1) == 0 )
        goto LABEL_12;
    }
    v8 = (char *)*((_QWORD *)p2 + 2);
LABEL_15:
    v9 = memcmp(v7, v8, v6);
    if ( v9 )
      return v9 >> 31;
  }
  v9 = -1;
  if ( v5 >= v3 )
    v9 = v5 > v3;
  return v9 >> 31;
}


// Address: 0x25daad0 | Name: _ZN3web4json7details7_Number11_copy_valueEv
std::unique_ptr<web::json::details::_Value>_0 __fastcall web::json::details::_Number::_copy_value(
        _QWORD *a1,
        web::json::details::_Number *this)
{
  char *v2; // rax

  v2 = (char *)operator new(0x18u);
  *(_QWORD *)v2 = &off_29C18F0;
  *(_OWORD *)(v2 + 8) = *(_OWORD *)&this->m_number.m_intval;
  *a1 = v2;
  return (std::unique_ptr<web::json::details::_Value>_0)a1;
}


// Address: 0x25dab10 | Name: _ZNK3web4json7details7_Number4typeEv
web::json::value::value_type __fastcall web::json::details::_Number::type(const web::json::details::_Number *this)
{
  return web::json::value::value_type::Number;
}


// Address: 0x25dab20 | Name: _ZNK3web4json7details7_Number10is_integerEv
bool __fastcall web::json::details::_Number::is_integer(const web::json::details::_Number *this)
{
  return this->m_number.m_type != web::json::number::type::double_type;
}


// Address: 0x25dab30 | Name: _ZNK3web4json7details7_Number9is_doubleEv
bool __fastcall web::json::details::_Number::is_double(const web::json::details::_Number *this)
{
  return this->m_number.m_type == web::json::number::type::double_type;
}


// Address: 0x25dab40 | Name: _ZN3web4json7details7_Number9as_numberEv
const web::json::number *__fastcall web::json::details::_Number::as_number(web::json::details::_Number *this)
{
  return &this->m_number;
}


// Address: 0x25dab50 | Name: _ZNK3web4json7details7_Number9as_doubleEv
double __fastcall web::json::details::_Number::as_double(const web::json::details::_Number *this)
{
  web::json::number::type m_type; // eax
  double result; // xmm0_8
  __m128i v3; // xmm1

  m_type = this->m_number.m_type;
  if ( m_type == web::json::number::type::signed_type )
    return (double)(int)this->m_number.m_intval;
  if ( m_type == web::json::number::type::unsigned_type )
  {
    v3 = (__m128i)_mm_sub_pd(
                    (__m128d)_mm_unpacklo_ps((__m128)this->m_number.m_uintval, (__m128)xmmword_3E4930),
                    *(__m128d *)(&errorFunction.functor.data + 8));
    return *(double *)_mm_shuffle_epi32(v3, 78).m128i_i64 + *(double *)v3.m128i_i64;
  }
  else
  {
    result = 0.0;
    if ( m_type == web::json::number::type::double_type )
      return this->m_number.m_value;
  }
  return result;
}


// Address: 0x25dab90 | Name: _ZNK3web4json7details7_Number10as_integerEv
int __fastcall web::json::details::_Number::as_integer(const web::json::details::_Number *this)
{
  if ( this->m_number.m_type == web::json::number::type::double_type )
    return (int)this->m_number.m_value;
  else
    return this->m_number.m_intval;
}


// Address: 0x25daba0 | Name: _ZN3web4json7details7_NumberD0Ev
// Alternative name is 'j__ZdlPv_1940'
// attributes: thunk
void __fastcall web::json::details::_Number::~_Number(web::json::details::_Number *this)
{
  operator delete(this);
}


// Address: 0x25dabb0 | Name: _ZN3web4json7details7_String11_copy_valueEv
std::unique_ptr<web::json::details::_Value>_0 __fastcall web::json::details::_String::_copy_value(
        _QWORD *a1,
        web::json::details::_String *this)
{
  char *v2; // rbx

  v2 = (char *)operator new(0x28u);
  *(_QWORD *)v2 = &off_29C19E8;
  std::string::basic_string(v2 + 8, (char *)this + 8);
  v2[32] = *((_BYTE *)this + 32);
  *a1 = v2;
  return (std::unique_ptr<web::json::details::_Value>_0)a1;
}


// Address: 0x25dac10 | Name: _ZNK3web4json7details7_String14serialize_implERNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void __fastcall web::json::details::_String::serialize_impl(const web::json::details::_String *this, std::string *str)
{
  unsigned __int64 v3; // rsi
  unsigned __int64 v4; // rsi

  v3 = *((unsigned __int8 *)this + 8);
  if ( (v3 & 1) != 0 )
    v4 = *((_QWORD *)this + 2);
  else
    v4 = v3 >> 1;
  std::string::reserve(str, v4 + 2);
  (*(void (__fastcall **)(const web::json::details::_String *, std::string *))(*(_QWORD *)this + 200LL))(this, str);
}


// Address: 0x25dac60 | Name: _ZNK3web4json7details7_String4typeEv
web::json::value::value_type __fastcall web::json::details::_String::type(const web::json::details::_String *this)
{
  return web::json::value::value_type::String;
}


// Address: 0x25dac70 | Name: _ZN3web4json7details7_StringD2Ev
void __fastcall web::json::details::_String::~_String(web::json::details::_String *this)
{
  *(_QWORD *)this = &off_29C19E8;
  if ( (*((_BYTE *)this + 8) & 1) != 0 )
    operator delete(*((void **)this + 3));
}


// Address: 0x25dac90 | Name: _ZN3web4json7details7_StringD0Ev
void __fastcall web::json::details::_String::~_String(web::json::details::_String *this)
{
  *(_QWORD *)this = &off_29C19E8;
  if ( (*((_BYTE *)this + 8) & 1) != 0 )
    operator delete(*((void **)this + 3));
  operator delete(this);
}


