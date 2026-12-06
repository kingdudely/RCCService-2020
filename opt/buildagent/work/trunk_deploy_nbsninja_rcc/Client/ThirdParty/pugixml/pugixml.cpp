// Address: 0x2521a50 | Name: _ZN4pugi15xml_writer_fileC2EPv
void __fastcall pugi::xml_writer_file::xml_writer_file(pugi::xml_writer_file *this, void *file_)
{
  this->_vptr$xml_writer = (int (**)(void))&off_29B8C70;
  this->file = file_;
}


// Address: 0x2521a60 | Name: _ZN4pugi15xml_writer_file5writeEPKvm
void __fastcall pugi::xml_writer_file::write(pugi::xml_writer_file *this, const void *data, size_t size)
{
  fwrite(data, 1u, size, (FILE *)this->file);
}


// Address: 0x2521a80 | Name: _ZN4pugi17xml_writer_streamC2ERNSt3__113basic_ostreamIcNS1_11char_traitsIcEEEE
void __fastcall pugi::xml_writer_stream::xml_writer_stream(pugi::xml_writer_stream *this, std::ostream *stream)
{
  this->_vptr$xml_writer = (int (**)(void))&off_29B8C98;
  this->narrow_stream = stream;
  this->wide_stream = 0;
}


// Address: 0x2521aa0 | Name: _ZN4pugi17xml_writer_streamC2ERNSt3__113basic_ostreamIwNS1_11char_traitsIwEEEE
void __fastcall pugi::xml_writer_stream::xml_writer_stream(pugi::xml_writer_stream *this, std::wostream *stream)
{
  this->_vptr$xml_writer = (int (**)(void))&off_29B8C98;
  this->narrow_stream = 0;
  this->wide_stream = stream;
}


// Address: 0x2521ac0 | Name: _ZN4pugi17xml_writer_stream5writeEPKvm
void __fastcall pugi::xml_writer_stream::write(pugi::xml_writer_stream *this, const void *data, size_t size)
{
  std::ostream *narrow_stream; // rdi

  narrow_stream = this->narrow_stream;
  if ( narrow_stream )
    std::ostream::write(narrow_stream, data, size);
  else
    std::wostream::write(this->wide_stream, data, size >> 2);
}


// Address: 0x2521af0 | Name: _ZN4pugi15xml_tree_walkerC2Ev
void __fastcall pugi::xml_tree_walker::xml_tree_walker(pugi::xml_tree_walker *this)
{
  this->_vptr$xml_tree_walker = (int (**)(void))&off_29B8CC0;
  this->_depth = 0;
}


// Address: 0x2521b10 | Name: _ZN4pugi15xml_tree_walkerD2Ev
void __fastcall pugi::xml_tree_walker::~xml_tree_walker(pugi::xml_tree_walker *this)
{
  ;
}


// Address: 0x2521b20 | Name: _ZN4pugi15xml_tree_walkerD0Ev
void __fastcall __noreturn pugi::xml_tree_walker::~xml_tree_walker(pugi::xml_tree_walker *this)
{
  BUG();
}


// Address: 0x2521b30 | Name: _ZNK4pugi15xml_tree_walker5depthEv
int __fastcall pugi::xml_tree_walker::depth(const pugi::xml_tree_walker *this)
{
  return this->_depth;
}


// Address: 0x2521b40 | Name: _ZN4pugi15xml_tree_walker5beginERNS_8xml_nodeE
bool __fastcall pugi::xml_tree_walker::begin(pugi::xml_tree_walker *this, pugi::xml_node *a2)
{
  return 1;
}


// Address: 0x2521b50 | Name: _ZN4pugi15xml_tree_walker3endERNS_8xml_nodeE
bool __fastcall pugi::xml_tree_walker::end(pugi::xml_tree_walker *this, pugi::xml_node *a2)
{
  return 1;
}


// Address: 0x2521b60 | Name: _ZN4pugi13xml_attributeC2Ev
void __fastcall pugi::xml_attribute::xml_attribute(pugi::xml_attribute *this)
{
  this->_attr = 0;
}


// Address: 0x2521b70 | Name: _ZN4pugi13xml_attributeC2EPNS_20xml_attribute_structE
void __fastcall pugi::xml_attribute::xml_attribute(pugi::xml_attribute *this, pugi::xml_attribute_struct *attr)
{
  this->_attr = attr;
}


// Address: 0x2521b80 | Name: _ZNK4pugi13xml_attributecvPFvPPPS0_EEv
pugi::xml_attribute::unspecified_bool_type __fastcall pugi::xml_attribute::operator void (*)(pugi::xml_attribute***)(const pugi::xml_attribute *this)
{
  pugi::xml_attribute::unspecified_bool_type result; // rax

  result = pugi::unspecified_bool_xml_attribute;
  if ( !this->_attr )
    return 0;
  return result;
}


// Address: 0x2521ba0 | Name: _ZN4pugiL30unspecified_bool_xml_attributeEPPPNS_13xml_attributeE
void __fastcall pugi::unspecified_bool_xml_attribute(pugi::xml_attribute ***a1)
{
  ;
}


// Address: 0x2521bb0 | Name: _ZNK4pugi13xml_attributentEv
bool __fastcall pugi::xml_attribute::operator!(const pugi::xml_attribute *this)
{
  return this->_attr == 0;
}


// Address: 0x2521bc0 | Name: _ZNK4pugi13xml_attributeeqERKS0_
bool __fastcall pugi::xml_attribute::operator==(const pugi::xml_attribute *this, const pugi::xml_attribute *r)
{
  return this->_attr == r->_attr;
}


// Address: 0x2521bd0 | Name: _ZNK4pugi13xml_attributeneERKS0_
bool __fastcall pugi::xml_attribute::operator!=(const pugi::xml_attribute *this, const pugi::xml_attribute *r)
{
  return this->_attr != r->_attr;
}


// Address: 0x2521be0 | Name: _ZNK4pugi13xml_attributeltERKS0_
bool __fastcall pugi::xml_attribute::operator<(const pugi::xml_attribute *this, const pugi::xml_attribute *r)
{
  return this->_attr < r->_attr;
}


// Address: 0x2521bf0 | Name: _ZNK4pugi13xml_attributegtERKS0_
bool __fastcall pugi::xml_attribute::operator>(const pugi::xml_attribute *this, const pugi::xml_attribute *r)
{
  return this->_attr > r->_attr;
}


// Address: 0x2521c00 | Name: _ZNK4pugi13xml_attributeleERKS0_
bool __fastcall pugi::xml_attribute::operator<=(const pugi::xml_attribute *this, const pugi::xml_attribute *r)
{
  return this->_attr <= r->_attr;
}


// Address: 0x2521c10 | Name: _ZNK4pugi13xml_attributegeERKS0_
bool __fastcall pugi::xml_attribute::operator>=(const pugi::xml_attribute *this, const pugi::xml_attribute *r)
{
  return this->_attr >= r->_attr;
}


// Address: 0x2521c20 | Name: _ZNK4pugi13xml_attribute14next_attributeEv
pugi::xml_attribute __fastcall pugi::xml_attribute::next_attribute(const pugi::xml_attribute *this)
{
  if ( this->_attr )
    return (pugi::xml_attribute)this->_attr->next_attribute;
  else
    return 0;
}


// Address: 0x2521c30 | Name: _ZNK4pugi13xml_attribute18previous_attributeEv
pugi::xml_attribute __fastcall pugi::xml_attribute::previous_attribute(const pugi::xml_attribute *this)
{
  pugi::xml_attribute result; // rax

  if ( !this->_attr )
    return 0;
  result._attr = this->_attr->prev_attribute_c;
  if ( !result._attr->next_attribute )
    return 0;
  return result;
}


// Address: 0x2521c50 | Name: _ZNK4pugi13xml_attribute9as_stringEPKc
const pugi::char_t *__fastcall pugi::xml_attribute::as_string(const pugi::xml_attribute *this, const pugi::char_t *def)
{
  const pugi::char_t *result; // rax

  if ( !this->_attr )
    return def;
  result = this->_attr->value;
  if ( !result )
    return def;
  return result;
}


// Address: 0x2521c70 | Name: _ZNK4pugi13xml_attribute6as_intEi
int __fastcall pugi::xml_attribute::as_int(const pugi::xml_attribute *this, int def)
{
  pugi::char_t *value; // rdi

  if ( this->_attr && (value = this->_attr->value) != 0 )
    return pugi::impl::`anonymous namespace'::string_to_integer<unsigned int>(value, 0x80000000, 0x7FFFFFFFu);
  else
    return def;
}


// Address: 0x2521ca0 | Name: _ZNK4pugi13xml_attribute7as_uintEj
unsigned int __fastcall pugi::xml_attribute::as_uint(const pugi::xml_attribute *this, unsigned int def)
{
  pugi::char_t *value; // rdi

  if ( this->_attr && (value = this->_attr->value) != 0 )
    return pugi::impl::`anonymous namespace'::string_to_integer<unsigned int>(value, 0, 0xFFFFFFFF);
  else
    return def;
}


// Address: 0x2521cc0 | Name: _ZNK4pugi13xml_attribute9as_doubleEd
double __fastcall pugi::xml_attribute::as_double(const pugi::xml_attribute *this, double a2, double def)
{
  pugi::char_t *value; // rdi
  double result; // xmm0_8

  if ( this->_attr )
  {
    value = this->_attr->value;
    if ( value )
      return strtod(value, 0);
  }
  return result;
}


// Address: 0x2521ce0 | Name: _ZNK4pugi13xml_attribute8as_floatEf
float __fastcall pugi::xml_attribute::as_float(const pugi::xml_attribute *this, double a2, float def)
{
  pugi::char_t *value; // rdi
  float result; // xmm0_4

  if ( this->_attr )
  {
    value = this->_attr->value;
    if ( value )
      return strtod(value, 0);
  }
  return result;
}


// Address: 0x2521d10 | Name: _ZNK4pugi13xml_attribute7as_boolEb
bool __fastcall pugi::xml_attribute::as_bool(const pugi::xml_attribute *this, bool def)
{
  pugi::char_t *value; // rax
  pugi::char_t v3; // al
  __int64 v4; // rdx
  bool result; // al

  result = (!this->_attr
         || (value = this->_attr->value) == 0
         || (v3 = *value, def = 1, (unsigned __int8)(v3 - 84) <= 0x25u)
         && (v4 = 0x2100000021LL, _bittest64(&v4, (unsigned __int8)(v3 - 84)))
         || v3 == 49)
        && def;
  return result;
}


// Address: 0x2521d50 | Name: _ZNK4pugi13xml_attribute8as_llongEx
__int64 __fastcall pugi::xml_attribute::as_llong(const pugi::xml_attribute *this, __int64 def)
{
  pugi::char_t *value; // rdi

  if ( this->_attr && (value = this->_attr->value) != 0 )
    return pugi::impl::`anonymous namespace'::string_to_integer<unsigned long long>(
             value,
             0x8000000000000000LL,
             0x7FFFFFFFFFFFFFFFuLL);
  else
    return def;
}


// Address: 0x2521d80 | Name: _ZNK4pugi13xml_attribute9as_ullongEy
unsigned __int64 __fastcall pugi::xml_attribute::as_ullong(const pugi::xml_attribute *this, unsigned __int64 def)
{
  pugi::char_t *value; // rdi

  if ( this->_attr && (value = this->_attr->value) != 0 )
    return pugi::impl::`anonymous namespace'::string_to_integer<unsigned long long>(value, 0, 0xFFFFFFFFFFFFFFFFLL);
  else
    return def;
}


// Address: 0x2521db0 | Name: _ZNK4pugi13xml_attribute5emptyEv
bool __fastcall pugi::xml_attribute::empty(const pugi::xml_attribute *this)
{
  return this->_attr == 0;
}


// Address: 0x2521dc0 | Name: _ZNK4pugi13xml_attribute4nameEv
const pugi::char_t *__fastcall pugi::xml_attribute::name(const pugi::xml_attribute *this)
{
  const pugi::char_t *result; // rax

  if ( !this->_attr )
    return (const pugi::char_t *)&uri_string;
  result = (const pugi::char_t *)&uri_string;
  if ( this->_attr->name )
    return this->_attr->name;
  return result;
}


// Address: 0x2521df0 | Name: _ZNK4pugi13xml_attribute5valueEv
const pugi::char_t *__fastcall pugi::xml_attribute::value(const pugi::xml_attribute *this)
{
  const pugi::char_t *result; // rax

  if ( !this->_attr )
    return (const pugi::char_t *)&uri_string;
  result = (const pugi::char_t *)&uri_string;
  if ( this->_attr->value )
    return this->_attr->value;
  return result;
}


// Address: 0x2521e20 | Name: _ZNK4pugi13xml_attribute6handleEv
void *__fastcall pugi::xml_attribute::handle(const pugi::xml_attribute *this)
{
  if ( this->_attr )
    return this->_attr->handle;
  else
    return 0;
}


// Address: 0x2521e30 | Name: _ZNK4pugi13xml_attribute10hash_valueEv
size_t __fastcall pugi::xml_attribute::hash_value(const pugi::xml_attribute *this)
{
  return (unsigned __int64)this->_attr / 0x30;
}


// Address: 0x2521e50 | Name: _ZNK4pugi13xml_attribute15internal_objectEv
pugi::xml_attribute_struct *__fastcall pugi::xml_attribute::internal_object(const pugi::xml_attribute *this)
{
  return this->_attr;
}


// Address: 0x2521e60 | Name: _ZN4pugi13xml_attributeaSEPKc
pugi::xml_attribute *__fastcall pugi::xml_attribute::operator=(pugi::xml_attribute *this, const pugi::char_t *rhs)
{
  pugi::xml_attribute_struct *attr; // rbx
  size_t v3; // rax

  attr = this->_attr;
  if ( this->_attr )
  {
    v3 = strlen(rhs);
    pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(&attr->value, &attr->header, 0x10u, rhs, v3);
  }
  return this;
}


// Address: 0x2521eb0 | Name: _ZN4pugi13xml_attribute9set_valueEPKc
bool __fastcall pugi::xml_attribute::set_value(pugi::xml_attribute *this, const pugi::char_t *rhs)
{
  pugi::xml_attribute_struct *attr; // rbx
  size_t v3; // rax

  attr = this->_attr;
  if ( !this->_attr )
    return 0;
  v3 = strlen(rhs);
  return pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(
           &attr->value,
           &attr->header,
           0x10u,
           rhs,
           v3);
}


// Address: 0x2521ef0 | Name: _ZN4pugi13xml_attributeaSEi
pugi::xml_attribute *__fastcall pugi::xml_attribute::operator=(pugi::xml_attribute *this, int rhs)
{
  pugi::xml_attribute_struct *attr; // rsi
  unsigned int v5; // edi
  char *v6; // rdx
  bool v7; // cc
  char v9; // [rsp+3Fh] [rbp-19h] BYREF
  unsigned __int64 v10; // [rsp+40h] [rbp-18h] BYREF

  v10 = __readfsqword(0x28u);
  attr = this->_attr;
  if ( this->_attr )
  {
    v5 = -rhs;
    if ( -rhs < 1 )
      v5 = rhs;
    v6 = &v9;
    do
    {
      *v6-- = (v5 % 0xA) | 0x30;
      v7 = v5 <= 9;
      v5 /= 0xAu;
    }
    while ( !v7 );
    *v6 = 45;
    pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(
      &attr->value,
      &attr->header,
      0x10u,
      &v6[rhs >= 0],
      (char *)&v10 - &v6[rhs >= 0]);
  }
  return this;
}


// Address: 0x2521fa0 | Name: _ZN4pugi13xml_attribute9set_valueEi
bool __fastcall pugi::xml_attribute::set_value(pugi::xml_attribute *this, int rhs)
{
  pugi::xml_attribute_struct *attr; // rsi
  unsigned int v4; // r10d
  char *v5; // rdx
  bool v6; // cc
  char v8; // [rsp+3Fh] [rbp-9h] BYREF
  unsigned __int64 v9; // [rsp+40h] [rbp-8h] BYREF

  v9 = __readfsqword(0x28u);
  attr = this->_attr;
  if ( !this->_attr )
    return 0;
  v4 = -rhs;
  if ( -rhs < 1 )
    v4 = rhs;
  v5 = &v8;
  do
  {
    *v5-- = (v4 % 0xA) | 0x30;
    v6 = v4 <= 9;
    v4 /= 0xAu;
  }
  while ( !v6 );
  *v5 = 45;
  return pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(
           &attr->value,
           &attr->header,
           0x10u,
           &v5[rhs >= 0],
           (char *)&v9 - &v5[rhs >= 0]);
}


// Address: 0x2522050 | Name: _ZN4pugi13xml_attributeaSEj
pugi::xml_attribute *__fastcall pugi::xml_attribute::operator=(pugi::xml_attribute *this, unsigned int rhs)
{
  pugi::xml_attribute_struct *attr; // rsi
  const pugi::char_t *v4; // rcx
  bool v5; // cc
  _QWORD v7[3]; // [rsp+40h] [rbp-18h] BYREF

  v7[0] = __readfsqword(0x28u);
  attr = this->_attr;
  if ( this->_attr )
  {
    v4 = (const pugi::char_t *)v7;
    do
    {
      *--v4 = (rhs % 0xA) | 0x30;
      v5 = rhs <= 9;
      rhs /= 0xAu;
    }
    while ( !v5 );
    *((_BYTE *)v4 - 1) = 45;
    pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(
      &attr->value,
      &attr->header,
      0x10u,
      v4,
      (char *)v7 - v4);
  }
  return this;
}


// Address: 0x25220e0 | Name: _ZN4pugi13xml_attribute9set_valueEj
bool __fastcall pugi::xml_attribute::set_value(pugi::xml_attribute *this, unsigned int rhs)
{
  pugi::xml_attribute_struct *attr; // rsi
  const pugi::char_t *v4; // rcx
  bool v5; // cc
  unsigned __int64 v7; // [rsp+40h] [rbp-8h] BYREF

  v7 = __readfsqword(0x28u);
  attr = this->_attr;
  if ( !this->_attr )
    return 0;
  v4 = (const pugi::char_t *)&v7;
  do
  {
    *--v4 = (rhs % 0xA) | 0x30;
    v5 = rhs <= 9;
    rhs /= 0xAu;
  }
  while ( !v5 );
  *((_BYTE *)v4 - 1) = 45;
  return pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(
           &attr->value,
           &attr->header,
           0x10u,
           v4,
           (char *)&v7 - v4);
}


// Address: 0x2522170 | Name: _ZN4pugi13xml_attributeaSEl
pugi::xml_attribute *__fastcall pugi::xml_attribute::operator=(pugi::xml_attribute *this, __int64 rhs)
{
  pugi::xml_attribute_struct *attr; // rsi
  unsigned __int64 v5; // rdi
  char *v6; // rbx
  bool v7; // cc
  char v9; // [rsp+3Fh] [rbp-19h] BYREF
  unsigned __int64 v10; // [rsp+40h] [rbp-18h] BYREF

  v10 = __readfsqword(0x28u);
  attr = this->_attr;
  if ( this->_attr )
  {
    v5 = -rhs;
    if ( -rhs < 1 )
      v5 = rhs;
    v6 = &v9;
    do
    {
      *v6-- = (v5 - 5 * (((unsigned int)((0xCCCCCCCCCCCCCCCDLL * (unsigned __int128)v5) >> 64) >> 2) & 0xFE)) | 0x30;
      v7 = v5 <= 9;
      v5 /= 0xAu;
    }
    while ( !v7 );
    *v6 = 45;
    pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(
      &attr->value,
      &attr->header,
      0x10u,
      &v6[rhs >= 0],
      (char *)&v10 - &v6[rhs >= 0]);
  }
  return this;
}


// Address: 0x2522230 | Name: _ZN4pugi13xml_attribute9set_valueEl
bool __fastcall pugi::xml_attribute::set_value(pugi::xml_attribute *this, __int64 rhs)
{
  pugi::xml_attribute_struct *attr; // rsi
  unsigned __int64 v4; // r8
  char *v5; // rcx
  bool v6; // cc
  char v8; // [rsp+3Fh] [rbp-9h] BYREF
  unsigned __int64 v9; // [rsp+40h] [rbp-8h] BYREF

  v9 = __readfsqword(0x28u);
  attr = this->_attr;
  if ( !this->_attr )
    return 0;
  v4 = -rhs;
  if ( -rhs < 1 )
    v4 = rhs;
  v5 = &v8;
  do
  {
    *v5-- = (v4 - 5 * (((unsigned int)((0xCCCCCCCCCCCCCCCDLL * (unsigned __int128)v4) >> 64) >> 2) & 0xFE)) | 0x30;
    v6 = v4 <= 9;
    v4 /= 0xAu;
  }
  while ( !v6 );
  *v5 = 45;
  return pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(
           &attr->value,
           &attr->header,
           0x10u,
           &v5[rhs >= 0],
           (char *)&v9 - &v5[rhs >= 0]);
}


// Address: 0x25222e0 | Name: _ZN4pugi13xml_attributeaSEm
pugi::xml_attribute *__fastcall pugi::xml_attribute::operator=(pugi::xml_attribute *this, unsigned __int64 rhs)
{
  pugi::xml_attribute_struct *attr; // rsi
  const pugi::char_t *v4; // rcx
  bool v5; // cc
  _QWORD v7[3]; // [rsp+40h] [rbp-18h] BYREF

  v7[0] = __readfsqword(0x28u);
  attr = this->_attr;
  if ( this->_attr )
  {
    v4 = (const pugi::char_t *)v7;
    do
    {
      *--v4 = (rhs - 5 * (((unsigned int)((0xCCCCCCCCCCCCCCCDLL * (unsigned __int128)rhs) >> 64) >> 2) & 0xFE)) | 0x30;
      v5 = rhs <= 9;
      rhs /= 0xAu;
    }
    while ( !v5 );
    *((_BYTE *)v4 - 1) = 45;
    pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(
      &attr->value,
      &attr->header,
      0x10u,
      v4,
      (char *)v7 - v4);
  }
  return this;
}


// Address: 0x2522390 | Name: _ZN4pugi13xml_attribute9set_valueEm
bool __fastcall pugi::xml_attribute::set_value(pugi::xml_attribute *this, unsigned __int64 rhs)
{
  pugi::xml_attribute_struct *attr; // rsi
  const pugi::char_t *v4; // rcx
  bool v5; // cc
  unsigned __int64 v7; // [rsp+40h] [rbp-8h] BYREF

  v7 = __readfsqword(0x28u);
  attr = this->_attr;
  if ( !this->_attr )
    return 0;
  v4 = (const pugi::char_t *)&v7;
  do
  {
    *--v4 = (rhs - 5 * (((unsigned int)((0xCCCCCCCCCCCCCCCDLL * (unsigned __int128)rhs) >> 64) >> 2) & 0xFE)) | 0x30;
    v5 = rhs <= 9;
    rhs /= 0xAu;
  }
  while ( !v5 );
  *((_BYTE *)v4 - 1) = 45;
  return pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(
           &attr->value,
           &attr->header,
           0x10u,
           v4,
           (char *)&v7 - v4);
}


// Address: 0x2522430 | Name: _ZN4pugi13xml_attributeaSEd
pugi::xml_attribute *__fastcall pugi::xml_attribute::operator=(pugi::xml_attribute *this, double a2, double rhs)
{
  pugi::xml_attribute_struct *attr; // rbx
  size_t v4; // rax
  char v6[128]; // [rsp+0h] [rbp-A8h] BYREF
  unsigned __int64 v7; // [rsp+80h] [rbp-28h]

  v7 = __readfsqword(0x28u);
  attr = this->_attr;
  if ( this->_attr )
  {
    snprintf(v6, 0x80u, "%.17g", a2);
    v4 = strlen(v6);
    pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(&attr->value, &attr->header, 0x10u, v6, v4);
  }
  return this;
}


// Address: 0x25224c0 | Name: _ZN4pugi13xml_attribute9set_valueEd
bool __fastcall pugi::xml_attribute::set_value(pugi::xml_attribute *this, double a2, double rhs)
{
  pugi::xml_attribute_struct *attr; // rbx
  size_t v4; // rax
  char v6[136]; // [rsp+0h] [rbp-A8h] BYREF
  unsigned __int64 v7; // [rsp+88h] [rbp-20h]

  v7 = __readfsqword(0x28u);
  attr = this->_attr;
  if ( !this->_attr )
    return 0;
  snprintf(v6, 0x80u, "%.17g", a2);
  v4 = strlen(v6);
  return pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(
           &attr->value,
           &attr->header,
           0x10u,
           v6,
           v4);
}


// Address: 0x2522550 | Name: _ZN4pugi13xml_attributeaSEf
pugi::xml_attribute *__fastcall pugi::xml_attribute::operator=(pugi::xml_attribute *this, float a2, float rhs)
{
  pugi::xml_attribute_struct *attr; // rbx
  size_t v4; // rax
  char v6[128]; // [rsp+0h] [rbp-A8h] BYREF
  unsigned __int64 v7; // [rsp+80h] [rbp-28h]

  v7 = __readfsqword(0x28u);
  attr = this->_attr;
  if ( this->_attr )
  {
    snprintf(v6, 0x80u, "%.9g", a2);
    v4 = strlen(v6);
    pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(&attr->value, &attr->header, 0x10u, v6, v4);
  }
  return this;
}


// Address: 0x25225f0 | Name: _ZN4pugi13xml_attribute9set_valueEf
bool __fastcall pugi::xml_attribute::set_value(pugi::xml_attribute *this, float a2, float rhs)
{
  pugi::xml_attribute_struct *attr; // rbx
  size_t v4; // rax
  char v6[136]; // [rsp+0h] [rbp-A8h] BYREF
  unsigned __int64 v7; // [rsp+88h] [rbp-20h]

  v7 = __readfsqword(0x28u);
  attr = this->_attr;
  if ( !this->_attr )
    return 0;
  snprintf(v6, 0x80u, "%.9g", a2);
  v4 = strlen(v6);
  return pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(
           &attr->value,
           &attr->header,
           0x10u,
           v6,
           v4);
}


// Address: 0x2522680 | Name: _ZN4pugi13xml_attributeaSEb
pugi::xml_attribute *__fastcall pugi::xml_attribute::operator=(pugi::xml_attribute *this, bool rhs)
{
  const pugi::char_t *v2; // rcx

  if ( this->_attr )
  {
    v2 = "false";
    if ( rhs )
      v2 = "true";
    pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(
      &this->_attr->value,
      &this->_attr->header,
      0x10u,
      v2,
      rhs ^ 5LL);
  }
  return this;
}


// Address: 0x25226c0 | Name: _ZN4pugi13xml_attribute9set_valueEb
bool __fastcall pugi::xml_attribute::set_value(pugi::xml_attribute *this, bool rhs)
{
  const pugi::char_t *v2; // rcx

  if ( !this->_attr )
    return 0;
  v2 = "false";
  if ( rhs )
    v2 = "true";
  return pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(
           &this->_attr->value,
           &this->_attr->header,
           0x10u,
           v2,
           rhs ^ 5LL);
}


// Address: 0x2522700 | Name: _ZN4pugi13xml_attributeaSEx
pugi::xml_attribute *__fastcall pugi::xml_attribute::operator=(pugi::xml_attribute *this, __int64 rhs)
{
  pugi::xml_attribute_struct *attr; // rsi
  unsigned __int64 v5; // rdi
  char *v6; // rbx
  bool v7; // cc
  char v9; // [rsp+3Fh] [rbp-19h] BYREF
  unsigned __int64 v10; // [rsp+40h] [rbp-18h] BYREF

  v10 = __readfsqword(0x28u);
  attr = this->_attr;
  if ( this->_attr )
  {
    v5 = -rhs;
    if ( -rhs < 1 )
      v5 = rhs;
    v6 = &v9;
    do
    {
      *v6-- = (v5 - 5 * (((unsigned int)((0xCCCCCCCCCCCCCCCDLL * (unsigned __int128)v5) >> 64) >> 2) & 0xFE)) | 0x30;
      v7 = v5 <= 9;
      v5 /= 0xAu;
    }
    while ( !v7 );
    *v6 = 45;
    pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(
      &attr->value,
      &attr->header,
      0x10u,
      &v6[rhs >= 0],
      (char *)&v10 - &v6[rhs >= 0]);
  }
  return this;
}


// Address: 0x25227c0 | Name: _ZN4pugi13xml_attribute9set_valueEx
bool __fastcall pugi::xml_attribute::set_value(pugi::xml_attribute *this, __int64 rhs)
{
  pugi::xml_attribute_struct *attr; // rsi
  unsigned __int64 v4; // r8
  char *v5; // rcx
  bool v6; // cc
  char v8; // [rsp+3Fh] [rbp-9h] BYREF
  unsigned __int64 v9; // [rsp+40h] [rbp-8h] BYREF

  v9 = __readfsqword(0x28u);
  attr = this->_attr;
  if ( !this->_attr )
    return 0;
  v4 = -rhs;
  if ( -rhs < 1 )
    v4 = rhs;
  v5 = &v8;
  do
  {
    *v5-- = (v4 - 5 * (((unsigned int)((0xCCCCCCCCCCCCCCCDLL * (unsigned __int128)v4) >> 64) >> 2) & 0xFE)) | 0x30;
    v6 = v4 <= 9;
    v4 /= 0xAu;
  }
  while ( !v6 );
  *v5 = 45;
  return pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(
           &attr->value,
           &attr->header,
           0x10u,
           &v5[rhs >= 0],
           (char *)&v9 - &v5[rhs >= 0]);
}


// Address: 0x2522870 | Name: _ZN4pugi13xml_attributeaSEy
pugi::xml_attribute *__fastcall pugi::xml_attribute::operator=(pugi::xml_attribute *this, unsigned __int64 rhs)
{
  pugi::xml_attribute_struct *attr; // rsi
  const pugi::char_t *v4; // rcx
  bool v5; // cc
  _QWORD v7[3]; // [rsp+40h] [rbp-18h] BYREF

  v7[0] = __readfsqword(0x28u);
  attr = this->_attr;
  if ( this->_attr )
  {
    v4 = (const pugi::char_t *)v7;
    do
    {
      *--v4 = (rhs - 5 * (((unsigned int)((0xCCCCCCCCCCCCCCCDLL * (unsigned __int128)rhs) >> 64) >> 2) & 0xFE)) | 0x30;
      v5 = rhs <= 9;
      rhs /= 0xAu;
    }
    while ( !v5 );
    *((_BYTE *)v4 - 1) = 45;
    pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(
      &attr->value,
      &attr->header,
      0x10u,
      v4,
      (char *)v7 - v4);
  }
  return this;
}


// Address: 0x2522920 | Name: _ZN4pugi13xml_attribute9set_valueEy
bool __fastcall pugi::xml_attribute::set_value(pugi::xml_attribute *this, unsigned __int64 rhs)
{
  pugi::xml_attribute_struct *attr; // rsi
  const pugi::char_t *v4; // rcx
  bool v5; // cc
  unsigned __int64 v7; // [rsp+40h] [rbp-8h] BYREF

  v7 = __readfsqword(0x28u);
  attr = this->_attr;
  if ( !this->_attr )
    return 0;
  v4 = (const pugi::char_t *)&v7;
  do
  {
    *--v4 = (rhs - 5 * (((unsigned int)((0xCCCCCCCCCCCCCCCDLL * (unsigned __int128)rhs) >> 64) >> 2) & 0xFE)) | 0x30;
    v5 = rhs <= 9;
    rhs /= 0xAu;
  }
  while ( !v5 );
  *((_BYTE *)v4 - 1) = 45;
  return pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(
           &attr->value,
           &attr->header,
           0x10u,
           v4,
           (char *)&v7 - v4);
}


// Address: 0x25229c0 | Name: _ZN4pugi13xml_attribute8set_nameEPKc
bool __fastcall pugi::xml_attribute::set_name(pugi::xml_attribute *this, const pugi::char_t *rhs)
{
  pugi::xml_attribute_struct *attr; // rbx
  size_t v3; // rax

  attr = this->_attr;
  if ( !this->_attr )
    return 0;
  v3 = strlen(rhs);
  return pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(
           &attr->name,
           &attr->header,
           0x20u,
           rhs,
           v3);
}


// Address: 0x2522a00 | Name: _ZN4pugi4impl12_GLOBAL__N_113strcpy_insituIPcmEEbRT_RT0_mPKcm
bool __fastcall pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(
        char **dest,
        unsigned __int64 *header,
        uintptr_t header_mask,
        const pugi::char_t *source,
        size_t source_length)
{
  char *v8; // rbp
  unsigned __int64 v9; // rbx
  size_t v10; // rax
  pugi::impl::`anonymous namespace'::xml_allocator **v11; // rax
  pugi::impl::`anonymous namespace'::xml_allocator *v12; // r13
  size_t v13; // rbx
  size_t busy_size; // rsi
  pugi::impl::`anonymous namespace'::xml_memory_page *root; // rax
  pugi::impl::`anonymous namespace'::xml_memory_page *v16; // r15
  size_t v17; // rbp
  uintptr_t v18; // rbp
  unsigned __int64 *v19; // rdx
  char **v20; // rbx
  char *v21; // rdi
  __int64 v22; // rax
  size_t v23; // rcx
  char **v24; // rax
  char *v25; // rdi
  __int64 v26; // rcx
  char *v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rax
  const pugi::char_t *v35; // r14
  const pugi::char_t *src; // [rsp+8h] [rbp-50h]
  pugi::impl::`anonymous namespace'::xml_memory_page *out_page; // [rsp+10h] [rbp-48h] BYREF
  uintptr_t v39; // [rsp+18h] [rbp-40h]
  char **v40; // [rsp+20h] [rbp-38h]

  if ( !source_length )
  {
    if ( (header_mask & *header) == 0 )
    {
LABEL_35:
      *dest = 0;
      *header &= ~header_mask;
      return 1;
    }
    v24 = *(char ***)((char *)header - (*header >> 8));
    v25 = &(*dest)[-8 * *((unsigned __int16 *)*dest - 2) - 44];
    if ( *((_WORD *)*dest - 1) )
    {
      v26 = 8LL * *((unsigned __int16 *)*dest - 1);
      if ( *v24 != v25 )
      {
LABEL_19:
        v27 = (char *)*((_QWORD *)v25 + 3);
        goto LABEL_29;
      }
    }
    else
    {
      v26 = *((_QWORD *)v25 + 3);
      if ( *v24 != v25 )
        goto LABEL_19;
    }
    v27 = v24[1];
    *((_QWORD *)v25 + 3) = v27;
LABEL_29:
    v31 = *((_QWORD *)v25 + 4) + v26;
    *((_QWORD *)v25 + 4) = v31;
    if ( (char *)v31 == v27 )
    {
      v32 = *((_QWORD *)v25 + 2);
      if ( v32 )
      {
        v33 = *((_QWORD *)v25 + 1);
        *(_QWORD *)(v33 + 16) = v32;
        *(_QWORD *)(*((_QWORD *)v25 + 2) + 8LL) = v33;
        off_2870850(v25);
      }
      else
      {
        *(_OWORD *)(v25 + 24) = 0;
        v24[1] = 0;
      }
    }
    goto LABEL_35;
  }
  v8 = *dest;
  v9 = *header;
  if ( *dest && (v9 & 0x40) == 0 )
  {
    src = source;
    v10 = strlen(v8);
    if ( (header_mask & v9) != 0 )
    {
      source = src;
      if ( v10 < source_length || v10 >= 0x20 && v10 - source_length >= v10 >> 1 )
        goto LABEL_8;
    }
    else
    {
      source = src;
      if ( v10 < source_length )
        goto LABEL_8;
    }
    memcpy(v8, source, source_length);
    (*dest)[source_length] = 0;
    return 1;
  }
LABEL_8:
  v39 = header_mask;
  v40 = dest;
  v11 = (pugi::impl::`anonymous namespace'::xml_allocator **)((char *)header - (v9 >> 8));
  v12 = *v11;
  v13 = (source_length + 12) & 0xFFFFFFFFFFFFFFF8LL;
  busy_size = (*v11)->_busy_size;
  if ( busy_size + v13 <= 0x7FD8 )
  {
    root = v12->_root;
    v16 = (pugi::impl::`anonymous namespace'::xml_memory_page *)((char *)v12->_root + busy_size + 40);
    v12->_busy_size = busy_size + v13;
    out_page = root;
    goto LABEL_10;
  }
  v35 = source;
  root = (pugi::impl::`anonymous namespace'::xml_memory_page *)pugi::impl::`anonymous namespace'::xml_allocator::allocate_memory_oob(
                                                                 *v11,
                                                                 (source_length + 12) & 0xFFFFFFFFFFFFFFF8LL,
                                                                 &out_page);
  if ( root )
  {
    v16 = root;
    LODWORD(root) = (_DWORD)out_page;
    source = v35;
LABEL_10:
    LOWORD(v16->allocator) = (unsigned int)((_DWORD)v16 + 524248 - (_DWORD)root) >> 3;
    v17 = (source_length + 12) >> 3;
    if ( v13 >= 0x80000 )
      LOWORD(v17) = 0;
    WORD1(v16->allocator) = v17;
    memcpy((char *)&v16->allocator + 4, source, source_length);
    *((_BYTE *)&v16->allocator + source_length + 4) = 0;
    v18 = v39;
    v19 = header;
    v20 = v40;
    if ( (v39 & *header) == 0 )
      goto LABEL_33;
    v21 = &(*v40)[-8 * *((unsigned __int16 *)*v40 - 2) - 44];
    if ( *((_WORD *)*v40 - 1) )
    {
      v22 = 8LL * *((unsigned __int16 *)*v40 - 1);
      if ( (char *)v12->_root != v21 )
      {
LABEL_15:
        v23 = *((_QWORD *)v21 + 3);
        goto LABEL_24;
      }
    }
    else
    {
      v22 = *((_QWORD *)v21 + 3);
      if ( (char *)v12->_root != v21 )
        goto LABEL_15;
    }
    v23 = v12->_busy_size;
    *((_QWORD *)v21 + 3) = v23;
LABEL_24:
    v28 = *((_QWORD *)v21 + 4) + v22;
    *((_QWORD *)v21 + 4) = v28;
    if ( v28 == v23 )
    {
      v29 = *((_QWORD *)v21 + 2);
      if ( v29 )
      {
        v30 = *((_QWORD *)v21 + 1);
        *(_QWORD *)(v30 + 16) = v29;
        *(_QWORD *)(*((_QWORD *)v21 + 2) + 8LL) = v30;
        off_2870850(v21);
        v19 = header;
      }
      else
      {
        *(_OWORD *)(v21 + 24) = 0;
        v12->_busy_size = 0;
      }
    }
LABEL_33:
    *v20 = (char *)&v16->allocator + 4;
    *v19 |= v18;
    return 1;
  }
  return 0;
}


// Address: 0x2522ce0 | Name: _ZN4pugi13xml_attribute9set_valueEPv
bool __fastcall pugi::xml_attribute::set_value(pugi::xml_attribute *this, void *rhs)
{
  if ( !this->_attr )
    return 0;
  this->_attr->handle = rhs;
  return 1;
}


// Address: 0x2522d00 | Name: _ZN4pugi8xml_nodeC2Ev
void __fastcall pugi::xml_node::xml_node(pugi::xml_node *this)
{
  this->_root = 0;
}


// Address: 0x2522d10 | Name: _ZN4pugi8xml_nodeC2EPNS_15xml_node_structE
void __fastcall pugi::xml_node::xml_node(pugi::xml_node *this, pugi::xml_node_struct *p)
{
  this->_root = p;
}


// Address: 0x2522d20 | Name: _ZNK4pugi8xml_nodecvPFvPPPS0_EEv
pugi::xml_node::unspecified_bool_type __fastcall pugi::xml_node::operator void (*)(pugi::xml_node***)(const pugi::xml_node *this)
{
  pugi::xml_node::unspecified_bool_type result; // rax

  result = pugi::unspecified_bool_xml_node;
  if ( !this->_root )
    return 0;
  return result;
}


// Address: 0x2522d40 | Name: _ZN4pugiL25unspecified_bool_xml_nodeEPPPNS_8xml_nodeE
void __fastcall pugi::unspecified_bool_xml_node(pugi::xml_node ***a1)
{
  ;
}


// Address: 0x2522d50 | Name: _ZNK4pugi8xml_nodentEv
bool __fastcall pugi::xml_node::operator!(const pugi::xml_node *this)
{
  return this->_root == 0;
}


// Address: 0x2522d60 | Name: _ZNK4pugi8xml_node5beginEv
pugi::xml_node::iterator __fastcall pugi::xml_node::begin(const pugi::xml_node *this)
{
  pugi::xml_node::iterator result; // rax

  result._parent = (pugi::xml_node)this->_root;
  if ( this->_root )
    result._wrap._root = result._parent._root->first_child;
  else
    result._wrap._root = 0;
  return result;
}


// Address: 0x2522d70 | Name: _ZNK4pugi8xml_node3endEv
pugi::xml_node::iterator __fastcall pugi::xml_node::end(const pugi::xml_node *this)
{
  pugi::xml_node::iterator result; // rax

  result._parent = (pugi::xml_node)this->_root;
  result._wrap._root = 0;
  return result;
}


// Address: 0x2522d80 | Name: _ZNK4pugi8xml_node16attributes_beginEv
pugi::xml_node::attribute_iterator __fastcall pugi::xml_node::attributes_begin(const pugi::xml_node *this)
{
  pugi::xml_node::attribute_iterator result; // rax

  result._parent = (pugi::xml_node)this->_root;
  if ( this->_root )
    result._wrap._attr = result._parent._root->first_attribute;
  else
    result._wrap._attr = 0;
  return result;
}


// Address: 0x2522d90 | Name: _ZNK4pugi8xml_node14attributes_endEv
pugi::xml_node::attribute_iterator __fastcall pugi::xml_node::attributes_end(const pugi::xml_node *this)
{
  pugi::xml_node::attribute_iterator result; // rax

  result._parent = (pugi::xml_node)this->_root;
  result._wrap._attr = 0;
  return result;
}


// Address: 0x2522da0 | Name: _ZNK4pugi8xml_node8childrenEv
pugi::xml_object_range<pugi::xml_node_iterator> *__fastcall pugi::xml_node::children(
        pugi::xml_object_range<pugi::xml_node_iterator> *__return_ptr retstr,
        const pugi::xml_node *this)
{
  pugi::xml_node_struct *root; // rax
  pugi::xml_node_struct *first_child; // rcx

  root = this->_root;
  if ( this->_root )
    first_child = root->first_child;
  else
    first_child = 0;
  retstr->_begin._wrap._root = first_child;
  retstr->_begin._parent._root = root;
  retstr->_end._wrap._root = 0;
  retstr->_end._parent._root = root;
  return retstr;
}


// Address: 0x2522dd0 | Name: _ZNK4pugi8xml_node8childrenEPKc
pugi::xml_object_range<pugi::xml_named_node_iterator> *__fastcall pugi::xml_node::children(
        pugi::xml_object_range<pugi::xml_named_node_iterator> *__return_ptr retstr,
        const pugi::xml_node *this,
        const pugi::char_t *name_)
{
  pugi::xml_node_struct *root; // r15
  pugi::xml_node_struct *first_child; // rbx
  const char *name; // rsi

  root = this->_root;
  if ( this->_root && (first_child = root->first_child) != 0 )
  {
    while ( 1 )
    {
      name = first_child->name;
      if ( name )
      {
        if ( !strcmp(name_, name) )
          break;
      }
      first_child = first_child->next_sibling;
      if ( !first_child )
        goto LABEL_8;
    }
  }
  else
  {
LABEL_8:
    first_child = 0;
  }
  retstr->_begin._wrap._root = first_child;
  retstr->_begin._parent._root = root;
  retstr->_begin._name = name_;
  retstr->_end._wrap._root = 0;
  retstr->_end._parent._root = root;
  retstr->_end._name = name_;
  return retstr;
}


// Address: 0x2522e60 | Name: _ZNK4pugi8xml_node5childEPKc
pugi::xml_node __fastcall pugi::xml_node::child(const pugi::xml_node *this, const pugi::char_t *name_)
{
  pugi::xml_node_struct *first_child; // rbx
  const char *name; // rsi

  if ( !this->_root )
    return 0;
  first_child = this->_root->first_child;
  if ( !first_child )
    return 0;
  while ( 1 )
  {
    name = first_child->name;
    if ( name )
    {
      if ( !strcmp(name_, name) )
        break;
    }
    first_child = first_child->next_sibling;
    if ( !first_child )
      return 0;
  }
  return (pugi::xml_node)first_child;
}


// Address: 0x2522eb0 | Name: _ZNK4pugi8xml_node10attributesEv
pugi::xml_object_range<pugi::xml_attribute_iterator> *__fastcall pugi::xml_node::attributes(
        pugi::xml_object_range<pugi::xml_attribute_iterator> *__return_ptr retstr,
        const pugi::xml_node *this)
{
  pugi::xml_node_struct *root; // rax
  pugi::xml_attribute_struct *first_attribute; // rcx

  root = this->_root;
  if ( this->_root )
    first_attribute = root->first_attribute;
  else
    first_attribute = 0;
  retstr->_begin._wrap._attr = first_attribute;
  retstr->_begin._parent._root = root;
  retstr->_end._wrap._attr = 0;
  retstr->_end._parent._root = root;
  return retstr;
}


// Address: 0x2522ee0 | Name: _ZNK4pugi8xml_nodeeqERKS0_
bool __fastcall pugi::xml_node::operator==(const pugi::xml_node *this, const pugi::xml_node *r)
{
  return this->_root == r->_root;
}


// Address: 0x2522ef0 | Name: _ZNK4pugi8xml_nodeneERKS0_
bool __fastcall pugi::xml_node::operator!=(const pugi::xml_node *this, const pugi::xml_node *r)
{
  return this->_root != r->_root;
}


// Address: 0x2522f00 | Name: _ZNK4pugi8xml_nodeltERKS0_
bool __fastcall pugi::xml_node::operator<(const pugi::xml_node *this, const pugi::xml_node *r)
{
  return this->_root < r->_root;
}


// Address: 0x2522f10 | Name: _ZNK4pugi8xml_nodegtERKS0_
bool __fastcall pugi::xml_node::operator>(const pugi::xml_node *this, const pugi::xml_node *r)
{
  return this->_root > r->_root;
}


// Address: 0x2522f20 | Name: _ZNK4pugi8xml_nodeleERKS0_
bool __fastcall pugi::xml_node::operator<=(const pugi::xml_node *this, const pugi::xml_node *r)
{
  return this->_root <= r->_root;
}


// Address: 0x2522f30 | Name: _ZNK4pugi8xml_nodegeERKS0_
bool __fastcall pugi::xml_node::operator>=(const pugi::xml_node *this, const pugi::xml_node *r)
{
  return this->_root >= r->_root;
}


// Address: 0x2522f40 | Name: _ZNK4pugi8xml_node5emptyEv
bool __fastcall pugi::xml_node::empty(const pugi::xml_node *this)
{
  return this->_root == 0;
}


// Address: 0x2522f50 | Name: _ZNK4pugi8xml_node4nameEv
const pugi::char_t *__fastcall pugi::xml_node::name(const pugi::xml_node *this)
{
  const pugi::char_t *result; // rax

  if ( !this->_root )
    return (const pugi::char_t *)&uri_string;
  result = (const pugi::char_t *)&uri_string;
  if ( this->_root->name )
    return this->_root->name;
  return result;
}


// Address: 0x2522f80 | Name: _ZNK4pugi8xml_node4typeEv
pugi::xml_node_type __fastcall pugi::xml_node::type(const pugi::xml_node *this)
{
  if ( this->_root )
    return this->_root->header & 0xF;
  else
    return pugi::xml_node_type::node_null;
}


// Address: 0x2522fa0 | Name: _ZNK4pugi8xml_node5valueEv
const pugi::char_t *__fastcall pugi::xml_node::value(const pugi::xml_node *this)
{
  const pugi::char_t *result; // rax

  if ( !this->_root )
    return (const pugi::char_t *)&uri_string;
  result = (const pugi::char_t *)&uri_string;
  if ( this->_root->value )
    return this->_root->value;
  return result;
}


// Address: 0x2522fd0 | Name: _ZNK4pugi8xml_node9attributeEPKc
pugi::xml_attribute __fastcall pugi::xml_node::attribute(const pugi::xml_node *this, const pugi::char_t *name_)
{
  pugi::xml_attribute_struct *first_attribute; // rbx
  const char *name; // rsi

  if ( !this->_root )
    return 0;
  first_attribute = this->_root->first_attribute;
  if ( !first_attribute )
    return 0;
  while ( 1 )
  {
    name = first_attribute->name;
    if ( name )
    {
      if ( !strcmp(name_, name) )
        break;
    }
    first_attribute = first_attribute->next_attribute;
    if ( !first_attribute )
      return 0;
  }
  return (pugi::xml_attribute)first_attribute;
}


// Address: 0x2523020 | Name: _ZNK4pugi8xml_node12next_siblingEPKc
pugi::xml_node __fastcall pugi::xml_node::next_sibling(const pugi::xml_node *this, const pugi::char_t *name_)
{
  pugi::xml_node_struct *next_sibling; // rbx
  const char *name; // rsi

  if ( !this->_root )
    return 0;
  next_sibling = this->_root->next_sibling;
  if ( !next_sibling )
    return 0;
  while ( 1 )
  {
    name = next_sibling->name;
    if ( name )
    {
      if ( !strcmp(name_, name) )
        break;
    }
    next_sibling = next_sibling->next_sibling;
    if ( !next_sibling )
      return 0;
  }
  return (pugi::xml_node)next_sibling;
}


// Address: 0x2523070 | Name: _ZNK4pugi8xml_node12next_siblingEv
pugi::xml_node __fastcall pugi::xml_node::next_sibling(const pugi::xml_node *this)
{
  if ( this->_root )
    return (pugi::xml_node)this->_root->next_sibling;
  else
    return 0;
}


// Address: 0x2523080 | Name: _ZNK4pugi8xml_node16previous_siblingEPKc
pugi::xml_node __fastcall pugi::xml_node::previous_sibling(const pugi::xml_node *this, const pugi::char_t *name_)
{
  pugi::xml_node_struct *prev_sibling_c; // rbx
  const char *name; // rsi

  if ( !this->_root )
    return 0;
  prev_sibling_c = this->_root->prev_sibling_c;
  if ( !prev_sibling_c->next_sibling )
    return 0;
  while ( 1 )
  {
    name = prev_sibling_c->name;
    if ( name )
    {
      if ( !strcmp(name_, name) )
        break;
    }
    prev_sibling_c = prev_sibling_c->prev_sibling_c;
    if ( !prev_sibling_c->next_sibling )
      return 0;
  }
  return (pugi::xml_node)prev_sibling_c;
}


// Address: 0x25230d0 | Name: _ZNK4pugi8xml_node9attributeEPKcRNS_13xml_attributeE
pugi::xml_attribute __fastcall pugi::xml_node::attribute(
        const pugi::xml_node *this,
        const pugi::char_t *name_,
        pugi::xml_attribute *hint_)
{
  pugi::xml_node_struct *root; // rbx
  pugi::xml_attribute_struct *attr; // r12
  pugi::xml_attribute_struct *v7; // r13
  const char *name; // rsi
  pugi::xml_attribute v9; // rbx
  const char *v10; // rsi

  root = this->_root;
  if ( !this->_root )
    return 0;
  attr = hint_->_attr;
  if ( hint_->_attr )
  {
    v7 = hint_->_attr;
    while ( 1 )
    {
      name = v7->name;
      if ( name )
      {
        if ( !strcmp(name_, name) )
          break;
      }
      v7 = v7->next_attribute;
      if ( !v7 )
        goto LABEL_7;
    }
    hint_->_attr = v7->next_attribute;
  }
  else
  {
LABEL_7:
    v9._attr = root->first_attribute;
    v7 = 0;
    if ( v9._attr && v9._attr != attr )
    {
      v7 = 0;
      while ( 1 )
      {
        v10 = v9._attr->name;
        if ( v10 )
        {
          if ( !strcmp(name_, v10) )
            break;
        }
        v9._attr = v9._attr->next_attribute;
        if ( !v9._attr || v9._attr == attr )
          return (pugi::xml_attribute)v7;
      }
      hint_->_attr = v9._attr->next_attribute;
      return v9;
    }
  }
  return (pugi::xml_attribute)v7;
}


// Address: 0x2523190 | Name: _ZNK4pugi8xml_node16previous_siblingEv
pugi::xml_node __fastcall pugi::xml_node::previous_sibling(const pugi::xml_node *this)
{
  pugi::xml_node result; // rax

  if ( !this->_root )
    return 0;
  result._root = this->_root->prev_sibling_c;
  if ( !result._root->next_sibling )
    return 0;
  return result;
}


// Address: 0x25231b0 | Name: _ZNK4pugi8xml_node6parentEv
pugi::xml_node __fastcall pugi::xml_node::parent(const pugi::xml_node *this)
{
  if ( this->_root )
    return (pugi::xml_node)this->_root->parent;
  else
    return 0;
}


// Address: 0x25231c0 | Name: _ZNK4pugi8xml_node4rootEv
pugi::xml_node __fastcall pugi::xml_node::root(const pugi::xml_node *this)
{
  __int64 v1; // rcx
  pugi::xml_node result; // rax

  if ( !this->_root )
    return 0;
  v1 = *(uintptr_t *)((char *)&this->_root->header - (this->_root->header >> 8));
  result._root = (pugi::xml_node_struct *)(v1 - 64);
  if ( !v1 )
    return 0;
  return result;
}


// Address: 0x25231f0 | Name: _ZNK4pugi8xml_node4textEv
pugi::xml_text __fastcall pugi::xml_node::text(const pugi::xml_node *this)
{
  return (pugi::xml_text)this->_root;
}


// Address: 0x2523200 | Name: _ZNK4pugi8xml_node11child_valueEv
const pugi::char_t *__fastcall pugi::xml_node::child_value(const pugi::xml_node *this)
{
  pugi::xml_node_struct *root; // rdx
  const pugi::char_t *result; // rax
  pugi::xml_node_struct *first_child; // rdx

  root = this->_root;
  if ( !this->_root )
    return (const pugi::char_t *)&uri_string;
  if ( (root->header & 0xF) != 2 || (result = root->value) == 0 )
  {
    first_child = root->first_child;
    if ( !first_child )
      return (const pugi::char_t *)&uri_string;
    while ( 1 )
    {
      if ( (first_child->header & 0xF) - 3 <= 1 )
      {
        result = first_child->value;
        if ( result )
          break;
      }
      first_child = first_child->next_sibling;
      if ( !first_child )
        return (const pugi::char_t *)&uri_string;
    }
  }
  return result;
}


// Address: 0x2523260 | Name: _ZNK4pugi8xml_node11child_valueEPKc
const pugi::char_t *__fastcall pugi::xml_node::child_value(const pugi::xml_node *this, const pugi::char_t *name_)
{
  pugi::xml_node_struct *first_child; // rbx
  const char *name; // rsi
  const pugi::char_t *result; // rax
  pugi::xml_node_struct *v6; // rcx

  if ( !this->_root )
    return (const pugi::char_t *)&uri_string;
  first_child = this->_root->first_child;
  if ( !first_child )
    return (const pugi::char_t *)&uri_string;
  while ( 1 )
  {
    name = first_child->name;
    if ( name )
    {
      if ( !strcmp(name_, name) )
        break;
    }
    first_child = first_child->next_sibling;
    if ( !first_child )
      return (const pugi::char_t *)&uri_string;
  }
  if ( (first_child->header & 0xF) != 2 || (result = first_child->value) == 0 )
  {
    v6 = first_child->first_child;
    if ( !v6 )
      return (const pugi::char_t *)&uri_string;
    while ( 1 )
    {
      if ( (v6->header & 0xF) - 3 <= 1 )
      {
        result = v6->value;
        if ( result )
          break;
      }
      v6 = v6->next_sibling;
      if ( !v6 )
        return (const pugi::char_t *)&uri_string;
    }
  }
  return result;
}


// Address: 0x25232f0 | Name: _ZNK4pugi8xml_node15first_attributeEv
pugi::xml_attribute __fastcall pugi::xml_node::first_attribute(const pugi::xml_node *this)
{
  if ( this->_root )
    return (pugi::xml_attribute)this->_root->first_attribute;
  else
    return 0;
}


// Address: 0x2523300 | Name: _ZNK4pugi8xml_node14last_attributeEv
pugi::xml_attribute __fastcall pugi::xml_node::last_attribute(const pugi::xml_node *this)
{
  pugi::xml_attribute_struct *first_attribute; // rax

  if ( !this->_root )
    return 0;
  first_attribute = this->_root->first_attribute;
  if ( first_attribute )
    return (pugi::xml_attribute)first_attribute->prev_attribute_c;
  else
    return 0;
}


// Address: 0x2523320 | Name: _ZNK4pugi8xml_node11first_childEv
pugi::xml_node __fastcall pugi::xml_node::first_child(const pugi::xml_node *this)
{
  if ( this->_root )
    return (pugi::xml_node)this->_root->first_child;
  else
    return 0;
}


// Address: 0x2523330 | Name: _ZNK4pugi8xml_node10last_childEv
pugi::xml_node __fastcall pugi::xml_node::last_child(const pugi::xml_node *this)
{
  pugi::xml_node_struct *first_child; // rax

  if ( !this->_root )
    return 0;
  first_child = this->_root->first_child;
  if ( first_child )
    return (pugi::xml_node)first_child->prev_sibling_c;
  else
    return 0;
}


// Address: 0x2523350 | Name: _ZN4pugi8xml_node8set_nameEPKc
bool __fastcall pugi::xml_node::set_name(pugi::xml_node *this, const pugi::char_t *rhs)
{
  pugi::xml_node_struct *root; // rbx
  int v3; // ecx
  size_t v4; // rax

  root = this->_root;
  if ( !this->_root )
    return 0;
  if ( (char)(16 * LOBYTE(root->header)) >> 4 < 0 )
    return 0;
  v3 = 196;
  if ( !_bittest(&v3, root->header & 0xF) )
    return 0;
  v4 = strlen(rhs);
  return pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(
           &root->name,
           &root->header,
           0x20u,
           rhs,
           v4);
}


// Address: 0x25233b0 | Name: _ZN4pugi8xml_node9set_valueEPKc
bool __fastcall pugi::xml_node::set_value(pugi::xml_node *this, const pugi::char_t *rhs)
{
  pugi::xml_node_struct *root; // rbx
  char v3; // al
  size_t v4; // rax

  root = this->_root;
  if ( !this->_root )
    return 0;
  v3 = root->header & 0xF;
  if ( (unsigned __int8)(v3 - 3) >= 4u && v3 != 8 )
    return 0;
  v4 = strlen(rhs);
  return pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(
           &root->value,
           &root->header,
           0x10u,
           rhs,
           v4);
}


// Address: 0x2523410 | Name: _ZN4pugi8xml_node16append_attributeEPKc
pugi::xml_attribute __fastcall pugi::xml_node::append_attribute(pugi::xml_node *this, const pugi::char_t *name_)
{
  pugi::impl::`anonymous namespace'::xml_memory_page *v2; // rax
  pugi::xml_node_struct *root; // rax
  char v5; // cl
  pugi::impl::`anonymous namespace'::xml_allocator *v6; // rdi
  size_t busy_size; // rcx
  pugi::impl::`anonymous namespace'::xml_memory_page *v8; // rax
  pugi::xml_attribute v9; // rbx
  pugi::xml_attribute_struct *first_attribute; // rax
  pugi::xml_attribute_struct *prev_attribute_c; // rcx
  pugi::xml_attribute_struct **p_prev_attribute_c; // rax
  size_t v13; // rax
  pugi::xml_attribute_struct *v14; // rax
  pugi::impl::`anonymous namespace'::xml_memory_page *v16; // [rsp+0h] [rbp-28h] BYREF

  v16 = v2;
  root = this->_root;
  if ( !this->_root )
    return 0;
  v5 = root->header & 0xF;
  if ( v5 != 7 && v5 != 2 )
    return 0;
  v6 = *(pugi::impl::`anonymous namespace'::xml_allocator **)((char *)&root->header - (root->header >> 8));
  busy_size = v6->_busy_size;
  if ( busy_size + 48 > 0x7FD8 )
  {
    v14 = (pugi::xml_attribute_struct *)pugi::impl::`anonymous namespace'::xml_allocator::allocate_memory_oob(
                                          v6,
                                          0x30u,
                                          &v16);
    if ( v14 )
    {
      v9._attr = v14;
      v8 = v16;
      goto LABEL_6;
    }
    return 0;
  }
  v8 = v6->_root;
  v9._attr = (pugi::xml_attribute_struct *)((char *)&v6->_root[1] + busy_size);
  v6->_busy_size = busy_size + 48;
  v16 = v8;
LABEL_6:
  *(_OWORD *)&v9._attr->handle = 0;
  *(_OWORD *)&v9._attr->name = 0;
  v9._attr->next_attribute = 0;
  v9._attr->header = ((char *)v9._attr - (char *)v8) << 8;
  first_attribute = this->_root->first_attribute;
  if ( first_attribute )
  {
    prev_attribute_c = first_attribute->prev_attribute_c;
    p_prev_attribute_c = &first_attribute->prev_attribute_c;
    prev_attribute_c->next_attribute = v9._attr;
    v9._attr->prev_attribute_c = prev_attribute_c;
  }
  else
  {
    this->_root->first_attribute = v9._attr;
    p_prev_attribute_c = &v9._attr->prev_attribute_c;
  }
  *p_prev_attribute_c = v9._attr;
  v13 = strlen(name_);
  pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(
    &v9._attr->name,
    &v9._attr->header,
    0x20u,
    name_,
    v13);
  return v9;
}


// Address: 0x2523510 | Name: _ZN4pugi8xml_node17prepend_attributeEPKc
pugi::xml_attribute __fastcall pugi::xml_node::prepend_attribute(pugi::xml_node *this, const pugi::char_t *name_)
{
  pugi::impl::`anonymous namespace'::xml_memory_page *v2; // rax
  pugi::xml_node_struct *root; // rax
  char v5; // cl
  pugi::impl::`anonymous namespace'::xml_allocator *v6; // rdi
  size_t busy_size; // rcx
  pugi::impl::`anonymous namespace'::xml_memory_page *v8; // rax
  pugi::xml_attribute v9; // rbx
  pugi::xml_node_struct *v10; // rax
  pugi::xml_attribute_struct *first_attribute; // rcx
  pugi::xml_attribute_struct **p_prev_attribute_c; // rdx
  size_t v13; // rax
  pugi::xml_attribute_struct *v14; // rax
  pugi::impl::`anonymous namespace'::xml_memory_page *v16; // [rsp+0h] [rbp-28h] BYREF

  v16 = v2;
  root = this->_root;
  if ( !this->_root )
    return 0;
  v5 = root->header & 0xF;
  if ( v5 != 7 && v5 != 2 )
    return 0;
  v6 = *(pugi::impl::`anonymous namespace'::xml_allocator **)((char *)&root->header - (root->header >> 8));
  busy_size = v6->_busy_size;
  if ( busy_size + 48 > 0x7FD8 )
  {
    v14 = (pugi::xml_attribute_struct *)pugi::impl::`anonymous namespace'::xml_allocator::allocate_memory_oob(
                                          v6,
                                          0x30u,
                                          &v16);
    if ( v14 )
    {
      v9._attr = v14;
      v8 = v16;
      goto LABEL_6;
    }
    return 0;
  }
  v8 = v6->_root;
  v9._attr = (pugi::xml_attribute_struct *)((char *)&v6->_root[1] + busy_size);
  v6->_busy_size = busy_size + 48;
  v16 = v8;
LABEL_6:
  *(_OWORD *)&v9._attr->handle = 0;
  *(_OWORD *)&v9._attr->name = 0;
  v9._attr->next_attribute = 0;
  v9._attr->header = ((char *)v9._attr - (char *)v8) << 8;
  v10 = this->_root;
  first_attribute = this->_root->first_attribute;
  if ( first_attribute )
  {
    p_prev_attribute_c = &first_attribute->prev_attribute_c;
    v9._attr->prev_attribute_c = first_attribute->prev_attribute_c;
  }
  else
  {
    p_prev_attribute_c = &v9._attr->prev_attribute_c;
  }
  *p_prev_attribute_c = v9._attr;
  v9._attr->next_attribute = first_attribute;
  v10->first_attribute = v9._attr;
  v13 = strlen(name_);
  pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(
    &v9._attr->name,
    &v9._attr->header,
    0x20u,
    name_,
    v13);
  return v9;
}


// Address: 0x2523610 | Name: _ZN4pugi8xml_node22insert_attribute_afterEPKcRKNS_13xml_attributeE
pugi::xml_attribute __fastcall pugi::xml_node::insert_attribute_after(
        pugi::xml_node *this,
        const pugi::char_t *name_,
        const pugi::xml_attribute *attr)
{
  pugi::xml_node_struct *root; // rax
  char v6; // cl
  pugi::xml_attribute_struct *v7; // rcx
  pugi::xml_attribute_struct *first_attribute; // rdx
  pugi::xml_attribute v9; // rbx
  pugi::impl::`anonymous namespace'::xml_allocator *v10; // rdi
  size_t busy_size; // rcx
  pugi::impl::`anonymous namespace'::xml_memory_page *v12; // rax
  pugi::xml_attribute_struct *v13; // rax
  pugi::xml_attribute_struct *next_attribute; // rcx
  pugi::xml_attribute_struct *v15; // rdx
  size_t v16; // rax
  pugi::xml_attribute_struct *v17; // rax
  pugi::impl::`anonymous namespace'::xml_memory_page *out_page; // [rsp+8h] [rbp-30h] BYREF

  root = this->_root;
  if ( !this->_root )
    return 0;
  v6 = root->header & 0xF;
  if ( v6 != 7 && v6 != 2 )
    return 0;
  v7 = attr->_attr;
  if ( !attr->_attr )
    return 0;
  first_attribute = root->first_attribute;
  v9._attr = 0;
  if ( !first_attribute )
    return v9;
  while ( first_attribute != v7 )
  {
    first_attribute = first_attribute->next_attribute;
    if ( !first_attribute )
      return v9;
  }
  v10 = *(pugi::impl::`anonymous namespace'::xml_allocator **)((char *)&root->header - (root->header >> 8));
  busy_size = v10->_busy_size;
  if ( busy_size + 48 > 0x7FD8 )
  {
    v17 = (pugi::xml_attribute_struct *)pugi::impl::`anonymous namespace'::xml_allocator::allocate_memory_oob(
                                          v10,
                                          0x30u,
                                          &out_page);
    if ( v17 )
    {
      v9._attr = v17;
      v12 = out_page;
      goto LABEL_11;
    }
    return 0;
  }
  v12 = v10->_root;
  v9._attr = (pugi::xml_attribute_struct *)((char *)&v10->_root[1] + busy_size);
  v10->_busy_size = busy_size + 48;
  out_page = v12;
LABEL_11:
  *(_OWORD *)&v9._attr->handle = 0;
  *(_OWORD *)&v9._attr->name = 0;
  v9._attr->next_attribute = 0;
  v9._attr->header = ((char *)v9._attr - (char *)v12) << 8;
  v13 = attr->_attr;
  next_attribute = attr->_attr->next_attribute;
  v15 = next_attribute;
  if ( !next_attribute )
    v15 = this->_root->first_attribute;
  v15->prev_attribute_c = v9._attr;
  v9._attr->next_attribute = next_attribute;
  v9._attr->prev_attribute_c = v13;
  v13->next_attribute = v9._attr;
  v16 = strlen(name_);
  pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(
    &v9._attr->name,
    &v9._attr->header,
    0x20u,
    name_,
    v16);
  return v9;
}


// Address: 0x2523760 | Name: _ZN4pugi8xml_node23insert_attribute_beforeEPKcRKNS_13xml_attributeE
pugi::xml_attribute __fastcall pugi::xml_node::insert_attribute_before(
        pugi::xml_node *this,
        const pugi::char_t *name_,
        const pugi::xml_attribute *attr)
{
  pugi::xml_node_struct *root; // rax
  char v6; // cl
  pugi::xml_attribute_struct *v7; // rcx
  pugi::xml_attribute_struct *first_attribute; // rdx
  pugi::xml_attribute v9; // rbx
  pugi::impl::`anonymous namespace'::xml_allocator *v10; // rdi
  size_t busy_size; // rcx
  pugi::impl::`anonymous namespace'::xml_memory_page *v12; // rax
  pugi::xml_attribute_struct *v13; // rax
  pugi::xml_attribute_struct *prev_attribute_c; // rcx
  pugi::xml_attribute_struct **p_next_attribute; // rdx
  size_t v16; // rax
  pugi::xml_attribute_struct *v17; // rax
  pugi::impl::`anonymous namespace'::xml_memory_page *out_page; // [rsp+8h] [rbp-30h] BYREF

  root = this->_root;
  if ( !this->_root )
    return 0;
  v6 = root->header & 0xF;
  if ( v6 != 7 && v6 != 2 )
    return 0;
  v7 = attr->_attr;
  if ( !attr->_attr )
    return 0;
  first_attribute = root->first_attribute;
  v9._attr = 0;
  if ( !first_attribute )
    return v9;
  while ( first_attribute != v7 )
  {
    first_attribute = first_attribute->next_attribute;
    if ( !first_attribute )
      return v9;
  }
  v10 = *(pugi::impl::`anonymous namespace'::xml_allocator **)((char *)&root->header - (root->header >> 8));
  busy_size = v10->_busy_size;
  if ( busy_size + 48 > 0x7FD8 )
  {
    v17 = (pugi::xml_attribute_struct *)pugi::impl::`anonymous namespace'::xml_allocator::allocate_memory_oob(
                                          v10,
                                          0x30u,
                                          &out_page);
    if ( v17 )
    {
      v9._attr = v17;
      v12 = out_page;
      goto LABEL_11;
    }
    return 0;
  }
  v12 = v10->_root;
  v9._attr = (pugi::xml_attribute_struct *)((char *)&v10->_root[1] + busy_size);
  v10->_busy_size = busy_size + 48;
  out_page = v12;
LABEL_11:
  *(_OWORD *)&v9._attr->handle = 0;
  *(_OWORD *)&v9._attr->name = 0;
  v9._attr->next_attribute = 0;
  v9._attr->header = ((char *)v9._attr - (char *)v12) << 8;
  v13 = attr->_attr;
  prev_attribute_c = attr->_attr->prev_attribute_c;
  if ( prev_attribute_c->next_attribute )
    p_next_attribute = &prev_attribute_c->next_attribute;
  else
    p_next_attribute = &this->_root->first_attribute;
  *p_next_attribute = v9._attr;
  v9._attr->prev_attribute_c = prev_attribute_c;
  v9._attr->next_attribute = v13;
  v13->prev_attribute_c = v9._attr;
  v16 = strlen(name_);
  pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(
    &v9._attr->name,
    &v9._attr->header,
    0x20u,
    name_,
    v16);
  return v9;
}


// Address: 0x25238b0 | Name: _ZN4pugi8xml_node11append_copyERKNS_13xml_attributeE
pugi::xml_attribute __fastcall pugi::xml_node::append_copy(pugi::xml_node *this, const pugi::xml_attribute *proto)
{
  pugi::xml_node_struct *root; // rax
  char v4; // cl
  pugi::impl::`anonymous namespace'::xml_allocator *v5; // rdi
  size_t busy_size; // rcx
  pugi::impl::`anonymous namespace'::xml_memory_page *v7; // rax
  pugi::xml_attribute v8; // rbx
  pugi::xml_attribute_struct *first_attribute; // rax
  pugi::xml_attribute_struct *prev_attribute_c; // rcx
  pugi::xml_attribute_struct **p_prev_attribute_c; // rax
  pugi::xml_attribute_struct *v12; // rax
  pugi::impl::`anonymous namespace'::xml_memory_page *out_page; // [rsp+8h] [rbp-20h] BYREF

  if ( !proto->_attr )
    return 0;
  root = this->_root;
  if ( !this->_root )
    return 0;
  v4 = root->header & 0xF;
  if ( v4 != 7 && v4 != 2 )
    return 0;
  v5 = *(pugi::impl::`anonymous namespace'::xml_allocator **)((char *)&root->header - (root->header >> 8));
  busy_size = v5->_busy_size;
  if ( busy_size + 48 > 0x7FD8 )
  {
    v12 = (pugi::xml_attribute_struct *)pugi::impl::`anonymous namespace'::xml_allocator::allocate_memory_oob(
                                          v5,
                                          0x30u,
                                          &out_page);
    if ( v12 )
    {
      v8._attr = v12;
      v7 = out_page;
      goto LABEL_7;
    }
    return 0;
  }
  v7 = v5->_root;
  v8._attr = (pugi::xml_attribute_struct *)((char *)&v5->_root[1] + busy_size);
  v5->_busy_size = busy_size + 48;
  out_page = v7;
LABEL_7:
  *(_OWORD *)&v8._attr->handle = 0;
  *(_OWORD *)&v8._attr->name = 0;
  v8._attr->next_attribute = 0;
  v8._attr->header = ((char *)v8._attr - (char *)v7) << 8;
  first_attribute = this->_root->first_attribute;
  if ( first_attribute )
  {
    prev_attribute_c = first_attribute->prev_attribute_c;
    p_prev_attribute_c = &first_attribute->prev_attribute_c;
    prev_attribute_c->next_attribute = v8._attr;
    v8._attr->prev_attribute_c = prev_attribute_c;
  }
  else
  {
    this->_root->first_attribute = v8._attr;
    p_prev_attribute_c = &v8._attr->prev_attribute_c;
  }
  *p_prev_attribute_c = v8._attr;
  pugi::impl::`anonymous namespace'::node_copy_attribute(v8._attr, proto->_attr);
  return v8;
}


// Address: 0x25239a0 | Name: _ZN4pugi4impl12_GLOBAL__N_119node_copy_attributeEPNS_20xml_attribute_structES3_
void __fastcall pugi::impl::`anonymous namespace'::node_copy_attribute(
        pugi::xml_attribute_struct *da,
        pugi::xml_attribute_struct *sa)
{
  uintptr_t header; // rax
  __int64 v3; // r13
  pugi::char_t *name; // r15
  size_t v5; // rax
  pugi::char_t *value; // r15
  size_t v7; // rax

  header = da->header;
  v3 = 0;
  name = sa->name;
  if ( *(uintptr_t *)((char *)&da->header - (da->header >> 8)) == *(uintptr_t *)((char *)&sa->header - (sa->header >> 8)) )
    v3 = *(uintptr_t *)((char *)&da->header - (da->header >> 8));
  if ( name )
  {
    if ( (sa->header & 0x20) != 0 || !v3 )
    {
      v5 = strlen(sa->name);
      pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(&da->name, &da->header, 0x20u, name, v5);
    }
    else
    {
      da->name = name;
      da->header = header | 0x40;
      LOBYTE(sa->header) |= 0x40u;
    }
  }
  value = sa->value;
  if ( value )
  {
    if ( !v3 || (sa->header & 0x10) != 0 )
    {
      v7 = strlen(value);
      pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(&da->value, &da->header, 0x10u, value, v7);
    }
    else
    {
      da->value = value;
      LOBYTE(da->header) |= 0x40u;
      LOBYTE(sa->header) |= 0x40u;
    }
  }
}


// Address: 0x2523a70 | Name: _ZN4pugi8xml_node12prepend_copyERKNS_13xml_attributeE
pugi::xml_attribute __fastcall pugi::xml_node::prepend_copy(pugi::xml_node *this, const pugi::xml_attribute *proto)
{
  pugi::xml_node_struct *root; // rax
  char v4; // cl
  pugi::impl::`anonymous namespace'::xml_allocator *v5; // rdi
  size_t busy_size; // rcx
  pugi::impl::`anonymous namespace'::xml_memory_page *v7; // rax
  pugi::xml_attribute v8; // rbx
  pugi::xml_node_struct *v9; // rax
  pugi::xml_attribute_struct *first_attribute; // rcx
  pugi::xml_attribute_struct **p_prev_attribute_c; // rdx
  pugi::xml_attribute_struct *v12; // rax
  pugi::impl::`anonymous namespace'::xml_memory_page *out_page; // [rsp+8h] [rbp-20h] BYREF

  if ( !proto->_attr )
    return 0;
  root = this->_root;
  if ( !this->_root )
    return 0;
  v4 = root->header & 0xF;
  if ( v4 != 7 && v4 != 2 )
    return 0;
  v5 = *(pugi::impl::`anonymous namespace'::xml_allocator **)((char *)&root->header - (root->header >> 8));
  busy_size = v5->_busy_size;
  if ( busy_size + 48 > 0x7FD8 )
  {
    v12 = (pugi::xml_attribute_struct *)pugi::impl::`anonymous namespace'::xml_allocator::allocate_memory_oob(
                                          v5,
                                          0x30u,
                                          &out_page);
    if ( v12 )
    {
      v8._attr = v12;
      v7 = out_page;
      goto LABEL_7;
    }
    return 0;
  }
  v7 = v5->_root;
  v8._attr = (pugi::xml_attribute_struct *)((char *)&v5->_root[1] + busy_size);
  v5->_busy_size = busy_size + 48;
  out_page = v7;
LABEL_7:
  *(_OWORD *)&v8._attr->handle = 0;
  *(_OWORD *)&v8._attr->name = 0;
  v8._attr->next_attribute = 0;
  v8._attr->header = ((char *)v8._attr - (char *)v7) << 8;
  v9 = this->_root;
  first_attribute = this->_root->first_attribute;
  if ( first_attribute )
  {
    p_prev_attribute_c = &first_attribute->prev_attribute_c;
    v8._attr->prev_attribute_c = first_attribute->prev_attribute_c;
  }
  else
  {
    p_prev_attribute_c = &v8._attr->prev_attribute_c;
  }
  *p_prev_attribute_c = v8._attr;
  v8._attr->next_attribute = first_attribute;
  v9->first_attribute = v8._attr;
  pugi::impl::`anonymous namespace'::node_copy_attribute(v8._attr, proto->_attr);
  return v8;
}


// Address: 0x2523b60 | Name: _ZN4pugi8xml_node17insert_copy_afterERKNS_13xml_attributeES3_
pugi::xml_attribute __fastcall pugi::xml_node::insert_copy_after(
        pugi::xml_node *this,
        const pugi::xml_attribute *proto,
        const pugi::xml_attribute *attr)
{
  pugi::impl::`anonymous namespace'::xml_memory_page *v3; // rax
  pugi::xml_node_struct *root; // rax
  char v7; // cl
  pugi::xml_attribute_struct *v8; // rcx
  pugi::xml_attribute_struct *first_attribute; // rdx
  pugi::xml_attribute v10; // rbx
  pugi::impl::`anonymous namespace'::xml_allocator *v11; // rdi
  size_t busy_size; // rcx
  pugi::impl::`anonymous namespace'::xml_memory_page *v13; // rax
  pugi::xml_attribute_struct *v14; // rax
  pugi::xml_attribute_struct *next_attribute; // rcx
  pugi::xml_attribute_struct *v16; // rdx
  pugi::xml_attribute_struct *v17; // rax
  pugi::impl::`anonymous namespace'::xml_memory_page *v19; // [rsp+0h] [rbp-28h] BYREF

  v19 = v3;
  if ( !proto->_attr )
    return 0;
  root = this->_root;
  if ( !this->_root )
    return 0;
  v7 = root->header & 0xF;
  if ( v7 != 7 && v7 != 2 )
    return 0;
  v8 = attr->_attr;
  if ( !attr->_attr )
    return 0;
  first_attribute = root->first_attribute;
  v10._attr = 0;
  if ( !first_attribute )
    return v10;
  while ( first_attribute != v8 )
  {
    first_attribute = first_attribute->next_attribute;
    if ( !first_attribute )
      return v10;
  }
  v11 = *(pugi::impl::`anonymous namespace'::xml_allocator **)((char *)&root->header - (root->header >> 8));
  busy_size = v11->_busy_size;
  if ( busy_size + 48 > 0x7FD8 )
  {
    v17 = (pugi::xml_attribute_struct *)pugi::impl::`anonymous namespace'::xml_allocator::allocate_memory_oob(
                                          v11,
                                          0x30u,
                                          &v19);
    if ( v17 )
    {
      v10._attr = v17;
      v13 = v19;
      goto LABEL_12;
    }
    return 0;
  }
  v13 = v11->_root;
  v10._attr = (pugi::xml_attribute_struct *)((char *)&v11->_root[1] + busy_size);
  v11->_busy_size = busy_size + 48;
  v19 = v13;
LABEL_12:
  *(_OWORD *)&v10._attr->handle = 0;
  *(_OWORD *)&v10._attr->name = 0;
  v10._attr->next_attribute = 0;
  v10._attr->header = ((char *)v10._attr - (char *)v13) << 8;
  v14 = attr->_attr;
  next_attribute = attr->_attr->next_attribute;
  v16 = next_attribute;
  if ( !next_attribute )
    v16 = this->_root->first_attribute;
  v16->prev_attribute_c = v10._attr;
  v10._attr->next_attribute = next_attribute;
  v10._attr->prev_attribute_c = v14;
  v14->next_attribute = v10._attr;
  pugi::impl::`anonymous namespace'::node_copy_attribute(v10._attr, proto->_attr);
  return v10;
}


// Address: 0x2523c90 | Name: _ZN4pugi8xml_node18insert_copy_beforeERKNS_13xml_attributeES3_
pugi::xml_attribute __fastcall pugi::xml_node::insert_copy_before(
        pugi::xml_node *this,
        const pugi::xml_attribute *proto,
        const pugi::xml_attribute *attr)
{
  pugi::impl::`anonymous namespace'::xml_memory_page *v3; // rax
  pugi::xml_node_struct *root; // rax
  char v7; // cl
  pugi::xml_attribute_struct *v8; // rcx
  pugi::xml_attribute_struct *first_attribute; // rdx
  pugi::xml_attribute v10; // rbx
  pugi::impl::`anonymous namespace'::xml_allocator *v11; // rdi
  size_t busy_size; // rcx
  pugi::impl::`anonymous namespace'::xml_memory_page *v13; // rax
  pugi::xml_attribute_struct *v14; // rax
  pugi::xml_attribute_struct *prev_attribute_c; // rcx
  pugi::xml_attribute_struct **p_next_attribute; // rdx
  pugi::xml_attribute_struct *v17; // rax
  pugi::impl::`anonymous namespace'::xml_memory_page *v19; // [rsp+0h] [rbp-28h] BYREF

  v19 = v3;
  if ( !proto->_attr )
    return 0;
  root = this->_root;
  if ( !this->_root )
    return 0;
  v7 = root->header & 0xF;
  if ( v7 != 7 && v7 != 2 )
    return 0;
  v8 = attr->_attr;
  if ( !attr->_attr )
    return 0;
  first_attribute = root->first_attribute;
  v10._attr = 0;
  if ( !first_attribute )
    return v10;
  while ( first_attribute != v8 )
  {
    first_attribute = first_attribute->next_attribute;
    if ( !first_attribute )
      return v10;
  }
  v11 = *(pugi::impl::`anonymous namespace'::xml_allocator **)((char *)&root->header - (root->header >> 8));
  busy_size = v11->_busy_size;
  if ( busy_size + 48 > 0x7FD8 )
  {
    v17 = (pugi::xml_attribute_struct *)pugi::impl::`anonymous namespace'::xml_allocator::allocate_memory_oob(
                                          v11,
                                          0x30u,
                                          &v19);
    if ( v17 )
    {
      v10._attr = v17;
      v13 = v19;
      goto LABEL_12;
    }
    return 0;
  }
  v13 = v11->_root;
  v10._attr = (pugi::xml_attribute_struct *)((char *)&v11->_root[1] + busy_size);
  v11->_busy_size = busy_size + 48;
  v19 = v13;
LABEL_12:
  *(_OWORD *)&v10._attr->handle = 0;
  *(_OWORD *)&v10._attr->name = 0;
  v10._attr->next_attribute = 0;
  v10._attr->header = ((char *)v10._attr - (char *)v13) << 8;
  v14 = attr->_attr;
  prev_attribute_c = attr->_attr->prev_attribute_c;
  if ( prev_attribute_c->next_attribute )
    p_next_attribute = &prev_attribute_c->next_attribute;
  else
    p_next_attribute = &this->_root->first_attribute;
  *p_next_attribute = v10._attr;
  v10._attr->prev_attribute_c = prev_attribute_c;
  v10._attr->next_attribute = v14;
  v14->prev_attribute_c = v10._attr;
  pugi::impl::`anonymous namespace'::node_copy_attribute(v10._attr, proto->_attr);
  return v10;
}


// Address: 0x2523dc0 | Name: _ZN4pugi8xml_node12append_childENS_13xml_node_typeE
pugi::xml_node __fastcall pugi::xml_node::append_child(pugi::xml_node *this, pugi::xml_node_type type_)
{
  pugi::xml_node_struct *root; // rax
  pugi::xml_node v3; // rbx
  __int64 v4; // rdx
  pugi::impl::`anonymous namespace'::xml_allocator **v7; // rax
  pugi::impl::`anonymous namespace'::xml_allocator *v8; // rdi
  size_t busy_size; // rcx
  pugi::impl::`anonymous namespace'::xml_memory_page *v10; // rax
  pugi::xml_node_struct *v11; // rcx
  pugi::xml_node_struct *first_child; // rax
  pugi::xml_node_struct *prev_sibling_c; // rcx
  pugi::xml_node_struct **p_prev_sibling_c; // rax
  int v15; // ecx
  pugi::xml_node_struct *v16; // rax
  pugi::impl::`anonymous namespace'::xml_memory_page *out_page; // [rsp+8h] [rbp-20h] BYREF

  root = this->_root;
  if ( !this->_root )
    return 0;
  v3._root = 0;
  if ( (unsigned int)type_ >= pugi::xml_node_type::node_element )
  {
    v4 = root->header & 0xF;
    if ( (unsigned int)(v4 - 1) <= 1 )
    {
      if ( (unsigned int)(type_ - 7) <= 1 && (_DWORD)v4 != 1 )
        return 0;
      v7 = (pugi::impl::`anonymous namespace'::xml_allocator **)((char *)root - (root->header >> 8));
      v8 = *v7;
      busy_size = (*v7)->_busy_size;
      if ( busy_size + 64 > 0x7FD8 )
      {
        v16 = (pugi::xml_node_struct *)pugi::impl::`anonymous namespace'::xml_allocator::allocate_memory_oob(
                                         v8,
                                         0x40u,
                                         &out_page);
        if ( !v16 )
          return 0;
        v3._root = v16;
        v10 = out_page;
      }
      else
      {
        v10 = v8->_root;
        v3._root = (pugi::xml_node_struct *)((char *)&v8->_root[1] + busy_size);
        v8->_busy_size = busy_size + 64;
        out_page = v10;
      }
      *(_OWORD *)&v3._root->prev_sibling_c = 0;
      *(_OWORD *)&v3._root->parent = 0;
      *(_OWORD *)&v3._root->name = 0;
      v3._root->first_attribute = 0;
      v3._root->header = (((char *)v3._root - (char *)v10) << 8) | (unsigned int)type_;
      v11 = this->_root;
      v3._root->parent = this->_root;
      first_child = v11->first_child;
      if ( first_child )
      {
        prev_sibling_c = first_child->prev_sibling_c;
        p_prev_sibling_c = &first_child->prev_sibling_c;
        prev_sibling_c->next_sibling = v3._root;
        v3._root->prev_sibling_c = prev_sibling_c;
      }
      else
      {
        v11->first_child = v3._root;
        p_prev_sibling_c = &v3._root->prev_sibling_c;
      }
      *p_prev_sibling_c = v3._root;
      if ( type_ == pugi::xml_node_type::node_declaration )
      {
        v15 = 196;
        if ( _bittest(&v15, 7u) )
          pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(
            &v3._root->name,
            &v3._root->header,
            0x20u,
            "xml",
            3u);
      }
    }
  }
  return v3;
}


// Address: 0x2523f10 | Name: _ZN4pugi8xml_node13prepend_childENS_13xml_node_typeE
pugi::xml_node __fastcall pugi::xml_node::prepend_child(pugi::xml_node *this, pugi::xml_node_type type_)
{
  pugi::xml_node_struct *root; // rax
  pugi::xml_node v3; // rbx
  __int64 v4; // rdx
  pugi::impl::`anonymous namespace'::xml_allocator **v7; // rax
  pugi::impl::`anonymous namespace'::xml_allocator *v8; // rdi
  size_t busy_size; // rcx
  pugi::impl::`anonymous namespace'::xml_memory_page *v10; // rax
  pugi::xml_node_struct *v11; // rax
  pugi::xml_node_struct *first_child; // rcx
  pugi::xml_node_struct **p_prev_sibling_c; // rdx
  int v14; // ecx
  pugi::xml_node_struct *v15; // rax
  pugi::impl::`anonymous namespace'::xml_memory_page *out_page; // [rsp+8h] [rbp-20h] BYREF

  root = this->_root;
  if ( !this->_root )
    return 0;
  v3._root = 0;
  if ( (unsigned int)type_ >= pugi::xml_node_type::node_element )
  {
    v4 = root->header & 0xF;
    if ( (unsigned int)(v4 - 1) <= 1 )
    {
      if ( (unsigned int)(type_ - 7) <= 1 && (_DWORD)v4 != 1 )
        return 0;
      v7 = (pugi::impl::`anonymous namespace'::xml_allocator **)((char *)root - (root->header >> 8));
      v8 = *v7;
      busy_size = (*v7)->_busy_size;
      if ( busy_size + 64 > 0x7FD8 )
      {
        v15 = (pugi::xml_node_struct *)pugi::impl::`anonymous namespace'::xml_allocator::allocate_memory_oob(
                                         v8,
                                         0x40u,
                                         &out_page);
        if ( !v15 )
          return 0;
        v3._root = v15;
        v10 = out_page;
      }
      else
      {
        v10 = v8->_root;
        v3._root = (pugi::xml_node_struct *)((char *)&v8->_root[1] + busy_size);
        v8->_busy_size = busy_size + 64;
        out_page = v10;
      }
      *(_OWORD *)&v3._root->prev_sibling_c = 0;
      *(_OWORD *)&v3._root->parent = 0;
      *(_OWORD *)&v3._root->name = 0;
      v3._root->first_attribute = 0;
      v3._root->header = (((char *)v3._root - (char *)v10) << 8) | (unsigned int)type_;
      v11 = this->_root;
      v3._root->parent = this->_root;
      first_child = v11->first_child;
      if ( first_child )
      {
        p_prev_sibling_c = &first_child->prev_sibling_c;
        v3._root->prev_sibling_c = first_child->prev_sibling_c;
      }
      else
      {
        p_prev_sibling_c = &v3._root->prev_sibling_c;
      }
      *p_prev_sibling_c = v3._root;
      v3._root->next_sibling = first_child;
      v11->first_child = v3._root;
      if ( type_ == pugi::xml_node_type::node_declaration )
      {
        v14 = 196;
        if ( _bittest(&v14, 7u) )
          pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(
            &v3._root->name,
            &v3._root->header,
            0x20u,
            "xml",
            3u);
      }
    }
  }
  return v3;
}


// Address: 0x2524060 | Name: _ZN4pugi8xml_node19insert_child_beforeENS_13xml_node_typeERKS0_
pugi::xml_node __fastcall pugi::xml_node::insert_child_before(
        pugi::xml_node *this,
        pugi::xml_node_type type_,
        const pugi::xml_node *node)
{
  pugi::xml_node_struct *root; // rax
  pugi::xml_node v4; // rbx
  __int64 v6; // rdx
  pugi::impl::`anonymous namespace'::xml_allocator **v8; // rax
  pugi::impl::`anonymous namespace'::xml_allocator *v9; // rdi
  size_t busy_size; // rcx
  pugi::impl::`anonymous namespace'::xml_memory_page *v11; // rax
  pugi::xml_node_struct *v12; // rax
  pugi::xml_node_struct *parent; // rcx
  pugi::xml_node_struct *prev_sibling_c; // rdx
  pugi::xml_node_struct **p_first_child; // rcx
  int v16; // ecx
  pugi::xml_node_struct *v17; // rax
  pugi::impl::`anonymous namespace'::xml_memory_page *out_page; // [rsp+8h] [rbp-20h] BYREF

  root = this->_root;
  if ( !this->_root )
    return 0;
  v4._root = 0;
  if ( (unsigned int)type_ < pugi::xml_node_type::node_element )
    return v4;
  v6 = root->header & 0xF;
  if ( (unsigned int)(v6 - 1) > 1 )
    return v4;
  if ( (unsigned int)(type_ - 7) <= 1 && (_DWORD)v6 != 1 || !node->_root || node->_root->parent != root )
    return 0;
  v8 = (pugi::impl::`anonymous namespace'::xml_allocator **)((char *)root - (root->header >> 8));
  v9 = *v8;
  busy_size = (*v8)->_busy_size;
  if ( busy_size + 64 > 0x7FD8 )
  {
    v17 = (pugi::xml_node_struct *)pugi::impl::`anonymous namespace'::xml_allocator::allocate_memory_oob(
                                     v9,
                                     0x40u,
                                     &out_page);
    if ( v17 )
    {
      v4._root = v17;
      v11 = out_page;
      goto LABEL_12;
    }
    return 0;
  }
  v11 = v9->_root;
  v4._root = (pugi::xml_node_struct *)((char *)&v9->_root[1] + busy_size);
  v9->_busy_size = busy_size + 64;
  out_page = v11;
LABEL_12:
  *(_OWORD *)&v4._root->prev_sibling_c = 0;
  *(_OWORD *)&v4._root->parent = 0;
  *(_OWORD *)&v4._root->name = 0;
  v4._root->first_attribute = 0;
  v4._root->header = (((char *)v4._root - (char *)v11) << 8) | (unsigned int)type_;
  v12 = node->_root;
  parent = node->_root->parent;
  v4._root->parent = parent;
  prev_sibling_c = v12->prev_sibling_c;
  p_first_child = &parent->first_child;
  if ( prev_sibling_c->next_sibling )
    p_first_child = &prev_sibling_c->next_sibling;
  *p_first_child = v4._root;
  v4._root->prev_sibling_c = prev_sibling_c;
  v4._root->next_sibling = v12;
  v12->prev_sibling_c = v4._root;
  if ( type_ == pugi::xml_node_type::node_declaration )
  {
    v16 = 196;
    if ( _bittest(&v16, 7u) )
      pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(
        &v4._root->name,
        &v4._root->header,
        0x20u,
        "xml",
        3u);
  }
  return v4;
}


// Address: 0x25241c0 | Name: _ZN4pugi8xml_node18insert_child_afterENS_13xml_node_typeERKS0_
pugi::xml_node __fastcall pugi::xml_node::insert_child_after(
        pugi::xml_node *this,
        pugi::xml_node_type type_,
        const pugi::xml_node *node)
{
  pugi::xml_node_struct *root; // rax
  pugi::xml_node v5; // rbx
  __int64 v7; // rdx
  pugi::impl::`anonymous namespace'::xml_allocator **v9; // rax
  pugi::impl::`anonymous namespace'::xml_allocator *v10; // rdi
  size_t busy_size; // rcx
  pugi::impl::`anonymous namespace'::xml_memory_page *v12; // rax
  pugi::xml_node_struct *v13; // rax
  pugi::xml_node_struct *parent; // rdx
  pugi::xml_node_struct *next_sibling; // rcx
  pugi::xml_node_struct *first_child; // rsi
  int v17; // ecx
  pugi::xml_node_struct *v18; // rax
  pugi::impl::`anonymous namespace'::xml_memory_page *out_page; // [rsp+8h] [rbp-20h] BYREF

  root = this->_root;
  if ( !this->_root )
    return 0;
  v5._root = 0;
  if ( (unsigned int)type_ < pugi::xml_node_type::node_element )
    return v5;
  v7 = root->header & 0xF;
  if ( (unsigned int)(v7 - 1) > 1 )
    return v5;
  if ( (unsigned int)(type_ - 7) <= 1 && (_DWORD)v7 != 1 || !node->_root || node->_root->parent != root )
    return 0;
  v9 = (pugi::impl::`anonymous namespace'::xml_allocator **)((char *)root - (root->header >> 8));
  v10 = *v9;
  busy_size = (*v9)->_busy_size;
  if ( busy_size + 64 > 0x7FD8 )
  {
    v18 = (pugi::xml_node_struct *)pugi::impl::`anonymous namespace'::xml_allocator::allocate_memory_oob(
                                     v10,
                                     0x40u,
                                     &out_page);
    if ( v18 )
    {
      v5._root = v18;
      v12 = out_page;
      goto LABEL_12;
    }
    return 0;
  }
  v12 = v10->_root;
  v5._root = (pugi::xml_node_struct *)((char *)&v10->_root[1] + busy_size);
  v10->_busy_size = busy_size + 64;
  out_page = v12;
LABEL_12:
  *(_OWORD *)&v5._root->prev_sibling_c = 0;
  *(_OWORD *)&v5._root->parent = 0;
  *(_OWORD *)&v5._root->name = 0;
  v5._root->first_attribute = 0;
  v5._root->header = (((char *)v5._root - (char *)v12) << 8) | (unsigned int)type_;
  v13 = node->_root;
  parent = node->_root->parent;
  v5._root->parent = parent;
  next_sibling = v13->next_sibling;
  first_child = next_sibling;
  if ( !next_sibling )
    first_child = parent->first_child;
  first_child->prev_sibling_c = v5._root;
  v5._root->next_sibling = next_sibling;
  v5._root->prev_sibling_c = v13;
  v13->next_sibling = v5._root;
  if ( type_ == pugi::xml_node_type::node_declaration )
  {
    v17 = 196;
    if ( _bittest(&v17, 7u) )
      pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(
        &v5._root->name,
        &v5._root->header,
        0x20u,
        "xml",
        3u);
  }
  return v5;
}


// Address: 0x2524320 | Name: _ZN4pugi8xml_node12append_childEPKc
pugi::xml_node __fastcall pugi::xml_node::append_child(pugi::xml_node *this, const pugi::char_t *name_)
{
  pugi::impl::`anonymous namespace'::xml_memory_page *v2; // rax
  pugi::xml_node_struct *root; // rax
  pugi::xml_node v4; // rbx
  pugi::impl::`anonymous namespace'::xml_allocator **v6; // rax
  pugi::impl::`anonymous namespace'::xml_allocator *v7; // rdi
  size_t busy_size; // rcx
  pugi::impl::`anonymous namespace'::xml_memory_page *v9; // rax
  pugi::xml_node_struct *v10; // rcx
  pugi::xml_node_struct *first_child; // rax
  pugi::xml_node_struct *prev_sibling_c; // rcx
  pugi::xml_node_struct **p_prev_sibling_c; // rax
  size_t v14; // rax
  pugi::xml_node_struct *v16; // rax
  pugi::impl::`anonymous namespace'::xml_memory_page *v17; // [rsp+0h] [rbp-28h] BYREF

  v17 = v2;
  root = this->_root;
  if ( !this->_root || (root->header & 0xF) - 1 > 1 )
    return 0;
  v6 = (pugi::impl::`anonymous namespace'::xml_allocator **)((char *)root - (root->header >> 8));
  v7 = *v6;
  busy_size = (*v6)->_busy_size;
  if ( busy_size + 64 > 0x7FD8 )
  {
    v16 = (pugi::xml_node_struct *)pugi::impl::`anonymous namespace'::xml_allocator::allocate_memory_oob(
                                     v7,
                                     0x40u,
                                     &v17);
    if ( !v16 )
      return 0;
    v4._root = v16;
    v9 = v17;
  }
  else
  {
    v9 = v7->_root;
    v4._root = (pugi::xml_node_struct *)((char *)&v7->_root[1] + busy_size);
    v7->_busy_size = busy_size + 64;
    v17 = v9;
  }
  *(_OWORD *)&v4._root->prev_sibling_c = 0;
  *(_OWORD *)&v4._root->parent = 0;
  *(_OWORD *)&v4._root->name = 0;
  v4._root->first_attribute = 0;
  v4._root->header = (((char *)v4._root - (char *)v9) << 8) | 2;
  v10 = this->_root;
  v4._root->parent = this->_root;
  first_child = v10->first_child;
  if ( first_child )
  {
    prev_sibling_c = first_child->prev_sibling_c;
    p_prev_sibling_c = &first_child->prev_sibling_c;
    prev_sibling_c->next_sibling = v4._root;
    v4._root->prev_sibling_c = prev_sibling_c;
  }
  else
  {
    v10->first_child = v4._root;
    p_prev_sibling_c = &v4._root->prev_sibling_c;
  }
  *p_prev_sibling_c = v4._root;
  v14 = strlen(name_);
  pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(
    &v4._root->name,
    &v4._root->header,
    0x20u,
    name_,
    v14);
  return v4;
}


// Address: 0x2524430 | Name: _ZN4pugi8xml_node13prepend_childEPKc
pugi::xml_node __fastcall pugi::xml_node::prepend_child(pugi::xml_node *this, const pugi::char_t *name_)
{
  pugi::impl::`anonymous namespace'::xml_memory_page *v2; // rax
  pugi::xml_node_struct *root; // rax
  pugi::xml_node v4; // rbx
  pugi::impl::`anonymous namespace'::xml_allocator **v6; // rax
  pugi::impl::`anonymous namespace'::xml_allocator *v7; // rdi
  size_t busy_size; // rcx
  pugi::impl::`anonymous namespace'::xml_memory_page *v9; // rax
  pugi::xml_node_struct *v10; // rax
  pugi::xml_node_struct *first_child; // rcx
  pugi::xml_node_struct **p_prev_sibling_c; // rdx
  size_t v13; // rax
  pugi::xml_node_struct *v15; // rax
  pugi::impl::`anonymous namespace'::xml_memory_page *v16; // [rsp+0h] [rbp-28h] BYREF

  v16 = v2;
  root = this->_root;
  if ( !this->_root || (root->header & 0xF) - 1 > 1 )
    return 0;
  v6 = (pugi::impl::`anonymous namespace'::xml_allocator **)((char *)root - (root->header >> 8));
  v7 = *v6;
  busy_size = (*v6)->_busy_size;
  if ( busy_size + 64 > 0x7FD8 )
  {
    v15 = (pugi::xml_node_struct *)pugi::impl::`anonymous namespace'::xml_allocator::allocate_memory_oob(
                                     v7,
                                     0x40u,
                                     &v16);
    if ( !v15 )
      return 0;
    v4._root = v15;
    v9 = v16;
  }
  else
  {
    v9 = v7->_root;
    v4._root = (pugi::xml_node_struct *)((char *)&v7->_root[1] + busy_size);
    v7->_busy_size = busy_size + 64;
    v16 = v9;
  }
  *(_OWORD *)&v4._root->prev_sibling_c = 0;
  *(_OWORD *)&v4._root->parent = 0;
  *(_OWORD *)&v4._root->name = 0;
  v4._root->first_attribute = 0;
  v4._root->header = (((char *)v4._root - (char *)v9) << 8) | 2;
  v10 = this->_root;
  v4._root->parent = this->_root;
  first_child = v10->first_child;
  if ( first_child )
  {
    p_prev_sibling_c = &first_child->prev_sibling_c;
    v4._root->prev_sibling_c = first_child->prev_sibling_c;
  }
  else
  {
    p_prev_sibling_c = &v4._root->prev_sibling_c;
  }
  *p_prev_sibling_c = v4._root;
  v4._root->next_sibling = first_child;
  v10->first_child = v4._root;
  v13 = strlen(name_);
  pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(
    &v4._root->name,
    &v4._root->header,
    0x20u,
    name_,
    v13);
  return v4;
}


// Address: 0x2524540 | Name: _ZN4pugi8xml_node18insert_child_afterEPKcRKS0_
pugi::xml_node __fastcall pugi::xml_node::insert_child_after(
        pugi::xml_node *this,
        const pugi::char_t *name_,
        const pugi::xml_node *node)
{
  pugi::xml_node v3; // rax
  pugi::xml_node_struct *root; // rbx
  char header; // al
  int v6; // ecx
  size_t v7; // rax

  v3._root = pugi::xml_node::insert_child_after(this, pugi::xml_node_type::node_element, node)._root;
  root = v3._root;
  if ( v3._root )
  {
    header = v3._root->header;
    if ( (char)(16 * LOBYTE(root->header)) >> 4 >= 0 )
    {
      v6 = 196;
      if ( _bittest(&v6, header & 0xF) )
      {
        v7 = strlen(name_);
        pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(
          &root->name,
          &root->header,
          0x20u,
          name_,
          v7);
      }
    }
  }
  return (pugi::xml_node)root;
}


// Address: 0x25245b0 | Name: _ZN4pugi8xml_node19insert_child_beforeEPKcRKS0_
pugi::xml_node __fastcall pugi::xml_node::insert_child_before(
        pugi::xml_node *this,
        const pugi::char_t *name_,
        const pugi::xml_node *node)
{
  pugi::xml_node v3; // rax
  pugi::xml_node_struct *root; // rbx
  char header; // al
  int v6; // ecx
  size_t v7; // rax

  v3._root = pugi::xml_node::insert_child_before(this, pugi::xml_node_type::node_element, node)._root;
  root = v3._root;
  if ( v3._root )
  {
    header = v3._root->header;
    if ( (char)(16 * LOBYTE(root->header)) >> 4 >= 0 )
    {
      v6 = 196;
      if ( _bittest(&v6, header & 0xF) )
      {
        v7 = strlen(name_);
        pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(
          &root->name,
          &root->header,
          0x20u,
          name_,
          v7);
      }
    }
  }
  return (pugi::xml_node)root;
}


// Address: 0x2524620 | Name: _ZN4pugi8xml_node11append_copyERKS0_
pugi::xml_node __fastcall pugi::xml_node::append_copy(pugi::xml_node *this, const pugi::xml_node *proto)
{
  pugi::impl::`anonymous namespace'::xml_memory_page *v2; // rax
  unsigned int v4; // r12d
  pugi::xml_node_struct *root; // rax
  pugi::xml_node v6; // rbx
  __int64 v7; // rdx
  pugi::impl::`anonymous namespace'::xml_allocator **v8; // rax
  pugi::impl::`anonymous namespace'::xml_allocator *v9; // rdi
  size_t busy_size; // rcx
  pugi::impl::`anonymous namespace'::xml_memory_page *v11; // rax
  pugi::xml_node_struct *v12; // rcx
  pugi::xml_node_struct *first_child; // rax
  pugi::xml_node_struct *prev_sibling_c; // rcx
  pugi::xml_node_struct **p_prev_sibling_c; // rax
  pugi::xml_node_struct *v17; // rax
  pugi::impl::`anonymous namespace'::xml_memory_page *v18; // [rsp+0h] [rbp-28h] BYREF

  v18 = v2;
  if ( proto->_root )
    v4 = proto->_root->header & 0xF;
  else
    v4 = 0;
  root = this->_root;
  v6._root = 0;
  if ( this->_root )
  {
    if ( v4 >= 2 )
    {
      v7 = root->header & 0xF;
      if ( (unsigned int)(v7 - 1) <= 1 )
      {
        if ( v4 - 7 <= 1 && (_DWORD)v7 != 1 )
          return 0;
        v8 = (pugi::impl::`anonymous namespace'::xml_allocator **)((char *)root - (root->header >> 8));
        v9 = *v8;
        busy_size = (*v8)->_busy_size;
        if ( busy_size + 64 > 0x7FD8 )
        {
          v17 = (pugi::xml_node_struct *)pugi::impl::`anonymous namespace'::xml_allocator::allocate_memory_oob(
                                           v9,
                                           0x40u,
                                           &v18);
          if ( !v17 )
            return 0;
          v6._root = v17;
          v11 = v18;
        }
        else
        {
          v11 = v9->_root;
          v6._root = (pugi::xml_node_struct *)((char *)&v9->_root[1] + busy_size);
          v9->_busy_size = busy_size + 64;
          v18 = v11;
        }
        *(_OWORD *)&v6._root->prev_sibling_c = 0;
        *(_OWORD *)&v6._root->parent = 0;
        *(_OWORD *)&v6._root->name = 0;
        v6._root->first_attribute = 0;
        v6._root->header = (((char *)v6._root - (char *)v11) << 8) | v4;
        v12 = this->_root;
        v6._root->parent = this->_root;
        first_child = v12->first_child;
        if ( first_child )
        {
          prev_sibling_c = first_child->prev_sibling_c;
          p_prev_sibling_c = &first_child->prev_sibling_c;
          prev_sibling_c->next_sibling = v6._root;
          v6._root->prev_sibling_c = prev_sibling_c;
        }
        else
        {
          v12->first_child = v6._root;
          p_prev_sibling_c = &v6._root->prev_sibling_c;
        }
        *p_prev_sibling_c = v6._root;
        pugi::impl::`anonymous namespace'::node_copy_tree(v6._root, proto->_root);
      }
    }
  }
  return v6;
}


// Address: 0x2524750 | Name: _ZN4pugi4impl12_GLOBAL__N_114node_copy_treeEPNS_15xml_node_structES3_
void __fastcall pugi::impl::`anonymous namespace'::node_copy_tree(pugi::xml_node_struct *dn, pugi::xml_node_struct *sn)
{
  pugi::impl::`anonymous namespace'::xml_allocator *v2; // r12
  pugi::xml_node_struct *first_child; // rbx
  pugi::xml_node_struct *v4; // rbp
  pugi::xml_node_struct *appended; // rax
  pugi::xml_node_struct *v6; // r15
  pugi::xml_node_struct *next_sibling; // rax
  pugi::impl::`anonymous namespace'::xml_allocator *v8; // [rsp+0h] [rbp-38h]

  v2 = 0;
  v8 = *(pugi::impl::`anonymous namespace'::xml_allocator **)((char *)&dn->header - (dn->header >> 8));
  if ( v8 == *(pugi::impl::`anonymous namespace'::xml_allocator **)((char *)&sn->header - (sn->header >> 8)) )
    v2 = *(pugi::impl::`anonymous namespace'::xml_allocator **)((char *)&dn->header - (dn->header >> 8));
  pugi::impl::`anonymous namespace'::node_copy_contents(dn, sn, v2);
  first_child = sn->first_child;
  if ( first_child && first_child != sn )
  {
    v4 = dn;
    do
    {
      if ( first_child == dn
        || (appended = pugi::impl::`anonymous namespace'::append_new_node(
                         v4,
                         v8,
                         (pugi::xml_node_type)(first_child->header & 0xF))) == 0
        || (v6 = appended,
            pugi::impl::`anonymous namespace'::node_copy_contents(appended, first_child, v2),
            (next_sibling = first_child->first_child) == 0) )
      {
        while ( 1 )
        {
          next_sibling = first_child->next_sibling;
          if ( next_sibling )
            break;
          first_child = first_child->parent;
          v4 = v4->parent;
          if ( first_child == sn )
            return;
        }
        v6 = v4;
      }
      v4 = v6;
      first_child = next_sibling;
    }
    while ( next_sibling != sn );
  }
}


// Address: 0x2524830 | Name: _ZN4pugi8xml_node12prepend_copyERKS0_
pugi::xml_node __fastcall pugi::xml_node::prepend_copy(pugi::xml_node *this, const pugi::xml_node *proto)
{
  pugi::impl::`anonymous namespace'::xml_memory_page *v2; // rax
  unsigned int v4; // r12d
  pugi::xml_node_struct *root; // rax
  pugi::xml_node v6; // rbx
  __int64 v7; // rdx
  pugi::impl::`anonymous namespace'::xml_allocator **v8; // rax
  pugi::impl::`anonymous namespace'::xml_allocator *v9; // rdi
  size_t busy_size; // rcx
  pugi::impl::`anonymous namespace'::xml_memory_page *v11; // rax
  pugi::xml_node_struct *v12; // rax
  pugi::xml_node_struct *first_child; // rcx
  pugi::xml_node_struct **p_prev_sibling_c; // rdx
  pugi::xml_node_struct *v16; // rax
  pugi::impl::`anonymous namespace'::xml_memory_page *v17; // [rsp+0h] [rbp-28h] BYREF

  v17 = v2;
  if ( proto->_root )
    v4 = proto->_root->header & 0xF;
  else
    v4 = 0;
  root = this->_root;
  v6._root = 0;
  if ( this->_root )
  {
    if ( v4 >= 2 )
    {
      v7 = root->header & 0xF;
      if ( (unsigned int)(v7 - 1) <= 1 )
      {
        if ( v4 - 7 <= 1 && (_DWORD)v7 != 1 )
          return 0;
        v8 = (pugi::impl::`anonymous namespace'::xml_allocator **)((char *)root - (root->header >> 8));
        v9 = *v8;
        busy_size = (*v8)->_busy_size;
        if ( busy_size + 64 > 0x7FD8 )
        {
          v16 = (pugi::xml_node_struct *)pugi::impl::`anonymous namespace'::xml_allocator::allocate_memory_oob(
                                           v9,
                                           0x40u,
                                           &v17);
          if ( !v16 )
            return 0;
          v6._root = v16;
          v11 = v17;
        }
        else
        {
          v11 = v9->_root;
          v6._root = (pugi::xml_node_struct *)((char *)&v9->_root[1] + busy_size);
          v9->_busy_size = busy_size + 64;
          v17 = v11;
        }
        *(_OWORD *)&v6._root->prev_sibling_c = 0;
        *(_OWORD *)&v6._root->parent = 0;
        *(_OWORD *)&v6._root->name = 0;
        v6._root->first_attribute = 0;
        v6._root->header = (((char *)v6._root - (char *)v11) << 8) | v4;
        v12 = this->_root;
        v6._root->parent = this->_root;
        first_child = v12->first_child;
        if ( first_child )
        {
          p_prev_sibling_c = &first_child->prev_sibling_c;
          v6._root->prev_sibling_c = first_child->prev_sibling_c;
        }
        else
        {
          p_prev_sibling_c = &v6._root->prev_sibling_c;
        }
        *p_prev_sibling_c = v6._root;
        v6._root->next_sibling = first_child;
        v12->first_child = v6._root;
        pugi::impl::`anonymous namespace'::node_copy_tree(v6._root, proto->_root);
      }
    }
  }
  return v6;
}


// Address: 0x2524960 | Name: _ZN4pugi8xml_node17insert_copy_afterERKS0_S2_
pugi::xml_node __fastcall pugi::xml_node::insert_copy_after(
        pugi::xml_node *this,
        const pugi::xml_node *proto,
        const pugi::xml_node *node)
{
  pugi::impl::`anonymous namespace'::xml_memory_page *v3; // rax
  unsigned int v6; // ebx
  pugi::xml_node_struct *root; // rax
  pugi::xml_node v8; // r12
  __int64 v9; // rdx
  pugi::impl::`anonymous namespace'::xml_allocator **v11; // rax
  pugi::impl::`anonymous namespace'::xml_allocator *v12; // rdi
  size_t busy_size; // rcx
  pugi::impl::`anonymous namespace'::xml_memory_page *v14; // rax
  pugi::xml_node_struct *v15; // rax
  pugi::xml_node_struct *parent; // rdx
  pugi::xml_node_struct *next_sibling; // rcx
  pugi::xml_node_struct *first_child; // rsi
  pugi::xml_node_struct *v19; // rax
  pugi::impl::`anonymous namespace'::xml_memory_page *v20; // [rsp+0h] [rbp-28h] BYREF

  v20 = v3;
  if ( proto->_root )
    v6 = proto->_root->header & 0xF;
  else
    v6 = 0;
  root = this->_root;
  v8._root = 0;
  if ( this->_root )
  {
    if ( v6 >= 2 )
    {
      v9 = root->header & 0xF;
      if ( (unsigned int)(v9 - 1) <= 1 )
      {
        if ( v6 - 7 <= 1 && (_DWORD)v9 != 1 || !node->_root || node->_root->parent != root )
          return 0;
        v11 = (pugi::impl::`anonymous namespace'::xml_allocator **)((char *)root - (root->header >> 8));
        v12 = *v11;
        busy_size = (*v11)->_busy_size;
        if ( busy_size + 64 > 0x7FD8 )
        {
          v19 = (pugi::xml_node_struct *)pugi::impl::`anonymous namespace'::xml_allocator::allocate_memory_oob(
                                           v12,
                                           0x40u,
                                           &v20);
          if ( !v19 )
            return 0;
          v8._root = v19;
          v14 = v20;
        }
        else
        {
          v14 = v12->_root;
          v8._root = (pugi::xml_node_struct *)((char *)&v12->_root[1] + busy_size);
          v12->_busy_size = busy_size + 64;
          v20 = v14;
        }
        *(_OWORD *)&v8._root->prev_sibling_c = 0;
        *(_OWORD *)&v8._root->parent = 0;
        *(_OWORD *)&v8._root->name = 0;
        v8._root->first_attribute = 0;
        v8._root->header = (((char *)v8._root - (char *)v14) << 8) | v6;
        v15 = node->_root;
        parent = node->_root->parent;
        v8._root->parent = parent;
        next_sibling = v15->next_sibling;
        first_child = next_sibling;
        if ( !next_sibling )
          first_child = parent->first_child;
        first_child->prev_sibling_c = v8._root;
        v8._root->next_sibling = next_sibling;
        v8._root->prev_sibling_c = v15;
        v15->next_sibling = v8._root;
        pugi::impl::`anonymous namespace'::node_copy_tree(v8._root, proto->_root);
      }
    }
  }
  return v8;
}


// Address: 0x2524a90 | Name: _ZN4pugi8xml_node18insert_copy_beforeERKS0_S2_
pugi::xml_node __fastcall pugi::xml_node::insert_copy_before(
        pugi::xml_node *this,
        const pugi::xml_node *proto,
        const pugi::xml_node *node)
{
  pugi::impl::`anonymous namespace'::xml_memory_page *v3; // rax
  unsigned int v5; // ebx
  pugi::xml_node_struct *root; // rax
  pugi::xml_node v7; // r12
  __int64 v8; // rdx
  pugi::impl::`anonymous namespace'::xml_allocator **v10; // rax
  pugi::impl::`anonymous namespace'::xml_allocator *v11; // rdi
  size_t busy_size; // rcx
  pugi::impl::`anonymous namespace'::xml_memory_page *v13; // rax
  pugi::xml_node_struct *v14; // rax
  pugi::xml_node_struct *parent; // rcx
  pugi::xml_node_struct *prev_sibling_c; // rdx
  pugi::xml_node_struct **p_first_child; // rcx
  pugi::xml_node_struct *v18; // rax
  pugi::impl::`anonymous namespace'::xml_memory_page *v19; // [rsp+0h] [rbp-28h] BYREF

  v19 = v3;
  if ( proto->_root )
    v5 = proto->_root->header & 0xF;
  else
    v5 = 0;
  root = this->_root;
  v7._root = 0;
  if ( this->_root )
  {
    if ( v5 >= 2 )
    {
      v8 = root->header & 0xF;
      if ( (unsigned int)(v8 - 1) <= 1 )
      {
        if ( v5 - 7 <= 1 && (_DWORD)v8 != 1 || !node->_root || node->_root->parent != root )
          return 0;
        v10 = (pugi::impl::`anonymous namespace'::xml_allocator **)((char *)root - (root->header >> 8));
        v11 = *v10;
        busy_size = (*v10)->_busy_size;
        if ( busy_size + 64 > 0x7FD8 )
        {
          v18 = (pugi::xml_node_struct *)pugi::impl::`anonymous namespace'::xml_allocator::allocate_memory_oob(
                                           v11,
                                           0x40u,
                                           &v19);
          if ( !v18 )
            return 0;
          v7._root = v18;
          v13 = v19;
        }
        else
        {
          v13 = v11->_root;
          v7._root = (pugi::xml_node_struct *)((char *)&v11->_root[1] + busy_size);
          v11->_busy_size = busy_size + 64;
          v19 = v13;
        }
        *(_OWORD *)&v7._root->prev_sibling_c = 0;
        *(_OWORD *)&v7._root->parent = 0;
        *(_OWORD *)&v7._root->name = 0;
        v7._root->first_attribute = 0;
        v7._root->header = (((char *)v7._root - (char *)v13) << 8) | v5;
        v14 = node->_root;
        parent = node->_root->parent;
        v7._root->parent = parent;
        prev_sibling_c = v14->prev_sibling_c;
        p_first_child = &parent->first_child;
        if ( prev_sibling_c->next_sibling )
          p_first_child = &prev_sibling_c->next_sibling;
        *p_first_child = v7._root;
        v7._root->prev_sibling_c = prev_sibling_c;
        v7._root->next_sibling = v14;
        v14->prev_sibling_c = v7._root;
        pugi::impl::`anonymous namespace'::node_copy_tree(v7._root, proto->_root);
      }
    }
  }
  return v7;
}


// Address: 0x2524bd0 | Name: _ZN4pugi8xml_node11append_moveERKS0_
pugi::xml_node __fastcall pugi::xml_node::append_move(pugi::xml_node *this, const pugi::xml_node *moved)
{
  pugi::xml_node_struct *root; // r9
  pugi::xml_node_struct *v3; // r10
  int v4; // edx
  pugi::xml_node result; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  pugi::xml_node_struct *v11; // rcx
  __int64 v12; // rax
  _QWORD *v13; // rcx
  pugi::xml_node_struct *parent; // rdx
  pugi::xml_node_struct *next_sibling; // rax
  pugi::xml_node_struct *first_child; // rcx
  pugi::xml_node_struct *prev_sibling_c; // rcx
  pugi::xml_node_struct **p_first_child; // rdx
  bool v19; // zf
  pugi::xml_node_struct **p_next_sibling; // rcx
  pugi::xml_node_struct *v21; // rax
  pugi::xml_node_struct *v22; // rdx
  pugi::xml_node_struct *v23; // rcx
  pugi::xml_node_struct *v24; // rdx
  pugi::xml_node_struct **p_prev_sibling_c; // rcx

  root = this->_root;
  v3 = moved->_root;
  if ( !this->_root )
  {
    v4 = 0;
    if ( v3 )
      goto LABEL_3;
    return 0;
  }
  v4 = root->header & 0xF;
  if ( !v3 )
    return 0;
LABEL_3:
  result._root = 0;
  if ( (unsigned int)(v4 - 1) <= 1 )
  {
    v6 = v3->header & 0xF;
    if ( (unsigned int)v6 >= 2 )
    {
      if ( v4 == 1 || (unsigned int)(v6 - 7) >= 2 )
      {
        if ( root )
        {
          v7 = *(uintptr_t *)((char *)&root->header - (root->header >> 8));
          v8 = v7 - 64;
          if ( !v7 )
            v8 = 0;
        }
        else
        {
          v8 = 0;
        }
        v9 = *(uintptr_t *)((char *)&v3->header - (v3->header >> 8));
        v10 = v9 - 64;
        if ( !v9 )
          v10 = 0;
        if ( root && v8 == v10 )
        {
          result._root = 0;
          v11 = this->_root;
          while ( v11 != v3 )
          {
            v11 = v11->parent;
            if ( !v11 )
              goto LABEL_25;
          }
        }
        else if ( v8 == v10 )
        {
LABEL_25:
          v12 = *(uintptr_t *)((char *)&root->header - (root->header >> 8));
          v13 = (_QWORD *)(v12 - 64);
          if ( !v12 )
            v13 = 0;
          *v13 |= 0x40uLL;
          parent = v3->parent;
          next_sibling = v3->next_sibling;
          first_child = next_sibling;
          if ( !next_sibling )
            first_child = parent->first_child;
          first_child->prev_sibling_c = v3->prev_sibling_c;
          prev_sibling_c = v3->prev_sibling_c;
          p_first_child = &parent->first_child;
          v19 = prev_sibling_c->next_sibling == 0;
          p_next_sibling = &prev_sibling_c->next_sibling;
          if ( v19 )
            p_next_sibling = p_first_child;
          *p_next_sibling = next_sibling;
          v3->parent = 0;
          *(_OWORD *)&v3->prev_sibling_c = 0;
          v21 = moved->_root;
          v22 = this->_root;
          moved->_root->parent = this->_root;
          v23 = v22->first_child;
          if ( v23 )
          {
            v24 = v23->prev_sibling_c;
            p_prev_sibling_c = &v23->prev_sibling_c;
            v24->next_sibling = v21;
            v21->prev_sibling_c = v24;
          }
          else
          {
            v22->first_child = v21;
            p_prev_sibling_c = &v21->prev_sibling_c;
          }
          *p_prev_sibling_c = v21;
          return (pugi::xml_node)moved->_root;
        }
        else
        {
          return 0;
        }
      }
      else
      {
        return 0;
      }
    }
  }
  return result;
}


// Address: 0x2524d30 | Name: _ZN4pugi8xml_node12prepend_moveERKS0_
pugi::xml_node __fastcall pugi::xml_node::prepend_move(pugi::xml_node *this, const pugi::xml_node *moved)
{
  pugi::xml_node_struct *root; // r9
  pugi::xml_node_struct *v3; // r10
  int v4; // edx
  pugi::xml_node result; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  pugi::xml_node_struct *v11; // rcx
  __int64 v12; // rax
  _QWORD *v13; // rcx
  pugi::xml_node_struct *parent; // rdx
  pugi::xml_node_struct *next_sibling; // rax
  pugi::xml_node_struct *first_child; // rcx
  pugi::xml_node_struct *prev_sibling_c; // rcx
  pugi::xml_node_struct **p_first_child; // rdx
  bool v19; // zf
  pugi::xml_node_struct **p_next_sibling; // rcx
  pugi::xml_node_struct *v21; // rax
  pugi::xml_node_struct *v22; // rcx
  pugi::xml_node_struct *v23; // rdx
  pugi::xml_node_struct **p_prev_sibling_c; // r8

  root = this->_root;
  v3 = moved->_root;
  if ( !this->_root )
  {
    v4 = 0;
    if ( v3 )
      goto LABEL_3;
    return 0;
  }
  v4 = root->header & 0xF;
  if ( !v3 )
    return 0;
LABEL_3:
  result._root = 0;
  if ( (unsigned int)(v4 - 1) <= 1 )
  {
    v6 = v3->header & 0xF;
    if ( (unsigned int)v6 >= 2 )
    {
      if ( v4 == 1 || (unsigned int)(v6 - 7) >= 2 )
      {
        if ( root )
        {
          v7 = *(uintptr_t *)((char *)&root->header - (root->header >> 8));
          v8 = v7 - 64;
          if ( !v7 )
            v8 = 0;
        }
        else
        {
          v8 = 0;
        }
        v9 = *(uintptr_t *)((char *)&v3->header - (v3->header >> 8));
        v10 = v9 - 64;
        if ( !v9 )
          v10 = 0;
        if ( root && v8 == v10 )
        {
          result._root = 0;
          v11 = this->_root;
          while ( v11 != v3 )
          {
            v11 = v11->parent;
            if ( !v11 )
              goto LABEL_25;
          }
        }
        else if ( v8 == v10 )
        {
LABEL_25:
          v12 = *(uintptr_t *)((char *)&root->header - (root->header >> 8));
          v13 = (_QWORD *)(v12 - 64);
          if ( !v12 )
            v13 = 0;
          *v13 |= 0x40uLL;
          parent = v3->parent;
          next_sibling = v3->next_sibling;
          first_child = next_sibling;
          if ( !next_sibling )
            first_child = parent->first_child;
          first_child->prev_sibling_c = v3->prev_sibling_c;
          prev_sibling_c = v3->prev_sibling_c;
          p_first_child = &parent->first_child;
          v19 = prev_sibling_c->next_sibling == 0;
          p_next_sibling = &prev_sibling_c->next_sibling;
          if ( v19 )
            p_next_sibling = p_first_child;
          *p_next_sibling = next_sibling;
          v3->parent = 0;
          *(_OWORD *)&v3->prev_sibling_c = 0;
          v21 = moved->_root;
          v22 = this->_root;
          moved->_root->parent = this->_root;
          v23 = v22->first_child;
          if ( v23 )
          {
            p_prev_sibling_c = &v23->prev_sibling_c;
            v21->prev_sibling_c = v23->prev_sibling_c;
          }
          else
          {
            p_prev_sibling_c = &v21->prev_sibling_c;
          }
          *p_prev_sibling_c = v21;
          v21->next_sibling = v23;
          v22->first_child = v21;
          return (pugi::xml_node)moved->_root;
        }
        else
        {
          return 0;
        }
      }
      else
      {
        return 0;
      }
    }
  }
  return result;
}


// Address: 0x2524e90 | Name: _ZN4pugi8xml_node17insert_move_afterERKS0_S2_
pugi::xml_node __fastcall pugi::xml_node::insert_move_after(
        pugi::xml_node *this,
        const pugi::xml_node *moved,
        const pugi::xml_node *node)
{
  pugi::xml_node_struct *root; // r9
  pugi::xml_node_struct *v4; // r10
  int v5; // edi
  pugi::xml_node result; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rcx
  pugi::xml_node_struct *v12; // rcx
  pugi::xml_node_struct *v13; // rcx
  __int64 v14; // rax
  _QWORD *v15; // rcx
  pugi::xml_node_struct *parent; // rdi
  pugi::xml_node_struct *next_sibling; // rax
  pugi::xml_node_struct *first_child; // rcx
  pugi::xml_node_struct *prev_sibling_c; // rcx
  pugi::xml_node_struct **p_first_child; // rdi
  bool v21; // zf
  pugi::xml_node_struct **p_next_sibling; // rcx
  pugi::xml_node_struct *v23; // rax
  pugi::xml_node_struct *v24; // rcx
  pugi::xml_node_struct *v25; // r8
  pugi::xml_node_struct *v26; // rdx
  pugi::xml_node_struct *v27; // rdi

  root = this->_root;
  v4 = moved->_root;
  if ( this->_root )
  {
    v5 = root->header & 0xF;
    if ( !v4 )
      return 0;
  }
  else
  {
    v5 = 0;
    if ( !v4 )
      return 0;
  }
  result._root = 0;
  if ( (unsigned int)(v5 - 1) > 1 )
    return result;
  v7 = v4->header & 0xF;
  if ( (unsigned int)v7 < 2 )
    return result;
  if ( v5 != 1 && (unsigned int)(v7 - 7) < 2 )
    return 0;
  if ( root )
  {
    v8 = *(uintptr_t *)((char *)&root->header - (root->header >> 8));
    v9 = v8 - 64;
    if ( !v8 )
      v9 = 0;
  }
  else
  {
    v9 = 0;
  }
  v10 = *(uintptr_t *)((char *)&v4->header - (v4->header >> 8));
  v11 = v10 - 64;
  if ( !v10 )
    v11 = 0;
  if ( !root || v9 != v11 )
  {
    if ( v9 == v11 )
    {
LABEL_25:
      v13 = node->_root;
      result._root = 0;
      if ( node->_root && v4 != v13 && v13->parent == root )
      {
        v14 = *(uintptr_t *)((char *)&root->header - (root->header >> 8));
        v15 = (_QWORD *)(v14 - 64);
        if ( !v14 )
          v15 = 0;
        *v15 |= 0x40uLL;
        parent = v4->parent;
        next_sibling = v4->next_sibling;
        first_child = next_sibling;
        if ( !next_sibling )
          first_child = parent->first_child;
        first_child->prev_sibling_c = v4->prev_sibling_c;
        prev_sibling_c = v4->prev_sibling_c;
        p_first_child = &parent->first_child;
        v21 = prev_sibling_c->next_sibling == 0;
        p_next_sibling = &prev_sibling_c->next_sibling;
        if ( v21 )
          p_next_sibling = p_first_child;
        *p_next_sibling = next_sibling;
        v4->parent = 0;
        *(_OWORD *)&v4->prev_sibling_c = 0;
        v23 = moved->_root;
        v24 = node->_root;
        v25 = node->_root->parent;
        moved->_root->parent = v25;
        v26 = v24->next_sibling;
        v27 = v26;
        if ( !v26 )
          v27 = v25->first_child;
        v27->prev_sibling_c = v23;
        v23->next_sibling = v26;
        v23->prev_sibling_c = v24;
        v24->next_sibling = v23;
        return (pugi::xml_node)moved->_root;
      }
      return result;
    }
    return 0;
  }
  result._root = 0;
  v12 = root;
  while ( v12 != v4 )
  {
    v12 = v12->parent;
    if ( !v12 )
      goto LABEL_25;
  }
  return result;
}


// Address: 0x2525000 | Name: _ZN4pugi8xml_node18insert_move_beforeERKS0_S2_
pugi::xml_node __fastcall pugi::xml_node::insert_move_before(
        pugi::xml_node *this,
        const pugi::xml_node *moved,
        const pugi::xml_node *node)
{
  pugi::xml_node_struct *root; // r9
  pugi::xml_node_struct *v4; // r10
  int v5; // edi
  pugi::xml_node result; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rcx
  pugi::xml_node_struct *v12; // rcx
  pugi::xml_node_struct *v13; // rcx
  __int64 v14; // rax
  _QWORD *v15; // rcx
  pugi::xml_node_struct *parent; // rdi
  pugi::xml_node_struct *next_sibling; // rax
  pugi::xml_node_struct *first_child; // rcx
  pugi::xml_node_struct *prev_sibling_c; // rcx
  pugi::xml_node_struct **p_first_child; // rdi
  bool v21; // zf
  pugi::xml_node_struct **p_next_sibling; // rcx
  pugi::xml_node_struct *v23; // rax
  pugi::xml_node_struct *v24; // rcx
  pugi::xml_node_struct *v25; // rdx
  pugi::xml_node_struct *v26; // r8
  pugi::xml_node_struct **v27; // rdx

  root = this->_root;
  v4 = moved->_root;
  if ( this->_root )
  {
    v5 = root->header & 0xF;
    if ( !v4 )
      return 0;
  }
  else
  {
    v5 = 0;
    if ( !v4 )
      return 0;
  }
  result._root = 0;
  if ( (unsigned int)(v5 - 1) > 1 )
    return result;
  v7 = v4->header & 0xF;
  if ( (unsigned int)v7 < 2 )
    return result;
  if ( v5 != 1 && (unsigned int)(v7 - 7) < 2 )
    return 0;
  if ( root )
  {
    v8 = *(uintptr_t *)((char *)&root->header - (root->header >> 8));
    v9 = v8 - 64;
    if ( !v8 )
      v9 = 0;
  }
  else
  {
    v9 = 0;
  }
  v10 = *(uintptr_t *)((char *)&v4->header - (v4->header >> 8));
  v11 = v10 - 64;
  if ( !v10 )
    v11 = 0;
  if ( !root || v9 != v11 )
  {
    if ( v9 == v11 )
    {
LABEL_25:
      v13 = node->_root;
      result._root = 0;
      if ( node->_root && v4 != v13 && v13->parent == root )
      {
        v14 = *(uintptr_t *)((char *)&root->header - (root->header >> 8));
        v15 = (_QWORD *)(v14 - 64);
        if ( !v14 )
          v15 = 0;
        *v15 |= 0x40uLL;
        parent = v4->parent;
        next_sibling = v4->next_sibling;
        first_child = next_sibling;
        if ( !next_sibling )
          first_child = parent->first_child;
        first_child->prev_sibling_c = v4->prev_sibling_c;
        prev_sibling_c = v4->prev_sibling_c;
        p_first_child = &parent->first_child;
        v21 = prev_sibling_c->next_sibling == 0;
        p_next_sibling = &prev_sibling_c->next_sibling;
        if ( v21 )
          p_next_sibling = p_first_child;
        *p_next_sibling = next_sibling;
        v4->parent = 0;
        *(_OWORD *)&v4->prev_sibling_c = 0;
        v23 = moved->_root;
        v24 = node->_root;
        v25 = node->_root->parent;
        moved->_root->parent = v25;
        v26 = v24->prev_sibling_c;
        v27 = &v25->first_child;
        if ( v26->next_sibling )
          v27 = &v26->next_sibling;
        *v27 = v23;
        v23->prev_sibling_c = v26;
        v23->next_sibling = v24;
        v24->prev_sibling_c = v23;
        return (pugi::xml_node)moved->_root;
      }
      return result;
    }
    return 0;
  }
  result._root = 0;
  v12 = root;
  while ( v12 != v4 )
  {
    v12 = v12->parent;
    if ( !v12 )
      goto LABEL_25;
  }
  return result;
}


// Address: 0x2525170 | Name: _ZN4pugi8xml_node16remove_attributeEPKc
bool __fastcall pugi::xml_node::remove_attribute(pugi::xml_node *this, const pugi::char_t *name_)
{
  pugi::xml_attribute_struct *first_attribute; // rbx
  const char *name; // rsi
  pugi::xml_attribute a; // [rsp+8h] [rbp-20h] BYREF

  if ( this->_root && (first_attribute = this->_root->first_attribute) != 0 )
  {
    while ( 1 )
    {
      name = first_attribute->name;
      if ( name )
      {
        if ( !strcmp(name_, name) )
          break;
      }
      first_attribute = first_attribute->next_attribute;
      if ( !first_attribute )
        goto LABEL_6;
    }
  }
  else
  {
LABEL_6:
    first_attribute = 0;
  }
  a._attr = first_attribute;
  return pugi::xml_node::remove_attribute(this, &a);
}


// Address: 0x25251d0 | Name: _ZN4pugi8xml_node16remove_attributeERKNS_13xml_attributeE
bool __fastcall pugi::xml_node::remove_attribute(pugi::xml_node *this, const pugi::xml_attribute *a)
{
  pugi::xml_node_struct *root; // rcx
  pugi::xml_attribute_struct *attr; // rax
  pugi::xml_attribute_struct *first_attribute; // rbp
  pugi::xml_attribute_struct **p_first_attribute; // rdx
  pugi::xml_attribute_struct *v6; // rdi
  bool v7; // bp
  pugi::char_t **v9; // r14
  pugi::xml_attribute_struct *next_attribute; // rdi
  pugi::xml_attribute_struct *prev_attribute_c; // rcx
  bool v12; // zf
  pugi::xml_attribute_struct **p_next_attribute; // rcx
  pugi::xml_attribute_struct *v14; // rbx
  uintptr_t header; // rax
  pugi::char_t *name; // rcx
  pugi::char_t *v17; // rdi
  __int64 v18; // rcx
  __int64 v19; // rcx
  pugi::char_t *v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rax
  pugi::char_t *value; // rcx
  pugi::char_t *v25; // rdi
  __int64 v26; // rcx
  __int64 v27; // rcx
  pugi::char_t *v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rax
  pugi::char_t *v32; // rbx
  pugi::char_t *v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rcx

  root = this->_root;
  if ( !this->_root )
    return 0;
  attr = a->_attr;
  if ( !a->_attr )
    return 0;
  first_attribute = root->first_attribute;
  if ( !first_attribute )
    return 0;
  p_first_attribute = &root->first_attribute;
  v6 = root->first_attribute;
  while ( v6 != attr )
  {
    v6 = v6->next_attribute;
    if ( !v6 )
      return 0;
  }
  v9 = *(pugi::char_t ***)((char *)&root->header - (root->header >> 8));
  next_attribute = attr->next_attribute;
  if ( next_attribute )
    first_attribute = attr->next_attribute;
  first_attribute->prev_attribute_c = attr->prev_attribute_c;
  prev_attribute_c = attr->prev_attribute_c;
  v12 = prev_attribute_c->next_attribute == 0;
  p_next_attribute = &prev_attribute_c->next_attribute;
  if ( v12 )
    p_next_attribute = p_first_attribute;
  *p_next_attribute = next_attribute;
  *(_OWORD *)&attr->prev_attribute_c = 0;
  v14 = a->_attr;
  header = a->_attr->header;
  if ( (header & 0x20) == 0 )
    goto LABEL_24;
  name = v14->name;
  v17 = &name[-8 * *((unsigned __int16 *)name - 2) - 44];
  v18 = *((unsigned __int16 *)name - 1);
  if ( v18 )
  {
    v19 = 8 * v18;
    if ( *v9 != v17 )
    {
LABEL_16:
      v20 = (pugi::char_t *)*((_QWORD *)v17 + 3);
      goto LABEL_19;
    }
  }
  else
  {
    v19 = *((_QWORD *)v17 + 3);
    if ( *v9 != v17 )
      goto LABEL_16;
  }
  v20 = v9[1];
  *((_QWORD *)v17 + 3) = v20;
LABEL_19:
  v21 = *((_QWORD *)v17 + 4) + v19;
  *((_QWORD *)v17 + 4) = v21;
  if ( (pugi::char_t *)v21 == v20 )
  {
    v22 = *((_QWORD *)v17 + 2);
    if ( v22 )
    {
      v23 = *((_QWORD *)v17 + 1);
      *(_QWORD *)(v23 + 16) = v22;
      *(_QWORD *)(*((_QWORD *)v17 + 2) + 8LL) = v23;
      off_2870850(v17);
      header = v14->header;
      if ( (v14->header & 0x10) == 0 )
        goto LABEL_34;
LABEL_25:
      value = v14->value;
      v25 = &value[-8 * *((unsigned __int16 *)value - 2) - 44];
      v26 = *((unsigned __int16 *)value - 1);
      if ( v26 )
      {
        v27 = 8 * v26;
        if ( *v9 != v25 )
        {
LABEL_27:
          v28 = (pugi::char_t *)*((_QWORD *)v25 + 3);
          goto LABEL_30;
        }
      }
      else
      {
        v27 = *((_QWORD *)v25 + 3);
        if ( *v9 != v25 )
          goto LABEL_27;
      }
      v28 = v9[1];
      *((_QWORD *)v25 + 3) = v28;
LABEL_30:
      v29 = *((_QWORD *)v25 + 4) + v27;
      *((_QWORD *)v25 + 4) = v29;
      if ( (pugi::char_t *)v29 == v28 )
      {
        v30 = *((_QWORD *)v25 + 2);
        if ( v30 )
        {
          v31 = *((_QWORD *)v25 + 1);
          *(_QWORD *)(v31 + 16) = v30;
          *(_QWORD *)(*((_QWORD *)v25 + 2) + 8LL) = v31;
          off_2870850(v25);
          header = v14->header;
        }
        else
        {
          *(_OWORD *)(v25 + 24) = 0;
          v9[1] = 0;
        }
      }
      goto LABEL_34;
    }
    *(_OWORD *)(v17 + 24) = 0;
    v9[1] = 0;
  }
LABEL_24:
  if ( (header & 0x10) != 0 )
    goto LABEL_25;
LABEL_34:
  v32 = (char *)v14 - (header >> 8);
  if ( *v9 == v32 )
  {
    v33 = v9[1];
    *((_QWORD *)v32 + 3) = v33;
  }
  else
  {
    v33 = (pugi::char_t *)*((_QWORD *)v32 + 3);
  }
  v34 = *((_QWORD *)v32 + 4) + 48LL;
  *((_QWORD *)v32 + 4) = v34;
  v7 = 1;
  if ( (pugi::char_t *)v34 == v33 )
  {
    v35 = *((_QWORD *)v32 + 2);
    if ( v35 )
    {
      v36 = *((_QWORD *)v32 + 1);
      *(_QWORD *)(v36 + 16) = v35;
      *(_QWORD *)(*((_QWORD *)v32 + 2) + 8LL) = v36;
      off_2870850(v32);
    }
    else
    {
      *(_OWORD *)(v32 + 24) = 0;
      v9[1] = 0;
    }
  }
  return v7;
}


// Address: 0x25253e0 | Name: _ZN4pugi8xml_node12remove_childEPKc
bool __fastcall pugi::xml_node::remove_child(pugi::xml_node *this, const pugi::char_t *name_)
{
  pugi::xml_node_struct *root; // r13
  pugi::xml_node_struct *first_child; // r12
  pugi::xml_node_struct *v5; // rbx
  const char *name; // rsi
  pugi::impl::`anonymous namespace'::xml_allocator *v8; // rsi
  pugi::xml_node_struct *next_sibling; // rcx
  pugi::xml_node_struct *prev_sibling_c; // rax
  bool v11; // zf
  pugi::xml_node_struct **p_next_sibling; // rax

  root = this->_root;
  if ( !this->_root )
    return 0;
  first_child = root->first_child;
  if ( !first_child )
    return 0;
  v5 = root->first_child;
  while ( 1 )
  {
    name = v5->name;
    if ( name )
    {
      if ( !strcmp(name_, name) )
        break;
    }
    v5 = v5->next_sibling;
    if ( !v5 )
      return 0;
  }
  if ( v5->parent != root )
    return 0;
  v8 = *(pugi::impl::`anonymous namespace'::xml_allocator **)((char *)&root->header - (root->header >> 8));
  next_sibling = v5->next_sibling;
  if ( next_sibling )
    first_child = v5->next_sibling;
  first_child->prev_sibling_c = v5->prev_sibling_c;
  prev_sibling_c = v5->prev_sibling_c;
  v11 = prev_sibling_c->next_sibling == 0;
  p_next_sibling = &prev_sibling_c->next_sibling;
  if ( v11 )
    p_next_sibling = &root->first_child;
  *p_next_sibling = next_sibling;
  v5->parent = 0;
  *(_OWORD *)&v5->prev_sibling_c = 0;
  pugi::impl::`anonymous namespace'::destroy_node(v5, v8);
  return 1;
}


// Address: 0x25254a0 | Name: _ZN4pugi8xml_node12remove_childERKS0_
bool __fastcall pugi::xml_node::remove_child(pugi::xml_node *this, const pugi::xml_node *n)
{
  pugi::xml_node_struct *root; // rcx
  pugi::xml_node_struct *v3; // rdx
  pugi::impl::`anonymous namespace'::xml_allocator *v5; // r8
  pugi::xml_node_struct *next_sibling; // rax
  pugi::xml_node_struct *first_child; // rdi
  pugi::xml_node_struct *prev_sibling_c; // rdi
  pugi::xml_node_struct **p_first_child; // rcx
  bool v10; // zf
  pugi::xml_node_struct **p_next_sibling; // rdi

  root = this->_root;
  if ( !this->_root )
    return 0;
  v3 = n->_root;
  if ( !n->_root )
    return 0;
  if ( v3->parent != root )
    return 0;
  v5 = *(pugi::impl::`anonymous namespace'::xml_allocator **)((char *)&root->header - (root->header >> 8));
  next_sibling = v3->next_sibling;
  first_child = next_sibling;
  if ( !next_sibling )
    first_child = root->first_child;
  first_child->prev_sibling_c = v3->prev_sibling_c;
  prev_sibling_c = v3->prev_sibling_c;
  p_first_child = &root->first_child;
  v10 = prev_sibling_c->next_sibling == 0;
  p_next_sibling = &prev_sibling_c->next_sibling;
  if ( v10 )
    p_next_sibling = p_first_child;
  *p_next_sibling = next_sibling;
  v3->parent = 0;
  *(_OWORD *)&v3->prev_sibling_c = 0;
  pugi::impl::`anonymous namespace'::destroy_node(n->_root, v5);
  return 1;
}


// Address: 0x2525530 | Name: _ZN4pugi4impl12_GLOBAL__N_112destroy_nodeEPNS_15xml_node_structERNS1_13xml_allocatorE
void __fastcall pugi::impl::`anonymous namespace'::destroy_node(
        pugi::xml_node_struct *n,
        pugi::impl::`anonymous namespace'::xml_allocator *alloc)
{
  uintptr_t header; // rax
  pugi::char_t *name; // rcx
  pugi::impl::`anonymous namespace'::xml_memory_page *v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rcx
  size_t busy_size; // rdx
  size_t v9; // rcx
  pugi::impl::`anonymous namespace'::xml_memory_page *next; // rcx
  pugi::impl::`anonymous namespace'::xml_memory_page *prev; // rax
  pugi::char_t *value; // rax
  pugi::impl::`anonymous namespace'::xml_memory_page *v13; // rdi
  __int64 v14; // rax
  __int64 v15; // rax
  size_t v16; // rcx
  size_t v17; // rax
  pugi::impl::`anonymous namespace'::xml_memory_page *v18; // rax
  pugi::impl::`anonymous namespace'::xml_memory_page *v19; // rcx
  pugi::xml_attribute_struct *first_attribute; // r12
  pugi::impl::`anonymous namespace'::xml_memory_page *v21; // rcx
  pugi::xml_attribute_struct *v22; // rbx
  uintptr_t v23; // rax
  pugi::char_t *v24; // rcx
  pugi::impl::`anonymous namespace'::xml_memory_page *v25; // rdi
  __int64 v26; // rcx
  __int64 v27; // rcx
  size_t v28; // rdx
  size_t v29; // rcx
  pugi::impl::`anonymous namespace'::xml_memory_page *v30; // rcx
  pugi::impl::`anonymous namespace'::xml_memory_page *v31; // rax
  pugi::char_t *v32; // rcx
  pugi::impl::`anonymous namespace'::xml_memory_page *v33; // rdi
  __int64 v34; // rcx
  __int64 v35; // rcx
  size_t v36; // rdx
  size_t v37; // rcx
  pugi::impl::`anonymous namespace'::xml_memory_page *v38; // rcx
  pugi::impl::`anonymous namespace'::xml_memory_page *v39; // rax
  pugi::impl::`anonymous namespace'::xml_memory_page *v40; // rbx
  size_t v41; // rax
  __int64 v42; // rcx
  pugi::impl::`anonymous namespace'::xml_memory_page *v43; // rax
  pugi::xml_node_struct *first_child; // rdi
  pugi::xml_node_struct *next_sibling; // rbx
  pugi::impl::`anonymous namespace'::xml_memory_page *v46; // r14
  size_t v47; // rax
  __int64 v48; // rcx
  pugi::impl::`anonymous namespace'::xml_memory_page *v49; // rax
  pugi::impl::`anonymous namespace'::xml_memory_page *v50; // rcx

  header = n->header;
  if ( (n->header & 0x20) == 0 )
  {
LABEL_10:
    if ( (header & 0x10) != 0 )
      goto LABEL_11;
    goto LABEL_22;
  }
  name = n->name;
  v5 = (pugi::impl::`anonymous namespace'::xml_memory_page *)&name[-8 * *((unsigned __int16 *)name - 2) - 44];
  v6 = *((unsigned __int16 *)name - 1);
  if ( v6 )
  {
    v7 = 8 * v6;
    if ( alloc->_root != v5 )
    {
LABEL_4:
      busy_size = v5->busy_size;
      goto LABEL_7;
    }
  }
  else
  {
    v7 = v5->busy_size;
    if ( alloc->_root != v5 )
      goto LABEL_4;
  }
  busy_size = alloc->_busy_size;
  v5->busy_size = busy_size;
LABEL_7:
  v9 = v5->freed_size + v7;
  v5->freed_size = v9;
  if ( v9 != busy_size )
    goto LABEL_10;
  next = v5->next;
  if ( next )
  {
    prev = v5->prev;
    prev->next = next;
    v5->next->prev = prev;
    off_2870850(v5);
    header = n->header;
    goto LABEL_10;
  }
  *(_OWORD *)&v5->busy_size = 0;
  alloc->_busy_size = 0;
  if ( (header & 0x10) != 0 )
  {
LABEL_11:
    value = n->value;
    v13 = (pugi::impl::`anonymous namespace'::xml_memory_page *)&value[-8 * *((unsigned __int16 *)value - 2) - 44];
    v14 = *((unsigned __int16 *)value - 1);
    if ( v14 )
    {
      v15 = 8 * v14;
      if ( alloc->_root != v13 )
      {
LABEL_13:
        v16 = v13->busy_size;
        goto LABEL_16;
      }
    }
    else
    {
      v15 = v13->busy_size;
      if ( alloc->_root != v13 )
        goto LABEL_13;
    }
    v16 = alloc->_busy_size;
    v13->busy_size = v16;
LABEL_16:
    v17 = v13->freed_size + v15;
    v13->freed_size = v17;
    if ( v17 == v16 )
    {
      v18 = v13->next;
      if ( v18 )
      {
        v19 = v13->prev;
        v19->next = v18;
        v13->next->prev = v19;
        off_2870850(v13);
      }
      else
      {
        *(_OWORD *)&v13->busy_size = 0;
        alloc->_busy_size = 0;
      }
    }
  }
LABEL_22:
  first_attribute = n->first_attribute;
  while ( first_attribute )
  {
    v22 = first_attribute;
    v23 = first_attribute->header;
    first_attribute = first_attribute->next_attribute;
    if ( (v23 & 0x20) == 0 )
      goto LABEL_34;
    v24 = v22->name;
    v25 = (pugi::impl::`anonymous namespace'::xml_memory_page *)&v24[-8 * *((unsigned __int16 *)v24 - 2) - 44];
    v26 = *((unsigned __int16 *)v24 - 1);
    if ( v26 )
    {
      v27 = 8 * v26;
      if ( alloc->_root != v25 )
        goto LABEL_28;
    }
    else
    {
      v27 = v25->busy_size;
      if ( alloc->_root != v25 )
      {
LABEL_28:
        v28 = v25->busy_size;
        goto LABEL_31;
      }
    }
    v28 = alloc->_busy_size;
    v25->busy_size = v28;
LABEL_31:
    v29 = v25->freed_size + v27;
    v25->freed_size = v29;
    if ( v29 != v28 )
      goto LABEL_34;
    v30 = v25->next;
    if ( v30 )
    {
      v31 = v25->prev;
      v31->next = v30;
      v25->next->prev = v31;
      off_2870850(v25);
      v23 = v22->header;
LABEL_34:
      if ( (v23 & 0x10) == 0 )
        goto LABEL_46;
      goto LABEL_35;
    }
    *(_OWORD *)&v25->busy_size = 0;
    alloc->_busy_size = 0;
    if ( (v23 & 0x10) == 0 )
      goto LABEL_46;
LABEL_35:
    v32 = v22->value;
    v33 = (pugi::impl::`anonymous namespace'::xml_memory_page *)&v32[-8 * *((unsigned __int16 *)v32 - 2) - 44];
    v34 = *((unsigned __int16 *)v32 - 1);
    if ( v34 )
    {
      v35 = 8 * v34;
      if ( alloc->_root != v33 )
        goto LABEL_37;
    }
    else
    {
      v35 = v33->busy_size;
      if ( alloc->_root != v33 )
      {
LABEL_37:
        v36 = v33->busy_size;
        goto LABEL_40;
      }
    }
    v36 = alloc->_busy_size;
    v33->busy_size = v36;
LABEL_40:
    v37 = v33->freed_size + v35;
    v33->freed_size = v37;
    if ( v37 == v36 )
    {
      v38 = v33->next;
      if ( v38 )
      {
        v39 = v33->prev;
        v39->next = v38;
        v33->next->prev = v39;
        off_2870850(v33);
        v23 = v22->header;
      }
      else
      {
        *(_OWORD *)&v33->busy_size = 0;
        alloc->_busy_size = 0;
      }
    }
LABEL_46:
    v40 = (pugi::impl::`anonymous namespace'::xml_memory_page *)((char *)v22 - (v23 >> 8));
    if ( alloc->_root == v40 )
    {
      v41 = alloc->_busy_size;
      v40->busy_size = v41;
    }
    else
    {
      v41 = v40->busy_size;
    }
    v42 = v40->freed_size + 48;
    v40->freed_size = v42;
    if ( v42 == v41 )
    {
      v43 = v40->next;
      if ( v43 )
      {
        v21 = v40->prev;
        v21->next = v43;
        v40->next->prev = v21;
        off_2870850(v40);
      }
      else
      {
        *(_OWORD *)&v40->busy_size = 0;
        alloc->_busy_size = 0;
      }
    }
  }
  first_child = n->first_child;
  if ( first_child )
  {
    do
    {
      next_sibling = first_child->next_sibling;
      pugi::impl::`anonymous namespace'::destroy_node(first_child, alloc);
      first_child = next_sibling;
    }
    while ( next_sibling );
  }
  v46 = (pugi::impl::`anonymous namespace'::xml_memory_page *)((char *)n - (n->header >> 8));
  if ( alloc->_root == v46 )
  {
    v47 = alloc->_busy_size;
    v46->busy_size = v47;
  }
  else
  {
    v47 = v46->busy_size;
  }
  v48 = v46->freed_size + 64;
  v46->freed_size = v48;
  if ( v48 == v47 )
  {
    v49 = v46->next;
    if ( v49 )
    {
      v50 = v46->prev;
      v50->next = v49;
      v46->next->prev = v50;
      off_2870850(v46);
    }
    else
    {
      *(_OWORD *)&v46->busy_size = 0;
      alloc->_busy_size = 0;
    }
  }
}


// Address: 0x25258c0 | Name: _ZN4pugi8xml_node13append_bufferEPKvmjNS_12xml_encodingE
pugi::xml_parse_result *__fastcall pugi::xml_node::append_buffer(
        pugi::xml_parse_result *__return_ptr retstr,
        pugi::xml_node *this,
        const void *contents,
        size_t size,
        unsigned int options,
        pugi::xml_encoding encoding)
{
  pugi::xml_node_struct *root; // rbp
  __int64 v8; // r10
  unsigned int v9; // r9d
  __int64 v11; // rax
  pugi::impl::`anonymous namespace'::xml_document_struct *v12; // r14
  size_t busy_size; // rax
  size_t v14; // rcx
  pugi::impl::`anonymous namespace'::xml_memory_page *v15; // rdx
  pugi::impl::`anonymous namespace'::xml_extra_buffer *v16; // rax
  pugi::char_t *name; // r15
  pugi::impl::`anonymous namespace'::xml_memory_page *out_page; // [rsp+8h] [rbp-40h] BYREF
  __int64 v21; // [rsp+10h] [rbp-38h]

  root = this->_root;
  if ( this->_root && (root->header & 0xF) - 1 < 2 )
  {
    v8 = (unsigned int)encoding;
    v9 = options;
    v11 = *(uintptr_t *)((char *)&root->header - (root->header >> 8));
    v12 = (pugi::impl::`anonymous namespace'::xml_document_struct *)(v11 - 64);
    if ( !v11 )
      v12 = 0;
    v12->header |= 0x40uLL;
    out_page = 0;
    busy_size = v12->_busy_size;
    v14 = busy_size + 24;
    if ( busy_size + 24 > 0x7FD8 )
    {
      v21 = v8;
      v16 = (pugi::impl::`anonymous namespace'::xml_extra_buffer *)pugi::impl::`anonymous namespace'::xml_allocator::allocate_memory_oob(
                                                                     &v12->pugi::impl::`anonymous namespace'::xml_allocator,
                                                                     0x18u,
                                                                     &out_page);
      if ( !v16 )
      {
        retstr->encoding = pugi::xml_encoding::encoding_auto;
        retstr->status = pugi::xml_parse_status::status_out_of_memory;
        goto LABEL_4;
      }
      root = this->_root;
      LODWORD(v8) = v21;
      v9 = options;
    }
    else
    {
      v15 = v12->_root;
      v16 = (pugi::impl::`anonymous namespace'::xml_extra_buffer *)((char *)&v15[1] + busy_size);
      v12->_busy_size = v14;
      out_page = v15;
    }
    v16->buffer = 0;
    v16->next = v12->extra_buffers;
    v12->extra_buffers = v16;
    name = root->name;
    root->name = 0;
    pugi::impl::`anonymous namespace'::load_buffer_impl(
      retstr,
      v12,
      root,
      (void *)contents,
      size,
      v9,
      (pugi::xml_encoding)v8,
      0,
      0,
      &v16->buffer);
    root->name = name;
    return retstr;
  }
  retstr->encoding = pugi::xml_encoding::encoding_auto;
  retstr->status = pugi::xml_parse_status::status_append_invalid_root;
LABEL_4:
  retstr->offset = 0;
  return retstr;
}


// Address: 0x2525a10 | Name: _ZN4pugi4impl12_GLOBAL__N_116load_buffer_implEPNS1_19xml_document_structEPNS_15xml_node_structEPvmjNS_12xml_encodingEbbPPc
pugi::xml_parse_result *__fastcall pugi::impl::`anonymous namespace'::load_buffer_impl(
        pugi::xml_parse_result *__return_ptr retstr,
        pugi::impl::`anonymous namespace'::xml_document_struct *doc,
        pugi::xml_node_struct *root,
        pugi::xml_node_struct *contents,
        size_t size,
        unsigned int options,
        pugi::xml_encoding encoding,
        bool is_mutable,
        bool own,
        pugi::char_t **out_buffer)
{
  pugi::xml_node_struct *v12; // r14
  pugi::impl::`anonymous namespace'::xml_document_struct *v14; // r13
  pugi::xml_encoding buffer_encoding; // eax
  size_t v16; // r15
  unsigned __int8 *v17; // rax
  size_t v18; // rbp
  __int64 v19; // r15
  pugi::xml_node_struct *v20; // rdx
  unsigned __int64 v21; // rcx
  unsigned __int16 *v22; // rdi
  __int64 v23; // rsi
  unsigned __int16 *v24; // rdx
  unsigned int header_low; // ebx
  __int64 v26; // rsi
  unsigned __int8 *v27; // rax
  unsigned __int8 *v28; // r9
  pugi::xml_node_struct *v29; // rcx
  unsigned int v30; // edx
  __int64 v31; // rdx
  unsigned __int16 *v32; // rbx
  __int64 v33; // rsi
  unsigned __int16 v34; // r8
  int v35; // edx
  unsigned __int16 *v36; // rcx
  unsigned __int8 *v37; // rbx
  size_t v38; // rbp
  __int64 v39; // r15
  unsigned int *v40; // rcx
  pugi::xml_node_struct *v41; // rdx
  unsigned __int64 v42; // rcx
  pugi::xml_node_struct *v43; // rdi
  __int64 v44; // rsi
  pugi::xml_node_struct *v45; // rdx
  unsigned int v46; // ebx
  __int64 v47; // rsi
  pugi::xml_node_struct *v48; // rcx
  unsigned int v49; // edx
  __int64 v50; // rdx
  pugi::xml_node_struct *v51; // rbx
  __int64 v52; // rsi
  __int16 v53; // di
  int v54; // edx
  pugi::xml_node_struct *v55; // rcx
  size_t v56; // rbx
  char v57; // r12
  unsigned __int8 *v58; // r13
  __int64 v59; // rax
  __int64 v60; // rcx
  _BYTE *v61; // rdx
  __int64 v62; // r15
  unsigned int *v63; // rcx
  size_t v64; // rdx
  unsigned int v65; // esi
  __int64 v66; // rsi
  __int64 v67; // r15
  unsigned int v68; // esi
  __int64 v69; // rsi
  unsigned int v70; // eax
  __int64 v71; // rax
  size_t v72; // rsi
  __int64 v73; // rsi
  unsigned __int8 *v74; // rax
  unsigned __int8 *v75; // r12
  unsigned __int8 *v76; // rsi
  size_t v77; // rdi
  char *v78; // r12
  size_t v79; // rdx
  unsigned __int32 v80; // esi
  __int64 v81; // rsi
  __int64 v82; // r15
  unsigned __int32 v83; // esi
  __int64 v84; // rsi
  unsigned __int32 v85; // eax
  __int64 v86; // rax
  unsigned __int8 v87; // cl
  __int64 v88; // rcx
  unsigned __int8 *v89; // rbx
  _BYTE *v90; // rax
  _BYTE *v91; // rdi
  _BYTE *v92; // rcx
  __int64 v93; // rax
  __int64 v94; // rdx
  unsigned int v95; // edx
  _BYTE *v96; // rax
  __int64 v97; // rax
  __int64 v98; // rdx
  unsigned __int32 v99; // edx
  __int64 v100; // rcx
  char v101; // bl
  __int64 v102; // rdx
  char *v103; // r12
  char v104; // bl
  __int64 v105; // rdx
  unsigned __int8 *v106; // rbp
  pugi::xml_node_struct *first_child; // rcx
  pugi::xml_node_struct *prev_sibling_c; // rcx
  ptrdiff_t v109; // rcx
  int i; // eax
  unsigned __int8 *value; // rbp
  size_t v112; // r15
  pugi::xml_node_struct *v113; // rdi
  __int64 v114; // rax
  char v115; // bl
  unsigned __int8 *v116; // r12
  pugi::xml_node_struct *parent; // rax
  char v118; // al
  pugi::xml_node_struct *appended; // rax
  int v120; // r15d
  char v121; // al
  pugi::char_t *name; // rdx
  unsigned __int8 *v123; // rcx
  __int64 v124; // rax
  char v125; // bl
  pugi::xml_node_struct *v127; // rax
  __int64 v128; // rax
  char v129; // cl
  char v130; // al
  unsigned __int8 v131; // cl
  pugi::xml_node_struct *v132; // rax
  pugi::xml_node_struct *v133; // rbx
  unsigned __int8 v134; // al
  pugi::char_t *v135; // rbx
  __int64 v136; // rcx
  char v137; // al
  __int64 v138; // rax
  __int64 v139; // rdx
  bool v140; // r12
  int v141; // esi
  pugi::xml_node_type v142; // edx
  unsigned __int8 *v143; // rcx
  pugi::xml_node_struct *v144; // rax
  pugi::xml_node_struct *v145; // rbx
  unsigned __int8 v146; // cl
  unsigned __int8 v147; // cl
  unsigned __int8 v148; // al
  char v149; // cl
  __int64 v150; // rax
  char v151; // dl
  unsigned __int8 v152; // cl
  unsigned __int8 v153; // cl
  __int64 v154; // rcx
  unsigned __int8 *v155; // rdx
  unsigned __int8 v156; // dl
  unsigned __int8 *v157; // rbp
  unsigned __int8 *v158; // rcx
  unsigned __int8 *v159; // rbp
  pugi::xml_node_struct *v160; // rax
  __int64 v161; // rax
  unsigned __int8 v162; // al
  unsigned __int8 *v163; // rbx
  __int64 v164; // rax
  char v165; // cl
  pugi::xml_attribute_struct *v166; // rax
  pugi::xml_attribute_struct *v167; // r12
  unsigned __int8 *v168; // rbx
  __int64 v169; // rax
  char v170; // cl
  __int64 v171; // rax
  unsigned __int8 *v172; // rax
  __int64 v173; // rax
  unsigned __int8 *v174; // rdx
  __int64 v175; // rcx
  _BYTE *v176; // rsi
  __int64 v177; // rax
  unsigned __int8 *v178; // rbp
  char v179; // al
  size_t v180; // rdx
  __int64 v181; // r12
  unsigned __int8 v182; // al
  __int64 v183; // rbx
  unsigned __int8 *v184; // rax
  __int64 v185; // rcx
  _BYTE *v186; // rsi
  __int64 v187; // rax
  char v188; // al
  size_t v189; // rdx
  __int64 v190; // r12
  unsigned __int8 v191; // al
  __int64 v192; // rbx
  pugi::char_t *v193; // r12
  __int64 v194; // rax
  pugi::xml_node_struct *v195; // rax
  unsigned __int8 *v196; // rcx
  pugi::xml_node_struct **p_next_sibling; // rax
  pugi::xml_node_struct *v199; // rcx
  __int64 v200; // rax
  unsigned int v201; // [rsp+4h] [rbp-94h]
  size_t v202; // [rsp+8h] [rbp-90h]
  unsigned __int8 v203; // [rsp+8h] [rbp-90h]
  pugi::impl::`anonymous namespace'::xml_allocator *alloca; // [rsp+10h] [rbp-88h]
  size_t v206; // [rsp+18h] [rbp-80h]
  size_t v207; // [rsp+18h] [rbp-80h]
  pugi::xml_node_struct *v208; // [rsp+28h] [rbp-70h]
  pugi::xml_node_struct *v209; // [rsp+28h] [rbp-70h]
  pugi::xml_node_struct *v210; // [rsp+30h] [rbp-68h]
  pugi::xml_parse_result *v211; // [rsp+38h] [rbp-60h]
  pugi::xml_node_struct **p_first_child; // [rsp+40h] [rbp-58h]
  __int64 (__fastcall *v213)(unsigned __int8 *); // [rsp+48h] [rbp-50h]
  __int64 (__fastcall *v214)(unsigned __int8 *, _QWORD); // [rsp+50h] [rbp-48h]
  unsigned __int8 *v215; // [rsp+58h] [rbp-40h]
  pugi::xml_encoding v216; // [rsp+60h] [rbp-38h]

  v12 = contents;
  v14 = doc;
  if ( !contents && size )
  {
    retstr->encoding = pugi::xml_encoding::encoding_auto;
    retstr->status = pugi::xml_parse_status::status_io_error;
    retstr->offset = 0;
    return retstr;
  }
  v211 = retstr;
  buffer_encoding = pugi::impl::`anonymous namespace'::get_buffer_encoding(encoding, contents, size);
  v201 = options;
  v216 = buffer_encoding;
  if ( buffer_encoding != pugi::xml_encoding::encoding_utf8 )
  {
    if ( (buffer_encoding | 1) == 3 )
    {
      v18 = size >> 1;
      v19 = 0;
      if ( buffer_encoding == pugi::xml_encoding::encoding_utf16_le )
      {
        if ( v18 )
        {
          v20 = v12;
          v21 = v18;
          while ( 1 )
          {
            header_low = LOWORD(v20->header);
            if ( header_low <= 0xD7FF )
              break;
            if ( (header_low & 0xE000) == 0xE000 )
            {
              v19 += 3;
LABEL_21:
              v24 = (unsigned __int16 *)&v20->header + 1;
              v23 = -1;
              goto LABEL_22;
            }
            v22 = (unsigned __int16 *)&v20->header + 1;
            v23 = -1;
            if ( v21 < 2 || (header_low & 0xFC00) != 0xD800 || (*v22 & 0xFC00) != 0xDC00 )
              goto LABEL_23;
            v19 += 4;
            v24 = (unsigned __int16 *)&v20->header + 2;
            v23 = -2;
LABEL_22:
            v22 = v24;
LABEL_23:
            v20 = (pugi::xml_node_struct *)v22;
            v21 += v23;
            if ( !v21 )
              goto LABEL_24;
          }
          v26 = 3LL - (header_low < 0x800);
          if ( header_low < 0x80 )
            v26 = 1;
          v19 += v26;
          goto LABEL_21;
        }
LABEL_24:
        v16 = v19 + 1;
        v27 = (unsigned __int8 *)off_2870858(v16);
        if ( !v27 )
          goto LABEL_173;
        v28 = v27;
        if ( v18 )
        {
          v29 = v12;
          while ( 1 )
          {
            v30 = LOWORD(v29->header);
            if ( v30 <= 0xD7FF )
              break;
            if ( (v30 & 0xE000) == 0xE000 )
            {
              *v27 = (v30 >> 12) | 0xE0;
              v27[1] = (v30 >> 6) & 0x3F | 0x80;
              v27[2] = v30 & 0x3F | 0x80;
              v27 += 3;
LABEL_40:
              v36 = (unsigned __int16 *)&v29->header + 1;
              v33 = -1;
              goto LABEL_41;
            }
            v32 = (unsigned __int16 *)&v29->header + 1;
            v33 = -1;
            if ( v18 < 2 )
              goto LABEL_42;
            if ( (v30 & 0xFC00) != 0xD800 )
              goto LABEL_42;
            v34 = *v32;
            if ( (*v32 & 0xFC00) != 0xDC00 )
              goto LABEL_42;
            v35 = (v30 << 10) & 0xFFC00;
            *v27 = ((unsigned int)(v35 + 0x10000) >> 18) | 0xF0;
            v27[1] = ((unsigned int)(v35 + 0x10000) >> 12) & 0x3F | 0x80;
            v27[2] = (((v34 & 0x3C0u) + v35 + 0x10000) >> 6) & 0x3F | 0x80;
            v27[3] = v34 & 0x3F | 0x80;
            v27 += 4;
            v36 = (unsigned __int16 *)&v29->header + 2;
            v33 = -2;
LABEL_41:
            v32 = v36;
LABEL_42:
            v29 = (pugi::xml_node_struct *)v32;
            v18 += v33;
            if ( !v18 )
              goto LABEL_87;
          }
          if ( v30 > 0x7F )
          {
            if ( v30 > 0x7FF )
            {
              *v27 = (v30 >> 12) | 0xE0;
              v27[1] = (v30 >> 6) & 0x3F | 0x80;
              v27[2] = v30 & 0x3F | 0x80;
              v31 = 3;
            }
            else
            {
              *v27 = (v30 >> 6) | 0xC0;
              v27[1] = v30 & 0x3F | 0x80;
              v31 = 2;
            }
          }
          else
          {
            *v27 = v30;
            v31 = 1;
          }
          v27 += v31;
          goto LABEL_40;
        }
LABEL_87:
        *v27 = 0;
        options = v201;
        v17 = v28;
        goto LABEL_194;
      }
      if ( v18 )
      {
        v41 = v12;
        v42 = v18;
        while ( 1 )
        {
          v46 = (unsigned __int16)__ROL2__(v41->header, 8);
          if ( v46 <= 0xD7FF )
            break;
          if ( (v46 & 0xE000) == 0xE000 )
          {
            v19 += 3;
LABEL_65:
            v45 = (pugi::xml_node_struct *)((char *)&v41->header + 2);
            v44 = -1;
            goto LABEL_66;
          }
          v43 = (pugi::xml_node_struct *)((char *)&v41->header + 2);
          v44 = -1;
          if ( v42 < 2 || (v46 & 0xFC00) != 0xD800 || (v43->header & 0xFC) != 0xDC )
            goto LABEL_67;
          v19 += 4;
          v45 = (pugi::xml_node_struct *)((char *)&v41->header + 4);
          v44 = -2;
LABEL_66:
          v43 = v45;
LABEL_67:
          v41 = v43;
          v42 += v44;
          if ( !v42 )
            goto LABEL_68;
        }
        v47 = 3LL - (v46 < 0x800);
        if ( v46 < 0x80 )
          v47 = 1;
        v19 += v47;
        goto LABEL_65;
      }
LABEL_68:
      v16 = v19 + 1;
      v27 = (unsigned __int8 *)off_2870858(v16);
      if ( !v27 )
        goto LABEL_173;
      v28 = v27;
      if ( !v18 )
        goto LABEL_87;
      v48 = v12;
      while ( 1 )
      {
        v49 = (unsigned __int16)__ROL2__(v48->header, 8);
        if ( (unsigned __int16)v49 <= 0xD7FFu )
          break;
        if ( (v49 & 0xE000) == 0xE000 )
        {
          *v27 = (v49 >> 12) | 0xE0;
          v27[1] = (v49 >> 6) & 0x3F | 0x80;
          v27[2] = v49 & 0x3F | 0x80;
          v27 += 3;
LABEL_84:
          v55 = (pugi::xml_node_struct *)((char *)&v48->header + 2);
          v52 = -1;
          goto LABEL_85;
        }
        v51 = (pugi::xml_node_struct *)((char *)&v48->header + 2);
        v52 = -1;
        if ( v18 < 2 )
          goto LABEL_86;
        if ( (v49 & 0xFC00) != 0xD800 )
          goto LABEL_86;
        v53 = __ROL2__(v51->header, 8);
        if ( (v53 & 0xFC00) != 0xDC00 )
          goto LABEL_86;
        v54 = (v49 << 10) & 0xFFC00;
        *v27 = ((unsigned int)(v54 + 0x10000) >> 18) | 0xF0;
        v27[1] = ((unsigned int)(v54 + 0x10000) >> 12) & 0x3F | 0x80;
        v27[2] = (((v53 & 0x3C0u) + v54 + 0x10000) >> 6) & 0x3F | 0x80;
        v27[3] = v53 & 0x3F | 0x80;
        v27 += 4;
        v55 = (pugi::xml_node_struct *)((char *)&v48->header + 4);
        v52 = -2;
LABEL_85:
        v51 = v55;
LABEL_86:
        v48 = v51;
        v18 += v52;
        if ( !v18 )
          goto LABEL_87;
      }
      if ( v49 > 0x7F )
      {
        if ( v49 > 0x7FF )
        {
          *v27 = (v49 >> 12) | 0xE0;
          v27[1] = (v49 >> 6) & 0x3F | 0x80;
          v27[2] = v49 & 0x3F | 0x80;
          v50 = 3;
        }
        else
        {
          *v27 = (v49 >> 6) | 0xC0;
          v27[1] = v49 & 0x3F | 0x80;
          v50 = 2;
        }
      }
      else
      {
        *v27 = v49;
        v50 = 1;
      }
      v27 += v50;
      goto LABEL_84;
    }
    if ( (unsigned int)(buffer_encoding - 5) <= 1 )
    {
      v38 = size >> 2;
      if ( buffer_encoding == pugi::xml_encoding::encoding_utf32_le )
      {
        if ( v38 )
        {
          if ( v38 == 1 )
          {
            v39 = 0;
            v40 = (unsigned int *)v12;
          }
          else
          {
            v64 = (v38 & 1) - v38;
            v39 = 0;
            v40 = (unsigned int *)v12;
            do
            {
              v65 = *v40;
              if ( *v40 > 0xFFFF )
              {
                v66 = 4;
              }
              else if ( v65 >= 0x80 )
              {
                v66 = 3LL - (v65 < 0x800);
              }
              else
              {
                v66 = 1;
              }
              v67 = v66 + v39;
              v68 = v40[1];
              if ( v68 >= 0x10000 )
              {
                v69 = 4;
              }
              else if ( v68 >= 0x80 )
              {
                v69 = 3LL - (v68 < 0x800);
              }
              else
              {
                v69 = 1;
              }
              v39 = v69 + v67;
              v40 += 2;
              v64 += 2LL;
            }
            while ( v64 );
            if ( (v38 & 1) == 0 )
              goto LABEL_156;
          }
          v70 = *v40;
          if ( *v40 > 0xFFFF )
          {
            v71 = 4;
          }
          else if ( v70 >= 0x80 )
          {
            v71 = 3LL - (v70 < 0x800);
          }
          else
          {
            v71 = 1;
          }
          v39 += v71;
        }
        else
        {
          v39 = 0;
        }
LABEL_156:
        v16 = v39 + 1;
        v90 = off_2870858(v16);
        if ( !v90 )
          goto LABEL_173;
        v91 = v90;
        v92 = v90;
        if ( v38 )
        {
          v93 = 0;
          v92 = v91;
          do
          {
            v95 = *((_DWORD *)&v12->header + v93);
            if ( v95 > 0xFFFF )
            {
              *v92 = (v95 >> 18) | 0xF0;
              v92[1] = (v95 >> 12) & 0x3F | 0x80;
              v92[2] = (v95 >> 6) & 0x3F | 0x80;
              v92[3] = v95 & 0x3F | 0x80;
              v94 = 4;
            }
            else if ( v95 > 0x7F )
            {
              if ( v95 > 0x7FF )
              {
                *v92 = (v95 >> 12) | 0xE0;
                v92[1] = (v95 >> 6) & 0x3F | 0x80;
                v92[2] = v95 & 0x3F | 0x80;
                v94 = 3;
              }
              else
              {
                *v92 = (v95 >> 6) | 0xC0;
                v92[1] = v95 & 0x3F | 0x80;
                v94 = 2;
              }
            }
            else
            {
              *v92 = v95;
              v94 = 1;
            }
            v92 += v94;
            ++v93;
          }
          while ( v38 != v93 );
        }
LABEL_182:
        *v92 = 0;
        v17 = v91;
        goto LABEL_194;
      }
      if ( v38 )
      {
        if ( v38 == 1 )
        {
          v62 = 0;
          v63 = (unsigned int *)v12;
        }
        else
        {
          v79 = (v38 & 1) - v38;
          v62 = 0;
          v63 = (unsigned int *)v12;
          do
          {
            v80 = _byteswap_ulong(*v63);
            if ( v80 > 0xFFFF )
            {
              v81 = 4;
            }
            else if ( v80 >= 0x80 )
            {
              v81 = 3LL - (v80 < 0x800);
            }
            else
            {
              v81 = 1;
            }
            v82 = v81 + v62;
            v83 = _byteswap_ulong(v63[1]);
            if ( v83 >= 0x10000 )
            {
              v84 = 4;
            }
            else if ( v83 >= 0x80 )
            {
              v84 = 3LL - (v83 < 0x800);
            }
            else
            {
              v84 = 1;
            }
            v62 = v84 + v82;
            v63 += 2;
            v79 += 2LL;
          }
          while ( v79 );
          if ( (v38 & 1) == 0 )
            goto LABEL_170;
        }
        v85 = _byteswap_ulong(*v63);
        if ( v85 > 0xFFFF )
        {
          v86 = 4;
        }
        else if ( v85 >= 0x80 )
        {
          v86 = 3LL - (v85 < 0x800);
        }
        else
        {
          v86 = 1;
        }
        v62 += v86;
      }
      else
      {
        v62 = 0;
      }
LABEL_170:
      v16 = v62 + 1;
      v96 = off_2870858(v16);
      if ( !v96 )
        goto LABEL_173;
      v91 = v96;
      v92 = v96;
      if ( v38 )
      {
        v97 = 0;
        v92 = v91;
        do
        {
          v99 = _byteswap_ulong(*((_DWORD *)&v12->header + v97));
          if ( v99 > 0xFFFF )
          {
            *v92 = (v99 >> 18) | 0xF0;
            v92[1] = (v99 >> 12) & 0x3F | 0x80;
            v92[2] = (v99 >> 6) & 0x3F | 0x80;
            v92[3] = v99 & 0x3F | 0x80;
            v98 = 4;
          }
          else if ( v99 > 0x7F )
          {
            if ( v99 > 0x7FF )
            {
              *v92 = (v99 >> 12) | 0xE0;
              v92[1] = (v99 >> 6) & 0x3F | 0x80;
              v92[2] = v99 & 0x3F | 0x80;
              v98 = 3;
            }
            else
            {
              *v92 = (v99 >> 6) | 0xC0;
              v92[1] = v99 & 0x3F | 0x80;
              v98 = 2;
            }
          }
          else
          {
            *v92 = v99;
            v98 = 1;
          }
          v92 += v98;
          ++v97;
        }
        while ( v38 != v97 );
      }
      goto LABEL_182;
    }
    v208 = root;
    if ( buffer_encoding != pugi::xml_encoding::encoding_latin1 )
      goto LABEL_173;
    v56 = 0;
    if ( size )
    {
      while ( *((char *)&v12->header + v56) >= 0 )
      {
        if ( ++v56 >= size )
        {
          v56 = size;
          break;
        }
      }
    }
    v57 = size - v56;
    if ( size == v56 )
    {
      if ( is_mutable )
      {
        v16 = size;
        v17 = (unsigned __int8 *)v12;
      }
      else
      {
        v16 = size + 1;
        v17 = (unsigned __int8 *)off_2870858(size + 1);
        if ( !v17 )
          goto LABEL_173;
        if ( v12 )
        {
          v89 = v17;
          memcpy(v17, v12, size);
          v17 = v89;
        }
        v17[size] = 0;
      }
      options = v201;
      root = v208;
      goto LABEL_194;
    }
    v58 = (unsigned __int8 *)v12 + v56;
    v202 = ~v56;
    v59 = v57 & 3;
    if ( ~v56 + size >= 3 )
    {
      v72 = v56 + v59 - size;
      v60 = 0;
      v61 = (char *)v12 + v56;
      do
      {
        v60 = v60 - (*v61 >= 0) + 2 - (v61[1] >= 0) + 2 - (v61[2] >= 0) + 2 - (v61[3] >= 0) + 2;
        v61 += 4;
        v72 += 4LL;
      }
      while ( v72 );
      if ( (v57 & 3) == 0 )
      {
LABEL_125:
        v16 = v56 + v60 + 1;
        v74 = (unsigned __int8 *)off_2870858(v16);
        if ( !v74 )
          goto LABEL_173;
        v75 = v74;
        memcpy(v74, v12, v56);
        v76 = v75;
        v77 = size - v56;
        v78 = (char *)&v75[v56];
        if ( (((_BYTE)size - (_BYTE)v56) & 1) != 0 )
        {
          v87 = *v58;
          if ( (*v58 & 0x80u) != 0 )
          {
            *v78 = (v87 >> 6) | 0xC0;
            v78[1] = v87 & 0x3F | 0x80;
            v88 = 2;
          }
          else
          {
            *v78 = v87;
            v88 = 1;
          }
          v78 += v88;
          ++v58;
          --v77;
          if ( !(size + v202) )
            goto LABEL_193;
        }
        else if ( !(size + v202) )
        {
LABEL_193:
          *v78 = 0;
          options = v201;
          root = v208;
          v14 = doc;
          v17 = v76;
          goto LABEL_194;
        }
        v100 = 0;
        do
        {
          v101 = v58[v100];
          if ( v101 < 0 )
          {
            *v78 = ((unsigned __int8)v101 >> 6) | 0xC0;
            v78[1] = v101 & 0x3F | 0x80;
            v102 = 2;
          }
          else
          {
            *v78 = v101;
            v102 = 1;
          }
          v103 = &v78[v102];
          v104 = v58[v100 + 1];
          if ( v104 < 0 )
          {
            *v103 = ((unsigned __int8)v104 >> 6) | 0xC0;
            v103[1] = v104 & 0x3F | 0x80;
            v105 = 2;
          }
          else
          {
            *v103 = v104;
            v105 = 1;
          }
          v78 = &v103[v105];
          v100 += 2;
        }
        while ( v77 != v100 );
        goto LABEL_193;
      }
    }
    else
    {
      v60 = 0;
      v61 = (char *)v12 + v56;
      if ( (v57 & 3) == 0 )
        goto LABEL_125;
    }
    v73 = 0;
    do
      v60 = v60 - (v61[v73++] >= 0) + 2;
    while ( v59 != v73 );
    goto LABEL_125;
  }
  if ( is_mutable )
  {
    v16 = size;
    v17 = (unsigned __int8 *)v12;
    goto LABEL_194;
  }
  v16 = size + 1;
  v17 = (unsigned __int8 *)off_2870858(size + 1);
  if ( !v17 )
  {
LABEL_173:
    retstr = v211;
    v211->encoding = pugi::xml_encoding::encoding_auto;
    v211->status = pugi::xml_parse_status::status_out_of_memory;
    v211->offset = 0;
    return retstr;
  }
  if ( v12 )
  {
    v37 = v17;
    memcpy(v17, v12, size);
    v17 = v37;
  }
  v17[size] = 0;
  options = v201;
LABEL_194:
  if ( own )
  {
    if ( v12 && v17 != (unsigned __int8 *)v12 )
    {
      v106 = v17;
      off_2870850(v12);
      v17 = v106;
    }
  }
  else if ( v17 == (unsigned __int8 *)v12 )
  {
    goto LABEL_200;
  }
  *out_buffer = (pugi::char_t *)v17;
LABEL_200:
  v14->buffer = (const pugi::char_t *)v17;
  if ( !v16 )
  {
    v109 = 0;
    i = ~BYTE1(options) & 0x10;
    goto LABEL_539;
  }
  first_child = root->first_child;
  if ( first_child )
    prev_sibling_c = first_child->prev_sibling_c;
  else
    prev_sibling_c = 0;
  v210 = prev_sibling_c;
  v203 = v17[v16 - 1];
  v17[v16 - 1] = 0;
  value = v17;
  if ( *v17 == 0xEF )
  {
    value = v17;
    if ( v17[1] == 0xBB )
    {
      value = v17 + 3;
      if ( v17[2] != 0xBF )
        value = v17;
    }
  }
  v215 = v17;
  p_first_child = &root->first_child;
  alloca = &v14->pugi::impl::`anonymous namespace'::xml_allocator;
  v112 = v16 - 1;
  v214 = (__int64 (__fastcall *)(unsigned __int8 *, _QWORD))*(&off_29B8D80 + (((unsigned __int8)options >> 4) ^ 8u));
  v213 = (__int64 (__fastcall *)(unsigned __int8 *))*(&off_29B8E00 + (((options >> 4) & 3 | (options >> 9) & 4) ^ 4));
  LOBYTE(v12) = (options & 0x408) != 0 && (options & 0x800) == 0;
  v209 = root;
  v113 = root;
LABEL_211:
  while ( 2 )
  {
    LOBYTE(v114) = *value;
    v115 = v201;
    do
    {
      v116 = value;
      if ( !(_BYTE)v114 )
        goto LABEL_533;
      if ( (_BYTE)v114 == 60 )
      {
        v116 = ++value;
LABEL_239:
        v121 = *value;
        goto LABEL_240;
      }
      if ( (a7_0[(unsigned __int8)v114] & 8) != 0 )
      {
        do
          v114 = *++value;
        while ( (a7_0[v114] & 8) != 0 );
      }
    }
    while ( ((_BYTE)v114 == 60 || !(_BYTE)v114)
         && (!(_BYTE)v12 || (v201 & 0x400) != 0 && ((_BYTE)v114 != 60 || value[1] != 47 || v113->first_child)) );
    if ( (v201 & 0x800) == 0 )
      value = v116;
    parent = v113->parent;
    if ( (v201 & 0x1000) != 0 || parent )
    {
      v206 = v112;
      if ( (v201 & 0x2000) != 0 && parent && !v113->first_child && !v113->value )
      {
        v120 = (int)v12;
        v12 = v113;
        v113->value = (pugi::char_t *)value;
      }
      else
      {
        appended = pugi::impl::`anonymous namespace'::append_new_node(v113, alloca, pugi::xml_node_type::node_pcdata);
        if ( !appended )
          goto LABEL_525;
        v120 = (int)v12;
        appended->value = (pugi::char_t *)value;
        v12 = appended->parent;
      }
      v116 = (unsigned __int8 *)v213(value);
      v121 = *v116;
      v113 = v12;
      LODWORD(v12) = v120;
      v112 = v206;
      if ( !*v116 )
        goto LABEL_533;
LABEL_240:
      if ( a7_0[(unsigned __int8)v121] < 0 )
      {
        v127 = pugi::impl::`anonymous namespace'::append_new_node(v113, alloca, pugi::xml_node_type::node_element);
        if ( !v127 )
          goto LABEL_530;
        v113 = v127;
        v127->name = (pugi::char_t *)v116++;
        while ( 1 )
        {
          v128 = *(v116 - 1);
          v129 = a7_0[v128];
          if ( (v129 & 0x40) == 0 )
          {
            --v116;
            goto LABEL_255;
          }
          v128 = *v116;
          v129 = a7_0[v128];
          if ( (v129 & 0x40) == 0 )
            goto LABEL_255;
          v128 = v116[1];
          v129 = a7_0[v128];
          if ( (v129 & 0x40) == 0 )
            break;
          v128 = v116[2];
          v129 = a7_0[v128];
          v116 += 4;
          if ( (v129 & 0x40) == 0 )
          {
            v116 -= 2;
            goto LABEL_255;
          }
        }
        ++v116;
LABEL_255:
        *v116 = 0;
        value = v116 + 1;
        if ( (_BYTE)v128 == 62 )
          continue;
        if ( (v129 & 8) == 0 )
        {
          if ( (_BYTE)v128 )
          {
            if ( (_BYTE)v128 == 47 )
            {
              v130 = *value;
              if ( *value == 62 || !v130 && v203 == 62 )
              {
                v113 = v113->parent;
                value += v130 == 62;
                continue;
              }
            }
            goto LABEL_558;
          }
          value = v116;
          if ( v203 == 62 )
            continue;
          i = 11;
LABEL_535:
          value = v116;
          goto LABEL_536;
        }
LABEL_405:
        v207 = v112;
        while ( 1 )
        {
          do
          {
            v163 = value;
            v164 = *value;
            v165 = a7_0[v164];
            ++value;
          }
          while ( (v165 & 8) != 0 );
          if ( v165 >= 0 )
            break;
          v166 = pugi::impl::`anonymous namespace'::append_new_attribute(v113, alloca);
          if ( !v166 )
          {
            i = 3;
            goto LABEL_523;
          }
          v167 = v166;
          v166->name = (pugi::char_t *)v163;
          v168 = v163 + 1;
          while ( 1 )
          {
            v169 = *(v168 - 1);
            v170 = a7_0[v169];
            if ( (v170 & 0x40) == 0 )
            {
              --v168;
              goto LABEL_415;
            }
            v169 = *v168;
            v170 = a7_0[v169];
            if ( (v170 & 0x40) == 0 )
              goto LABEL_415;
            v169 = v168[1];
            v170 = a7_0[v169];
            if ( (v170 & 0x40) == 0 )
              break;
            v169 = v168[2];
            v170 = a7_0[v169];
            v168 += 4;
            if ( (v170 & 0x40) == 0 )
            {
              v168 -= 2;
              goto LABEL_415;
            }
          }
          ++v168;
LABEL_415:
          *v168 = 0;
          v163 = v168 + 1;
          if ( (v170 & 8) != 0 )
          {
            do
              v169 = *v163++;
            while ( (a7_0[v169] & 8) != 0 );
          }
          if ( (_BYTE)v169 != 61 )
            goto LABEL_522;
          do
            v171 = *v163++;
          while ( (a7_0[v171] & 8) != 0 );
          if ( (_BYTE)v171 != 39 && (_BYTE)v171 != 34 )
          {
            --v163;
LABEL_522:
            i = 12;
LABEL_523:
            value = v163;
            v112 = v207;
LABEL_536:
            v196 = (unsigned __int8 *)(value - v215);
            if ( !value )
              v196 = 0;
            v109 = (ptrdiff_t)&v196[-((__int64)v196 > 0 && v196 == (unsigned __int8 *)v112 && v203 == 0)];
            goto LABEL_539;
          }
          v167->value = (pugi::char_t *)v163;
          v172 = (unsigned __int8 *)v214(v163, (unsigned int)(char)v171);
          if ( !v172 )
          {
            value = (unsigned __int8 *)v167->value;
            i = 12;
            v112 = v207;
            goto LABEL_536;
          }
          value = v172;
          v112 = v207;
          if ( a7_0[*v172] < 0 )
          {
            i = 12;
            goto LABEL_536;
          }
        }
        if ( (_BYTE)v164 != 62 )
        {
          if ( (_BYTE)v164 )
          {
            if ( (_BYTE)v164 == 47 )
            {
              if ( *value )
              {
                if ( *value == 62 )
                {
                  v113 = v113->parent;
                  value = v163 + 2;
                  continue;
                }
              }
              else if ( v203 == 62 )
              {
                v113 = v113->parent;
                continue;
              }
LABEL_558:
              i = 11;
              goto LABEL_536;
            }
          }
          else
          {
            value = v163;
            if ( v203 == 62 )
              continue;
          }
          i = 11;
          value = v163;
          goto LABEL_536;
        }
      }
      else
      {
        if ( v121 > 46 )
        {
          if ( v121 != 63 )
          {
            if ( v121 == 47 )
            {
              ++v116;
              name = v113->name;
              v123 = v116;
              if ( !name )
                goto LABEL_534;
              while ( 1 )
              {
                v124 = *v123;
                v125 = a7_0[v124];
                if ( (v125 & 0x40) == 0 )
                  break;
                ++v123;
                if ( (_BYTE)v124 != (unsigned __int8)*name++ )
                  goto LABEL_534;
              }
              if ( *name )
              {
                if ( (_BYTE)v124 || *name != v203 || name[1] )
                  goto LABEL_534;
              }
              else
              {
                v113 = v113->parent;
                value = v123 + 1;
                if ( (v125 & 8) != 0 )
                {
                  do
                    v124 = *value++;
                  while ( (a7_0[v124] & 8) != 0 );
                  v123 = value - 1;
                }
                if ( (_BYTE)v124 == 62 )
                  continue;
                if ( !(_BYTE)v124 )
                {
                  value = v123;
                  if ( v203 == 62 )
                    continue;
                }
              }
              i = 13;
              value = v123;
              goto LABEL_536;
            }
            goto LABEL_529;
          }
          v135 = (pugi::char_t *)(v116 + 1);
          v136 = v116[1];
          v137 = a7_0[v136];
          if ( v137 >= 0 )
          {
            i = 6;
            value = v116 + 1;
            goto LABEL_536;
          }
          if ( (v137 & 0x40) != 0 )
          {
            value = v116 + 1;
            v139 = 1;
            do
            {
              v138 = *++value;
              ++v139;
            }
            while ( (a7_0[v138] & 0x40) != 0 );
            if ( !(_BYTE)v138 )
            {
LABEL_553:
              i = 6;
              goto LABEL_536;
            }
          }
          else
          {
            value = v116 + 1;
            LOBYTE(v138) = v116[1];
            v139 = 1;
            if ( !(_BYTE)v136 )
              goto LABEL_553;
          }
          if ( ((unsigned __int8)v136 | 0x20) == 0x78 && (v116[2] | 0x20) == 0x6D )
          {
            v140 = (v116[3] | 0x20) == 108 && v139 == 4;
            v141 = 1;
            if ( v140 )
              v141 = 256;
            if ( (v141 & v201) == 0 )
            {
              do
              {
LABEL_308:
                while ( 1 )
                {
                  v143 = value;
                  if ( (_BYTE)v138 == 63 )
                    break;
                  if ( !(_BYTE)v138 )
                    goto LABEL_518;
                  LOBYTE(v138) = *++value;
                }
                LOBYTE(v138) = value[1];
                if ( (_BYTE)v138 == 62 )
                  break;
                ++value;
              }
              while ( (unsigned __int8)v138 | v203 ^ 0x3E );
              value = &v143[((_BYTE)v138 == 62) + 1];
LABEL_404:
              if ( (v113->header & 0xF) != 7 )
                continue;
              goto LABEL_405;
            }
          }
          else
          {
            v140 = 0;
            if ( (v201 & 1) == 0 )
              goto LABEL_308;
          }
          if ( v140 )
          {
            if ( v113->parent )
              goto LABEL_553;
            v142 = pugi::xml_node_type::node_declaration;
          }
          else
          {
            v142 = pugi::xml_node_type::node_pi;
          }
          v160 = pugi::impl::`anonymous namespace'::append_new_node(v113, alloca, v142);
          v113 = v160;
          if ( !v160 )
            goto LABEL_525;
          v160->name = v135;
          v161 = *value;
          v143 = value + 1;
          *value = 0;
          if ( v161 == 63 )
          {
            v162 = *v143;
            if ( *v143 != 62 && (v162 || v203 != 62) )
            {
LABEL_518:
              i = 6;
              value = v143;
              goto LABEL_536;
            }
            v113 = v113->parent;
            value = &v143[v162 == 62];
          }
          else
          {
            if ( (a7_0[v161] & 8) == 0 )
              goto LABEL_518;
            do
              v173 = *++value;
            while ( (a7_0[v173] & 8) != 0 );
            v174 = value;
            do
            {
              while ( 1 )
              {
                v143 = v174;
                if ( (_BYTE)v173 == 63 )
                  break;
                if ( !(_BYTE)v173 )
                  goto LABEL_518;
                LOBYTE(v173) = *++v174;
              }
              ++v174;
              LOBYTE(v173) = v143[1];
            }
            while ( (_BYTE)v173 != 62 && (unsigned __int8)v173 | v203 ^ 0x3E );
            if ( v140 )
            {
              *v143 = 47;
            }
            else
            {
              v113->value = (pugi::char_t *)value;
              v113 = v113->parent;
              *v143 = 0;
              value = &v174[v143[1] == 62];
            }
          }
          goto LABEL_404;
        }
        if ( v121 != 33 )
        {
          if ( !v121 && v203 == 63 )
          {
            i = 6;
            goto LABEL_535;
          }
LABEL_529:
          i = 5;
          goto LABEL_535;
        }
        v131 = v116[1];
        if ( v131 == 91 )
        {
          if ( v116[2] == 67 )
          {
            if ( v116[3] == 68 )
            {
              if ( v116[4] == 65 )
              {
                if ( v116[5] == 84 )
                {
                  if ( v116[6] == 65 )
                  {
                    if ( v116[7] == 91 )
                    {
                      v116 += 8;
                      if ( (v201 & 4) != 0 )
                      {
                        v144 = pugi::impl::`anonymous namespace'::append_new_node(
                                 v113,
                                 alloca,
                                 pugi::xml_node_type::node_cdata);
                        if ( !v144 )
                        {
LABEL_530:
                          i = 3;
                          goto LABEL_535;
                        }
                        v145 = v144;
                        v144->value = (pugi::char_t *)v116;
                        if ( (v201 & 0x20) != 0 )
                        {
                          v185 = 0;
                          v186 = 0;
                          while ( 1 )
                          {
                            while ( 1 )
                            {
                              while ( 1 )
                              {
                                if ( (a7_0[*v116] & 0x10) != 0 )
                                  goto LABEL_483;
                                v116 += 2;
                                while ( 1 )
                                {
                                  if ( (a7_0[*(v116 - 1)] & 0x10) != 0 )
                                  {
                                    --v116;
                                    goto LABEL_483;
                                  }
                                  if ( (a7_0[*v116] & 0x10) != 0 )
                                    goto LABEL_483;
                                  if ( (a7_0[v116[1]] & 0x10) != 0 )
                                    break;
                                  v187 = v116[2];
                                  v116 += 4;
                                  if ( (a7_0[v187] & 0x10) != 0 )
                                  {
                                    v116 -= 2;
                                    goto LABEL_483;
                                  }
                                }
                                ++v116;
LABEL_483:
                                value = v116;
                                v188 = *v116;
                                if ( *v116 != 13 )
                                  break;
                                ++v116;
                                *value = 10;
                                if ( value[1] == 10 )
                                {
                                  if ( v186 )
                                  {
                                    v189 = v116 - v186;
                                    v190 = v185;
                                    memmove(&v186[-v185], v186, v189);
                                    v185 = v190;
                                  }
                                  ++v185;
                                  v116 = value + 2;
                                  v186 = value + 2;
                                }
                              }
                              if ( v188 != 93 )
                                break;
                              ++v116;
                              if ( value[1] == 93 )
                              {
                                v191 = value[2];
                                if ( v191 )
                                {
                                  if ( v191 == 62 )
                                    goto LABEL_496;
                                }
                                else if ( v203 == 62 )
                                {
LABEL_496:
                                  if ( v186 )
                                  {
                                    v192 = v185;
                                    memmove(&v186[-v185], v186, value - v186);
                                    value -= v192;
                                  }
                                  goto LABEL_498;
                                }
                              }
                            }
                            if ( !v188 )
                              break;
                            ++v116;
                          }
                          value = (unsigned __int8 *)v145->value;
LABEL_552:
                          i = 8;
                          goto LABEL_536;
                        }
                        while ( 1 )
                        {
                          while ( 1 )
                          {
                            value = v116;
                            if ( *v116 == 93 )
                              break;
                            if ( !*v116 )
                              goto LABEL_552;
                            ++v116;
                          }
                          ++v116;
                          if ( value[1] == 93 )
                          {
                            v147 = value[2];
                            if ( v147 == 62 || !(v147 | v203 ^ 0x3E) )
                              break;
                          }
                        }
LABEL_498:
                        *value = 0;
                      }
                      else
                      {
                        while ( 1 )
                        {
                          while ( 1 )
                          {
                            value = v116;
                            if ( *v116 == 93 )
                              break;
                            if ( !*v116 )
                              goto LABEL_552;
                            ++v116;
                          }
                          ++v116;
                          if ( value[1] == 93 )
                          {
                            v146 = value[2];
                            if ( v146 == 62 || !(v146 | v203 ^ 0x3E) )
                              break;
                          }
                        }
                      }
                      value = &v116[(v116[1] == 62) + 1];
                      continue;
                    }
                    v200 = 7;
                  }
                  else
                  {
                    v200 = 6;
                  }
                }
                else
                {
                  v200 = 5;
                }
              }
              else
              {
                v200 = 4;
              }
            }
            else
            {
              v200 = 3;
            }
          }
          else
          {
            v200 = 2;
          }
          v116 += v200;
          i = 8;
          goto LABEL_535;
        }
        value = v116 + 1;
        if ( v131 == 68 )
        {
          if ( v116[2] != 79 )
            goto LABEL_561;
          if ( v116[3] != 67 )
            goto LABEL_561;
          if ( v116[4] != 84 )
            goto LABEL_561;
          if ( v116[5] != 89 )
            goto LABEL_561;
          if ( v116[6] != 80 )
            goto LABEL_561;
          v148 = v116[7];
          if ( v148 != 69 && (v148 || v203 != 69) )
            goto LABEL_561;
          if ( v113->parent )
          {
            --v116;
            i = 9;
            goto LABEL_535;
          }
          v149 = 68;
          v150 = 0;
          while ( 2 )
          {
            switch ( v149 )
            {
              case '"':
              case '\'':
                ++value;
                do
                  v151 = *value++;
                while ( v151 != v149 && v151 );
                if ( v151 )
                  goto LABEL_350;
                --value;
                i = 9;
                goto LABEL_536;
              case '#':
              case '$':
              case '%':
              case '&':
              case '(':
              case ')':
              case '*':
              case '+':
              case ',':
              case '-':
              case '.':
              case '/':
              case '0':
              case '1':
              case '2':
              case '3':
              case '4':
              case '5':
              case '6':
              case '7':
              case '8':
              case '9':
              case ':':
              case ';':
              case '=':
                goto LABEL_379;
              case '<':
                v152 = value[1];
                if ( v152 == 63 )
                {
                  v157 = value + 2;
                  do
                  {
                    while ( 1 )
                    {
                      v158 = v157;
                      if ( *v157 == 63 )
                        break;
                      if ( !*v157 )
                      {
LABEL_519:
                        i = 9;
                        value = v158;
                        goto LABEL_536;
                      }
                      ++v157;
                    }
                    ++v157;
                  }
                  while ( v158[1] != 62 );
                  value = v158 + 2;
                  v149 = v158[2];
                  continue;
                }
                if ( v152 != 33 )
                  goto LABEL_531;
                v153 = value[2];
                if ( v153 == 45 )
                {
                  if ( value[3] != 45 )
                  {
LABEL_531:
                    i = 9;
                    goto LABEL_536;
                  }
                  v159 = value + 4;
                  do
                  {
                    while ( 1 )
                    {
                      v158 = v159;
                      if ( *v159 == 45 )
                        break;
                      if ( !*v159 )
                        goto LABEL_519;
                      ++v159;
                    }
                    ++v159;
                  }
                  while ( v158[1] != 45 || v158[2] != 62 );
                  value = v158 + 3;
                  v149 = v158[3];
                  continue;
                }
                if ( v153 != 91 )
                {
                  value += 2;
                  ++v150;
                  v149 = *value;
                  continue;
                }
                value += 3;
                v154 = 0;
LABEL_363:
                while ( 2 )
                {
                  v155 = value;
                  do
                  {
                    while ( 1 )
                    {
                      value = v155;
                      v156 = *v155;
                      if ( v156 != 60 )
                        break;
                      v155 = value + 1;
                      if ( value[1] == 33 && value[2] == 91 )
                      {
                        value += 3;
                        ++v154;
                        goto LABEL_363;
                      }
                    }
                    if ( v156 != 93 )
                    {
                      if ( !v156 )
                        goto LABEL_531;
                      ++value;
                      goto LABEL_363;
                    }
                    v155 = value + 1;
                  }
                  while ( value[1] != 93 || value[2] != 62 );
                  value += 3;
                  if ( v154 )
                  {
                    --v154;
                    continue;
                  }
                  goto LABEL_350;
                }
              case '>':
                if ( v150 )
                {
                  --v150;
LABEL_379:
                  ++value;
LABEL_350:
                  v149 = *value;
                  continue;
                }
                *value++ = 0;
LABEL_511:
                if ( (v201 & 0x200) != 0 )
                {
                  v193 = (pugi::char_t *)(v116 + 7);
                  do
                    v194 = (unsigned __int8)*++v193;
                  while ( (a7_0[v194] & 8) != 0 );
                  v195 = pugi::impl::`anonymous namespace'::append_new_node(
                           v113,
                           alloca,
                           pugi::xml_node_type::node_doctype);
                  if ( v195 )
                  {
                    v195->value = v193;
                    goto LABEL_211;
                  }
LABEL_525:
                  i = 3;
                  goto LABEL_536;
                }
                break;
              default:
                if ( v149 )
                  goto LABEL_379;
                if ( v203 != 62 || v150 )
                  goto LABEL_531;
                goto LABEL_511;
            }
            break;
          }
        }
        else
        {
          if ( v131 != 45 )
          {
            if ( v203 == 45 && !v131 )
            {
LABEL_556:
              i = 7;
              goto LABEL_536;
            }
            if ( v203 == 91 )
            {
              i = 8;
              if ( !v131 )
                goto LABEL_536;
            }
LABEL_561:
            i = 5;
            goto LABEL_536;
          }
          if ( v116[2] != 45 )
          {
            v116 += 2;
            i = 7;
            goto LABEL_535;
          }
          v116 += 3;
          if ( (v201 & 2) == 0 )
            goto LABEL_273;
          v132 = pugi::impl::`anonymous namespace'::append_new_node(v113, alloca, pugi::xml_node_type::node_comment);
          if ( !v132 )
            goto LABEL_530;
          v133 = v132;
          v132->value = (pugi::char_t *)v116;
          if ( (v201 & 0x20) != 0 )
          {
            v175 = 0;
            v176 = 0;
            do
            {
              while ( 1 )
              {
                do
                {
                  while ( 1 )
                  {
                    while ( 1 )
                    {
                      if ( (a7_0[*v116] & 0x20) == 0 )
                      {
                        v116 += 2;
                        while ( 1 )
                        {
                          if ( (a7_0[*(v116 - 1)] & 0x20) != 0 )
                          {
                            --v116;
                            goto LABEL_457;
                          }
                          if ( (a7_0[*v116] & 0x20) != 0 )
                            goto LABEL_457;
                          if ( (a7_0[v116[1]] & 0x20) != 0 )
                            break;
                          v177 = v116[2];
                          v116 += 4;
                          if ( (a7_0[v177] & 0x20) != 0 )
                          {
                            v116 -= 2;
                            goto LABEL_457;
                          }
                        }
                        ++v116;
                      }
LABEL_457:
                      v178 = v116;
                      v179 = *v116;
                      if ( *v116 != 13 )
                        break;
                      ++v116;
                      *v178 = 10;
                      if ( v178[1] == 10 )
                      {
                        if ( v176 )
                        {
                          v180 = v116 - v176;
                          v181 = v175;
                          memmove(&v176[-v175], v176, v180);
                          v175 = v181;
                        }
                        ++v175;
                        v116 = v178 + 2;
                        v176 = v178 + 2;
                      }
                    }
                    if ( v179 == 45 )
                      break;
                    if ( !v179 )
                    {
                      value = (unsigned __int8 *)v133->value;
                      i = 7;
                      goto LABEL_536;
                    }
                    ++v116;
                  }
                  ++v116;
                }
                while ( v178[1] != 45 );
                v182 = v178[2];
                if ( !v182 )
                  break;
                if ( v182 == 62 )
                  goto LABEL_470;
              }
            }
            while ( v203 != 62 );
LABEL_470:
            if ( v176 )
            {
              v183 = v175;
              memmove(&v176[-v175], v176, v178 - v176);
              v184 = &v178[-v183];
            }
            else
            {
              v184 = v178;
            }
            *v184 = 0;
            value = &v178[(v178[2] == 62) + 2];
          }
          else
          {
            v115 = v201;
            while ( 1 )
            {
LABEL_273:
              while ( 1 )
              {
                value = v116;
                if ( *v116 == 45 )
                  break;
                if ( !*v116 )
                  goto LABEL_556;
                ++v116;
              }
              ++v116;
              if ( value[1] == 45 )
              {
                v134 = value[2];
                if ( v134 == 62 || !(v134 | v203 ^ 0x3E) )
                  break;
              }
            }
            if ( (v115 & 2) != 0 )
              *value = 0;
            value += (v134 == 62) + 2;
          }
        }
      }
      continue;
    }
    break;
  }
  do
    v118 = *value++;
  while ( (v118 == 0) != (v118 != 60) );
  if ( v118 )
  {
    v116 = value;
    goto LABEL_239;
  }
  v116 = value - 1;
LABEL_533:
  if ( v113 != v209 )
  {
LABEL_534:
    i = 14;
    goto LABEL_535;
  }
  v109 = 0;
  if ( v203 == 60 )
    v109 = v112;
  i = 5 * (v203 == 60);
  if ( v203 != 60 && (v201 & 0x1000) == 0 )
  {
    p_next_sibling = &v210->next_sibling;
    if ( !v210 )
      p_next_sibling = p_first_child;
    v199 = *p_next_sibling;
    for ( i = 16; v199; v199 = v199->next_sibling )
    {
      if ( (v199->header & 0xF) == 2 )
      {
        v109 = 0;
        i = 0;
        goto LABEL_539;
      }
    }
    v109 = v112;
  }
LABEL_539:
  v211->status = i;
  retstr = v211;
  v211->offset = v109;
  v211->encoding = v216;
  return retstr;
}


// Address: 0x2527740 | Name: _ZNK4pugi8xml_node23find_child_by_attributeEPKcS2_S2_
pugi::xml_node __fastcall pugi::xml_node::find_child_by_attribute(
        const pugi::xml_node *this,
        const pugi::char_t *name_,
        const pugi::char_t *attr_name,
        const pugi::char_t *attr_value)
{
  pugi::xml_node_struct *first_child; // rbx
  const char *name; // rsi
  pugi::xml_attribute_struct *first_attribute; // rbp
  const char *v10; // rsi
  const char *value; // rsi

  if ( !this->_root )
    return 0;
  first_child = this->_root->first_child;
  if ( !first_child )
    return 0;
  while ( 1 )
  {
    name = first_child->name;
    if ( name )
    {
      if ( !strcmp(name_, name) )
      {
        first_attribute = first_child->first_attribute;
        if ( first_attribute )
          break;
      }
    }
LABEL_14:
    first_child = first_child->next_sibling;
    if ( !first_child )
      return 0;
  }
  while ( 1 )
  {
    v10 = first_attribute->name;
    if ( v10 && !strcmp(attr_name, v10) )
    {
      value = first_attribute->value;
      if ( !value )
        value = (const char *)&uri_string;
      if ( !strcmp(attr_value, value) )
        return (pugi::xml_node)first_child;
    }
    first_attribute = first_attribute->next_attribute;
    if ( !first_attribute )
      goto LABEL_14;
  }
}


// Address: 0x25277f0 | Name: _ZNK4pugi8xml_node23find_child_by_attributeEPKcS2_
pugi::xml_node __fastcall pugi::xml_node::find_child_by_attribute(
        const pugi::xml_node *this,
        const pugi::char_t *attr_name,
        const pugi::char_t *attr_value)
{
  pugi::xml_node_struct *first_child; // r15
  pugi::xml_attribute_struct *first_attribute; // rbx
  const char *name; // rsi
  const char *value; // rsi

  if ( !this->_root )
    return 0;
  first_child = this->_root->first_child;
  if ( !first_child )
    return 0;
  while ( 1 )
  {
    first_attribute = first_child->first_attribute;
    if ( first_attribute )
      break;
LABEL_12:
    first_child = first_child->next_sibling;
    if ( !first_child )
      return 0;
  }
  while ( 1 )
  {
    name = first_attribute->name;
    if ( name && !strcmp(attr_name, name) )
    {
      value = first_attribute->value;
      if ( !value )
        value = (const char *)&uri_string;
      if ( !strcmp(attr_value, value) )
        return (pugi::xml_node)first_child;
    }
    first_attribute = first_attribute->next_attribute;
    if ( !first_attribute )
      goto LABEL_12;
  }
}


// Address: 0x2527890 | Name: _ZNK4pugi8xml_node4pathEc
pugi::xml_node *__fastcall pugi::xml_node::path(pugi::xml_node *this, __int64 *a2, char a3)
{
  __int64 v3; // r14
  size_t v5; // rbp
  __int64 v6; // rbx
  size_t v7; // rbp
  const char *v8; // rdi
  size_t v9; // rax
  __int64 v10; // r14
  pugi::xml_node_struct *v11; // rax
  const void *v12; // rbx
  size_t v13; // rax
  pugi::xml_node_struct *v14; // rdi
  pugi::xml_node *result; // rax
  __int128 v16; // [rsp+0h] [rbp-58h] BYREF
  pugi::xml_node_struct *v17; // [rsp+10h] [rbp-48h]
  pugi::xml_node *v18; // [rsp+20h] [rbp-38h]

  v3 = *a2;
  if ( *a2 )
  {
    v18 = this;
    v5 = 0;
    v6 = v3;
    do
    {
      v7 = v5 + (v6 != v3);
      v8 = *(const char **)(v6 + 8);
      if ( v8 )
        v9 = strlen(v8);
      else
        v9 = 0;
      v5 = v9 + v7;
      v6 = *(_QWORD *)(v6 + 24);
    }
    while ( v6 );
    v16 = 0;
    v17 = 0;
    std::string::resize(&v16, v5, 0);
    if ( *a2 )
    {
      v10 = *a2;
      while ( 1 )
      {
        v12 = *(const void **)(v10 + 8);
        if ( v12 )
        {
          v13 = strlen(*(const char **)(v10 + 8));
          v5 -= v13;
          v14 = (pugi::xml_node_struct *)((char *)&v16 + 1);
          if ( (v16 & 1) != 0 )
            v14 = v17;
          memcpy((char *)v14 + v5, v12, v13);
        }
        v10 = *(_QWORD *)(v10 + 24);
        if ( !v10 )
          break;
        if ( v10 != *a2 )
        {
          v11 = (pugi::xml_node_struct *)((char *)&v16 + 1);
          if ( (v16 & 1) != 0 )
            v11 = v17;
          *((_BYTE *)v11 + --v5) = a3;
        }
      }
    }
    result = v18;
    v18[2]._root = v17;
    *(_OWORD *)&result->_root = v16;
  }
  else
  {
    *(_OWORD *)&this->_root = 0;
    *((_QWORD *)this + 2) = 0;
    return this;
  }
  return result;
}


// Address: 0x25279e0 | Name: _ZNK4pugi8xml_node21first_element_by_pathEPKcc
pugi::xml_node __fastcall pugi::xml_node::first_element_by_path(
        const pugi::xml_node *this,
        const pugi::char_t *path_,
        pugi::char_t delimiter)
{
  pugi::xml_node_struct *root; // r14
  const pugi::char_t *v4; // rbx
  __int64 v5; // rax
  const pugi::char_t *v6; // rbx
  pugi::char_t v7; // al
  unsigned __int64 v8; // rbp
  pugi::char_t v9; // cl
  const pugi::char_t *v10; // r15
  pugi::xml_node *v12; // rdi
  pugi::xml_node v13; // rax
  pugi::xml_node_struct *parent; // rax
  pugi::xml_node_struct *first_child; // r12
  pugi::char_t *name; // rax
  __int64 v19; // rcx
  pugi::xml_node v20; // [rsp+8h] [rbp-40h] BYREF
  pugi::xml_node v21; // [rsp+10h] [rbp-38h] BYREF

  root = this->_root;
  v21._root = root;
  if ( !root )
    return 0;
  v4 = path_;
  if ( *path_ )
  {
    if ( *path_ == delimiter )
    {
      v5 = *(uintptr_t *)((char *)&root->header - (root->header >> 8));
      root = (pugi::xml_node_struct *)(v5 - 64);
      if ( !v5 )
        root = 0;
      v21._root = root;
      v4 = path_ + 1;
    }
    v6 = v4 - 1;
    do
      v7 = *++v6;
    while ( v7 == delimiter );
    v8 = 0;
    v9 = v7;
    if ( v7 && v7 != delimiter )
    {
      v8 = 0;
      do
        v9 = v6[++v8];
      while ( v9 && v9 != delimiter );
    }
    if ( v8 )
    {
      v10 = &v6[v8];
      if ( v9 == delimiter )
      {
        while ( *++v10 == (unsigned __int8)delimiter )
          ;
      }
      if ( v7 == 46 && v8 == 1 )
      {
        v12 = &v21;
        return pugi::xml_node::first_element_by_path(v12, v10, delimiter);
      }
      if ( v7 == 46 && v8 == 2 && v6[1] == 46 )
      {
        if ( root )
          parent = root->parent;
        else
          parent = 0;
        v20._root = parent;
        v12 = &v20;
        return pugi::xml_node::first_element_by_path(v12, v10, delimiter);
      }
      first_child = root->first_child;
      for ( root = 0; first_child; first_child = first_child->next_sibling )
      {
        name = first_child->name;
        if ( name )
        {
          v19 = 0;
          while ( name[v19] == v6[v19] )
          {
            if ( ++v19 >= v8 )
            {
              if ( !name[v8] )
              {
                v20._root = first_child;
                v13._root = pugi::xml_node::first_element_by_path(&v20, v10, delimiter)._root;
                if ( v13._root )
                  return v13;
              }
              break;
            }
          }
        }
      }
    }
  }
  return (pugi::xml_node)root;
}


// Address: 0x2527b70 | Name: _ZN4pugi8xml_node8traverseERNS_15xml_tree_walkerE
bool __fastcall pugi::xml_node::traverse(pugi::xml_node *this, pugi::xml_tree_walker *walker)
{
  pugi::xml_node_struct *next_sibling; // rax
  pugi::xml_node_struct *first_child; // rbx
  pugi::xml_node_struct *v4; // rcx
  pugi::xml_node_struct *parent; // rdx
  pugi::xml_node_struct *v7; // [rsp+8h] [rbp-30h] BYREF
  pugi::xml_node_struct *root; // [rsp+10h] [rbp-28h] BYREF

  walker->_depth = -1;
  root = this->_root;
  if ( !(*((unsigned __int8 (__fastcall **)(pugi::xml_tree_walker *, pugi::xml_node_struct **))walker->_vptr$xml_tree_walker
         + 2))(
          walker,
          &root) )
    return 0;
  next_sibling = this->_root;
  if ( this->_root )
  {
    first_child = next_sibling->first_child;
    if ( first_child )
    {
      ++walker->_depth;
      do
      {
        v7 = first_child;
        if ( !(*((unsigned __int8 (__fastcall **)(pugi::xml_tree_walker *, pugi::xml_node_struct **))walker->_vptr$xml_tree_walker
               + 3))(
                walker,
                &v7) )
          return 0;
        next_sibling = first_child->first_child;
        if ( next_sibling )
        {
          ++walker->_depth;
        }
        else
        {
          next_sibling = first_child->next_sibling;
          if ( !next_sibling )
          {
            next_sibling = this->_root;
            while ( 1 )
            {
              if ( first_child == next_sibling )
                goto LABEL_9;
              parent = first_child->parent;
              if ( !parent )
                break;
              --walker->_depth;
              v4 = parent->next_sibling;
              first_child = parent;
              if ( v4 )
              {
                if ( parent == next_sibling )
                  goto LABEL_9;
LABEL_17:
                if ( v4 )
                  goto LABEL_10;
                goto LABEL_22;
              }
            }
            v4 = 0;
            if ( first_child == next_sibling )
              goto LABEL_9;
            goto LABEL_17;
          }
        }
LABEL_9:
        v4 = next_sibling;
        next_sibling = this->_root;
LABEL_10:
        first_child = v4;
      }
      while ( v4 != next_sibling );
    }
  }
LABEL_22:
  v7 = next_sibling;
  return (*((bool (__fastcall **)(pugi::xml_tree_walker *, pugi::xml_node_struct **))walker->_vptr$xml_tree_walker + 4))(
           walker,
           &v7);
}


// Address: 0x2527c80 | Name: _ZNK4pugi8xml_node10hash_valueEv
size_t __fastcall pugi::xml_node::hash_value(const pugi::xml_node *this)
{
  return (unsigned __int64)this->_root >> 6;
}


// Address: 0x2527c90 | Name: _ZNK4pugi8xml_node15internal_objectEv
pugi::xml_node_struct *__fastcall pugi::xml_node::internal_object(const pugi::xml_node *this)
{
  return this->_root;
}


// Address: 0x2527ca0 | Name: _ZNK4pugi8xml_node5printERNS_10xml_writerEPKcjNS_12xml_encodingEj
void __fastcall pugi::xml_node::print(
        const pugi::xml_node *this,
        pugi::xml_writer *writer,
        const pugi::char_t *indent,
        unsigned int flags,
        pugi::xml_encoding encoding,
        unsigned int depth)
{
  pugi::xml_node_struct *root; // rsi
  int v8; // eax
  pugi::impl::`anonymous namespace'::xml_buffered_writer v9; // [rsp+0h] [rbp-2828h] BYREF
  unsigned __int64 v10; // [rsp+2818h] [rbp-10h]

  v10 = __readfsqword(0x28u);
  root = this->_root;
  if ( this->_root )
  {
    v9.writer = writer;
    v9.bufsize = 0;
    if ( (unsigned int)encoding <= pugi::xml_encoding::encoding_wchar )
    {
      v8 = 401;
      if ( _bittest(&v8, encoding) )
        encoding = dword_5C3370[encoding];
    }
    v9.encoding = encoding;
    pugi::impl::`anonymous namespace'::node_output(&v9, root, indent, flags, depth);
    pugi::impl::`anonymous namespace'::xml_buffered_writer::flush(&v9, v9.buffer, v9.bufsize);
  }
}


// Address: 0x2527d50 | Name: _ZN4pugi4impl12_GLOBAL__N_111node_outputERNS1_19xml_buffered_writerEPNS_15xml_node_structEPKcjj
void __fastcall pugi::impl::`anonymous namespace'::node_output(
        pugi::impl::`anonymous namespace'::xml_buffered_writer *writer,
        pugi::xml_node_struct *root,
        const pugi::char_t *indent,
        unsigned int flags,
        unsigned int depth)
{
  char v6; // r14
  pugi::xml_node_struct *v7; // r15
  size_t bufsize; // rdx
  pugi::impl::`anonymous namespace'::xml_buffered_writer *v9; // rax
  size_t v10; // rdx
  char v11; // al
  const pugi::char_t *v12; // r14
  size_t v13; // rdx
  pugi::impl::`anonymous namespace'::xml_buffered_writer *v14; // rax
  size_t v15; // rdx
  pugi::xml_node_struct *first_child; // rax
  size_t v17; // rdx
  pugi::impl::`anonymous namespace'::xml_buffered_writer *v18; // rax
  size_t v19; // rdx
  size_t v20; // rdx
  pugi::impl::`anonymous namespace'::xml_buffered_writer *v21; // rax
  size_t v22; // rdx
  size_t v23; // rdx
  size_t v24; // rdx
  size_t v25; // rdx
  pugi::impl::`anonymous namespace'::xml_buffered_writer *v26; // rax
  size_t v27; // rdx
  pugi::impl::`anonymous namespace'::xml_buffered_writer *v28; // rax
  size_t v29; // rdx
  pugi::impl::`anonymous namespace'::xml_buffered_writer *v30; // rax
  size_t v31; // rdx
  const pugi::char_t *name; // r14
  size_t v33; // rdx
  size_t v34; // rdx
  size_t v35; // rdx
  pugi::impl::`anonymous namespace'::xml_buffered_writer *v36; // rax
  size_t indent_length; // [rsp+8h] [rbp-40h]

  indent_length = 0;
  if ( (flags & 0x41) != 0 && (flags & 4) == 0 )
    indent_length = strlen(indent);
  v6 = 2;
  v7 = root;
  while ( (v7->header & 0xF) - 3 > 1 )
  {
    if ( (flags & 4) == 0 && (v6 & 1) != 0 )
    {
      bufsize = writer->bufsize;
      if ( bufsize <= 0x7FF )
      {
        v9 = (pugi::impl::`anonymous namespace'::xml_buffered_writer *)((char *)writer + bufsize);
        v10 = bufsize + 1;
      }
      else
      {
        pugi::impl::`anonymous namespace'::xml_buffered_writer::flush(writer, writer->buffer, bufsize);
        writer->bufsize = 0;
        v9 = writer;
        v10 = 1;
      }
      v9->buffer[0] = 10;
      writer->bufsize = v10;
    }
    if ( indent_length && (v6 & 2) != 0 )
      pugi::impl::`anonymous namespace'::text_output_indent(writer, indent, indent_length, depth);
    v11 = v7->header & 0xF;
    if ( v11 == 1 )
    {
      first_child = v7->first_child;
      v6 = 2;
      if ( !first_child )
      {
        do
        {
LABEL_59:
          if ( v7 == root )
            goto LABEL_79;
LABEL_60:
          first_child = v7->next_sibling;
          if ( first_child )
            goto LABEL_78;
          v7 = v7->parent;
        }
        while ( (v7->header & 0xF) != 2 );
        if ( (flags & 4) == 0 && (v6 & 1) != 0 )
        {
          v29 = writer->bufsize;
          if ( v29 <= 0x7FF )
          {
            v30 = (pugi::impl::`anonymous namespace'::xml_buffered_writer *)((char *)writer + v29);
            v31 = v29 + 1;
          }
          else
          {
            pugi::impl::`anonymous namespace'::xml_buffered_writer::flush(writer, writer->buffer, v29);
            writer->bufsize = 0;
            v30 = writer;
            v31 = 1;
          }
          v30->buffer[0] = 10;
          writer->bufsize = v31;
        }
        if ( indent_length && (v6 & 2) != 0 )
          pugi::impl::`anonymous namespace'::text_output_indent(writer, indent, indent_length, depth - 1);
        --depth;
        name = v7->name;
        if ( !name )
          name = ":anonymous";
        v33 = writer->bufsize;
        if ( v33 > 0x7FE )
        {
          pugi::impl::`anonymous namespace'::xml_buffered_writer::flush(writer, writer->buffer, v33);
          writer->bufsize = 0;
          v33 = 0;
        }
        *(_WORD *)&writer->buffer[v33] = 12092;
        writer->bufsize = v33 + 2;
        pugi::impl::`anonymous namespace'::xml_buffered_writer::write_string(writer, name);
        v25 = writer->bufsize;
        if ( v25 > 0x7FF )
          goto LABEL_41;
        v26 = (pugi::impl::`anonymous namespace'::xml_buffered_writer *)((char *)writer + v25);
        v27 = v25 + 1;
LABEL_77:
        v26->buffer[0] = 62;
        writer->bufsize = v27;
LABEL_58:
        v6 = 3;
        goto LABEL_59;
      }
    }
    else
    {
      if ( v11 != 2 )
      {
        pugi::impl::`anonymous namespace'::node_output_simple(writer, v7, flags);
        goto LABEL_58;
      }
      v12 = v7->name;
      if ( !v12 )
        v12 = ":anonymous";
      v13 = writer->bufsize;
      if ( v13 <= 0x7FF )
      {
        v14 = (pugi::impl::`anonymous namespace'::xml_buffered_writer *)((char *)writer + v13);
        v15 = v13 + 1;
      }
      else
      {
        pugi::impl::`anonymous namespace'::xml_buffered_writer::flush(writer, writer->buffer, v13);
        writer->bufsize = 0;
        v14 = writer;
        v15 = 1;
      }
      v14->buffer[0] = 60;
      writer->bufsize = v15;
      pugi::impl::`anonymous namespace'::xml_buffered_writer::write_string(writer, v12);
      if ( v7->first_attribute )
        pugi::impl::`anonymous namespace'::node_output_attributes(writer, v7, indent, indent_length, flags, depth);
      if ( v7->value )
      {
        v17 = writer->bufsize;
        if ( v17 <= 0x7FF )
        {
          v18 = (pugi::impl::`anonymous namespace'::xml_buffered_writer *)((char *)writer + v17);
          v19 = v17 + 1;
        }
        else
        {
          pugi::impl::`anonymous namespace'::xml_buffered_writer::flush(writer, writer->buffer, v17);
          writer->bufsize = 0;
          v18 = writer;
          v19 = 1;
        }
        v18->buffer[0] = 62;
        writer->bufsize = v19;
        pugi::impl::`anonymous namespace'::text_output(
          writer,
          v7->value,
          pugi::impl::`anonymous namespace'::chartypex_t::ctx_special_pcdata,
          flags);
        first_child = v7->first_child;
        if ( !first_child )
        {
          v23 = writer->bufsize;
          if ( v23 > 0x7FE )
          {
            pugi::impl::`anonymous namespace'::xml_buffered_writer::flush(writer, writer->buffer, v23);
            writer->bufsize = 0;
            v23 = 0;
          }
          *(_WORD *)&writer->buffer[v23] = 12092;
          v24 = v23 + 2;
          goto LABEL_40;
        }
      }
      else
      {
        v20 = writer->bufsize;
        if ( !v7->first_child )
        {
          if ( (flags & 0x80u) == 0 )
          {
            if ( (flags & 4) == 0 )
            {
              if ( v20 <= 0x7FF )
              {
                v28 = (pugi::impl::`anonymous namespace'::xml_buffered_writer *)((char *)writer + v20++);
              }
              else
              {
                pugi::impl::`anonymous namespace'::xml_buffered_writer::flush(writer, writer->buffer, v20);
                writer->bufsize = 0;
                v28 = writer;
                v20 = 1;
              }
              v28->buffer[0] = 32;
              writer->bufsize = v20;
            }
            if ( v20 > 0x7FE )
            {
              pugi::impl::`anonymous namespace'::xml_buffered_writer::flush(writer, writer->buffer, v20);
              writer->bufsize = 0;
              v20 = 0;
            }
            *(_WORD *)&writer->buffer[v20] = 15919;
            writer->bufsize = v20 + 2;
            goto LABEL_58;
          }
          if ( v20 > 0x7FD )
          {
            pugi::impl::`anonymous namespace'::xml_buffered_writer::flush(writer, writer->buffer, v20);
            writer->bufsize = 0;
            v20 = 0;
          }
          *(_WORD *)&writer->buffer[v20] = 15422;
          writer->buffer[v20 + 2] = 47;
          v24 = v20 + 3;
LABEL_40:
          writer->bufsize = v24;
          pugi::impl::`anonymous namespace'::xml_buffered_writer::write_string(writer, v12);
          v25 = writer->bufsize;
          if ( v25 <= 0x7FF )
          {
            v26 = (pugi::impl::`anonymous namespace'::xml_buffered_writer *)((char *)writer + v25);
            v27 = v25 + 1;
          }
          else
          {
LABEL_41:
            pugi::impl::`anonymous namespace'::xml_buffered_writer::flush(writer, writer->buffer, v25);
            writer->bufsize = 0;
            v26 = writer;
            v27 = 1;
          }
          goto LABEL_77;
        }
        if ( v20 <= 0x7FF )
        {
          v21 = (pugi::impl::`anonymous namespace'::xml_buffered_writer *)((char *)writer + v20);
          v22 = v20 + 1;
        }
        else
        {
          pugi::impl::`anonymous namespace'::xml_buffered_writer::flush(writer, writer->buffer, v20);
          writer->bufsize = 0;
          v21 = writer;
          v22 = 1;
        }
        v21->buffer[0] = 62;
        writer->bufsize = v22;
        first_child = v7->first_child;
      }
      v6 = 3 * (v7->value == 0);
      ++depth;
    }
LABEL_78:
    v7 = first_child;
    if ( first_child == root )
      goto LABEL_79;
  }
  pugi::impl::`anonymous namespace'::node_output_simple(writer, v7, flags);
  v6 = 0;
  if ( v7 != root )
    goto LABEL_60;
LABEL_79:
  if ( (flags & 4) == 0 && (v6 & 1) != 0 )
  {
    v34 = writer->bufsize;
    if ( v34 <= 0x7FF )
    {
      v36 = (pugi::impl::`anonymous namespace'::xml_buffered_writer *)((char *)writer + v34);
      v35 = v34 + 1;
    }
    else
    {
      pugi::impl::`anonymous namespace'::xml_buffered_writer::flush(writer, writer->buffer, v34);
      writer->bufsize = 0;
      v35 = 1;
      v36 = writer;
    }
    v36->buffer[0] = 10;
    writer->bufsize = v35;
  }
}


// Address: 0x25282f0 | Name: _ZNK4pugi8xml_node5printERNSt3__113basic_ostreamIcNS1_11char_traitsIcEEEEPKcjNS_12xml_encodingEj
void __fastcall pugi::xml_node::print(
        const pugi::xml_node *this,
        std::ostream *stream,
        const pugi::char_t *indent,
        unsigned int flags,
        pugi::xml_encoding encoding,
        unsigned int depth)
{
  pugi::xml_node_struct *root; // rsi
  int v7; // eax
  _QWORD v8[3]; // [rsp+0h] [rbp-2838h] BYREF
  pugi::impl::`anonymous namespace'::xml_buffered_writer writer; // [rsp+18h] [rbp-2820h] BYREF
  unsigned __int64 v10; // [rsp+2830h] [rbp-8h]

  v10 = __readfsqword(0x28u);
  v8[0] = &off_29B8C98;
  v8[1] = stream;
  v8[2] = 0;
  root = this->_root;
  if ( this->_root )
  {
    writer.writer = (pugi::xml_writer *)v8;
    writer.bufsize = 0;
    if ( (unsigned int)encoding <= pugi::xml_encoding::encoding_wchar )
    {
      v7 = 401;
      if ( _bittest(&v7, encoding) )
        encoding = dword_5C3370[encoding];
    }
    writer.encoding = encoding;
    pugi::impl::`anonymous namespace'::node_output(&writer, root, indent, flags, depth);
    pugi::impl::`anonymous namespace'::xml_buffered_writer::flush(&writer, writer.buffer, writer.bufsize);
  }
}


// Address: 0x25283c0 | Name: _ZNK4pugi8xml_node5printERNSt3__113basic_ostreamIwNS1_11char_traitsIwEEEEPKcjj
void __fastcall pugi::xml_node::print(
        const pugi::xml_node *this,
        std::wostream *stream,
        const pugi::char_t *indent,
        unsigned int flags,
        unsigned int depth)
{
  pugi::xml_node_struct *root; // rsi
  _QWORD v6[3]; // [rsp+0h] [rbp-2838h] BYREF
  pugi::impl::`anonymous namespace'::xml_buffered_writer writer; // [rsp+18h] [rbp-2820h] BYREF
  unsigned __int64 v8; // [rsp+2830h] [rbp-8h]

  v8 = __readfsqword(0x28u);
  v6[0] = &off_29B8C98;
  v6[1] = 0;
  v6[2] = stream;
  root = this->_root;
  if ( this->_root )
  {
    writer.writer = (pugi::xml_writer *)v6;
    writer.bufsize = 0;
    writer.encoding = pugi::xml_encoding::encoding_utf32_le;
    pugi::impl::`anonymous namespace'::node_output(&writer, root, indent, flags, depth);
    pugi::impl::`anonymous namespace'::xml_buffered_writer::flush(&writer, writer.buffer, writer.bufsize);
  }
}


// Address: 0x2528470 | Name: _ZNK4pugi8xml_node12offset_debugEv
ptrdiff_t __fastcall pugi::xml_node::offset_debug(const pugi::xml_node *this)
{
  pugi::xml_node_struct *root; // rcx
  ptrdiff_t result; // rax
  uintptr_t header; // rsi
  __int64 v4; // rdx
  __int64 v5; // rdi
  __int64 v6; // r8
  unsigned __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rdx
  pugi::char_t *value; // rcx

  root = this->_root;
  result = -1;
  if ( this->_root )
  {
    header = root->header;
    v4 = *(uintptr_t *)((char *)&root->header - (root->header >> 8));
    v5 = v4 - 64;
    if ( !v4 )
      v5 = 0;
    v6 = *(_QWORD *)(v5 + 80);
    if ( v6 )
    {
      if ( !*(_QWORD *)(v5 + 88) && (header & 0xF) <= 8 )
      {
        v7 = root->header & 0xF;
        v8 = 312;
        if ( _bittest64(&v8, v7) )
        {
          if ( (header & 0x50) == 0 )
          {
            value = root->value;
            if ( value )
              return (ptrdiff_t)&value[-v6];
          }
        }
        else
        {
          v9 = 196;
          if ( _bittest64(&v9, v7) )
          {
            if ( (header & 0x60) != 0 )
              return result;
            value = root->name;
            if ( !value )
              return result;
            return (ptrdiff_t)&value[-v6];
          }
          if ( v7 == 1 )
            return 0;
        }
      }
    }
  }
  return result;
}


// Address: 0x2528510 | Name: _ZN4pugi8xml_textC2EPNS_15xml_node_structE
void __fastcall pugi::xml_text::xml_text(pugi::xml_text *this, pugi::xml_node_struct *root)
{
  this->_root = root;
}


// Address: 0x2528520 | Name: _ZNK4pugi8xml_text5_dataEv
pugi::xml_node_struct *__fastcall pugi::xml_text::_data(const pugi::xml_text *this)
{
  pugi::xml_node_struct *result; // rax

  result = this->_root;
  if ( !this->_root )
    return 0;
  if ( (result->header & 0xF) - 3 >= 2 && ((result->header & 0xF) != 2 || !result->value) )
  {
    result = result->first_child;
    if ( !result )
      return 0;
    while ( (result->header & 0xF) - 3 >= 2 )
    {
      result = result->next_sibling;
      if ( !result )
        return 0;
    }
  }
  return result;
}


// Address: 0x2528580 | Name: _ZN4pugi8xml_text9_data_newEv
pugi::xml_node_struct *__fastcall pugi::xml_text::_data_new(pugi::xml_text *this)
{
  pugi::xml_node_struct *root; // rbx
  __int64 v2; // rcx
  pugi::xml_node_struct *first_child; // rdx
  pugi::impl::`anonymous namespace'::xml_allocator **v5; // rcx
  pugi::impl::`anonymous namespace'::xml_allocator *v6; // rdi
  size_t busy_size; // rax
  size_t v8; // rdx
  pugi::impl::`anonymous namespace'::xml_memory_page *v9; // rcx
  char *v10; // rax
  pugi::xml_node_struct *v11; // rcx
  pugi::xml_node_struct *prev_sibling_c; // rdx
  pugi::impl::`anonymous namespace'::xml_memory_page *out_page; // [rsp+8h] [rbp-10h] BYREF

  root = this->_root;
  if ( !this->_root )
    return 0;
  v2 = root->header & 0xF;
  if ( (unsigned int)(v2 - 3) < 2 || (root->header & 0xF) == 2 && root->value )
    return root;
  first_child = root->first_child;
  if ( !first_child )
  {
LABEL_8:
    if ( (unsigned int)(v2 - 1) > 1 )
      return 0;
    v5 = (pugi::impl::`anonymous namespace'::xml_allocator **)((char *)root - (root->header >> 8));
    v6 = *v5;
    busy_size = (*v5)->_busy_size;
    v8 = busy_size + 64;
    if ( busy_size + 64 > 0x7FD8 )
    {
      v10 = (char *)pugi::impl::`anonymous namespace'::xml_allocator::allocate_memory_oob(v6, 0x40u, &out_page);
      if ( !v10 )
        return 0;
      v9 = out_page;
    }
    else
    {
      v9 = v6->_root;
      v10 = (char *)&v6->_root[1] + busy_size;
      v6->_busy_size = v8;
      out_page = v9;
    }
    *(_OWORD *)(v10 + 40) = 0;
    *(_OWORD *)(v10 + 24) = 0;
    *(_OWORD *)(v10 + 8) = 0;
    *((_QWORD *)v10 + 7) = 0;
    *(_QWORD *)v10 = ((v10 - (char *)v9) << 8) | 3;
    *((_QWORD *)v10 + 3) = root;
    v11 = root->first_child;
    if ( v11 )
    {
      prev_sibling_c = v11->prev_sibling_c;
      prev_sibling_c->next_sibling = (pugi::xml_node_struct *)v10;
      *((_QWORD *)v10 + 5) = prev_sibling_c;
      v11->prev_sibling_c = (pugi::xml_node_struct *)v10;
    }
    else
    {
      root->first_child = (pugi::xml_node_struct *)v10;
      *((_QWORD *)v10 + 5) = v10;
    }
    return (pugi::xml_node_struct *)v10;
  }
  while ( (first_child->header & 0xF) - 3 >= 2 )
  {
    first_child = first_child->next_sibling;
    if ( !first_child )
      goto LABEL_8;
  }
  return first_child;
}


// Address: 0x25286a0 | Name: _ZN4pugi8xml_textC2Ev
void __fastcall pugi::xml_text::xml_text(pugi::xml_text *this)
{
  this->_root = 0;
}


// Address: 0x25286b0 | Name: _ZNK4pugi8xml_textcvPFvPPPS0_EEv
pugi::xml_text::unspecified_bool_type __fastcall pugi::xml_text::operator void (*)(pugi::xml_text***)(const pugi::xml_text *this)
{
  pugi::xml_node_struct *root; // rcx
  pugi::xml_text::unspecified_bool_type result; // rax

  root = this->_root;
  if ( !this->_root )
    goto LABEL_10;
  if ( (root->header & 0xF) - 3 < 2 || (root->header & 0xF) == 2 && root->value )
    goto LABEL_11;
  root = root->first_child;
  if ( root )
  {
    while ( (root->header & 0xF) - 3 >= 2 )
    {
      root = root->next_sibling;
      if ( !root )
        goto LABEL_10;
    }
  }
  else
  {
LABEL_10:
    root = 0;
  }
LABEL_11:
  result = pugi::unspecified_bool_xml_text;
  if ( !root )
    return 0;
  return result;
}


// Address: 0x2528720 | Name: _ZN4pugiL25unspecified_bool_xml_textEPPPNS_8xml_textE
void __fastcall pugi::unspecified_bool_xml_text(pugi::xml_text ***a1)
{
  ;
}


// Address: 0x2528730 | Name: _ZNK4pugi8xml_textntEv
bool __fastcall pugi::xml_text::operator!(const pugi::xml_text *this)
{
  pugi::xml_node_struct *root; // rax

  root = this->_root;
  if ( !this->_root )
    goto LABEL_10;
  if ( (root->header & 0xF) - 3 >= 2 && ((root->header & 0xF) != 2 || !root->value) )
  {
    root = root->first_child;
    if ( !root )
    {
LABEL_10:
      root = 0;
      return root == 0;
    }
    while ( (root->header & 0xF) - 3 >= 2 )
    {
      root = root->next_sibling;
      if ( !root )
        goto LABEL_10;
    }
  }
  return root == 0;
}


// Address: 0x25287a0 | Name: _ZNK4pugi8xml_text5emptyEv
bool __fastcall pugi::xml_text::empty(const pugi::xml_text *this)
{
  pugi::xml_node_struct *root; // rax

  root = this->_root;
  if ( !this->_root )
    goto LABEL_10;
  if ( (root->header & 0xF) - 3 >= 2 && ((root->header & 0xF) != 2 || !root->value) )
  {
    root = root->first_child;
    if ( !root )
    {
LABEL_10:
      root = 0;
      return root == 0;
    }
    while ( (root->header & 0xF) - 3 >= 2 )
    {
      root = root->next_sibling;
      if ( !root )
        goto LABEL_10;
    }
  }
  return root == 0;
}


// Address: 0x2528810 | Name: _ZNK4pugi8xml_text3getEv
const pugi::char_t *__fastcall pugi::xml_text::get(const pugi::xml_text *this)
{
  pugi::xml_node_struct *root; // rax
  const pugi::char_t *value; // rcx
  const pugi::char_t *result; // rax

  root = this->_root;
  if ( !this->_root )
    return (const pugi::char_t *)&uri_string;
  if ( (root->header & 0xF) - 3 >= 2 && ((root->header & 0xF) != 2 || !root->value) )
  {
    root = root->first_child;
    if ( !root )
      return (const pugi::char_t *)&uri_string;
    while ( (root->header & 0xF) - 3 >= 2 )
    {
      root = root->next_sibling;
      if ( !root )
        return (const pugi::char_t *)&uri_string;
    }
  }
  value = root->value;
  result = (const pugi::char_t *)&uri_string;
  if ( value )
    return value;
  return result;
}


// Address: 0x2528890 | Name: _ZNK4pugi8xml_text9as_stringEPKc
const pugi::char_t *__fastcall pugi::xml_text::as_string(const pugi::xml_text *this, const pugi::char_t *def)
{
  pugi::xml_node_struct *root; // rax
  const pugi::char_t *result; // rax

  root = this->_root;
  if ( !this->_root )
    return def;
  if ( (root->header & 0xF) - 3 < 2 || (root->header & 0xF) == 2 && root->value )
  {
LABEL_9:
    result = root->value;
    if ( result )
      return result;
    return def;
  }
  root = root->first_child;
  if ( root )
  {
    while ( (root->header & 0xF) - 3 >= 2 )
    {
      root = root->next_sibling;
      if ( !root )
        return def;
    }
    goto LABEL_9;
  }
  return def;
}


// Address: 0x2528900 | Name: _ZNK4pugi8xml_text6as_intEi
int __fastcall pugi::xml_text::as_int(const pugi::xml_text *this, int def)
{
  pugi::xml_node_struct *root; // rax
  const pugi::char_t *value; // rdi

  root = this->_root;
  if ( !this->_root )
    return def;
  if ( (root->header & 0xF) - 3 >= 2 && ((root->header & 0xF) != 2 || !root->value) )
  {
    root = root->first_child;
    if ( !root )
      return def;
    while ( (root->header & 0xF) - 3 >= 2 )
    {
      root = root->next_sibling;
      if ( !root )
        return def;
    }
  }
  value = root->value;
  if ( value )
    return pugi::impl::`anonymous namespace'::string_to_integer<unsigned int>(value, 0x80000000, 0x7FFFFFFFu);
  return def;
}


// Address: 0x2528980 | Name: _ZNK4pugi8xml_text7as_uintEj
unsigned int __fastcall pugi::xml_text::as_uint(const pugi::xml_text *this, unsigned int def)
{
  pugi::xml_node_struct *root; // rax
  const pugi::char_t *value; // rdi

  root = this->_root;
  if ( !this->_root )
    return def;
  if ( (root->header & 0xF) - 3 >= 2 && ((root->header & 0xF) != 2 || !root->value) )
  {
    root = root->first_child;
    if ( !root )
      return def;
    while ( (root->header & 0xF) - 3 >= 2 )
    {
      root = root->next_sibling;
      if ( !root )
        return def;
    }
  }
  value = root->value;
  if ( value )
    return pugi::impl::`anonymous namespace'::string_to_integer<unsigned int>(value, 0, 0xFFFFFFFF);
  return def;
}


// Address: 0x25289f0 | Name: _ZNK4pugi8xml_text9as_doubleEd
double __fastcall pugi::xml_text::as_double(const pugi::xml_text *this, double a2, double def)
{
  pugi::xml_node_struct *root; // rax
  const char *value; // rdi
  double result; // xmm0_8

  root = this->_root;
  if ( this->_root )
  {
    if ( (root->header & 0xF) - 3 >= 2 && ((root->header & 0xF) != 2 || !root->value) )
    {
      root = root->first_child;
      if ( !root )
        return result;
      while ( (root->header & 0xF) - 3 >= 2 )
      {
        root = root->next_sibling;
        if ( !root )
          return result;
      }
    }
    value = root->value;
    if ( value )
      return strtod(value, 0);
  }
  return result;
}


// Address: 0x2528a60 | Name: _ZNK4pugi8xml_text8as_floatEf
float __fastcall pugi::xml_text::as_float(const pugi::xml_text *this, double a2, float def)
{
  pugi::xml_node_struct *root; // rax
  const char *value; // rdi
  float result; // xmm0_4

  root = this->_root;
  if ( this->_root )
  {
    if ( (root->header & 0xF) - 3 >= 2 && ((root->header & 0xF) != 2 || !root->value) )
    {
      root = root->first_child;
      if ( !root )
        return result;
      while ( (root->header & 0xF) - 3 >= 2 )
      {
        root = root->next_sibling;
        if ( !root )
          return result;
      }
    }
    value = root->value;
    if ( value )
      return strtod(value, 0);
  }
  return result;
}


// Address: 0x2528ad0 | Name: _ZNK4pugi8xml_text7as_boolEb
bool __fastcall pugi::xml_text::as_bool(const pugi::xml_text *this, bool def)
{
  pugi::xml_node_struct *root; // rax
  pugi::char_t *value; // rax
  pugi::char_t v4; // al
  __int64 v5; // rdx

  root = this->_root;
  if ( !this->_root )
    return def;
  if ( (root->header & 0xF) - 3 >= 2 && ((root->header & 0xF) != 2 || !root->value) )
  {
    root = root->first_child;
    if ( !root )
      return def;
    while ( (root->header & 0xF) - 3 >= 2 )
    {
      root = root->next_sibling;
      if ( !root )
        return def;
    }
  }
  value = root->value;
  if ( !value )
    return def;
  v4 = *value;
  def = 1;
  if ( (unsigned __int8)(v4 - 84) <= 0x25u )
  {
    v5 = 0x2100000021LL;
    if ( _bittest64(&v5, (unsigned __int8)(v4 - 84)) )
      return def;
  }
  if ( v4 == 49 )
    return def;
  return 0;
}


// Address: 0x2528b60 | Name: _ZNK4pugi8xml_text8as_llongEx
__int64 __fastcall pugi::xml_text::as_llong(const pugi::xml_text *this, __int64 def)
{
  pugi::xml_node_struct *root; // rax
  const pugi::char_t *value; // rdi

  root = this->_root;
  if ( !this->_root )
    return def;
  if ( (root->header & 0xF) - 3 >= 2 && ((root->header & 0xF) != 2 || !root->value) )
  {
    root = root->first_child;
    if ( !root )
      return def;
    while ( (root->header & 0xF) - 3 >= 2 )
    {
      root = root->next_sibling;
      if ( !root )
        return def;
    }
  }
  value = root->value;
  if ( value )
    return pugi::impl::`anonymous namespace'::string_to_integer<unsigned long long>(
             value,
             0x8000000000000000LL,
             0x7FFFFFFFFFFFFFFFuLL);
  return def;
}


// Address: 0x2528be0 | Name: _ZNK4pugi8xml_text9as_ullongEy
unsigned __int64 __fastcall pugi::xml_text::as_ullong(const pugi::xml_text *this, unsigned __int64 def)
{
  pugi::xml_node_struct *root; // rax
  const pugi::char_t *value; // rdi

  root = this->_root;
  if ( !this->_root )
    return def;
  if ( (root->header & 0xF) - 3 >= 2 && ((root->header & 0xF) != 2 || !root->value) )
  {
    root = root->first_child;
    if ( !root )
      return def;
    while ( (root->header & 0xF) - 3 >= 2 )
    {
      root = root->next_sibling;
      if ( !root )
        return def;
    }
  }
  value = root->value;
  if ( value )
    return pugi::impl::`anonymous namespace'::string_to_integer<unsigned long long>(value, 0, 0xFFFFFFFFFFFFFFFFLL);
  return def;
}


// Address: 0x2528c60 | Name: _ZN4pugi8xml_text3setEPKc
bool __fastcall pugi::xml_text::set(pugi::xml_text *this, const pugi::char_t *rhs)
{
  pugi::xml_node_struct *v2; // rax
  unsigned __int64 *p_header; // rbx
  char **p_value; // r15
  size_t v5; // rax

  v2 = pugi::xml_text::_data_new(this);
  if ( !v2 )
    return 0;
  p_header = &v2->header;
  p_value = &v2->value;
  v5 = strlen(rhs);
  return pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(p_value, p_header, 0x10u, rhs, v5);
}


// Address: 0x2528cb0 | Name: _ZN4pugi8xml_text3setEi
bool __fastcall pugi::xml_text::set(pugi::xml_text *this, int rhs)
{
  pugi::xml_node_struct *v3; // rax
  unsigned int v4; // esi
  char *v5; // rdx
  bool v6; // cc
  char v8; // [rsp+3Fh] [rbp-29h] BYREF
  _BYTE v9[8]; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int64 v10; // [rsp+48h] [rbp-20h]

  v10 = __readfsqword(0x28u);
  v3 = pugi::xml_text::_data_new(this);
  if ( !v3 )
    return 0;
  v4 = -rhs;
  if ( -rhs < 1 )
    v4 = rhs;
  v5 = &v8;
  do
  {
    *v5-- = (v4 % 0xA) | 0x30;
    v6 = v4 <= 9;
    v4 /= 0xAu;
  }
  while ( !v6 );
  *v5 = 45;
  return pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(
           &v3->value,
           &v3->header,
           0x10u,
           &v5[rhs >= 0],
           v9 - &v5[rhs >= 0]);
}


// Address: 0x2528d60 | Name: _ZN4pugi8xml_text3setEj
bool __fastcall pugi::xml_text::set(pugi::xml_text *this, unsigned int rhs)
{
  pugi::xml_node_struct *v3; // rax
  const pugi::char_t *v4; // rcx
  bool v5; // cc
  _QWORD v7[3]; // [rsp+40h] [rbp-18h] BYREF

  v7[0] = __readfsqword(0x28u);
  v3 = pugi::xml_text::_data_new(this);
  if ( !v3 )
    return 0;
  v4 = (const pugi::char_t *)v7;
  do
  {
    *--v4 = (rhs % 0xA) | 0x30;
    v5 = rhs <= 9;
    rhs /= 0xAu;
  }
  while ( !v5 );
  *((_BYTE *)v4 - 1) = 45;
  return pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(
           &v3->value,
           &v3->header,
           0x10u,
           v4,
           (char *)v7 - v4);
}


// Address: 0x2528e00 | Name: _ZN4pugi8xml_text3setEl
bool __fastcall pugi::xml_text::set(pugi::xml_text *this, __int64 rhs)
{
  pugi::xml_node_struct *v3; // rax
  unsigned __int64 v4; // rsi
  char *v5; // rcx
  bool v6; // cc
  char v8; // [rsp+3Fh] [rbp-19h] BYREF
  unsigned __int64 v9; // [rsp+40h] [rbp-18h] BYREF

  v9 = __readfsqword(0x28u);
  v3 = pugi::xml_text::_data_new(this);
  if ( !v3 )
    return 0;
  v4 = -rhs;
  if ( -rhs < 1 )
    v4 = rhs;
  v5 = &v8;
  do
  {
    *v5-- = (v4 - 5 * (((unsigned int)((0xCCCCCCCCCCCCCCCDLL * (unsigned __int128)v4) >> 64) >> 2) & 0xFE)) | 0x30;
    v6 = v4 <= 9;
    v4 /= 0xAu;
  }
  while ( !v6 );
  *v5 = 45;
  return pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(
           &v3->value,
           &v3->header,
           0x10u,
           &v5[rhs >= 0],
           (char *)&v9 - &v5[rhs >= 0]);
}


// Address: 0x2528ed0 | Name: _ZN4pugi8xml_text3setEm
bool __fastcall pugi::xml_text::set(pugi::xml_text *this, unsigned __int64 rhs)
{
  pugi::xml_node_struct *v3; // rax
  const pugi::char_t *v4; // rcx
  bool v5; // cc
  _BYTE v7[8]; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int64 v8; // [rsp+48h] [rbp-10h]

  v8 = __readfsqword(0x28u);
  v3 = pugi::xml_text::_data_new(this);
  if ( !v3 )
    return 0;
  v4 = v7;
  do
  {
    *--v4 = (rhs - 5 * (((unsigned int)((0xCCCCCCCCCCCCCCCDLL * (unsigned __int128)rhs) >> 64) >> 2) & 0xFE)) | 0x30;
    v5 = rhs <= 9;
    rhs /= 0xAu;
  }
  while ( !v5 );
  *((_BYTE *)v4 - 1) = 45;
  return pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(
           &v3->value,
           &v3->header,
           0x10u,
           v4,
           v7 - v4);
}


// Address: 0x2528f80 | Name: _ZN4pugi8xml_text3setEf
bool __fastcall pugi::xml_text::set(pugi::xml_text *this, float a2, float rhs)
{
  pugi::xml_node_struct *v3; // rax
  unsigned __int64 *p_header; // rbx
  char **p_value; // r14
  size_t v6; // rax
  char s[136]; // [rsp+10h] [rbp-A8h] BYREF
  unsigned __int64 v9; // [rsp+98h] [rbp-20h]

  v9 = __readfsqword(0x28u);
  v3 = pugi::xml_text::_data_new(this);
  if ( !v3 )
    return 0;
  p_header = &v3->header;
  p_value = &v3->value;
  snprintf(s, 0x80u, "%.9g", a2);
  v6 = strlen(s);
  return pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(p_value, p_header, 0x10u, s, v6);
}


// Address: 0x2529030 | Name: _ZN4pugi8xml_text3setEd
bool __fastcall pugi::xml_text::set(pugi::xml_text *this, double a2, double rhs)
{
  pugi::xml_node_struct *v3; // rax
  unsigned __int64 *p_header; // rbx
  char **p_value; // r14
  size_t v6; // rax
  char s[136]; // [rsp+10h] [rbp-A8h] BYREF
  unsigned __int64 v9; // [rsp+98h] [rbp-20h]

  v9 = __readfsqword(0x28u);
  v3 = pugi::xml_text::_data_new(this);
  if ( !v3 )
    return 0;
  p_header = &v3->header;
  p_value = &v3->value;
  snprintf(s, 0x80u, "%.17g", a2);
  v6 = strlen(s);
  return pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(p_value, p_header, 0x10u, s, v6);
}


// Address: 0x25290d0 | Name: _ZN4pugi8xml_text3setEb
bool __fastcall pugi::xml_text::set(pugi::xml_text *this, bool rhs)
{
  pugi::xml_node_struct *v2; // rax
  const pugi::char_t *v3; // rcx

  v2 = pugi::xml_text::_data_new(this);
  if ( !v2 )
    return 0;
  v3 = "false";
  if ( rhs )
    v3 = "true";
  return pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(
           &v2->value,
           &v2->header,
           0x10u,
           v3,
           rhs ^ 5LL);
}


// Address: 0x2529120 | Name: _ZN4pugi8xml_text3setEx
bool __fastcall pugi::xml_text::set(pugi::xml_text *this, __int64 rhs)
{
  pugi::xml_node_struct *v3; // rax
  unsigned __int64 v4; // rsi
  char *v5; // rcx
  bool v6; // cc
  char v8; // [rsp+3Fh] [rbp-19h] BYREF
  unsigned __int64 v9; // [rsp+40h] [rbp-18h] BYREF

  v9 = __readfsqword(0x28u);
  v3 = pugi::xml_text::_data_new(this);
  if ( !v3 )
    return 0;
  v4 = -rhs;
  if ( -rhs < 1 )
    v4 = rhs;
  v5 = &v8;
  do
  {
    *v5-- = (v4 - 5 * (((unsigned int)((0xCCCCCCCCCCCCCCCDLL * (unsigned __int128)v4) >> 64) >> 2) & 0xFE)) | 0x30;
    v6 = v4 <= 9;
    v4 /= 0xAu;
  }
  while ( !v6 );
  *v5 = 45;
  return pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(
           &v3->value,
           &v3->header,
           0x10u,
           &v5[rhs >= 0],
           (char *)&v9 - &v5[rhs >= 0]);
}


// Address: 0x25291f0 | Name: _ZN4pugi8xml_text3setEy
bool __fastcall pugi::xml_text::set(pugi::xml_text *this, unsigned __int64 rhs)
{
  pugi::xml_node_struct *v3; // rax
  const pugi::char_t *v4; // rcx
  bool v5; // cc
  _BYTE v7[8]; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int64 v8; // [rsp+48h] [rbp-10h]

  v8 = __readfsqword(0x28u);
  v3 = pugi::xml_text::_data_new(this);
  if ( !v3 )
    return 0;
  v4 = v7;
  do
  {
    *--v4 = (rhs - 5 * (((unsigned int)((0xCCCCCCCCCCCCCCCDLL * (unsigned __int128)rhs) >> 64) >> 2) & 0xFE)) | 0x30;
    v5 = rhs <= 9;
    rhs /= 0xAu;
  }
  while ( !v5 );
  *((_BYTE *)v4 - 1) = 45;
  return pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(
           &v3->value,
           &v3->header,
           0x10u,
           v4,
           v7 - v4);
}


// Address: 0x25292a0 | Name: _ZN4pugi8xml_textaSEPKc
pugi::xml_text *__fastcall pugi::xml_text::operator=(pugi::xml_text *this, const pugi::char_t *rhs)
{
  pugi::xml_node_struct *v2; // rax
  unsigned __int64 *p_header; // rbx
  char **p_value; // r12
  size_t v5; // rax

  v2 = pugi::xml_text::_data_new(this);
  if ( v2 )
  {
    p_header = &v2->header;
    p_value = &v2->value;
    v5 = strlen(rhs);
    pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(p_value, p_header, 0x10u, rhs, v5);
  }
  return this;
}


// Address: 0x25292f0 | Name: _ZN4pugi8xml_textaSEi
pugi::xml_text *__fastcall pugi::xml_text::operator=(pugi::xml_text *this, int rhs)
{
  pugi::xml_node_struct *v2; // rax
  unsigned int v3; // ebp
  char *v4; // rdx
  bool v5; // cc
  char v7; // [rsp+3Fh] [rbp-29h] BYREF
  unsigned __int64 v8; // [rsp+40h] [rbp-28h] BYREF

  v8 = __readfsqword(0x28u);
  v2 = pugi::xml_text::_data_new(this);
  if ( v2 )
  {
    v3 = -rhs;
    if ( -rhs < 1 )
      v3 = rhs;
    v4 = &v7;
    do
    {
      *v4-- = (v3 % 0xA) | 0x30;
      v5 = v3 <= 9;
      v3 /= 0xAu;
    }
    while ( !v5 );
    *v4 = 45;
    pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(
      &v2->value,
      &v2->header,
      0x10u,
      &v4[rhs >= 0],
      (char *)&v8 - &v4[rhs >= 0]);
  }
  return this;
}


// Address: 0x25293b0 | Name: _ZN4pugi8xml_textaSEj
pugi::xml_text *__fastcall pugi::xml_text::operator=(pugi::xml_text *this, unsigned int rhs)
{
  pugi::xml_node_struct *v3; // rax
  const pugi::char_t *v4; // rcx
  bool v5; // cc
  _BYTE v7[8]; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int64 v8; // [rsp+48h] [rbp-20h]

  v8 = __readfsqword(0x28u);
  v3 = pugi::xml_text::_data_new(this);
  if ( v3 )
  {
    v4 = v7;
    do
    {
      *--v4 = (rhs % 0xA) | 0x30;
      v5 = rhs <= 9;
      rhs /= 0xAu;
    }
    while ( !v5 );
    *((_BYTE *)v4 - 1) = 45;
    pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(&v3->value, &v3->header, 0x10u, v4, v7 - v4);
  }
  return this;
}


// Address: 0x2529450 | Name: _ZN4pugi8xml_textaSEl
pugi::xml_text *__fastcall pugi::xml_text::operator=(pugi::xml_text *this, __int64 rhs)
{
  pugi::xml_node_struct *v3; // rax
  unsigned __int64 v4; // rsi
  char *v5; // rcx
  bool v6; // cc
  char v8; // [rsp+3Fh] [rbp-29h] BYREF
  _BYTE v9[8]; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int64 v10; // [rsp+48h] [rbp-20h]

  v10 = __readfsqword(0x28u);
  v3 = pugi::xml_text::_data_new(this);
  if ( v3 )
  {
    v4 = -rhs;
    if ( -rhs < 1 )
      v4 = rhs;
    v5 = &v8;
    do
    {
      *v5-- = (v4 - 5 * (((unsigned int)((0xCCCCCCCCCCCCCCCDLL * (unsigned __int128)v4) >> 64) >> 2) & 0xFE)) | 0x30;
      v6 = v4 <= 9;
      v4 /= 0xAu;
    }
    while ( !v6 );
    *v5 = 45;
    pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(
      &v3->value,
      &v3->header,
      0x10u,
      &v5[rhs >= 0],
      v9 - &v5[rhs >= 0]);
  }
  return this;
}


// Address: 0x2529520 | Name: _ZN4pugi8xml_textaSEm
pugi::xml_text *__fastcall pugi::xml_text::operator=(pugi::xml_text *this, unsigned __int64 rhs)
{
  pugi::xml_node_struct *v3; // rax
  const pugi::char_t *v4; // rcx
  bool v5; // cc
  _QWORD v7[3]; // [rsp+40h] [rbp-18h] BYREF

  v7[0] = __readfsqword(0x28u);
  v3 = pugi::xml_text::_data_new(this);
  if ( v3 )
  {
    v4 = (const pugi::char_t *)v7;
    do
    {
      *--v4 = (rhs - 5 * (((unsigned int)((0xCCCCCCCCCCCCCCCDLL * (unsigned __int128)rhs) >> 64) >> 2) & 0xFE)) | 0x30;
      v5 = rhs <= 9;
      rhs /= 0xAu;
    }
    while ( !v5 );
    *((_BYTE *)v4 - 1) = 45;
    pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(
      &v3->value,
      &v3->header,
      0x10u,
      v4,
      (char *)v7 - v4);
  }
  return this;
}


// Address: 0x25295d0 | Name: _ZN4pugi8xml_textaSEd
pugi::xml_text *__fastcall pugi::xml_text::operator=(pugi::xml_text *this, double a2, double rhs)
{
  pugi::xml_node_struct *v3; // rax
  unsigned __int64 *p_header; // rbx
  char **p_value; // r15
  size_t v6; // rax
  char s[128]; // [rsp+10h] [rbp-A8h] BYREF
  unsigned __int64 v9; // [rsp+90h] [rbp-28h]

  v9 = __readfsqword(0x28u);
  v3 = pugi::xml_text::_data_new(this);
  if ( v3 )
  {
    p_header = &v3->header;
    p_value = &v3->value;
    snprintf(s, 0x80u, "%.17g", a2);
    v6 = strlen(s);
    pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(p_value, p_header, 0x10u, s, v6);
  }
  return this;
}


// Address: 0x2529680 | Name: _ZN4pugi8xml_textaSEf
pugi::xml_text *__fastcall pugi::xml_text::operator=(pugi::xml_text *this, float a2, float rhs)
{
  pugi::xml_node_struct *v3; // rax
  unsigned __int64 *p_header; // rbx
  char **p_value; // r15
  size_t v6; // rax
  char s[128]; // [rsp+10h] [rbp-A8h] BYREF
  unsigned __int64 v9; // [rsp+90h] [rbp-28h]

  v9 = __readfsqword(0x28u);
  v3 = pugi::xml_text::_data_new(this);
  if ( v3 )
  {
    p_header = &v3->header;
    p_value = &v3->value;
    snprintf(s, 0x80u, "%.9g", a2);
    v6 = strlen(s);
    pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(p_value, p_header, 0x10u, s, v6);
  }
  return this;
}


// Address: 0x2529730 | Name: _ZN4pugi8xml_textaSEb
pugi::xml_text *__fastcall pugi::xml_text::operator=(pugi::xml_text *this, bool rhs)
{
  pugi::xml_node_struct *v2; // rax
  const pugi::char_t *v3; // rcx

  v2 = pugi::xml_text::_data_new(this);
  if ( v2 )
  {
    v3 = "false";
    if ( rhs )
      v3 = "true";
    pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(
      &v2->value,
      &v2->header,
      0x10u,
      v3,
      rhs ^ 5LL);
  }
  return this;
}


// Address: 0x2529780 | Name: _ZN4pugi8xml_textaSEx
pugi::xml_text *__fastcall pugi::xml_text::operator=(pugi::xml_text *this, __int64 rhs)
{
  pugi::xml_node_struct *v3; // rax
  unsigned __int64 v4; // rsi
  char *v5; // rcx
  bool v6; // cc
  char v8; // [rsp+3Fh] [rbp-29h] BYREF
  _BYTE v9[8]; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int64 v10; // [rsp+48h] [rbp-20h]

  v10 = __readfsqword(0x28u);
  v3 = pugi::xml_text::_data_new(this);
  if ( v3 )
  {
    v4 = -rhs;
    if ( -rhs < 1 )
      v4 = rhs;
    v5 = &v8;
    do
    {
      *v5-- = (v4 - 5 * (((unsigned int)((0xCCCCCCCCCCCCCCCDLL * (unsigned __int128)v4) >> 64) >> 2) & 0xFE)) | 0x30;
      v6 = v4 <= 9;
      v4 /= 0xAu;
    }
    while ( !v6 );
    *v5 = 45;
    pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(
      &v3->value,
      &v3->header,
      0x10u,
      &v5[rhs >= 0],
      v9 - &v5[rhs >= 0]);
  }
  return this;
}


// Address: 0x2529850 | Name: _ZN4pugi8xml_textaSEy
pugi::xml_text *__fastcall pugi::xml_text::operator=(pugi::xml_text *this, unsigned __int64 rhs)
{
  pugi::xml_node_struct *v3; // rax
  const pugi::char_t *v4; // rcx
  bool v5; // cc
  _QWORD v7[3]; // [rsp+40h] [rbp-18h] BYREF

  v7[0] = __readfsqword(0x28u);
  v3 = pugi::xml_text::_data_new(this);
  if ( v3 )
  {
    v4 = (const pugi::char_t *)v7;
    do
    {
      *--v4 = (rhs - 5 * (((unsigned int)((0xCCCCCCCCCCCCCCCDLL * (unsigned __int128)rhs) >> 64) >> 2) & 0xFE)) | 0x30;
      v5 = rhs <= 9;
      rhs /= 0xAu;
    }
    while ( !v5 );
    *((_BYTE *)v4 - 1) = 45;
    pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(
      &v3->value,
      &v3->header,
      0x10u,
      v4,
      (char *)v7 - v4);
  }
  return this;
}


// Address: 0x2529900 | Name: _ZNK4pugi8xml_text4dataEv
pugi::xml_node __fastcall pugi::xml_text::data(const pugi::xml_text *this)
{
  pugi::xml_node result; // rax

  result._root = this->_root;
  if ( !this->_root )
    return 0;
  if ( (result._root->header & 0xF) - 3 >= 2 && ((result._root->header & 0xF) != 2 || !result._root->value) )
  {
    result._root = result._root->first_child;
    if ( !result._root )
      return 0;
    while ( (result._root->header & 0xF) - 3 >= 2 )
    {
      result._root = result._root->next_sibling;
      if ( !result._root )
        return 0;
    }
  }
  return result;
}


// Address: 0x2529960 | Name: _ZN4pugi17xml_node_iteratorC2Ev
void __fastcall pugi::xml_node_iterator::xml_node_iterator(pugi::xml_node_iterator *this)
{
  *this = 0;
}


// Address: 0x2529970 | Name: _ZN4pugi17xml_node_iteratorC2ERKNS_8xml_nodeE
void __fastcall pugi::xml_node_iterator::xml_node_iterator(pugi::xml_node_iterator *this, const pugi::xml_node *node)
{
  this->_wrap = (pugi::xml_node)node->_root;
  if ( node->_root )
    this->_parent._root = node->_root->parent;
  else
    this->_parent._root = 0;
}


// Address: 0x2529990 | Name: _ZN4pugi17xml_node_iteratorC2EPNS_15xml_node_structES2_
void __fastcall pugi::xml_node_iterator::xml_node_iterator(
        pugi::xml_node_iterator *this,
        pugi::xml_node_struct *ref,
        pugi::xml_node_struct *parent)
{
  this->_wrap._root = ref;
  this->_parent._root = parent;
}


// Address: 0x25299a0 | Name: _ZNK4pugi17xml_node_iteratoreqERKS0_
bool __fastcall pugi::xml_node_iterator::operator==(
        const pugi::xml_node_iterator *this,
        const pugi::xml_node_iterator *rhs)
{
  return this->_wrap._root == rhs->_wrap._root && this->_parent._root == rhs->_parent._root;
}


// Address: 0x25299c0 | Name: _ZNK4pugi17xml_node_iteratorneERKS0_
bool __fastcall pugi::xml_node_iterator::operator!=(
        const pugi::xml_node_iterator *this,
        const pugi::xml_node_iterator *rhs)
{
  bool result; // al

  result = 1;
  if ( this->_wrap._root == rhs->_wrap._root )
    return this->_parent._root != rhs->_parent._root;
  return result;
}


// Address: 0x25299e0 | Name: _ZNK4pugi17xml_node_iteratordeEv
pugi::xml_node *__fastcall pugi::xml_node_iterator::operator*(const pugi::xml_node_iterator *this)
{
  return &this->_wrap;
}


// Address: 0x25299f0 | Name: _ZNK4pugi17xml_node_iteratorptEv
pugi::xml_node *__fastcall pugi::xml_node_iterator::operator->(const pugi::xml_node_iterator *this)
{
  return &this->_wrap;
}


// Address: 0x2529a00 | Name: _ZN4pugi17xml_node_iteratorppEv
const pugi::xml_node_iterator *__fastcall pugi::xml_node_iterator::operator++(pugi::xml_node_iterator *this)
{
  this->_wrap._root = this->_wrap._root->next_sibling;
  return this;
}


// Address: 0x2529a10 | Name: _ZN4pugi17xml_node_iteratorppEi
pugi::xml_node_iterator __fastcall pugi::xml_node_iterator::operator++(pugi::xml_node_iterator *this, int a2)
{
  pugi::xml_node_iterator result; // rax

  result = *this;
  this->_wrap._root = this->_wrap._root->next_sibling;
  return result;
}


// Address: 0x2529a20 | Name: _ZN4pugi17xml_node_iteratormmEv
const pugi::xml_node_iterator *__fastcall pugi::xml_node_iterator::operator--(pugi::xml_node_iterator *this)
{
  pugi::xml_node_struct *prev_sibling_c; // rax
  pugi::xml_node_struct *root; // rax
  pugi::xml_node_struct *first_child; // rax

  if ( this->_wrap._root )
  {
    prev_sibling_c = this->_wrap._root->prev_sibling_c;
    if ( !prev_sibling_c->next_sibling )
      prev_sibling_c = 0;
  }
  else
  {
    root = this->_parent._root;
    if ( root && (first_child = root->first_child) != 0 )
      prev_sibling_c = first_child->prev_sibling_c;
    else
      prev_sibling_c = 0;
  }
  this->_wrap._root = prev_sibling_c;
  return this;
}


// Address: 0x2529a60 | Name: _ZN4pugi17xml_node_iteratormmEi
pugi::xml_node_iterator __fastcall pugi::xml_node_iterator::operator--(pugi::xml_node_iterator *this, int a2)
{
  pugi::xml_node_iterator result; // rax
  pugi::xml_node_struct *prev_sibling_c; // rcx
  pugi::xml_node_struct *first_child; // rcx

  result = *this;
  if ( this->_wrap._root )
  {
    prev_sibling_c = result._wrap._root->prev_sibling_c;
    if ( !prev_sibling_c->next_sibling )
      prev_sibling_c = 0;
    this->_wrap._root = prev_sibling_c;
  }
  else if ( result._parent._root )
  {
    first_child = result._parent._root->first_child;
    if ( first_child )
      this->_wrap._root = first_child->prev_sibling_c;
    else
      this->_wrap._root = 0;
  }
  else
  {
    this->_wrap._root = 0;
  }
  return result;
}


// Address: 0x2529ab0 | Name: _ZN4pugi22xml_attribute_iteratorC2Ev
void __fastcall pugi::xml_attribute_iterator::xml_attribute_iterator(pugi::xml_attribute_iterator *this)
{
  *this = 0;
}


// Address: 0x2529ac0 | Name: _ZN4pugi22xml_attribute_iteratorC2ERKNS_13xml_attributeERKNS_8xml_nodeE
void __fastcall pugi::xml_attribute_iterator::xml_attribute_iterator(
        pugi::xml_attribute_iterator *this,
        const pugi::xml_attribute *attr,
        const pugi::xml_node *parent)
{
  this->_wrap = (pugi::xml_attribute)attr->_attr;
  this->_parent = (pugi::xml_node)parent->_root;
}


// Address: 0x2529ad0 | Name: _ZN4pugi22xml_attribute_iteratorC2EPNS_20xml_attribute_structEPNS_15xml_node_structE
void __fastcall pugi::xml_attribute_iterator::xml_attribute_iterator(
        pugi::xml_attribute_iterator *this,
        pugi::xml_attribute_struct *ref,
        pugi::xml_node_struct *parent)
{
  this->_wrap._attr = ref;
  this->_parent._root = parent;
}


// Address: 0x2529ae0 | Name: _ZNK4pugi22xml_attribute_iteratoreqERKS0_
bool __fastcall pugi::xml_attribute_iterator::operator==(
        const pugi::xml_attribute_iterator *this,
        const pugi::xml_attribute_iterator *rhs)
{
  return this->_wrap._attr == rhs->_wrap._attr && this->_parent._root == rhs->_parent._root;
}


// Address: 0x2529b00 | Name: _ZNK4pugi22xml_attribute_iteratorneERKS0_
bool __fastcall pugi::xml_attribute_iterator::operator!=(
        const pugi::xml_attribute_iterator *this,
        const pugi::xml_attribute_iterator *rhs)
{
  bool result; // al

  result = 1;
  if ( this->_wrap._attr == rhs->_wrap._attr )
    return this->_parent._root != rhs->_parent._root;
  return result;
}


// Address: 0x2529b20 | Name: _ZNK4pugi22xml_attribute_iteratordeEv
pugi::xml_attribute *__fastcall pugi::xml_attribute_iterator::operator*(const pugi::xml_attribute_iterator *this)
{
  return &this->_wrap;
}


// Address: 0x2529b30 | Name: _ZNK4pugi22xml_attribute_iteratorptEv
pugi::xml_attribute *__fastcall pugi::xml_attribute_iterator::operator->(const pugi::xml_attribute_iterator *this)
{
  return &this->_wrap;
}


// Address: 0x2529b40 | Name: _ZN4pugi22xml_attribute_iteratorppEv
const pugi::xml_attribute_iterator *__fastcall pugi::xml_attribute_iterator::operator++(
        pugi::xml_attribute_iterator *this)
{
  this->_wrap._attr = this->_wrap._attr->next_attribute;
  return this;
}


// Address: 0x2529b50 | Name: _ZN4pugi22xml_attribute_iteratorppEi
pugi::xml_attribute_iterator __fastcall pugi::xml_attribute_iterator::operator++(
        pugi::xml_attribute_iterator *this,
        int a2)
{
  pugi::xml_attribute_iterator result; // rax

  result = *this;
  this->_wrap._attr = this->_wrap._attr->next_attribute;
  return result;
}


// Address: 0x2529b60 | Name: _ZN4pugi22xml_attribute_iteratormmEv
const pugi::xml_attribute_iterator *__fastcall pugi::xml_attribute_iterator::operator--(
        pugi::xml_attribute_iterator *this)
{
  pugi::xml_attribute_struct *prev_attribute_c; // rax
  pugi::xml_node_struct *root; // rax
  pugi::xml_attribute_struct *first_attribute; // rax

  if ( this->_wrap._attr )
  {
    prev_attribute_c = this->_wrap._attr->prev_attribute_c;
    if ( !prev_attribute_c->next_attribute )
      prev_attribute_c = 0;
  }
  else
  {
    root = this->_parent._root;
    if ( root && (first_attribute = root->first_attribute) != 0 )
      prev_attribute_c = first_attribute->prev_attribute_c;
    else
      prev_attribute_c = 0;
  }
  this->_wrap._attr = prev_attribute_c;
  return this;
}


// Address: 0x2529ba0 | Name: _ZN4pugi22xml_attribute_iteratormmEi
pugi::xml_attribute_iterator __fastcall pugi::xml_attribute_iterator::operator--(
        pugi::xml_attribute_iterator *this,
        int a2)
{
  pugi::xml_attribute_iterator result; // rax
  pugi::xml_attribute_struct *prev_attribute_c; // rcx
  pugi::xml_attribute_struct *first_attribute; // rcx

  result = *this;
  if ( this->_wrap._attr )
  {
    prev_attribute_c = result._wrap._attr->prev_attribute_c;
    if ( !prev_attribute_c->next_attribute )
      prev_attribute_c = 0;
    this->_wrap._attr = prev_attribute_c;
  }
  else if ( result._parent._root )
  {
    first_attribute = result._parent._root->first_attribute;
    if ( first_attribute )
      this->_wrap._attr = first_attribute->prev_attribute_c;
    else
      this->_wrap._attr = 0;
  }
  else
  {
    this->_wrap._attr = 0;
  }
  return result;
}


// Address: 0x2529bf0 | Name: _ZN4pugi23xml_named_node_iteratorC2Ev
void __fastcall pugi::xml_named_node_iterator::xml_named_node_iterator(pugi::xml_named_node_iterator *this)
{
  *(_OWORD *)&this->_wrap._root = 0;
  this->_name = 0;
}


// Address: 0x2529c00 | Name: _ZN4pugi23xml_named_node_iteratorC2ERKNS_8xml_nodeEPKc
void __fastcall pugi::xml_named_node_iterator::xml_named_node_iterator(
        pugi::xml_named_node_iterator *this,
        const pugi::xml_node *node,
        const pugi::char_t *name)
{
  pugi::xml_node_struct *parent; // rax

  this->_wrap = (pugi::xml_node)node->_root;
  if ( node->_root )
    parent = node->_root->parent;
  else
    parent = 0;
  this->_parent._root = parent;
  this->_name = name;
}


// Address: 0x2529c20 | Name: _ZN4pugi23xml_named_node_iteratorC2EPNS_15xml_node_structES2_PKc
void __fastcall pugi::xml_named_node_iterator::xml_named_node_iterator(
        pugi::xml_named_node_iterator *this,
        pugi::xml_node_struct *ref,
        pugi::xml_node_struct *parent,
        const pugi::char_t *name)
{
  this->_wrap._root = ref;
  this->_parent._root = parent;
  this->_name = name;
}


// Address: 0x2529c30 | Name: _ZNK4pugi23xml_named_node_iteratoreqERKS0_
bool __fastcall pugi::xml_named_node_iterator::operator==(
        const pugi::xml_named_node_iterator *this,
        const pugi::xml_named_node_iterator *rhs)
{
  return this->_wrap._root == rhs->_wrap._root && this->_parent._root == rhs->_parent._root;
}


// Address: 0x2529c50 | Name: _ZNK4pugi23xml_named_node_iteratorneERKS0_
bool __fastcall pugi::xml_named_node_iterator::operator!=(
        const pugi::xml_named_node_iterator *this,
        const pugi::xml_named_node_iterator *rhs)
{
  bool result; // al

  result = 1;
  if ( this->_wrap._root == rhs->_wrap._root )
    return this->_parent._root != rhs->_parent._root;
  return result;
}


// Address: 0x2529c70 | Name: _ZNK4pugi23xml_named_node_iteratordeEv
pugi::xml_node *__fastcall pugi::xml_named_node_iterator::operator*(const pugi::xml_named_node_iterator *this)
{
  return &this->_wrap;
}


// Address: 0x2529c80 | Name: _ZNK4pugi23xml_named_node_iteratorptEv
pugi::xml_node *__fastcall pugi::xml_named_node_iterator::operator->(const pugi::xml_named_node_iterator *this)
{
  return &this->_wrap;
}


// Address: 0x2529c90 | Name: _ZN4pugi23xml_named_node_iteratorppEv
const pugi::xml_named_node_iterator *__fastcall pugi::xml_named_node_iterator::operator++(
        pugi::xml_named_node_iterator *this)
{
  pugi::xml_node_struct *next_sibling; // rbx
  const char *name; // r15
  const char *v3; // rsi

  if ( this->_wrap._root && (next_sibling = this->_wrap._root->next_sibling) != 0 )
  {
    name = this->_name;
    while ( 1 )
    {
      v3 = next_sibling->name;
      if ( v3 )
      {
        if ( !strcmp(name, v3) )
          break;
      }
      next_sibling = next_sibling->next_sibling;
      if ( !next_sibling )
        goto LABEL_7;
    }
  }
  else
  {
LABEL_7:
    next_sibling = 0;
  }
  this->_wrap._root = next_sibling;
  return this;
}


// Address: 0x2529ce0 | Name: _ZN4pugi23xml_named_node_iteratorppEi
pugi::xml_named_node_iterator *__fastcall pugi::xml_named_node_iterator::operator++(
        pugi::xml_named_node_iterator *__return_ptr retstr,
        pugi::xml_named_node_iterator *this,
        int a3)
{
  pugi::xml_node_struct *next_sibling; // rbx
  const char *name; // r12
  const char *v6; // rsi

  *retstr = *this;
  if ( this->_wrap._root && (next_sibling = this->_wrap._root->next_sibling) != 0 )
  {
    name = this->_name;
    while ( 1 )
    {
      v6 = next_sibling->name;
      if ( v6 )
      {
        if ( !strcmp(name, v6) )
          break;
      }
      next_sibling = next_sibling->next_sibling;
      if ( !next_sibling )
        goto LABEL_7;
    }
  }
  else
  {
LABEL_7:
    next_sibling = 0;
  }
  this->_wrap._root = next_sibling;
  return retstr;
}


// Address: 0x2529d60 | Name: _ZN4pugi23xml_named_node_iteratormmEv
const pugi::xml_named_node_iterator *__fastcall pugi::xml_named_node_iterator::operator--(
        pugi::xml_named_node_iterator *this)
{
  pugi::xml_node_struct *prev_sibling_c; // rbx
  const char *name; // r14
  const char *v4; // rsi
  pugi::xml_node_struct *root; // rax
  pugi::xml_node_struct *first_child; // rax
  const char *v7; // rdi
  char v8; // bp
  const char *v9; // r14
  const char *v10; // rsi

  if ( this->_wrap._root )
  {
    prev_sibling_c = this->_wrap._root->prev_sibling_c;
    if ( prev_sibling_c->next_sibling )
    {
      name = this->_name;
      do
      {
        v4 = prev_sibling_c->name;
        if ( v4 )
        {
          if ( !strcmp(name, v4) )
            goto LABEL_23;
        }
        prev_sibling_c = prev_sibling_c->prev_sibling_c;
      }
      while ( prev_sibling_c->next_sibling );
    }
LABEL_22:
    prev_sibling_c = 0;
LABEL_23:
    this->_wrap._root = prev_sibling_c;
    return this;
  }
  root = this->_parent._root;
  if ( !root || (first_child = root->first_child) == 0 )
  {
    this->_wrap._root = 0;
    goto LABEL_15;
  }
  prev_sibling_c = first_child->prev_sibling_c;
  this->_wrap._root = prev_sibling_c;
  if ( !prev_sibling_c )
  {
LABEL_15:
    v7 = (const char *)&uri_string;
    v8 = 1;
    prev_sibling_c = 0;
    goto LABEL_16;
  }
  v7 = (const char *)&uri_string;
  if ( prev_sibling_c->name )
    v7 = prev_sibling_c->name;
  v8 = 0;
LABEL_16:
  v9 = this->_name;
  if ( strcmp(v7, v9) )
  {
    if ( !v8 )
    {
      while ( 1 )
      {
        prev_sibling_c = prev_sibling_c->prev_sibling_c;
        if ( !prev_sibling_c->next_sibling )
          break;
        v10 = prev_sibling_c->name;
        if ( v10 && !strcmp(v9, v10) )
          goto LABEL_23;
      }
    }
    goto LABEL_22;
  }
  return this;
}


// Address: 0x2529e60 | Name: _ZN4pugi23xml_named_node_iteratormmEi
pugi::xml_named_node_iterator *__fastcall pugi::xml_named_node_iterator::operator--(
        pugi::xml_named_node_iterator *__return_ptr retstr,
        pugi::xml_named_node_iterator *this,
        int a3)
{
  *retstr = *this;
  pugi::xml_named_node_iterator::operator--(this);
  return retstr;
}


// Address: 0x2529e80 | Name: _ZN4pugi16xml_parse_resultC2Ev
void __fastcall pugi::xml_parse_result::xml_parse_result(pugi::xml_parse_result *this)
{
  this->status = pugi::xml_parse_status::status_internal_error;
  this->offset = 0;
  this->encoding = pugi::xml_encoding::encoding_auto;
}


// Address: 0x2529ea0 | Name: _ZNK4pugi16xml_parse_resultcvbEv
bool __fastcall pugi::xml_parse_result::operator bool(const pugi::xml_parse_result *this)
{
  return this->status == pugi::xml_parse_status::status_ok;
}


// Address: 0x2529eb0 | Name: _ZNK4pugi16xml_parse_result11descriptionEv
const char *__fastcall pugi::xml_parse_result::description(const pugi::xml_parse_result *this)
{
  unsigned __int64 status; // rax

  status = this->status;
  if ( status > 0x10 )
    return "Unknown error";
  else
    return off_29B8E40[status];
}


// Address: 0x2529ed0 | Name: _ZN4pugi12xml_documentC2Ev
void __fastcall pugi::xml_document::xml_document(pugi::xml_document *this)
{
  *(_OWORD *)&this->_memory[24] = 0;
  *(_OWORD *)&this->_memory[8] = 0;
  this->_buffer = 0;
  *(_QWORD *)&this->_memory[24] = 32728;
  *(_OWORD *)&this->_memory[80] = 0;
  *(_OWORD *)&this->_memory[64] = 0;
  *(_OWORD *)&this->_memory[48] = 0;
  *(_QWORD *)&this->_memory[96] = 0;
  *(_QWORD *)&this->_memory[40] = 10241;
  *(_QWORD *)&this->_memory[104] = this->_memory;
  *(_QWORD *)&this->_memory[112] = 32728;
  *(_OWORD *)&this->_memory[120] = 0;
  this->_root = (pugi::xml_node_struct *)&this->_memory[40];
  *(_QWORD *)&this->_memory[80] = &this->_memory[40];
  *(_QWORD *)this->_memory = &this->_memory[104];
}


// Address: 0x2529f40 | Name: _ZN4pugi12xml_document7_createEv
void __fastcall pugi::xml_document::_create(pugi::xml_document *this)
{
  *(_OWORD *)&this->_memory[24] = 0;
  *(_OWORD *)&this->_memory[8] = 0;
  *(_QWORD *)&this->_memory[24] = 32728;
  *(_OWORD *)&this->_memory[80] = 0;
  *(_OWORD *)&this->_memory[64] = 0;
  *(_OWORD *)&this->_memory[48] = 0;
  *(_QWORD *)&this->_memory[96] = 0;
  *(_QWORD *)&this->_memory[40] = 10241;
  *(_QWORD *)&this->_memory[104] = this->_memory;
  *(_QWORD *)&this->_memory[112] = 32728;
  *(_OWORD *)&this->_memory[120] = 0;
  this->_root = (pugi::xml_node_struct *)&this->_memory[40];
  *(_QWORD *)&this->_memory[80] = &this->_memory[40];
  *(_QWORD *)this->_memory = &this->_memory[104];
}


// Address: 0x2529fa0 | Name: _ZN4pugi12xml_documentD2Ev
void __fastcall pugi::xml_document::~xml_document(pugi::xml_document *this)
{
  pugi::char_t *buffer; // rdi
  pugi::xml_node_struct *root; // rax
  pugi::xml_node_struct *parent; // rbx
  _QWORD *v5; // rbx
  void *v6; // rdi

  buffer = this->_buffer;
  if ( buffer )
  {
    off_2870850(buffer);
    this->_buffer = 0;
  }
  root = this->_root;
  parent = this->_root[1].parent;
  if ( parent )
  {
    do
    {
      if ( parent->header )
        off_2870850((void *)parent->header);
      parent = (pugi::xml_node_struct *)parent->name;
    }
    while ( parent );
    root = this->_root;
  }
  v5 = *(pugi::char_t **)((char *)&root->value - (root->header >> 8));
  while ( v5 )
  {
    v6 = v5;
    v5 = (_QWORD *)v5[2];
    off_2870850(v6);
  }
  this->_root = 0;
}


// Address: 0x252a040 | Name: _ZN4pugi12xml_document8_destroyEv
void __fastcall pugi::xml_document::_destroy(pugi::xml_document *this)
{
  pugi::char_t *buffer; // rdi
  pugi::xml_node_struct *root; // rax
  pugi::xml_node_struct *parent; // rbx
  _QWORD *v5; // rdi
  _QWORD *v6; // rbx

  buffer = this->_buffer;
  if ( buffer )
  {
    off_2870850(buffer);
    this->_buffer = 0;
  }
  root = this->_root;
  parent = this->_root[1].parent;
  if ( parent )
  {
    do
    {
      if ( parent->header )
        off_2870850((void *)parent->header);
      parent = (pugi::xml_node_struct *)parent->name;
    }
    while ( parent );
    root = this->_root;
  }
  v5 = *(pugi::char_t **)((char *)&root->value - (root->header >> 8));
  if ( v5 )
  {
    do
    {
      v6 = (_QWORD *)v5[2];
      off_2870850(v5);
      v5 = v6;
    }
    while ( v6 );
  }
  this->_root = 0;
}


// Address: 0x252a0d0 | Name: _ZN4pugi12xml_documentC2EOS0_
void __fastcall pugi::xml_document::xml_document(pugi::xml_document *this, pugi::xml_document *rhs)
{
  pugi::xml_node_struct *root; // r9
  pugi::xml_node_struct *first_child; // rdx
  char *v4; // r8
  __int64 v5; // rax
  _QWORD *i; // rax

  *(_OWORD *)&this->_memory[24] = 0;
  *(_OWORD *)&this->_memory[8] = 0;
  this->_buffer = 0;
  *(_QWORD *)&this->_memory[24] = 32728;
  *(_OWORD *)&this->_memory[80] = 0;
  *(_OWORD *)&this->_memory[64] = 0;
  *(_OWORD *)&this->_memory[48] = 0;
  *(_QWORD *)&this->_memory[96] = 0;
  *(_QWORD *)&this->_memory[40] = 10241;
  *(_QWORD *)&this->_memory[104] = this->_memory;
  *(_QWORD *)&this->_memory[112] = 32728;
  *(_OWORD *)&this->_memory[120] = 0;
  this->_root = (pugi::xml_node_struct *)&this->_memory[40];
  *(_QWORD *)&this->_memory[80] = &this->_memory[40];
  *(_QWORD *)this->_memory = &this->_memory[104];
  root = rhs->_root;
  first_child = rhs->_root->first_child;
  *(_QWORD *)&this->_memory[104] = rhs->_root[1].header;
  *(_QWORD *)&this->_memory[112] = root[1].name;
  *(_QWORD *)&this->_memory[120] = root[1].value;
  *(_QWORD *)&this->_memory[128] = root[1].parent;
  this->_buffer = rhs->_buffer;
  v4 = (char *)root - (root->header >> 8);
  v5 = *((_QWORD *)v4 + 2);
  if ( v5 )
  {
    *(_QWORD *)(v5 + 8) = this->_memory;
    *(_QWORD *)&this->_memory[16] = v5;
    *((_QWORD *)v4 + 2) = 0;
    for ( i = *(_QWORD **)&this->_memory[16]; i; i = (_QWORD *)i[2] )
      *i = &this->_memory[104];
  }
  for ( *(_QWORD *)&this->_memory[72] = first_child; first_child; first_child = first_child->next_sibling )
    first_child->parent = (pugi::xml_node_struct *)&this->_memory[40];
  *(_OWORD *)&root->prev_sibling_c = 0;
  *(_OWORD *)&root->parent = 0;
  *(_OWORD *)&root->name = 0;
  root->first_attribute = 0;
  root->header = (((char *)root - v4) << 8) | 1;
  root[1].header = (uintptr_t)v4;
  root[1].name = (pugi::char_t *)*((_QWORD *)v4 + 3);
  *(_OWORD *)&root[1].value = 0;
  rhs->_buffer = 0;
}


// Address: 0x252a210 | Name: _ZN4pugi12xml_document5_moveERS0_
void __fastcall pugi::xml_document::_move(pugi::xml_document *this, pugi::xml_document *rhs)
{
  pugi::xml_node_struct *root; // rcx
  pugi::xml_node_struct *v3; // r10
  pugi::xml_node_struct *first_child; // rdx
  char *v5; // rdi
  char *v6; // r9
  __int64 v7; // rax
  pugi::xml_node_struct ***v8; // rdi
  pugi::xml_node_struct **v9; // rdi
  pugi::xml_node_struct *v10; // rax

  root = this->_root;
  v3 = rhs->_root;
  first_child = rhs->_root->first_child;
  *(_OWORD *)&root[1].header = *(_OWORD *)&rhs->_root[1].header;
  *(_OWORD *)&root[1].value = *(_OWORD *)&v3[1].value;
  this->_buffer = rhs->_buffer;
  v5 = (char *)root - (root->header >> 8);
  v6 = (char *)v3 - (v3->header >> 8);
  v7 = *((_QWORD *)v6 + 2);
  if ( v7 )
  {
    *(_QWORD *)(v7 + 8) = v5;
    *((_QWORD *)v5 + 2) = v7;
    v8 = (pugi::xml_node_struct ***)(v5 + 16);
    *((_QWORD *)v6 + 2) = 0;
  }
  else
  {
    v8 = (pugi::xml_node_struct ***)(v5 + 16);
  }
  v9 = *v8;
  if ( v9 )
  {
    v10 = root + 1;
    if ( !root )
      v10 = 0;
    do
    {
      *v9 = v10;
      v9 = (pugi::xml_node_struct **)v9[2];
    }
    while ( v9 );
  }
  for ( root->first_child = first_child; first_child; first_child = first_child->next_sibling )
    first_child->parent = root;
  *(_OWORD *)&v3->prev_sibling_c = 0;
  *(_OWORD *)&v3->parent = 0;
  *(_OWORD *)&v3->name = 0;
  v3->first_attribute = 0;
  v3->header = (((char *)v3 - v6) << 8) | 1;
  v3[1].header = (uintptr_t)v6;
  v3[1].name = (pugi::char_t *)*((_QWORD *)v6 + 3);
  *(_OWORD *)&v3[1].value = 0;
  rhs->_buffer = 0;
}


// Address: 0x252a310 | Name: _ZN4pugi12xml_documentaSEOS0_
pugi::xml_document *__fastcall pugi::xml_document::operator=(pugi::xml_document *this, pugi::xml_document *rhs)
{
  pugi::char_t *buffer; // rdi
  pugi::xml_node_struct *root; // rax
  pugi::xml_node_struct *parent; // rbx
  _QWORD *v7; // rbx
  void *v8; // rdi
  pugi::xml_node_struct *v9; // rax
  pugi::xml_node_struct *first_child; // rsi
  char *v11; // rdx
  __int64 v12; // rbx
  _QWORD *i; // rbx

  if ( this != rhs )
  {
    buffer = this->_buffer;
    if ( buffer )
    {
      off_2870850(buffer);
      this->_buffer = 0;
    }
    root = this->_root;
    parent = this->_root[1].parent;
    if ( parent )
    {
      do
      {
        if ( parent->header )
          off_2870850((void *)parent->header);
        parent = (pugi::xml_node_struct *)parent->name;
      }
      while ( parent );
      root = this->_root;
    }
    v7 = *(pugi::char_t **)((char *)&root->value - (root->header >> 8));
    while ( v7 )
    {
      v8 = v7;
      v7 = (_QWORD *)v7[2];
      off_2870850(v8);
    }
    *(_OWORD *)&this->_memory[24] = 0;
    *(_OWORD *)&this->_memory[8] = 0;
    *(_QWORD *)&this->_memory[24] = 32728;
    *(_OWORD *)&this->_memory[80] = 0;
    *(_OWORD *)&this->_memory[64] = 0;
    *(_OWORD *)&this->_memory[48] = 0;
    *(_QWORD *)&this->_memory[96] = 0;
    *(_QWORD *)&this->_memory[40] = 10241;
    *(_QWORD *)&this->_memory[104] = this->_memory;
    *(_QWORD *)&this->_memory[112] = 32728;
    *(_OWORD *)&this->_memory[120] = 0;
    this->_root = (pugi::xml_node_struct *)&this->_memory[40];
    *(_QWORD *)&this->_memory[80] = &this->_memory[40];
    *(_QWORD *)this->_memory = &this->_memory[104];
    v9 = rhs->_root;
    first_child = rhs->_root->first_child;
    *(_QWORD *)&this->_memory[104] = rhs->_root[1].header;
    *(_QWORD *)&this->_memory[112] = v9[1].name;
    *(_QWORD *)&this->_memory[120] = v9[1].value;
    *(_QWORD *)&this->_memory[128] = v9[1].parent;
    this->_buffer = rhs->_buffer;
    v11 = (char *)v9 - (v9->header >> 8);
    v12 = *((_QWORD *)v11 + 2);
    if ( v12 )
    {
      *(_QWORD *)(v12 + 8) = this->_memory;
      *(_QWORD *)&this->_memory[16] = v12;
      *((_QWORD *)v11 + 2) = 0;
      for ( i = *(_QWORD **)&this->_memory[16]; i; i = (_QWORD *)i[2] )
        *i = &this->_memory[104];
    }
    for ( *(_QWORD *)&this->_memory[72] = first_child; first_child; first_child = first_child->next_sibling )
      first_child->parent = (pugi::xml_node_struct *)&this->_memory[40];
    *(_OWORD *)&v9->prev_sibling_c = 0;
    *(_OWORD *)&v9->parent = 0;
    *(_OWORD *)&v9->name = 0;
    v9->first_attribute = 0;
    v9->header = (((char *)v9 - v11) << 8) | 1;
    v9[1].header = (uintptr_t)v11;
    v9[1].name = (pugi::char_t *)*((_QWORD *)v11 + 3);
    *(_OWORD *)&v9[1].value = 0;
    rhs->_buffer = 0;
  }
  return this;
}


// Address: 0x252a500 | Name: _ZN4pugi12xml_document5resetEv
void __fastcall pugi::xml_document::reset(pugi::xml_document *this)
{
  pugi::char_t *buffer; // rdi
  pugi::xml_node_struct *root; // rax
  pugi::xml_node_struct *parent; // rbx
  _QWORD *v5; // rdi
  _QWORD *v6; // rbx

  buffer = this->_buffer;
  if ( buffer )
  {
    off_2870850(buffer);
    this->_buffer = 0;
  }
  root = this->_root;
  parent = this->_root[1].parent;
  if ( parent )
  {
    do
    {
      if ( parent->header )
        off_2870850((void *)parent->header);
      parent = (pugi::xml_node_struct *)parent->name;
    }
    while ( parent );
    root = this->_root;
  }
  v5 = *(pugi::char_t **)((char *)&root->value - (root->header >> 8));
  if ( v5 )
  {
    do
    {
      v6 = (_QWORD *)v5[2];
      off_2870850(v5);
      v5 = v6;
    }
    while ( v6 );
  }
  *(_OWORD *)&this->_memory[24] = 0;
  *(_OWORD *)&this->_memory[8] = 0;
  *(_QWORD *)&this->_memory[24] = 32728;
  *(_OWORD *)&this->_memory[80] = 0;
  *(_OWORD *)&this->_memory[64] = 0;
  *(_OWORD *)&this->_memory[48] = 0;
  *(_QWORD *)&this->_memory[96] = 0;
  *(_QWORD *)&this->_memory[40] = 10241;
  *(_QWORD *)&this->_memory[104] = this->_memory;
  *(_QWORD *)&this->_memory[112] = 32728;
  *(_OWORD *)&this->_memory[120] = 0;
  this->_root = (pugi::xml_node_struct *)&this->_memory[40];
  *(_QWORD *)&this->_memory[80] = &this->_memory[40];
  *(_QWORD *)this->_memory = &this->_memory[104];
}


// Address: 0x252a5e0 | Name: _ZN4pugi12xml_document5resetERKS0_
void __fastcall pugi::xml_document::reset(pugi::xml_document *this, const pugi::xml_document *proto)
{
  pugi::char_t *buffer; // rdi
  pugi::xml_node_struct *root; // rax
  pugi::xml_node_struct *parent; // rbx
  _QWORD *v6; // rdi
  _QWORD *v7; // rbx
  pugi::xml_node_struct *first_child; // rbx
  pugi::xml_node v9; // [rsp+8h] [rbp-20h] BYREF

  buffer = this->_buffer;
  if ( buffer )
  {
    off_2870850(buffer);
    this->_buffer = 0;
  }
  root = this->_root;
  parent = this->_root[1].parent;
  if ( parent )
  {
    do
    {
      if ( parent->header )
        off_2870850((void *)parent->header);
      parent = (pugi::xml_node_struct *)parent->name;
    }
    while ( parent );
    root = this->_root;
  }
  v6 = *(pugi::char_t **)((char *)&root->value - (root->header >> 8));
  if ( v6 )
  {
    do
    {
      v7 = (_QWORD *)v6[2];
      off_2870850(v6);
      v6 = v7;
    }
    while ( v7 );
  }
  *(_OWORD *)&this->_memory[24] = 0;
  *(_OWORD *)&this->_memory[8] = 0;
  *(_QWORD *)&this->_memory[24] = 32728;
  *(_OWORD *)&this->_memory[80] = 0;
  *(_OWORD *)&this->_memory[64] = 0;
  *(_OWORD *)&this->_memory[48] = 0;
  *(_QWORD *)&this->_memory[96] = 0;
  *(_QWORD *)&this->_memory[40] = 10241;
  *(_QWORD *)&this->_memory[104] = this->_memory;
  *(_QWORD *)&this->_memory[112] = 32728;
  *(_OWORD *)&this->_memory[120] = 0;
  this->_root = (pugi::xml_node_struct *)&this->_memory[40];
  *(_QWORD *)&this->_memory[80] = &this->_memory[40];
  *(_QWORD *)this->_memory = &this->_memory[104];
  if ( proto->_root )
  {
    first_child = proto->_root->first_child;
    for ( v9._root = first_child; first_child; v9._root = first_child )
    {
      pugi::xml_node::append_copy(this, &v9);
      first_child = first_child->next_sibling;
    }
  }
}


// Address: 0x252a710 | Name: _ZN4pugi12xml_document4loadERNSt3__113basic_istreamIcNS1_11char_traitsIcEEEEjNS_12xml_encodingE
pugi::xml_parse_result *__fastcall pugi::xml_document::load(
        pugi::xml_parse_result *__return_ptr retstr,
        pugi::xml_document *this,
        std::istream *stream,
        unsigned int options,
        pugi::xml_encoding encoding)
{
  pugi::char_t *buffer; // rdi
  pugi::xml_node_struct *root; // rax
  pugi::xml_node_struct *parent; // rbp
  _QWORD *v11; // rdi
  _QWORD *v12; // rbp
  __int64 v13; // rdx
  __int64 v14; // r15
  __int64 v15; // rdx
  __int64 v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // r14
  __int64 v19; // r14
  pugi::xml_parse_status v20; // ebx
  void (__fastcall *v21)(void *); // rbx
  int v22; // eax
  int v23; // eax
  void *v24; // r13
  _QWORD *v25; // r14
  _QWORD *v26; // r12
  size_t v27; // rbp
  _OWORD *v28; // rax
  _QWORD *v29; // rbx
  __int64 v30; // rcx
  bool v31; // cf
  pugi::xml_node_struct *v32; // rax
  size_t v33; // r12
  _QWORD *v34; // rbp
  pugi::xml_node_struct *v35; // rbx
  pugi::xml_encoding buffer_encoding; // eax
  pugi::xml_encoding v38; // [rsp+4h] [rbp-64h]
  pugi::xml_node_struct *ptr; // [rsp+8h] [rbp-60h]
  unsigned int v41; // [rsp+1Ch] [rbp-4Ch]
  pugi::xml_parse_result *v42; // [rsp+20h] [rbp-48h]

  buffer = this->_buffer;
  if ( buffer )
  {
    off_2870850(buffer);
    this->_buffer = 0;
  }
  root = this->_root;
  parent = this->_root[1].parent;
  if ( parent )
  {
    do
    {
      if ( parent->header )
        off_2870850((void *)parent->header);
      parent = (pugi::xml_node_struct *)parent->name;
    }
    while ( parent );
    root = this->_root;
  }
  v11 = *(pugi::char_t **)((char *)&root->value - (root->header >> 8));
  if ( v11 )
  {
    do
    {
      v12 = (_QWORD *)v11[2];
      off_2870850(v11);
      v11 = v12;
    }
    while ( v12 );
  }
  *(_OWORD *)&this->_memory[24] = 0;
  *(_OWORD *)&this->_memory[8] = 0;
  *(_QWORD *)&this->_memory[24] = 32728;
  *(_OWORD *)&this->_memory[80] = 0;
  *(_OWORD *)&this->_memory[64] = 0;
  *(_OWORD *)&this->_memory[48] = 0;
  *(_QWORD *)&this->_memory[96] = 0;
  *(_QWORD *)&this->_memory[40] = 10241;
  *(_QWORD *)&this->_memory[104] = this->_memory;
  *(_QWORD *)&this->_memory[112] = 32728;
  *(_OWORD *)&this->_memory[120] = 0;
  this->_root = (pugi::xml_node_struct *)&this->_memory[40];
  *(_QWORD *)&this->_memory[80] = &this->_memory[40];
  *(_QWORD *)this->_memory = &this->_memory[104];
  if ( (*((_BYTE *)stream + *(_QWORD *)(*(_QWORD *)stream - 24LL) + 32) & 5) != 0 )
  {
    retstr->encoding = pugi::xml_encoding::encoding_auto;
    retstr->status = pugi::xml_parse_status::status_io_error;
LABEL_45:
    retstr->offset = 0;
    return retstr;
  }
  v38 = encoding;
  std::istream::tellg(stream);
  if ( v13 < 0 )
  {
    v41 = options;
    v42 = retstr;
    ptr = 0;
    std::ios_base::clear((std::istream *)((char *)stream + *(_QWORD *)(*(_QWORD *)stream - 24LL)), 0);
    v23 = *(_DWORD *)((char *)stream + *(_QWORD *)(*(_QWORD *)stream - 24LL) + 32);
    v24 = 0;
    v25 = 0;
    v26 = 0;
    v27 = 0;
    while ( (v23 & 2) == 0 )
    {
      v28 = off_2870858(0x7FE8u);
      v29 = v28;
      if ( !v28 )
        goto LABEL_31;
      *v28 = 0;
      if ( v26 )
      {
        *v26 = v28;
      }
      else
      {
        v24 = v28;
        v25 = v28;
      }
      std::istream::read(stream, v28 + 1, 32728);
      v30 = *((_QWORD *)stream + 1);
      v29[1] = v30;
      v23 = *(_DWORD *)((char *)stream + *(_QWORD *)(*(_QWORD *)stream - 24LL) + 32);
      if ( (v23 & 1) != 0 || (v23 & 2) == 0 && (v23 & 5) != 0 )
      {
        v27 = 0;
        v20 = pugi::xml_parse_status::status_io_error;
        goto LABEL_35;
      }
      v26 = v29;
      v31 = __CFADD__(v30, v27);
      v27 += v30;
      if ( v31 )
      {
LABEL_31:
        v27 = 0;
        v20 = pugi::xml_parse_status::status_out_of_memory;
        if ( !v25 )
          goto LABEL_43;
        goto LABEL_36;
      }
    }
    v32 = (pugi::xml_node_struct *)off_2870858(v27 + 1);
    if ( v32 )
    {
      ptr = v32;
      if ( !v25 )
      {
        retstr = v42;
        options = v41;
        goto LABEL_50;
      }
      v33 = v27;
      v34 = v25;
      v35 = v32;
      do
      {
        memcpy(v35, v34 + 2, v34[1]);
        v35 = (pugi::xml_node_struct *)((char *)v35 + v34[1]);
        v34 = (_QWORD *)*v34;
      }
      while ( v34 );
      v20 = pugi::xml_parse_status::status_ok;
      v27 = v33;
      goto LABEL_36;
    }
    v20 = pugi::xml_parse_status::status_out_of_memory;
    v27 = 0;
    ptr = 0;
LABEL_35:
    if ( !v25 )
      goto LABEL_43;
LABEL_36:
    while ( v25 )
    {
      v25 = (_QWORD *)*v25;
      off_2870850(v24);
      v24 = v25;
    }
LABEL_43:
    retstr = v42;
    options = v41;
    if ( v20 == pugi::xml_parse_status::status_ok )
      goto LABEL_50;
    goto LABEL_44;
  }
  v14 = std::istream::tellg(stream);
  v16 = v15;
  std::istream::seekg(stream, 0, 2);
  std::istream::tellg(stream);
  v18 = v17;
  std::istream::seekg(stream, v14, v16);
  if ( v16 < 0 || (*(_DWORD *)((_BYTE *)stream + *(_QWORD *)(*(_QWORD *)stream - 24LL) + 32) & 5) != 0 )
  {
    v20 = pugi::xml_parse_status::status_io_error;
    goto LABEL_44;
  }
  v19 = v18 - v16;
  v20 = pugi::xml_parse_status::status_out_of_memory;
  if ( v19 < 0 )
    goto LABEL_44;
  ptr = (pugi::xml_node_struct *)off_2870858(v19 + 1);
  encoding = v38;
  if ( !ptr )
    goto LABEL_44;
  v21 = off_2870850;
  std::istream::read(stream, ptr, v19);
  v22 = *(_DWORD *)((char *)stream + *(_QWORD *)(*(_QWORD *)stream - 24LL) + 32);
  if ( (v22 & 1) != 0 || (v22 & 2) == 0 && (v22 & 5) != 0 )
  {
    v21(ptr);
    v20 = pugi::xml_parse_status::status_io_error;
LABEL_44:
    retstr->encoding = pugi::xml_encoding::encoding_auto;
    retstr->status = v20;
    goto LABEL_45;
  }
  v27 = *((_QWORD *)stream + 1);
LABEL_50:
  buffer_encoding = pugi::impl::`anonymous namespace'::get_buffer_encoding(encoding, ptr, v27);
  if ( buffer_encoding == pugi::xml_encoding::encoding_utf8 )
    *((_BYTE *)&ptr->header + v27++) = 0;
  pugi::impl::`anonymous namespace'::load_buffer_impl(
    retstr,
    (pugi::impl::`anonymous namespace'::xml_document_struct *)&this->_memory[40],
    (pugi::xml_node_struct *)&this->_memory[40],
    ptr,
    v27,
    options,
    buffer_encoding,
    1,
    1,
    &this->_buffer);
  return retstr;
}


// Address: 0x252aba0 | Name: _ZN4pugi12xml_document4loadERNSt3__113basic_istreamIwNS1_11char_traitsIwEEEEj
pugi::xml_parse_result *__fastcall pugi::xml_document::load(
        pugi::xml_parse_result *__return_ptr retstr,
        pugi::xml_document *this,
        std::wistream *stream,
        unsigned int options)
{
  pugi::char_t *buffer; // rdi
  pugi::xml_node_struct *root; // rax
  pugi::xml_node_struct *parent; // rbp
  _QWORD *v10; // rdi
  _QWORD *v11; // rbp
  __int64 v12; // rdx
  std::wistream *v13; // rbp
  __int64 v14; // r15
  __int64 v15; // rdx
  __int64 v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // r14
  __int64 v19; // r14
  pugi::xml_node_struct *v20; // rax
  pugi::impl::`anonymous namespace'::xml_document_struct *v21; // r15
  pugi::xml_parse_status v22; // ecx
  void (__fastcall *v23)(void *); // rbx
  int v24; // eax
  int v25; // eax
  void *v26; // r13
  _QWORD *v27; // r12
  _QWORD *v28; // rbx
  std::wistream *v29; // rbp
  _OWORD *v30; // rax
  _QWORD *v31; // r15
  __int64 v32; // rcx
  bool v33; // cf
  size_t v34; // r14
  pugi::xml_node_struct *v35; // rbx
  int v36; // ebp
  pugi::xml_node_struct *v37; // rax
  pugi::xml_node_struct *v38; // rbp
  _QWORD *v39; // rbx
  pugi::xml_node_struct *v40; // r14
  pugi::xml_node_struct *ptr; // [rsp+0h] [rbp-58h]
  size_t ptra; // [rsp+0h] [rbp-58h]
  unsigned int v44; // [rsp+14h] [rbp-44h]
  pugi::xml_parse_result *v45; // [rsp+18h] [rbp-40h]

  buffer = this->_buffer;
  if ( buffer )
  {
    off_2870850(buffer);
    this->_buffer = 0;
  }
  root = this->_root;
  parent = this->_root[1].parent;
  if ( parent )
  {
    do
    {
      if ( parent->header )
        off_2870850((void *)parent->header);
      parent = (pugi::xml_node_struct *)parent->name;
    }
    while ( parent );
    root = this->_root;
  }
  v10 = *(pugi::char_t **)((char *)&root->value - (root->header >> 8));
  if ( v10 )
  {
    do
    {
      v11 = (_QWORD *)v10[2];
      off_2870850(v10);
      v10 = v11;
    }
    while ( v11 );
  }
  *(_OWORD *)&this->_memory[24] = 0;
  *(_OWORD *)&this->_memory[8] = 0;
  *(_QWORD *)&this->_memory[24] = 32728;
  *(_OWORD *)&this->_memory[80] = 0;
  *(_OWORD *)&this->_memory[64] = 0;
  *(_OWORD *)&this->_memory[48] = 0;
  *(_QWORD *)&this->_memory[96] = 0;
  *(_QWORD *)&this->_memory[40] = 10241;
  *(_QWORD *)&this->_memory[104] = this->_memory;
  *(_QWORD *)&this->_memory[112] = 32728;
  *(_OWORD *)&this->_memory[120] = 0;
  this->_root = (pugi::xml_node_struct *)&this->_memory[40];
  *(_QWORD *)&this->_memory[80] = &this->_memory[40];
  *(_QWORD *)this->_memory = &this->_memory[104];
  if ( (*((_BYTE *)stream + *(_QWORD *)(*(_QWORD *)stream - 24LL) + 32) & 5) != 0 )
  {
    retstr->encoding = pugi::xml_encoding::encoding_auto;
    retstr->status = pugi::xml_parse_status::status_io_error;
LABEL_46:
    retstr->offset = 0;
    return retstr;
  }
  std::wistream::tellg(stream);
  if ( v12 < 0 )
  {
    v44 = options;
    v45 = retstr;
    std::ios_base::clear((std::wistream *)((char *)stream + *(_QWORD *)(*(_QWORD *)stream - 24LL)), 0);
    v25 = *(_DWORD *)((char *)stream + *(_QWORD *)(*(_QWORD *)stream - 24LL) + 32);
    v26 = 0;
    v27 = 0;
    v28 = 0;
    ptra = 0;
    while ( (v25 & 2) == 0 )
    {
      v29 = stream;
      v30 = off_2870858(0x7FE8u);
      v31 = v30;
      if ( !v30 )
        goto LABEL_31;
      *v30 = 0;
      if ( v28 )
      {
        *v28 = v30;
      }
      else
      {
        v26 = v30;
        v27 = v30;
      }
      std::wistream::read(v29, v30 + 1, 8182);
      v32 = 4LL * *((_QWORD *)v29 + 1);
      v31[1] = v32;
      v25 = *(_DWORD *)((char *)v29 + *(_QWORD *)(*(_QWORD *)v29 - 24LL) + 32);
      if ( (v25 & 1) != 0 || (v25 & 2) == 0 && (v25 & 5) != 0 )
      {
        v34 = 0;
        v36 = 2;
        v21 = (pugi::impl::`anonymous namespace'::xml_document_struct *)&this->_memory[40];
        goto LABEL_35;
      }
      v28 = v31;
      v33 = __CFADD__(v32, ptra);
      ptra += v32;
      stream = v29;
      if ( v33 )
      {
LABEL_31:
        v34 = 0;
        v21 = (pugi::impl::`anonymous namespace'::xml_document_struct *)&this->_memory[40];
        v35 = 0;
        v36 = 3;
        if ( !v27 )
          goto LABEL_44;
        goto LABEL_36;
      }
    }
    v37 = (pugi::xml_node_struct *)off_2870858(ptra | 1);
    v21 = (pugi::impl::`anonymous namespace'::xml_document_struct *)&this->_memory[40];
    if ( v37 )
    {
      v35 = v37;
      if ( !v27 )
      {
        retstr = v45;
        options = v44;
        v34 = ptra;
        goto LABEL_51;
      }
      v38 = v37;
      v39 = v27;
      v40 = v37;
      do
      {
        memcpy(v38, v39 + 2, v39[1]);
        v38 = (pugi::xml_node_struct *)((char *)v38 + v39[1]);
        v39 = (_QWORD *)*v39;
      }
      while ( v39 );
      v36 = 0;
      v35 = v40;
      v34 = ptra;
      goto LABEL_36;
    }
    v36 = 3;
    v34 = 0;
LABEL_35:
    v35 = 0;
    if ( !v27 )
      goto LABEL_44;
LABEL_36:
    while ( v27 )
    {
      v27 = (_QWORD *)*v27;
      off_2870850(v26);
      v26 = v27;
    }
LABEL_44:
    retstr = v45;
    options = v44;
    v22 = v36;
    if ( !v36 )
      goto LABEL_51;
    goto LABEL_45;
  }
  v13 = stream;
  v14 = std::wistream::tellg(stream);
  v16 = v15;
  std::wistream::seekg(v13, 0, 2);
  std::wistream::tellg(v13);
  v18 = v17;
  std::wistream::seekg(v13, v14, v16);
  if ( v16 < 0 || (*(_DWORD *)((_BYTE *)v13 + *(_QWORD *)(*(_QWORD *)v13 - 24LL) + 32) & 5) != 0 )
  {
    v22 = pugi::xml_parse_status::status_io_error;
    goto LABEL_45;
  }
  v19 = v18 - v16;
  if ( v19 < 0 )
  {
    v22 = pugi::xml_parse_status::status_out_of_memory;
    goto LABEL_45;
  }
  v20 = (pugi::xml_node_struct *)off_2870858(4 * v19 + 1);
  v21 = (pugi::impl::`anonymous namespace'::xml_document_struct *)&this->_memory[40];
  v22 = pugi::xml_parse_status::status_out_of_memory;
  if ( !v20 )
  {
LABEL_45:
    retstr->encoding = pugi::xml_encoding::encoding_auto;
    retstr->status = v22;
    goto LABEL_46;
  }
  v23 = off_2870850;
  ptr = v20;
  std::wistream::read(v13, v20, v19);
  v24 = *(_DWORD *)((char *)v13 + *(_QWORD *)(*(_QWORD *)v13 - 24LL) + 32);
  if ( (v24 & 1) != 0 || (v24 & 2) == 0 && (v24 & 5) != 0 )
  {
    v23(ptr);
    v22 = pugi::xml_parse_status::status_io_error;
    goto LABEL_45;
  }
  v34 = 4LL * *((_QWORD *)v13 + 1);
  v35 = ptr;
LABEL_51:
  pugi::impl::`anonymous namespace'::load_buffer_impl(
    retstr,
    v21,
    v21,
    v35,
    v34,
    options,
    pugi::xml_encoding::encoding_utf32_le,
    1,
    1,
    &this->_buffer);
  return retstr;
}


// Address: 0x252b010 | Name: _ZN4pugi12xml_document11load_stringEPKcj
pugi::xml_parse_result *__fastcall pugi::xml_document::load_string(
        pugi::xml_parse_result *__return_ptr retstr,
        pugi::xml_document *this,
        const pugi::char_t *contents,
        unsigned int options)
{
  size_t v6; // rax

  v6 = strlen(contents);
  pugi::xml_document::load_buffer(retstr, this, contents, v6, options, pugi::xml_encoding::encoding_utf8);
  return retstr;
}


// Address: 0x252b060 | Name: _ZN4pugi12xml_document11load_bufferEPKvmjNS_12xml_encodingE
pugi::xml_parse_result *__fastcall pugi::xml_document::load_buffer(
        pugi::xml_parse_result *__return_ptr retstr,
        pugi::xml_document *this,
        const void *contents,
        size_t size,
        unsigned int options,
        pugi::xml_encoding encoding)
{
  pugi::char_t **p_buffer; // r14
  pugi::char_t *buffer; // rdi
  pugi::xml_node_struct *root; // rax
  pugi::xml_node_struct *parent; // r15
  _QWORD *v12; // rdi
  _QWORD *v13; // rbx

  p_buffer = &this->_buffer;
  buffer = this->_buffer;
  if ( buffer )
  {
    off_2870850(buffer);
    *p_buffer = 0;
  }
  root = this->_root;
  parent = this->_root[1].parent;
  if ( parent )
  {
    do
    {
      if ( parent->header )
        off_2870850((void *)parent->header);
      parent = (pugi::xml_node_struct *)parent->name;
    }
    while ( parent );
    root = this->_root;
  }
  v12 = *(pugi::char_t **)((char *)&root->value - (root->header >> 8));
  if ( v12 )
  {
    do
    {
      v13 = (_QWORD *)v12[2];
      off_2870850(v12);
      v12 = v13;
    }
    while ( v13 );
  }
  *(_OWORD *)&this->_memory[24] = 0;
  *(_OWORD *)&this->_memory[8] = 0;
  *(_QWORD *)&this->_memory[24] = 32728;
  *(_OWORD *)&this->_memory[80] = 0;
  *(_OWORD *)&this->_memory[64] = 0;
  *(_OWORD *)&this->_memory[48] = 0;
  *(_QWORD *)&this->_memory[96] = 0;
  *(_QWORD *)&this->_memory[40] = 10241;
  *(_QWORD *)&this->_memory[104] = this->_memory;
  *(_QWORD *)&this->_memory[112] = 32728;
  *(_OWORD *)&this->_memory[120] = 0;
  this->_root = (pugi::xml_node_struct *)&this->_memory[40];
  *(_QWORD *)&this->_memory[80] = &this->_memory[40];
  *(_QWORD *)this->_memory = &this->_memory[104];
  pugi::impl::`anonymous namespace'::load_buffer_impl(
    retstr,
    (pugi::impl::`anonymous namespace'::xml_document_struct *)&this->_memory[40],
    (pugi::xml_node_struct *)&this->_memory[40],
    (pugi::xml_node_struct *)contents,
    size,
    options,
    encoding,
    0,
    0,
    p_buffer);
  return retstr;
}


// Address: 0x252b190 | Name: _ZN4pugi12xml_document4loadEPKcj
pugi::xml_parse_result *__fastcall pugi::xml_document::load(
        pugi::xml_parse_result *__return_ptr retstr,
        pugi::xml_document *this,
        const pugi::char_t *contents,
        unsigned int options)
{
  size_t v6; // rax

  v6 = strlen(contents);
  pugi::xml_document::load_buffer(retstr, this, contents, v6, options, pugi::xml_encoding::encoding_utf8);
  return retstr;
}


// Address: 0x252b1e0 | Name: _ZN4pugi12xml_document9load_fileEPKcjNS_12xml_encodingE
pugi::xml_parse_result *__fastcall pugi::xml_document::load_file(
        pugi::xml_parse_result *__return_ptr retstr,
        pugi::xml_document *this,
        const char *path_,
        unsigned int options,
        pugi::xml_encoding encoding)
{
  pugi::char_t **p_buffer; // r12
  pugi::char_t *buffer; // rdi
  pugi::xml_node_struct *root; // rax
  pugi::xml_node_struct *parent; // rbx
  _QWORD *v12; // rdi
  _QWORD *v13; // rbx
  FILE *v14; // rbx

  p_buffer = &this->_buffer;
  buffer = this->_buffer;
  if ( buffer )
  {
    off_2870850(buffer);
    *p_buffer = 0;
  }
  root = this->_root;
  parent = this->_root[1].parent;
  if ( parent )
  {
    do
    {
      if ( parent->header )
        off_2870850((void *)parent->header);
      parent = (pugi::xml_node_struct *)parent->name;
    }
    while ( parent );
    root = this->_root;
  }
  v12 = *(pugi::char_t **)((char *)&root->value - (root->header >> 8));
  if ( v12 )
  {
    do
    {
      v13 = (_QWORD *)v12[2];
      off_2870850(v12);
      v12 = v13;
    }
    while ( v13 );
  }
  *(_OWORD *)&this->_memory[24] = 0;
  *(_OWORD *)&this->_memory[8] = 0;
  *(_QWORD *)&this->_memory[24] = 32728;
  *(_OWORD *)&this->_memory[80] = 0;
  *(_OWORD *)&this->_memory[64] = 0;
  *(_OWORD *)&this->_memory[48] = 0;
  *(_QWORD *)&this->_memory[96] = 0;
  *(_QWORD *)&this->_memory[40] = 10241;
  *(_QWORD *)&this->_memory[104] = this->_memory;
  *(_QWORD *)&this->_memory[112] = 32728;
  *(_OWORD *)&this->_memory[120] = 0;
  this->_root = (pugi::xml_node_struct *)&this->_memory[40];
  *(_QWORD *)&this->_memory[80] = &this->_memory[40];
  *(_QWORD *)this->_memory = &this->_memory[104];
  v14 = fopen(path_, "rb");
  pugi::impl::`anonymous namespace'::load_file_impl(
    retstr,
    (pugi::impl::`anonymous namespace'::xml_document_struct *)this->_root,
    v14,
    options,
    encoding,
    p_buffer);
  if ( v14 )
    fclose(v14);
  return retstr;
}


// Address: 0x252b340 | Name: _ZN4pugi4impl12_GLOBAL__N_114load_file_implEPNS1_19xml_document_structEP8_IO_FILEjNS_12xml_encodingEPPc
pugi::xml_parse_result *__fastcall pugi::impl::`anonymous namespace'::load_file_impl(
        pugi::xml_parse_result *__return_ptr retstr,
        pugi::impl::`anonymous namespace'::xml_document_struct *doc,
        FILE *file,
        unsigned int options,
        pugi::xml_encoding encoding,
        pugi::char_t **out_buffer)
{
  signed __int64 v10; // r14
  size_t v11; // r15
  pugi::xml_node_struct *v12; // rax
  pugi::xml_node_struct *v13; // r12
  pugi::xml_encoding buffer_encoding; // eax
  unsigned int v16; // [rsp+4h] [rbp-44h]
  pugi::char_t **v17; // [rsp+8h] [rbp-40h]

  if ( !file )
  {
    retstr->encoding = pugi::xml_encoding::encoding_auto;
    retstr->status = pugi::xml_parse_status::status_file_not_found;
    retstr->offset = 0;
    return retstr;
  }
  fseek(file, 0, 2);
  v10 = ftell(file);
  fseek(file, 0, 0);
  if ( v10 < 0 )
  {
LABEL_10:
    retstr->encoding = pugi::xml_encoding::encoding_auto;
    retstr->status = pugi::xml_parse_status::status_io_error;
    retstr->offset = 0;
    return retstr;
  }
  v16 = options;
  v17 = out_buffer;
  v11 = v10 + 1;
  v12 = (pugi::xml_node_struct *)off_2870858(v10 + 1);
  if ( !v12 )
  {
    retstr->encoding = pugi::xml_encoding::encoding_auto;
    retstr->status = pugi::xml_parse_status::status_out_of_memory;
    retstr->offset = 0;
    return retstr;
  }
  v13 = v12;
  if ( fread(v12, 1u, v10, file) != v10 )
  {
    off_2870850(v13);
    goto LABEL_10;
  }
  buffer_encoding = pugi::impl::`anonymous namespace'::get_buffer_encoding(encoding, v13, v10);
  if ( buffer_encoding == pugi::xml_encoding::encoding_utf8 )
    *((_BYTE *)&v13->header + v10) = 0;
  else
    v11 = v10;
  pugi::impl::`anonymous namespace'::load_buffer_impl(retstr, doc, doc, v13, v11, v16, buffer_encoding, 1, 1, v17);
  return retstr;
}


// Address: 0x252b480 | Name: _ZN4pugi12xml_document9load_fileEPKwjNS_12xml_encodingE
pugi::xml_parse_result *__fastcall pugi::xml_document::load_file(
        pugi::xml_parse_result *__return_ptr retstr,
        pugi::xml_document *this,
        const wchar_t *path_,
        unsigned int options,
        pugi::xml_encoding encoding)
{
  pugi::char_t **p_buffer; // r12
  pugi::char_t *buffer; // rdi
  pugi::xml_node_struct *root; // rax
  pugi::xml_node_struct *parent; // rbx
  _QWORD *v12; // rdi
  _QWORD *v13; // rbx
  FILE *v14; // rbx

  p_buffer = &this->_buffer;
  buffer = this->_buffer;
  if ( buffer )
  {
    off_2870850(buffer);
    *p_buffer = 0;
  }
  root = this->_root;
  parent = this->_root[1].parent;
  if ( parent )
  {
    do
    {
      if ( parent->header )
        off_2870850((void *)parent->header);
      parent = (pugi::xml_node_struct *)parent->name;
    }
    while ( parent );
    root = this->_root;
  }
  v12 = *(pugi::char_t **)((char *)&root->value - (root->header >> 8));
  if ( v12 )
  {
    do
    {
      v13 = (_QWORD *)v12[2];
      off_2870850(v12);
      v12 = v13;
    }
    while ( v13 );
  }
  *(_OWORD *)&this->_memory[24] = 0;
  *(_OWORD *)&this->_memory[8] = 0;
  *(_QWORD *)&this->_memory[24] = 32728;
  *(_OWORD *)&this->_memory[80] = 0;
  *(_OWORD *)&this->_memory[64] = 0;
  *(_OWORD *)&this->_memory[48] = 0;
  *(_QWORD *)&this->_memory[96] = 0;
  *(_QWORD *)&this->_memory[40] = 10241;
  *(_QWORD *)&this->_memory[104] = this->_memory;
  *(_QWORD *)&this->_memory[112] = 32728;
  *(_OWORD *)&this->_memory[120] = 0;
  this->_root = (pugi::xml_node_struct *)&this->_memory[40];
  *(_QWORD *)&this->_memory[80] = &this->_memory[40];
  *(_QWORD *)this->_memory = &this->_memory[104];
  v14 = pugi::impl::`anonymous namespace'::open_file_wide(path_, U"rb");
  pugi::impl::`anonymous namespace'::load_file_impl(
    retstr,
    (pugi::impl::`anonymous namespace'::xml_document_struct *)this->_root,
    v14,
    options,
    encoding,
    p_buffer);
  if ( v14 )
    fclose(v14);
  return retstr;
}


// Address: 0x252b5e0 | Name: _ZN4pugi4impl12_GLOBAL__N_114open_file_wideEPKwS3_
FILE *__fastcall pugi::impl::`anonymous namespace'::open_file_wide(const wchar_t *path, const wchar_t *mode)
{
  __int64 v2; // rax
  const wchar_t *v4; // rbp
  bool v5; // zf
  __int64 v6; // rbp
  __int64 v7; // r13
  __int64 v8; // rbx
  const wchar_t *v9; // rcx
  __int64 v10; // rdx
  unsigned int v11; // esi
  __int64 v12; // rsi
  __int64 v13; // rbx
  unsigned int v14; // esi
  __int64 v15; // rsi
  unsigned int v16; // eax
  __int64 v17; // rax
  char *v18; // rax
  char *v19; // r15
  __int64 v20; // rax
  char *v21; // rcx
  unsigned int v22; // edx
  __int64 v23; // rdx
  wchar_t v24; // eax
  __int64 v25; // rcx
  FILE *v26; // rbx
  char modes[52]; // [rsp+0h] [rbp-34h] BYREF

  *(_DWORD *)modes = HIDWORD(v2);
  v4 = path - 1;
  do
  {
    v5 = v4[1] == 0;
    ++v4;
  }
  while ( !v5 );
  v6 = (char *)v4 - (char *)path;
  v7 = v6 >> 2;
  if ( !v6 )
  {
    v8 = 0;
    goto LABEL_27;
  }
  if ( v6 == 4 )
  {
    v8 = 0;
    v9 = path;
    if ( (v7 & 1) == 0 )
      goto LABEL_27;
    goto LABEL_21;
  }
  v10 = ((v6 >> 2) & 1) - (v6 >> 2);
  v8 = 0;
  v9 = path;
  do
  {
    v11 = *v9;
    if ( *v9 > 0xFFFFu )
    {
      v12 = 4;
    }
    else if ( v11 >= 0x80 )
    {
      v12 = 3LL - (v11 < 0x800);
    }
    else
    {
      v12 = 1;
    }
    v13 = v12 + v8;
    v14 = v9[1];
    if ( v14 >= 0x10000 )
    {
      v15 = 4;
    }
    else if ( v14 >= 0x80 )
    {
      v15 = 3LL - (v14 < 0x800);
    }
    else
    {
      v15 = 1;
    }
    v8 = v15 + v13;
    v9 += 2;
    v10 += 2;
  }
  while ( v10 );
  if ( (v7 & 1) != 0 )
  {
LABEL_21:
    v16 = *v9;
    if ( *v9 > 0xFFFFu )
    {
      v17 = 4;
    }
    else if ( v16 >= 0x80 )
    {
      v17 = 3LL - (v16 < 0x800);
    }
    else
    {
      v17 = 1;
    }
    v8 += v17;
  }
LABEL_27:
  v18 = (char *)off_2870858(v8 + 1);
  if ( !v18 )
    return 0;
  v19 = v18;
  if ( v6 )
  {
    v20 = 0;
    v21 = v19;
    do
    {
      v22 = path[v20];
      if ( v22 > 0xFFFF )
      {
        *v21 = (v22 >> 18) | 0xF0;
        v21[1] = (v22 >> 12) & 0x3F | 0x80;
        v21[2] = (v22 >> 6) & 0x3F | 0x80;
        v21[3] = v22 & 0x3F | 0x80;
        v23 = 4;
      }
      else if ( v22 > 0x7F )
      {
        if ( v22 > 0x7FF )
        {
          *v21 = (v22 >> 12) | 0xE0;
          v21[1] = (v22 >> 6) & 0x3F | 0x80;
          v21[2] = v22 & 0x3F | 0x80;
          v23 = 3;
        }
        else
        {
          *v21 = (v22 >> 6) | 0xC0;
          v21[1] = v22 & 0x3F | 0x80;
          v23 = 2;
        }
      }
      else
      {
        *v21 = v22;
        v23 = 1;
      }
      v21 += v23;
      ++v20;
    }
    while ( v7 != v20 );
  }
  v19[v8] = 0;
  *(_DWORD *)modes = 0;
  v24 = *mode;
  if ( *mode )
  {
    v25 = 0;
    do
    {
      modes[v25] = v24;
      v24 = mode[++v25];
    }
    while ( v24 );
  }
  v26 = fopen(v19, modes);
  off_2870850(v19);
  return v26;
}


// Address: 0x252b860 | Name: _ZN4pugi12xml_document19load_buffer_inplaceEPvmjNS_12xml_encodingE
pugi::xml_parse_result *__fastcall pugi::xml_document::load_buffer_inplace(
        pugi::xml_parse_result *__return_ptr retstr,
        pugi::xml_document *this,
        void *contents,
        size_t size,
        unsigned int options,
        pugi::xml_encoding encoding)
{
  pugi::char_t **p_buffer; // r14
  pugi::char_t *buffer; // rdi
  pugi::xml_node_struct *root; // rax
  pugi::xml_node_struct *parent; // r15
  _QWORD *v12; // rdi
  _QWORD *v13; // rbx

  p_buffer = &this->_buffer;
  buffer = this->_buffer;
  if ( buffer )
  {
    off_2870850(buffer);
    *p_buffer = 0;
  }
  root = this->_root;
  parent = this->_root[1].parent;
  if ( parent )
  {
    do
    {
      if ( parent->header )
        off_2870850((void *)parent->header);
      parent = (pugi::xml_node_struct *)parent->name;
    }
    while ( parent );
    root = this->_root;
  }
  v12 = *(pugi::char_t **)((char *)&root->value - (root->header >> 8));
  if ( v12 )
  {
    do
    {
      v13 = (_QWORD *)v12[2];
      off_2870850(v12);
      v12 = v13;
    }
    while ( v13 );
  }
  *(_OWORD *)&this->_memory[24] = 0;
  *(_OWORD *)&this->_memory[8] = 0;
  *(_QWORD *)&this->_memory[24] = 32728;
  *(_OWORD *)&this->_memory[80] = 0;
  *(_OWORD *)&this->_memory[64] = 0;
  *(_OWORD *)&this->_memory[48] = 0;
  *(_QWORD *)&this->_memory[96] = 0;
  *(_QWORD *)&this->_memory[40] = 10241;
  *(_QWORD *)&this->_memory[104] = this->_memory;
  *(_QWORD *)&this->_memory[112] = 32728;
  *(_OWORD *)&this->_memory[120] = 0;
  this->_root = (pugi::xml_node_struct *)&this->_memory[40];
  *(_QWORD *)&this->_memory[80] = &this->_memory[40];
  *(_QWORD *)this->_memory = &this->_memory[104];
  pugi::impl::`anonymous namespace'::load_buffer_impl(
    retstr,
    (pugi::impl::`anonymous namespace'::xml_document_struct *)&this->_memory[40],
    (pugi::xml_node_struct *)&this->_memory[40],
    (pugi::xml_node_struct *)contents,
    size,
    options,
    encoding,
    1,
    0,
    p_buffer);
  return retstr;
}


// Address: 0x252b990 | Name: _ZN4pugi12xml_document23load_buffer_inplace_ownEPvmjNS_12xml_encodingE
pugi::xml_parse_result *__fastcall pugi::xml_document::load_buffer_inplace_own(
        pugi::xml_parse_result *__return_ptr retstr,
        pugi::xml_document *this,
        void *contents,
        size_t size,
        unsigned int options,
        pugi::xml_encoding encoding)
{
  pugi::char_t **p_buffer; // r14
  pugi::char_t *buffer; // rdi
  pugi::xml_node_struct *root; // rax
  pugi::xml_node_struct *parent; // r15
  _QWORD *v12; // rdi
  _QWORD *v13; // rbx

  p_buffer = &this->_buffer;
  buffer = this->_buffer;
  if ( buffer )
  {
    off_2870850(buffer);
    *p_buffer = 0;
  }
  root = this->_root;
  parent = this->_root[1].parent;
  if ( parent )
  {
    do
    {
      if ( parent->header )
        off_2870850((void *)parent->header);
      parent = (pugi::xml_node_struct *)parent->name;
    }
    while ( parent );
    root = this->_root;
  }
  v12 = *(pugi::char_t **)((char *)&root->value - (root->header >> 8));
  if ( v12 )
  {
    do
    {
      v13 = (_QWORD *)v12[2];
      off_2870850(v12);
      v12 = v13;
    }
    while ( v13 );
  }
  *(_OWORD *)&this->_memory[24] = 0;
  *(_OWORD *)&this->_memory[8] = 0;
  *(_QWORD *)&this->_memory[24] = 32728;
  *(_OWORD *)&this->_memory[80] = 0;
  *(_OWORD *)&this->_memory[64] = 0;
  *(_OWORD *)&this->_memory[48] = 0;
  *(_QWORD *)&this->_memory[96] = 0;
  *(_QWORD *)&this->_memory[40] = 10241;
  *(_QWORD *)&this->_memory[104] = this->_memory;
  *(_QWORD *)&this->_memory[112] = 32728;
  *(_OWORD *)&this->_memory[120] = 0;
  this->_root = (pugi::xml_node_struct *)&this->_memory[40];
  *(_QWORD *)&this->_memory[80] = &this->_memory[40];
  *(_QWORD *)this->_memory = &this->_memory[104];
  pugi::impl::`anonymous namespace'::load_buffer_impl(
    retstr,
    (pugi::impl::`anonymous namespace'::xml_document_struct *)&this->_memory[40],
    (pugi::xml_node_struct *)&this->_memory[40],
    (pugi::xml_node_struct *)contents,
    size,
    options,
    encoding,
    1,
    1,
    p_buffer);
  return retstr;
}


// Address: 0x252bac0 | Name: _ZNK4pugi12xml_document4saveERNS_10xml_writerEPKcjNS_12xml_encodingE
void __fastcall pugi::xml_document::save(
        const pugi::xml_document *this,
        pugi::xml_writer *writer,
        const pugi::char_t *indent,
        unsigned int flags,
        pugi::xml_encoding encoding)
{
  pugi::xml_encoding v8; // eax
  int v9; // eax
  unsigned __int8 v10; // cf
  pugi::xml_node_struct *i; // rax
  char v12; // cl
  pugi::impl::`anonymous namespace'::xml_buffered_writer *v13; // r12
  size_t bufsize; // rdx
  unsigned __int64 v15; // rax
  size_t v16; // rdx
  pugi::impl::`anonymous namespace'::xml_buffered_writer v17; // [rsp+0h] [rbp-2848h] BYREF
  unsigned __int64 v18; // [rsp+2818h] [rbp-30h]

  v18 = __readfsqword(0x28u);
  v17.writer = writer;
  v17.bufsize = 0;
  v8 = encoding;
  if ( (unsigned int)encoding <= pugi::xml_encoding::encoding_wchar )
  {
    v9 = 401;
    v10 = _bittest(&v9, encoding);
    v8 = encoding;
    if ( v10 )
      v8 = dword_5C3370[encoding];
  }
  v17.encoding = v8;
  if ( (flags & 2) != 0 && encoding != pugi::xml_encoding::encoding_latin1 )
  {
    *(_WORD *)v17.buffer = -17425;
    v17.buffer[2] = -65;
    v17.bufsize = 3;
  }
  if ( (flags & 8) == 0 )
  {
    for ( i = this->_root->first_child; i; i = i->next_sibling )
    {
      v12 = i->header & 0xF;
      if ( v12 == 2 )
        break;
      if ( v12 == 7 )
        goto LABEL_23;
    }
    v13 = &v17;
    pugi::impl::`anonymous namespace'::xml_buffered_writer::write_string(&v17, "<?xml version=\"1.0\"");
    if ( encoding == pugi::xml_encoding::encoding_latin1 )
      pugi::impl::`anonymous namespace'::xml_buffered_writer::write_string(&v17, " encoding=\"ISO-8859-1\"");
    bufsize = v17.bufsize;
    if ( v17.bufsize > 0x7FE )
    {
      pugi::impl::`anonymous namespace'::xml_buffered_writer::flush(&v17, v17.buffer, v17.bufsize);
      v17.bufsize = 0;
      bufsize = 0;
    }
    *(_WORD *)&v17.buffer[bufsize] = 15935;
    v15 = bufsize + 2;
    v17.bufsize = bufsize + 2;
    if ( (flags & 4) == 0 )
    {
      if ( v15 <= 0x7FF )
      {
        v13 = (pugi::impl::`anonymous namespace'::xml_buffered_writer *)((char *)&v17 + v15);
        v16 = bufsize + 3;
      }
      else
      {
        pugi::impl::`anonymous namespace'::xml_buffered_writer::flush(&v17, v17.buffer, bufsize + 2);
        v17.bufsize = 0;
        v16 = 1;
      }
      v13->buffer[0] = 10;
      v17.bufsize = v16;
    }
  }
LABEL_23:
  pugi::impl::`anonymous namespace'::node_output(&v17, this->_root, indent, flags, 0);
  pugi::impl::`anonymous namespace'::xml_buffered_writer::flush(&v17, v17.buffer, v17.bufsize);
}


// Address: 0x252bc80 | Name: _ZN4pugi4impl12_GLOBAL__N_119xml_buffered_writer12write_stringEPKc
void __fastcall pugi::impl::`anonymous namespace'::xml_buffered_writer::write_string(
        pugi::impl::`anonymous namespace'::xml_buffered_writer *this,
        const pugi::char_t *data)
{
  size_t bufsize; // rbx
  pugi::char_t v4; // cl
  const char *v5; // rdi
  unsigned __int64 v6; // r13
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // r13
  size_t v9; // rbx
  pugi::char_t *v10; // r12
  size_t v11; // r15
  const pugi::char_t *v12; // rsi
  _BOOL8 v13; // rcx
  size_t v14; // rbx

  bufsize = this->bufsize;
  if ( bufsize <= 0x7FF && (v4 = *data) != 0 )
  {
    do
    {
      v5 = data + 1;
      this->buffer[bufsize++] = v4;
      if ( bufsize > 0x7FF )
        break;
      v4 = *++data;
    }
    while ( v4 );
    if ( bufsize < 0x800 )
      goto LABEL_6;
  }
  else
  {
    v5 = data;
    if ( bufsize < 0x800 )
    {
LABEL_6:
      this->bufsize = bufsize;
      return;
    }
  }
  v6 = bufsize - this->bufsize;
  if ( v6 >= 5 )
  {
    if ( (*(v5 - 1) & 0xC0) == 0x80 )
    {
      if ( (*(v5 - 2) & 0xC0) == 0x80 )
      {
        if ( (*(v5 - 3) & 0xC0) == 0x80 )
        {
          v7 = v6 - 4;
          if ( (*(v5 - 4) & 0xC0) == 0x80 )
            v7 = bufsize - this->bufsize;
        }
        else
        {
          v7 = v6 - 3;
        }
      }
      else
      {
        v7 = v6 - 2;
      }
    }
    else
    {
      v7 = v6 - 1;
    }
  }
  else
  {
    v7 = 0;
  }
  v8 = v6 - v7;
  v9 = bufsize - v8;
  this->bufsize = v9;
  v10 = (pugi::char_t *)&v5[-v8];
  v11 = v8 + strlen(v5);
  pugi::impl::`anonymous namespace'::xml_buffered_writer::flush(this, this->buffer, v9);
  this->bufsize = 0;
  if ( v11 >= 0x801 )
  {
    if ( this->encoding == pugi::xml_encoding::encoding_utf8 )
    {
      (*((void (__fastcall **)(pugi::xml_writer *, pugi::char_t *, size_t))this->writer->_vptr$xml_writer + 2))(
        this->writer,
        v10,
        v11);
      return;
    }
    do
    {
      v12 = v10;
      if ( (v10[2047] & 0xC0) == 0x80 )
      {
        if ( (v10[2046] & 0xC0) == 0x80 )
        {
          if ( (v10[2045] & 0xC0) == 0x80 )
          {
            v13 = (v10[2044] & 0xC0) == 0x80;
            v14 = 4 * v13 + 2044;
            v10 += 4 * v13 + 2044;
          }
          else
          {
            v10 += 2045;
            v14 = 2045;
          }
        }
        else
        {
          v10 += 2046;
          v14 = 2046;
        }
      }
      else
      {
        v10 += 2047;
        v14 = 2047;
      }
      pugi::impl::`anonymous namespace'::xml_buffered_writer::flush(this, v12, v14);
      v11 -= v14;
    }
    while ( v11 > 0x800 );
    this->bufsize = 0;
  }
  memcpy(this, v10, v11);
  this->bufsize += v11;
}


// Address: 0x252be90 | Name: _ZNK4pugi12xml_document4saveERNSt3__113basic_ostreamIcNS1_11char_traitsIcEEEEPKcjNS_12xml_encodingE
void __fastcall pugi::xml_document::save(
        const pugi::xml_document *this,
        std::ostream *stream,
        const pugi::char_t *indent,
        unsigned int flags,
        pugi::xml_encoding encoding)
{
  pugi::xml_writer v5[3]; // [rsp+0h] [rbp-18h] BYREF

  v5[0]._vptr$xml_writer = (int (**)(void))&off_29B8C98;
  v5[1]._vptr$xml_writer = (int (**)(void))stream;
  v5[2]._vptr$xml_writer = 0;
  pugi::xml_document::save(this, v5, indent, flags, encoding);
}


// Address: 0x252bed0 | Name: _ZNK4pugi12xml_document4saveERNSt3__113basic_ostreamIwNS1_11char_traitsIwEEEEPKcj
void __fastcall pugi::xml_document::save(
        const pugi::xml_document *this,
        std::wostream *stream,
        const pugi::char_t *indent,
        unsigned int flags)
{
  pugi::xml_writer v4[3]; // [rsp+0h] [rbp-18h] BYREF

  v4[0]._vptr$xml_writer = (int (**)(void))&off_29B8C98;
  v4[1]._vptr$xml_writer = 0;
  v4[2]._vptr$xml_writer = (int (**)(void))stream;
  pugi::xml_document::save(this, v4, indent, flags, pugi::xml_encoding::encoding_wchar);
}


// Address: 0x252bf10 | Name: _ZNK4pugi12xml_document9save_fileEPKcS2_jNS_12xml_encodingE
bool __fastcall pugi::xml_document::save_file(
        const pugi::xml_document *this,
        const char *path_,
        const pugi::char_t *indent,
        unsigned int flags,
        pugi::xml_encoding encoding)
{
  const char *v8; // rax
  int (**v9)(void); // rax
  FILE *v10; // rbx
  bool v11; // bp
  pugi::xml_writer v13[7]; // [rsp+0h] [rbp-38h] BYREF

  v8 = "w";
  if ( (flags & 0x20) == 0 )
    v8 = "wb";
  v9 = (int (**)(void))fopen(path_, v8);
  if ( !v9 )
    return 0;
  v10 = (FILE *)v9;
  v13[0]._vptr$xml_writer = (int (**)(void))&off_29B8C70;
  v13[1]._vptr$xml_writer = v9;
  pugi::xml_document::save(this, v13, indent, flags, encoding);
  v11 = ferror(v10) == 0;
  fclose(v10);
  return v11;
}


// Address: 0x252bfb0 | Name: _ZNK4pugi12xml_document9save_fileEPKwPKcjNS_12xml_encodingE
bool __fastcall pugi::xml_document::save_file(
        const pugi::xml_document *this,
        const wchar_t *path_,
        const pugi::char_t *indent,
        unsigned int flags,
        pugi::xml_encoding encoding)
{
  const wchar_t *v8; // rax
  int (**v9)(void); // rax
  FILE *v10; // rbx
  bool v11; // bp
  pugi::xml_writer v13[7]; // [rsp+0h] [rbp-38h] BYREF

  v8 = (const wchar_t *)&unk_4991AC;
  if ( (flags & 0x20) == 0 )
    v8 = &dword_4991D4;
  v9 = (int (**)(void))pugi::impl::`anonymous namespace'::open_file_wide(path_, v8);
  if ( !v9 )
    return 0;
  v10 = (FILE *)v9;
  v13[0]._vptr$xml_writer = (int (**)(void))&off_29B8C70;
  v13[1]._vptr$xml_writer = v9;
  pugi::xml_document::save(this, v13, indent, flags, encoding);
  v11 = ferror(v10) == 0;
  fclose(v10);
  return v11;
}


// Address: 0x252c050 | Name: _ZNK4pugi12xml_document16document_elementEv
pugi::xml_node __fastcall pugi::xml_document::document_element(const pugi::xml_document *this)
{
  pugi::xml_node result; // rax

  result._root = this->_root->first_child;
  if ( result._root )
  {
    while ( (result._root->header & 0xF) != 2 )
    {
      result._root = result._root->next_sibling;
      if ( !result._root )
        return 0;
    }
  }
  else
  {
    return 0;
  }
  return result;
}


// Address: 0x252c080 | Name: _ZN4pugi7as_utf8EPKw
pugi *__fastcall pugi::as_utf8(pugi *this, const wchar_t *a2)
{
  const wchar_t *v2; // rdx
  bool v3; // zf

  v2 = a2 - 1;
  do
  {
    v3 = v2[1] == 0;
    ++v2;
  }
  while ( !v3 );
  pugi::impl::`anonymous namespace'::as_utf8_impl(this, a2, v2 - a2);
  return this;
}


// Address: 0x252c0b0 | Name: _ZN4pugi4impl12_GLOBAL__N_112as_utf8_implEPKwm
pugi::impl::_anonymous_namespace_ *__fastcall pugi::impl::`anonymous namespace'::as_utf8_impl(
        pugi::impl::_anonymous_namespace_ *this,
        const wchar_t *a2,
        __int64 a3)
{
  __int64 v5; // rbx
  const wchar_t *v6; // rcx
  __int64 v7; // rdx
  unsigned int v8; // esi
  __int64 v9; // rsi
  __int64 v10; // rbx
  unsigned int v11; // esi
  __int64 v12; // rsi
  unsigned int v13; // eax
  __int64 v14; // rax
  char *v15; // rax
  __int64 v16; // rcx
  unsigned int v17; // edx
  __int64 v18; // rdx

  if ( !a3 )
  {
    v5 = 0;
    goto LABEL_24;
  }
  if ( a3 == 1 )
  {
    v5 = 0;
    v6 = a2;
LABEL_18:
    v13 = *v6;
    if ( *v6 > 0xFFFFu )
    {
      v14 = 4;
    }
    else if ( v13 >= 0x80 )
    {
      v14 = 3LL - (v13 < 0x800);
    }
    else
    {
      v14 = 1;
    }
    v5 += v14;
    goto LABEL_24;
  }
  v7 = (a3 & 1) - a3;
  v5 = 0;
  v6 = a2;
  do
  {
    v8 = *v6;
    if ( *v6 > 0xFFFFu )
    {
      v9 = 4;
    }
    else if ( v8 >= 0x80 )
    {
      v9 = 3LL - (v8 < 0x800);
    }
    else
    {
      v9 = 1;
    }
    v10 = v9 + v5;
    v11 = v6[1];
    if ( v11 >= 0x10000 )
    {
      v12 = 4;
    }
    else if ( v11 >= 0x80 )
    {
      v12 = 3LL - (v11 < 0x800);
    }
    else
    {
      v12 = 1;
    }
    v5 = v12 + v10;
    v6 += 2;
    v7 += 2;
  }
  while ( v7 );
  if ( (a3 & 1) != 0 )
    goto LABEL_18;
LABEL_24:
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  std::string::resize(this, v5, 0);
  if ( v5 && a3 )
  {
    if ( (*(_BYTE *)this & 1) != 0 )
      v15 = (char *)*((_QWORD *)this + 2);
    else
      v15 = (char *)this + 1;
    v16 = 0;
    do
    {
      v17 = a2[v16];
      if ( v17 > 0xFFFF )
      {
        *v15 = (v17 >> 18) | 0xF0;
        v15[1] = (v17 >> 12) & 0x3F | 0x80;
        v15[2] = (v17 >> 6) & 0x3F | 0x80;
        v15[3] = v17 & 0x3F | 0x80;
        v18 = 4;
      }
      else if ( v17 > 0x7F )
      {
        if ( v17 > 0x7FF )
        {
          *v15 = (v17 >> 12) | 0xE0;
          v15[1] = (v17 >> 6) & 0x3F | 0x80;
          v15[2] = v17 & 0x3F | 0x80;
          v18 = 3;
        }
        else
        {
          *v15 = (v17 >> 6) | 0xC0;
          v15[1] = v17 & 0x3F | 0x80;
          v18 = 2;
        }
      }
      else
      {
        *v15 = v17;
        v18 = 1;
      }
      v15 += v18;
      ++v16;
    }
    while ( a3 != v16 );
  }
  return this;
}


// Address: 0x252c300 | Name: _ZN4pugi7as_utf8ERKNSt3__112basic_stringIwNS0_11char_traitsIwEENS0_9allocatorIwEEEE
pugi::impl::_anonymous_namespace_ *__fastcall pugi::as_utf8(
        pugi::impl::_anonymous_namespace_ *this,
        unsigned __int8 *a2)
{
  unsigned __int64 v2; // rdx
  __int64 v3; // rdx
  const wchar_t *v4; // rsi

  v2 = *a2;
  if ( (v2 & 1) != 0 )
  {
    v3 = *((_QWORD *)a2 + 1);
    v4 = (const wchar_t *)*((_QWORD *)a2 + 2);
  }
  else
  {
    v4 = (const wchar_t *)(a2 + 4);
    v3 = v2 >> 1;
  }
  pugi::impl::`anonymous namespace'::as_utf8_impl(this, v4, v3);
  return this;
}


// Address: 0x252c330 | Name: _ZN4pugi7as_wideEPKc
pugi *__fastcall pugi::as_wide(pugi *this, const char *a2)
{
  size_t v2; // rax

  v2 = strlen(a2);
  pugi::impl::`anonymous namespace'::as_wide_impl(this, a2, v2);
  return this;
}


// Address: 0x252c360 | Name: _ZN4pugi4impl12_GLOBAL__N_112as_wide_implEPKcm
pugi::impl::_anonymous_namespace_ *__fastcall pugi::impl::`anonymous namespace'::as_wide_impl(
        pugi::impl::_anonymous_namespace_ *this,
        const char *a2,
        size_t a3)
{
  const uint8_t *v4; // r15
  __int64 v5; // rbx
  unsigned __int64 v6; // rax
  int v7; // r8d
  const char *v8; // rsi
  const char *v9; // rdx
  pugi::impl::`anonymous namespace'::utf32_writer v10; // cl
  uint32_t *v11; // rdx

  v4 = (const uint8_t *)a2;
  v5 = 0;
  if ( a3 )
  {
    v6 = a3;
    do
    {
      v7 = *(unsigned __int8 *)a2;
      if ( (v7 & 0x80u) != 0 )
      {
        if ( v6 >= 2 && (v7 & 0xFFFFFFE0) == 0xC0 && (a2[1] & 0xC0) == 0x80 )
        {
          ++v5;
          v8 = a2 + 2;
          v6 -= 2LL;
        }
        else
        {
          v9 = a2 + 1;
          if ( v6 >= 3 && (v7 & 0xFFFFFFF0) == 0xE0 && (*v9 & 0xC0) == 0x80 && (a2[2] & 0xC0) == 0x80 )
          {
            ++v5;
            v8 = a2 + 3;
            v6 -= 3LL;
          }
          else
          {
            if ( v6 < 4
              || (v7 & 0xFFFFFFF8) != 0xF0
              || (*v9 & 0xC0) != 0x80
              || (a2[2] & 0xC0) != 0x80
              || (a2[3] & 0xC0) != 0x80 )
            {
              --v6;
              goto LABEL_27;
            }
            ++v5;
            v8 = a2 + 4;
            v6 -= 4LL;
          }
        }
      }
      else
      {
        ++v5;
        v8 = a2 + 1;
        if ( --v6 >= 4 && ((unsigned __int8)v8 & 3) == 0 )
        {
          v9 = v8;
          do
          {
            if ( (*(_DWORD *)v9 & 0x80808080) != 0 )
              break;
            v5 += 4;
            v9 += 4;
            v6 -= 4LL;
          }
          while ( v6 > 3 );
          goto LABEL_27;
        }
      }
      v9 = v8;
LABEL_27:
      a2 = v9;
    }
    while ( v6 );
  }
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  std::wstring::resize(this, v5, 0);
  if ( v5 )
  {
    if ( (*(_BYTE *)this & 1) != 0 )
      v11 = (uint32_t *)*((_QWORD *)this + 2);
    else
      v11 = (uint32_t *)((char *)this + 4);
    pugi::impl::`anonymous namespace'::utf8_decoder::process<pugi::impl::`anonymous namespace'::utf32_writer>(
      v4,
      a3,
      v11,
      v10);
  }
  return this;
}


// Address: 0x252c530 | Name: _ZN4pugi7as_wideERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
pugi::impl::_anonymous_namespace_ *__fastcall pugi::as_wide(
        pugi::impl::_anonymous_namespace_ *this,
        unsigned __int8 *a2)
{
  unsigned __int64 v2; // rdx
  size_t v3; // rdx
  const char *v4; // rsi

  v2 = *a2;
  if ( (v2 & 1) != 0 )
  {
    v3 = *((_QWORD *)a2 + 1);
    v4 = (const char *)*((_QWORD *)a2 + 2);
  }
  else
  {
    v4 = (const char *)(a2 + 1);
    v3 = v2 >> 1;
  }
  pugi::impl::`anonymous namespace'::as_wide_impl(this, v4, v3);
  return this;
}


// Address: 0x252c560 | Name: _ZN4pugi31set_memory_management_functionsEPFPvmEPFvS0_E
void __fastcall pugi::set_memory_management_functions(
        pugi::allocation_function allocate,
        pugi::deallocation_function deallocate)
{
  off_2870858 = allocate;
  off_2870850 = deallocate;
}


// Address: 0x252c570 | Name: _ZN4pugi30get_memory_allocation_functionEv
pugi::allocation_function __cdecl pugi::get_memory_allocation_function()
{
  return off_2870858;
}


// Address: 0x252c580 | Name: _ZN4pugi32get_memory_deallocation_functionEv
pugi::deallocation_function __cdecl pugi::get_memory_deallocation_function()
{
  return off_2870850;
}


// Address: 0x252c590 | Name: _ZN4pugi15xpath_exceptionC2ERKNS_18xpath_parse_resultE
void __fastcall pugi::xpath_exception::xpath_exception(
        pugi::xpath_exception *this,
        const pugi::xpath_parse_result *result_)
{
  *(_QWORD *)this = off_29B8CF8;
  *(pugi::xpath_parse_result *)((char *)this + 8) = *result_;
}


// Address: 0x252c5b0 | Name: _ZNK4pugi15xpath_exception4whatEv
const char *__fastcall pugi::xpath_exception::what(const pugi::xpath_exception *this)
{
  return (const char *)*((_QWORD *)this + 1);
}


// Address: 0x252c5c0 | Name: _ZNK4pugi15xpath_exception6resultEv
const pugi::xpath_parse_result *__fastcall pugi::xpath_exception::result(const pugi::xpath_exception *this)
{
  return (const pugi::xpath_parse_result *)((char *)this + 8);
}


// Address: 0x252c5d0 | Name: _ZN4pugi10xpath_nodeC2Ev
void __fastcall pugi::xpath_node::xpath_node(pugi::xpath_node *this)
{
  *this = 0;
}


// Address: 0x252c5e0 | Name: _ZN4pugi10xpath_nodeC2ERKNS_8xml_nodeE
void __fastcall pugi::xpath_node::xpath_node(pugi::xpath_node *this, const pugi::xml_node *node_)
{
  this->_node = (pugi::xml_node)node_->_root;
  this->_attribute._attr = 0;
}


// Address: 0x252c5f0 | Name: _ZN4pugi10xpath_nodeC2ERKNS_13xml_attributeERKNS_8xml_nodeE
void __fastcall pugi::xpath_node::xpath_node(
        pugi::xpath_node *this,
        const pugi::xml_attribute *attribute_,
        const pugi::xml_node *parent_)
{
  if ( attribute_->_attr )
    this->_node = (pugi::xml_node)parent_->_root;
  else
    this->_node._root = 0;
  this->_attribute = (pugi::xml_attribute)attribute_->_attr;
}


// Address: 0x252c610 | Name: _ZNK4pugi10xpath_node4nodeEv
pugi::xml_node __fastcall pugi::xpath_node::node(const pugi::xpath_node *this)
{
  if ( this->_attribute._attr )
    return 0;
  else
    return (pugi::xml_node)this->_node._root;
}


// Address: 0x252c620 | Name: _ZNK4pugi10xpath_node9attributeEv
pugi::xml_attribute __fastcall pugi::xpath_node::attribute(const pugi::xpath_node *this)
{
  return (pugi::xml_attribute)this->_attribute._attr;
}


// Address: 0x252c630 | Name: _ZNK4pugi10xpath_node6parentEv
pugi::xml_node __fastcall pugi::xpath_node::parent(const pugi::xpath_node *this)
{
  pugi::xml_node result; // rax

  result._root = this->_node._root;
  if ( !this->_attribute._attr )
  {
    if ( result._root )
      return (pugi::xml_node)result._root->parent;
    else
      return 0;
  }
  return result;
}


// Address: 0x252c650 | Name: _ZNK4pugi10xpath_nodecvPFvPPPS0_EEv
pugi::xpath_node::unspecified_bool_type __fastcall pugi::xpath_node::operator void (*)(pugi::xpath_node***)(const pugi::xpath_node *this)
{
  pugi::xpath_node::unspecified_bool_type result; // rax

  if ( this->_node._root )
    return pugi::unspecified_bool_xpath_node;
  result = pugi::unspecified_bool_xpath_node;
  if ( !this->_attribute._attr )
    return 0;
  return result;
}


// Address: 0x252c680 | Name: _ZN4pugiL27unspecified_bool_xpath_nodeEPPPNS_10xpath_nodeE
void __fastcall pugi::unspecified_bool_xpath_node(pugi::xpath_node ***a1)
{
  ;
}


// Address: 0x252c690 | Name: _ZNK4pugi10xpath_nodentEv
bool __fastcall pugi::xpath_node::operator!(const pugi::xpath_node *this)
{
  return !this->_node._root && this->_attribute._attr == 0;
}


// Address: 0x252c6b0 | Name: _ZNK4pugi10xpath_nodeeqERKS0_
bool __fastcall pugi::xpath_node::operator==(const pugi::xpath_node *this, const pugi::xpath_node *n)
{
  return this->_node._root == n->_node._root && this->_attribute._attr == n->_attribute._attr;
}


// Address: 0x252c6d0 | Name: _ZNK4pugi10xpath_nodeneERKS0_
bool __fastcall pugi::xpath_node::operator!=(const pugi::xpath_node *this, const pugi::xpath_node *n)
{
  bool result; // al

  result = 1;
  if ( this->_node._root == n->_node._root )
    return this->_attribute._attr != n->_attribute._attr;
  return result;
}


// Address: 0x252c6f0 | Name: _ZN4pugi14xpath_node_set7_assignEPKNS_10xpath_nodeES3_NS0_6type_tE
void __fastcall pugi::xpath_node_set::_assign(
        pugi::xpath_node_set *this,
        pugi::xpath_node_set::const_iterator begin_,
        pugi::xpath_node_set::const_iterator end_,
        pugi::xpath_node_set::type_t type_)
{
  size_t v5; // rbp
  unsigned __int64 v6; // r14
  pugi::xpath_node_set *v8; // rdi
  pugi::xpath_node *p_storage; // r13
  pugi::xpath_node_set::type_t v10; // ebp
  pugi::xpath_node_set::type_t v11; // r12d
  pugi::xpath_node *v12; // rax
  pugi::xpath_node_set *begin; // rdi
  std::bad_alloc *exception; // rbx

  v5 = (char *)end_ - (char *)begin_;
  v6 = end_ - begin_;
  if ( v6 > 1 )
  {
    v11 = type_;
    v12 = (pugi::xpath_node *)off_2870858((char *)end_ - (char *)begin_);
    if ( !v12 )
    {
      exception = (std::bad_alloc *)__cxa_allocate_exception(8u);
      std::bad_alloc::bad_alloc(exception);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::bad_alloc,
        (void (*)(void *))&std::bad_alloc::~bad_alloc);
    }
    p_storage = v12;
    memcpy(v12, begin_, v5);
    begin = (pugi::xpath_node_set *)this->_begin;
    if ( begin != (pugi::xpath_node_set *)&this->_storage )
      off_2870850(begin);
    this->_begin = p_storage;
    type_ = v11;
  }
  else
  {
    v8 = (pugi::xpath_node_set *)this->_begin;
    p_storage = &this->_storage;
    if ( v8 != (pugi::xpath_node_set *)&this->_storage )
    {
      v10 = type_;
      off_2870850(v8);
      type_ = v10;
    }
    if ( begin_ != end_ )
      *p_storage = *begin_;
    this->_begin = p_storage;
  }
  this->_end = &p_storage[v6];
  this->_type = type_;
}


// Address: 0x252c7d0 | Name: _ZN4pugi14xpath_node_set5_moveERS0_
void __fastcall pugi::xpath_node_set::_move(pugi::xpath_node_set *this, pugi::xpath_node_set *rhs)
{
  pugi::xpath_node *p_storage; // rax
  pugi::xpath_node *begin; // rcx

  this->_type = rhs->_type;
  p_storage = &rhs->_storage;
  begin = &this->_storage;
  this->_storage = rhs->_storage;
  if ( rhs->_begin != &rhs->_storage )
    begin = rhs->_begin;
  this->_begin = begin;
  this->_end = (pugi::xpath_node *)((char *)begin + (char *)rhs->_end - (char *)rhs->_begin);
  rhs->_type = pugi::xpath_node_set::type_t::type_unsorted;
  rhs->_begin = p_storage;
  rhs->_end = p_storage;
}


// Address: 0x252c820 | Name: _ZN4pugi14xpath_node_setC2Ev
void __fastcall pugi::xpath_node_set::xpath_node_set(pugi::xpath_node_set *this)
{
  this->_type = pugi::xpath_node_set::type_t::type_unsorted;
  this->_storage = 0;
  this->_begin = &this->_storage;
  this->_end = &this->_storage;
}


// Address: 0x252c840 | Name: _ZN4pugi14xpath_node_setC2EPKNS_10xpath_nodeES3_NS0_6type_tE
void __fastcall pugi::xpath_node_set::xpath_node_set(
        pugi::xpath_node_set *this,
        pugi::xpath_node_set::const_iterator begin_,
        pugi::xpath_node_set::const_iterator end_,
        pugi::xpath_node_set::type_t type_)
{
  this->_type = pugi::xpath_node_set::type_t::type_unsorted;
  this->_storage = 0;
  this->_begin = &this->_storage;
  this->_end = &this->_storage;
  pugi::xpath_node_set::_assign(this, begin_, end_, type_);
}


// Address: 0x252c860 | Name: _ZN4pugi14xpath_node_setD2Ev
void __fastcall pugi::xpath_node_set::~xpath_node_set(pugi::xpath_node_set *this)
{
  pugi::xpath_node_set *begin; // rdi

  begin = (pugi::xpath_node_set *)this->_begin;
  if ( begin != (pugi::xpath_node_set *)&this->_storage )
    off_2870850(begin);
}


// Address: 0x252c890 | Name: _ZN4pugi14xpath_node_setC2ERKS0_
void __fastcall pugi::xpath_node_set::xpath_node_set(pugi::xpath_node_set *this, const pugi::xpath_node_set *ns)
{
  this->_type = pugi::xpath_node_set::type_t::type_unsorted;
  this->_storage = 0;
  this->_begin = &this->_storage;
  this->_end = &this->_storage;
  pugi::xpath_node_set::_assign(this, ns->_begin, ns->_end, ns->_type);
}


// Address: 0x252c8c0 | Name: _ZN4pugi14xpath_node_setaSERKS0_
pugi::xpath_node_set *__fastcall pugi::xpath_node_set::operator=(
        pugi::xpath_node_set *this,
        const pugi::xpath_node_set *ns)
{
  if ( this != ns )
    pugi::xpath_node_set::_assign(this, ns->_begin, ns->_end, ns->_type);
  return this;
}


// Address: 0x252c8f0 | Name: _ZN4pugi14xpath_node_setC2EOS0_
void __fastcall pugi::xpath_node_set::xpath_node_set(pugi::xpath_node_set *this, pugi::xpath_node_set *rhs)
{
  pugi::xpath_node *p_storage; // rcx
  pugi::xpath_node *begin; // rdx

  this->_type = pugi::xpath_node_set::type_t::type_unsorted;
  this->_storage = 0;
  this->_begin = &this->_storage;
  this->_end = &this->_storage;
  this->_type = rhs->_type;
  p_storage = &rhs->_storage;
  this->_storage = rhs->_storage;
  begin = rhs->_begin;
  if ( begin == &rhs->_storage )
    begin = &this->_storage;
  this->_begin = begin;
  this->_end = (pugi::xpath_node *)((char *)begin + (char *)rhs->_end - (char *)rhs->_begin);
  rhs->_type = pugi::xpath_node_set::type_t::type_unsorted;
  rhs->_begin = p_storage;
  rhs->_end = p_storage;
}


// Address: 0x252c950 | Name: _ZN4pugi14xpath_node_setaSEOS0_
pugi::xpath_node_set *__fastcall pugi::xpath_node_set::operator=(pugi::xpath_node_set *this, pugi::xpath_node_set *rhs)
{
  pugi::xpath_node_set *begin; // rdi
  pugi::xpath_node *p_storage; // rax
  pugi::xpath_node *v5; // rcx

  if ( this != rhs )
  {
    begin = (pugi::xpath_node_set *)this->_begin;
    if ( begin != (pugi::xpath_node_set *)&this->_storage )
      off_2870850(begin);
    this->_type = rhs->_type;
    p_storage = &rhs->_storage;
    this->_storage = rhs->_storage;
    v5 = rhs->_begin;
    if ( v5 == &rhs->_storage )
      v5 = &this->_storage;
    this->_begin = v5;
    this->_end = (pugi::xpath_node *)((char *)v5 + (char *)rhs->_end - (char *)rhs->_begin);
    rhs->_type = pugi::xpath_node_set::type_t::type_unsorted;
    rhs->_begin = p_storage;
    rhs->_end = p_storage;
  }
  return this;
}


// Address: 0x252c9d0 | Name: _ZNK4pugi14xpath_node_set4typeEv
pugi::xpath_node_set::type_t __fastcall pugi::xpath_node_set::type(const pugi::xpath_node_set *this)
{
  return this->_type;
}


// Address: 0x252c9e0 | Name: _ZNK4pugi14xpath_node_set4sizeEv
size_t __fastcall pugi::xpath_node_set::size(const pugi::xpath_node_set *this)
{
  return this->_end - this->_begin;
}


// Address: 0x252c9f0 | Name: _ZNK4pugi14xpath_node_set5emptyEv
bool __fastcall pugi::xpath_node_set::empty(const pugi::xpath_node_set *this)
{
  return this->_begin == this->_end;
}


// Address: 0x252ca00 | Name: _ZNK4pugi14xpath_node_setixEm
const pugi::xpath_node *__fastcall pugi::xpath_node_set::operator[](const pugi::xpath_node_set *this, size_t index)
{
  return &this->_begin[index];
}


// Address: 0x252ca10 | Name: _ZNK4pugi14xpath_node_set5beginEv
pugi::xpath_node_set::const_iterator __fastcall pugi::xpath_node_set::begin(const pugi::xpath_node_set *this)
{
  return this->_begin;
}


// Address: 0x252ca20 | Name: _ZNK4pugi14xpath_node_set3endEv
pugi::xpath_node_set::const_iterator __fastcall pugi::xpath_node_set::end(const pugi::xpath_node_set *this)
{
  return this->_end;
}


// Address: 0x252ca30 | Name: _ZN4pugi14xpath_node_set4sortEb
void __fastcall pugi::xpath_node_set::sort(pugi::xpath_node_set *this, bool reverse)
{
  const pugi::xpath_node *v2; // rdx
  pugi::xpath_node *begin; // rbp
  pugi::xpath_node *end; // rbx
  pugi::xpath_node_set::type_t type; // r15d
  pugi::xpath_node_set::type_t v6; // esi
  pugi::xpath_node *v7; // r13
  const pugi::xpath_node *v8; // rdx
  unsigned __int8 v9; // r12
  char v10; // al
  pugi::xpath_node *v11; // rbx
  pugi::xpath_node *v12; // rbp
  __int64 v13; // rax
  pugi::xpath_node v14; // [rsp+10h] [rbp-48h]

  begin = this->_begin;
  end = this->_end;
  type = this->_type;
  v6 = reverse + 1;
  if ( this->_type == pugi::xpath_node_set::type_t::type_unsorted )
  {
    type = pugi::xpath_node_set::type_t::type_sorted;
    if ( (char *)end - (char *)begin >= 32 )
    {
      v7 = begin + 1;
      v9 = pugi::impl::`anonymous namespace'::document_order_comparator::operator()(
             (const pugi::impl::`anonymous namespace'::document_order_comparator *)begin,
             begin + 1,
             v2);
      while ( &v7[1] < end )
      {
        v10 = pugi::impl::`anonymous namespace'::document_order_comparator::operator()(
                (const pugi::impl::`anonymous namespace'::document_order_comparator *)v7,
                v7 + 1,
                v8);
        ++v7;
        if ( v9 != v10 )
        {
          pugi::impl::`anonymous namespace'::sort<pugi::xpath_node *,pugi::impl::`anonymous namespace'::document_order_comparator>(
            begin,
            end,
            (const pugi::impl::`anonymous namespace'::document_order_comparator *)v8);
          goto LABEL_8;
        }
      }
      type = 2 - v9;
    }
  }
LABEL_8:
  if ( type != v6 && (char *)end - (char *)begin >= 17 )
  {
    v11 = end - 1;
    v12 = begin + 1;
    do
    {
      v14 = v12[-1];
      v12[-1] = *v11;
      *v11 = v14;
      v13 = (char *)v11-- - (char *)v12++;
    }
    while ( v13 > 16 );
  }
  this->_type = v6;
}


// Address: 0x252cb20 | Name: _ZNK4pugi14xpath_node_set5firstEv
pugi::xpath_node __fastcall pugi::xpath_node_set::first(const pugi::xpath_node_set *this)
{
  const pugi::xpath_node *v1; // rdx
  pugi::xpath_node *begin; // r14
  pugi::xpath_node *end; // r15
  pugi::xpath_node_set::type_t type; // ecx
  pugi::xpath_node result; // rax
  const pugi::impl::`anonymous namespace'::document_order_comparator *v6; // rbx
  bool v7; // al
  pugi::xpath_node *v8; // rcx

  begin = this->_begin;
  end = this->_end;
  if ( begin == end )
    return (pugi::xpath_node)0LL;
  type = this->_type;
  if ( this->_type )
  {
    if ( type == pugi::xpath_node_set::type_t::type_sorted_reverse )
    {
      return end[-1];
    }
    else
    {
      result = (pugi::xpath_node)0LL;
      if ( type == pugi::xpath_node_set::type_t::type_sorted )
        return *begin;
    }
  }
  else
  {
    v6 = (const pugi::impl::`anonymous namespace'::document_order_comparator *)&begin[1];
    if ( &begin[1] == end )
    {
      v8 = this->_begin;
    }
    else
    {
      do
      {
        v7 = pugi::impl::`anonymous namespace'::document_order_comparator::operator()(v6, begin, v1);
        v8 = (pugi::xpath_node *)v6;
        if ( !v7 )
          v8 = begin;
        v6 += 16;
        begin = v8;
      }
      while ( end != (pugi::xpath_node *)v6 );
    }
    return *v8;
  }
  return result;
}


// Address: 0x252cbb0 | Name: _ZN4pugi18xpath_parse_resultC2Ev
void __fastcall pugi::xpath_parse_result::xpath_parse_result(pugi::xpath_parse_result *this)
{
  this->error = "Internal error";
  this->offset = 0;
}


// Address: 0x252cbd0 | Name: _ZNK4pugi18xpath_parse_resultcvbEv
bool __fastcall pugi::xpath_parse_result::operator bool(const pugi::xpath_parse_result *this)
{
  return this->error == 0;
}


// Address: 0x252cbe0 | Name: _ZNK4pugi18xpath_parse_result11descriptionEv
const char *__fastcall pugi::xpath_parse_result::description(const pugi::xpath_parse_result *this)
{
  const char *result; // rax

  result = "No error";
  if ( this->error )
    return this->error;
  return result;
}


// Address: 0x252cc00 | Name: _ZN4pugi14xpath_variableC2ENS_16xpath_value_typeE
void __fastcall pugi::xpath_variable::xpath_variable(pugi::xpath_variable *this, pugi::xpath_value_type type_)
{
  this->_type = type_;
  this->_next = 0;
}


// Address: 0x252cc10 | Name: _ZNK4pugi14xpath_variable4nameEv
const pugi::char_t *__fastcall pugi::xpath_variable::name(const pugi::xpath_variable *this)
{
  const pugi::char_t *result; // rax

  switch ( this->_type )
  {
    case pugi::xpath_value_type::xpath_type_node_set:
      result = (char *)this + 56;
      break;
    case pugi::xpath_value_type::xpath_type_number:
    case pugi::xpath_value_type::xpath_type_string:
      result = (char *)this + 24;
      break;
    case pugi::xpath_value_type::xpath_type_boolean:
      result = (char *)this + 17;
      break;
    default:
      result = 0;
      break;
  }
  return result;
}


// Address: 0x252cc50 | Name: _ZNK4pugi14xpath_variable4typeEv
pugi::xpath_value_type __fastcall pugi::xpath_variable::type(const pugi::xpath_variable *this)
{
  return this->_type;
}


// Address: 0x252cc60 | Name: _ZNK4pugi14xpath_variable11get_booleanEv
bool __fastcall pugi::xpath_variable::get_boolean(const pugi::xpath_variable *this)
{
  return this->_type == pugi::xpath_value_type::xpath_type_boolean && *((_BYTE *)this + 16) != 0;
}


// Address: 0x252cc70 | Name: _ZNK4pugi14xpath_variable10get_numberEv
double __fastcall pugi::xpath_variable::get_number(const pugi::xpath_variable *this)
{
  if ( this->_type == pugi::xpath_value_type::xpath_type_number )
    return *((double *)this + 2);
  else
    return NAN;
}


// Address: 0x252cc90 | Name: _ZNK4pugi14xpath_variable10get_stringEv
const pugi::char_t *__fastcall pugi::xpath_variable::get_string(const pugi::xpath_variable *this)
{
  const pugi::char_t *v1; // rcx
  const pugi::char_t *result; // rax

  if ( this->_type == pugi::xpath_value_type::xpath_type_string )
    v1 = (const pugi::char_t *)*((_QWORD *)this + 2);
  else
    v1 = 0;
  result = (const pugi::char_t *)&uri_string;
  if ( v1 )
    return v1;
  return result;
}


// Address: 0x252ccb0 | Name: _ZNK4pugi14xpath_variable12get_node_setEv
const pugi::xpath_node_set *__fastcall pugi::xpath_variable::get_node_set(const pugi::xpath_variable *this)
{
  const pugi::xpath_node_set *result; // rax

  result = (const pugi::xpath_node_set *)&dword_2B11428;
  if ( this->_type == pugi::xpath_value_type::xpath_type_node_set )
    return (const pugi::xpath_node_set *)(this + 1);
  return result;
}


// Address: 0x252ccd0 | Name: _ZN4pugi14xpath_variable3setEb
bool __fastcall pugi::xpath_variable::set(pugi::xpath_variable *this, bool value)
{
  if ( this->_type != pugi::xpath_value_type::xpath_type_boolean )
    return 0;
  *((_BYTE *)this + 16) = value;
  return 1;
}


// Address: 0x252cce0 | Name: _ZN4pugi14xpath_variable3setEd
char __fastcall pugi::xpath_variable::set(pugi::xpath_variable *this, double a2, double value)
{
  if ( this->_type != pugi::xpath_value_type::xpath_type_number )
    return 0;
  *((double *)this + 2) = a2;
  return 1;
}


// Address: 0x252ccf0 | Name: _ZN4pugi14xpath_variable3setEPKc
bool __fastcall pugi::xpath_variable::set(pugi::xpath_variable *this, const pugi::char_t *value)
{
  size_t v3; // rbx
  void *v4; // rax
  void *v5; // r15
  void *v6; // rdi

  if ( this->_type != pugi::xpath_value_type::xpath_type_string )
    return 0;
  v3 = strlen(value) + 1;
  v4 = off_2870858(v3);
  if ( !v4 )
    return 0;
  v5 = v4;
  memcpy(v4, value, v3);
  v6 = (void *)*((_QWORD *)this + 2);
  if ( v6 )
    off_2870850(v6);
  *((_QWORD *)this + 2) = v5;
  return 1;
}


// Address: 0x252cd60 | Name: _ZN4pugi14xpath_variable3setERKNS_14xpath_node_setE
bool __fastcall pugi::xpath_variable::set(pugi::xpath_variable *this, const pugi::xpath_node_set *value)
{
  pugi::xpath_node_set *v2; // rdi
  bool v3; // bl

  if ( this->_type != pugi::xpath_value_type::xpath_type_node_set )
    return 0;
  v2 = (pugi::xpath_node_set *)(this + 1);
  v3 = 1;
  if ( v2 != value )
    pugi::xpath_node_set::_assign(v2, value->_begin, value->_end, value->_type);
  return v3;
}


// Address: 0x252cd90 | Name: _ZN4pugi18xpath_variable_setC2Ev
void __fastcall pugi::xpath_variable_set::xpath_variable_set(pugi::xpath_variable_set *this)
{
  memset(this, 0, sizeof(pugi::xpath_variable_set));
}


// Address: 0x252cda0 | Name: _ZN4pugi18xpath_variable_setD2Ev
void __fastcall pugi::xpath_variable_set::~xpath_variable_set(pugi::xpath_variable_set *this)
{
  unsigned __int64 i; // rbx

  for ( i = 0; i < 0x40; ++i )
    pugi::xpath_variable_set::_destroy(this->_data[i]);
}


// Address: 0x252cde0 | Name: _ZN4pugi18xpath_variable_set8_destroyEPNS_14xpath_variableE
void __fastcall pugi::xpath_variable_set::_destroy(pugi::xpath_variable *var)
{
  pugi::xpath_variable *v1; // r14
  pugi::xpath_variable *v2; // rbx
  pugi::xpath_variable **next; // rdi

  if ( var )
  {
    v1 = var;
    do
    {
      v2 = v1;
      v1 = v1->_next;
      switch ( v2->_type )
      {
        case pugi::xpath_value_type::xpath_type_node_set:
          next = (pugi::xpath_variable **)v2[2]._next;
          if ( next == &v2[1]._next )
            goto LABEL_8;
          goto LABEL_7;
        case pugi::xpath_value_type::xpath_type_number:
        case pugi::xpath_value_type::xpath_type_boolean:
          goto LABEL_8;
        case pugi::xpath_value_type::xpath_type_string:
          next = *(pugi::xpath_variable ***)&v2[1]._type;
          if ( next )
LABEL_7:
            off_2870850(next);
LABEL_8:
          off_2870850(v2);
          break;
        default:
          break;
      }
    }
    while ( v1 );
  }
}


// Address: 0x252ce70 | Name: _ZN4pugi18xpath_variable_setC2ERKS0_
void __fastcall pugi::xpath_variable_set::xpath_variable_set(
        pugi::xpath_variable_set *this,
        const pugi::xpath_variable_set *rhs)
{
  memset(this, 0, sizeof(pugi::xpath_variable_set));
  pugi::xpath_variable_set::_assign(this, rhs);
}


// Address: 0x252cea0 | Name: _ZN4pugi18xpath_variable_set7_assignERKS0_
void __fastcall pugi::xpath_variable_set::_assign(pugi::xpath_variable_set *this, const pugi::xpath_variable_set *rhs)
{
  pugi::xpath_variable **v3; // r12
  unsigned __int64 v4; // rbx
  pugi::xpath_variable *v5; // rdi
  __int64 i; // rax
  __int128 v7; // xmm0
  __int128 v8; // xmm0
  __int128 v9; // xmm0
  __int128 v10; // xmm0
  unsigned __int64 j; // rbx
  _OWORD s[34]; // [rsp+8h] [rbp-220h] BYREF

  v3 = (pugi::xpath_variable **)s;
  v4 = 0;
  memset(s, 0, 0x200u);
  while ( 1 )
  {
    v5 = rhs->_data[v4];
    if ( v5 )
    {
      if ( !pugi::xpath_variable_set::_clone(v5, v3) )
        break;
    }
    ++v4;
    ++v3;
    if ( v4 >= 0x40 )
    {
      for ( i = 0; i != 32; i += 4 )
      {
        v7 = *(_OWORD *)&this->_data[i * 2];
        *(_OWORD *)&this->_data[i * 2] = s[i];
        s[i] = v7;
        v8 = *(_OWORD *)&this->_data[i * 2 + 2];
        *(_OWORD *)&this->_data[i * 2 + 2] = s[i + 1];
        s[i + 1] = v8;
        v9 = *(_OWORD *)&this->_data[i * 2 + 4];
        *(_OWORD *)&this->_data[i * 2 + 4] = s[i + 2];
        s[i + 2] = v9;
        v10 = *(_OWORD *)&this->_data[i * 2 + 6];
        *(_OWORD *)&this->_data[i * 2 + 6] = s[i + 3];
        s[i + 3] = v10;
      }
      break;
    }
  }
  for ( j = 0; j < 0x40; ++j )
    pugi::xpath_variable_set::_destroy(*((pugi::xpath_variable **)s + j));
}


// Address: 0x252cfd0 | Name: _ZN4pugi18xpath_variable_setaSERKS0_
pugi::xpath_variable_set *__fastcall pugi::xpath_variable_set::operator=(
        pugi::xpath_variable_set *this,
        const pugi::xpath_variable_set *rhs)
{
  if ( this != rhs )
    pugi::xpath_variable_set::_assign(this, rhs);
  return this;
}


// Address: 0x252cff0 | Name: _ZN4pugi18xpath_variable_setC2EOS0_
void __fastcall pugi::xpath_variable_set::xpath_variable_set(
        pugi::xpath_variable_set *this,
        pugi::xpath_variable_set *rhs)
{
  __int64 i; // rax

  for ( i = 0; i != 64; i += 4 )
  {
    this->_data[i] = rhs->_data[i];
    rhs->_data[i] = 0;
    this->_data[i + 1] = rhs->_data[i + 1];
    rhs->_data[i + 1] = 0;
    this->_data[i + 2] = rhs->_data[i + 2];
    rhs->_data[i + 2] = 0;
    this->_data[i + 3] = rhs->_data[i + 3];
    rhs->_data[i + 3] = 0;
  }
}


// Address: 0x252d060 | Name: _ZN4pugi18xpath_variable_setaSEOS0_
pugi::xpath_variable_set *__fastcall pugi::xpath_variable_set::operator=(
        pugi::xpath_variable_set *this,
        pugi::xpath_variable_set *rhs)
{
  unsigned __int64 i; // rbx

  for ( i = 0; i < 0x40; ++i )
  {
    pugi::xpath_variable_set::_destroy(this->_data[i]);
    this->_data[i] = rhs->_data[i];
    rhs->_data[i] = 0;
  }
  return this;
}


// Address: 0x252d0b0 | Name: _ZN4pugi18xpath_variable_set6_cloneEPNS_14xpath_variableEPS2_
bool __fastcall pugi::xpath_variable_set::_clone(pugi::xpath_variable *var, pugi::xpath_variable **out_result)
{
  __int64 v2; // r12
  bool result; // al
  pugi::xpath_variable **v4; // r15
  pugi::xpath_variable *v5; // rbp
  pugi::xpath_variable *v6; // rbx
  pugi::xpath_variable *v7; // r14
  const pugi::char_t *p_next; // rsi
  pugi::xpath_variable *v9; // rax
  pugi::xpath_variable **v10; // rax
  __int64 v11; // r15
  const char *v12; // r13
  size_t v13; // r14
  void *v14; // rax
  void *v15; // r12
  void *v16; // rdi

  result = 1;
  if ( var )
  {
    v4 = out_result;
    v5 = var;
    v6 = 0;
    while ( 1 )
    {
      v7 = v6;
      switch ( v5->_type )
      {
        case pugi::xpath_value_type::xpath_type_node_set:
          p_next = (const pugi::char_t *)&v5[3]._next;
          break;
        case pugi::xpath_value_type::xpath_type_number:
        case pugi::xpath_value_type::xpath_type_string:
          p_next = (const pugi::char_t *)&v5[1]._next;
          break;
        case pugi::xpath_value_type::xpath_type_boolean:
          p_next = (char *)&v5[1]._type + 1;
          break;
        default:
          p_next = 0;
          break;
      }
      v9 = pugi::impl::`anonymous namespace'::new_xpath_variable(v5->_type, p_next);
      if ( !v9 )
        break;
      v6 = v9;
      v10 = &v7->_next;
      if ( !v7 )
        v10 = v4;
      *v10 = v6;
      switch ( v5->_type )
      {
        case pugi::xpath_value_type::xpath_type_node_set:
          if ( v6->_type != pugi::xpath_value_type::xpath_type_node_set )
            return 0;
          if ( v6 != v5 )
            pugi::xpath_node_set::_assign(
              (pugi::xpath_node_set *)&v6[1],
              (pugi::xpath_node_set::const_iterator)v5[2]._next,
              *(pugi::xpath_node_set::const_iterator *)&v5[3]._type,
              (pugi::xpath_node_set::type_t)v5[1]._type);
          break;
        case pugi::xpath_value_type::xpath_type_number:
          if ( v6->_type != pugi::xpath_value_type::xpath_type_number )
            return 0;
          *(_QWORD *)&v6[1]._type = *(_QWORD *)&v5[1]._type;
          break;
        case pugi::xpath_value_type::xpath_type_string:
          if ( v6->_type != pugi::xpath_value_type::xpath_type_string )
            return 0;
          v11 = v2;
          v12 = *(const char **)&v5[1]._type;
          v13 = strlen(v12) + 1;
          v14 = off_2870858(v13);
          if ( !v14 )
            return 0;
          v15 = v14;
          memcpy(v14, v12, v13);
          v16 = *(void **)&v6[1]._type;
          if ( v16 )
            off_2870850(v16);
          *(_QWORD *)&v6[1]._type = v15;
          v2 = v11;
          v4 = out_result;
          break;
        case pugi::xpath_value_type::xpath_type_boolean:
          if ( v6->_type != pugi::xpath_value_type::xpath_type_boolean )
            return 0;
          LOBYTE(v6[1]._type) = v5[1]._type;
          break;
        default:
          return 0;
      }
      v5 = v5->_next;
      if ( !v5 )
        return 1;
    }
    return 0;
  }
  return result;
}


// Address: 0x252d250 | Name: _ZN4pugi18xpath_variable_set5_swapERS0_
void __fastcall pugi::xpath_variable_set::_swap(pugi::xpath_variable_set *this, pugi::xpath_variable_set *rhs)
{
  __int64 j; // rax
  pugi::xpath_variable *v3; // rcx
  pugi::xpath_variable *v4; // rcx
  pugi::xpath_variable *v5; // rcx
  pugi::xpath_variable *v6; // rcx
  __int64 i; // rax
  __int128 v8; // xmm0
  __int128 v9; // xmm0
  __int128 v10; // xmm0
  __int128 v11; // xmm0

  if ( &rhs[1] <= this || this + 1 <= rhs )
  {
    for ( i = 0; i != 64; i += 8 )
    {
      v8 = *(_OWORD *)&this->_data[i];
      *(_OWORD *)&this->_data[i] = *(_OWORD *)&rhs->_data[i];
      *(_OWORD *)&rhs->_data[i] = v8;
      v9 = *(_OWORD *)&this->_data[i + 2];
      *(_OWORD *)&this->_data[i + 2] = *(_OWORD *)&rhs->_data[i + 2];
      *(_OWORD *)&rhs->_data[i + 2] = v9;
      v10 = *(_OWORD *)&this->_data[i + 4];
      *(_OWORD *)&this->_data[i + 4] = *(_OWORD *)&rhs->_data[i + 4];
      *(_OWORD *)&rhs->_data[i + 4] = v10;
      v11 = *(_OWORD *)&this->_data[i + 6];
      *(_OWORD *)&this->_data[i + 6] = *(_OWORD *)&rhs->_data[i + 6];
      *(_OWORD *)&rhs->_data[i + 6] = v11;
    }
  }
  else
  {
    for ( j = 0; j != 64; j += 4 )
    {
      v3 = this->_data[j];
      this->_data[j] = rhs->_data[j];
      rhs->_data[j] = v3;
      v4 = this->_data[j + 1];
      this->_data[j + 1] = rhs->_data[j + 1];
      rhs->_data[j + 1] = v4;
      v5 = this->_data[j + 2];
      this->_data[j + 2] = rhs->_data[j + 2];
      rhs->_data[j + 2] = v5;
      v6 = this->_data[j + 3];
      this->_data[j + 3] = rhs->_data[j + 3];
      rhs->_data[j + 3] = v6;
    }
  }
}


// Address: 0x252d330 | Name: _ZNK4pugi18xpath_variable_set5_findEPKc
pugi::xpath_variable *__fastcall pugi::xpath_variable_set::_find(
        const pugi::xpath_variable_set *this,
        const pugi::char_t *name)
{
  pugi::char_t v2; // dl
  const pugi::char_t *v3; // rax
  unsigned int v4; // ecx
  unsigned int v5; // eax
  pugi::xpath_variable *v6; // rbx
  const char *p_next; // rdi

  v2 = *name;
  if ( *name )
  {
    v3 = name + 1;
    v4 = 0;
    do
    {
      v4 = (1025 * (v4 + v2)) ^ ((1025 * (v4 + v2)) >> 6);
      v2 = *v3++;
    }
    while ( v2 );
    v5 = 9 * v4;
  }
  else
  {
    v5 = 0;
  }
  v6 = this->_data[((unsigned __int8)v5 ^ (unsigned __int8)(v5 >> 11)) & 0x3F];
  if ( !v6 )
    return 0;
  while ( 1 )
  {
    switch ( v6->_type )
    {
      case pugi::xpath_value_type::xpath_type_node_set:
        p_next = (const char *)&v6[3]._next;
        break;
      case pugi::xpath_value_type::xpath_type_number:
      case pugi::xpath_value_type::xpath_type_string:
        p_next = (const char *)&v6[1]._next;
        break;
      case pugi::xpath_value_type::xpath_type_boolean:
        p_next = (char *)&v6[1]._type + 1;
        break;
      default:
        p_next = 0;
        break;
    }
    if ( !strcmp(p_next, name) )
      break;
    v6 = v6->_next;
    if ( !v6 )
      return 0;
  }
  return v6;
}


// Address: 0x252d400 | Name: _ZN4pugi4impl12_GLOBAL__N_118new_xpath_variableENS_16xpath_value_typeEPKc
pugi::xpath_variable *__fastcall pugi::impl::`anonymous namespace'::new_xpath_variable(
        pugi::xpath_value_type type,
        const pugi::char_t *name)
{
  size_t v2; // rax
  size_t v3; // r15
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  char *v6; // rax
  void *v7; // rdi
  size_t v8; // rax
  _DWORD *v9; // rax
  size_t v10; // rax
  _DWORD *v11; // rax
  size_t v12; // rax
  _QWORD *v13; // rax

  switch ( type )
  {
    case pugi::xpath_value_type::xpath_type_node_set:
      v2 = strlen(name);
      if ( !v2 )
        goto LABEL_16;
      v3 = v2;
      v4 = off_2870858(v2 + 64);
      if ( !v4 )
        goto LABEL_16;
      v5 = v4;
      *(_DWORD *)v4 = 1;
      v4[1] = 0;
      *((_DWORD *)v4 + 4) = 0;
      v6 = (char *)(v4 + 3);
      *(_OWORD *)(v5 + 3) = 0;
      v5[5] = v6;
      v5[6] = v6;
      v7 = v5 + 7;
      goto LABEL_15;
    case pugi::xpath_value_type::xpath_type_number:
      v8 = strlen(name);
      if ( !v8 )
        goto LABEL_16;
      v3 = v8;
      v9 = off_2870858(v8 + 32);
      if ( !v9 )
        goto LABEL_16;
      v5 = v9;
      *v9 = 2;
      goto LABEL_11;
    case pugi::xpath_value_type::xpath_type_string:
      v10 = strlen(name);
      if ( !v10 )
        goto LABEL_16;
      v3 = v10;
      v11 = off_2870858(v10 + 32);
      if ( !v11 )
        goto LABEL_16;
      v5 = v11;
      *v11 = 3;
LABEL_11:
      *(_OWORD *)(v5 + 1) = 0;
      v7 = v5 + 3;
      goto LABEL_15;
    case pugi::xpath_value_type::xpath_type_boolean:
      v12 = strlen(name);
      if ( !v12 )
        goto LABEL_16;
      v3 = v12;
      v13 = off_2870858(v12 + 24);
      if ( !v13 )
        goto LABEL_16;
      v5 = v13;
      *(_DWORD *)v13 = 4;
      v13[1] = 0;
      *((_BYTE *)v13 + 16) = 0;
      v7 = (char *)v13 + 17;
LABEL_15:
      memcpy(v7, name, v3 + 1);
      break;
    default:
LABEL_16:
      v5 = 0;
      break;
  }
  return (pugi::xpath_variable *)v5;
}


// Address: 0x252d550 | Name: _ZN4pugi18xpath_variable_set3addEPKcNS_16xpath_value_typeE
pugi::xpath_variable *__fastcall pugi::xpath_variable_set::add(
        pugi::xpath_variable_set *this,
        const pugi::char_t *name,
        pugi::xpath_value_type type)
{
  pugi::char_t v4; // bl
  const pugi::char_t *v5; // rax
  unsigned int v6; // ecx
  unsigned int v7; // eax
  __int64 v8; // r12
  pugi::xpath_variable *v9; // rbx
  pugi::xpath_value_type v10; // r14d
  const char *p_next; // rdi
  pugi::xpath_variable *result; // rax

  v4 = *name;
  if ( *name )
  {
    v5 = name + 1;
    v6 = 0;
    do
    {
      v6 = (1025 * (v6 + v4)) ^ ((1025 * (v6 + v4)) >> 6);
      v4 = *v5++;
    }
    while ( v4 );
    v7 = 9 * v6;
  }
  else
  {
    v7 = 0;
  }
  v8 = ((unsigned __int8)v7 ^ (unsigned __int8)(v7 >> 11)) & 0x3F;
  v9 = this->_data[v8];
  if ( v9 )
  {
    while ( 1 )
    {
      v10 = v9->_type;
      switch ( v9->_type )
      {
        case pugi::xpath_value_type::xpath_type_node_set:
          p_next = (const char *)&v9[3]._next;
          break;
        case pugi::xpath_value_type::xpath_type_number:
        case pugi::xpath_value_type::xpath_type_string:
          p_next = (const char *)&v9[1]._next;
          break;
        case pugi::xpath_value_type::xpath_type_boolean:
          p_next = (char *)&v9[1]._type + 1;
          break;
        default:
          p_next = 0;
          break;
      }
      if ( !strcmp(p_next, name) )
        break;
      v9 = v9->_next;
      if ( !v9 )
        goto LABEL_14;
    }
    result = 0;
    if ( v10 == type )
      return v9;
  }
  else
  {
LABEL_14:
    result = pugi::impl::`anonymous namespace'::new_xpath_variable(type, name);
    if ( result )
    {
      result->_next = this->_data[v8];
      this->_data[v8] = result;
    }
    else
    {
      return 0;
    }
  }
  return result;
}


// Address: 0x252d680 | Name: _ZN4pugi18xpath_variable_set3setEPKcb
bool __fastcall pugi::xpath_variable_set::set(pugi::xpath_variable_set *this, const pugi::char_t *name, bool value)
{
  pugi::xpath_variable *v4; // rax

  v4 = pugi::xpath_variable_set::add(this, name, pugi::xpath_value_type::xpath_type_boolean);
  if ( !v4 )
    return 0;
  if ( v4->_type != pugi::xpath_value_type::xpath_type_boolean )
    return 0;
  LOBYTE(v4[1]._type) = value;
  return 1;
}


// Address: 0x252d6b0 | Name: _ZN4pugi18xpath_variable_set3setEPKcd
char __fastcall pugi::xpath_variable_set::set(
        pugi::xpath_variable_set *this,
        const pugi::char_t *name,
        double a3,
        double value)
{
  pugi::xpath_variable *v4; // rax

  v4 = pugi::xpath_variable_set::add(this, name, pugi::xpath_value_type::xpath_type_number);
  if ( !v4 )
    return 0;
  if ( v4->_type != pugi::xpath_value_type::xpath_type_number )
    return 0;
  *(double *)&v4[1]._type = a3;
  return 1;
}


// Address: 0x252d6e0 | Name: _ZN4pugi18xpath_variable_set3setEPKcS2_
bool __fastcall pugi::xpath_variable_set::set(
        pugi::xpath_variable_set *this,
        const pugi::char_t *name,
        const pugi::char_t *value)
{
  pugi::xpath_variable *v4; // rax
  pugi::xpath_variable *v5; // rbx
  size_t v6; // r12
  void *v7; // rax
  void *v8; // r15
  void *v9; // rdi

  v4 = pugi::xpath_variable_set::add(this, name, pugi::xpath_value_type::xpath_type_string);
  if ( !v4 )
    return 0;
  v5 = v4;
  if ( v4->_type != pugi::xpath_value_type::xpath_type_string )
    return 0;
  v6 = strlen(value) + 1;
  v7 = off_2870858(v6);
  if ( !v7 )
    return 0;
  v8 = v7;
  memcpy(v7, value, v6);
  v9 = *(void **)&v5[1]._type;
  if ( v9 )
    off_2870850(v9);
  *(_QWORD *)&v5[1]._type = v8;
  return 1;
}


// Address: 0x252d760 | Name: _ZN4pugi18xpath_variable_set3setEPKcRKNS_14xpath_node_setE
bool __fastcall pugi::xpath_variable_set::set(
        pugi::xpath_variable_set *this,
        const pugi::char_t *name,
        const pugi::xpath_node_set *value)
{
  pugi::xpath_variable *v4; // rax
  pugi::xpath_node_set *v5; // rax
  bool v6; // bl

  v4 = pugi::xpath_variable_set::add(this, name, pugi::xpath_value_type::xpath_type_node_set);
  if ( !v4 || v4->_type != pugi::xpath_value_type::xpath_type_node_set )
    return 0;
  v5 = (pugi::xpath_node_set *)&v4[1];
  v6 = 1;
  if ( v5 != value )
    pugi::xpath_node_set::_assign(v5, value->_begin, value->_end, value->_type);
  return v6;
}


// Address: 0x252d7b0 | Name: _ZN4pugi18xpath_variable_set3getEPKc
pugi::xpath_variable *__fastcall pugi::xpath_variable_set::get(
        pugi::xpath_variable_set *this,
        const pugi::char_t *name)
{
  pugi::char_t v2; // dl
  const pugi::char_t *v3; // rax
  unsigned int v4; // ecx
  unsigned int v5; // eax
  pugi::xpath_variable *v6; // rbx
  const char *p_next; // rdi

  v2 = *name;
  if ( *name )
  {
    v3 = name + 1;
    v4 = 0;
    do
    {
      v4 = (1025 * (v4 + v2)) ^ ((1025 * (v4 + v2)) >> 6);
      v2 = *v3++;
    }
    while ( v2 );
    v5 = 9 * v4;
  }
  else
  {
    v5 = 0;
  }
  v6 = this->_data[((unsigned __int8)v5 ^ (unsigned __int8)(v5 >> 11)) & 0x3F];
  if ( !v6 )
    return 0;
  while ( 1 )
  {
    switch ( v6->_type )
    {
      case pugi::xpath_value_type::xpath_type_node_set:
        p_next = (const char *)&v6[3]._next;
        break;
      case pugi::xpath_value_type::xpath_type_number:
      case pugi::xpath_value_type::xpath_type_string:
        p_next = (const char *)&v6[1]._next;
        break;
      case pugi::xpath_value_type::xpath_type_boolean:
        p_next = (char *)&v6[1]._type + 1;
        break;
      default:
        p_next = 0;
        break;
    }
    if ( !strcmp(p_next, name) )
      break;
    v6 = v6->_next;
    if ( !v6 )
      return 0;
  }
  return v6;
}


// Address: 0x252d880 | Name: _ZNK4pugi18xpath_variable_set3getEPKc
const pugi::xpath_variable *__fastcall pugi::xpath_variable_set::get(
        const pugi::xpath_variable_set *this,
        const pugi::char_t *name)
{
  pugi::char_t v2; // dl
  const pugi::char_t *v3; // rax
  unsigned int v4; // ecx
  unsigned int v5; // eax
  pugi::xpath_variable *v6; // rbx
  const char *p_next; // rdi

  v2 = *name;
  if ( *name )
  {
    v3 = name + 1;
    v4 = 0;
    do
    {
      v4 = (1025 * (v4 + v2)) ^ ((1025 * (v4 + v2)) >> 6);
      v2 = *v3++;
    }
    while ( v2 );
    v5 = 9 * v4;
  }
  else
  {
    v5 = 0;
  }
  v6 = this->_data[((unsigned __int8)v5 ^ (unsigned __int8)(v5 >> 11)) & 0x3F];
  if ( !v6 )
    return 0;
  while ( 1 )
  {
    switch ( v6->_type )
    {
      case pugi::xpath_value_type::xpath_type_node_set:
        p_next = (const char *)&v6[3]._next;
        break;
      case pugi::xpath_value_type::xpath_type_number:
      case pugi::xpath_value_type::xpath_type_string:
        p_next = (const char *)&v6[1]._next;
        break;
      case pugi::xpath_value_type::xpath_type_boolean:
        p_next = (char *)&v6[1]._type + 1;
        break;
      default:
        p_next = 0;
        break;
    }
    if ( !strcmp(p_next, name) )
      break;
    v6 = v6->_next;
    if ( !v6 )
      return 0;
  }
  return v6;
}


// Address: 0x252d950 | Name: _ZN4pugi11xpath_queryC2EPKcPNS_18xpath_variable_setE
void __fastcall pugi::xpath_query::xpath_query(
        pugi::xpath_query *this,
        const pugi::char_t *query,
        pugi::xpath_variable_set *variables)
{
  char *v4; // rax
  char *v5; // rbx
  pugi::impl::`anonymous namespace'::xpath_ast_node *v6; // rax
  pugi::impl::`anonymous namespace'::xpath_ast_node *v7; // rax
  std::bad_alloc *exception; // rbx
  pugi::xpath_parse_result *result; // rax
  char *v10; // rax
  std::bad_alloc *v11; // r15
  pugi::impl::`anonymous namespace'::xpath_parser v12; // [rsp+8h] [rbp-A0h] BYREF
  unsigned __int64 v13; // [rsp+70h] [rbp-38h]

  v13 = __readfsqword(0x28u);
  *(__m128i *)&this->_impl = _mm_slli_si128((__m128i)(unsigned __int64)"Internal error", 8);
  this->_result.offset = 0;
  v4 = (char *)off_2870858(0x1038u);
  if ( !v4 )
  {
    exception = (std::bad_alloc *)__cxa_allocate_exception(8u);
    std::bad_alloc::bad_alloc(exception);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_alloc,
      (void (*)(void *))&std::bad_alloc::~bad_alloc);
  }
  v5 = v4;
  *(_QWORD *)v4 = 0;
  *((_QWORD *)v4 + 1) = v4 + 32;
  *((_QWORD *)v4 + 2) = 0;
  *((_QWORD *)v4 + 3) = v4 + 4144;
  v4[4144] = 0;
  *((_QWORD *)v4 + 4) = 0;
  *((_QWORD *)v4 + 5) = 4096;
  v12._alloc = (pugi::impl::`anonymous namespace'::xpath_allocator *)(v4 + 8);
  v12._lexer._cur = query;
  v12._lexer._cur_lexeme_contents = 0;
  pugi::impl::`anonymous namespace'::xpath_lexer::next(&v12._lexer);
  v12._query = query;
  v12._variables = variables;
  v12._result = &this->_result;
  v6 = pugi::impl::`anonymous namespace'::xpath_parser::parse_path_or_unary_expression(&v12);
  if ( !v6 || (v7 = pugi::impl::`anonymous namespace'::xpath_parser::parse_expression_rec(&v12, v6, 0)) == 0 )
  {
LABEL_8:
    *(_QWORD *)v5 = 0;
    if ( !v5[4144] )
    {
      v10 = (char *)__cxa_allocate_exception(0x18u);
      *(_QWORD *)v10 = off_29B8CF8;
      *(__m128i *)(v10 + 8) = _mm_loadu_si128((const __m128i *)&this->_result);
      __cxa_throw(
        v10,
        (struct type_info *)&`typeinfo for'pugi::xpath_exception,
        (void (*)(void *))&std::exception::~exception);
    }
    v11 = (std::bad_alloc *)__cxa_allocate_exception(8u);
    std::bad_alloc::bad_alloc(v11);
    __cxa_throw(v11, (struct type_info *)&`typeinfo for'std::bad_alloc, (void (*)(void *))&std::bad_alloc::~bad_alloc);
  }
  if ( v12._lexer._cur_lexeme != pugi::impl::`anonymous namespace'::lexeme_t::lex_eof )
  {
    result = v12._result;
    v12._result->error = "Incorrect query";
    result->offset = v12._lexer._cur_lexeme_pos - v12._query;
    goto LABEL_8;
  }
  *(_QWORD *)v5 = v7;
  pugi::impl::`anonymous namespace'::xpath_ast_node::optimize(
    v7,
    (pugi::impl::`anonymous namespace'::xpath_allocator *)(v5 + 8));
  this->_impl = v5;
  this->_result.error = 0;
}


// Address: 0x252db90 | Name: _ZN4pugi4impl12_GLOBAL__N_114xpath_ast_node8optimizeEPNS1_15xpath_allocatorE
void __fastcall pugi::impl::`anonymous namespace'::xpath_ast_node::optimize(
        pugi::impl::`anonymous namespace'::xpath_ast_node *this,
        pugi::impl::`anonymous namespace'::xpath_allocator *alloc)
{
  pugi::impl::`anonymous namespace'::xpath_ast_node *left; // rdi
  pugi::impl::`anonymous namespace'::xpath_ast_node *right; // rdi
  pugi::impl::`anonymous namespace'::xpath_ast_node *next; // rdi
  char type; // bl
  pugi::impl::`anonymous namespace'::xpath_ast_node *v8; // rdi
  char v9; // al
  pugi::impl::`anonymous namespace'::xpath_ast_node *v10; // rcx
  unsigned __int64 axis; // rax
  __int64 v12; // rcx
  pugi::impl::`anonymous namespace'::xpath_ast_node *v13; // rcx
  pugi::impl::`anonymous namespace'::xpath_ast_node *v14; // rdx
  pugi::impl::`anonymous namespace'::xpath_ast_node *v15; // rax
  pugi::impl::`anonymous namespace'::xpath_ast_node *v16; // rcx
  const pugi::char_t *string; // rdi
  __int8 *v18; // rcx
  pugi::char_t v19; // dl
  pugi::char_t *v20; // rdi
  __int8 v21; // al
  __int64 v22; // rdx
  __int8 v23; // si
  __int64 i; // rax
  __m128i v25; // xmm1
  int v26; // ecx
  __int16 epi16; // cx
  __int16 v28; // cx
  __int16 v29; // cx
  __int16 v30; // cx
  __int16 v31; // cx
  __int16 v32; // cx
  pugi::impl::`anonymous namespace'::xpath_memory_block *root; // rax
  size_t root_size; // rdx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v35; // rax
  __int64 p_alignment; // rax
  pugi::impl::`anonymous namespace'::xpath_ast_node *v37; // rax
  pugi::impl::`anonymous namespace'::xpath_ast_node *v38; // rax
  __m128i v39; // xmm0
  __m128i v40; // xmm1
  __int128 v41; // xmm2
  bool *error; // rax
  __m128i v43; // [rsp+0h] [rbp-A8h] BYREF
  __m128i v44; // [rsp+10h] [rbp-98h] BYREF
  __int128 v45; // [rsp+20h] [rbp-88h]
  __int128 v46; // [rsp+30h] [rbp-78h]
  __int128 v47; // [rsp+40h] [rbp-68h]
  __int128 v48; // [rsp+50h] [rbp-58h]
  __int128 v49; // [rsp+60h] [rbp-48h]
  __int128 v50; // [rsp+70h] [rbp-38h]
  unsigned __int64 v51; // [rsp+88h] [rbp-20h]

  v51 = __readfsqword(0x28u);
  left = this->_left;
  if ( left )
    pugi::impl::`anonymous namespace'::xpath_ast_node::optimize(left, alloc);
  right = this->_right;
  if ( right )
    pugi::impl::`anonymous namespace'::xpath_ast_node::optimize(right, alloc);
  next = this->_next;
  if ( next )
    pugi::impl::`anonymous namespace'::xpath_ast_node::optimize(next, alloc);
  type = this->_type;
  if ( (this->_type & 0xFE) == 0x10 )
  {
    v8 = this->_right;
    v9 = v8->_type;
    if ( v8->_type == 3 )
    {
      v9 = 3;
      if ( v8->_left->_type != 22 || (v10 = v8->_right, v10->_rettype != 2) )
      {
LABEL_81:
        if ( v8->_rettype == 2 )
        {
          if ( (unsigned __int8)(v9 - 19) <= 2u )
          {
            this->_test = 2;
            if ( type != 3 )
              return;
            goto LABEL_88;
          }
        }
        else if ( pugi::impl::`anonymous namespace'::xpath_ast_node::is_posinv_expr(v8) )
        {
          this->_test = 1;
        }
        goto LABEL_87;
      }
      this->_right = v10;
      v9 = v10->_type;
      if ( v10->_type != 19 )
      {
LABEL_80:
        v8 = v10;
        goto LABEL_81;
      }
    }
    else
    {
      v10 = this->_right;
      if ( v9 != 19 )
        goto LABEL_80;
    }
    if ( v10->_data.number == 1.0 )
    {
      this->_test = 3;
      if ( type != 3 )
        return;
      goto LABEL_88;
    }
    v9 = 19;
    goto LABEL_80;
  }
  if ( type == 44 )
  {
    v15 = this->_right;
    if ( v15->_type != 18 )
      return;
    v16 = v15->_next;
    if ( v16->_type != 18 )
      return;
    string = v15->_data.string;
    v18 = (__int8 *)v16->_data.string;
    v50 = 0;
    v49 = 0;
    v48 = 0;
    v47 = 0;
    v46 = 0;
    v45 = 0;
    v44 = 0;
    v43 = 0;
    v19 = *string;
    if ( *string )
    {
      v20 = (pugi::char_t *)(string + 1);
      while ( 1 )
      {
        v21 = *v18;
        if ( ((v19 | *v18) & 0x80u) != 0 )
          break;
        v22 = (unsigned int)v19;
        if ( !v43.m128i_i8[v22] )
        {
          v23 = 0x80;
          if ( v21 )
            v23 = *v18;
          v43.m128i_i8[v22] = v23;
        }
        if ( v21 )
          ++v18;
        v19 = *v20++;
        if ( !v19 )
          goto LABEL_42;
      }
LABEL_101:
      if ( this->_type != 3 )
        return;
      goto LABEL_88;
    }
LABEL_42:
    for ( i = 0; i != 128; i += 16 )
    {
      v25 = _mm_cmpeq_epi8(_mm_load_si128((__m128i *)((char *)&v43 + i)), (__m128i)0LL);
      v26 = _mm_cvtsi128_si32(v25);
      if ( (v26 & 1) != 0 )
        v43.m128i_i8[i] = i;
      if ( (v26 & 0x100) != 0 )
        v43.m128i_i8[i + 1] = i + 1;
      if ( (v26 & 0x10000) != 0 )
        v43.m128i_i8[i + 2] = i + 2;
      if ( (v26 & 0x1000000) != 0 )
        v43.m128i_i8[i + 3] = i + 3;
      epi16 = _mm_extract_epi16(v25, 2);
      if ( (epi16 & 1) != 0 )
        v43.m128i_i8[i + 4] = i + 4;
      if ( (epi16 & 0x100) != 0 )
        v43.m128i_i8[i + 5] = i + 5;
      v28 = _mm_extract_epi16(v25, 3);
      if ( (v28 & 1) != 0 )
        v43.m128i_i8[i + 6] = i + 6;
      if ( (v28 & 0x100) != 0 )
        v43.m128i_i8[i + 7] = i + 7;
      v29 = _mm_extract_epi16(v25, 4);
      if ( (v29 & 1) != 0 )
        v43.m128i_i8[i + 8] = i + 8;
      if ( (v29 & 0x100) != 0 )
        v43.m128i_i8[i + 9] = i + 9;
      v30 = _mm_extract_epi16(v25, 5);
      if ( (v30 & 1) != 0 )
        v43.m128i_i8[i + 10] = i + 10;
      if ( (v30 & 0x100) != 0 )
        v43.m128i_i8[i + 11] = i + 11;
      v31 = _mm_extract_epi16(v25, 6);
      if ( (v31 & 1) != 0 )
        v43.m128i_i8[i + 12] = i + 12;
      if ( (v31 & 0x100) != 0 )
        v43.m128i_i8[i + 13] = i + 13;
      v32 = _mm_extract_epi16(v25, 7);
      if ( (v32 & 1) != 0 )
        v43.m128i_i8[i + 14] = i + 14;
      if ( (v32 & 0x100) != 0 )
        v43.m128i_i8[i + 15] = i + 15;
    }
    root = alloc->_root;
    root_size = alloc->_root_size;
    if ( root_size + 128 <= alloc->_root->capacity )
    {
      alloc->_root_size = root_size + 128;
      p_alignment = (__int64)&root->data[root_size];
      if ( !p_alignment )
        goto LABEL_101;
    }
    else
    {
      v35 = (pugi::impl::`anonymous namespace'::xpath_memory_block *)off_2870858(0x1010u);
      if ( !v35 )
      {
        error = alloc->_error;
        if ( error )
          *error = 1;
        goto LABEL_101;
      }
      v35->next = alloc->_root;
      v35->capacity = 4096;
      alloc->_root = v35;
      alloc->_root_size = 128;
      p_alignment = (__int64)&v35->alignment;
    }
    *(_OWORD *)(p_alignment + 112) = v50;
    *(_OWORD *)(p_alignment + 96) = v49;
    *(_OWORD *)(p_alignment + 80) = v48;
    *(_OWORD *)(p_alignment + 64) = v47;
    v39 = _mm_load_si128(&v43);
    v40 = _mm_load_si128(&v44);
    v41 = v45;
    *(_OWORD *)(p_alignment + 48) = v46;
    *(_OWORD *)(p_alignment + 32) = v41;
    *(__m128i *)(p_alignment + 16) = v40;
    *(__m128i *)p_alignment = v39;
    this->_type = 58;
    this->_data.string = (const pugi::char_t *)p_alignment;
    return;
  }
  if ( type != 56 )
  {
LABEL_87:
    if ( type != 3 )
      return;
LABEL_88:
    v37 = this->_left;
    if ( v37->_type == 56 && v37->_axis == 2 && v37->_test == 1 && !v37->_left && !v37->_right )
    {
      v38 = this->_right;
      if ( v38->_type == 18 || v38->_type == 20 && v38->_rettype == 3 )
        this->_type = 59;
    }
    return;
  }
  axis = (unsigned __int8)this->_axis;
  if ( axis <= 0xC )
  {
    v12 = 4152;
    if ( _bittest64(&v12, axis) )
    {
      v13 = this->_left;
      if ( v13 )
      {
        if ( v13->_type == 56 && v13->_axis == 5 && v13->_test == 2 && !v13->_right )
        {
          v14 = this->_right;
          if ( v14 )
          {
            while ( v14->_test == 1 )
            {
              v14 = v14->_next;
              if ( !v14 )
                goto LABEL_25;
            }
          }
          else
          {
LABEL_25:
            this->_axis = 5 - ((unsigned __int8)(axis - 3) < 2u);
            this->_left = v13->_left;
          }
        }
      }
    }
  }
}


// Address: 0x252e030 | Name: _ZN4pugi11xpath_queryC2Ev
void __fastcall pugi::xpath_query::xpath_query(pugi::xpath_query *this)
{
  *(__m128i *)&this->_impl = _mm_slli_si128((__m128i)(unsigned __int64)"Internal error", 8);
  this->_result.offset = 0;
}


// Address: 0x252e050 | Name: _ZN4pugi11xpath_queryD2Ev
void __fastcall pugi::xpath_query::~xpath_query(pugi::xpath_query *this)
{
  _QWORD *impl; // r14
  _QWORD *v2; // rbx
  void *v3; // rdi

  impl = this->_impl;
  if ( this->_impl )
  {
    v2 = (_QWORD *)impl[1];
    while ( *v2 )
    {
      v3 = v2;
      v2 = (_QWORD *)*v2;
      off_2870850(v3);
    }
    off_2870850(impl);
  }
}


// Address: 0x252e0a0 | Name: _ZN4pugi11xpath_queryC2EOS0_
void __fastcall pugi::xpath_query::xpath_query(pugi::xpath_query *this, pugi::xpath_query *rhs)
{
  this->_result.error = "Internal error";
  this->_result.offset = 0;
  *this = *rhs;
  *(__m128i *)&rhs->_impl = _mm_slli_si128((__m128i)(unsigned __int64)"Internal error", 8);
  rhs->_result.offset = 0;
}


// Address: 0x252e0e0 | Name: _ZN4pugi11xpath_queryaSEOS0_
pugi::xpath_query *__fastcall pugi::xpath_query::operator=(pugi::xpath_query *this, pugi::xpath_query *rhs)
{
  _QWORD *impl; // r15
  _QWORD *v4; // rbx
  void *v5; // rdi

  if ( this != rhs )
  {
    impl = this->_impl;
    if ( this->_impl )
    {
      v4 = (_QWORD *)impl[1];
      while ( *v4 )
      {
        v5 = v4;
        v4 = (_QWORD *)*v4;
        off_2870850(v5);
      }
      off_2870850(impl);
    }
    *this = *rhs;
    *(__m128i *)&rhs->_impl = _mm_slli_si128((__m128i)(unsigned __int64)"Internal error", 8);
    rhs->_result.offset = 0;
  }
  return this;
}


// Address: 0x252e170 | Name: _ZNK4pugi11xpath_query11return_typeEv
pugi::xpath_value_type __fastcall pugi::xpath_query::return_type(const pugi::xpath_query *this)
{
  if ( this->_impl )
    return *(char *)(*(_QWORD *)this->_impl + 1LL);
  else
    return pugi::xpath_value_type::xpath_type_none;
}


// Address: 0x252e190 | Name: _ZNK4pugi11xpath_query16evaluate_booleanERKNS_10xpath_nodeE
bool __fastcall pugi::xpath_query::evaluate_boolean(const pugi::xpath_query *this, const pugi::xpath_node *n)
{
  pugi::impl::`anonymous namespace'::xpath_ast_node **impl; // rax
  bool v3; // al
  bool v4; // bp
  _QWORD *v5; // rbx
  void *v6; // rdi
  _QWORD *v7; // rbx
  void *v8; // rdi
  std::bad_alloc *exception; // rbx
  pugi::impl::`anonymous namespace'::xpath_context v11; // [rsp+0h] [rbp-20A8h] BYREF
  _QWORD v12[514]; // [rsp+28h] [rbp-2080h] BYREF
  _QWORD v13[514]; // [rsp+1038h] [rbp-1070h] BYREF
  void *ptr[3]; // [rsp+2048h] [rbp-60h] BYREF
  void *v15[3]; // [rsp+2060h] [rbp-48h] BYREF
  pugi::impl::`anonymous namespace'::xpath_stack stack; // [rsp+2078h] [rbp-30h] BYREF
  _BYTE v17[32]; // [rsp+2088h] [rbp-20h] BYREF

  impl = (pugi::impl::`anonymous namespace'::xpath_ast_node **)this->_impl;
  if ( !this->_impl )
    return 0;
  v11.n = *n;
  *(_OWORD *)&v11.position = xmmword_3E95F0;
  ptr[0] = v12;
  ptr[1] = 0;
  ptr[2] = v17;
  v15[0] = v13;
  v15[1] = 0;
  v15[2] = v17;
  v17[0] = 0;
  v13[0] = 0;
  v12[0] = 0;
  v13[1] = 4096;
  v12[1] = 4096;
  stack.result = (pugi::impl::`anonymous namespace'::xpath_allocator *)ptr;
  stack.temp = (pugi::impl::`anonymous namespace'::xpath_allocator *)v15;
  v3 = pugi::impl::`anonymous namespace'::xpath_ast_node::eval_boolean(*impl, &v11, &stack);
  if ( v17[0] )
  {
    exception = (std::bad_alloc *)__cxa_allocate_exception(8u);
    std::bad_alloc::bad_alloc(exception);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_alloc,
      (void (*)(void *))&std::bad_alloc::~bad_alloc);
  }
  v4 = v3;
  v5 = ptr[0];
  while ( *v5 )
  {
    v6 = v5;
    v5 = (_QWORD *)*v5;
    off_2870850(v6);
  }
  v7 = v15[0];
  while ( *v7 )
  {
    v8 = v7;
    v7 = (_QWORD *)*v7;
    off_2870850(v8);
  }
  return v4;
}


// Address: 0x252e360 | Name: _ZN4pugi4impl12_GLOBAL__N_114xpath_ast_node12eval_booleanERKNS1_13xpath_contextERKNS1_11xpath_stackE
bool __fastcall pugi::impl::`anonymous namespace'::xpath_ast_node::eval_boolean(
        pugi::impl::`anonymous namespace'::xpath_ast_node *this,
        const pugi::impl::`anonymous namespace'::xpath_context *c,
        const pugi::impl::`anonymous namespace'::xpath_stack *stack)
{
  const pugi::impl::`anonymous namespace'::less *v3; // r8
  __m128d v4; // xmm0
  const pugi::impl::`anonymous namespace'::xpath_stack *v5; // r13
  pugi::impl::`anonymous namespace'::xpath_ast_node *v7; // rbx
  char v8; // r12
  char v9; // r12
  const pugi::impl::`anonymous namespace'::xpath_stack *v10; // r12
  pugi::impl::`anonymous namespace'::xpath_allocator *v11; // r13
  pugi::impl::`anonymous namespace'::xpath_memory_block *root; // rbp
  size_t root_size; // r14
  char v14; // cl
  __int64 v15; // rsi
  pugi::impl::`anonymous namespace'::xpath_memory_block *v16; // rbx
  pugi::impl::`anonymous namespace'::xpath_ast_node *v17; // rax
  pugi::impl::`anonymous namespace'::xpath_ast_node *v18; // rbx
  char v19; // dl
  char v20; // cl
  const pugi::impl::`anonymous namespace'::xpath_stack *v21; // r12
  pugi::impl::`anonymous namespace'::xpath_memory_block *v22; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v23; // rdi
  pugi::impl::`anonymous namespace'::xpath_ast_node *v24; // rdi
  pugi::impl::`anonymous namespace'::xpath_ast_node *v25; // rsi
  const pugi::impl::`anonymous namespace'::xpath_stack *v26; // r12
  pugi::impl::`anonymous namespace'::xpath_memory_block *v27; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v28; // rdi
  pugi::impl::`anonymous namespace'::xpath_ast_node *left; // rax
  pugi::impl::`anonymous namespace'::xpath_ast_node *right; // rbx
  char rettype; // dl
  char v32; // cl
  const pugi::impl::`anonymous namespace'::xpath_stack *v33; // r12
  pugi::impl::`anonymous namespace'::xpath_memory_block *v34; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v35; // rdi
  char v36; // al
  pugi::impl::`anonymous namespace'::xpath_ast_node *v38; // rdi
  pugi::impl::`anonymous namespace'::xpath_ast_node *v39; // rsi
  pugi::impl::`anonymous namespace'::xpath_allocator *v40; // rbp
  pugi::impl::`anonymous namespace'::xpath_memory_block *v41; // r13
  pugi::xml_node_struct *v42; // r14
  pugi::impl::`anonymous namespace'::xpath_allocator *v43; // r15
  pugi::xml_attribute_struct *first_attribute; // rbp
  const char *name; // rsi
  const pugi::char_t *string; // rax
  __m128d v47; // rt1
  pugi::impl::`anonymous namespace'::xpath_ast_node *v48; // rax
  const char *v49; // r14
  pugi::impl::`anonymous namespace'::xpath_allocator *v50; // r14
  size_t v51; // rbp
  pugi::xpath_node *v52; // rcx
  pugi::xpath_node *v53; // rax
  pugi::xpath_node *v54; // rbp
  pugi::impl::`anonymous namespace'::xpath_allocator *v55; // r15
  pugi::impl::`anonymous namespace'::xpath_memory_block *v56; // r14
  const pugi::impl::`anonymous namespace'::xpath_stack *v57; // r12
  int v58; // ebx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v59; // r13
  pugi::impl::`anonymous namespace'::xpath_memory_block *v60; // rdi
  size_t v61; // rbp
  pugi::xpath_node *end; // rcx
  pugi::xpath_node *v63; // rax
  pugi::xpath_node *begin; // rbp
  pugi::impl::`anonymous namespace'::xpath_allocator *v65; // r15
  pugi::impl::`anonymous namespace'::xpath_memory_block *v66; // r14
  const pugi::impl::`anonymous namespace'::xpath_stack *v67; // r12
  int v68; // ebx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v69; // r13
  pugi::impl::`anonymous namespace'::xpath_memory_block *v70; // rdi
  const pugi::char_t *v71; // rax
  const char *v72; // rax
  pugi::impl::`anonymous namespace'::xpath_memory_block *v73; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v74; // rdi
  pugi::impl::`anonymous namespace'::xpath_memory_block *v75; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v76; // rdi
  pugi::impl::`anonymous namespace'::xpath_memory_block *v77; // rdi
  pugi::impl::`anonymous namespace'::xpath_ast_node *v78; // rbp
  bool v79; // bl
  bool v80; // bp
  pugi::impl::`anonymous namespace'::xpath_ast_node *v81; // rbp
  bool v82; // bl
  bool v83; // bp
  pugi::xml_attribute_struct *v84; // rbp
  const char *v85; // r15
  pugi::char_t *v86; // rbx
  const boost::function0<void>_0 *value; // rax
  char v88; // dl
  char *v89; // rcx
  char vtable; // si
  size_t v91; // r15
  __m128d v92; // rt1
  __m128d v93; // rt1
  pugi::impl::`anonymous namespace'::xpath_memory_block *v94; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v95; // rbp
  pugi::impl::`anonymous namespace'::xpath_memory_block *v96; // rdi
  pugi::impl::`anonymous namespace'::xpath_memory_block *v97; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v98; // rdi
  pugi::impl::`anonymous namespace'::xpath_allocator *v99; // r14
  pugi::xpath_node *v100; // rbp
  const pugi::impl::`anonymous namespace'::xpath_stack *v101; // r12
  pugi::impl::`anonymous namespace'::xpath_allocator *v102; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v103; // r15
  size_t v104; // r14
  pugi::impl::`anonymous namespace'::xpath_memory_block *v105; // r13
  pugi::impl::`anonymous namespace'::xpath_memory_block *v106; // rdi
  pugi::xpath_node *v107; // r15
  pugi::impl::`anonymous namespace'::xpath_allocator *v108; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v109; // rbp
  unsigned __int8 *v110; // rcx
  __int64 v111; // rdx
  unsigned __int8 *v112; // rax
  __int64 v113; // rsi
  __int64 v114; // rcx
  double v115; // xmm0_8
  __int64 v116; // rcx
  unsigned __int8 *v117; // rax
  const pugi::impl::`anonymous namespace'::xpath_stack *v118; // r14
  pugi::impl::`anonymous namespace'::xpath_memory_block *v119; // r13
  pugi::impl::`anonymous namespace'::xpath_memory_block *v120; // rdi
  pugi::xpath_node *v121; // rbp
  const pugi::impl::`anonymous namespace'::xpath_stack *v122; // r12
  pugi::impl::`anonymous namespace'::xpath_allocator *v123; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v124; // r15
  size_t v125; // r14
  pugi::impl::`anonymous namespace'::xpath_memory_block *v126; // r13
  pugi::impl::`anonymous namespace'::xpath_memory_block *v127; // rdi
  pugi::xpath_node *v128; // r15
  pugi::impl::`anonymous namespace'::xpath_allocator *v129; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v130; // rbp
  unsigned __int8 *v131; // rcx
  __int64 v132; // rdx
  unsigned __int8 *v133; // rax
  __int64 v134; // rsi
  __int64 v135; // rcx
  double v136; // xmm0_8
  __int64 v137; // rcx
  unsigned __int8 *v138; // rax
  const pugi::impl::`anonymous namespace'::xpath_stack *v139; // r14
  pugi::impl::`anonymous namespace'::xpath_memory_block *v140; // r13
  pugi::impl::`anonymous namespace'::xpath_memory_block *v141; // rdi
  const char *v142; // rdi
  pugi::impl::`anonymous namespace'::xpath_memory_block *v143; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v144; // rdi
  pugi::xpath_node *v145; // rbx
  pugi::xpath_node *v146; // rbp
  pugi::xpath_node *v147; // rdi
  pugi::impl::`anonymous namespace'::xpath_allocator *v148; // r14
  pugi::impl::`anonymous namespace'::xpath_memory_block *v149; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v150; // rbp
  pugi::impl::`anonymous namespace'::xpath_memory_block *v151; // rdi
  pugi::xpath_node *v152; // rbx
  pugi::xpath_node *v153; // rdi
  pugi::impl::`anonymous namespace'::xpath_memory_block *v154; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v155; // rdi
  pugi::impl::`anonymous namespace'::xpath_allocator *v156; // [rsp+8h] [rbp-D0h]
  pugi::impl::`anonymous namespace'::xpath_allocator *v157; // [rsp+8h] [rbp-D0h]
  pugi::impl::`anonymous namespace'::xpath_allocator *v158; // [rsp+8h] [rbp-D0h]
  pugi::impl::`anonymous namespace'::xpath_allocator *v159; // [rsp+8h] [rbp-D0h]
  pugi::impl::`anonymous namespace'::xpath_allocator *v160; // [rsp+8h] [rbp-D0h]
  pugi::impl::`anonymous namespace'::xpath_allocator *v161; // [rsp+8h] [rbp-D0h]
  size_t v162; // [rsp+10h] [rbp-C8h]
  size_t v163; // [rsp+10h] [rbp-C8h]
  size_t v164; // [rsp+10h] [rbp-C8h]
  double v165; // [rsp+10h] [rbp-C8h]
  double v166; // [rsp+10h] [rbp-C8h]
  int v167; // [rsp+10h] [rbp-C8h]
  size_t v168; // [rsp+10h] [rbp-C8h]
  int v169; // [rsp+10h] [rbp-C8h]
  size_t v170; // [rsp+10h] [rbp-C8h]
  size_t v171; // [rsp+18h] [rbp-C0h]
  size_t v172; // [rsp+18h] [rbp-C0h]
  pugi::impl::`anonymous namespace'::xpath_memory_block *v173; // [rsp+18h] [rbp-C0h]
  pugi::impl::`anonymous namespace'::xpath_memory_block *v174; // [rsp+18h] [rbp-C0h]
  const pugi::xpath_node *na; // [rsp+20h] [rbp-B8h]
  const pugi::xpath_node *naa; // [rsp+20h] [rbp-B8h]
  pugi::xpath_node *nab; // [rsp+20h] [rbp-B8h]
  pugi::xpath_node *nac; // [rsp+20h] [rbp-B8h]
  pugi::impl::`anonymous namespace'::xpath_memory_block *v179; // [rsp+28h] [rbp-B0h]
  pugi::impl::`anonymous namespace'::xpath_memory_block *v180; // [rsp+28h] [rbp-B0h]
  size_t v181; // [rsp+28h] [rbp-B0h]
  double v182; // [rsp+28h] [rbp-B0h]
  double v183; // [rsp+28h] [rbp-B0h]
  pugi::impl::`anonymous namespace'::xpath_node_set_raw v184; // [rsp+30h] [rbp-A8h] BYREF
  size_t v185; // [rsp+50h] [rbp-88h]
  pugi::impl::`anonymous namespace'::xpath_node_set_raw v186; // [rsp+58h] [rbp-80h] BYREF
  pugi::impl::`anonymous namespace'::xpath_string v187; // [rsp+78h] [rbp-60h] BYREF
  pugi::impl::`anonymous namespace'::xpath_string v188; // [rsp+90h] [rbp-48h] BYREF

  while ( 2 )
  {
    v5 = stack;
    v7 = this;
    v8 = 1;
    switch ( this->_type )
    {
      case 1:
        v8 = 1;
        if ( !pugi::impl::`anonymous namespace'::xpath_ast_node::eval_boolean(this->_left, c, stack) )
          goto LABEL_41;
        return v8;
      case 2:
        if ( !pugi::impl::`anonymous namespace'::xpath_ast_node::eval_boolean(this->_left, c, stack) )
          return 0;
LABEL_41:
        this = this->_right;
        goto LABEL_42;
      case 3:
        left = this->_left;
        right = this->_right;
        rettype = left->_rettype;
        v32 = right->_rettype;
        if ( rettype != 1 && v32 != 1 )
        {
          if ( rettype != 4 && v32 != 4 )
          {
            if ( rettype == 2 || v32 == 2 )
            {
              v166 = pugi::impl::`anonymous namespace'::xpath_ast_node::eval_number(this->_left, c, v5);
              v4.m128d_f64[0] = pugi::impl::`anonymous namespace'::xpath_ast_node::eval_number(right, c, v5);
              v93.m128d_f64[0] = v166;
              LOBYTE(v4.m128d_f64[0]) = *(_OWORD *)&_mm_cmpeq_sd(v4, v93);
              return LOBYTE(v4.m128d_f64[0]) & 1;
            }
            if ( rettype == 3 || v32 == 3 )
            {
              v33 = v5;
              v11 = v5->result;
              root = v11->_root;
              root_size = v11->_root_size;
              pugi::impl::`anonymous namespace'::xpath_ast_node::eval_string(
                (pugi::impl::`anonymous namespace'::xpath_string *)&v184,
                left,
                c,
                v33);
              pugi::impl::`anonymous namespace'::xpath_ast_node::eval_string(
                (pugi::impl::`anonymous namespace'::xpath_string *)&v186,
                right,
                c,
                v33);
              v8 = strcmp(*(const char **)&v184._type, *(const char **)&v186._type) == 0;
              v34 = v11->_root;
              while ( v34 != root )
              {
                v35 = v34;
                v34 = v34->next;
                off_2870850(v35);
              }
LABEL_106:
              v11->_root = root;
              v11->_root_size = root_size;
              return v8;
            }
            return 0;
          }
          v83 = pugi::impl::`anonymous namespace'::xpath_ast_node::eval_boolean(this->_left, c, v5);
          v9 = v83 ^ pugi::impl::`anonymous namespace'::xpath_ast_node::eval_boolean(right, c, v5);
          return v9 ^ 1;
        }
        if ( rettype == 1 && v32 == 1 )
        {
          v50 = v5->result;
          v180 = v5->result->_root;
          v61 = v5->result->_root_size;
          pugi::impl::`anonymous namespace'::xpath_ast_node::eval_node_set(
            &v184,
            left,
            c,
            v5,
            pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all);
          pugi::impl::`anonymous namespace'::xpath_ast_node::eval_node_set(
            &v186,
            right,
            c,
            v5,
            pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all);
          end = v184._end;
          naa = v184._begin;
          if ( v184._begin == v184._end )
          {
            v91 = v61;
            v8 = 0;
          }
          else
          {
            v172 = v61;
            v157 = v50;
            v63 = v186._end;
            while ( 1 )
            {
              begin = v186._begin;
              if ( v186._begin != v63 )
                break;
LABEL_93:
              if ( ++naa == end )
              {
                v8 = 0;
                goto LABEL_150;
              }
            }
            while ( 1 )
            {
              v65 = v5->result;
              v66 = v5->result->_root;
              v164 = v5->result->_root_size;
              pugi::impl::`anonymous namespace'::string_value(&v187, naa, v5->result);
              v67 = v5;
              pugi::impl::`anonymous namespace'::string_value(&v188, begin, v5->result);
              v68 = strcmp(v187._buffer, v188._buffer);
              v69 = v65->_root;
              while ( v69 != v66 )
              {
                v70 = v69;
                v69 = v69->next;
                off_2870850(v70);
              }
              v65->_root = v66;
              v65->_root_size = v164;
              if ( !v68 )
                break;
              ++begin;
              v5 = v67;
              if ( begin == v186._end )
              {
                end = v184._end;
                v63 = begin;
                goto LABEL_93;
              }
            }
            v8 = 1;
LABEL_150:
            v50 = v157;
            v91 = v172;
          }
          v97 = v50->_root;
          v95 = v180;
          while ( v97 != v180 )
          {
            v98 = v97;
            v97 = v97->next;
            off_2870850(v98);
          }
LABEL_162:
          v50->_root = v95;
          v50->_root_size = v91;
          return v8;
        }
        if ( rettype != 1 )
          v32 = left->_rettype;
        v81 = this->_right;
        if ( rettype == 1 )
        {
          v81 = this->_left;
          left = this->_right;
        }
        if ( v32 != 2 )
        {
          if ( v32 != 3 )
          {
            if ( v32 != 4 )
              return 0;
            v82 = pugi::impl::`anonymous namespace'::xpath_ast_node::eval_boolean(left, c, v5);
            v9 = v82 ^ pugi::impl::`anonymous namespace'::xpath_ast_node::eval_boolean(v81, c, v5);
            return v9 ^ 1;
          }
          v99 = v5->result;
          nac = (pugi::xpath_node *)v5->result->_root;
          v181 = v5->result->_root_size;
          pugi::impl::`anonymous namespace'::xpath_ast_node::eval_string(
            (pugi::impl::`anonymous namespace'::xpath_string *)&v186,
            left,
            c,
            v5);
          pugi::impl::`anonymous namespace'::xpath_ast_node::eval_node_set(
            &v184,
            v81,
            c,
            v5,
            pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all);
          v121 = v184._begin;
          if ( v184._begin == v184._end )
          {
            v8 = 0;
          }
          else
          {
            v160 = v99;
            while ( 1 )
            {
              v122 = v5;
              v123 = v5->result;
              v124 = v5->result->_root;
              v125 = v5->result->_root_size;
              pugi::impl::`anonymous namespace'::string_value(&v187, v121, v5->result);
              v169 = strcmp(*(const char **)&v186._type, v187._buffer);
              v126 = v123->_root;
              while ( v126 != v124 )
              {
                v127 = v126;
                v126 = v126->next;
                off_2870850(v127);
              }
              v123->_root = v124;
              v123->_root_size = v125;
              if ( !v169 )
                break;
              ++v121;
              v5 = v122;
              if ( v121 == v184._end )
              {
                v8 = 0;
                goto LABEL_259;
              }
            }
            v8 = 1;
LABEL_259:
            v99 = v160;
          }
          v152 = (pugi::xpath_node *)v99->_root;
          v146 = nac;
          while ( v152 != nac )
          {
            v153 = v152;
            v152 = (pugi::xpath_node *)v152->_node._root;
            off_2870850(v153);
          }
LABEL_263:
          v99->_root = (pugi::impl::`anonymous namespace'::xpath_memory_block *)v146;
          v99->_root_size = v181;
          return v8;
        }
        v174 = v5->result->_root;
        v161 = v5->result;
        v185 = v5->result->_root_size;
        v183 = pugi::impl::`anonymous namespace'::xpath_ast_node::eval_number(left, c, v5);
        pugi::impl::`anonymous namespace'::xpath_ast_node::eval_node_set(
          &v184,
          v81,
          c,
          v5,
          pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all);
        v128 = v184._begin;
        if ( v184._begin == v184._end )
        {
LABEL_229:
          v8 = 0;
          goto LABEL_264;
        }
        while ( 2 )
        {
          v129 = v5->result;
          v130 = v5->result->_root;
          v170 = v5->result->_root_size;
          pugi::impl::`anonymous namespace'::string_value(
            (pugi::impl::`anonymous namespace'::xpath_string *)&v186,
            v128,
            v5->result);
          v131 = *(unsigned __int8 **)&v186._type;
          do
            v132 = *v131++;
          while ( (a7_0[v132] & 8) != 0 );
          v133 = v131 - 1;
          v134 = 0;
          if ( (_BYTE)v132 == 45 )
            v133 = v131;
          LOBYTE(v134) = (_BYTE)v132 != 45;
          v135 = v131[-v134];
          v136 = NAN;
          if ( !v135 )
            goto LABEL_223;
          if ( (unsigned __int64)(v135 - 48) > 9 )
          {
            v136 = NAN;
            if ( (_BYTE)v135 != 46 )
              goto LABEL_223;
            v136 = NAN;
            if ( (unsigned __int64)v133[1] - 48 >= 0xA )
              goto LABEL_223;
            goto LABEL_217;
          }
          do
            v137 = *++v133;
          while ( (unsigned __int64)(v137 - 48) < 0xA );
          if ( (_BYTE)v137 == 46 )
          {
            do
LABEL_217:
              v137 = *++v133;
            while ( (unsigned __int64)(v137 - 48) < 0xA );
          }
          if ( (a7_0[(unsigned __int8)v137] & 8) != 0 )
          {
            v138 = v133 + 1;
            do
              v137 = *v138++;
            while ( (a7_0[v137] & 8) != 0 );
          }
          v136 = NAN;
          if ( !(_BYTE)v137 )
            v136 = strtod(*(const char **)&v186._type, 0);
LABEL_223:
          v139 = v5;
          v140 = v129->_root;
          while ( v140 != v130 )
          {
            v141 = v140;
            v140 = v140->next;
            off_2870850(v141);
          }
          v129->_root = v130;
          v129->_root_size = v170;
          if ( v183 != v136 )
          {
            ++v128;
            v5 = v139;
            if ( v128 == v184._end )
              goto LABEL_229;
            continue;
          }
          break;
        }
        v8 = 1;
LABEL_264:
        v148 = v161;
        v154 = v161->_root;
        v150 = v174;
        while ( v154 != v174 )
        {
          v155 = v154;
          v154 = v154->next;
          off_2870850(v155);
        }
LABEL_267:
        v148->_root = v150;
        v148->_root_size = v185;
        return v8;
      case 4:
        v17 = this->_left;
        v18 = this->_right;
        v19 = v17->_rettype;
        v20 = v18->_rettype;
        if ( v19 != 1 && v20 != 1 )
        {
          if ( v19 == 4 || v20 == 4 )
          {
            v80 = pugi::impl::`anonymous namespace'::xpath_ast_node::eval_boolean(this->_left, c, v5);
            return v80 ^ pugi::impl::`anonymous namespace'::xpath_ast_node::eval_boolean(v18, c, v5);
          }
          if ( v19 == 2 || v20 == 2 )
          {
            v165 = pugi::impl::`anonymous namespace'::xpath_ast_node::eval_number(this->_left, c, v5);
            v4.m128d_f64[0] = pugi::impl::`anonymous namespace'::xpath_ast_node::eval_number(v18, c, v5);
            v92.m128d_f64[0] = v165;
            LOBYTE(v4.m128d_f64[0]) = *(_OWORD *)&_mm_cmpneq_sd(v4, v92);
            return LOBYTE(v4.m128d_f64[0]) & 1;
          }
          if ( v19 == 3 || v20 == 3 )
          {
            v21 = v5;
            v11 = v5->result;
            root = v11->_root;
            root_size = v11->_root_size;
            pugi::impl::`anonymous namespace'::xpath_ast_node::eval_string(
              (pugi::impl::`anonymous namespace'::xpath_string *)&v184,
              v17,
              c,
              v21);
            pugi::impl::`anonymous namespace'::xpath_ast_node::eval_string(
              (pugi::impl::`anonymous namespace'::xpath_string *)&v186,
              v18,
              c,
              v21);
            v8 = strcmp(*(const char **)&v184._type, *(const char **)&v186._type) != 0;
            v22 = v11->_root;
            while ( v22 != root )
            {
              v23 = v22;
              v22 = v22->next;
              off_2870850(v23);
            }
            goto LABEL_106;
          }
          return 0;
        }
        if ( v19 == 1 && v20 == 1 )
        {
          v50 = v5->result;
          v179 = v5->result->_root;
          v51 = v5->result->_root_size;
          pugi::impl::`anonymous namespace'::xpath_ast_node::eval_node_set(
            &v184,
            v17,
            c,
            v5,
            pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all);
          pugi::impl::`anonymous namespace'::xpath_ast_node::eval_node_set(
            &v186,
            v18,
            c,
            v5,
            pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all);
          v52 = v184._end;
          na = v184._begin;
          if ( v184._begin != v184._end )
          {
            v171 = v51;
            v156 = v50;
            v53 = v186._end;
            while ( 1 )
            {
              v54 = v186._begin;
              if ( v186._begin == v53 )
                goto LABEL_80;
              do
              {
                v55 = v5->result;
                v56 = v5->result->_root;
                v163 = v5->result->_root_size;
                pugi::impl::`anonymous namespace'::string_value(&v187, na, v5->result);
                v57 = v5;
                pugi::impl::`anonymous namespace'::string_value(&v188, v54, v5->result);
                v58 = strcmp(v187._buffer, v188._buffer);
                v59 = v55->_root;
                while ( v59 != v56 )
                {
                  v60 = v59;
                  v59 = v59->next;
                  off_2870850(v60);
                }
                v55->_root = v56;
                v55->_root_size = v163;
                if ( v58 )
                {
                  v8 = 1;
LABEL_148:
                  v50 = v156;
                  v91 = v171;
LABEL_155:
                  v94 = v50->_root;
                  v95 = v179;
                  while ( v94 != v179 )
                  {
                    v96 = v94;
                    v94 = v94->next;
                    off_2870850(v96);
                  }
                  goto LABEL_162;
                }
                ++v54;
                v5 = v57;
              }
              while ( v54 != v186._end );
              v52 = v184._end;
              v53 = v54;
LABEL_80:
              if ( ++na == v52 )
              {
                v8 = 0;
                goto LABEL_148;
              }
            }
          }
          v91 = v51;
          v8 = 0;
          goto LABEL_155;
        }
        if ( v19 != 1 )
          v20 = v17->_rettype;
        v78 = this->_right;
        if ( v19 == 1 )
        {
          v78 = this->_left;
          v17 = this->_right;
        }
        if ( v20 != 2 )
        {
          if ( v20 != 3 )
          {
            if ( v20 != 4 )
              return 0;
            v79 = pugi::impl::`anonymous namespace'::xpath_ast_node::eval_boolean(v17, c, v5);
            return v79 ^ pugi::impl::`anonymous namespace'::xpath_ast_node::eval_boolean(v78, c, v5);
          }
          v99 = v5->result;
          nab = (pugi::xpath_node *)v5->result->_root;
          v181 = v5->result->_root_size;
          pugi::impl::`anonymous namespace'::xpath_ast_node::eval_string(
            (pugi::impl::`anonymous namespace'::xpath_string *)&v186,
            v17,
            c,
            v5);
          pugi::impl::`anonymous namespace'::xpath_ast_node::eval_node_set(
            &v184,
            v78,
            c,
            v5,
            pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all);
          v100 = v184._begin;
          if ( v184._begin == v184._end )
          {
            v8 = 0;
          }
          else
          {
            v158 = v99;
            while ( 1 )
            {
              v101 = v5;
              v102 = v5->result;
              v103 = v5->result->_root;
              v104 = v5->result->_root_size;
              pugi::impl::`anonymous namespace'::string_value(&v187, v100, v5->result);
              v167 = strcmp(*(const char **)&v186._type, v187._buffer);
              v105 = v102->_root;
              while ( v105 != v103 )
              {
                v106 = v105;
                v105 = v105->next;
                off_2870850(v106);
              }
              v102->_root = v103;
              v102->_root_size = v104;
              if ( v167 )
                break;
              ++v100;
              v5 = v101;
              if ( v100 == v184._end )
              {
                v8 = 0;
                goto LABEL_250;
              }
            }
            v8 = 1;
LABEL_250:
            v99 = v158;
          }
          v145 = (pugi::xpath_node *)v99->_root;
          v146 = nab;
          while ( v145 != nab )
          {
            v147 = v145;
            v145 = (pugi::xpath_node *)v145->_node._root;
            off_2870850(v147);
          }
          goto LABEL_263;
        }
        v173 = v5->result->_root;
        v159 = v5->result;
        v185 = v5->result->_root_size;
        v182 = pugi::impl::`anonymous namespace'::xpath_ast_node::eval_number(v17, c, v5);
        pugi::impl::`anonymous namespace'::xpath_ast_node::eval_node_set(
          &v184,
          v78,
          c,
          v5,
          pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all);
        v107 = v184._begin;
        if ( v184._begin == v184._end )
        {
LABEL_196:
          v8 = 0;
          goto LABEL_255;
        }
        break;
      case 5:
        v24 = this->_left;
        v25 = v7->_right;
        return pugi::impl::`anonymous namespace'::xpath_ast_node::compare_rel<pugi::impl::`anonymous namespace'::less>(
                 v24,
                 v25,
                 c,
                 stack,
                 v3);
      case 6:
        v25 = this->_left;
        v24 = this->_right;
        return pugi::impl::`anonymous namespace'::xpath_ast_node::compare_rel<pugi::impl::`anonymous namespace'::less>(
                 v24,
                 v25,
                 c,
                 stack,
                 v3);
      case 7:
        v38 = this->_left;
        v39 = v7->_right;
        return pugi::impl::`anonymous namespace'::xpath_ast_node::compare_rel<pugi::impl::`anonymous namespace'::less_equal>(
                 v38,
                 v39,
                 c,
                 stack,
                 (const pugi::impl::`anonymous namespace'::less_equal *)v3);
      case 8:
        v39 = this->_left;
        v38 = this->_right;
        return pugi::impl::`anonymous namespace'::xpath_ast_node::compare_rel<pugi::impl::`anonymous namespace'::less_equal>(
                 v38,
                 v39,
                 c,
                 stack,
                 (const pugi::impl::`anonymous namespace'::less_equal *)v3);
      case 0x14:
        v36 = this->_rettype;
        if ( v36 != 4 )
          goto LABEL_59;
        string = this->_data.string;
        if ( *(_DWORD *)string != 4 )
          return 0;
        return string[16] != 0;
      case 0x22:
        v10 = stack;
        v11 = stack->result;
        root = stack->result->_root;
        root_size = stack->result->_root_size;
        pugi::impl::`anonymous namespace'::xpath_ast_node::eval_string(
          (pugi::impl::`anonymous namespace'::xpath_string *)&v184,
          this->_left,
          c,
          stack);
        pugi::impl::`anonymous namespace'::xpath_ast_node::eval_string(
          (pugi::impl::`anonymous namespace'::xpath_string *)&v186,
          this->_right,
          c,
          v10);
        v14 = **(_BYTE **)&v186._type;
        v8 = 1;
        if ( !**(_BYTE **)&v186._type )
          goto LABEL_10;
        v15 = 0;
        do
        {
          if ( *(_BYTE *)(*(_QWORD *)&v184._type + v15) != v14 )
          {
            v8 = 0;
            v16 = v11->_root;
            goto LABEL_104;
          }
          v14 = *(_BYTE *)(*(_QWORD *)&v186._type + v15++ + 1);
        }
        while ( v14 );
LABEL_10:
        v16 = v11->_root;
        while ( v16 != root )
        {
          v77 = v16;
          v16 = v16->next;
          off_2870850(v77);
LABEL_104:
          ;
        }
        goto LABEL_106;
      case 0x23:
        v26 = stack;
        v11 = stack->result;
        root = stack->result->_root;
        root_size = stack->result->_root_size;
        pugi::impl::`anonymous namespace'::xpath_ast_node::eval_string(
          (pugi::impl::`anonymous namespace'::xpath_string *)&v184,
          this->_left,
          c,
          stack);
        pugi::impl::`anonymous namespace'::xpath_ast_node::eval_string(
          (pugi::impl::`anonymous namespace'::xpath_string *)&v186,
          this->_right,
          c,
          v26);
        v8 = strstr(*(const char **)&v184._type, *(const char **)&v186._type) != 0;
        v27 = v11->_root;
        while ( v27 != root )
        {
          v28 = v27;
          v27 = v27->next;
          off_2870850(v28);
        }
        goto LABEL_106;
      case 0x2D:
        this = this->_left;
LABEL_42:
        stack = v5;
        continue;
      case 0x2E:
        v9 = pugi::impl::`anonymous namespace'::xpath_ast_node::eval_boolean(this->_left, c, stack);
        return v9 ^ 1;
      case 0x2F:
        return v8;
      case 0x30:
        return 0;
      case 0x31:
        if ( c->n._attribute._attr )
          return 0;
        v40 = stack->result;
        v41 = stack->result->_root;
        v162 = stack->result->_root_size;
        pugi::impl::`anonymous namespace'::xpath_ast_node::eval_string(
          (pugi::impl::`anonymous namespace'::xpath_string *)&v184,
          this->_left,
          c,
          stack);
        v42 = c->n._node._root;
        v8 = 0;
        if ( !c->n._node._root || c->n._attribute._attr )
          goto LABEL_236;
        v43 = v40;
        while ( 1 )
        {
          first_attribute = v42->first_attribute;
          if ( first_attribute )
            break;
LABEL_54:
          v42 = v42->parent;
          if ( !v42 )
          {
            v8 = 0;
            v40 = v43;
            goto LABEL_236;
          }
        }
        while ( 1 )
        {
          name = first_attribute->name;
          if ( name )
          {
            if ( !strcmp("xml:lang", name) )
              break;
          }
          first_attribute = first_attribute->next_attribute;
          if ( !first_attribute )
            goto LABEL_54;
        }
        value = &uri_string;
        if ( first_attribute->value )
          value = (const boost::function0<void>_0 *)first_attribute->value;
        v88 = **(_BYTE **)&v184._type;
        if ( **(_BYTE **)&v184._type )
        {
          v89 = (char *)(*(_QWORD *)&v184._type + 1LL);
          v40 = v43;
          while ( 1 )
          {
            if ( (unsigned int)(v88 - 65) < 0x1A )
              v88 |= 0x20u;
            vtable = (char)value->vtable;
            if ( (unsigned int)(SLOBYTE(value->vtable) - 65) < 0x1A )
              vtable |= 0x20u;
            if ( v88 != vtable )
              break;
            value = (const boost::function0<void>_0 *)((char *)value + 1);
            v88 = *v89++;
            if ( !v88 )
              goto LABEL_164;
          }
          v8 = 0;
        }
        else
        {
          v40 = v43;
LABEL_164:
          v8 = LOBYTE(value->vtable) == 0 || LOBYTE(value->vtable) == 45;
        }
LABEL_236:
        v143 = v40->_root;
        while ( v143 != v41 )
        {
          v144 = v143;
          v143 = v143->next;
          off_2870850(v144);
        }
        v40->_root = v41;
        v40->_root_size = v162;
        return v8;
      case 0x3B:
        v48 = this->_right;
        if ( v48->_type == 18 )
        {
          v49 = v48->_data.string;
          if ( c->n._attribute._attr )
            return 0;
        }
        else
        {
          v71 = v48->_data.string;
          if ( *(_DWORD *)v71 == 3 )
            v72 = (const char *)*((_QWORD *)v71 + 2);
          else
            v72 = 0;
          v49 = (const char *)&uri_string;
          if ( v72 )
            v49 = v72;
          if ( c->n._attribute._attr )
            return 0;
        }
        if ( c->n._node._root )
        {
          v84 = c->n._node._root->first_attribute;
          if ( v84 )
          {
            v85 = this->_left->_data.string;
            while ( 1 )
            {
              v86 = v84->name;
              if ( v86 )
              {
                if ( !strcmp(v85, v84->name) )
                  break;
              }
              v84 = v84->next_attribute;
              v8 = 0;
              if ( !v84 )
                return v8;
            }
            v142 = (const char *)&uri_string;
            if ( v84->value )
              v142 = v84->value;
            if ( !strcmp(v142, v49) )
            {
              if ( *v86 != 120 || v86[1] != 109 || v86[2] != 108 || v86[3] != 110 )
                return 1;
              v8 = 1;
              if ( v86[4] == 115 )
                return v86[5] != 0 && v86[5] != 58;
              return v8;
            }
          }
        }
        return 0;
      default:
        v36 = this->_rettype;
LABEL_59:
        switch ( v36 )
        {
          case 1:
            v11 = stack->result;
            root = stack->result->_root;
            root_size = stack->result->_root_size;
            pugi::impl::`anonymous namespace'::xpath_ast_node::eval_node_set(
              &v184,
              this,
              c,
              stack,
              pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_any);
            v8 = v184._begin != v184._end;
            v75 = v11->_root;
            while ( v75 != root )
            {
              v76 = v75;
              v75 = v75->next;
              off_2870850(v76);
            }
            goto LABEL_106;
          case 3:
            v11 = stack->result;
            root = stack->result->_root;
            root_size = stack->result->_root_size;
            pugi::impl::`anonymous namespace'::xpath_ast_node::eval_string(
              (pugi::impl::`anonymous namespace'::xpath_string *)&v184,
              this,
              c,
              stack);
            v8 = **(_BYTE **)&v184._type != 0;
            v73 = v11->_root;
            while ( v73 != root )
            {
              v74 = v73;
              v73 = v73->next;
              off_2870850(v74);
            }
            goto LABEL_106;
          case 2:
            v4.m128d_f64[0] = pugi::impl::`anonymous namespace'::xpath_ast_node::eval_number(this, c, stack);
            if ( v4.m128d_f64[0] != 0.0 )
            {
              *(double *)&v184._type = v4.m128d_f64[0];
              v47.m128d_f64[0] = v4.m128d_f64[0];
              LOBYTE(v4.m128d_f64[0]) = *(_OWORD *)&_mm_cmpeq_sd((__m128d)*(unsigned __int64 *)&v4.m128d_f64[0], v47);
              return LOBYTE(v4.m128d_f64[0]) & 1;
            }
            break;
        }
        return 0;
    }
    break;
  }
  while ( 1 )
  {
    v108 = v5->result;
    v109 = v5->result->_root;
    v168 = v5->result->_root_size;
    pugi::impl::`anonymous namespace'::string_value(
      (pugi::impl::`anonymous namespace'::xpath_string *)&v186,
      v107,
      v5->result);
    v110 = *(unsigned __int8 **)&v186._type;
    do
      v111 = *v110++;
    while ( (a7_0[v111] & 8) != 0 );
    v112 = v110 - 1;
    v113 = 0;
    if ( (_BYTE)v111 == 45 )
      v112 = v110;
    LOBYTE(v113) = (_BYTE)v111 != 45;
    v114 = v110[-v113];
    v115 = NAN;
    if ( v114 )
      break;
LABEL_191:
    v118 = v5;
    v119 = v108->_root;
    while ( v119 != v109 )
    {
      v120 = v119;
      v119 = v119->next;
      off_2870850(v120);
    }
    v108->_root = v109;
    v108->_root_size = v168;
    if ( v182 != v115 )
    {
      v8 = 1;
LABEL_255:
      v148 = v159;
      v149 = v159->_root;
      v150 = v173;
      while ( v149 != v173 )
      {
        v151 = v149;
        v149 = v149->next;
        off_2870850(v151);
      }
      goto LABEL_267;
    }
    ++v107;
    v5 = v118;
    if ( v107 == v184._end )
      goto LABEL_196;
  }
  if ( (unsigned __int64)(v114 - 48) > 9 )
  {
    v115 = NAN;
    if ( (_BYTE)v114 != 46 )
      goto LABEL_191;
    v115 = NAN;
    if ( (unsigned __int64)v112[1] - 48 >= 0xA )
      goto LABEL_191;
  }
  else
  {
    do
      v116 = *++v112;
    while ( (unsigned __int64)(v116 - 48) < 0xA );
    if ( (_BYTE)v116 != 46 )
      goto LABEL_186;
  }
  do
    v116 = *++v112;
  while ( (unsigned __int64)(v116 - 48) < 0xA );
LABEL_186:
  if ( (a7_0[(unsigned __int8)v116] & 8) != 0 )
  {
    v117 = v112 + 1;
    do
      v116 = *v117++;
    while ( (a7_0[v116] & 8) != 0 );
  }
  v115 = NAN;
  if ( !(_BYTE)v116 )
    v115 = strtod(*(const char **)&v186._type, 0);
  goto LABEL_191;
}


// Address: 0x252f920 | Name: _ZNK4pugi11xpath_query15evaluate_numberERKNS_10xpath_nodeE
double __fastcall pugi::xpath_query::evaluate_number(const pugi::xpath_query *this, const pugi::xpath_node *n)
{
  pugi::impl::`anonymous namespace'::xpath_ast_node **impl; // rax
  double result; // xmm0_8
  _QWORD *v4; // rbx
  void *v5; // rdi
  _QWORD *v6; // rbx
  void *v7; // rdi
  std::bad_alloc *exception; // rbx
  pugi::impl::`anonymous namespace'::xpath_context c; // [rsp+10h] [rbp-2098h] BYREF
  _QWORD v10[514]; // [rsp+30h] [rbp-2078h] BYREF
  _QWORD v11[514]; // [rsp+1040h] [rbp-1068h] BYREF
  void *ptr[3]; // [rsp+2050h] [rbp-58h] BYREF
  void *v13[3]; // [rsp+2068h] [rbp-40h] BYREF
  pugi::impl::`anonymous namespace'::xpath_stack stack; // [rsp+2080h] [rbp-28h] BYREF
  _BYTE v15[24]; // [rsp+2090h] [rbp-18h] BYREF

  impl = (pugi::impl::`anonymous namespace'::xpath_ast_node **)this->_impl;
  if ( !this->_impl )
    return NAN;
  c.n = *n;
  *(_OWORD *)&c.position = xmmword_3E95F0;
  ptr[0] = v10;
  ptr[1] = 0;
  ptr[2] = v15;
  v13[0] = v11;
  v13[1] = 0;
  v13[2] = v15;
  v15[0] = 0;
  v11[0] = 0;
  v10[0] = 0;
  v11[1] = 4096;
  v10[1] = 4096;
  stack.result = (pugi::impl::`anonymous namespace'::xpath_allocator *)ptr;
  stack.temp = (pugi::impl::`anonymous namespace'::xpath_allocator *)v13;
  result = pugi::impl::`anonymous namespace'::xpath_ast_node::eval_number(*impl, &c, &stack);
  if ( v15[0] )
  {
    exception = (std::bad_alloc *)__cxa_allocate_exception(8u);
    std::bad_alloc::bad_alloc(exception);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_alloc,
      (void (*)(void *))&std::bad_alloc::~bad_alloc);
  }
  v4 = ptr[0];
  while ( *v4 )
  {
    v5 = v4;
    v4 = (_QWORD *)*v4;
    off_2870850(v5);
  }
  v6 = v13[0];
  while ( *v6 )
  {
    v7 = v6;
    v6 = (_QWORD *)*v6;
    off_2870850(v7);
  }
  return result;
}


// Address: 0x252fb10 | Name: _ZN4pugi4impl12_GLOBAL__N_114xpath_ast_node11eval_numberERKNS1_13xpath_contextERKNS1_11xpath_stackE
double __fastcall pugi::impl::`anonymous namespace'::xpath_ast_node::eval_number(
        pugi::impl::`anonymous namespace'::xpath_ast_node *this,
        const pugi::impl::`anonymous namespace'::xpath_context *c,
        const pugi::impl::`anonymous namespace'::xpath_stack *stack)
{
  __m128d v3; // xmm0
  const pugi::impl::`anonymous namespace'::xpath_stack *v4; // r14
  double v6; // xmm1_8
  double v7; // xmm0_8
  __m128d v8; // xmm1
  double v9; // xmm2_8
  pugi::impl::`anonymous namespace'::xpath_allocator *v10; // r15
  pugi::impl::`anonymous namespace'::xpath_memory_block *v11; // rbp
  size_t v12; // r13
  unsigned __int8 *v13; // rdx
  __int64 v14; // rsi
  unsigned __int8 *v15; // rcx
  __int64 v16; // rdx
  double v17; // xmm0_8
  __int64 v18; // rdx
  pugi::impl::`anonymous namespace'::xpath_allocator *v19; // r13
  pugi::impl::`anonymous namespace'::xpath_memory_block *root; // rbp
  size_t root_size; // r15
  signed __int64 v22; // r14
  pugi::impl::`anonymous namespace'::xpath_memory_block *v23; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v24; // rdi
  double v25; // xmm1_8
  size_t end; // r14
  pugi::impl::`anonymous namespace'::xpath_memory_block *v27; // rbx
  double v28; // xmm0_8
  double v29; // xmm0_8
  char rettype; // al
  const pugi::char_t *string; // rax
  pugi::impl::`anonymous namespace'::xpath_allocator *v32; // rbp
  pugi::impl::`anonymous namespace'::xpath_memory_block *v33; // r15
  pugi::impl::`anonymous namespace'::xpath_ast_node *left; // rsi
  pugi::xpath_node *begin; // r15
  pugi::impl::`anonymous namespace'::xpath_allocator *v36; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v37; // r12
  size_t v38; // r13
  const pugi::char_t *buffer; // rcx
  __int64 v40; // rdx
  const pugi::char_t *v41; // rax
  __int64 v42; // rsi
  __int64 v43; // rcx
  double v44; // xmm0_8
  __int64 v45; // rcx
  unsigned __int8 *v46; // rax
  pugi::impl::`anonymous namespace'::xpath_memory_block *v47; // r14
  pugi::impl::`anonymous namespace'::xpath_memory_block *v48; // rdi
  __m128d v49; // xmm0
  __m128 size; // xmm0
  __m128i v51; // xmm0
  double v52; // xmm1_8
  pugi::impl::`anonymous namespace'::xpath_allocator *v53; // r13
  pugi::impl::`anonymous namespace'::xpath_memory_block *v54; // rbp
  size_t v55; // r15
  unsigned __int8 *v56; // rdx
  __int64 v57; // rsi
  unsigned __int8 *v58; // rcx
  __int64 v59; // rdx
  double v60; // xmm0_8
  __int64 v61; // rdx
  unsigned __int8 *v62; // rdx
  __int64 v63; // rsi
  unsigned __int8 *v64; // rcx
  __int64 v65; // rdx
  double v66; // xmm0_8
  __int64 v67; // rdx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v68; // rdi
  pugi::impl::`anonymous namespace'::xpath_memory_block *v69; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v70; // rdi
  __m128i v71; // xmm0
  pugi::impl::`anonymous namespace'::xpath_allocator *v72; // r14
  pugi::impl::`anonymous namespace'::xpath_memory_block *v73; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v74; // rbp
  pugi::impl::`anonymous namespace'::xpath_memory_block *v75; // rdi
  unsigned __int8 *v76; // rcx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v77; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v78; // rdi
  unsigned __int8 *v79; // rcx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v80; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v81; // rdi
  unsigned __int8 *v82; // rcx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v83; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v84; // rdi
  double xb; // [rsp+0h] [rbp-B8h]
  double xc; // [rsp+0h] [rbp-B8h]
  double xd; // [rsp+0h] [rbp-B8h]
  double xe; // [rsp+0h] [rbp-B8h]
  __m128d x; // [rsp+0h] [rbp-B8h]
  __m128d xa; // [rsp+0h] [rbp-B8h]
  pugi::impl::`anonymous namespace'::xpath_node_set_raw v92; // [rsp+18h] [rbp-A0h] BYREF
  pugi::impl::`anonymous namespace'::xpath_allocator *v93; // [rsp+38h] [rbp-80h]
  size_t v94; // [rsp+40h] [rbp-78h]
  pugi::impl::`anonymous namespace'::xpath_memory_block *v95; // [rsp+48h] [rbp-70h]
  __m128d v96; // [rsp+50h] [rbp-68h]
  const pugi::impl::`anonymous namespace'::xpath_stack *v97; // [rsp+68h] [rbp-50h]
  pugi::impl::`anonymous namespace'::xpath_string v98; // [rsp+70h] [rbp-48h] BYREF

  while ( 2 )
  {
    v4 = stack;
    switch ( this->_type )
    {
      case 9:
        xb = pugi::impl::`anonymous namespace'::xpath_ast_node::eval_number(this->_left, c, stack);
        return pugi::impl::`anonymous namespace'::xpath_ast_node::eval_number(this->_right, c, v4) + xb;
      case 0xA:
        v28 = pugi::impl::`anonymous namespace'::xpath_ast_node::eval_number(this->_left, c, stack);
        return v28 - pugi::impl::`anonymous namespace'::xpath_ast_node::eval_number(this->_right, c, v4);
      case 0xB:
        xe = pugi::impl::`anonymous namespace'::xpath_ast_node::eval_number(this->_left, c, stack);
        return pugi::impl::`anonymous namespace'::xpath_ast_node::eval_number(this->_right, c, v4) * xe;
      case 0xC:
        v29 = pugi::impl::`anonymous namespace'::xpath_ast_node::eval_number(this->_left, c, stack);
        return v29 / pugi::impl::`anonymous namespace'::xpath_ast_node::eval_number(this->_right, c, v4);
      case 0xD:
        xd = pugi::impl::`anonymous namespace'::xpath_ast_node::eval_number(this->_left, c, stack);
        v25 = pugi::impl::`anonymous namespace'::xpath_ast_node::eval_number(this->_right, c, v4);
        return fmod(xd, v25);
      case 0xE:
        return -pugi::impl::`anonymous namespace'::xpath_ast_node::eval_number(this->_left, c, stack);
      case 0x13:
        return this->_data.number;
      case 0x14:
        rettype = this->_rettype;
        if ( rettype != 2 )
          goto LABEL_62;
        string = this->_data.string;
        if ( *(_DWORD *)string == 2 )
          return *((double *)string + 2);
        else
          return NAN;
      case 0x15:
        size = (__m128)c->size;
        goto LABEL_57;
      case 0x16:
        size = (__m128)c->position;
LABEL_57:
        v51 = (__m128i)_mm_sub_pd(
                         (__m128d)_mm_unpacklo_ps(size, (__m128)xmmword_3E4930),
                         *(__m128d *)(&errorFunction.functor.data + 8));
        return *(double *)_mm_shuffle_epi32(v51, 78).m128i_i64 + *(double *)v51.m128i_i64;
      case 0x17:
        v19 = stack->result;
        root = stack->result->_root;
        root_size = stack->result->_root_size;
        pugi::impl::`anonymous namespace'::xpath_ast_node::eval_node_set(
          &v92,
          this->_left,
          c,
          stack,
          pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all);
        v22 = (char *)v92._end - (char *)v92._begin;
        v23 = v19->_root;
        while ( v23 != root )
        {
          v24 = v23;
          v23 = v23->next;
          off_2870850(v24);
        }
        end = v22 >> 4;
        goto LABEL_92;
      case 0x28:
        v19 = stack->result;
        root = stack->result->_root;
        root_size = stack->result->_root_size;
        pugi::impl::`anonymous namespace'::string_value(
          (pugi::impl::`anonymous namespace'::xpath_string *)&v92,
          &c->n,
          stack->result);
        if ( LOBYTE(v92._begin) )
          end = (size_t)v92._end;
        else
          end = strlen(*(const char **)&v92._type);
        v69 = v19->_root;
        while ( v69 != root )
        {
          v70 = v69;
          v69 = v69->next;
          off_2870850(v70);
        }
        goto LABEL_92;
      case 0x29:
        v19 = stack->result;
        root = stack->result->_root;
        root_size = stack->result->_root_size;
        pugi::impl::`anonymous namespace'::xpath_ast_node::eval_string(
          (pugi::impl::`anonymous namespace'::xpath_string *)&v92,
          this->_left,
          c,
          stack);
        if ( !LOBYTE(v92._begin) )
        {
          end = strlen(*(const char **)&v92._type);
          v27 = v19->_root;
          goto LABEL_86;
        }
        end = (size_t)v92._end;
        v27 = v19->_root;
        if ( v19->_root == root )
          goto LABEL_92;
        do
        {
          v68 = v27;
          v27 = v27->next;
          off_2870850(v68);
LABEL_86:
          ;
        }
        while ( v27 != root );
LABEL_92:
        v71 = (__m128i)_mm_sub_pd(
                         (__m128d)_mm_unpacklo_epi32((__m128i)end, (__m128i)xmmword_3E4930),
                         *(__m128d *)(&errorFunction.functor.data + 8));
        v6 = *(double *)_mm_shuffle_epi32(v71, 78).m128i_i64 + *(double *)v71.m128i_i64;
        v19->_root = root;
        v19->_root_size = root_size;
        return v6;
      case 0x32:
        v10 = stack->result;
        v11 = stack->result->_root;
        v12 = stack->result->_root_size;
        pugi::impl::`anonymous namespace'::string_value(
          (pugi::impl::`anonymous namespace'::xpath_string *)&v92,
          &c->n,
          stack->result);
        v13 = *(unsigned __int8 **)&v92._type;
        do
          v14 = *v13++;
        while ( (a7_0[v14] & 8) != 0 );
        v15 = v13 - 1;
        if ( (_BYTE)v14 == 45 )
          v15 = v13;
        v16 = v13[-((_BYTE)v14 != 45)];
        v17 = NAN;
        if ( !v16 )
          goto LABEL_106;
        if ( (unsigned __int64)(v16 - 48) > 9 )
        {
          if ( (_BYTE)v16 != 46 || (unsigned __int64)v15[1] - 48 >= 0xA )
            goto LABEL_106;
          goto LABEL_100;
        }
        do
          v18 = *++v15;
        while ( (unsigned __int64)(v18 - 48) < 0xA );
        if ( (_BYTE)v18 == 46 )
        {
          do
LABEL_100:
            v18 = *++v15;
          while ( (unsigned __int64)(v18 - 48) < 0xA );
        }
        if ( (a7_0[(unsigned __int8)v18] & 8) != 0 )
        {
          v76 = v15 + 1;
          do
            v18 = *v76++;
          while ( (a7_0[v18] & 8) != 0 );
        }
        if ( !(_BYTE)v18 )
          v17 = strtod(*(const char **)&v92._type, 0);
LABEL_106:
        x.m128d_f64[0] = v17;
        v77 = v10->_root;
        while ( v77 != v11 )
        {
          v78 = v77;
          v77 = v77->next;
          off_2870850(v78);
        }
        v10->_root = v11;
        v10->_root_size = v12;
        return x.m128d_f64[0];
      case 0x33:
        this = this->_left;
        continue;
      case 0x34:
        v32 = stack->result;
        v33 = stack->result->_root;
        v94 = stack->result->_root_size;
        left = this->_left;
        v93 = v32;
        v95 = v33;
        pugi::impl::`anonymous namespace'::xpath_ast_node::eval_node_set(
          &v92,
          left,
          c,
          stack,
          pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all);
        begin = v92._begin;
        if ( v92._begin == v92._end )
        {
          x.m128d_f64[0] = 0.0;
          goto LABEL_94;
        }
        x = 0;
        v97 = v4;
        while ( 1 )
        {
          v36 = v4->result;
          v37 = v4->result->_root;
          v38 = v4->result->_root_size;
          pugi::impl::`anonymous namespace'::string_value(&v98, begin, v4->result);
          buffer = v98._buffer;
          do
            v40 = *(unsigned __int8 *)buffer++;
          while ( (a7_0[v40] & 8) != 0 );
          v41 = buffer - 1;
          v42 = 0;
          if ( (_BYTE)v40 == 45 )
            v41 = buffer;
          LOBYTE(v42) = (_BYTE)v40 != 45;
          v43 = (unsigned __int8)buffer[-v42];
          v44 = NAN;
          if ( !v43 )
            goto LABEL_50;
          if ( (unsigned __int64)(v43 - 48) <= 9 )
            break;
          v44 = NAN;
          if ( (_BYTE)v43 == 46 )
          {
            v44 = NAN;
            if ( (unsigned __int64)*((unsigned __int8 *)v41 + 1) - 48 < 0xA )
              goto LABEL_44;
          }
LABEL_50:
          v96.m128d_f64[0] = v44;
          v47 = v36->_root;
          while ( v47 != v37 )
          {
            v48 = v47;
            v47 = v47->next;
            off_2870850(v48);
          }
          v49.m128d_f64[1] = x.m128d_f64[1];
          v49.m128d_f64[0] = x.m128d_f64[0] + v96.m128d_f64[0];
          x = v49;
          v36->_root = v37;
          v36->_root_size = v38;
          ++begin;
          v4 = v97;
          if ( begin == v92._end )
          {
LABEL_94:
            v72 = v93;
            v73 = v93->_root;
            v74 = v95;
            while ( v73 != v74 )
            {
              v75 = v73;
              v73 = v73->next;
              off_2870850(v75);
            }
            v72->_root = v74;
            v72->_root_size = v94;
            return x.m128d_f64[0];
          }
        }
        do
          v45 = *(unsigned __int8 *)++v41;
        while ( (unsigned __int64)(v45 - 48) < 0xA );
        if ( (_BYTE)v45 == 46 )
        {
          do
LABEL_44:
            v45 = *(unsigned __int8 *)++v41;
          while ( (unsigned __int64)(v45 - 48) < 0xA );
        }
        if ( (a7_0[(unsigned __int8)v45] & 8) != 0 )
        {
          v46 = (unsigned __int8 *)(v41 + 1);
          do
            v45 = *v46++;
          while ( (a7_0[v45] & 8) != 0 );
        }
        v44 = NAN;
        if ( !(_BYTE)v45 )
          v44 = strtod(v98._buffer, 0);
        goto LABEL_50;
      case 0x35:
        v3.m128d_f64[0] = pugi::impl::`anonymous namespace'::xpath_ast_node::eval_number(this->_left, c, stack);
        xa = v3;
        v3.m128d_f64[0] = floor(v3.m128d_f64[0]);
        goto LABEL_60;
      case 0x36:
        v3.m128d_f64[0] = pugi::impl::`anonymous namespace'::xpath_ast_node::eval_number(this->_left, c, stack);
        xa = v3;
        v3.m128d_f64[0] = ceil(v3.m128d_f64[0]);
LABEL_60:
        v52 = _mm_cmpord_sd(xa, xa).m128d_f64[0];
        *(_QWORD *)&v6 = ~*(_QWORD *)&v52 & *(_QWORD *)&xa.m128d_f64[0] | *(_QWORD *)&v3.m128d_f64[0] & *(_QWORD *)&v52;
        return v6;
      case 0x37:
        xc = pugi::impl::`anonymous namespace'::xpath_ast_node::eval_number(this->_left, c, stack);
        v3.m128d_f64[0] = ceil(xc);
        v96 = v3;
        v7 = floor(xc + 0.5);
        v8.m128d_f64[0] = 0.0;
        v9 = _mm_cmple_sd((__m128d)*(unsigned __int64 *)&xc, v8).m128d_f64[0];
        v8.m128d_f64[0] = _mm_cmple_sd((__m128d)0xBFE0000000000000LL, (__m128d)*(unsigned __int64 *)&xc).m128d_f64[0];
        *(_QWORD *)&v6 = ~*(_QWORD *)&v8.m128d_f64[0] & *(_QWORD *)&v7
                       | (~*(_QWORD *)&v9 & *(_QWORD *)&v7 | *(_QWORD *)&v96.m128d_f64[0] & *(_QWORD *)&v9)
                       & *(_QWORD *)&v8.m128d_f64[0];
        return v6;
      default:
        rettype = this->_rettype;
LABEL_62:
        if ( rettype != 1 )
        {
          if ( rettype != 3 )
          {
            v6 = 0.0;
            if ( rettype == 4 )
              return (double)pugi::impl::`anonymous namespace'::xpath_ast_node::eval_boolean(this, c, stack);
            return v6;
          }
          v53 = stack->result;
          v54 = stack->result->_root;
          v55 = stack->result->_root_size;
          pugi::impl::`anonymous namespace'::xpath_ast_node::eval_string(
            (pugi::impl::`anonymous namespace'::xpath_string *)&v92,
            this,
            c,
            stack);
          v56 = *(unsigned __int8 **)&v92._type;
          do
            v57 = *v56++;
          while ( (a7_0[v57] & 8) != 0 );
          v58 = v56 - 1;
          if ( (_BYTE)v57 == 45 )
            v58 = v56;
          v59 = v56[-((_BYTE)v57 != 45)];
          v60 = NAN;
          if ( !v59 )
            goto LABEL_119;
          if ( (unsigned __int64)(v59 - 48) > 9 )
          {
            if ( (_BYTE)v59 != 46 || (unsigned __int64)v58[1] - 48 >= 0xA )
            {
LABEL_119:
              x.m128d_f64[0] = v60;
              v80 = v53->_root;
              while ( v80 != v54 )
              {
                v81 = v80;
                v80 = v80->next;
                off_2870850(v81);
              }
LABEL_133:
              v53->_root = v54;
              v53->_root_size = v55;
              return x.m128d_f64[0];
            }
          }
          else
          {
            do
              v61 = *++v58;
            while ( (unsigned __int64)(v61 - 48) < 0xA );
            if ( (_BYTE)v61 != 46 )
              goto LABEL_114;
          }
          do
            v61 = *++v58;
          while ( (unsigned __int64)(v61 - 48) < 0xA );
LABEL_114:
          if ( (a7_0[(unsigned __int8)v61] & 8) != 0 )
          {
            v79 = v58 + 1;
            do
              v61 = *v79++;
            while ( (a7_0[v61] & 8) != 0 );
          }
          if ( !(_BYTE)v61 )
            v60 = strtod(*(const char **)&v92._type, 0);
          goto LABEL_119;
        }
        v53 = stack->result;
        v54 = stack->result->_root;
        v55 = stack->result->_root_size;
        pugi::impl::`anonymous namespace'::xpath_ast_node::eval_string(
          (pugi::impl::`anonymous namespace'::xpath_string *)&v92,
          this,
          c,
          stack);
        v62 = *(unsigned __int8 **)&v92._type;
        do
          v63 = *v62++;
        while ( (a7_0[v63] & 8) != 0 );
        v64 = v62 - 1;
        if ( (_BYTE)v63 == 45 )
          v64 = v62;
        v65 = v62[-((_BYTE)v63 != 45)];
        v66 = NAN;
        if ( !v65 )
          goto LABEL_130;
        if ( (unsigned __int64)(v65 - 48) > 9 )
        {
          if ( (_BYTE)v65 != 46 || (unsigned __int64)v64[1] - 48 >= 0xA )
          {
LABEL_130:
            x.m128d_f64[0] = v66;
            v83 = v53->_root;
            while ( v83 != v54 )
            {
              v84 = v83;
              v83 = v83->next;
              off_2870850(v84);
            }
            goto LABEL_133;
          }
        }
        else
        {
          do
            v67 = *++v64;
          while ( (unsigned __int64)(v67 - 48) < 0xA );
          if ( (_BYTE)v67 != 46 )
            goto LABEL_125;
        }
        do
          v67 = *++v64;
        while ( (unsigned __int64)(v67 - 48) < 0xA );
LABEL_125:
        if ( (a7_0[(unsigned __int8)v67] & 8) != 0 )
        {
          v82 = v64 + 1;
          do
            v67 = *v82++;
          while ( (a7_0[v67] & 8) != 0 );
        }
        if ( !(_BYTE)v67 )
          v66 = strtod(*(const char **)&v92._type, 0);
        goto LABEL_130;
    }
  }
}


// Address: 0x2530640 | Name: _ZNK4pugi11xpath_query15evaluate_stringERKNS_10xpath_nodeE
pugi::xpath_query *__fastcall pugi::xpath_query::evaluate_string(
        pugi::xpath_query *this,
        const pugi::xpath_node *a2,
        pugi::xpath_node *a3)
{
  pugi::impl::`anonymous namespace'::xpath_ast_node **root; // rax
  const pugi::char_t *buffer; // r14
  size_t length_heap; // r12
  char *v7; // r13
  _QWORD *v8; // rbx
  void *v9; // rdi
  _QWORD *v10; // rbx
  void *v11; // rdi
  std::bad_alloc *exception; // rbx
  struct _Unwind_Exception *v14; // rax
  struct _Unwind_Exception *v15; // r14
  _QWORD *v16; // rbx
  void *v17; // rdi
  _QWORD *v18; // rbx
  void *v19; // rdi
  pugi::impl::`anonymous namespace'::xpath_string v20; // [rsp+8h] [rbp-20D0h] BYREF
  pugi::impl::`anonymous namespace'::xpath_context c; // [rsp+20h] [rbp-20B8h] BYREF
  _QWORD v22[514]; // [rsp+48h] [rbp-2090h] BYREF
  _QWORD v23[514]; // [rsp+1058h] [rbp-1080h] BYREF
  void *ptr[3]; // [rsp+2068h] [rbp-70h] BYREF
  void *v25[3]; // [rsp+2080h] [rbp-58h] BYREF
  pugi::impl::`anonymous namespace'::xpath_stack stack; // [rsp+2098h] [rbp-40h] BYREF
  _BYTE v27[48]; // [rsp+20A8h] [rbp-30h] BYREF

  root = (pugi::impl::`anonymous namespace'::xpath_ast_node **)a2->_node._root;
  if ( !a2->_node._root )
  {
    *(_OWORD *)&this->_impl = 0;
    this->_result.offset = 0;
    return this;
  }
  c.n = *a3;
  *(_OWORD *)&c.position = xmmword_3E95F0;
  ptr[0] = v22;
  ptr[1] = 0;
  ptr[2] = v27;
  v25[0] = v23;
  v25[1] = 0;
  v25[2] = v27;
  v27[0] = 0;
  v23[0] = 0;
  v22[0] = 0;
  v23[1] = 4096;
  v22[1] = 4096;
  stack.result = (pugi::impl::`anonymous namespace'::xpath_allocator *)ptr;
  stack.temp = (pugi::impl::`anonymous namespace'::xpath_allocator *)v25;
  pugi::impl::`anonymous namespace'::xpath_ast_node::eval_string(&v20, *root, &c, &stack);
  if ( v27[0] )
  {
    exception = (std::bad_alloc *)__cxa_allocate_exception(8u);
    std::bad_alloc::bad_alloc(exception);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::bad_alloc,
      (void (*)(void *))&std::bad_alloc::~bad_alloc);
  }
  buffer = v20._buffer;
  if ( v20._uses_heap )
    length_heap = v20._length_heap;
  else
    length_heap = strlen(v20._buffer);
  *(_OWORD *)&this->_impl = 0;
  this->_result.offset = 0;
  if ( length_heap >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(this);
    v15 = v14;
    v16 = ptr[0];
    while ( *v16 )
    {
      v17 = v16;
      v16 = (_QWORD *)*v16;
      off_2870850(v17);
    }
    v18 = v25[0];
    while ( *v18 )
    {
      v19 = v18;
      v18 = (_QWORD *)*v18;
      off_2870850(v19);
    }
    _Unwind_Resume(v15);
  }
  if ( length_heap >= 0x17 )
  {
    v7 = (char *)operator new((length_heap + 16) & 0xFFFFFFFFFFFFFFF0LL);
    this->_result.offset = (ptrdiff_t)v7;
    this->_impl = (void *)((length_heap + 16) & 0xFFFFFFFFFFFFFFF0LL | 1);
    this->_result.error = (const char *)length_heap;
    goto LABEL_12;
  }
  LOBYTE(this->_impl) = 2 * length_heap;
  v7 = (char *)&this->_impl + 1;
  if ( length_heap )
LABEL_12:
    memcpy(v7, buffer, length_heap);
  v7[length_heap] = 0;
  v8 = ptr[0];
  while ( *v8 )
  {
    v9 = v8;
    v8 = (_QWORD *)*v8;
    off_2870850(v9);
  }
  v10 = v25[0];
  while ( *v10 )
  {
    v11 = v10;
    v10 = (_QWORD *)*v10;
    off_2870850(v11);
  }
  return this;
}


// Address: 0x25308e0 | Name: _ZN4pugi4impl12_GLOBAL__N_114xpath_ast_node11eval_stringERKNS1_13xpath_contextERKNS1_11xpath_stackE
pugi::impl::`anonymous namespace'::xpath_string *__fastcall pugi::impl::`anonymous namespace'::xpath_ast_node::eval_string(
        pugi::impl::`anonymous namespace'::xpath_string *__return_ptr retstr,
        pugi::impl::`anonymous namespace'::xpath_ast_node *this,
        const pugi::impl::`anonymous namespace'::xpath_context *c,
        const pugi::impl::`anonymous namespace'::xpath_stack *stack)
{
  pugi::impl::`anonymous namespace'::xpath_string *v6; // r15
  const char *string; // rax
  const boost::function0<void>_0 *v8; // r12
  char v9; // cl
  size_t v10; // rax
  pugi::impl::`anonymous namespace'::xpath_allocator *v11; // rax
  pugi::impl::`anonymous namespace'::xpath_memory_block *v12; // r14
  size_t v13; // r13
  pugi::impl::`anonymous namespace'::xpath_allocator *temp; // r13
  size_t v15; // rcx
  pugi::impl::`anonymous namespace'::xpath_ast_node *right; // rax
  __int64 i; // r15
  __int64 v18; // r14
  size_t v19; // rax
  bool v20; // cc
  __int64 v21; // r13
  pugi::impl::`anonymous namespace'::xpath_memory_block **v22; // rax
  pugi::impl::`anonymous namespace'::xpath_allocator *v23; // rax
  pugi::impl::`anonymous namespace'::xpath_allocator *v24; // r14
  pugi::impl::`anonymous namespace'::xpath_memory_block *v25; // r13
  __int64 v26; // rbx
  const char *buffer; // rbp
  char *v28; // rax
  const boost::function0<void>_0 *v29; // rdx
  char *v30; // r12
  size_t length_heap; // rax
  char rettype; // al
  const pugi::char_t *v33; // rax
  const pugi::char_t *v34; // rax
  pugi::impl::`anonymous namespace'::xpath_allocator *v35; // r14
  pugi::impl::`anonymous namespace'::xpath_memory_block *root; // r13
  size_t root_size; // rbp
  pugi::xpath_node *v38; // rbx
  pugi::xpath_node *v39; // r12
  pugi::xpath_node *type; // rdx
  pugi::xml_attribute_struct *v41; // rax
  pugi::xml_node_struct *v42; // rcx
  pugi::impl::`anonymous namespace'::xpath_allocator *v43; // r13
  pugi::impl::`anonymous namespace'::xpath_memory_block *v44; // rbp
  char *v46; // r12
  char *v47; // rax
  const boost::function0<void>_0 *v48; // rdx
  pugi::impl::`anonymous namespace'::xpath_allocator *v49; // rsi
  size_t v50; // rbx
  unsigned __int64 v51; // r14
  pugi::impl::`anonymous namespace'::xpath_memory_block *v52; // r15
  size_t v53; // rcx
  __int64 v54; // rcx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v55; // rax
  boost::function0<void>_0 *data; // r15
  const pugi::xpath_node *v57; // rdx
  pugi::xpath_node *begin; // rbx
  pugi::xpath_node *end; // r12
  const char *v60; // r15
  pugi::xml_attribute *p_attribute; // r12
  pugi::xpath_node *v62; // rcx
  _QWORD *p_header; // rax
  const char *v64; // rax
  const char *v65; // rbx
  char *v66; // rax
  bool v67; // zf
  _QWORD *v68; // rax
  const char *v69; // rcx
  const pugi::xpath_node *v70; // rdx
  pugi::xpath_node *v71; // rbx
  pugi::xpath_node *v72; // r15
  const boost::function0<void>_0 *name; // r12
  pugi::xml_attribute *v74; // r15
  pugi::xpath_node *v75; // rcx
  pugi::impl::`anonymous namespace'::xpath_allocator *v76; // r13
  pugi::impl::`anonymous namespace'::xpath_memory_block *v77; // r14
  size_t v78; // rax
  const boost::function0<void>_0 *v79; // r13
  pugi::char_t *v80; // rcx
  const boost::function0<void>_0 *v81; // rcx
  char v82; // al
  size_t v83; // r12
  char v84; // al
  size_t v85; // rcx
  bool v86; // al
  const pugi::char_t *v87; // rdx
  char v88; // al
  char *v89; // rcx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v90; // r14
  pugi::impl::`anonymous namespace'::xpath_ast_node *v91; // rbx
  _QWORD *v92; // r13
  size_t *v93; // rbp
  __int64 v94; // r14
  __int64 v95; // rbx
  const pugi::impl::`anonymous namespace'::xpath_stack *v96; // r12
  size_t v97; // rax
  unsigned __int64 v98; // r14
  pugi::impl::`anonymous namespace'::xpath_allocator *v99; // r14
  size_t v100; // rax
  unsigned __int64 v101; // rbp
  pugi::impl::`anonymous namespace'::xpath_memory_block *v102; // r13
  size_t v103; // rcx
  __int64 v104; // r15
  pugi::impl::`anonymous namespace'::xpath_memory_block *v105; // rax
  boost::function0<void>_0 *v106; // r13
  pugi::impl::`anonymous namespace'::xpath_allocator *v107; // r14
  pugi::xpath_node *v108; // r15
  unsigned __int64 v109; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v110; // r12
  size_t v111; // rcx
  __int64 v112; // rbp
  pugi::impl::`anonymous namespace'::xpath_memory_block *v113; // rax
  boost::function0<void>_0 *v114; // r12
  pugi::xpath_node *v115; // r15
  unsigned __int64 v116; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v117; // r12
  size_t v118; // rcx
  __int64 v119; // rbp
  pugi::impl::`anonymous namespace'::xpath_memory_block *v120; // rax
  boost::function0<void>_0 *v121; // r12
  double v122; // xmm0_8
  pugi::impl::`anonymous namespace'::xpath_allocator *v123; // r14
  const pugi::xpath_node *v124; // rdx
  pugi::xpath_node *v125; // rbx
  pugi::xpath_node *v126; // r12
  pugi::xml_attribute_struct *v127; // rax
  const pugi::char_t *v128; // rdx
  pugi::xml_attribute *v129; // r12
  pugi::xpath_node *v130; // rcx
  double v131; // xmm0_8
  double v132; // xmm0_8
  const boost::function0<void>_0 *v133; // r12
  __m128i v134; // xmm1
  double v135; // xmm1_8
  unsigned __int64 v136; // rax
  const boost::function0<void>_0 *v137; // rsi
  char v138; // al
  char *v139; // rbx
  size_t v140; // rbp
  pugi::impl::`anonymous namespace'::xpath_memory_block *v141; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v142; // rdi
  double v143; // xmm0_8
  double v144; // xmm0_8
  const boost::function0<void>_0 *v145; // r12
  double v146; // xmm0_8
  char v147; // cl
  size_t v148; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v149; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v150; // rdi
  pugi::impl::`anonymous namespace'::xpath_allocator *v151; // r12
  pugi::xpath_node *v152; // r15
  unsigned __int64 v153; // rbp
  pugi::impl::`anonymous namespace'::xpath_memory_block *v154; // rbx
  size_t v155; // rcx
  __int64 v156; // r13
  pugi::impl::`anonymous namespace'::xpath_memory_block *v157; // rbx
  double *p_alignment; // rbx
  const pugi::char_t *v159; // rcx
  const boost::function0<void>_0 *v160; // r12
  const boost::function0<void>_0 *v161; // rbx
  size_t v162; // rbx
  unsigned __int64 v163; // rbp
  pugi::impl::`anonymous namespace'::xpath_memory_block *v164; // r15
  size_t v165; // rcx
  __int64 v166; // rcx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v167; // rax
  boost::function0<void>_0 *v168; // r15
  char v169; // al
  pugi::impl::`anonymous namespace'::xpath_allocator *v170; // rbp
  pugi::impl::`anonymous namespace'::xpath_memory_block *v171; // rax
  size_t v172; // rdx
  __int64 v173; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block **v174; // rax
  const boost::function0<void>_0 *v175; // rax
  boost::function0<void>_0 *v176; // rcx
  __int64 v177; // rdx
  __int64 v178; // rsi
  pugi::xpath_node *v179; // rbp
  char v180; // cl
  char *v181; // rax
  const pugi::char_t *v182; // rsi
  char *v183; // rdx
  unsigned __int64 v184; // rcx
  unsigned __int8 vtable; // bl
  const boost::function0<void>_0 *v186; // rcx
  unsigned __int8 *v187; // rdx
  unsigned __int8 *v188; // rcx
  __int64 v189; // rsi
  const boost::function0<void>_0 *v190; // rsi
  unsigned __int8 v191; // bl
  unsigned __int8 *v192; // rdx
  unsigned __int8 *v193; // rcx
  __int64 v194; // rsi
  bool *v195; // rax
  const char *v196; // rbx
  size_t v197; // r13
  size_t v198; // rax
  pugi::char_t v199; // r15
  pugi::char_t *v200; // r12
  pugi::char_t *v201; // rbp
  char *v202; // rax
  size_t v203; // rax
  pugi::impl::`anonymous namespace'::xpath_memory_block *v204; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v205; // rdi
  const pugi::impl::`anonymous namespace'::document_order_comparator *v206; // rbp
  bool v207; // al
  const pugi::impl::`anonymous namespace'::document_order_comparator *v208; // rbp
  bool v209; // al
  const pugi::impl::`anonymous namespace'::document_order_comparator *v210; // rbp
  bool v211; // al
  bool *v212; // rax
  pugi::impl::`anonymous namespace'::xpath_memory_block *v213; // rbx
  __m128i v214; // xmm2
  double v215; // xmm1_8
  double v216; // xmm2_8
  unsigned __int64 v217; // rax
  unsigned __int64 v218; // rcx
  const void *v219; // rsi
  __int64 v220; // r15
  char *v221; // rdi
  char v222; // bl
  char *v223; // rdi
  char *v224; // rdi
  char v225; // bl
  char *v226; // rdi
  char *v227; // rdx
  char v228; // bl
  char *v229; // rdx
  size_t v230; // rcx
  char v231; // dl
  bool *error; // rcx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v233; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v234; // rdi
  bool *v235; // rax
  pugi::impl::`anonymous namespace'::xpath_memory_block *v236; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v237; // rdi
  bool *v238; // rax
  bool *v239; // rax
  pugi::impl::`anonymous namespace'::xpath_memory_block *v240; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v241; // rdi
  void *attr; // rax
  const char *v243; // rax
  char *v244; // rax
  const pugi::char_t *v245; // rax
  pugi::impl::`anonymous namespace'::xpath_memory_block *v246; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v247; // rdi
  pugi::impl::`anonymous namespace'::xpath_memory_block *v248; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v249; // rdi
  const pugi::impl::`anonymous namespace'::document_order_comparator *v250; // rbp
  bool v251; // al
  unsigned __int64 v252; // r13
  pugi::impl::`anonymous namespace'::xpath_memory_block *v253; // r15
  size_t v254; // rcx
  __int64 v255; // rcx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v256; // rax
  pugi::impl::`anonymous namespace'::xpath_memory_block::$2293554139FDBCF2FAD765D012A12719 *v257; // r15
  bool *v259; // rax
  pugi::impl::`anonymous namespace'::xpath_memory_block *v260; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v261; // rdi
  pugi::impl::`anonymous namespace'::xpath_allocator *v262; // rdx
  unsigned __int64 v263; // rbp
  pugi::impl::`anonymous namespace'::xpath_memory_block *v264; // r15
  size_t v265; // rcx
  __int64 v266; // rcx
  pugi::impl::`anonymous namespace'::xpath_memory_block **v267; // rax
  boost::function0<void>_0 *v268; // r15
  char *v269; // r15
  pugi::impl::`anonymous namespace'::xpath_memory_block *v270; // rdi
  char *v271; // rbx
  int v272; // r12d
  pugi::impl::`anonymous namespace'::xpath_node_set_raw *v273; // rax
  char *v274; // rbp
  int v275; // r13d
  pugi::impl::`anonymous namespace'::xpath_node_set_raw *v276; // rbx
  _BYTE *v277; // rbx
  bool *v278; // rax
  size_t v279; // rax
  __int64 v280; // rcx
  unsigned __int64 v281; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v282; // r15
  size_t v283; // rcx
  __int64 v284; // r13
  pugi::impl::`anonymous namespace'::xpath_memory_block *v285; // rax
  pugi::char_t *v286; // r15
  pugi::char_t *v287; // rbx
  int v288; // r12d
  char v289; // al
  char v290; // cl
  pugi::char_t *v291; // rdi
  __int64 v292; // r13
  char v293; // al
  char *v294; // rbp
  size_t v295; // rdi
  bool v296; // al
  bool *v297; // rax
  bool *v298; // rax
  pugi::impl::`anonymous namespace'::xpath_string *v300; // [rsp+0h] [rbp-C8h]
  size_t n; // [rsp+8h] [rbp-C0h]
  size_t nb; // [rsp+8h] [rbp-C0h]
  const pugi::impl::`anonymous namespace'::xpath_stack *nc; // [rsp+8h] [rbp-C0h]
  const pugi::impl::`anonymous namespace'::xpath_stack *nd; // [rsp+8h] [rbp-C0h]
  size_t ne; // [rsp+8h] [rbp-C0h]
  pugi::impl::`anonymous namespace'::xpath_allocator *ng; // [rsp+8h] [rbp-C0h]
  const pugi::char_t *nh; // [rsp+8h] [rbp-C0h]
  size_t ni; // [rsp+8h] [rbp-C0h]
  size_t nj; // [rsp+8h] [rbp-C0h]
  size_t nk; // [rsp+8h] [rbp-C0h]
  pugi::impl::`anonymous namespace'::xpath_allocator *nl; // [rsp+8h] [rbp-C0h]
  void *src; // [rsp+10h] [rbp-B8h]
  pugi::impl::`anonymous namespace'::xpath_memory_block *srca; // [rsp+10h] [rbp-B8h]
  void *srcb; // [rsp+10h] [rbp-B8h]
  double srcc; // [rsp+10h] [rbp-B8h]
  void *srcd; // [rsp+10h] [rbp-B8h]
  char *srce; // [rsp+10h] [rbp-B8h]
  pugi::impl::`anonymous namespace'::xpath_allocator *v321; // [rsp+18h] [rbp-B0h]
  size_t v322; // [rsp+18h] [rbp-B0h]
  pugi::impl::`anonymous namespace'::xpath_allocator *v323; // [rsp+18h] [rbp-B0h]
  pugi::impl::`anonymous namespace'::xpath_allocator *v324; // [rsp+18h] [rbp-B0h]
  __int64 v325; // [rsp+18h] [rbp-B0h]
  _QWORD *v326; // [rsp+20h] [rbp-A8h]
  __int64 v327; // [rsp+20h] [rbp-A8h]
  size_t v328; // [rsp+20h] [rbp-A8h]
  __int64 v329; // [rsp+20h] [rbp-A8h]
  pugi::impl::`anonymous namespace'::xpath_allocator *v330; // [rsp+20h] [rbp-A8h]
  pugi::impl::`anonymous namespace'::xpath_string v331; // [rsp+28h] [rbp-A0h] BYREF
  pugi::impl::`anonymous namespace'::xpath_string v332; // [rsp+40h] [rbp-88h] BYREF
  size_t v333; // [rsp+58h] [rbp-70h]
  pugi::impl::`anonymous namespace'::xpath_stack v334; // [rsp+60h] [rbp-68h] BYREF
  pugi::impl::`anonymous namespace'::xpath_node_set_raw v335; // [rsp+70h] [rbp-58h] BYREF
  unsigned __int64 v336; // [rsp+90h] [rbp-38h]

  v6 = retstr;
  v336 = __readfsqword(0x28u);
  switch ( this->_type )
  {
    case 0x12:
      string = this->_data.string;
      goto LABEL_341;
    case 0x14:
      rettype = this->_rettype;
      if ( rettype != 3 )
        goto LABEL_73;
      v33 = this->_data.string;
      if ( *(_DWORD *)v33 == 3 )
        v34 = (const pugi::char_t *)*((_QWORD *)v33 + 2);
      else
        v34 = 0;
      v159 = (const pugi::char_t *)&uri_string;
      if ( v34 )
        v159 = v34;
      retstr->_buffer = v159;
      goto LABEL_342;
    case 0x19:
      p_header = &c->n._attribute._attr->header;
      if ( p_header || (p_header = &c->n._node._root->header) != 0 )
      {
        v64 = (const char *)p_header[1];
        v65 = (const char *)&uri_string;
        if ( v64 )
          v65 = v64;
      }
      else
      {
        v65 = (const char *)&uri_string;
      }
      v66 = strchr(v65, 58);
      v67 = v66 == 0;
      string = v66 + 1;
      if ( v67 )
        string = v65;
      goto LABEL_341;
    case 0x1A:
      v35 = stack->result;
      root = stack->result->_root;
      root_size = stack->result->_root_size;
      pugi::impl::`anonymous namespace'::xpath_ast_node::eval_node_set(
        &v335,
        this->_left,
        c,
        stack,
        pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_first);
      begin = v335._begin;
      end = v335._end;
      v60 = (const char *)&uri_string;
      if ( v335._begin == v335._end )
        goto LABEL_308;
      if ( v335._type )
      {
        if ( v335._type == pugi::xpath_node_set::type_t::type_sorted_reverse )
        {
          v62 = v335._end - 1;
          p_attribute = &v335._end[-1]._attribute;
        }
        else
        {
          if ( v335._type != pugi::xpath_node_set::type_t::type_sorted )
            goto LABEL_308;
          p_attribute = &v335._begin->_attribute;
          v62 = v335._begin;
        }
      }
      else
      {
        nj = root_size;
        v208 = (const pugi::impl::`anonymous namespace'::document_order_comparator *)&v335._begin[1];
        if ( &v335._begin[1] == v335._end )
        {
          v62 = v335._begin;
        }
        else
        {
          do
          {
            v209 = pugi::impl::`anonymous namespace'::document_order_comparator::operator()(v208, begin, v57);
            v62 = (pugi::xpath_node *)v208;
            if ( !v209 )
              v62 = begin;
            v208 += 16;
            begin = v62;
          }
          while ( end != (pugi::xpath_node *)v208 );
        }
        p_attribute = &v62->_attribute;
        root_size = nj;
      }
      attr = p_attribute->_attr;
      if ( p_attribute->_attr || (attr = v62->_node._root) != 0 )
      {
        v243 = (const char *)*((_QWORD *)attr + 1);
        v60 = (const char *)&uri_string;
        if ( v243 )
          v60 = v243;
      }
LABEL_308:
      v244 = strchr(v60, 58);
      v67 = v244 == 0;
      v245 = v244 + 1;
      if ( v67 )
        v245 = v60;
      v6 = retstr;
      retstr->_buffer = v245;
      retstr->_uses_heap = 0;
      retstr->_length_heap = 0;
      v246 = v35->_root;
      while ( v246 != root )
      {
        v247 = v246;
        v246 = v246->next;
        off_2870850(v247);
      }
      goto LABEL_322;
    case 0x1B:
      *(pugi::xpath_node *)&v335._type = c->n;
      string = pugi::impl::`anonymous namespace'::namespace_uri((const pugi::xpath_node *)&v335);
      goto LABEL_341;
    case 0x1C:
      v35 = stack->result;
      root = stack->result->_root;
      root_size = stack->result->_root_size;
      pugi::impl::`anonymous namespace'::xpath_ast_node::eval_node_set(
        &v335,
        this->_left,
        c,
        stack,
        pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_first);
      v38 = v335._begin;
      v39 = v335._end;
      if ( v335._begin == v335._end )
      {
        v41 = 0;
        v42 = 0;
      }
      else
      {
        type = (pugi::xpath_node *)(unsigned int)v335._type;
        if ( v335._type )
        {
          if ( v335._type == pugi::xpath_node_set::type_t::type_sorted_reverse )
          {
            v42 = v335._end[-1]._node._root;
            v41 = v335._end[-1]._attribute._attr;
          }
          else
          {
            v41 = 0;
            v42 = 0;
            if ( v335._type == pugi::xpath_node_set::type_t::type_sorted )
            {
              v42 = v335._begin->_node._root;
              v41 = v335._begin->_attribute._attr;
            }
          }
        }
        else
        {
          ni = root_size;
          v206 = (const pugi::impl::`anonymous namespace'::document_order_comparator *)&v335._begin[1];
          if ( &v335._begin[1] == v335._end )
          {
            type = v335._begin;
          }
          else
          {
            do
            {
              v207 = pugi::impl::`anonymous namespace'::document_order_comparator::operator()(v206, v38, type);
              type = (pugi::xpath_node *)v206;
              if ( !v207 )
                type = v38;
              v206 += 16;
              v38 = type;
            }
            while ( v39 != (pugi::xpath_node *)v206 );
          }
          v42 = type->_node._root;
          v41 = type->_attribute._attr;
          root_size = ni;
        }
      }
      v332._buffer = (const pugi::char_t *)v42;
      *(_QWORD *)&v332._uses_heap = v41;
      retstr->_buffer = pugi::impl::`anonymous namespace'::namespace_uri((const pugi::xpath_node *)&v332);
      retstr->_uses_heap = 0;
      retstr->_length_heap = 0;
      v240 = v35->_root;
      while ( v240 != root )
      {
        v241 = v240;
        v240 = v240->next;
        off_2870850(v241);
      }
      goto LABEL_322;
    case 0x1D:
      v68 = &c->n._attribute._attr->header;
      if ( !v68 )
      {
        v68 = &c->n._node._root->header;
        if ( !c->n._node._root )
          goto LABEL_80;
      }
      v69 = (const char *)v68[1];
      string = (const char *)&uri_string;
      if ( v69 )
        string = v69;
      goto LABEL_341;
    case 0x1E:
      v35 = stack->result;
      root = stack->result->_root;
      root_size = stack->result->_root_size;
      pugi::impl::`anonymous namespace'::xpath_ast_node::eval_node_set(
        &v335,
        this->_left,
        c,
        stack,
        pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_first);
      v71 = v335._begin;
      v72 = v335._end;
      name = &uri_string;
      if ( v335._begin == v335._end )
        goto LABEL_318;
      if ( v335._type )
      {
        if ( v335._type == pugi::xpath_node_set::type_t::type_sorted_reverse )
        {
          v75 = v335._end - 1;
          v74 = &v335._end[-1]._attribute;
        }
        else
        {
          if ( v335._type != pugi::xpath_node_set::type_t::type_sorted )
          {
LABEL_318:
            v6 = retstr;
            goto LABEL_319;
          }
          v74 = &v335._begin->_attribute;
          v75 = v335._begin;
        }
      }
      else
      {
        nk = root_size;
        v210 = (const pugi::impl::`anonymous namespace'::document_order_comparator *)&v335._begin[1];
        if ( &v335._begin[1] == v335._end )
        {
          v75 = v335._begin;
        }
        else
        {
          do
          {
            v211 = pugi::impl::`anonymous namespace'::document_order_comparator::operator()(v210, v71, v70);
            v75 = (pugi::xpath_node *)v210;
            if ( !v211 )
              v75 = v71;
            v210 += 16;
            v71 = v75;
          }
          while ( v72 != (pugi::xpath_node *)v210 );
        }
        v74 = &v75->_attribute;
        root_size = nk;
      }
      if ( v74->_attr )
      {
        name = &uri_string;
        if ( v74->_attr->name )
          name = (const boost::function0<void>_0 *)v74->_attr->name;
        goto LABEL_318;
      }
      v6 = retstr;
      if ( v75->_node._root )
      {
        name = &uri_string;
        if ( v75->_node._root->name )
          name = (const boost::function0<void>_0 *)v75->_node._root->name;
      }
LABEL_319:
      v6->_buffer = (const pugi::char_t *)name;
      v6->_uses_heap = 0;
      v6->_length_heap = 0;
      v248 = v35->_root;
      while ( v248 != root )
      {
        v249 = v248;
        v248 = v248->next;
        off_2870850(v249);
      }
LABEL_322:
      v35->_root = root;
      v35->_root_size = root_size;
      return v6;
    case 0x1F:
      pugi::impl::`anonymous namespace'::string_value(retstr, &c->n, stack->result);
      return v6;
    case 0x20:
      pugi::impl::`anonymous namespace'::xpath_ast_node::eval_string(retstr, this->_left, c, stack);
      return v6;
    case 0x21:
      temp = stack->temp;
      srca = temp->_root;
      v15 = temp->_root_size;
      right = this->_right;
      for ( i = 1; right; right = right->_next )
        ++i;
      v18 = 24 * i;
      v19 = 24 * i + v15;
      v20 = v19 <= srca->capacity;
      v321 = temp;
      v333 = temp->_root_size;
      if ( v20 )
      {
        v89 = (char *)srca + v15;
        temp->_root_size = v19;
        v23 = temp;
        v326 = v89 + 16;
        v90 = srca;
        if ( v89 != (char *)-16LL )
        {
LABEL_82:
          v332._buffer = (const pugi::char_t *)v23;
          nd = stack;
          *(_QWORD *)&v332._uses_heap = stack->result;
          pugi::impl::`anonymous namespace'::xpath_ast_node::eval_string(
            (pugi::impl::`anonymous namespace'::xpath_string *)&v335,
            this->_left,
            c,
            (const pugi::impl::`anonymous namespace'::xpath_stack *)&v332);
          v326[2] = v335._end;
          *(_OWORD *)v326 = *(_OWORD *)&v335._type;
          v91 = this->_right;
          if ( v91 )
          {
            v92 = v326 + 3;
            do
            {
              pugi::impl::`anonymous namespace'::xpath_ast_node::eval_string(
                (pugi::impl::`anonymous namespace'::xpath_string *)&v335,
                v91,
                c,
                (const pugi::impl::`anonymous namespace'::xpath_stack *)&v332);
              v92[2] = v335._end;
              *(_OWORD *)v92 = *(_OWORD *)&v335._type;
              v91 = v91->_next;
              v92 += 3;
            }
            while ( v91 );
          }
          if ( i )
          {
            v93 = v326 + 2;
            v94 = 0;
            v95 = i;
            v96 = nd;
            do
            {
              if ( *((_BYTE *)v93 - 8) )
                v97 = *v93;
              else
                v97 = strlen((const char *)*(v93 - 2));
              v94 += v97;
              v93 += 3;
              --v95;
            }
            while ( v95 );
            v98 = (v94 + 8) & 0xFFFFFFFFFFFFFFF8LL;
          }
          else
          {
            v98 = 8;
            v96 = stack;
          }
          v170 = v96->result;
          v171 = v96->result->_root;
          v172 = v96->result->_root_size;
          temp = v321;
          if ( v172 + v98 <= v171->capacity )
          {
            v170->_root_size = v172 + v98;
            v175 = (const boost::function0<void>_0 *)&v171->data[v172];
            if ( v175 )
            {
LABEL_160:
              v176 = (boost::function0<void>_0 *)v175;
              v90 = srca;
              if ( i )
              {
                v177 = i & 1;
                if ( i == 1 )
                {
                  v178 = 0;
                  v176 = (boost::function0<void>_0 *)v175;
                }
                else
                {
                  v220 = i - v177;
                  v178 = 0;
                  v176 = (boost::function0<void>_0 *)v175;
                  do
                  {
                    v221 = (char *)v326[3 * v178];
                    v222 = *v221;
                    if ( *v221 )
                    {
                      v223 = v221 + 1;
                      do
                      {
                        LOBYTE(v176->vtable) = v222;
                        v176 = (boost::function0<void>_0 *)((char *)v176 + 1);
                        v222 = *v223++;
                      }
                      while ( v222 );
                    }
                    v224 = (char *)v326[3 * (v178 | 1)];
                    v225 = *v224;
                    if ( *v224 )
                    {
                      v226 = v224 + 1;
                      do
                      {
                        LOBYTE(v176->vtable) = v225;
                        v176 = (boost::function0<void>_0 *)((char *)v176 + 1);
                        v225 = *v226++;
                      }
                      while ( v225 );
                    }
                    v178 += 2;
                    v220 -= 2;
                  }
                  while ( v220 );
                  if ( !v177 )
                    goto LABEL_272;
                }
                v227 = (char *)v326[3 * v178];
                v228 = *v227;
                if ( *v227 )
                {
                  v229 = v227 + 1;
                  do
                  {
                    LOBYTE(v176->vtable) = v228;
                    v176 = (boost::function0<void>_0 *)((char *)v176 + 1);
                    v228 = *v229++;
                  }
                  while ( v228 );
                }
              }
LABEL_272:
              LOBYTE(v176->vtable) = 0;
              v230 = (char *)v176 - (char *)v175;
              v231 = 1;
              v6 = retstr;
              goto LABEL_277;
            }
            v231 = 0;
            v175 = &uri_string;
            v230 = 0;
            v6 = retstr;
            v90 = srca;
          }
          else
          {
            v173 = 4096;
            if ( v98 + 1024 > 0x1000 )
              v173 = v98 + 1024;
            v174 = (pugi::impl::`anonymous namespace'::xpath_memory_block **)off_2870858(v173 + 16);
            if ( v174 )
            {
              *v174 = v170->_root;
              v174[1] = (pugi::impl::`anonymous namespace'::xpath_memory_block *)v173;
              v170->_root = (pugi::impl::`anonymous namespace'::xpath_memory_block *)v174;
              v170->_root_size = v98;
              v175 = (const boost::function0<void>_0 *)(v174 + 2);
              goto LABEL_160;
            }
            error = v170->_error;
            v175 = &uri_string;
            v6 = retstr;
            v90 = srca;
            if ( error )
              *error = 1;
            v231 = 0;
            v230 = 0;
          }
LABEL_277:
          v6->_buffer = (const pugi::char_t *)v175;
          v6->_uses_heap = v231;
          v6->_length_heap = v230;
LABEL_278:
          v233 = temp->_root;
          while ( v233 != v90 )
          {
            v234 = v233;
            v233 = v233->next;
            off_2870850(v234);
          }
          temp->_root = v90;
          temp->_root_size = v333;
          return v6;
        }
      }
      else
      {
        v21 = 4096;
        if ( (unsigned __int64)(v18 + 1024) > 0x1000 )
          v21 = v18 + 1024;
        v22 = (pugi::impl::`anonymous namespace'::xpath_memory_block **)off_2870858(v21 + 16);
        if ( v22 )
        {
          *v22 = v321->_root;
          v22[1] = (pugi::impl::`anonymous namespace'::xpath_memory_block *)v21;
          v321->_root = (pugi::impl::`anonymous namespace'::xpath_memory_block *)v22;
          v321->_root_size = v18;
          v326 = v22 + 2;
          v23 = stack->temp;
          goto LABEL_82;
        }
        temp = v321;
        v195 = v321->_error;
        v90 = srca;
        if ( v195 )
          *v195 = 1;
      }
      v6 = retstr;
      retstr->_buffer = (const pugi::char_t *)&uri_string;
      retstr->_uses_heap = 0;
      retstr->_length_heap = 0;
      goto LABEL_278;
    case 0x24:
      v43 = stack->temp;
      v44 = v43->_root;
      nb = v43->_root_size;
      v331._buffer = (const pugi::char_t *)v43;
      *(_QWORD *)&v331._uses_heap = stack->result;
      pugi::impl::`anonymous namespace'::xpath_ast_node::eval_string(
        (pugi::impl::`anonymous namespace'::xpath_string *)&v335,
        this->_left,
        c,
        (const pugi::impl::`anonymous namespace'::xpath_stack *)&v331);
      pugi::impl::`anonymous namespace'::xpath_ast_node::eval_string(
        &v332,
        this->_right,
        c,
        (const pugi::impl::`anonymous namespace'::xpath_stack *)&v331);
      v46 = *(char **)&v335._type;
      v47 = strstr(*(const char **)&v335._type, v332._buffer);
      v48 = &uri_string;
      if ( !v47 || v46 == v47 )
      {
        v88 = 0;
        v50 = 0;
        goto LABEL_286;
      }
      v49 = stack->result;
      v50 = v47 - v46;
      v51 = (v47 - v46 + 8) & 0xFFFFFFFFFFFFFFF8LL;
      v52 = v49->_root;
      v53 = v49->_root_size;
      if ( v53 + v51 <= v49->_root->capacity )
      {
        v49->_root_size = v53 + v51;
        data = (boost::function0<void>_0 *)&v52->data[v53];
        if ( data )
          goto LABEL_164;
      }
      else
      {
        v54 = 4096;
        if ( v51 + 1024 > 0x1000 )
          v54 = v51 + 1024;
        v327 = v54;
        v55 = (pugi::impl::`anonymous namespace'::xpath_memory_block *)off_2870858(v54 + 16);
        v48 = &uri_string;
        if ( v55 )
        {
          v55->next = v49->_root;
          v55->capacity = v327;
          v49->_root = v55;
          v49->_root_size = v51;
          data = (boost::function0<void>_0 *)v55->data;
LABEL_164:
          memcpy(data, v46, v50);
          *((_BYTE *)&data->vtable + v50) = 0;
          v88 = 1;
          v48 = data;
          goto LABEL_285;
        }
        v235 = v49->_error;
        if ( v235 )
          *v235 = 1;
      }
      v88 = 0;
      v50 = 0;
LABEL_285:
      v6 = retstr;
LABEL_286:
      v6->_buffer = (const pugi::char_t *)v48;
      v6->_uses_heap = v88;
      v6->_length_heap = v50;
      v236 = v43->_root;
      while ( v236 != v44 )
      {
        v237 = v236;
        v236 = v236->next;
        off_2870850(v237);
      }
      v43->_root = v44;
      v43->_root_size = nb;
      return v6;
    case 0x25:
      v24 = stack->temp;
      v25 = v24->_root;
      srcb = (void *)v24->_root_size;
      v331._buffer = (const pugi::char_t *)v24;
      *(_QWORD *)&v331._uses_heap = stack->result;
      pugi::impl::`anonymous namespace'::xpath_ast_node::eval_string(
        (pugi::impl::`anonymous namespace'::xpath_string *)&v335,
        this->_left,
        c,
        (const pugi::impl::`anonymous namespace'::xpath_stack *)&v331);
      pugi::impl::`anonymous namespace'::xpath_ast_node::eval_string(
        &v332,
        this->_right,
        c,
        (const pugi::impl::`anonymous namespace'::xpath_stack *)&v331);
      v26 = *(_QWORD *)&v335._type;
      buffer = v332._buffer;
      v28 = strstr(*(const char **)&v335._type, v332._buffer);
      v29 = &uri_string;
      if ( !v28 )
        goto LABEL_151;
      v30 = v28;
      if ( v332._uses_heap )
      {
        length_heap = v332._length_heap;
      }
      else
      {
        length_heap = strlen(buffer);
        v29 = &uri_string;
      }
      v160 = (const boost::function0<void>_0 *)&v30[length_heap];
      if ( !LOBYTE(v335._begin) )
      {
        v169 = 0;
        v29 = v160;
        v162 = 0;
        goto LABEL_348;
      }
      v161 = (const boost::function0<void>_0 *)((char *)v335._end + v26);
      if ( v160 == v161 )
      {
LABEL_151:
        v169 = 0;
        v162 = 0;
        goto LABEL_348;
      }
      v162 = (char *)v161 - (char *)v160;
      v163 = (v162 + 8) & 0xFFFFFFFFFFFFFFF8LL;
      v164 = stack->result->_root;
      v165 = stack->result->_root_size;
      if ( v165 + v163 <= v164->capacity )
      {
        stack->result->_root_size = v165 + v163;
        v168 = (boost::function0<void>_0 *)&v164->data[v165];
        if ( v168 )
          goto LABEL_259;
      }
      else
      {
        ng = stack->result;
        v166 = 4096;
        if ( v163 + 1024 > 0x1000 )
          v166 = v163 + 1024;
        v329 = v166;
        v167 = (pugi::impl::`anonymous namespace'::xpath_memory_block *)off_2870858(v166 + 16);
        v29 = &uri_string;
        if ( v167 )
        {
          v167->next = ng->_root;
          v167->capacity = v329;
          ng->_root = v167;
          ng->_root_size = v163;
          v168 = (boost::function0<void>_0 *)v167->data;
LABEL_259:
          memcpy(v168, v160, v162);
          *((_BYTE *)&v168->vtable + v162) = 0;
          v169 = 1;
          v29 = v168;
          goto LABEL_347;
        }
        v259 = ng->_error;
        if ( v259 )
          *v259 = 1;
      }
      v169 = 0;
      v162 = 0;
LABEL_347:
      v6 = retstr;
LABEL_348:
      v6->_buffer = (const pugi::char_t *)v29;
      v6->_uses_heap = v169;
      v6->_length_heap = v162;
      v260 = v24->_root;
      while ( v260 != v25 )
      {
        v261 = v260;
        v260 = v260->next;
        off_2870850(v261);
      }
      goto LABEL_365;
    case 0x26:
      v11 = stack->temp;
      v12 = v11->_root;
      src = (void *)v11->_root_size;
      n = (size_t)v11;
      v332._buffer = (const pugi::char_t *)v11;
      *(_QWORD *)&v332._uses_heap = stack->result;
      pugi::impl::`anonymous namespace'::xpath_ast_node::eval_string(
        (pugi::impl::`anonymous namespace'::xpath_string *)&v335,
        this->_left,
        c,
        (const pugi::impl::`anonymous namespace'::xpath_stack *)&v332);
      if ( LOBYTE(v335._begin) )
        v13 = (size_t)v335._end;
      else
        v13 = strlen(*(const char **)&v335._type);
      v131 = pugi::impl::`anonymous namespace'::xpath_ast_node::eval_number(this->_right, c, stack);
      v132 = floor(v131 + 0.5);
      *(double *)&v331._buffer = v132;
      v133 = &uri_string;
      v134 = (__m128i)_mm_sub_pd(
                        (__m128d)_mm_unpacklo_epi32((__m128i)(v13 + 1), (__m128i)xmmword_3E4930),
                        *(__m128d *)(&errorFunction.functor.data + 8));
      if ( v132 >= *(double *)_mm_shuffle_epi32(v134, 78).m128i_i64 + *(double *)v134.m128i_i64 )
        goto LABEL_120;
      v135 = fmax(1.0, v132);
      v136 = (unsigned int)(int)v135;
      if ( v135 >= 9.223372036854776e18 )
        v136 = (unsigned int)(int)(v135 - 9.223372036854776e18) ^ 0x8000000000000000LL;
      v137 = (const boost::function0<void>_0 *)(*(_QWORD *)&v335._type + v136 - 1);
      if ( !LOBYTE(v335._begin) )
      {
        v138 = 0;
        v133 = v137;
        goto LABEL_121;
      }
      if ( (pugi::xpath_node *)(v136 - 1) == v335._end )
      {
LABEL_120:
        v138 = 0;
LABEL_121:
        v139 = 0;
        v140 = n;
        goto LABEL_122;
      }
      v139 = (char *)&v335._end->_node._root - v136 + 1;
      v252 = (unsigned __int64)(v139 + 8) & 0xFFFFFFFFFFFFFFF8LL;
      v253 = stack->result->_root;
      v254 = stack->result->_root_size;
      if ( v254 + v252 <= v253->capacity )
      {
        v269 = (char *)v253 + v254;
        stack->result->_root_size = v254 + v252;
        v67 = v269 + 16 == 0;
        v257 = (pugi::impl::`anonymous namespace'::xpath_memory_block::$2293554139FDBCF2FAD765D012A12719 *)(v269 + 16);
        v140 = n;
        if ( !v67 )
          goto LABEL_358;
      }
      else
      {
        v330 = stack->result;
        v255 = 4096;
        if ( v252 + 1024 > 0x1000 )
          v255 = v252 + 1024;
        v333 = v255;
        v256 = (pugi::impl::`anonymous namespace'::xpath_memory_block *)off_2870858(v255 + 16);
        v140 = n;
        if ( v256 )
        {
          v256->next = v330->_root;
          v256->capacity = v333;
          v330->_root = v256;
          v330->_root_size = v252;
          v257 = (pugi::impl::`anonymous namespace'::xpath_memory_block::$2293554139FDBCF2FAD765D012A12719 *)v256->data;
LABEL_358:
          memcpy(v257, v137, (size_t)v139);
          v139[(_QWORD)v257] = 0;
          v138 = 1;
          v133 = (const boost::function0<void>_0 *)v257;
          goto LABEL_375;
        }
        v278 = v330->_error;
        if ( v278 )
          *v278 = 1;
      }
      v138 = 0;
      v139 = 0;
LABEL_375:
      v6 = retstr;
LABEL_122:
      v6->_buffer = (const pugi::char_t *)v133;
      v6->_uses_heap = v138;
      v6->_length_heap = (size_t)v139;
      v141 = *(pugi::impl::`anonymous namespace'::xpath_memory_block **)v140;
      while ( v141 != v12 )
      {
        v142 = v141;
        v141 = v141->next;
        off_2870850(v142);
      }
      *(_QWORD *)v140 = v12;
      *(_QWORD *)(v140 + 8) = src;
      return v6;
    case 0x27:
      v76 = stack->temp;
      v77 = v76->_root;
      v328 = v76->_root_size;
      v332._buffer = (const pugi::char_t *)v76;
      *(_QWORD *)&v332._uses_heap = stack->result;
      pugi::impl::`anonymous namespace'::xpath_ast_node::eval_string(
        (pugi::impl::`anonymous namespace'::xpath_string *)&v335,
        this->_left,
        c,
        (const pugi::impl::`anonymous namespace'::xpath_stack *)&v332);
      nc = stack;
      if ( LOBYTE(v335._begin) )
        v78 = (size_t)v335._end;
      else
        v78 = strlen(*(const char **)&v335._type);
      v322 = v78;
      v143 = pugi::impl::`anonymous namespace'::xpath_ast_node::eval_number(this->_right, c, stack);
      srcc = floor(v143 + 0.5);
      v144 = pugi::impl::`anonymous namespace'::xpath_ast_node::eval_number(this->_right->_next, c, stack);
      v145 = &uri_string;
      v146 = floor(v144 + 0.5) + srcc;
      *(double *)&v331._buffer = v146;
      v148 = 0;
      v147 = 0;
      if ( srcc >= v146 )
        goto LABEL_131;
      v214 = (__m128i)_mm_sub_pd(
                        (__m128d)_mm_unpacklo_epi32((__m128i)(v322 + 1), (__m128i)xmmword_3E4930),
                        *(__m128d *)(&errorFunction.functor.data + 8));
      v215 = *(double *)_mm_shuffle_epi32(v214, 78).m128i_i64 + *(double *)v214.m128i_i64;
      if ( srcc >= v215 || v146 < 1.0 )
        goto LABEL_131;
      v216 = fmax(1.0, srcc);
      v217 = (unsigned int)(int)v216;
      if ( v216 >= 9.223372036854776e18 )
        v217 = (unsigned int)(int)(v216 - 9.223372036854776e18) ^ 0x8000000000000000LL;
      v218 = (unsigned int)(int)v146;
      if ( v146 >= 9.223372036854776e18 )
        v218 = (unsigned int)(int)(v146 - 9.223372036854776e18) ^ 0x8000000000000000LL;
      if ( v146 >= v215 )
        v218 = v322 + 1;
      v219 = (const void *)(*(_QWORD *)&v335._type + v217 - 1);
      if ( v218 == v322 + 1 && !LOBYTE(v335._begin) )
      {
        v147 = 0;
        v145 = (const boost::function0<void>_0 *)(*(_QWORD *)&v335._type + v217 - 1);
        goto LABEL_130;
      }
      if ( v217 - 1 == v218 - 1 )
      {
        v147 = 0;
LABEL_130:
        v148 = 0;
        goto LABEL_131;
      }
      v262 = stack->result;
      v148 = v218 - v217;
      v263 = (v218 - v217 + 8) & 0xFFFFFFFFFFFFFFF8LL;
      v264 = nc->result->_root;
      v265 = nc->result->_root_size;
      if ( v265 + v263 <= v264->capacity )
      {
        v262->_root_size = v265 + v263;
        v268 = (boost::function0<void>_0 *)&v264->data[v265];
        if ( v268 )
          goto LABEL_402;
      }
      else
      {
        nl = nc->result;
        v266 = 4096;
        if ( v263 + 1024 > 0x1000 )
          v266 = v263 + 1024;
        v325 = v266;
        v267 = (pugi::impl::`anonymous namespace'::xpath_memory_block **)off_2870858(v266 + 16);
        if ( v267 )
        {
          *v267 = nl->_root;
          v267[1] = (pugi::impl::`anonymous namespace'::xpath_memory_block *)v325;
          nl->_root = (pugi::impl::`anonymous namespace'::xpath_memory_block *)v267;
          nl->_root_size = v263;
          v268 = (boost::function0<void>_0 *)(v267 + 2);
LABEL_402:
          memcpy(v268, v219, v148);
          *((_BYTE *)&v268->vtable + v148) = 0;
          v147 = 1;
          v145 = v268;
          goto LABEL_415;
        }
        v298 = nl->_error;
        if ( v298 )
          *v298 = 1;
      }
      v147 = 0;
      v148 = 0;
LABEL_415:
      v6 = retstr;
LABEL_131:
      v6->_buffer = (const pugi::char_t *)v145;
      v6->_uses_heap = v147;
      v6->_length_heap = v148;
      v149 = v76->_root;
      while ( v149 != v77 )
      {
        v150 = v149;
        v149 = v149->next;
        off_2870850(v150);
      }
      goto LABEL_220;
    case 0x2A:
      pugi::impl::`anonymous namespace'::string_value(
        (pugi::impl::`anonymous namespace'::xpath_string *)&v335,
        &c->n,
        stack->result);
      v79 = *(const boost::function0<void>_0 **)&v335._type;
      if ( LOBYTE(v335._begin) )
      {
        if ( !*(_QWORD *)&v335._type )
          goto LABEL_70;
        goto LABEL_177;
      }
      v300 = retstr;
      v107 = stack->result;
      v108 = (pugi::xpath_node *)strlen(*(const char **)&v335._type);
      v109 = (unsigned __int64)&v108->_attribute & 0xFFFFFFFFFFFFFFF8LL;
      v110 = v107->_root;
      v111 = v107->_root_size;
      if ( v109 + v111 <= v107->_root->capacity )
      {
        v107->_root_size = v109 + v111;
        v114 = (boost::function0<void>_0 *)&v110->data[v111];
        if ( !v114 )
          goto LABEL_240;
        goto LABEL_176;
      }
      v112 = 4096;
      if ( v109 + 1024 > 0x1000 )
        v112 = v109 + 1024;
      v113 = (pugi::impl::`anonymous namespace'::xpath_memory_block *)off_2870858(v112 + 16);
      if ( v113 )
      {
        v113->next = v107->_root;
        v113->capacity = v112;
        v107->_root = v113;
        v107->_root_size = v109;
        v114 = (boost::function0<void>_0 *)v113->data;
LABEL_176:
        memcpy(v114, v79, (size_t)v108);
        *((_BYTE *)&v108->_node._root + (_QWORD)v114) = 0;
        *(_QWORD *)&v335._type = v114;
        LOBYTE(v335._begin) = 1;
        v335._end = v108;
        v79 = v114;
        v6 = retstr;
LABEL_177:
        vtable = (unsigned __int8)v79->vtable;
        v186 = v79;
        if ( !LOBYTE(v79->vtable) )
          goto LABEL_199;
        v187 = (unsigned __int8 *)v79;
        v188 = (unsigned __int8 *)v79;
        while ( 1 )
        {
          if ( (a7_0[vtable] & 8) != 0 )
          {
            do
              v189 = *++v188;
            while ( (a7_0[v189] & 8) != 0 );
            vtable = 32;
            v190 = v79;
            if ( v187 == (unsigned __int8 *)v79 )
              goto LABEL_184;
          }
          else
          {
            ++v188;
          }
          *v187 = vtable;
          v190 = (const boost::function0<void>_0 *)(v187 + 1);
LABEL_184:
          vtable = *v188;
          v187 = (unsigned __int8 *)v190;
          if ( !*v188 )
            goto LABEL_196;
        }
      }
      goto LABEL_241;
    case 0x2B:
      pugi::impl::`anonymous namespace'::xpath_ast_node::eval_string(
        (pugi::impl::`anonymous namespace'::xpath_string *)&v335,
        this->_left,
        c,
        stack);
      v79 = *(const boost::function0<void>_0 **)&v335._type;
      if ( LOBYTE(v335._begin) )
      {
        if ( !*(_QWORD *)&v335._type )
        {
LABEL_70:
          v79 = &uri_string;
          goto LABEL_71;
        }
        goto LABEL_188;
      }
      v300 = retstr;
      v107 = stack->result;
      v115 = (pugi::xpath_node *)strlen(*(const char **)&v335._type);
      v116 = (unsigned __int64)&v115->_attribute & 0xFFFFFFFFFFFFFFF8LL;
      v117 = v107->_root;
      v118 = v107->_root_size;
      if ( v116 + v118 <= v107->_root->capacity )
      {
        v107->_root_size = v116 + v118;
        v121 = (boost::function0<void>_0 *)&v117->data[v118];
        if ( v121 )
          goto LABEL_187;
LABEL_240:
        v84 = 0;
        v79 = &uri_string;
        v85 = 0;
        v6 = v300;
      }
      else
      {
        v119 = 4096;
        if ( v116 + 1024 > 0x1000 )
          v119 = v116 + 1024;
        v120 = (pugi::impl::`anonymous namespace'::xpath_memory_block *)off_2870858(v119 + 16);
        if ( v120 )
        {
          v120->next = v107->_root;
          v120->capacity = v119;
          v107->_root = v120;
          v107->_root_size = v116;
          v121 = (boost::function0<void>_0 *)v120->data;
LABEL_187:
          memcpy(v121, v79, (size_t)v115);
          *((_BYTE *)&v115->_node._root + (_QWORD)v121) = 0;
          *(_QWORD *)&v335._type = v121;
          LOBYTE(v335._begin) = 1;
          v335._end = v115;
          v79 = v121;
          v6 = retstr;
LABEL_188:
          v191 = (unsigned __int8)v79->vtable;
          v186 = v79;
          if ( !LOBYTE(v79->vtable) )
          {
LABEL_199:
            LOBYTE(v186->vtable) = 0;
            v85 = (char *)v186 - (char *)v79;
            v84 = 1;
            goto LABEL_200;
          }
          v192 = (unsigned __int8 *)v79;
          v193 = (unsigned __int8 *)v79;
          while ( 1 )
          {
            if ( (a7_0[v191] & 8) != 0 )
            {
              do
                v194 = *++v193;
              while ( (a7_0[v194] & 8) != 0 );
              v191 = 32;
              v190 = v79;
              if ( v192 == (unsigned __int8 *)v79 )
                goto LABEL_195;
            }
            else
            {
              ++v193;
            }
            *v192 = v191;
            v190 = (const boost::function0<void>_0 *)(v192 + 1);
LABEL_195:
            v191 = *v193;
            v192 = (unsigned __int8 *)v190;
            if ( !*v193 )
            {
LABEL_196:
              v186 = v79;
              if ( v190 != v79 )
              {
                v186 = (const boost::function0<void>_0 *)((char *)v190 - 1);
                if ( (a7_0[*((unsigned __int8 *)&v190[-1].functor.data + 23)] & 8) == 0 )
                  v186 = v190;
              }
              goto LABEL_199;
            }
          }
        }
LABEL_241:
        v212 = v107->_error;
        v79 = &uri_string;
        v6 = v300;
        if ( v212 )
          *v212 = 1;
LABEL_71:
        v84 = 0;
        v85 = 0;
      }
LABEL_200:
      v6->_buffer = (const pugi::char_t *)v79;
      v6->_uses_heap = v84;
      v6->_length_heap = v85;
      return v6;
    case 0x2C:
      v76 = stack->temp;
      v77 = v76->_root;
      v328 = v76->_root_size;
      v334.result = v76;
      v334.temp = stack->result;
      pugi::impl::`anonymous namespace'::xpath_ast_node::eval_string(
        (pugi::impl::`anonymous namespace'::xpath_string *)&v335,
        this->_left,
        c,
        stack);
      pugi::impl::`anonymous namespace'::xpath_ast_node::eval_string(&v332, this->_right, c, &v334);
      pugi::impl::`anonymous namespace'::xpath_ast_node::eval_string(&v331, this->_right->_next, c, &v334);
      v80 = *(pugi::char_t **)&v335._type;
      if ( LOBYTE(v335._begin) )
      {
        if ( !*(_QWORD *)&v335._type )
        {
          v81 = &uri_string;
LABEL_67:
          v82 = 0;
          v83 = 0;
          goto LABEL_217;
        }
      }
      else
      {
        v151 = stack->result;
        srcd = *(void **)&v335._type;
        v152 = (pugi::xpath_node *)strlen(*(const char **)&v335._type);
        v153 = (unsigned __int64)&v152->_attribute & 0xFFFFFFFFFFFFFFF8LL;
        v154 = v151->_root;
        v155 = v151->_root_size;
        if ( v155 + v153 <= v151->_root->capacity )
        {
          v151->_root_size = v155 + v153;
          p_alignment = (double *)&v154->data[v155];
          if ( !p_alignment )
          {
            v82 = 0;
            v81 = &uri_string;
            v83 = 0;
            v6 = retstr;
            goto LABEL_217;
          }
        }
        else
        {
          v323 = v76;
          v156 = 4096;
          if ( v153 + 1024 > 0x1000 )
            v156 = v153 + 1024;
          v157 = (pugi::impl::`anonymous namespace'::xpath_memory_block *)off_2870858(v156 + 16);
          if ( !v157 )
          {
            v239 = v151->_error;
            v81 = &uri_string;
            v6 = retstr;
            v76 = v323;
            if ( v239 )
              *v239 = 1;
            goto LABEL_67;
          }
          v157->next = v151->_root;
          v157->capacity = v156;
          v151->_root = v157;
          v151->_root_size = v153;
          p_alignment = &v157->alignment;
          v76 = v323;
        }
        memcpy(p_alignment, srcd, (size_t)v152);
        *((_BYTE *)&v152->_node._root + (_QWORD)p_alignment) = 0;
        *(_QWORD *)&v335._type = p_alignment;
        LOBYTE(v335._begin) = 1;
        v335._end = v152;
        v80 = (pugi::char_t *)p_alignment;
      }
      v324 = v76;
      v196 = v332._buffer;
      srce = v80;
      nh = v331._buffer;
      if ( v331._uses_heap )
      {
        v197 = v331._length_heap;
      }
      else
      {
        v198 = strlen(v331._buffer);
        v80 = srce;
        v197 = v198;
      }
      v199 = *v80;
      v200 = v80;
      if ( *v80 )
      {
        v200 = srce;
        v201 = srce + 1;
        while ( 1 )
        {
          v202 = strchr(v196, v199);
          if ( !v202 )
            goto LABEL_214;
          v203 = v202 - v196;
          if ( v203 < v197 )
            break;
LABEL_215:
          v199 = *v201++;
          if ( !v199 )
            goto LABEL_216;
        }
        v199 = nh[v203];
LABEL_214:
        *v200++ = v199;
        goto LABEL_215;
      }
LABEL_216:
      *v200 = 0;
      v81 = (const boost::function0<void>_0 *)srce;
      v83 = v200 - srce;
      v82 = 1;
      v6 = retstr;
      v76 = v324;
LABEL_217:
      v6->_buffer = (const pugi::char_t *)v81;
      v6->_uses_heap = v82;
      v6->_length_heap = v83;
      v204 = v76->_root;
      while ( v204 != v77 )
      {
        v205 = v204;
        v204 = v204->next;
        off_2870850(v205);
      }
LABEL_220:
      v76->_root = v77;
      v76->_root_size = v328;
      return v6;
    case 0x3A:
      pugi::impl::`anonymous namespace'::xpath_ast_node::eval_string(
        (pugi::impl::`anonymous namespace'::xpath_string *)&v335,
        this->_left,
        c,
        stack);
      v8 = *(const boost::function0<void>_0 **)&v335._type;
      if ( LOBYTE(v335._begin) )
      {
        if ( !*(_QWORD *)&v335._type )
        {
          v8 = &uri_string;
LABEL_6:
          v9 = 0;
          v10 = 0;
          goto LABEL_174;
        }
      }
      else
      {
        v99 = stack->result;
        v100 = strlen(*(const char **)&v335._type);
        v101 = (v100 + 8) & 0xFFFFFFFFFFFFFFF8LL;
        v102 = v99->_root;
        v103 = v99->_root_size;
        if ( v103 + v101 <= v99->_root->capacity )
        {
          v99->_root_size = v103 + v101;
          v106 = (boost::function0<void>_0 *)&v102->data[v103];
          if ( !v106 )
          {
            v9 = 0;
            v8 = &uri_string;
            v10 = 0;
LABEL_174:
            v6->_buffer = (const pugi::char_t *)v8;
            v6->_uses_heap = v9;
            v6->_length_heap = v10;
            return v6;
          }
        }
        else
        {
          ne = v100;
          v104 = 4096;
          if ( v101 + 1024 > 0x1000 )
            v104 = v101 + 1024;
          v105 = (pugi::impl::`anonymous namespace'::xpath_memory_block *)off_2870858(v104 + 16);
          if ( !v105 )
          {
            v238 = v99->_error;
            v8 = &uri_string;
            v6 = retstr;
            if ( v238 )
              *v238 = 1;
            goto LABEL_6;
          }
          v105->next = v99->_root;
          v105->capacity = v104;
          v99->_root = v105;
          v99->_root_size = v101;
          v106 = (boost::function0<void>_0 *)v105->data;
          v6 = retstr;
          v100 = ne;
        }
        v179 = (pugi::xpath_node *)v100;
        memcpy(v106, v8, v100);
        *((_BYTE *)&v179->_node._root + (_QWORD)v106) = 0;
        *(_QWORD *)&v335._type = v106;
        LOBYTE(v335._begin) = 1;
        v335._end = v179;
        v8 = v106;
      }
      v180 = (char)v8->vtable;
      v181 = (char *)v8;
      if ( LOBYTE(v8->vtable) )
      {
        v182 = this->_data.string;
        v183 = (char *)&v8->vtable + 1;
        v181 = (char *)v8;
        do
        {
          if ( v180 < 0 )
          {
            *v181++ = v180;
          }
          else
          {
            v184 = (unsigned __int8)v182[v180];
            *v181 = v184;
            v181 += (v184 >> 7) ^ 1;
          }
          v180 = *v183++;
        }
        while ( v180 );
      }
      *v181 = 0;
      v10 = v181 - (char *)v8;
      v9 = 1;
      goto LABEL_174;
    default:
      rettype = this->_rettype;
LABEL_73:
      if ( rettype != 1 )
      {
        if ( rettype != 2 )
        {
          if ( rettype == 4 )
          {
            v86 = pugi::impl::`anonymous namespace'::xpath_ast_node::eval_boolean(this, c, stack);
            v87 = "false";
            if ( v86 )
              v87 = "true";
            retstr->_buffer = v87;
            goto LABEL_342;
          }
LABEL_80:
          string = (const char *)&uri_string;
LABEL_341:
          retstr->_buffer = string;
LABEL_342:
          retstr->_uses_heap = 0;
          retstr->_length_heap = 0;
          return v6;
        }
        v122 = pugi::impl::`anonymous namespace'::xpath_ast_node::eval_number(this, c, stack);
        v123 = stack->result;
        *(double *)&v335._type = v122;
        if ( v122 == 0.0 )
        {
          string = "0";
          goto LABEL_341;
        }
        if ( *(double *)&v335._type + *(double *)&v335._type == *(double *)&v335._type )
        {
          string = "-Infinity";
          if ( v122 > 0.0 )
            string = "Infinity";
          goto LABEL_341;
        }
        snprintf((char *)&v335, 0x20u, "%.*e", 15, v122);
        v271 = strchr((const char *)&v335, 101);
        v272 = strtol(v271 + 1, 0, 10);
        v273 = (pugi::impl::`anonymous namespace'::xpath_node_set_raw *)((char *)&v335._type + 1);
        if ( LOBYTE(v335._type) != 45 )
          v273 = &v335;
        v274 = (char *)&v273->_type + 1;
        BYTE1(v273->_type) = *((_BYTE *)&v335._type + (LOBYTE(v335._type) == 45));
        v275 = v272 + 1;
        v276 = (pugi::impl::`anonymous namespace'::xpath_node_set_raw *)(v271 - 1);
        while ( v273 != v276 )
        {
          v67 = LOBYTE(v276->_type) == 48;
          v276 = (pugi::impl::`anonymous namespace'::xpath_node_set_raw *)((char *)v276 - 1);
          if ( !v67 )
          {
            v277 = (char *)&v276->_type + 2;
            goto LABEL_377;
          }
        }
        v277 = (char *)&v273->_type + 1;
LABEL_377:
        *v277 = 0;
        v279 = strlen((const char *)&v335);
        v280 = (unsigned int)~v272;
        if ( v272 >= -1 )
          v280 = (unsigned int)v275;
        v281 = (v280 + v279 + 11) & 0xFFFFFFFFFFFFFFF8LL;
        v282 = v123->_root;
        v283 = v123->_root_size;
        if ( v281 + v283 <= v123->_root->capacity )
        {
          v123->_root_size = v281 + v283;
          v286 = &v282->data[v283];
          if ( v286 )
          {
LABEL_385:
            v287 = v286;
            if ( v122 < 0.0 )
            {
              v287 = v286 + 1;
              *v286 = 45;
            }
            if ( v272 < 0 )
            {
              *v287++ = 48;
              if ( *v274 )
              {
LABEL_395:
                *v287 = 46;
                v291 = v287 + 1;
                if ( v275 < 0 )
                {
                  v292 = (unsigned int)~v275;
                  memset(v291, 48, v292 + 1);
                  v291 = &v287[v292 + 2];
                }
                v293 = *v274;
                if ( *v274 )
                {
                  v294 = v274 + 1;
                  do
                  {
                    *v291++ = v293;
                    v293 = *v294++;
                  }
                  while ( v293 );
                }
                goto LABEL_405;
              }
            }
            else
            {
              v288 = v272 + 2;
              do
              {
                v289 = *v274;
                if ( *v274 )
                  ++v274;
                v290 = 48;
                if ( v289 )
                  v290 = v289;
                *v287++ = v290;
                --v288;
              }
              while ( v288 > 1 );
              v275 = v288 - 1;
              if ( *v274 )
                goto LABEL_395;
            }
            v291 = v287;
LABEL_405:
            *v291 = 0;
            v295 = v291 - v286;
            v296 = 1;
LABEL_411:
            retstr->_buffer = v286;
            v6 = retstr;
            retstr->_uses_heap = v296;
            retstr->_length_heap = v295;
            return v6;
          }
          v296 = 0;
          v286 = (pugi::char_t *)&uri_string;
        }
        else
        {
          v284 = 4096;
          if ( v281 + 1024 > 0x1000 )
            v284 = v281 + 1024;
          v285 = (pugi::impl::`anonymous namespace'::xpath_memory_block *)off_2870858(v284 + 16);
          if ( v285 )
          {
            v285->next = v123->_root;
            v285->capacity = v284;
            v123->_root = v285;
            v123->_root_size = v281;
            v286 = v285->data;
            v275 = v272 + 1;
            goto LABEL_385;
          }
          v297 = v123->_error;
          v286 = (pugi::char_t *)&uri_string;
          if ( v297 )
            *v297 = 1;
          v296 = 0;
        }
        v295 = 0;
        goto LABEL_411;
      }
      v24 = stack->temp;
      v25 = v24->_root;
      srcb = (void *)v24->_root_size;
      v332._buffer = (const pugi::char_t *)v24;
      *(_QWORD *)&v332._uses_heap = stack->result;
      pugi::impl::`anonymous namespace'::xpath_ast_node::eval_node_set(
        &v335,
        this,
        c,
        (const pugi::impl::`anonymous namespace'::xpath_stack *)&v332,
        pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_first);
      v125 = v335._begin;
      v126 = v335._end;
      if ( v335._begin == v335._end )
      {
        retstr->_buffer = (const pugi::char_t *)&uri_string;
        retstr->_uses_heap = 0;
        retstr->_length_heap = 0;
        v213 = v24->_root;
        if ( v24->_root == v25 )
          goto LABEL_365;
        goto LABEL_364;
      }
      if ( v335._type )
      {
        if ( v335._type == pugi::xpath_node_set::type_t::type_sorted_reverse )
        {
          v130 = v335._end - 1;
          v129 = &v335._end[-1]._attribute;
        }
        else
        {
          v127 = 0;
          v128 = 0;
          if ( v335._type != pugi::xpath_node_set::type_t::type_sorted )
            goto LABEL_362;
          v129 = &v335._begin->_attribute;
          v130 = v335._begin;
        }
      }
      else
      {
        v250 = (const pugi::impl::`anonymous namespace'::document_order_comparator *)&v335._begin[1];
        if ( &v335._begin[1] == v335._end )
        {
          v130 = v335._begin;
        }
        else
        {
          do
          {
            v251 = pugi::impl::`anonymous namespace'::document_order_comparator::operator()(v250, v125, v124);
            v130 = (pugi::xpath_node *)v250;
            if ( !v251 )
              v130 = v125;
            v250 += 16;
            v125 = v130;
          }
          while ( v126 != (pugi::xpath_node *)v250 );
        }
        v129 = &v130->_attribute;
      }
      v128 = (const pugi::char_t *)v130->_node._root;
      v127 = v129->_attr;
LABEL_362:
      v331._buffer = v128;
      *(_QWORD *)&v331._uses_heap = v127;
      pugi::impl::`anonymous namespace'::string_value(retstr, (const pugi::xpath_node *)&v331, stack->result);
      v213 = v24->_root;
      while ( v213 != v25 )
      {
LABEL_364:
        v270 = v213;
        v213 = v213->next;
        off_2870850(v270);
      }
LABEL_365:
      v24->_root = v25;
      v24->_root_size = (size_t)srcb;
      return v6;
  }
}


// Address: 0x2532850 | Name: _ZNK4pugi11xpath_query15evaluate_stringEPcmRKNS_10xpath_nodeE
size_t __fastcall pugi::xpath_query::evaluate_string(
        const pugi::xpath_query *this,
        pugi::char_t *buffer,
        size_t capacity,
        const pugi::xpath_node *n)
{
  size_t length_heap; // r12
  size_t v6; // r12
  _QWORD *v7; // rbx
  void *v8; // rdi
  _QWORD *v9; // rbx
  void *v10; // rdi
  std::bad_alloc *exception; // rbx
  pugi::impl::`anonymous namespace'::xpath_string v13; // [rsp+8h] [rbp-20C0h] BYREF
  pugi::impl::`anonymous namespace'::xpath_context c; // [rsp+20h] [rbp-20A8h] BYREF
  _QWORD v15[514]; // [rsp+40h] [rbp-2088h] BYREF
  _QWORD v16[514]; // [rsp+1050h] [rbp-1078h] BYREF
  void *ptr[3]; // [rsp+2060h] [rbp-68h] BYREF
  void *v18[3]; // [rsp+2078h] [rbp-50h] BYREF
  pugi::impl::`anonymous namespace'::xpath_stack stack; // [rsp+2090h] [rbp-38h] BYREF
  _BYTE v20[40]; // [rsp+20A0h] [rbp-28h] BYREF

  c.n = *n;
  *(_OWORD *)&c.position = xmmword_3E95F0;
  ptr[0] = v15;
  ptr[1] = 0;
  ptr[2] = v20;
  v18[0] = v16;
  v18[1] = 0;
  v18[2] = v20;
  v20[0] = 0;
  v16[0] = 0;
  v15[0] = 0;
  v16[1] = 4096;
  v15[1] = 4096;
  stack.result = (pugi::impl::`anonymous namespace'::xpath_allocator *)ptr;
  stack.temp = (pugi::impl::`anonymous namespace'::xpath_allocator *)v18;
  if ( this->_impl )
  {
    pugi::impl::`anonymous namespace'::xpath_ast_node::eval_string(
      &v13,
      *(pugi::impl::`anonymous namespace'::xpath_ast_node **)this->_impl,
      &c,
      &stack);
    if ( v20[0] )
    {
      exception = (std::bad_alloc *)__cxa_allocate_exception(8u);
      std::bad_alloc::bad_alloc(exception);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::bad_alloc,
        (void (*)(void *))&std::bad_alloc::~bad_alloc);
    }
    if ( v13._uses_heap )
    {
      length_heap = v13._length_heap;
      goto LABEL_7;
    }
  }
  else
  {
    v13._buffer = (const pugi::char_t *)&uri_string;
    v13._uses_heap = 0;
    v13._length_heap = 0;
  }
  length_heap = strlen(v13._buffer);
LABEL_7:
  v6 = length_heap + 1;
  if ( capacity )
  {
    if ( v6 < capacity )
      capacity = v6;
    memcpy(buffer, v13._buffer, capacity - 1);
    buffer[capacity - 1] = 0;
  }
  v7 = ptr[0];
  while ( *v7 )
  {
    v8 = v7;
    v7 = (_QWORD *)*v7;
    off_2870850(v8);
  }
  v9 = v18[0];
  while ( *v9 )
  {
    v10 = v9;
    v9 = (_QWORD *)*v9;
    off_2870850(v10);
  }
  return v6;
}


// Address: 0x2532aa0 | Name: _ZNK4pugi11xpath_query17evaluate_node_setERKNS_10xpath_nodeE
pugi::xpath_node_set *__fastcall pugi::xpath_query::evaluate_node_set(
        pugi::xpath_node_set *__return_ptr retstr,
        const pugi::xpath_query *this,
        const pugi::xpath_node *n)
{
  pugi::impl::`anonymous namespace'::xpath_ast_node **impl; // rax
  pugi::impl::`anonymous namespace'::xpath_ast_node *v5; // rsi
  pugi::xpath_node *begin; // rsi
  pugi::xpath_node *end; // rdx
  pugi::xpath_node_set::type_t type; // ecx
  _QWORD *v9; // rbx
  void *v10; // rdi
  _QWORD *v11; // rbx
  void *v12; // rdi
  _QWORD *exception; // rax
  std::bad_alloc *v15; // rbx
  pugi::impl::`anonymous namespace'::xpath_node_set_raw type_; // [rsp+0h] [rbp-20B8h] BYREF
  pugi::impl::`anonymous namespace'::xpath_context c; // [rsp+20h] [rbp-2098h] BYREF
  _QWORD v18[514]; // [rsp+40h] [rbp-2078h] BYREF
  _QWORD v19[514]; // [rsp+1050h] [rbp-1068h] BYREF
  void *ptr[3]; // [rsp+2060h] [rbp-58h] BYREF
  void *v21[3]; // [rsp+2078h] [rbp-40h] BYREF
  pugi::impl::`anonymous namespace'::xpath_stack stack; // [rsp+2090h] [rbp-28h] BYREF
  _BYTE v23[24]; // [rsp+20A0h] [rbp-18h] BYREF

  impl = (pugi::impl::`anonymous namespace'::xpath_ast_node **)this->_impl;
  if ( !this->_impl )
    goto LABEL_8;
  v5 = *impl;
  if ( (*impl)->_rettype != 1 )
  {
    exception = __cxa_allocate_exception(0x18u);
    *exception = off_29B8CF8;
    exception[1] = "Expression does not evaluate to node set";
    exception[2] = 0;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'pugi::xpath_exception,
      (void (*)(void *))&std::exception::~exception);
  }
  if ( v5 )
  {
    c.n = *n;
    *(_OWORD *)&c.position = xmmword_3E95F0;
    ptr[0] = v18;
    ptr[1] = 0;
    ptr[2] = v23;
    v21[0] = v19;
    v21[1] = 0;
    v21[2] = v23;
    v23[0] = 0;
    v19[0] = 0;
    v18[0] = 0;
    v19[1] = 4096;
    v18[1] = 4096;
    stack.result = (pugi::impl::`anonymous namespace'::xpath_allocator *)ptr;
    stack.temp = (pugi::impl::`anonymous namespace'::xpath_allocator *)v21;
    pugi::impl::`anonymous namespace'::xpath_ast_node::eval_node_set(
      &type_,
      v5,
      &c,
      &stack,
      pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all);
    if ( v23[0] )
    {
      v15 = (std::bad_alloc *)__cxa_allocate_exception(8u);
      std::bad_alloc::bad_alloc(v15);
      __cxa_throw(v15, (struct type_info *)&`typeinfo for'std::bad_alloc, (void (*)(void *))&std::bad_alloc::~bad_alloc);
    }
    begin = type_._begin;
    end = type_._end;
    type = type_._type;
    retstr->_type = pugi::xpath_node_set::type_t::type_unsorted;
    retstr->_storage = 0;
    retstr->_begin = &retstr->_storage;
    retstr->_end = &retstr->_storage;
    pugi::xpath_node_set::_assign(retstr, begin, end, type);
    v9 = ptr[0];
    while ( *v9 )
    {
      v10 = v9;
      v9 = (_QWORD *)*v9;
      off_2870850(v10);
    }
    v11 = v21[0];
    while ( *v11 )
    {
      v12 = v11;
      v11 = (_QWORD *)*v11;
      off_2870850(v12);
    }
  }
  else
  {
LABEL_8:
    retstr->_type = pugi::xpath_node_set::type_t::type_unsorted;
    retstr->_storage = 0;
    retstr->_begin = &retstr->_storage;
    retstr->_end = &retstr->_storage;
  }
  return retstr;
}


// Address: 0x2532d20 | Name: _ZN4pugi4impl12_GLOBAL__N_114xpath_ast_node13eval_node_setERKNS1_13xpath_contextERKNS1_11xpath_stackENS1_14nodeset_eval_tE
pugi::impl::`anonymous namespace'::xpath_node_set_raw *__fastcall pugi::impl::`anonymous namespace'::xpath_ast_node::eval_node_set(
        pugi::impl::`anonymous namespace'::xpath_node_set_raw *__return_ptr retstr,
        pugi::impl::`anonymous namespace'::xpath_ast_node *this,
        const pugi::impl::`anonymous namespace'::xpath_context *c,
        const pugi::impl::`anonymous namespace'::xpath_stack *stack,
        pugi::impl::`anonymous namespace'::nodeset_eval_t eval)
{
  pugi::impl::`anonymous namespace'::axis_to_type<pugi::impl::(anonymous namespace)::axis_preceding> v5; // r9
  pugi::impl::`anonymous namespace'::xpath_node_set_raw *v6; // r13
  pugi::impl::`anonymous namespace'::nodeset_eval_t v7; // ebp
  pugi::impl::`anonymous namespace'::xpath_allocator *temp; // rax
  pugi::impl::`anonymous namespace'::xpath_memory_block *root; // rbx
  pugi::xpath_node *begin; // rsi
  signed __int64 end; // rdx
  pugi::xpath_node *v14; // r10
  pugi::xpath_node *v15; // rdi
  __int64 v16; // r12
  __int64 v17; // rbp
  signed __int64 v18; // rcx
  pugi::impl::`anonymous namespace'::xpath_allocator *v19; // r13
  __int64 v20; // r14
  unsigned __int64 v21; // rbp
  size_t root_size; // r8
  size_t v23; // rdi
  pugi::impl::`anonymous namespace'::xpath_memory_block *v24; // r9
  size_t capacity; // rax
  pugi::xpath_node *v26; // r15
  const pugi::xpath_node *v27; // rdx
  pugi::xpath_node **v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rax
  const pugi::char_t *string; // rax
  int *v32; // rax
  int *v33; // rcx
  _BYTE *v34; // r12
  _BYTE *v35; // rbp
  pugi::impl::`anonymous namespace'::xpath_node_set_raw *v36; // r14
  signed __int64 v37; // rbp
  __int64 v38; // rbx
  pugi::impl::`anonymous namespace'::xpath_allocator *v39; // r15
  size_t v40; // rcx
  __int64 v41; // r14
  pugi::impl::`anonymous namespace'::xpath_memory_block *v42; // rax
  pugi::xpath_node *data; // rdi
  pugi::impl::`anonymous namespace'::xpath_ast_node *v44; // rax
  bool v45; // al
  pugi::xpath_node *v47; // rbp
  pugi::xpath_node *v48; // rbx
  __int64 v49; // r14
  pugi::xpath_node *v50; // rbx
  pugi::xpath_node *v51; // rbp
  __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // rcx
  pugi::xpath_node **p_begin; // rbp
  __int64 v56; // r15
  pugi::xpath_node **p_end; // r14
  pugi::xpath_node *v58; // r13
  const pugi::xpath_node *v59; // rdx
  char v60; // al
  __int64 v61; // rcx
  pugi::impl::`anonymous namespace'::xpath_memory_block **v62; // rax
  size_t v63; // rdx
  char *v64; // rbp
  pugi::impl::`anonymous namespace'::xpath_memory_block *next; // rdi
  pugi::impl::`anonymous namespace'::xpath_memory_block *v66; // rbp
  pugi::xpath_node *v67; // rdi
  pugi::xpath_node *v68; // r12
  signed __int64 v69; // rbp
  __int64 *v70; // rcx
  __int64 v71; // rax
  __int64 v72; // rdx
  __int64 *v73; // rcx
  __int64 v74; // rsi
  __int64 v75; // rsi
  __int64 *v76; // rsi
  unsigned __int64 v77; // rdi
  __int64 *v78; // rbp
  __int64 *v79; // rbp
  __int64 *v80; // rcx
  __int64 *v81; // rdi
  pugi::impl::`anonymous namespace'::xpath_memory_block *v82; // rbp
  pugi::impl::`anonymous namespace'::xpath_memory_block *v83; // rdi
  pugi::impl::`anonymous namespace'::xpath_ast_node *v84; // rax
  pugi::impl::`anonymous namespace'::nodeset_eval_t v85; // r14d
  bool v86; // bp
  pugi::impl::`anonymous namespace'::xpath_ast_node *v88; // rbp
  pugi::impl::`anonymous namespace'::xpath_ast_node *v89; // rsi
  pugi::xml_node_struct *v90; // rdx
  pugi::xpath_node *v91; // r14
  signed __int64 v92; // rbp
  pugi::impl::`anonymous namespace'::xpath_ast_node *v93; // rbx
  size_t v94; // rbp
  bool v95; // r12
  pugi::xpath_node *v96; // rcx
  pugi::xpath_node *v97; // rax
  pugi::xpath_node *v98; // rdx
  pugi::xpath_node *v99; // rcx
  pugi::xpath_node *v100; // rsi
  __int64 v101; // rsi
  pugi::xpath_node *v102; // rsi
  unsigned __int64 v103; // rdi
  pugi::xpath_node *v104; // rbp
  pugi::impl::`anonymous namespace'::xpath_ast_node *v106; // rbp
  pugi::impl::`anonymous namespace'::xpath_ast_node *v107; // rsi
  pugi::xpath_node *jj; // r14
  signed __int64 v109; // rbp
  pugi::xml_node_struct *v110; // rcx
  pugi::xml_attribute_struct *attr; // rdx
  pugi::impl::`anonymous namespace'::xpath_ast_node *v112; // rbx
  pugi::impl::`anonymous namespace'::xpath_ast_node *v113; // rbx
  size_t v114; // rbp
  bool v115; // r12
  pugi::impl::`anonymous namespace'::xpath_ast_node *v116; // rax
  pugi::impl::`anonymous namespace'::xpath_ast_node *v117; // rax
  pugi::impl::`anonymous namespace'::xpath_ast_node *v118; // rax
  pugi::impl::`anonymous namespace'::xpath_ast_node *v119; // rax
  pugi::impl::`anonymous namespace'::nodeset_eval_t v120; // r14d
  bool v121; // bp
  pugi::impl::`anonymous namespace'::xpath_ast_node *v122; // rax
  pugi::impl::`anonymous namespace'::nodeset_eval_t v123; // r14d
  bool v124; // bp
  pugi::impl::`anonymous namespace'::xpath_ast_node *v126; // rbp
  pugi::impl::`anonymous namespace'::xpath_ast_node *v127; // rax
  bool v128; // bl
  pugi::xpath_node *v129; // rcx
  pugi::xpath_node *v130; // r13
  __int64 v131; // r12
  pugi::impl::`anonymous namespace'::xpath_ast_node *right; // r14
  double v133; // xmm0_8
  __m128i v134; // xmm1
  unsigned __int64 v135; // rax
  __m128i v136; // xmm1
  pugi::xpath_node *v137; // rbp
  pugi::xpath_node *v138; // rbx
  __m128i v139; // xmm1
  pugi::xpath_node *v140; // rbx
  pugi::xpath_node *v141; // rbp
  bool *error; // rax
  bool *v143; // rax
  bool v144; // al
  bool v145; // zf
  bool v146; // zf
  bool v147; // zf
  pugi::impl::`anonymous namespace'::xpath_allocator *v148; // rcx
  pugi::impl::`anonymous namespace'::xpath_ast_node *v149; // rbx
  pugi::impl::`anonymous namespace'::nodeset_eval_t v150; // eax
  bool v151; // bp
  bool v152; // al
  pugi::impl::`anonymous namespace'::xpath_allocator *v153; // rax
  pugi::xml_node_struct *v154; // rcx
  pugi::xml_attribute_struct *v155; // rdx
  pugi::impl::`anonymous namespace'::xpath_ast_node *v156; // rbx
  bool v157; // al
  bool v158; // zf
  pugi::impl::`anonymous namespace'::xpath_ast_node *left; // rsi
  pugi::xpath_node *i; // r13
  signed __int64 v161; // r12
  pugi::impl::`anonymous namespace'::xpath_allocator *v162; // r14
  pugi::xml_node_struct *v163; // rbp
  pugi::impl::`anonymous namespace'::xpath_ast_node *v164; // rbx
  size_t v165; // r12
  bool v166; // r14
  pugi::xpath_node *v167; // rcx
  char *v168; // rcx
  pugi::xpath_node *v169; // rsi
  __int64 v170; // rsi
  pugi::xpath_node *v171; // rsi
  unsigned __int64 v172; // rdi
  pugi::xpath_node *v173; // rbp
  pugi::impl::`anonymous namespace'::xpath_allocator *v175; // rbx
  pugi::xml_node_struct *v176; // rbp
  pugi::impl::`anonymous namespace'::xpath_ast_node *v177; // rbx
  bool v178; // bp
  pugi::impl::`anonymous namespace'::xpath_ast_node *v179; // rsi
  const pugi::impl::`anonymous namespace'::duplicate_comparator *v180; // rdx
  pugi::impl::`anonymous namespace'::axis_to_type<pugi::impl::(anonymous namespace)::axis_ancestor_or_self> v181; // r9
  pugi::xpath_node *v182; // r14
  signed __int64 v183; // rbp
  pugi::impl::`anonymous namespace'::xpath_ast_node *v184; // r12
  size_t v185; // rbp
  bool v186; // bl
  pugi::impl::`anonymous namespace'::xpath_ast_node *v187; // rbx
  bool v188; // bp
  pugi::xpath_node *v189; // rcx
  pugi::xpath_node *v190; // rcx
  pugi::xpath_node *v191; // rsi
  __int64 v192; // rsi
  pugi::xpath_node *v193; // rsi
  unsigned __int64 v194; // rdi
  pugi::xpath_node *v195; // rbp
  pugi::impl::`anonymous namespace'::xpath_ast_node *v196; // rsi
  pugi::xpath_node *k; // r14
  pugi::xml_node_struct *first_child; // rbx
  pugi::impl::`anonymous namespace'::xpath_allocator *v199; // r12
  signed __int64 v200; // rbp
  pugi::impl::`anonymous namespace'::xpath_ast_node *v201; // rbx
  size_t v202; // rbp
  bool v203; // r12
  pugi::impl::`anonymous namespace'::nodeset_eval_t v204; // ecx
  bool v205; // bl
  pugi::impl::`anonymous namespace'::xpath_ast_node *v206; // rsi
  pugi::xpath_node *ii; // r14
  pugi::xml_node_struct *v208; // rbx
  pugi::impl::`anonymous namespace'::xpath_allocator *v209; // r12
  signed __int64 v210; // rbp
  pugi::impl::`anonymous namespace'::xpath_ast_node *v211; // rbx
  size_t v212; // rbp
  bool v213; // r12
  pugi::impl::`anonymous namespace'::xpath_node_set_raw *v214; // rbx
  pugi::xpath_node *v215; // rcx
  char *v216; // rcx
  pugi::xpath_node *v217; // rsi
  __int64 v218; // rsi
  pugi::xpath_node *v219; // rsi
  unsigned __int64 v220; // rdi
  pugi::xpath_node *v221; // rbp
  pugi::xml_node_struct *v222; // rbx
  pugi::impl::`anonymous namespace'::xpath_allocator *v223; // rbp
  pugi::impl::`anonymous namespace'::nodeset_eval_t v224; // eax
  bool v225; // r14
  bool v226; // al
  pugi::impl::`anonymous namespace'::xpath_ast_node *v227; // rsi
  pugi::xpath_node *v228; // r12
  pugi::xml_node_struct *v229; // r14
  pugi::xml_node_struct *v230; // rbx
  pugi::xml_node_struct *v231; // rdx
  pugi::xml_node_struct *next_sibling; // rbp
  pugi::impl::`anonymous namespace'::xpath_node_set_raw *v233; // rax
  __int64 v234; // r13
  pugi::impl::`anonymous namespace'::xpath_ast_node *v235; // rbx
  pugi::impl::`anonymous namespace'::xpath_node_set_raw *v236; // rbp
  size_t v237; // r13
  bool v238; // r14
  pugi::impl::`anonymous namespace'::xpath_ast_node *v239; // rbx
  bool v240; // bp
  pugi::xpath_node *v241; // rcx
  char *v242; // rcx
  pugi::xpath_node *v243; // rsi
  __int64 v244; // rsi
  pugi::xpath_node *v245; // rsi
  unsigned __int64 v246; // rdi
  pugi::xpath_node *v247; // rbp
  pugi::impl::`anonymous namespace'::xpath_ast_node *v248; // rsi
  const pugi::impl::`anonymous namespace'::duplicate_comparator *v249; // rdx
  pugi::impl::`anonymous namespace'::axis_to_type<pugi::impl::(anonymous namespace)::axis_descendant_or_self> v250; // r9
  pugi::xpath_node *v251; // r14
  signed __int64 v252; // rbp
  pugi::impl::`anonymous namespace'::xpath_ast_node *v253; // r12
  size_t v254; // rbp
  bool v255; // bl
  pugi::impl::`anonymous namespace'::xpath_ast_node *v256; // rbx
  bool v257; // bp
  pugi::xpath_node *v258; // rcx
  pugi::xpath_node *v259; // rcx
  pugi::xpath_node *v260; // rsi
  __int64 v261; // rsi
  pugi::xpath_node *v262; // rsi
  unsigned __int64 v263; // rdi
  pugi::xpath_node *v264; // rbp
  pugi::impl::`anonymous namespace'::xpath_ast_node *v265; // rsi
  const pugi::impl::`anonymous namespace'::duplicate_comparator *v266; // rdx
  pugi::impl::`anonymous namespace'::axis_to_type<pugi::impl::(anonymous namespace)::axis_following> v267; // r9
  pugi::xpath_node *v268; // r14
  signed __int64 v269; // rbp
  pugi::impl::`anonymous namespace'::xpath_ast_node *v270; // r12
  size_t v271; // rbp
  bool v272; // bl
  pugi::impl::`anonymous namespace'::xpath_ast_node *v273; // rbx
  bool v274; // bp
  pugi::xpath_node *v275; // rcx
  pugi::xpath_node *v276; // rcx
  pugi::xpath_node *v277; // rsi
  __int64 v278; // rsi
  pugi::xpath_node *v279; // rsi
  unsigned __int64 v280; // rdi
  pugi::xpath_node *v281; // rbp
  pugi::impl::`anonymous namespace'::xpath_ast_node *v282; // rsi
  pugi::xpath_node *m; // r14
  pugi::xml_node_struct *v284; // rbx
  pugi::impl::`anonymous namespace'::xpath_allocator *v285; // r12
  signed __int64 v286; // rbp
  pugi::impl::`anonymous namespace'::xpath_ast_node *v287; // rbx
  size_t v288; // rbp
  bool v289; // r12
  pugi::impl::`anonymous namespace'::xpath_node_set_raw *v290; // rbx
  pugi::xpath_node *v291; // rcx
  char *v292; // rcx
  pugi::xpath_node *v293; // rsi
  __int64 v294; // rsi
  pugi::xpath_node *v295; // rsi
  unsigned __int64 v296; // rdi
  pugi::xpath_node *v297; // rbp
  pugi::xml_node_struct *v298; // rbx
  pugi::impl::`anonymous namespace'::xpath_allocator *v299; // rbp
  pugi::impl::`anonymous namespace'::nodeset_eval_t v300; // eax
  bool v301; // r14
  bool v302; // al
  pugi::impl::`anonymous namespace'::xpath_ast_node *v303; // rsi
  pugi::xml_node_struct *v304; // rdx
  pugi::impl::`anonymous namespace'::axis_to_type<pugi::impl::(anonymous namespace)::axis_preceding> v305; // r9
  pugi::xpath_node *v306; // r14
  __int64 v307; // rbp
  pugi::impl::`anonymous namespace'::xpath_ast_node *v308; // rbx
  pugi::impl::`anonymous namespace'::xpath_node_set_raw *v309; // r12
  size_t v310; // rbp
  bool v311; // r13
  pugi::impl::`anonymous namespace'::xpath_allocator *v313; // rcx
  pugi::impl::`anonymous namespace'::xpath_ast_node *v314; // rbx
  bool v315; // bp
  pugi::xpath_node *v316; // rcx
  char *v317; // rcx
  pugi::xpath_node *v318; // rsi
  __int64 v319; // rsi
  pugi::xpath_node *v320; // rsi
  unsigned __int64 v321; // rdi
  pugi::xpath_node *v322; // rbp
  pugi::impl::`anonymous namespace'::xpath_ast_node *v323; // rbx
  pugi::impl::`anonymous namespace'::nodeset_eval_t v324; // eax
  bool v325; // bp
  bool v326; // al
  pugi::xml_node_struct *v327; // rbx
  pugi::impl::`anonymous namespace'::xpath_allocator *v328; // rbp
  pugi::xml_node_struct *v329; // r14
  pugi::xml_node_struct *v330; // rbp
  pugi::impl::`anonymous namespace'::xpath_allocator *v331; // r12
  pugi::xml_node_struct *v332; // rbx
  pugi::impl::`anonymous namespace'::xpath_ast_node *v333; // rsi
  pugi::xpath_node *j; // r14
  pugi::xml_node_struct *v335; // r12
  pugi::xml_attribute_struct *first_attribute; // rbx
  pugi::impl::`anonymous namespace'::xpath_allocator *v337; // r13
  __int64 v338; // rbp
  pugi::impl::`anonymous namespace'::xpath_ast_node *v339; // rbx
  size_t v340; // rbp
  bool v341; // r12
  pugi::impl::`anonymous namespace'::xpath_ast_node *v342; // rbx
  bool v343; // bp
  pugi::xml_node_struct *v344; // rbx
  pugi::xml_attribute_struct *v345; // rbp
  pugi::impl::`anonymous namespace'::xpath_allocator *v346; // r12
  pugi::xpath_node *v347; // rbp
  pugi::xpath_node *v348; // rcx
  pugi::xpath_node *v349; // rdi
  pugi::xpath_node *v350; // rbp
  pugi::xpath_node *v351; // rcx
  pugi::xpath_node *v352; // rdi
  pugi::xpath_node *v353; // rbp
  pugi::xpath_node *v354; // rcx
  pugi::xpath_node *v355; // rdi
  pugi::xpath_node *v356; // rbp
  pugi::xpath_node *v357; // rcx
  pugi::xpath_node *v358; // rdi
  pugi::xpath_node *v359; // rbp
  pugi::xpath_node *v360; // rcx
  pugi::xpath_node *v361; // rdi
  pugi::xpath_node *v362; // rbp
  pugi::xpath_node *v363; // rcx
  pugi::xpath_node *v364; // rdi
  pugi::xpath_node *v365; // rbp
  pugi::xpath_node *v366; // rcx
  pugi::xpath_node *v367; // rdi
  pugi::xpath_node *v368; // rbp
  pugi::xpath_node *v369; // rcx
  pugi::xpath_node *v370; // rdi
  pugi::xpath_node *v371; // rbp
  pugi::xpath_node *v372; // rcx
  pugi::xpath_node *v373; // rdi
  pugi::impl::`anonymous namespace'::xpath_ast_node *v375; // [rsp+0h] [rbp-A8h]
  bool v377; // [rsp+8h] [rbp-A0h]
  bool v378; // [rsp+8h] [rbp-A0h]
  bool v379; // [rsp+8h] [rbp-A0h]
  bool once[8]; // [rsp+10h] [rbp-98h]
  pugi::xpath_node **oncea; // [rsp+10h] [rbp-98h]
  char onceb; // [rsp+10h] [rbp-98h]
  bool oncec; // [rsp+10h] [rbp-98h]
  bool onced; // [rsp+10h] [rbp-98h]
  char oncee; // [rsp+10h] [rbp-98h]
  unsigned __int8 oncef; // [rsp+10h] [rbp-98h]
  bool onceg; // [rsp+10h] [rbp-98h]
  bool onceh; // [rsp+10h] [rbp-98h]
  bool oncei; // [rsp+10h] [rbp-98h]
  pugi::impl::`anonymous namespace'::nodeset_eval_t n; // [rsp+18h] [rbp-90h]
  size_t na; // [rsp+18h] [rbp-90h]
  pugi::impl::`anonymous namespace'::nodeset_eval_t ne; // [rsp+18h] [rbp-90h]
  pugi::impl::`anonymous namespace'::nodeset_eval_t ni; // [rsp+18h] [rbp-90h]
  pugi::impl::`anonymous namespace'::nodeset_eval_t nj; // [rsp+18h] [rbp-90h]
  pugi::impl::`anonymous namespace'::xpath_node_set_raw ns; // [rsp+20h] [rbp-88h] BYREF
  pugi::impl::`anonymous namespace'::xpath_allocator *alloc; // [rsp+40h] [rbp-68h]
  __int64 v406; // [rsp+48h] [rbp-60h]
  __int64 v407; // [rsp+50h] [rbp-58h]
  void *src; // [rsp+58h] [rbp-50h]
  pugi::impl::`anonymous namespace'::xpath_allocator *v409; // [rsp+60h] [rbp-48h]
  pugi::impl::`anonymous namespace'::xpath_stack v410; // [rsp+68h] [rbp-40h] BYREF

  v6 = retstr;
  v7 = eval;
  switch ( this->_type )
  {
    case 0xF:
      temp = stack->temp;
      root = temp->_root;
      alloc = (pugi::impl::`anonymous namespace'::xpath_allocator *)temp->_root_size;
      *(_QWORD *)once = temp;
      v410.result = temp;
      v410.temp = stack->result;
      pugi::impl::`anonymous namespace'::xpath_ast_node::eval_node_set(&ns, this->_left, c, &v410, eval);
      pugi::impl::`anonymous namespace'::xpath_ast_node::eval_node_set(retstr, this->_right, c, stack, v7);
      retstr->_type = pugi::xpath_node_set::type_t::type_unsorted;
      begin = ns._begin;
      end = (signed __int64)ns._end;
      if ( ns._begin == ns._end )
      {
        p_begin = &retstr->_begin;
        v56 = *(_QWORD *)once;
        if ( retstr->_type )
        {
LABEL_71:
          p_end = &v6->_end;
LABEL_72:
          v70 = (__int64 *)*p_begin;
          v71 = (__int64)*p_end;
          v72 = (char *)*p_end - (char *)*p_begin;
          if ( v72 >= 17 )
          {
            v72 = *v70;
            v73 = v70 + 2;
            do
            {
              v74 = v72;
              v72 = *v73;
              if ( v74 == *v73 && *(v73 - 1) == v73[1] )
                break;
              v75 = v71 - (_QWORD)v73;
              v73 += 2;
            }
            while ( v75 > 16 );
            v70 = v73 - 2;
          }
          if ( v70 == (__int64 *)v71 )
            goto LABEL_96;
          v76 = v70 + 2;
          if ( v70 + 2 == (__int64 *)v71 )
            goto LABEL_96;
          v77 = v71 - 32 - (_QWORD)v70;
          if ( (v77 & 0x10) != 0 )
          {
            v78 = v70 + 2;
            v76 = v70;
            if ( v77 < 0x10 )
            {
LABEL_95:
              v71 = v72 + 16;
LABEL_96:
              *p_end = (pugi::xpath_node *)v71;
              v82 = *(pugi::impl::`anonymous namespace'::xpath_memory_block **)v56;
              while ( v82 != root )
              {
                v83 = v82;
                v82 = v82->next;
                off_2870850(v83);
              }
              *(_QWORD *)v56 = root;
              *(_QWORD *)(v56 + 8) = alloc;
              return retstr;
            }
          }
          else
          {
            if ( v70[2] != *v70 || (v72 = (__int64)v70, v70[3] != v70[1]) )
            {
              *((_OWORD *)v70 + 1) = *(_OWORD *)v76;
              v72 = (__int64)(v70 + 2);
            }
            v78 = v70 + 4;
            v70 = (__int64 *)v72;
            if ( v77 < 0x10 )
              goto LABEL_95;
          }
          v79 = v78 + 2;
          v72 = (__int64)v70;
          do
          {
            v80 = v79;
            v81 = v79 - 2;
            if ( *(v79 - 2) != *(_QWORD *)v72 || v76[3] != *(_QWORD *)(v72 + 8) )
            {
              *(_OWORD *)(v72 + 16) = *((_OWORD *)v79 - 1);
              v72 += 16;
            }
            if ( *v79 != *(_QWORD *)v72 || v79[1] != *(_QWORD *)(v72 + 8) )
            {
              *(_OWORD *)(v72 + 16) = *(_OWORD *)v79;
              v72 += 16;
            }
            v79 += 4;
            v76 = v80;
          }
          while ( v81 + 4 != (__int64 *)v71 );
          goto LABEL_95;
        }
LABEL_42:
        p_end = &v6->_end;
        pugi::impl::`anonymous namespace'::sort<pugi::xpath_node *,pugi::impl::`anonymous namespace'::duplicate_comparator>(
          v6->_begin,
          v6->_end,
          (const pugi::impl::`anonymous namespace'::duplicate_comparator *)end);
        goto LABEL_72;
      }
      v14 = retstr->_begin;
      v15 = retstr->_end;
      v375 = (pugi::impl::`anonymous namespace'::xpath_ast_node *)&v6->_begin;
      v16 = v15 - v14;
      v17 = (char *)v6->_eos - (char *)v14;
      end = (char *)ns._end - (char *)ns._begin;
      v18 = ns._end - ns._begin;
      if ( v16 + v18 <= (unsigned __int64)(v17 >> 4) )
        goto LABEL_69;
      v19 = stack->result;
      v20 = 16 * (v16 + v18);
      v21 = (v17 + 7) & 0xFFFFFFFFFFFFFFF8LL;
      root_size = stack->result->_root_size;
      if ( v14 )
      {
        v23 = v20 + root_size - v21;
        v24 = v19->_root;
        capacity = v19->_root->capacity;
        if ( v23 <= capacity )
        {
          v19->_root_size = v23;
          v26 = v14;
          goto LABEL_68;
        }
      }
      else
      {
        v24 = v19->_root;
        capacity = v19->_root->capacity;
      }
      na = (char *)ns._end - (char *)ns._begin;
      v406 = end >> 4;
      if ( root_size + v20 <= capacity )
      {
        v26 = (pugi::xpath_node *)&v24->data[root_size];
        v19->_root_size = root_size + v20;
        if ( (pugi::impl::`anonymous namespace'::xpath_memory_block *)((char *)v24 + root_size) == (pugi::impl::`anonymous namespace'::xpath_memory_block *)-16LL )
          goto LABEL_67;
      }
      else
      {
        v409 = v19;
        src = v14;
        v61 = 4096;
        if ( (unsigned __int64)(v20 + 1024) > 0x1000 )
          v61 = v20 + 1024;
        v407 = v61;
        v62 = (pugi::impl::`anonymous namespace'::xpath_memory_block **)off_2870858(v61 + 16);
        end = na;
        v18 = v406;
        v19 = v409;
        if ( !v62 )
        {
          error = v409->_error;
          if ( error )
            *error = 1;
          goto LABEL_201;
        }
        *v62 = v409->_root;
        v62[1] = (pugi::impl::`anonymous namespace'::xpath_memory_block *)v407;
        v19->_root = (pugi::impl::`anonymous namespace'::xpath_memory_block *)v62;
        v19->_root_size = v20;
        v26 = (pugi::xpath_node *)(v62 + 2);
        v14 = (pugi::xpath_node *)src;
        if ( v62 == (pugi::impl::`anonymous namespace'::xpath_memory_block **)-16LL )
        {
LABEL_67:
          if ( v26 )
            goto LABEL_68;
LABEL_201:
          v6 = retstr;
          goto LABEL_70;
        }
      }
      if ( v14 )
      {
        v63 = v21;
        v64 = (char *)v14;
        memcpy(v26, v14, v63);
        next = v19->_root->next;
        if ( next->data == v64 )
        {
          v66 = next->next;
          if ( next->next )
          {
            off_2870850(next);
            v19->_root->next = v66;
          }
        }
        end = na;
        v18 = v406;
LABEL_68:
        v6 = retstr;
        retstr->_begin = v26;
        v68 = &v26[v16];
        retstr->_end = v68;
        retstr->_eos = &v68[v18];
        v15 = v68;
LABEL_69:
        v69 = v18;
        memcpy(v15, begin, end);
        v6->_end += v69;
LABEL_70:
        v56 = *(_QWORD *)once;
        p_begin = (pugi::xpath_node **)v375;
        if ( v6->_type )
          goto LABEL_71;
        goto LABEL_42;
      }
      goto LABEL_67;
    case 0x11:
      pugi::impl::`anonymous namespace'::xpath_ast_node::eval_node_set(
        retstr,
        this->_left,
        c,
        stack,
        (pugi::impl::`anonymous namespace'::nodeset_eval_t)(2 * (this->_test == 3)));
      if ( this->_test != 1 )
      {
        n = v7;
        v47 = retstr->_begin;
        v48 = retstr->_end;
        if ( retstr->_type )
        {
          if ( retstr->_type != pugi::xpath_node_set::type_t::type_sorted )
          {
            v49 = (char *)v48 - (char *)v47;
            goto LABEL_33;
          }
        }
        else
        {
          v49 = (char *)v48 - (char *)v47;
          if ( (char *)v48 - (char *)v47 >= 32 )
          {
            v58 = v47 + 1;
            onceb = pugi::impl::`anonymous namespace'::document_order_comparator::operator()(
                      (const pugi::impl::`anonymous namespace'::document_order_comparator *)retstr->_begin,
                      v47 + 1,
                      v27);
            while ( &v58[1] < v48 )
            {
              v60 = pugi::impl::`anonymous namespace'::document_order_comparator::operator()(
                      (const pugi::impl::`anonymous namespace'::document_order_comparator *)v58,
                      v58 + 1,
                      v59);
              ++v58;
              if ( onceb != v60 )
              {
                pugi::impl::`anonymous namespace'::sort<pugi::xpath_node *,pugi::impl::`anonymous namespace'::document_order_comparator>(
                  v47,
                  v48,
                  (const pugi::impl::`anonymous namespace'::document_order_comparator *)v59);
                v6 = retstr;
                goto LABEL_174;
              }
            }
            v6 = retstr;
            if ( onceb )
              goto LABEL_174;
LABEL_33:
            if ( v49 >= 17 )
            {
              v50 = v48 - 1;
              v51 = v47 + 1;
              do
              {
                *(pugi::xpath_node *)&ns._type = v51[-1];
                v51[-1] = *v50;
                *v50 = *(pugi::xpath_node *)&ns._type;
                v52 = (char *)v50-- - (char *)v51++;
              }
              while ( v52 > 16 );
            }
          }
        }
LABEL_174:
        v28 = &v6->_begin;
        v6->_type = pugi::xpath_node_set::type_t::type_sorted;
        oncea = &v6->_end;
        v7 = n;
        goto LABEL_175;
      }
      oncea = &retstr->_end;
      v28 = &retstr->_begin;
      LOBYTE(alloc) = v7 == pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_any;
      if ( retstr->_type != pugi::xpath_node_set::type_t::type_sorted )
        goto LABEL_176;
LABEL_175:
      LOBYTE(alloc) = v7 != pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all;
LABEL_176:
      v129 = *oncea;
      v130 = *v28;
      v36 = retstr;
      if ( *oncea != *v28 )
      {
        v131 = *oncea - *v28;
        right = this->_right;
        if ( (this->_test & 0xFE) == 2 )
        {
          *(_OWORD *)&ns._type = 0;
          ns._end = (pugi::xpath_node *)(&dword_0 + 1);
          ns._eos = (pugi::xpath_node *)v131;
          v133 = pugi::impl::`anonymous namespace'::xpath_ast_node::eval_number(
                   right,
                   (const pugi::impl::`anonymous namespace'::xpath_context *)&ns,
                   stack);
          if ( v133 >= 1.0 )
          {
            v134 = (__m128i)_mm_sub_pd(
                              (__m128d)_mm_unpacklo_epi32((__m128i)(unsigned __int64)v131, (__m128i)xmmword_3E4930),
                              *(__m128d *)(&errorFunction.functor.data + 8));
            if ( *(double *)_mm_shuffle_epi32(v134, 78).m128i_i64 + *(double *)v134.m128i_i64 >= v133 )
            {
              v135 = (unsigned int)(int)v133;
              if ( v133 >= 9.223372036854776e18 )
                v135 = (unsigned int)(int)(v133 - 9.223372036854776e18) ^ 0x8000000000000000LL;
              v136 = (__m128i)_mm_sub_pd(
                                (__m128d)_mm_unpacklo_epi32((__m128i)v135, (__m128i)xmmword_3E4930),
                                *(__m128d *)(&errorFunction.functor.data + 8));
              if ( v133 == *(double *)_mm_shuffle_epi32(v136, 78).m128i_i64 + *(double *)v136.m128i_i64 )
              {
                *v130 = v130[v135 - 1];
                ++v130;
              }
            }
          }
        }
        else if ( right->_rettype == 2 )
        {
          if ( v130 != v129 )
          {
            v137 = (pugi::xpath_node *)(&dword_0 + 1);
            v138 = *v28;
            do
            {
              *(pugi::xpath_node *)&ns._type = *v138;
              ns._end = v137;
              ns._eos = (pugi::xpath_node *)v131;
              v139 = (__m128i)_mm_sub_pd(
                                (__m128d)_mm_unpacklo_epi32((__m128i)(unsigned __int64)v137, (__m128i)xmmword_3E4930),
                                *(__m128d *)(&errorFunction.functor.data + 8));
              if ( pugi::impl::`anonymous namespace'::xpath_ast_node::eval_number(
                     right,
                     (const pugi::impl::`anonymous namespace'::xpath_context *)&ns,
                     stack) == *(double *)_mm_shuffle_epi32(v139, 78).m128i_i64 + *(double *)v139.m128i_i64 )
              {
                *v130++ = *v138;
                if ( (_BYTE)alloc )
                  break;
              }
              ++v138;
              v137 = (pugi::xpath_node *)((char *)v137 + 1);
            }
            while ( v138 != *oncea );
          }
        }
        else if ( v130 != v129 )
        {
          v140 = (pugi::xpath_node *)(&dword_0 + 1);
          v141 = *v28;
          do
          {
            *(pugi::xpath_node *)&ns._type = *v141;
            ns._end = v140;
            ns._eos = (pugi::xpath_node *)v131;
            if ( pugi::impl::`anonymous namespace'::xpath_ast_node::eval_boolean(
                   right,
                   (const pugi::impl::`anonymous namespace'::xpath_context *)&ns,
                   stack) )
            {
              *v130++ = *v141;
              if ( (_BYTE)alloc )
                break;
            }
            ++v141;
            v140 = (pugi::xpath_node *)((char *)v140 + 1);
          }
          while ( v141 != *oncea );
        }
        *oncea = v130;
        return retstr;
      }
      return v36;
    case 0x14:
      if ( this->_rettype != 1 )
        goto LABEL_29;
      string = this->_data.string;
      v145 = *(_DWORD *)string == 1;
      v32 = (int *)(string + 16);
      v33 = &dword_2B11428;
      if ( v145 )
        v33 = v32;
      *(_OWORD *)&retstr->_begin = 0;
      retstr->_eos = 0;
      retstr->_type = *v33;
      v34 = (_BYTE *)*((_QWORD *)v33 + 3);
      v35 = (_BYTE *)*((_QWORD *)v33 + 4);
      v36 = retstr;
      if ( v34 == v35 )
        return v36;
      v37 = v35 - v34;
      v38 = v37 >> 4;
      if ( v37 )
      {
        v39 = stack->result;
        v40 = v39->_root_size;
        if ( v40 + v37 <= v39->_root->capacity )
        {
          v67 = (pugi::xpath_node *)((char *)v39->_root + v40);
          v39->_root_size = v40 + v37;
          v145 = &v67[1] == 0;
          data = v67 + 1;
          v36 = retstr;
          if ( v145 )
            return v36;
        }
        else
        {
          v41 = 4096;
          if ( (unsigned __int64)(v37 + 1024) > 0x1000 )
            v41 = v37 + 1024;
          v42 = (pugi::impl::`anonymous namespace'::xpath_memory_block *)off_2870858(v41 + 16);
          if ( !v42 )
          {
            v143 = v39->_error;
            v36 = retstr;
            if ( v143 )
              *v143 = 1;
            return v36;
          }
          v42->next = v39->_root;
          v42->capacity = v41;
          v39->_root = v42;
          v39->_root_size = v37;
          data = (pugi::xpath_node *)v42->data;
          v36 = retstr;
        }
        v36->_begin = data;
        v36->_end = data;
        v36->_eos = &data[v38];
      }
      else
      {
        data = 0;
        v36 = retstr;
      }
      memcpy(data, v34, v37);
      v36->_end += v38;
      return v36;
    case 0x38:
      switch ( this->_axis )
      {
        case 0:
          v44 = this->_right;
          if ( v44 )
          {
            if ( v44->_next )
            {
              v45 = 0;
              goto LABEL_230;
            }
            v146 = v44->_test == 3;
          }
          else
          {
            v146 = eval == pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_any;
          }
          v45 = v146;
LABEL_230:
          onceh = v45;
          *(_OWORD *)&retstr->_begin = 0;
          retstr->_eos = 0;
          retstr->_type = pugi::xpath_node_set::type_t::type_sorted_reverse;
          left = this->_left;
          if ( left )
          {
            pugi::impl::`anonymous namespace'::xpath_ast_node::eval_node_set(
              &ns,
              left,
              c,
              stack,
              pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all);
            for ( i = ns._begin; i != ns._end; ++i )
            {
              v161 = (char *)retstr->_end - (char *)retstr->_begin;
              if ( v161 )
                retstr->_type = pugi::xpath_node_set::type_t::type_unsorted;
              v162 = stack->result;
              v163 = i->_node._root;
              if ( i->_attribute._attr )
              {
                while ( v163
                     && (!pugi::impl::`anonymous namespace'::xpath_ast_node::step_push(this, retstr, v163, v162)
                      || !onceh) )
                  v163 = v163->parent;
              }
              else if ( v163 )
              {
                do
                  v163 = v163->parent;
                while ( v163
                     && (!pugi::impl::`anonymous namespace'::xpath_ast_node::step_push(this, retstr, v163, v162)
                      || !onceh) );
              }
              v164 = this->_right;
              if ( v164 )
              {
                v165 = v161 >> 4;
                if ( retstr->_end - retstr->_begin != v165 )
                {
                  v166 = eval != pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all;
                  if ( retstr->_type != pugi::xpath_node_set::type_t::type_sorted )
                    v166 = eval == pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_any;
                  do
                  {
                    pugi::impl::`anonymous namespace'::xpath_ast_node::apply_predicate(
                      v164,
                      retstr,
                      v165,
                      stack,
                      v166 && v164->_next == 0);
                    v164 = v164->_next;
                  }
                  while ( v164 );
                }
              }
            }
            v6 = retstr;
          }
          else
          {
            v175 = stack->result;
            v176 = c->n._node._root;
            if ( c->n._attribute._attr )
            {
              while ( v176
                   && (!pugi::impl::`anonymous namespace'::xpath_ast_node::step_push(this, retstr, v176, v175) || !onceh) )
                v176 = v176->parent;
            }
            else if ( v176 )
            {
              do
                v176 = v176->parent;
              while ( v176
                   && (!pugi::impl::`anonymous namespace'::xpath_ast_node::step_push(this, retstr, v176, v175) || !onceh) );
            }
            v177 = this->_right;
            if ( v177 && retstr->_end != retstr->_begin )
            {
              v178 = eval != pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all;
              if ( retstr->_type != pugi::xpath_node_set::type_t::type_sorted )
                v178 = eval == pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_any;
              do
              {
                pugi::impl::`anonymous namespace'::xpath_ast_node::apply_predicate(
                  v177,
                  retstr,
                  0,
                  stack,
                  v178 && v177->_next == 0);
                v177 = v177->_next;
              }
              while ( v177 );
            }
          }
          v36 = v6;
          if ( v6->_type )
            return v36;
          pugi::impl::`anonymous namespace'::sort<pugi::xpath_node *,pugi::impl::`anonymous namespace'::duplicate_comparator>(
            v6->_begin,
            v6->_end,
            (const pugi::impl::`anonymous namespace'::duplicate_comparator *)c);
          v167 = v6->_begin;
          v97 = v6->_end;
          v98 = (pugi::xpath_node *)((char *)v97 - (char *)v167);
          if ( (char *)v97 - (char *)v167 >= 17 )
          {
            v98 = (pugi::xpath_node *)v167->_node._root;
            v168 = (char *)&v167[1];
            do
            {
              v169 = v98;
              v98 = *(pugi::xpath_node **)v168;
              if ( v169 == *(pugi::xpath_node **)v168 && *((_QWORD *)v168 - 1) == *((_QWORD *)v168 + 1) )
                break;
              v170 = (char *)v97 - v168;
              v168 += 16;
            }
            while ( v170 > 16 );
            v167 = (pugi::xpath_node *)(v168 - 16);
          }
          if ( v167 == v97 )
            goto LABEL_737;
          v171 = v167 + 1;
          if ( &v167[1] == v97 )
            goto LABEL_737;
          v172 = (char *)&v97[-2] - (char *)v167;
          if ( (v172 & 0x10) != 0 )
          {
            v173 = v167 + 1;
            v171 = v167;
            if ( v172 < 0x10 )
              goto LABEL_736;
          }
          else
          {
            if ( v167[1]._node._root != v167->_node._root
              || (v98 = v167, v167[1]._attribute._attr != v167->_attribute._attr) )
            {
              v167[1] = *v171;
              v98 = v167 + 1;
            }
            v173 = v167 + 2;
            v167 = v98;
            if ( v172 < 0x10 )
              goto LABEL_736;
          }
          v350 = v173 + 1;
          v98 = v167;
          do
          {
            v351 = v350;
            v352 = v350 - 1;
            if ( v350[-1]._node._root != v98->_node._root || v171[1]._attribute._attr != v98->_attribute._attr )
            {
              v98[1] = v350[-1];
              ++v98;
            }
            if ( v350->_node._root != v98->_node._root || v350->_attribute._attr != v98->_attribute._attr )
            {
              v98[1] = *v350;
              ++v98;
            }
            v350 += 2;
            v171 = v351;
          }
          while ( &v352[2] != v97 );
          goto LABEL_736;
        case 1:
          v84 = this->_right;
          if ( v84 )
          {
            v85 = eval;
            if ( v84->_next )
            {
              v86 = 0;
              goto LABEL_280;
            }
            v147 = v84->_test == 3;
          }
          else
          {
            v85 = eval;
            v147 = eval == pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_any;
          }
          v86 = v147;
LABEL_280:
          *(_OWORD *)&retstr->_begin = 0;
          retstr->_eos = 0;
          retstr->_type = pugi::xpath_node_set::type_t::type_sorted_reverse;
          v179 = this->_left;
          if ( v179 )
          {
            ne = v85;
            pugi::impl::`anonymous namespace'::xpath_ast_node::eval_node_set(
              &ns,
              v179,
              c,
              stack,
              pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all);
            v182 = ns._begin;
            if ( ns._begin != ns._end )
            {
              v377 = v86;
              do
              {
                v183 = (char *)retstr->_end - (char *)retstr->_begin;
                if ( v183 )
                  retstr->_type = pugi::xpath_node_set::type_t::type_unsorted;
                pugi::impl::`anonymous namespace'::xpath_ast_node::step_fill<pugi::impl::`anonymous namespace'::axis_to_type<(pugi::impl::`anonymous namespace'::axis_t)1>>(
                  this,
                  retstr,
                  v182,
                  stack->result,
                  v377,
                  v181);
                v184 = this->_right;
                if ( v184 )
                {
                  v185 = v183 >> 4;
                  if ( retstr->_end - retstr->_begin != v185 )
                  {
                    v186 = ne != pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all;
                    if ( retstr->_type != pugi::xpath_node_set::type_t::type_sorted )
                      v186 = ne == pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_any;
                    do
                    {
                      pugi::impl::`anonymous namespace'::xpath_ast_node::apply_predicate(
                        v184,
                        retstr,
                        v185,
                        stack,
                        v186 && v184->_next == 0);
                      v184 = v184->_next;
                    }
                    while ( v184 );
                  }
                }
                ++v182;
              }
              while ( v182 != ns._end );
            }
          }
          else
          {
            pugi::impl::`anonymous namespace'::xpath_ast_node::step_fill<pugi::impl::`anonymous namespace'::axis_to_type<(pugi::impl::`anonymous namespace'::axis_t)1>>(
              this,
              retstr,
              &c->n,
              stack->result,
              v86,
              (pugi::impl::`anonymous namespace'::axis_to_type<pugi::impl::(anonymous namespace)::axis_ancestor_or_self>)v5.gap0);
            v187 = this->_right;
            if ( v187 && retstr->_end != retstr->_begin )
            {
              v188 = v85 != pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all;
              if ( retstr->_type != pugi::xpath_node_set::type_t::type_sorted )
                v188 = v85 == pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_any;
              do
              {
                pugi::impl::`anonymous namespace'::xpath_ast_node::apply_predicate(
                  v187,
                  retstr,
                  0,
                  stack,
                  v188 && v187->_next == 0);
                v187 = v187->_next;
              }
              while ( v187 );
            }
          }
          v36 = retstr;
          if ( retstr->_type )
            return v36;
          pugi::impl::`anonymous namespace'::sort<pugi::xpath_node *,pugi::impl::`anonymous namespace'::duplicate_comparator>(
            retstr->_begin,
            retstr->_end,
            v180);
          v189 = retstr->_begin;
          v97 = retstr->_end;
          v98 = (pugi::xpath_node *)((char *)v97 - (char *)v189);
          if ( (char *)v97 - (char *)v189 >= 17 )
          {
            v98 = (pugi::xpath_node *)v189->_node._root;
            v190 = v189 + 1;
            do
            {
              v191 = v98;
              v98 = (pugi::xpath_node *)v190->_node._root;
              if ( v191 == (pugi::xpath_node *)v190->_node._root && v190[-1]._attribute._attr == v190->_attribute._attr )
                break;
              v192 = (char *)v97 - (char *)v190++;
            }
            while ( v192 > 16 );
            v189 = v190 - 1;
          }
          if ( v189 == v97 )
            goto LABEL_737;
          v193 = v189 + 1;
          if ( &v189[1] == v97 )
            goto LABEL_737;
          v194 = (char *)&v97[-2] - (char *)v189;
          if ( (v194 & 0x10) != 0 )
          {
            v195 = v189 + 1;
            v193 = v189;
            if ( v194 < 0x10 )
              goto LABEL_736;
          }
          else
          {
            if ( v189[1]._node._root != v189->_node._root
              || (v98 = v189, v189[1]._attribute._attr != v189->_attribute._attr) )
            {
              v189[1] = *v193;
              v98 = v189 + 1;
            }
            v195 = v189 + 2;
            v189 = v98;
            if ( v194 < 0x10 )
              goto LABEL_736;
          }
          v353 = v195 + 1;
          v98 = v189;
          do
          {
            v354 = v353;
            v355 = v353 - 1;
            if ( v353[-1]._node._root != v98->_node._root || v193[1]._attribute._attr != v98->_attribute._attr )
            {
              v98[1] = v353[-1];
              ++v98;
            }
            if ( v353->_node._root != v98->_node._root || v353->_attribute._attr != v98->_attribute._attr )
            {
              v98[1] = *v353;
              ++v98;
            }
            v353 += 2;
            v193 = v354;
          }
          while ( &v355[2] != v97 );
          goto LABEL_736;
        case 2:
          oncee = 1;
          v116 = this;
          if ( this->_test == 1 )
            goto LABEL_614;
          v117 = this->_right;
          if ( v117 )
          {
            if ( v117->_next )
            {
              oncee = 0;
              goto LABEL_613;
            }
            LOBYTE(v117) = v117->_test == 3;
          }
          else
          {
            v117 = (pugi::impl::`anonymous namespace'::xpath_ast_node *)(eval != pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all);
          }
          oncee = (char)v117;
LABEL_613:
          v116 = this;
LABEL_614:
          *(_OWORD *)&retstr->_begin = 0;
          retstr->_eos = 0;
          retstr->_type = pugi::xpath_node_set::type_t::type_sorted;
          v333 = v116->_left;
          if ( v333 )
          {
            pugi::impl::`anonymous namespace'::xpath_ast_node::eval_node_set(
              &ns,
              v333,
              c,
              stack,
              pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all);
            for ( j = ns._begin; j != ns._end; ++j )
            {
              v338 = (char *)v6->_end - (char *)v6->_begin;
              if ( v338 )
                v6->_type = pugi::xpath_node_set::type_t::type_unsorted;
              if ( !j->_attribute._attr )
              {
                v335 = j->_node._root;
                if ( j->_node._root )
                {
                  first_attribute = v335->first_attribute;
                  if ( first_attribute )
                  {
                    v337 = stack->result;
                    do
                    {
                      if ( ((unsigned __int8)oncee
                          & pugi::impl::`anonymous namespace'::xpath_ast_node::step_push(
                              this,
                              retstr,
                              first_attribute,
                              v335,
                              v337)) == 1 )
                        break;
                      first_attribute = first_attribute->next_attribute;
                    }
                    while ( first_attribute );
                  }
                }
              }
              v339 = this->_right;
              v6 = retstr;
              if ( v339 )
              {
                v340 = v338 >> 4;
                if ( retstr->_end - retstr->_begin != v340 )
                {
                  v341 = eval != pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all;
                  if ( retstr->_type != pugi::xpath_node_set::type_t::type_sorted )
                    v341 = eval == pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_any;
                  do
                  {
                    pugi::impl::`anonymous namespace'::xpath_ast_node::apply_predicate(
                      v339,
                      retstr,
                      v340,
                      stack,
                      v341 && v339->_next == 0);
                    v339 = v339->_next;
                  }
                  while ( v339 );
                }
              }
            }
            return v6;
          }
          if ( !c->n._attribute._attr )
          {
            v344 = c->n._node._root;
            if ( c->n._node._root )
            {
              v345 = v344->first_attribute;
              if ( v345 )
              {
                v346 = stack->result;
                do
                {
                  if ( ((unsigned __int8)oncee
                      & pugi::impl::`anonymous namespace'::xpath_ast_node::step_push(this, retstr, v345, v344, v346)) == 1 )
                    break;
                  v345 = v345->next_attribute;
                }
                while ( v345 );
              }
            }
          }
          v342 = this->_right;
          v36 = retstr;
          if ( v342 && retstr->_end != retstr->_begin )
          {
            v343 = eval != pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all;
            if ( retstr->_type != pugi::xpath_node_set::type_t::type_sorted )
              v343 = eval == pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_any;
            v36 = retstr;
            do
            {
              pugi::impl::`anonymous namespace'::xpath_ast_node::apply_predicate(
                v342,
                retstr,
                0,
                stack,
                v343 && v342->_next == 0);
              v342 = v342->_next;
            }
            while ( v342 );
          }
          return v36;
        case 3:
          v88 = this->_right;
          if ( v88 )
          {
            if ( v88->_next )
            {
              oncec = 0;
              goto LABEL_314;
            }
            v144 = v88->_test == 3;
          }
          else
          {
            v144 = eval != pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all;
          }
          oncec = v144;
LABEL_314:
          *(_OWORD *)&retstr->_begin = 0;
          retstr->_eos = 0;
          retstr->_type = pugi::xpath_node_set::type_t::type_sorted;
          v196 = this->_left;
          if ( v196 )
          {
            pugi::impl::`anonymous namespace'::xpath_ast_node::eval_node_set(
              &ns,
              v196,
              c,
              stack,
              pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all);
            for ( k = ns._begin; k != ns._end; ++k )
            {
              v200 = (char *)retstr->_end - (char *)retstr->_begin;
              if ( v200 )
                retstr->_type = pugi::xpath_node_set::type_t::type_unsorted;
              if ( !k->_attribute._attr )
              {
                if ( k->_node._root )
                {
                  first_child = k->_node._root->first_child;
                  if ( first_child )
                  {
                    v199 = stack->result;
                    do
                    {
                      if ( (oncec
                          & pugi::impl::`anonymous namespace'::xpath_ast_node::step_push(
                              this,
                              retstr,
                              first_child,
                              v199)) == 1 )
                        break;
                      first_child = first_child->next_sibling;
                    }
                    while ( first_child );
                  }
                }
              }
              v201 = this->_right;
              if ( v201 )
              {
                v202 = v200 >> 4;
                if ( retstr->_end - retstr->_begin != v202 )
                {
                  v203 = eval != pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all;
                  if ( retstr->_type != pugi::xpath_node_set::type_t::type_sorted )
                    v203 = eval == pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_any;
                  do
                  {
                    pugi::impl::`anonymous namespace'::xpath_ast_node::apply_predicate(
                      v201,
                      retstr,
                      v202,
                      stack,
                      v203 && v201->_next == 0);
                    v201 = v201->_next;
                  }
                  while ( v201 );
                }
              }
            }
            return retstr;
          }
          if ( !c->n._attribute._attr )
          {
            if ( c->n._node._root )
            {
              v327 = c->n._node._root->first_child;
              if ( v327 )
              {
                v328 = stack->result;
                do
                {
                  if ( (oncec & pugi::impl::`anonymous namespace'::xpath_ast_node::step_push(this, retstr, v327, v328)) == 1 )
                    break;
                  v327 = v327->next_sibling;
                }
                while ( v327 );
                v88 = this->_right;
              }
            }
          }
          v204 = eval;
          v36 = retstr;
          if ( v88 && retstr->_end != retstr->_begin )
          {
            v205 = v204 != pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all;
            if ( retstr->_type != pugi::xpath_node_set::type_t::type_sorted )
              v205 = v204 == pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_any;
            v36 = retstr;
            do
            {
              pugi::impl::`anonymous namespace'::xpath_ast_node::apply_predicate(
                v88,
                retstr,
                0,
                stack,
                v205 && v88->_next == 0);
              v88 = v88->_next;
            }
            while ( v88 );
          }
          return v36;
        case 4:
          v118 = this->_right;
          if ( v118 )
          {
            if ( v118->_next )
            {
              oncef = 0;
              goto LABEL_390;
            }
            LOBYTE(v118) = v118->_test == 3;
          }
          else
          {
            v118 = (pugi::impl::`anonymous namespace'::xpath_ast_node *)(eval != pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all);
          }
          oncef = (unsigned __int8)v118;
LABEL_390:
          *(_OWORD *)&retstr->_begin = 0;
          retstr->_eos = 0;
          retstr->_type = pugi::xpath_node_set::type_t::type_sorted;
          v227 = this->_left;
          if ( v227 )
          {
            pugi::impl::`anonymous namespace'::xpath_ast_node::eval_node_set(
              &ns,
              v227,
              c,
              stack,
              pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all);
            v228 = ns._begin;
            if ( ns._begin == ns._end )
              goto LABEL_419;
            while ( 1 )
            {
              v233 = v6;
              v234 = (char *)v6->_end - (char *)v6->_begin;
              if ( v234 )
                v233->_type = pugi::xpath_node_set::type_t::type_unsorted;
              if ( !v228->_attribute._attr )
              {
                v229 = v228->_node._root;
                if ( v228->_node._root )
                {
                  v230 = v229->first_child;
                  if ( v230 )
                  {
                    v231 = v229->first_child;
                    alloc = stack->result;
                    if ( (pugi::impl::`anonymous namespace'::xpath_ast_node::step_push(this, retstr, v231, alloc) & oncef) == 0 )
                    {
                      do
                      {
                        next_sibling = v230->first_child;
                        if ( !next_sibling )
                        {
                          while ( 1 )
                          {
                            next_sibling = v230->next_sibling;
                            if ( next_sibling )
                              break;
                            v230 = v230->parent;
                            if ( v230 == v229 )
                              goto LABEL_405;
                          }
                        }
                        v230 = next_sibling;
                      }
                      while ( (oncef
                             & pugi::impl::`anonymous namespace'::xpath_ast_node::step_push(
                                 this,
                                 retstr,
                                 next_sibling,
                                 alloc)) != 1 );
                    }
                  }
                }
              }
LABEL_405:
              v235 = this->_right;
              v236 = retstr;
              if ( v235 )
              {
                v237 = v234 >> 4;
                if ( retstr->_end - retstr->_begin != v237 )
                {
                  v238 = eval != pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all;
                  if ( retstr->_type != pugi::xpath_node_set::type_t::type_sorted )
                    v238 = eval == pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_any;
                  v236 = retstr;
                  do
                  {
                    pugi::impl::`anonymous namespace'::xpath_ast_node::apply_predicate(
                      v235,
                      retstr,
                      v237,
                      stack,
                      v238 && v235->_next == 0);
                    v235 = v235->_next;
                  }
                  while ( v235 );
                }
              }
              ++v228;
              v6 = v236;
              if ( v228 == ns._end )
                goto LABEL_419;
            }
          }
          if ( c->n._attribute._attr )
            goto LABEL_414;
          v329 = c->n._node._root;
          if ( !c->n._node._root )
            goto LABEL_414;
          v330 = v329->first_child;
          if ( !v330 )
            goto LABEL_414;
          v331 = stack->result;
          if ( (pugi::impl::`anonymous namespace'::xpath_ast_node::step_push(
                  this,
                  retstr,
                  v329->first_child,
                  stack->result)
              & oncef) != 0 )
            goto LABEL_414;
          do
          {
            v332 = v330->first_child;
            if ( !v332 )
            {
              while ( 1 )
              {
                v332 = v330->next_sibling;
                if ( v332 )
                  break;
                v330 = v330->parent;
                if ( v330 == v329 )
                  goto LABEL_414;
              }
            }
            v330 = v332;
          }
          while ( (oncef & pugi::impl::`anonymous namespace'::xpath_ast_node::step_push(this, retstr, v332, v331)) != 1 );
LABEL_414:
          v239 = this->_right;
          if ( v239 && retstr->_end != retstr->_begin )
          {
            v240 = eval != pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all;
            if ( retstr->_type != pugi::xpath_node_set::type_t::type_sorted )
              v240 = eval == pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_any;
            do
            {
              pugi::impl::`anonymous namespace'::xpath_ast_node::apply_predicate(
                v239,
                retstr,
                0,
                stack,
                v240 && v239->_next == 0);
              v239 = v239->_next;
            }
            while ( v239 );
          }
LABEL_419:
          v36 = v6;
          if ( v6->_type )
            return v36;
          pugi::impl::`anonymous namespace'::sort<pugi::xpath_node *,pugi::impl::`anonymous namespace'::duplicate_comparator>(
            v6->_begin,
            v6->_end,
            (const pugi::impl::`anonymous namespace'::duplicate_comparator *)c);
          v241 = v6->_begin;
          v97 = v6->_end;
          v98 = (pugi::xpath_node *)((char *)v97 - (char *)v241);
          if ( (char *)v97 - (char *)v241 >= 17 )
          {
            v98 = (pugi::xpath_node *)v241->_node._root;
            v242 = (char *)&v241[1];
            do
            {
              v243 = v98;
              v98 = *(pugi::xpath_node **)v242;
              if ( v243 == *(pugi::xpath_node **)v242 && *((_QWORD *)v242 - 1) == *((_QWORD *)v242 + 1) )
                break;
              v244 = (char *)v97 - v242;
              v242 += 16;
            }
            while ( v244 > 16 );
            v241 = (pugi::xpath_node *)(v242 - 16);
          }
          if ( v241 == v97 )
            goto LABEL_737;
          v245 = v241 + 1;
          if ( &v241[1] == v97 )
            goto LABEL_737;
          v246 = (char *)&v97[-2] - (char *)v241;
          if ( (v246 & 0x10) != 0 )
          {
            v247 = v241 + 1;
            v245 = v241;
            if ( v246 < 0x10 )
              goto LABEL_736;
          }
          else
          {
            if ( v241[1]._node._root != v241->_node._root
              || (v98 = v241, v241[1]._attribute._attr != v241->_attribute._attr) )
            {
              v241[1] = *v245;
              v98 = v241 + 1;
            }
            v247 = v241 + 2;
            v241 = v98;
            if ( v246 < 0x10 )
              goto LABEL_736;
          }
          v359 = v247 + 1;
          v98 = v241;
          do
          {
            v360 = v359;
            v361 = v359 - 1;
            if ( v359[-1]._node._root != v98->_node._root || v245[1]._attribute._attr != v98->_attribute._attr )
            {
              v98[1] = v359[-1];
              ++v98;
            }
            if ( v359->_node._root != v98->_node._root || v359->_attribute._attr != v98->_attribute._attr )
            {
              v98[1] = *v359;
              ++v98;
            }
            v359 += 2;
            v245 = v360;
          }
          while ( &v361[2] != v97 );
          goto LABEL_736;
        case 5:
          v119 = this->_right;
          if ( v119 )
          {
            v120 = eval;
            if ( v119->_next )
              v121 = 0;
            else
              v121 = v119->_test == 3;
          }
          else
          {
            v120 = eval;
            v121 = eval != pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all;
          }
          *(_OWORD *)&retstr->_begin = 0;
          retstr->_eos = 0;
          retstr->_type = pugi::xpath_node_set::type_t::type_sorted;
          v248 = this->_left;
          if ( v248 )
          {
            ni = v120;
            pugi::impl::`anonymous namespace'::xpath_ast_node::eval_node_set(
              &ns,
              v248,
              c,
              stack,
              pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all);
            v251 = ns._begin;
            if ( ns._begin != ns._end )
            {
              v378 = v121;
              do
              {
                v252 = (char *)retstr->_end - (char *)retstr->_begin;
                if ( v252 )
                  retstr->_type = pugi::xpath_node_set::type_t::type_unsorted;
                pugi::impl::`anonymous namespace'::xpath_ast_node::step_fill<pugi::impl::`anonymous namespace'::axis_to_type<(pugi::impl::`anonymous namespace'::axis_t)5>>(
                  this,
                  retstr,
                  v251,
                  stack->result,
                  v378,
                  v250);
                v253 = this->_right;
                if ( v253 )
                {
                  v254 = v252 >> 4;
                  if ( retstr->_end - retstr->_begin != v254 )
                  {
                    v255 = ni != pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all;
                    if ( retstr->_type != pugi::xpath_node_set::type_t::type_sorted )
                      v255 = ni == pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_any;
                    do
                    {
                      pugi::impl::`anonymous namespace'::xpath_ast_node::apply_predicate(
                        v253,
                        retstr,
                        v254,
                        stack,
                        v255 && v253->_next == 0);
                      v253 = v253->_next;
                    }
                    while ( v253 );
                  }
                }
                ++v251;
              }
              while ( v251 != ns._end );
            }
          }
          else
          {
            pugi::impl::`anonymous namespace'::xpath_ast_node::step_fill<pugi::impl::`anonymous namespace'::axis_to_type<(pugi::impl::`anonymous namespace'::axis_t)5>>(
              this,
              retstr,
              &c->n,
              stack->result,
              v121,
              (pugi::impl::`anonymous namespace'::axis_to_type<pugi::impl::(anonymous namespace)::axis_descendant_or_self>)v5.gap0);
            v256 = this->_right;
            if ( v256 && retstr->_end != retstr->_begin )
            {
              v257 = v120 != pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all;
              if ( retstr->_type != pugi::xpath_node_set::type_t::type_sorted )
                v257 = v120 == pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_any;
              do
              {
                pugi::impl::`anonymous namespace'::xpath_ast_node::apply_predicate(
                  v256,
                  retstr,
                  0,
                  stack,
                  v257 && v256->_next == 0);
                v256 = v256->_next;
              }
              while ( v256 );
            }
          }
          v36 = retstr;
          if ( retstr->_type )
            return v36;
          pugi::impl::`anonymous namespace'::sort<pugi::xpath_node *,pugi::impl::`anonymous namespace'::duplicate_comparator>(
            retstr->_begin,
            retstr->_end,
            v249);
          v258 = retstr->_begin;
          v97 = retstr->_end;
          v98 = (pugi::xpath_node *)((char *)v97 - (char *)v258);
          if ( (char *)v97 - (char *)v258 >= 17 )
          {
            v98 = (pugi::xpath_node *)v258->_node._root;
            v259 = v258 + 1;
            do
            {
              v260 = v98;
              v98 = (pugi::xpath_node *)v259->_node._root;
              if ( v260 == (pugi::xpath_node *)v259->_node._root && v259[-1]._attribute._attr == v259->_attribute._attr )
                break;
              v261 = (char *)v97 - (char *)v259++;
            }
            while ( v261 > 16 );
            v258 = v259 - 1;
          }
          if ( v258 == v97 )
            goto LABEL_737;
          v262 = v258 + 1;
          if ( &v258[1] == v97 )
            goto LABEL_737;
          v263 = (char *)&v97[-2] - (char *)v258;
          if ( (v263 & 0x10) != 0 )
          {
            v264 = v258 + 1;
            v262 = v258;
            if ( v263 < 0x10 )
              goto LABEL_736;
          }
          else
          {
            if ( v258[1]._node._root != v258->_node._root
              || (v98 = v258, v258[1]._attribute._attr != v258->_attribute._attr) )
            {
              v258[1] = *v262;
              v98 = v258 + 1;
            }
            v264 = v258 + 2;
            v258 = v98;
            if ( v263 < 0x10 )
              goto LABEL_736;
          }
          v362 = v264 + 1;
          v98 = v258;
          do
          {
            v363 = v362;
            v364 = v362 - 1;
            if ( v362[-1]._node._root != v98->_node._root || v262[1]._attribute._attr != v98->_attribute._attr )
            {
              v98[1] = v362[-1];
              ++v98;
            }
            if ( v362->_node._root != v98->_node._root || v362->_attribute._attr != v98->_attribute._attr )
            {
              v98[1] = *v362;
              ++v98;
            }
            v362 += 2;
            v262 = v363;
          }
          while ( &v364[2] != v97 );
          goto LABEL_736;
        case 6:
          v122 = this->_right;
          if ( v122 )
          {
            v123 = eval;
            if ( v122->_next )
              v124 = 0;
            else
              v124 = v122->_test == 3;
          }
          else
          {
            v123 = eval;
            v124 = eval != pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all;
          }
          *(_OWORD *)&retstr->_begin = 0;
          retstr->_eos = 0;
          retstr->_type = pugi::xpath_node_set::type_t::type_sorted;
          v265 = this->_left;
          if ( v265 )
          {
            nj = v123;
            pugi::impl::`anonymous namespace'::xpath_ast_node::eval_node_set(
              &ns,
              v265,
              c,
              stack,
              pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all);
            v268 = ns._begin;
            if ( ns._begin != ns._end )
            {
              v379 = v124;
              do
              {
                v269 = (char *)retstr->_end - (char *)retstr->_begin;
                if ( v269 )
                  retstr->_type = pugi::xpath_node_set::type_t::type_unsorted;
                pugi::impl::`anonymous namespace'::xpath_ast_node::step_fill<pugi::impl::`anonymous namespace'::axis_to_type<(pugi::impl::`anonymous namespace'::axis_t)6>>(
                  this,
                  retstr,
                  v268,
                  stack->result,
                  v379,
                  v267);
                v270 = this->_right;
                if ( v270 )
                {
                  v271 = v269 >> 4;
                  if ( retstr->_end - retstr->_begin != v271 )
                  {
                    v272 = nj != pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all;
                    if ( retstr->_type != pugi::xpath_node_set::type_t::type_sorted )
                      v272 = nj == pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_any;
                    do
                    {
                      pugi::impl::`anonymous namespace'::xpath_ast_node::apply_predicate(
                        v270,
                        retstr,
                        v271,
                        stack,
                        v272 && v270->_next == 0);
                      v270 = v270->_next;
                    }
                    while ( v270 );
                  }
                }
                ++v268;
              }
              while ( v268 != ns._end );
            }
          }
          else
          {
            pugi::impl::`anonymous namespace'::xpath_ast_node::step_fill<pugi::impl::`anonymous namespace'::axis_to_type<(pugi::impl::`anonymous namespace'::axis_t)6>>(
              this,
              retstr,
              &c->n,
              stack->result,
              v124,
              (pugi::impl::`anonymous namespace'::axis_to_type<pugi::impl::(anonymous namespace)::axis_following>)v5.gap0);
            v273 = this->_right;
            if ( v273 && retstr->_end != retstr->_begin )
            {
              v274 = v123 != pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all;
              if ( retstr->_type != pugi::xpath_node_set::type_t::type_sorted )
                v274 = v123 == pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_any;
              do
              {
                pugi::impl::`anonymous namespace'::xpath_ast_node::apply_predicate(
                  v273,
                  retstr,
                  0,
                  stack,
                  v274 && v273->_next == 0);
                v273 = v273->_next;
              }
              while ( v273 );
            }
          }
          v36 = retstr;
          if ( retstr->_type )
            return v36;
          pugi::impl::`anonymous namespace'::sort<pugi::xpath_node *,pugi::impl::`anonymous namespace'::duplicate_comparator>(
            retstr->_begin,
            retstr->_end,
            v266);
          v275 = retstr->_begin;
          v97 = retstr->_end;
          v98 = (pugi::xpath_node *)((char *)v97 - (char *)v275);
          if ( (char *)v97 - (char *)v275 >= 17 )
          {
            v98 = (pugi::xpath_node *)v275->_node._root;
            v276 = v275 + 1;
            do
            {
              v277 = v98;
              v98 = (pugi::xpath_node *)v276->_node._root;
              if ( v277 == (pugi::xpath_node *)v276->_node._root && v276[-1]._attribute._attr == v276->_attribute._attr )
                break;
              v278 = (char *)v97 - (char *)v276++;
            }
            while ( v278 > 16 );
            v275 = v276 - 1;
          }
          if ( v275 == v97 )
            goto LABEL_737;
          v279 = v275 + 1;
          if ( &v275[1] == v97 )
            goto LABEL_737;
          v280 = (char *)&v97[-2] - (char *)v275;
          if ( (v280 & 0x10) != 0 )
          {
            v281 = v275 + 1;
            v279 = v275;
            if ( v280 < 0x10 )
              goto LABEL_736;
          }
          else
          {
            if ( v275[1]._node._root != v275->_node._root
              || (v98 = v275, v275[1]._attribute._attr != v275->_attribute._attr) )
            {
              v275[1] = *v279;
              v98 = v275 + 1;
            }
            v281 = v275 + 2;
            v275 = v98;
            if ( v280 < 0x10 )
              goto LABEL_736;
          }
          v365 = v281 + 1;
          v98 = v275;
          do
          {
            v366 = v365;
            v367 = v365 - 1;
            if ( v365[-1]._node._root != v98->_node._root || v279[1]._attribute._attr != v98->_attribute._attr )
            {
              v98[1] = v365[-1];
              ++v98;
            }
            if ( v365->_node._root != v98->_node._root || v365->_attribute._attr != v98->_attribute._attr )
            {
              v98[1] = *v365;
              ++v98;
            }
            v365 += 2;
            v279 = v366;
          }
          while ( &v367[2] != v97 );
          goto LABEL_736;
        case 7:
          v126 = this->_right;
          if ( v126 )
          {
            if ( v126->_next )
            {
              onceg = 0;
              goto LABEL_502;
            }
            v157 = v126->_test == 3;
          }
          else
          {
            v157 = eval != pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all;
          }
          onceg = v157;
LABEL_502:
          *(_OWORD *)&retstr->_begin = 0;
          retstr->_eos = 0;
          retstr->_type = pugi::xpath_node_set::type_t::type_sorted;
          v282 = this->_left;
          if ( v282 )
          {
            pugi::impl::`anonymous namespace'::xpath_ast_node::eval_node_set(
              &ns,
              v282,
              c,
              stack,
              pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all);
            for ( m = ns._begin; m != ns._end; ++m )
            {
              v286 = (char *)retstr->_end - (char *)retstr->_begin;
              if ( v286 )
                retstr->_type = pugi::xpath_node_set::type_t::type_unsorted;
              if ( !m->_attribute._attr )
              {
                v284 = m->_node._root;
                if ( m->_node._root )
                {
                  v285 = stack->result;
                  do
                    v284 = v284->next_sibling;
                  while ( v284
                       && (onceg & pugi::impl::`anonymous namespace'::xpath_ast_node::step_push(
                                     this,
                                     retstr,
                                     v284,
                                     v285)) != 1 );
                }
              }
              v287 = this->_right;
              if ( v287 )
              {
                v288 = v286 >> 4;
                if ( retstr->_end - retstr->_begin != v288 )
                {
                  v289 = eval != pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all;
                  if ( retstr->_type != pugi::xpath_node_set::type_t::type_sorted )
                    v289 = eval == pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_any;
                  do
                  {
                    pugi::impl::`anonymous namespace'::xpath_ast_node::apply_predicate(
                      v287,
                      retstr,
                      v288,
                      stack,
                      v289 && v287->_next == 0);
                    v287 = v287->_next;
                  }
                  while ( v287 );
                }
              }
            }
            v290 = retstr;
          }
          else
          {
            if ( !c->n._attribute._attr )
            {
              v298 = c->n._node._root;
              if ( c->n._node._root )
              {
                v299 = stack->result;
                do
                  v298 = v298->next_sibling;
                while ( v298
                     && (onceg & pugi::impl::`anonymous namespace'::xpath_ast_node::step_push(this, retstr, v298, v299)) != 1 );
                v126 = this->_right;
              }
            }
            v290 = retstr;
            if ( v126 && retstr->_end != retstr->_begin )
            {
              v300 = eval;
              v301 = eval != pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all;
              v302 = v300 == pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_any;
              if ( retstr->_type != pugi::xpath_node_set::type_t::type_sorted )
                v301 = v302;
              do
              {
                pugi::impl::`anonymous namespace'::xpath_ast_node::apply_predicate(
                  v126,
                  retstr,
                  0,
                  stack,
                  v301 && v126->_next == 0);
                v126 = v126->_next;
              }
              while ( v126 );
            }
          }
          v36 = v290;
          if ( v290->_type )
            return v36;
          pugi::impl::`anonymous namespace'::sort<pugi::xpath_node *,pugi::impl::`anonymous namespace'::duplicate_comparator>(
            v290->_begin,
            v290->_end,
            (const pugi::impl::`anonymous namespace'::duplicate_comparator *)c);
          v291 = v290->_begin;
          v97 = v290->_end;
          v98 = (pugi::xpath_node *)((char *)v97 - (char *)v291);
          if ( (char *)v97 - (char *)v291 >= 17 )
          {
            v98 = (pugi::xpath_node *)v291->_node._root;
            v292 = (char *)&v291[1];
            do
            {
              v293 = v98;
              v98 = *(pugi::xpath_node **)v292;
              if ( v293 == *(pugi::xpath_node **)v292 && *((_QWORD *)v292 - 1) == *((_QWORD *)v292 + 1) )
                break;
              v294 = (char *)v97 - v292;
              v292 += 16;
            }
            while ( v294 > 16 );
            v291 = (pugi::xpath_node *)(v292 - 16);
          }
          if ( v291 == v97 )
            goto LABEL_737;
          v295 = v291 + 1;
          if ( &v291[1] == v97 )
            goto LABEL_737;
          v296 = (char *)&v97[-2] - (char *)v291;
          if ( (v296 & 0x10) != 0 )
          {
            v297 = v291 + 1;
            v295 = v291;
            if ( v296 < 0x10 )
              goto LABEL_736;
          }
          else
          {
            if ( v291[1]._node._root != v291->_node._root
              || (v98 = v291, v291[1]._attribute._attr != v291->_attribute._attr) )
            {
              v291[1] = *v295;
              v98 = v291 + 1;
            }
            v297 = v291 + 2;
            v291 = v98;
            if ( v296 < 0x10 )
              goto LABEL_736;
          }
          v368 = v297 + 1;
          v98 = v291;
          do
          {
            v369 = v368;
            v370 = v368 - 1;
            if ( v368[-1]._node._root != v98->_node._root || v295[1]._attribute._attr != v98->_attribute._attr )
            {
              v98[1] = v368[-1];
              ++v98;
            }
            if ( v368->_node._root != v98->_node._root || v368->_attribute._attr != v98->_attribute._attr )
            {
              v98[1] = *v368;
              ++v98;
            }
            v368 += 2;
            v295 = v369;
          }
          while ( &v370[2] != v97 );
          goto LABEL_736;
        case 9:
          *(_OWORD *)&retstr->_begin = 0;
          retstr->_eos = 0;
          retstr->_type = pugi::xpath_node_set::type_t::type_sorted;
          v89 = this->_left;
          if ( v89 )
          {
            pugi::impl::`anonymous namespace'::xpath_ast_node::eval_node_set(
              &ns,
              v89,
              c,
              stack,
              pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all);
            v91 = ns._begin;
            if ( ns._begin == ns._end )
              goto LABEL_121;
            while ( 1 )
            {
              v92 = (char *)retstr->_end - (char *)retstr->_begin;
              if ( v92 )
                retstr->_type = pugi::xpath_node_set::type_t::type_unsorted;
              v90 = v91->_node._root;
              if ( v91->_attribute._attr )
                goto LABEL_113;
              if ( v90 )
                break;
LABEL_115:
              v93 = this->_right;
              if ( v93 )
              {
                v94 = v92 >> 4;
                if ( retstr->_end - retstr->_begin != v94 )
                {
                  v95 = eval != pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all;
                  if ( retstr->_type != pugi::xpath_node_set::type_t::type_sorted )
                    v95 = eval == pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_any;
                  do
                  {
                    pugi::impl::`anonymous namespace'::xpath_ast_node::apply_predicate(
                      v93,
                      retstr,
                      v94,
                      stack,
                      v95 && v93->_next == 0);
                    v93 = v93->_next;
                  }
                  while ( v93 );
                }
              }
              if ( ++v91 == ns._end )
                goto LABEL_121;
            }
            v90 = v90->parent;
LABEL_113:
            if ( v90 )
              pugi::impl::`anonymous namespace'::xpath_ast_node::step_push(this, retstr, v90, stack->result);
            goto LABEL_115;
          }
          v148 = stack->result;
          v90 = c->n._node._root;
          if ( c->n._attribute._attr )
            goto LABEL_211;
          if ( v90 )
          {
            v90 = v90->parent;
LABEL_211:
            if ( v90 )
              pugi::impl::`anonymous namespace'::xpath_ast_node::step_push(this, retstr, v90, v148);
          }
          v149 = this->_right;
          if ( v149 && retstr->_end != retstr->_begin )
          {
            v150 = v7;
            v151 = v7 != pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all;
            v152 = v150 == pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_any;
            if ( retstr->_type != pugi::xpath_node_set::type_t::type_sorted )
              v151 = v152;
            do
            {
              pugi::impl::`anonymous namespace'::xpath_ast_node::apply_predicate(
                v149,
                retstr,
                0,
                stack,
                v151 && v149->_next == 0);
              v149 = v149->_next;
            }
            while ( v149 );
          }
LABEL_121:
          v36 = retstr;
          if ( retstr->_type )
            return v36;
          pugi::impl::`anonymous namespace'::sort<pugi::xpath_node *,pugi::impl::`anonymous namespace'::duplicate_comparator>(
            retstr->_begin,
            retstr->_end,
            (const pugi::impl::`anonymous namespace'::duplicate_comparator *)v90);
          v96 = retstr->_begin;
          v97 = retstr->_end;
          v98 = (pugi::xpath_node *)((char *)v97 - (char *)v96);
          if ( (char *)v97 - (char *)v96 >= 17 )
          {
            v98 = (pugi::xpath_node *)v96->_node._root;
            v99 = v96 + 1;
            do
            {
              v100 = v98;
              v98 = (pugi::xpath_node *)v99->_node._root;
              if ( v100 == (pugi::xpath_node *)v99->_node._root && v99[-1]._attribute._attr == v99->_attribute._attr )
                break;
              v101 = (char *)v97 - (char *)v99++;
            }
            while ( v101 > 16 );
            v96 = v99 - 1;
          }
          if ( v96 == v97 )
            goto LABEL_737;
          v102 = v96 + 1;
          if ( &v96[1] == v97 )
            goto LABEL_737;
          v103 = (char *)&v97[-2] - (char *)v96;
          if ( (v103 & 0x10) != 0 )
          {
            v104 = v96 + 1;
            v102 = v96;
            if ( v103 < 0x10 )
            {
LABEL_736:
              v97 = v98 + 1;
LABEL_737:
              v36->_end = v97;
              return v36;
            }
          }
          else
          {
            if ( v96[1]._node._root != v96->_node._root || (v98 = v96, v96[1]._attribute._attr != v96->_attribute._attr) )
            {
              v96[1] = *v102;
              v98 = v96 + 1;
            }
            v104 = v96 + 2;
            v96 = v98;
            if ( v103 < 0x10 )
              goto LABEL_736;
          }
          v347 = v104 + 1;
          v98 = v96;
          do
          {
            v348 = v347;
            v349 = v347 - 1;
            if ( v347[-1]._node._root != v98->_node._root || v102[1]._attribute._attr != v98->_attribute._attr )
            {
              v98[1] = v347[-1];
              ++v98;
            }
            if ( v347->_node._root != v98->_node._root || v347->_attribute._attr != v98->_attribute._attr )
            {
              v98[1] = *v347;
              ++v98;
            }
            v347 += 2;
            v102 = v348;
          }
          while ( &v349[2] != v97 );
          goto LABEL_736;
        case 0xA:
          v127 = this->_right;
          if ( v127 )
          {
            if ( v127->_next )
            {
              v128 = 0;
              goto LABEL_549;
            }
            v158 = v127->_test == 3;
          }
          else
          {
            v158 = eval == pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_any;
          }
          v128 = v158;
LABEL_549:
          *(_OWORD *)&retstr->_begin = 0;
          retstr->_eos = 0;
          retstr->_type = pugi::xpath_node_set::type_t::type_sorted_reverse;
          v303 = this->_left;
          if ( v303 )
          {
            pugi::impl::`anonymous namespace'::xpath_ast_node::eval_node_set(
              &ns,
              v303,
              c,
              stack,
              pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all);
            v306 = ns._begin;
            if ( ns._begin != ns._end )
            {
              oncei = v128;
              do
              {
                v307 = (char *)v6->_end - (char *)v6->_begin;
                if ( v307 )
                  v6->_type = pugi::xpath_node_set::type_t::type_unsorted;
                v304 = v306->_node._root;
                if ( v306->_node._root )
                  pugi::impl::`anonymous namespace'::xpath_ast_node::step_fill<pugi::impl::`anonymous namespace'::axis_to_type<(pugi::impl::`anonymous namespace'::axis_t)10>>(
                    this,
                    v6,
                    v304,
                    stack->result,
                    oncei,
                    v305);
                v308 = this->_right;
                v309 = v6;
                if ( v308 )
                {
                  v310 = v307 >> 4;
                  if ( v6->_end - v6->_begin != v310 )
                  {
                    v311 = eval != pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all;
                    if ( v309->_type != pugi::xpath_node_set::type_t::type_sorted )
                      v311 = eval == pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_any;
                    v309 = retstr;
                    do
                    {
                      pugi::impl::`anonymous namespace'::xpath_ast_node::apply_predicate(
                        v308,
                        retstr,
                        v310,
                        stack,
                        v311 && v308->_next == 0);
                      v308 = v308->_next;
                    }
                    while ( v308 );
                  }
                }
                ++v306;
                v6 = v309;
              }
              while ( v306 != ns._end );
            }
          }
          else
          {
            v313 = stack->result;
            v304 = c->n._node._root;
            if ( c->n._node._root )
              pugi::impl::`anonymous namespace'::xpath_ast_node::step_fill<pugi::impl::`anonymous namespace'::axis_to_type<(pugi::impl::`anonymous namespace'::axis_t)10>>(
                this,
                retstr,
                v304,
                v313,
                v128,
                v5);
            v314 = this->_right;
            if ( v314 && retstr->_end != retstr->_begin )
            {
              v315 = eval != pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all;
              if ( retstr->_type != pugi::xpath_node_set::type_t::type_sorted )
                v315 = eval == pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_any;
              do
              {
                pugi::impl::`anonymous namespace'::xpath_ast_node::apply_predicate(
                  v314,
                  retstr,
                  0,
                  stack,
                  v315 && v314->_next == 0);
                v314 = v314->_next;
              }
              while ( v314 );
            }
          }
          v36 = v6;
          if ( v6->_type )
            return v36;
          pugi::impl::`anonymous namespace'::sort<pugi::xpath_node *,pugi::impl::`anonymous namespace'::duplicate_comparator>(
            v6->_begin,
            v6->_end,
            (const pugi::impl::`anonymous namespace'::duplicate_comparator *)v304);
          v316 = v6->_begin;
          v97 = v6->_end;
          v98 = (pugi::xpath_node *)((char *)v97 - (char *)v316);
          if ( (char *)v97 - (char *)v316 >= 17 )
          {
            v98 = (pugi::xpath_node *)v316->_node._root;
            v317 = (char *)&v316[1];
            do
            {
              v318 = v98;
              v98 = *(pugi::xpath_node **)v317;
              if ( v318 == *(pugi::xpath_node **)v317 && *((_QWORD *)v317 - 1) == *((_QWORD *)v317 + 1) )
                break;
              v319 = (char *)v97 - v317;
              v317 += 16;
            }
            while ( v319 > 16 );
            v316 = (pugi::xpath_node *)(v317 - 16);
          }
          if ( v316 == v97 )
            goto LABEL_737;
          v320 = v316 + 1;
          if ( &v316[1] == v97 )
            goto LABEL_737;
          v321 = (char *)&v97[-2] - (char *)v316;
          if ( (v321 & 0x10) != 0 )
          {
            v322 = v316 + 1;
            v320 = v316;
            if ( v321 < 0x10 )
              goto LABEL_736;
          }
          else
          {
            if ( v316[1]._node._root != v316->_node._root
              || (v98 = v316, v316[1]._attribute._attr != v316->_attribute._attr) )
            {
              v316[1] = *v320;
              v98 = v316 + 1;
            }
            v322 = v316 + 2;
            v316 = v98;
            if ( v321 < 0x10 )
              goto LABEL_736;
          }
          v371 = v322 + 1;
          v98 = v316;
          do
          {
            v372 = v371;
            v373 = v371 - 1;
            if ( v371[-1]._node._root != v98->_node._root || v320[1]._attribute._attr != v98->_attribute._attr )
            {
              v98[1] = v371[-1];
              ++v98;
            }
            if ( v371->_node._root != v98->_node._root || v371->_attribute._attr != v98->_attribute._attr )
            {
              v98[1] = *v371;
              ++v98;
            }
            v371 += 2;
            v320 = v372;
          }
          while ( &v373[2] != v97 );
          goto LABEL_736;
        case 0xB:
          v106 = this->_right;
          if ( v106 )
          {
            if ( v106->_next )
            {
              onced = 0;
              goto LABEL_343;
            }
            v145 = v106->_test == 3;
          }
          else
          {
            v145 = eval == pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_any;
          }
          onced = v145;
LABEL_343:
          *(_OWORD *)&retstr->_begin = 0;
          retstr->_eos = 0;
          retstr->_type = pugi::xpath_node_set::type_t::type_sorted_reverse;
          v206 = this->_left;
          if ( v206 )
          {
            pugi::impl::`anonymous namespace'::xpath_ast_node::eval_node_set(
              &ns,
              v206,
              c,
              stack,
              pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all);
            for ( ii = ns._begin; ii != ns._end; ++ii )
            {
              v210 = (char *)retstr->_end - (char *)retstr->_begin;
              if ( v210 )
                retstr->_type = pugi::xpath_node_set::type_t::type_unsorted;
              if ( !ii->_attribute._attr )
              {
                v208 = ii->_node._root;
                if ( ii->_node._root )
                {
                  v209 = stack->result;
                  do
                    v208 = v208->prev_sibling_c;
                  while ( v208->next_sibling
                       && (onced & pugi::impl::`anonymous namespace'::xpath_ast_node::step_push(
                                     this,
                                     retstr,
                                     v208,
                                     v209)) != 1 );
                }
              }
              v211 = this->_right;
              if ( v211 )
              {
                v212 = v210 >> 4;
                if ( retstr->_end - retstr->_begin != v212 )
                {
                  v213 = eval != pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all;
                  if ( retstr->_type != pugi::xpath_node_set::type_t::type_sorted )
                    v213 = eval == pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_any;
                  do
                  {
                    pugi::impl::`anonymous namespace'::xpath_ast_node::apply_predicate(
                      v211,
                      retstr,
                      v212,
                      stack,
                      v213 && v211->_next == 0);
                    v211 = v211->_next;
                  }
                  while ( v211 );
                }
              }
            }
            v214 = retstr;
          }
          else
          {
            if ( !c->n._attribute._attr )
            {
              v222 = c->n._node._root;
              if ( c->n._node._root )
              {
                v223 = stack->result;
                do
                  v222 = v222->prev_sibling_c;
                while ( v222->next_sibling
                     && (onced & pugi::impl::`anonymous namespace'::xpath_ast_node::step_push(this, retstr, v222, v223)) != 1 );
                v106 = this->_right;
              }
            }
            v214 = retstr;
            if ( v106 && retstr->_end != retstr->_begin )
            {
              v224 = eval;
              v225 = eval != pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all;
              v226 = v224 == pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_any;
              if ( retstr->_type != pugi::xpath_node_set::type_t::type_sorted )
                v225 = v226;
              do
              {
                pugi::impl::`anonymous namespace'::xpath_ast_node::apply_predicate(
                  v106,
                  retstr,
                  0,
                  stack,
                  v225 && v106->_next == 0);
                v106 = v106->_next;
              }
              while ( v106 );
            }
          }
          v36 = v214;
          if ( v214->_type )
            return v36;
          pugi::impl::`anonymous namespace'::sort<pugi::xpath_node *,pugi::impl::`anonymous namespace'::duplicate_comparator>(
            v214->_begin,
            v214->_end,
            (const pugi::impl::`anonymous namespace'::duplicate_comparator *)c);
          v215 = v214->_begin;
          v97 = v214->_end;
          v98 = (pugi::xpath_node *)((char *)v97 - (char *)v215);
          if ( (char *)v97 - (char *)v215 >= 17 )
          {
            v98 = (pugi::xpath_node *)v215->_node._root;
            v216 = (char *)&v215[1];
            do
            {
              v217 = v98;
              v98 = *(pugi::xpath_node **)v216;
              if ( v217 == *(pugi::xpath_node **)v216 && *((_QWORD *)v216 - 1) == *((_QWORD *)v216 + 1) )
                break;
              v218 = (char *)v97 - v216;
              v216 += 16;
            }
            while ( v218 > 16 );
            v215 = (pugi::xpath_node *)(v216 - 16);
          }
          if ( v215 == v97 )
            goto LABEL_737;
          v219 = v215 + 1;
          if ( &v215[1] == v97 )
            goto LABEL_737;
          v220 = (char *)&v97[-2] - (char *)v215;
          if ( (v220 & 0x10) != 0 )
          {
            v221 = v215 + 1;
            v219 = v215;
            if ( v220 < 0x10 )
              goto LABEL_736;
          }
          else
          {
            if ( v215[1]._node._root != v215->_node._root
              || (v98 = v215, v215[1]._attribute._attr != v215->_attribute._attr) )
            {
              v215[1] = *v219;
              v98 = v215 + 1;
            }
            v221 = v215 + 2;
            v215 = v98;
            if ( v220 < 0x10 )
              goto LABEL_736;
          }
          v356 = v221 + 1;
          v98 = v215;
          do
          {
            v357 = v356;
            v358 = v356 - 1;
            if ( v356[-1]._node._root != v98->_node._root || v219[1]._attribute._attr != v98->_attribute._attr )
            {
              v98[1] = v356[-1];
              ++v98;
            }
            if ( v356->_node._root != v98->_node._root || v356->_attribute._attr != v98->_attribute._attr )
            {
              v98[1] = *v356;
              ++v98;
            }
            v356 += 2;
            v219 = v357;
          }
          while ( &v358[2] != v97 );
          goto LABEL_736;
        case 0xC:
          *(_OWORD *)&retstr->_begin = 0;
          retstr->_eos = 0;
          retstr->_type = pugi::xpath_node_set::type_t::type_sorted;
          v107 = this->_left;
          if ( v107 )
          {
            pugi::impl::`anonymous namespace'::xpath_ast_node::eval_node_set(
              &ns,
              v107,
              c,
              stack,
              pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all);
            retstr->_type = ns._type;
            for ( jj = ns._begin; jj != ns._end; ++jj )
            {
              v109 = (char *)retstr->_end - (char *)retstr->_begin;
              v110 = jj->_node._root;
              attr = jj->_attribute._attr;
              if ( attr )
              {
                v112 = this;
                if ( v110 && this->_test == 2 )
                  pugi::impl::`anonymous namespace'::xpath_ast_node::step_push(this, retstr, attr, v110, stack->result);
              }
              else
              {
                v112 = this;
                if ( v110 )
                  pugi::impl::`anonymous namespace'::xpath_ast_node::step_push(
                    this,
                    retstr,
                    jj->_node._root,
                    stack->result);
              }
              v113 = v112->_right;
              if ( v113 )
              {
                v114 = v109 >> 4;
                if ( retstr->_end - retstr->_begin != v114 )
                {
                  v115 = eval != pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all;
                  if ( retstr->_type != pugi::xpath_node_set::type_t::type_sorted )
                    v115 = eval == pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_any;
                  do
                  {
                    pugi::impl::`anonymous namespace'::xpath_ast_node::apply_predicate(
                      v113,
                      retstr,
                      v114,
                      stack,
                      v115 && v113->_next == 0);
                    v113 = v113->_next;
                  }
                  while ( v113 );
                }
              }
            }
            return v6;
          }
          else
          {
            v153 = stack->result;
            v154 = c->n._node._root;
            v155 = c->n._attribute._attr;
            if ( v155 )
            {
              v156 = this;
              if ( v154 && this->_test == 2 )
                pugi::impl::`anonymous namespace'::xpath_ast_node::step_push(this, retstr, v155, v154, v153);
            }
            else
            {
              v156 = this;
              if ( v154 )
                pugi::impl::`anonymous namespace'::xpath_ast_node::step_push(
                  this,
                  retstr,
                  c->n._node._root,
                  stack->result);
            }
            v323 = v156->_right;
            v36 = retstr;
            if ( v323 && retstr->_end != retstr->_begin )
            {
              v324 = v7;
              v325 = v7 != pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all;
              v326 = v324 == pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_any;
              if ( retstr->_type != pugi::xpath_node_set::type_t::type_sorted )
                v325 = v326;
              v36 = retstr;
              do
              {
                pugi::impl::`anonymous namespace'::xpath_ast_node::apply_predicate(
                  v323,
                  retstr,
                  0,
                  stack,
                  v325 && v323->_next == 0);
                v323 = v323->_next;
              }
              while ( v323 );
            }
          }
          return v36;
        default:
          goto LABEL_29;
      }
    case 0x39:
      *(_OWORD *)&retstr->_begin = 0;
      retstr->_eos = 0;
      retstr->_type = pugi::xpath_node_set::type_t::type_sorted;
      if ( c->n._attribute._attr )
      {
        if ( c->n._node._root )
        {
          v29 = *(uintptr_t *)((char *)&c->n._node._root->header - (c->n._node._root->header >> 8));
          v30 = v29 - 64;
          if ( !v29 )
            v30 = 0;
        }
        else
        {
          v30 = 0;
        }
        *(_QWORD *)&ns._type = v30;
        ns._begin = 0;
        pugi::impl::`anonymous namespace'::xpath_node_set_raw::push_back_grow(
          retstr,
          (const pugi::xpath_node *)&ns,
          stack->result);
        return retstr;
      }
      else
      {
        v36 = retstr;
        if ( c->n._node._root )
        {
          v53 = *(uintptr_t *)((char *)&c->n._node._root->header - (c->n._node._root->header >> 8));
          v54 = v53 - 64;
          if ( !v53 )
            v54 = 0;
          *(_QWORD *)&ns._type = v54;
          ns._begin = 0;
          pugi::impl::`anonymous namespace'::xpath_node_set_raw::push_back_grow(
            retstr,
            (const pugi::xpath_node *)&ns,
            stack->result);
        }
      }
      return v36;
    default:
LABEL_29:
      retstr->_type = pugi::xpath_node_set::type_t::type_unsorted;
      *(_OWORD *)&retstr->_begin = 0;
      retstr->_eos = 0;
      return retstr;
  }
}


// Address: 0x25359b0 | Name: _ZNK4pugi11xpath_query13evaluate_nodeERKNS_10xpath_nodeE
pugi::xpath_node __fastcall pugi::xpath_query::evaluate_node(const pugi::xpath_query *this, const pugi::xpath_node *n)
{
  pugi::impl::`anonymous namespace'::xpath_ast_node **impl; // rcx
  pugi::impl::`anonymous namespace'::xpath_ast_node *v4; // rsi
  const pugi::xpath_node *v5; // rdx
  pugi::xpath_node *begin; // r12
  pugi::xpath_node *end; // r14
  pugi::xml_attribute_struct *attr; // r14
  pugi::xml_node_struct *root; // r15
  const pugi::impl::`anonymous namespace'::document_order_comparator *v10; // rbx
  bool v11; // al
  pugi::xpath_node *v12; // rcx
  _QWORD *v13; // rbx
  void *v14; // rdi
  _QWORD *v15; // rbx
  void *v16; // rdi
  pugi::xpath_node result; // rax
  _QWORD *exception; // rax
  std::bad_alloc *v19; // rbx
  pugi::impl::`anonymous namespace'::xpath_node_set_raw v20; // [rsp+0h] [rbp-20C8h] BYREF
  pugi::impl::`anonymous namespace'::xpath_context c; // [rsp+20h] [rbp-20A8h] BYREF
  _QWORD v22[514]; // [rsp+40h] [rbp-2088h] BYREF
  _QWORD v23[514]; // [rsp+1050h] [rbp-1078h] BYREF
  void *ptr[3]; // [rsp+2060h] [rbp-68h] BYREF
  void *v25[3]; // [rsp+2078h] [rbp-50h] BYREF
  pugi::impl::`anonymous namespace'::xpath_stack stack; // [rsp+2090h] [rbp-38h] BYREF
  _BYTE v27[40]; // [rsp+20A0h] [rbp-28h] BYREF

  impl = (pugi::impl::`anonymous namespace'::xpath_ast_node **)this->_impl;
  if ( !this->_impl )
    goto LABEL_10;
  v4 = *impl;
  if ( (*impl)->_rettype != 1 )
  {
    exception = __cxa_allocate_exception(0x18u);
    *exception = off_29B8CF8;
    exception[1] = "Expression does not evaluate to node set";
    exception[2] = 0;
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'pugi::xpath_exception,
      (void (*)(void *))&std::exception::~exception);
  }
  if ( v4 )
  {
    c.n = *n;
    *(_OWORD *)&c.position = xmmword_3E95F0;
    ptr[0] = v22;
    ptr[1] = 0;
    ptr[2] = v27;
    v25[0] = v23;
    v25[1] = 0;
    v25[2] = v27;
    v27[0] = 0;
    v23[0] = 0;
    v22[0] = 0;
    v23[1] = 4096;
    v22[1] = 4096;
    stack.result = (pugi::impl::`anonymous namespace'::xpath_allocator *)ptr;
    stack.temp = (pugi::impl::`anonymous namespace'::xpath_allocator *)v25;
    pugi::impl::`anonymous namespace'::xpath_ast_node::eval_node_set(
      &v20,
      v4,
      &c,
      &stack,
      pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_first);
    if ( v27[0] )
    {
      v19 = (std::bad_alloc *)__cxa_allocate_exception(8u);
      std::bad_alloc::bad_alloc(v19);
      __cxa_throw(v19, (struct type_info *)&`typeinfo for'std::bad_alloc, (void (*)(void *))&std::bad_alloc::~bad_alloc);
    }
    begin = v20._begin;
    end = v20._end;
    if ( v20._begin == v20._end )
    {
      attr = 0;
      root = 0;
    }
    else if ( v20._type )
    {
      if ( v20._type == pugi::xpath_node_set::type_t::type_sorted_reverse )
      {
        root = v20._end[-1]._node._root;
        attr = v20._end[-1]._attribute._attr;
      }
      else
      {
        attr = 0;
        root = 0;
        if ( v20._type == pugi::xpath_node_set::type_t::type_sorted )
        {
          root = v20._begin->_node._root;
          attr = v20._begin->_attribute._attr;
        }
      }
    }
    else
    {
      v10 = (const pugi::impl::`anonymous namespace'::document_order_comparator *)&v20._begin[1];
      if ( &v20._begin[1] == v20._end )
      {
        v12 = v20._begin;
      }
      else
      {
        do
        {
          v11 = pugi::impl::`anonymous namespace'::document_order_comparator::operator()(v10, begin, v5);
          v12 = (pugi::xpath_node *)v10;
          if ( !v11 )
            v12 = begin;
          v10 += 16;
          begin = v12;
        }
        while ( end != (pugi::xpath_node *)v10 );
      }
      root = v12->_node._root;
      attr = v12->_attribute._attr;
    }
    v13 = ptr[0];
    while ( *v13 )
    {
      v14 = v13;
      v13 = (_QWORD *)*v13;
      off_2870850(v14);
    }
    v15 = v25[0];
    while ( *v15 )
    {
      v16 = v15;
      v15 = (_QWORD *)*v15;
      off_2870850(v16);
    }
  }
  else
  {
LABEL_10:
    attr = 0;
    root = 0;
  }
  result._node._root = root;
  result._attribute._attr = attr;
  return result;
}


// Address: 0x2535c80 | Name: _ZNK4pugi11xpath_query6resultEv
const pugi::xpath_parse_result *__fastcall pugi::xpath_query::result(const pugi::xpath_query *this)
{
  return &this->_result;
}


// Address: 0x2535c90 | Name: _ZNK4pugi11xpath_querycvPFvPPPS0_EEv
pugi::xpath_query::unspecified_bool_type __fastcall pugi::xpath_query::operator void (*)(pugi::xpath_query***)(const pugi::xpath_query *this)
{
  pugi::xpath_query::unspecified_bool_type result; // rax

  result = pugi::unspecified_bool_xpath_query;
  if ( !this->_impl )
    return 0;
  return result;
}


// Address: 0x2535cb0 | Name: _ZN4pugiL28unspecified_bool_xpath_queryEPPPNS_11xpath_queryE
void __fastcall pugi::unspecified_bool_xpath_query(pugi::xpath_query ***a1)
{
  ;
}


// Address: 0x2535cc0 | Name: _ZNK4pugi11xpath_queryntEv
bool __fastcall pugi::xpath_query::operator!(const pugi::xpath_query *this)
{
  return this->_impl == 0;
}


// Address: 0x2535cd0 | Name: _ZNK4pugi8xml_node11select_nodeEPKcPNS_18xpath_variable_setE
pugi::xpath_node __fastcall pugi::xml_node::select_node(
        const pugi::xml_node *this,
        const pugi::char_t *query,
        pugi::xpath_variable_set *variables)
{
  pugi::xpath_node v3; // rax
  pugi::xml_node_struct *root; // r15
  pugi::xml_attribute_struct *attr; // r14
  void *impl; // r12
  _QWORD *v7; // rbx
  void *v8; // rdi
  pugi::xpath_node result; // rax
  pugi::xpath_node v10; // [rsp+0h] [rbp-48h] BYREF
  pugi::xpath_query v11; // [rsp+10h] [rbp-38h] BYREF

  pugi::xpath_query::xpath_query(&v11, query, variables);
  v10._node = (pugi::xml_node)this->_root;
  v10._attribute._attr = 0;
  v3 = pugi::xpath_query::evaluate_node(&v11, &v10);
  root = v3._node._root;
  attr = v3._attribute._attr;
  impl = v11._impl;
  if ( v11._impl )
  {
    v7 = (_QWORD *)*((_QWORD *)v11._impl + 1);
    while ( *v7 )
    {
      v8 = v7;
      v7 = (_QWORD *)*v7;
      off_2870850(v8);
    }
    off_2870850(impl);
  }
  result._node._root = root;
  result._attribute._attr = attr;
  return result;
}


// Address: 0x2535db0 | Name: _ZNK4pugi8xml_node11select_nodeERKNS_11xpath_queryE
pugi::xpath_node __fastcall pugi::xml_node::select_node(const pugi::xml_node *this, const pugi::xpath_query *query)
{
  pugi::xpath_node n; // [rsp+8h] [rbp-10h] BYREF

  n._node = (pugi::xml_node)this->_root;
  n._attribute._attr = 0;
  return pugi::xpath_query::evaluate_node(query, &n);
}


// Address: 0x2535de0 | Name: _ZNK4pugi8xml_node12select_nodesEPKcPNS_18xpath_variable_setE
pugi::xpath_node_set *__fastcall pugi::xml_node::select_nodes(
        pugi::xpath_node_set *__return_ptr retstr,
        const pugi::xml_node *this,
        const pugi::char_t *query,
        pugi::xpath_variable_set *variables)
{
  void *impl; // r15
  _QWORD *v6; // rbx
  void *v7; // rdi
  pugi::xpath_node n; // [rsp+8h] [rbp-40h] BYREF
  pugi::xpath_query v10; // [rsp+18h] [rbp-30h] BYREF

  pugi::xpath_query::xpath_query(&v10, query, variables);
  n._node = (pugi::xml_node)this->_root;
  n._attribute._attr = 0;
  pugi::xpath_query::evaluate_node_set(retstr, &v10, &n);
  impl = v10._impl;
  if ( v10._impl )
  {
    v6 = (_QWORD *)*((_QWORD *)v10._impl + 1);
    while ( *v6 )
    {
      v7 = v6;
      v6 = (_QWORD *)*v6;
      off_2870850(v7);
    }
    off_2870850(impl);
  }
  return retstr;
}


// Address: 0x2535ed0 | Name: _ZNK4pugi8xml_node12select_nodesERKNS_11xpath_queryE
pugi::xpath_node_set *__fastcall pugi::xml_node::select_nodes(
        pugi::xpath_node_set *__return_ptr retstr,
        const pugi::xml_node *this,
        const pugi::xpath_query *query)
{
  pugi::xpath_node v4; // [rsp+0h] [rbp-18h] BYREF

  v4._node = (pugi::xml_node)this->_root;
  v4._attribute._attr = 0;
  pugi::xpath_query::evaluate_node_set(retstr, query, &v4);
  return retstr;
}


// Address: 0x2535f00 | Name: _ZNK4pugi8xml_node18select_single_nodeEPKcPNS_18xpath_variable_setE
pugi::xpath_node __fastcall pugi::xml_node::select_single_node(
        const pugi::xml_node *this,
        const pugi::char_t *query,
        pugi::xpath_variable_set *variables)
{
  pugi::xpath_node v3; // rax
  pugi::xml_node_struct *root; // r15
  pugi::xml_attribute_struct *attr; // r14
  void *impl; // r12
  _QWORD *v7; // rbx
  void *v8; // rdi
  pugi::xpath_node result; // rax
  pugi::xpath_node v10; // [rsp+0h] [rbp-48h] BYREF
  pugi::xpath_query v11; // [rsp+10h] [rbp-38h] BYREF

  pugi::xpath_query::xpath_query(&v11, query, variables);
  v10._node = (pugi::xml_node)this->_root;
  v10._attribute._attr = 0;
  v3 = pugi::xpath_query::evaluate_node(&v11, &v10);
  root = v3._node._root;
  attr = v3._attribute._attr;
  impl = v11._impl;
  if ( v11._impl )
  {
    v7 = (_QWORD *)*((_QWORD *)v11._impl + 1);
    while ( *v7 )
    {
      v8 = v7;
      v7 = (_QWORD *)*v7;
      off_2870850(v8);
    }
    off_2870850(impl);
  }
  result._node._root = root;
  result._attribute._attr = attr;
  return result;
}


// Address: 0x2535fe0 | Name: _ZNK4pugi8xml_node18select_single_nodeERKNS_11xpath_queryE
pugi::xpath_node __fastcall pugi::xml_node::select_single_node(
        const pugi::xml_node *this,
        const pugi::xpath_query *query)
{
  pugi::xpath_node n; // [rsp+8h] [rbp-10h] BYREF

  n._node = (pugi::xml_node)this->_root;
  n._attribute._attr = 0;
  return pugi::xpath_query::evaluate_node(query, &n);
}


// Address: 0x2536010 | Name: _ZN4pugi4impl12_GLOBAL__N_117string_to_integerIjEET_PKcS3_S3_
unsigned int __fastcall pugi::impl::`anonymous namespace'::string_to_integer<unsigned int>(
        const pugi::char_t *value,
        unsigned int minv,
        unsigned int maxv)
{
  const pugi::char_t *v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rbx
  const pugi::char_t *v6; // r10
  char v7; // r9
  pugi::char_t v8; // cl
  const pugi::char_t *v9; // r9
  unsigned int v10; // r11d
  unsigned int v11; // eax
  int v12; // ecx
  unsigned int v13; // eax
  const pugi::char_t *v14; // rdi
  int v15; // eax
  unsigned __int64 v16; // rdi
  bool v17; // zf
  bool v18; // di
  unsigned int result; // eax

  do
  {
    v3 = value;
    v4 = *(unsigned __int8 *)value++;
  }
  while ( (a7_0[v4] & 8) != 0 );
  v5 = ((_BYTE)v4 == 45) | (unsigned __int8)((_BYTE)v4 == 43);
  v6 = &v3[v5];
  v7 = v3[v5];
  if ( v7 == 48 )
  {
    if ( (v6[1] | 0x20) == 0x78 )
    {
      do
        v8 = value[++v5];
      while ( v8 == 48 );
      v9 = &value[v5];
      v10 = 0;
      while ( 1 )
      {
        v11 = v8 - 48;
        if ( v11 > 9 )
        {
          v12 = v8 | 0x20;
          if ( (unsigned int)(v12 - 97) > 5 )
          {
            v18 = (unsigned __int64)(&value[v5] - v9) > 8;
            goto LABEL_22;
          }
          v10 = 16 * v10 + v12 - 87;
        }
        else
        {
          v10 = v11 + 16 * v10;
        }
        v8 = value[++v5];
      }
    }
    do
    {
      v7 = v3[v5 + 1];
      ++v3;
    }
    while ( v7 == 48 );
    v6 = &v3[v5];
  }
  v13 = v7 - 48;
  v10 = 0;
  v14 = v6;
  if ( v13 <= 9 )
  {
    v10 = 0;
    v14 = v6;
    do
    {
      v10 = v13 + 10 * v10;
      v15 = *++v14;
      v13 = v15 - 48;
    }
    while ( v13 < 0xA );
  }
  v16 = v14 - v6;
  v17 = v16 == 10;
  if ( v16 < 0xA )
    goto LABEL_19;
  v18 = 1;
  if ( !v17 )
    goto LABEL_22;
  if ( v7 >= 52 )
    v18 = v7 != 52 || (v10 & 0x80000000) == 0;
  else
LABEL_19:
    v18 = 0;
LABEL_22:
  if ( (_BYTE)v4 == 45 )
  {
    result = -v10;
    if ( v10 > -minv )
      result = minv;
    if ( v18 )
      return minv;
  }
  else
  {
    if ( v10 > maxv )
      v10 = maxv;
    if ( v18 )
      return maxv;
    return v10;
  }
  return result;
}


// Address: 0x2536180 | Name: _ZN4pugi4impl12_GLOBAL__N_117string_to_integerIyEET_PKcS3_S3_
unsigned __int64 __fastcall pugi::impl::`anonymous namespace'::string_to_integer<unsigned long long>(
        const pugi::char_t *value,
        unsigned __int64 minv,
        unsigned __int64 maxv)
{
  const pugi::char_t *v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rbx
  const pugi::char_t *v6; // r10
  char v7; // r9
  pugi::char_t v8; // cl
  const pugi::char_t *v9; // r9
  unsigned __int64 v10; // r11
  int v11; // eax
  int v12; // ecx
  unsigned int v13; // eax
  const pugi::char_t *v14; // rdi
  int v15; // eax
  unsigned __int64 v16; // rdi
  bool v17; // zf
  bool v18; // di
  unsigned __int64 result; // rax

  do
  {
    v3 = value;
    v4 = *(unsigned __int8 *)value++;
  }
  while ( (a7_0[v4] & 8) != 0 );
  v5 = ((_BYTE)v4 == 45) | (unsigned __int8)((_BYTE)v4 == 43);
  v6 = &v3[v5];
  v7 = v3[v5];
  if ( v7 == 48 )
  {
    if ( (v6[1] | 0x20) == 0x78 )
    {
      do
        v8 = value[++v5];
      while ( v8 == 48 );
      v9 = &value[v5];
      v10 = 0;
      while ( 1 )
      {
        v11 = v8 - 48;
        if ( (unsigned int)v11 >= 0xA )
        {
          v12 = v8 | 0x20;
          if ( (unsigned int)(v12 - 97) > 5 )
          {
            v18 = (unsigned __int64)(&value[v5] - v9) > 0x10;
            goto LABEL_20;
          }
          v11 = v12 - 87;
        }
        v10 = v11 + 16 * v10;
        v8 = value[++v5];
      }
    }
    do
    {
      v7 = v3[v5 + 1];
      ++v3;
    }
    while ( v7 == 48 );
    v6 = &v3[v5];
  }
  v13 = v7 - 48;
  v10 = 0;
  v14 = v6;
  if ( v13 <= 9 )
  {
    do
    {
      v10 = (int)v13 + 10 * v10;
      v15 = *++v14;
      v13 = v15 - 48;
    }
    while ( v13 < 0xA );
  }
  v16 = v14 - v6;
  v17 = v16 == 20;
  if ( v16 < 0x14 )
    goto LABEL_17;
  v18 = 1;
  if ( !v17 )
    goto LABEL_20;
  if ( v7 >= 49 )
    v18 = v7 != 49 || (v10 & 0x8000000000000000LL) == 0LL;
  else
LABEL_17:
    v18 = 0;
LABEL_20:
  if ( (_BYTE)v4 == 45 )
  {
    result = -(__int64)v10;
    if ( v10 > -(__int64)minv )
      result = minv;
    if ( v18 )
      return minv;
  }
  else
  {
    if ( v10 > maxv )
      v10 = maxv;
    if ( v18 )
      return maxv;
    return v10;
  }
  return result;
}


// Address: 0x2536300 | Name: _ZN4pugi4impl12_GLOBAL__N_118node_copy_contentsEPNS_15xml_node_structES3_PNS1_13xml_allocatorE
void __fastcall pugi::impl::`anonymous namespace'::node_copy_contents(
        pugi::xml_node_struct *dn,
        pugi::xml_node_struct *sn,
        pugi::impl::`anonymous namespace'::xml_allocator *shared_alloc)
{
  pugi::char_t *name; // rbx
  size_t v5; // rax
  pugi::char_t *value; // rbx
  size_t v7; // rax
  pugi::xml_attribute_struct *first_attribute; // rbp
  pugi::xml_attribute_struct *appended; // rax
  pugi::xml_attribute_struct *v10; // rbx
  const pugi::char_t *v11; // r15
  size_t v12; // rax
  const pugi::char_t *v13; // r15
  size_t v14; // rax

  name = sn->name;
  if ( name )
  {
    if ( !shared_alloc || (sn->header & 0x20) != 0 )
    {
      v5 = strlen(sn->name);
      pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(&dn->name, &dn->header, 0x20u, name, v5);
    }
    else
    {
      dn->name = name;
      LOBYTE(dn->header) |= 0x40u;
      LOBYTE(sn->header) |= 0x40u;
    }
  }
  value = sn->value;
  if ( value )
  {
    if ( !shared_alloc || (sn->header & 0x10) != 0 )
    {
      v7 = strlen(sn->value);
      pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(&dn->value, &dn->header, 0x10u, value, v7);
    }
    else
    {
      dn->value = value;
      LOBYTE(dn->header) |= 0x40u;
      LOBYTE(sn->header) |= 0x40u;
    }
  }
  first_attribute = sn->first_attribute;
  if ( first_attribute )
  {
    while ( 1 )
    {
      appended = pugi::impl::`anonymous namespace'::append_new_attribute(
                   dn,
                   *(pugi::impl::`anonymous namespace'::xml_allocator **)((char *)&dn->header - (dn->header >> 8)));
      if ( !appended )
        goto LABEL_13;
      v10 = appended;
      v11 = first_attribute->name;
      if ( v11 )
      {
        if ( !shared_alloc || (first_attribute->header & 0x20) != 0 )
        {
          v12 = strlen(first_attribute->name);
          pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(
            &v10->name,
            &v10->header,
            0x20u,
            v11,
            v12);
        }
        else
        {
          appended->name = (pugi::char_t *)v11;
          LOBYTE(appended->header) |= 0x40u;
          LOBYTE(first_attribute->header) |= 0x40u;
        }
      }
      v13 = first_attribute->value;
      if ( !v13 )
        goto LABEL_13;
      if ( !shared_alloc || (first_attribute->header & 0x10) != 0 )
      {
        v14 = strlen(first_attribute->value);
        pugi::impl::`anonymous namespace'::strcpy_insitu<char *,unsigned long>(
          &v10->value,
          &v10->header,
          0x10u,
          v13,
          v14);
LABEL_13:
        first_attribute = first_attribute->next_attribute;
        if ( !first_attribute )
          return;
      }
      else
      {
        v10->value = (pugi::char_t *)v13;
        LOBYTE(v10->header) |= 0x40u;
        LOBYTE(first_attribute->header) |= 0x40u;
        first_attribute = first_attribute->next_attribute;
        if ( !first_attribute )
          return;
      }
    }
  }
}


// Address: 0x2536490 | Name: _ZN4pugi4impl12_GLOBAL__N_115append_new_nodeEPNS_15xml_node_structERNS1_13xml_allocatorENS_13xml_node_typeE
pugi::xml_node_struct *__fastcall pugi::impl::`anonymous namespace'::append_new_node(
        pugi::xml_node_struct *node,
        pugi::impl::`anonymous namespace'::xml_allocator *alloc,
        pugi::xml_node_type type)
{
  pugi::impl::`anonymous namespace'::xml_memory_page *v3; // rax
  size_t busy_size; // rax
  size_t v7; // rsi
  pugi::impl::`anonymous namespace'::xml_memory_page *root; // rdx
  pugi::xml_node_struct *result; // rax
  pugi::xml_node_struct *first_child; // rcx
  pugi::xml_node_struct *prev_sibling_c; // rdx
  pugi::impl::`anonymous namespace'::xml_memory_page *v12; // [rsp+0h] [rbp-18h] BYREF

  v12 = v3;
  busy_size = alloc->_busy_size;
  v7 = busy_size + 64;
  if ( busy_size + 64 > 0x7FD8 )
  {
    result = (pugi::xml_node_struct *)pugi::impl::`anonymous namespace'::xml_allocator::allocate_memory_oob(
                                        alloc,
                                        0x40u,
                                        &v12);
    if ( !result )
      return 0;
    root = v12;
  }
  else
  {
    root = alloc->_root;
    result = (pugi::xml_node_struct *)((char *)&alloc->_root[1] + busy_size);
    alloc->_busy_size = v7;
    v12 = root;
  }
  *(_OWORD *)&result->prev_sibling_c = 0;
  *(_OWORD *)&result->parent = 0;
  *(_OWORD *)&result->name = 0;
  result->first_attribute = 0;
  result->header = (((char *)result - (char *)root) << 8) | (unsigned int)type;
  result->parent = node;
  first_child = node->first_child;
  if ( first_child )
  {
    prev_sibling_c = first_child->prev_sibling_c;
    prev_sibling_c->next_sibling = result;
    result->prev_sibling_c = prev_sibling_c;
    first_child->prev_sibling_c = result;
  }
  else
  {
    node->first_child = result;
    result->prev_sibling_c = result;
  }
  return result;
}


// Address: 0x2536540 | Name: _ZN4pugi4impl12_GLOBAL__N_120append_new_attributeEPNS_15xml_node_structERNS1_13xml_allocatorE
pugi::xml_attribute_struct *__fastcall pugi::impl::`anonymous namespace'::append_new_attribute(
        pugi::xml_node_struct *node,
        pugi::impl::`anonymous namespace'::xml_allocator *alloc)
{
  size_t busy_size; // rax
  size_t v4; // rsi
  pugi::impl::`anonymous namespace'::xml_memory_page *root; // rdx
  pugi::xml_attribute_struct *result; // rax
  pugi::xml_attribute_struct *first_attribute; // rcx
  pugi::xml_attribute_struct *prev_attribute_c; // rdx
  pugi::impl::`anonymous namespace'::xml_memory_page *out_page; // [rsp+8h] [rbp-10h] BYREF

  busy_size = alloc->_busy_size;
  v4 = busy_size + 48;
  if ( busy_size + 48 > 0x7FD8 )
  {
    result = (pugi::xml_attribute_struct *)pugi::impl::`anonymous namespace'::xml_allocator::allocate_memory_oob(
                                             alloc,
                                             0x30u,
                                             &out_page);
    if ( !result )
      return 0;
    root = out_page;
  }
  else
  {
    root = alloc->_root;
    result = (pugi::xml_attribute_struct *)((char *)&alloc->_root[1] + busy_size);
    alloc->_busy_size = v4;
    out_page = root;
  }
  *(_OWORD *)&result->handle = 0;
  *(_OWORD *)&result->name = 0;
  result->next_attribute = 0;
  result->header = ((char *)result - (char *)root) << 8;
  first_attribute = node->first_attribute;
  if ( first_attribute )
  {
    prev_attribute_c = first_attribute->prev_attribute_c;
    prev_attribute_c->next_attribute = result;
    result->prev_attribute_c = prev_attribute_c;
    first_attribute->prev_attribute_c = result;
  }
  else
  {
    node->first_attribute = result;
    result->prev_attribute_c = result;
  }
  return result;
}


// Address: 0x25365e0 | Name: _ZN4pugi4impl12_GLOBAL__N_113xml_allocator19allocate_memory_oobEmRPNS1_15xml_memory_pageE
void *__fastcall pugi::impl::`anonymous namespace'::xml_allocator::allocate_memory_oob(
        pugi::impl::`anonymous namespace'::xml_allocator *this,
        size_t size,
        pugi::impl::`anonymous namespace'::xml_memory_page **out_page)
{
  size_t v5; // rdi
  char *v6; // rax
  size_t *p_busy_size; // rcx
  pugi::impl::`anonymous namespace'::xml_memory_page *v8; // rdx
  pugi::impl::`anonymous namespace'::xml_memory_page *root; // rcx

  v5 = 0x8000;
  if ( size >= 0x1FF7 )
    v5 = size + 40;
  v6 = (char *)off_2870858(v5);
  if ( v6 )
  {
    *((_OWORD *)v6 + 1) = 0;
    *(_OWORD *)v6 = 0;
    *((_QWORD *)v6 + 4) = 0;
    *(_QWORD *)v6 = this->_root->allocator;
    *out_page = (pugi::impl::`anonymous namespace'::xml_memory_page *)v6;
    if ( size > 0x1FF6 )
    {
      root = this->_root;
      *((_QWORD *)v6 + 1) = this->_root->prev;
      *((_QWORD *)v6 + 2) = root;
      root->prev->next = (pugi::impl::`anonymous namespace'::xml_memory_page *)v6;
      root->prev = (pugi::impl::`anonymous namespace'::xml_memory_page *)v6;
      p_busy_size = (size_t *)(v6 + 24);
    }
    else
    {
      p_busy_size = &this->_busy_size;
      v8 = this->_root;
      v8->busy_size = this->_busy_size;
      *((_QWORD *)v6 + 1) = v8;
      v8->next = (pugi::impl::`anonymous namespace'::xml_memory_page *)v6;
      this->_root = (pugi::impl::`anonymous namespace'::xml_memory_page *)v6;
    }
    *p_busy_size = size;
    return v6 + 40;
  }
  else
  {
    *out_page = 0;
    return 0;
  }
}


// Address: 0x2536690 | Name: _ZN4pugi4impl12_GLOBAL__N_119get_buffer_encodingENS_12xml_encodingEPKvm
pugi::xml_encoding __fastcall pugi::impl::`anonymous namespace'::get_buffer_encoding(
        pugi::xml_encoding encoding,
        const void *contents,
        size_t size)
{
  unsigned __int8 v4; // r11
  unsigned __int8 v5; // r10
  unsigned __int8 v6; // r9
  char v7; // r8
  char v8; // r15
  int v9; // ebp
  bool v10; // cl
  bool v11; // bl
  bool v12; // al
  pugi::xml_encoding v13; // ebx
  bool v14; // cl
  size_t v15; // rax
  char v16; // bl
  bool v17; // cf
  __int64 v18; // rdi
  size_t v19; // rax
  __int64 v20; // rdi
  int v21; // r8d
  unsigned __int8 *v22; // r10
  __int64 v23; // r9
  size_t v24; // rdi
  __int64 v25; // rbp

  switch ( encoding )
  {
    case pugi::xml_encoding::encoding_auto:
      if ( size < 4 )
        return pugi::xml_encoding::encoding_utf8;
      v4 = *(_BYTE *)contents;
      v5 = *((_BYTE *)contents + 1);
      v6 = *((_BYTE *)contents + 2);
      v7 = *((_BYTE *)contents + 3);
      encoding = pugi::xml_encoding::encoding_utf32_be;
      if ( !*(_WORD *)contents && v6 == 0xFE && v7 == -1 )
        return encoding;
      v8 = v6 | v7;
      if ( !((unsigned __int8)~v4 | v5 ^ 0xFE) && !v8 )
        return pugi::xml_encoding::encoding_utf32_le;
      v9 = 0;
      if ( (v4 ^ 0xFE | (unsigned __int8)~v5) == 0 || ((unsigned __int8)~v4 | v5 ^ 0xFE) == 0 )
      {
        LOBYTE(v9) = (v4 ^ 0xFE | (unsigned __int8)~v5) == 0;
        return v9 | 2;
      }
      if ( v4 == 0xEF && v5 == 0xBB && v6 == 0xBF )
        return pugi::xml_encoding::encoding_utf8;
      if ( !(v6 | (unsigned __int8)(*(_BYTE *)contents | v5)) && v7 == 60 )
        return encoding;
      v10 = (v5 | v4 ^ 0x3C) == 0;
      if ( !(v5 | v4 ^ 0x3C) )
      {
        encoding = pugi::xml_encoding::encoding_utf32_le;
        if ( !v8 )
          return encoding;
      }
      if ( !(v4 | v5 ^ 0x3C) && !v6 )
      {
        encoding = pugi::xml_encoding::encoding_utf16_be;
        if ( v7 == 63 )
          return encoding;
      }
      v11 = v7 == 0 && v10 && v6 == 63;
      v12 = v11 || (v4 | v5 ^ 0x3C) == 0;
      v13 = v11 ^ 3;
      v14 = v12 || v10;
      encoding = pugi::xml_encoding::encoding_utf16_le;
      if ( v12 )
        encoding = v13;
      if ( v14 )
        return encoding;
      if ( size < 6
        || v4 != 60
        || v5 != 63
        || v6 != 120
        || v7 != 109
        || *((_BYTE *)contents + 4) != 108
        || size < 8
        || (a7_0[*((unsigned __int8 *)contents + 5)] & 8) == 0 )
      {
        return pugi::xml_encoding::encoding_utf8;
      }
      v15 = 14;
      break;
    case pugi::xml_encoding::encoding_utf16:
      return pugi::xml_encoding::encoding_utf16_le;
    case pugi::xml_encoding::encoding_utf32:
    case pugi::xml_encoding::encoding_wchar:
      return pugi::xml_encoding::encoding_utf32_le;
    default:
      return encoding;
  }
  while ( 1 )
  {
    v16 = *((char *)contents + v15 - 8);
    if ( v16 != 101 )
    {
      if ( v16 == 63 )
        return pugi::xml_encoding::encoding_utf8;
      goto LABEL_40;
    }
    if ( *((char *)contents + v15 - 7) == 110 )
      break;
LABEL_40:
    v17 = v15 - 6 < size;
    ++v15;
    if ( !v17 )
      return pugi::xml_encoding::encoding_utf8;
  }
  if ( v15 - 8 < size
    && v15 - 6 < size
    && *((char *)contents + v15 - 6) == 99
    && v15 - 5 < size
    && *((char *)contents + v15 - 5) == 111
    && v15 - 4 < size
    && *((char *)contents + v15 - 4) == 100
    && v15 - 3 < size
    && *((char *)contents + v15 - 3) == 105
    && v15 - 2 < size
    && *((char *)contents + v15 - 2) == 110
    && v15 - 1 < size
    && *((char *)contents + v15 - 1) == 103 )
  {
    while ( v15 < size )
    {
      v18 = *((unsigned __int8 *)contents + v15);
      if ( (a7_0[v18] & 8) == 0 )
      {
        if ( (_BYTE)v18 == 61 )
        {
          v19 = v15 + 1;
          while ( v19 < size )
          {
            v20 = *((unsigned __int8 *)contents + v19++);
            if ( (a7_0[v20] & 8) == 0 )
            {
              v21 = 5 * ((_BYTE)v20 != 34) + 34;
              if ( v21 != (_DWORD)v20 || v19 >= size )
                return pugi::xml_encoding::encoding_utf8;
              v22 = (unsigned __int8 *)contents + v19;
              v23 = 0;
              v24 = v19;
              while ( 1 )
              {
                v25 = *v22;
                if ( (a7_0[v25] & 0x40) == 0 )
                  break;
                ++v24;
                ++v23;
                ++v22;
                if ( v24 >= size )
                  return pugi::xml_encoding::encoding_utf8;
              }
              if ( v21 != (_DWORD)v25 )
                return pugi::xml_encoding::encoding_utf8;
              if ( v23 == 6 )
              {
                if ( (*((_BYTE *)contents + v19) | 0x20) != 0x6C )
                  return pugi::xml_encoding::encoding_utf8;
                if ( (*((_BYTE *)contents + v19 + 1) | 0x20) != 0x61 )
                  return pugi::xml_encoding::encoding_utf8;
                if ( (*((_BYTE *)contents + v19 + 2) | 0x20) != 0x74 )
                  return pugi::xml_encoding::encoding_utf8;
                if ( (*((_BYTE *)contents + v19 + 3) | 0x20) != 0x69 )
                  return pugi::xml_encoding::encoding_utf8;
                if ( (*((_BYTE *)contents + v19 + 4) | 0x20) != 0x6E )
                  return pugi::xml_encoding::encoding_utf8;
                encoding = pugi::xml_encoding::encoding_latin1;
                if ( *((_BYTE *)contents + v19 + 5) != 49 )
                  return pugi::xml_encoding::encoding_utf8;
              }
              else
              {
                if ( v23 != 10 )
                  return pugi::xml_encoding::encoding_utf8;
                if ( (*((_BYTE *)contents + v19) | 0x20) != 0x69 )
                  return pugi::xml_encoding::encoding_utf8;
                if ( (*((_BYTE *)contents + v19 + 1) | 0x20) != 0x73 )
                  return pugi::xml_encoding::encoding_utf8;
                if ( (*((_BYTE *)contents + v19 + 2) | 0x20) != 0x6F )
                  return pugi::xml_encoding::encoding_utf8;
                if ( *((_BYTE *)contents + v19 + 3) != 45 )
                  return pugi::xml_encoding::encoding_utf8;
                if ( *((_BYTE *)contents + v19 + 4) != 56 )
                  return pugi::xml_encoding::encoding_utf8;
                if ( *((_BYTE *)contents + v19 + 5) != 56 )
                  return pugi::xml_encoding::encoding_utf8;
                if ( *((_BYTE *)contents + v19 + 6) != 53 )
                  return pugi::xml_encoding::encoding_utf8;
                if ( *((_BYTE *)contents + v19 + 7) != 57 )
                  return pugi::xml_encoding::encoding_utf8;
                if ( *((_BYTE *)contents + v19 + 8) != 45 )
                  return pugi::xml_encoding::encoding_utf8;
                encoding = pugi::xml_encoding::encoding_latin1;
                if ( *((_BYTE *)contents + v19 + 9) != 49 )
                  return pugi::xml_encoding::encoding_utf8;
              }
              return encoding;
            }
          }
        }
        return pugi::xml_encoding::encoding_utf8;
      }
      ++v15;
    }
  }
  return pugi::xml_encoding::encoding_utf8;
}


// Address: 0x2536a90 | Name: _ZN4pugi4impl12_GLOBAL__N_122strconv_attribute_implINS1_9opt_falseEE12parse_simpleEPcc
pugi::char_t *__fastcall pugi::impl::`anonymous namespace'::strconv_attribute_impl<pugi::impl::`anonymous namespace'::opt_false>::parse_simple(
        pugi::char_t *s,
        pugi::char_t end_quote)
{
  pugi::char_t *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rdx

  while ( 1 )
  {
    while ( 1 )
    {
      v2 = s;
      v3 = (unsigned __int8)*s;
      if ( (a7_0[v3] & 2) != 0 )
        goto LABEL_8;
      v3 = (unsigned __int8)s[1];
      if ( (a7_0[v3] & 2) == 0 )
        break;
      v2 = s + 1;
      if ( (_BYTE)v3 == end_quote )
        goto LABEL_14;
LABEL_9:
      if ( !(_BYTE)v3 )
        return 0;
      s = v2 + 1;
    }
    v3 = (unsigned __int8)s[2];
    if ( (a7_0[v3] & 2) != 0 )
      break;
    v4 = (unsigned __int8)s[3];
    s += 4;
    if ( (a7_0[v4] & 2) != 0 )
    {
      LOBYTE(v3) = v2[3];
      v2 += 3;
LABEL_8:
      if ( (_BYTE)v3 == end_quote )
        goto LABEL_14;
      goto LABEL_9;
    }
  }
  v2 = s + 2;
  if ( (_BYTE)v3 != end_quote )
    goto LABEL_9;
LABEL_14:
  *v2 = 0;
  return v2 + 1;
}


// Address: 0x2536b10 | Name: _ZN4pugi4impl12_GLOBAL__N_122strconv_attribute_implINS1_8opt_trueEE12parse_simpleEPcc
pugi::char_t *__fastcall pugi::impl::`anonymous namespace'::strconv_attribute_impl<pugi::impl::`anonymous namespace'::opt_true>::parse_simple(
        pugi::char_t *s,
        pugi::char_t end_quote)
{
  pugi::char_t *v3; // rbx
  __int64 v4; // rax
  pugi::char_t *v5; // rax
  _BYTE *v6; // rbp
  void *src[2]; // [rsp+0h] [rbp-38h] BYREF

  *(_OWORD *)src = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      v3 = s;
      v4 = (unsigned __int8)*s;
      if ( (a7_0[v4] & 2) != 0 )
        goto LABEL_8;
      v4 = (unsigned __int8)v3[1];
      if ( (a7_0[v4] & 2) == 0 )
        break;
      ++v3;
      if ( (_BYTE)v4 == end_quote )
        goto LABEL_15;
LABEL_9:
      if ( (_BYTE)v4 == 38 )
      {
        s = pugi::impl::`anonymous namespace'::strconv_escape(v3, (pugi::impl::`anonymous namespace'::gap *)src);
      }
      else
      {
        if ( !(_BYTE)v4 )
          return 0;
        s = v3 + 1;
      }
    }
    v4 = (unsigned __int8)v3[2];
    if ( (a7_0[v4] & 2) != 0 )
      break;
    s = v3 + 4;
    if ( (a7_0[(unsigned __int8)v3[3]] & 2) != 0 )
    {
      LOBYTE(v4) = v3[3];
      v3 += 3;
LABEL_8:
      if ( (_BYTE)v4 == end_quote )
        goto LABEL_15;
      goto LABEL_9;
    }
  }
  v3 += 2;
  if ( (_BYTE)v4 != end_quote )
    goto LABEL_9;
LABEL_15:
  v5 = v3;
  if ( src[0] )
  {
    v6 = src[1];
    memmove((void *)((char *)src[0] - (char *)src[1]), src[0], v3 - (char *)src[0]);
    v5 = (pugi::char_t *)(v3 - v6);
  }
  *v5 = 0;
  return v3 + 1;
}


// Address: 0x2536bf0 | Name: _ZN4pugi4impl12_GLOBAL__N_122strconv_attribute_implINS1_9opt_falseEE9parse_eolEPcc
pugi::char_t *__fastcall pugi::impl::`anonymous namespace'::strconv_attribute_impl<pugi::impl::`anonymous namespace'::opt_false>::parse_eol(
        pugi::char_t *s,
        pugi::char_t end_quote)
{
  __int64 v4; // r14
  char *v5; // rsi
  __int64 v6; // rcx
  pugi::char_t *v7; // rbx
  pugi::char_t v8; // al
  pugi::char_t *v9; // rax

  v4 = 0;
  v5 = 0;
  while ( 1 )
  {
    if ( (a7_0[(unsigned __int8)*s] & 2) == 0 )
    {
      s += 2;
      while ( 1 )
      {
        if ( (a7_0[(unsigned __int8)*(s - 1)] & 2) != 0 )
        {
          --s;
          goto LABEL_12;
        }
        if ( (a7_0[(unsigned __int8)*s] & 2) != 0 )
          goto LABEL_12;
        if ( (a7_0[(unsigned __int8)s[1]] & 2) != 0 )
          break;
        v6 = (unsigned __int8)s[2];
        s += 4;
        if ( (a7_0[v6] & 2) != 0 )
        {
          s -= 2;
          goto LABEL_12;
        }
      }
      ++s;
    }
LABEL_12:
    v7 = s;
    v8 = *s;
    if ( v8 == end_quote )
      break;
    if ( v8 == 13 )
    {
      s = v7 + 1;
      *v7 = 10;
      if ( v7[1] == 10 )
      {
        if ( v5 )
          memmove(&v5[-v4], v5, s - v5);
        ++v4;
        s = v7 + 2;
        v5 = v7 + 2;
      }
    }
    else
    {
      if ( !v8 )
        return 0;
      s = v7 + 1;
    }
  }
  if ( v5 )
  {
    memmove(&v5[-v4], v5, v7 - v5);
    v9 = &v7[-v4];
  }
  else
  {
    v9 = v7;
  }
  *v9 = 0;
  return v7 + 1;
}


// Address: 0x2536d20 | Name: _ZN4pugi4impl12_GLOBAL__N_122strconv_attribute_implINS1_8opt_trueEE9parse_eolEPcc
pugi::char_t *__fastcall pugi::impl::`anonymous namespace'::strconv_attribute_impl<pugi::impl::`anonymous namespace'::opt_true>::parse_eol(
        pugi::char_t *s,
        pugi::char_t end_quote)
{
  __int64 v3; // rcx
  pugi::char_t *v4; // rbx
  pugi::char_t v5; // al
  char *v6; // r12
  _BYTE *v7; // rbp
  pugi::char_t *v8; // rax
  void *src[2]; // [rsp+0h] [rbp-38h] BYREF

  *(_OWORD *)src = 0;
  while ( 1 )
  {
    if ( (a7_0[(unsigned __int8)*s] & 2) == 0 )
    {
      s += 2;
      while ( 1 )
      {
        if ( (a7_0[(unsigned __int8)*(s - 1)] & 2) != 0 )
        {
          --s;
          goto LABEL_12;
        }
        if ( (a7_0[(unsigned __int8)*s] & 2) != 0 )
          goto LABEL_12;
        if ( (a7_0[(unsigned __int8)s[1]] & 2) != 0 )
          break;
        v3 = (unsigned __int8)s[2];
        s += 4;
        if ( (a7_0[v3] & 2) != 0 )
        {
          s -= 2;
          goto LABEL_12;
        }
      }
      ++s;
    }
LABEL_12:
    v4 = s;
    v5 = *s;
    if ( v5 == end_quote )
      break;
    switch ( v5 )
    {
      case 13:
        s = v4 + 1;
        *v4 = 10;
        if ( v4[1] == 10 )
        {
          v6 = (char *)src[1];
          if ( src[0] )
            memmove((void *)((char *)src[0] - (char *)src[1]), src[0], s - (char *)src[0]);
          src[0] = v4 + 2;
          src[1] = v6 + 1;
          s = v4 + 2;
        }
        break;
      case 38:
        s = pugi::impl::`anonymous namespace'::strconv_escape(v4, (pugi::impl::`anonymous namespace'::gap *)src);
        break;
      case 0:
        return 0;
      default:
        s = v4 + 1;
        break;
    }
  }
  if ( src[0] )
  {
    v7 = src[1];
    memmove((void *)((char *)src[0] - (char *)src[1]), src[0], v4 - (char *)src[0]);
    v8 = (pugi::char_t *)(v4 - v7);
  }
  else
  {
    v8 = v4;
  }
  *v8 = 0;
  return v4 + 1;
}


// Address: 0x2536e80 | Name: _ZN4pugi4impl12_GLOBAL__N_122strconv_attribute_implINS1_9opt_falseEE11parse_wconvEPcc
pugi::char_t *__fastcall pugi::impl::`anonymous namespace'::strconv_attribute_impl<pugi::impl::`anonymous namespace'::opt_false>::parse_wconv(
        pugi::char_t *s,
        pugi::char_t end_quote)
{
  __int64 v4; // r14
  char *v5; // rsi
  __int64 v6; // rcx
  pugi::char_t *v7; // rbx
  __int64 v8; // rcx

  v4 = 0;
  v5 = 0;
  while ( 1 )
  {
    if ( (a7_0[(unsigned __int8)*s] & 4) == 0 )
    {
      s += 2;
      while ( 1 )
      {
        if ( (a7_0[(unsigned __int8)*(s - 1)] & 4) != 0 )
        {
          --s;
          goto LABEL_12;
        }
        if ( (a7_0[(unsigned __int8)*s] & 4) != 0 )
          goto LABEL_12;
        if ( (a7_0[(unsigned __int8)s[1]] & 4) != 0 )
          break;
        v6 = (unsigned __int8)s[2];
        s += 4;
        if ( (a7_0[v6] & 4) != 0 )
        {
          s -= 2;
          goto LABEL_12;
        }
      }
      ++s;
    }
LABEL_12:
    v7 = s;
    v8 = (unsigned __int8)*s;
    if ( (_BYTE)v8 == end_quote )
      break;
    if ( (a7_0[v8] & 8) != 0 )
    {
      ++s;
      *v7 = 32;
      if ( (_BYTE)v8 == 13 && *s == 10 )
      {
        if ( v5 )
          memmove(&v5[-v4], v5, s - v5);
        ++v4;
        s = v7 + 2;
        v5 = v7 + 2;
      }
    }
    else
    {
      if ( !(_BYTE)v8 )
        return 0;
      ++s;
    }
  }
  if ( v5 )
  {
    memmove(&v5[-v4], v5, s - v5);
    s = &v7[-v4];
  }
  *s = 0;
  return v7 + 1;
}


// Address: 0x2536fb0 | Name: _ZN4pugi4impl12_GLOBAL__N_122strconv_attribute_implINS1_8opt_trueEE11parse_wconvEPcc
pugi::char_t *__fastcall pugi::impl::`anonymous namespace'::strconv_attribute_impl<pugi::impl::`anonymous namespace'::opt_true>::parse_wconv(
        pugi::char_t *s,
        pugi::char_t end_quote)
{
  __int64 v3; // rcx
  pugi::char_t *v4; // rbx
  __int64 v5; // rcx
  char *v6; // r12
  _BYTE *v7; // rbp
  void *src[2]; // [rsp+0h] [rbp-38h] BYREF

  *(_OWORD *)src = 0;
  while ( 1 )
  {
    if ( (a7_0[(unsigned __int8)*s] & 4) == 0 )
    {
      s += 2;
      while ( 1 )
      {
        if ( (a7_0[(unsigned __int8)*(s - 1)] & 4) != 0 )
        {
          --s;
          goto LABEL_12;
        }
        if ( (a7_0[(unsigned __int8)*s] & 4) != 0 )
          goto LABEL_12;
        if ( (a7_0[(unsigned __int8)s[1]] & 4) != 0 )
          break;
        v3 = (unsigned __int8)s[2];
        s += 4;
        if ( (a7_0[v3] & 4) != 0 )
        {
          s -= 2;
          goto LABEL_12;
        }
      }
      ++s;
    }
LABEL_12:
    v4 = s;
    v5 = (unsigned __int8)*s;
    if ( (_BYTE)v5 == end_quote )
      break;
    if ( (a7_0[v5] & 8) != 0 )
    {
      ++s;
      *v4 = 32;
      if ( (_BYTE)v5 == 13 && *s == 10 )
      {
        v6 = (char *)src[1];
        if ( src[0] )
          memmove((void *)((char *)src[0] - (char *)src[1]), src[0], s - (char *)src[0]);
        src[0] = v4 + 2;
        src[1] = v6 + 1;
        s = v4 + 2;
      }
    }
    else if ( (_BYTE)v5 == 38 )
    {
      s = pugi::impl::`anonymous namespace'::strconv_escape(s, (pugi::impl::`anonymous namespace'::gap *)src);
    }
    else
    {
      if ( !(_BYTE)v5 )
        return 0;
      ++s;
    }
  }
  if ( src[0] )
  {
    v7 = src[1];
    memmove((void *)((char *)src[0] - (char *)src[1]), src[0], s - (char *)src[0]);
    s = (pugi::char_t *)(v4 - v7);
  }
  *s = 0;
  return v4 + 1;
}


// Address: 0x2537130 | Name: _ZN4pugi4impl12_GLOBAL__N_122strconv_attribute_implINS1_9opt_falseEE11parse_wnormEPcc
pugi::char_t *__fastcall pugi::impl::`anonymous namespace'::strconv_attribute_impl<pugi::impl::`anonymous namespace'::opt_false>::parse_wnorm(
        pugi::char_t *s,
        pugi::char_t end_quote)
{
  pugi::char_t *v3; // rbx
  signed __int64 v4; // r15
  pugi::char_t *v5; // rsi
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  pugi::char_t *v10; // r12
  __int64 v11; // rax
  pugi::char_t *v12; // rax
  __int64 v14; // rcx

  v3 = s;
  if ( (a7_0[(unsigned __int8)*s] & 8) != 0 )
  {
    v5 = s;
    do
      v6 = (unsigned __int8)*++v5;
    while ( (a7_0[v6] & 8) != 0 );
    v4 = v5 - s;
    v3 = v5;
  }
  else
  {
    v4 = 0;
    v5 = 0;
  }
  while ( 1 )
  {
    if ( (a7_0[(unsigned __int8)*v3] & 0xC) == 0 )
    {
      v3 += 2;
      while ( 1 )
      {
        if ( (a7_0[(unsigned __int8)*(v3 - 1)] & 0xC) != 0 )
        {
          --v3;
          goto LABEL_16;
        }
        if ( (a7_0[(unsigned __int8)*v3] & 0xC) != 0 )
          goto LABEL_16;
        if ( (a7_0[(unsigned __int8)v3[1]] & 0xC) != 0 )
          break;
        v7 = (unsigned __int8)v3[2];
        v3 += 4;
        if ( (a7_0[v7] & 0xC) != 0 )
        {
          v3 -= 2;
          goto LABEL_16;
        }
      }
      ++v3;
    }
LABEL_16:
    v8 = (unsigned __int8)*v3;
    if ( (_BYTE)v8 == end_quote )
      break;
    if ( (a7_0[v8] & 8) != 0 )
    {
      *v3 = 32;
      v9 = (unsigned __int8)*++v3;
      if ( (a7_0[v9] & 8) != 0 )
      {
        v10 = v3;
        do
          v11 = (unsigned __int8)*++v10;
        while ( (a7_0[v11] & 8) != 0 );
        if ( v5 )
          memmove(&v5[-v4], v5, v3 - v5);
        v4 = (signed __int64)&v10[v4 - (_QWORD)v3];
        v3 = v10;
        v5 = v10;
      }
    }
    else
    {
      if ( !(_BYTE)v8 )
        return 0;
      ++v3;
    }
  }
  if ( v5 )
  {
    memmove(&v5[-v4], v5, v3 - v5);
    v12 = &v3[-v4];
  }
  else
  {
    v12 = v3;
  }
  do
  {
    *v12 = 0;
    v14 = (unsigned __int8)*--v12;
  }
  while ( (a7_0[v14] & 8) != 0 );
  return v3 + 1;
}


// Address: 0x25372c0 | Name: _ZN4pugi4impl12_GLOBAL__N_122strconv_attribute_implINS1_8opt_trueEE11parse_wnormEPcc
pugi::char_t *__fastcall pugi::impl::`anonymous namespace'::strconv_attribute_impl<pugi::impl::`anonymous namespace'::opt_true>::parse_wnorm(
        pugi::char_t *s,
        pugi::char_t end_quote)
{
  pugi::char_t *v2; // rbx
  pugi::char_t *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  pugi::char_t *v8; // r12
  __int64 v9; // rax
  char *v10; // r14
  _BYTE *v11; // r14
  pugi::char_t *v12; // rax
  __int64 v14; // rcx
  void *src[2]; // [rsp+0h] [rbp-48h] BYREF

  v2 = s;
  *(_OWORD *)src = 0;
  if ( (a7_0[(unsigned __int8)*s] & 8) != 0 )
  {
    v3 = s;
    do
      v4 = (unsigned __int8)*++v3;
    while ( (a7_0[v4] & 8) != 0 );
    src[0] = v3;
    src[1] = (void *)(v3 - s);
    goto LABEL_5;
  }
  while ( 1 )
  {
    if ( (a7_0[(unsigned __int8)*v2] & 0xC) == 0 )
    {
      v2 += 2;
      while ( 1 )
      {
        if ( (a7_0[(unsigned __int8)*(v2 - 1)] & 0xC) != 0 )
        {
          --v2;
          goto LABEL_16;
        }
        if ( (a7_0[(unsigned __int8)*v2] & 0xC) != 0 )
          goto LABEL_16;
        if ( (a7_0[(unsigned __int8)v2[1]] & 0xC) != 0 )
          break;
        v5 = (unsigned __int8)v2[2];
        v2 += 4;
        if ( (a7_0[v5] & 0xC) != 0 )
        {
          v2 -= 2;
          goto LABEL_16;
        }
      }
      ++v2;
    }
LABEL_16:
    v6 = (unsigned __int8)*v2;
    if ( (_BYTE)v6 == end_quote )
      break;
    if ( (a7_0[v6] & 8) != 0 )
    {
      *v2 = 32;
      v7 = (unsigned __int8)*++v2;
      if ( (a7_0[v7] & 8) != 0 )
      {
        v8 = v2;
        do
          v9 = (unsigned __int8)*++v8;
        while ( (a7_0[v9] & 8) != 0 );
        v10 = (char *)src[1];
        if ( src[0] )
          memmove((void *)((char *)src[0] - (char *)src[1]), src[0], v2 - (char *)src[0]);
        src[0] = v8;
        src[1] = &v10[v8 - v2];
        v2 = v8;
      }
    }
    else
    {
      if ( (_BYTE)v6 == 38 )
      {
        v3 = pugi::impl::`anonymous namespace'::strconv_escape(v2, (pugi::impl::`anonymous namespace'::gap *)src);
LABEL_5:
        v2 = v3;
        continue;
      }
      if ( !(_BYTE)v6 )
        return 0;
      ++v2;
    }
  }
  if ( src[0] )
  {
    v11 = src[1];
    memmove((void *)((char *)src[0] - (char *)src[1]), src[0], v2 - (char *)src[0]);
    v12 = (pugi::char_t *)(v2 - v11);
  }
  else
  {
    v12 = v2;
  }
  do
  {
    *v12 = 0;
    v14 = (unsigned __int8)*--v12;
  }
  while ( (a7_0[v14] & 8) != 0 );
  return v2 + 1;
}


// Address: 0x2537490 | Name: _ZN4pugi4impl12_GLOBAL__N_114strconv_escapeEPcRNS1_3gapE
pugi::char_t *__fastcall pugi::impl::`anonymous namespace'::strconv_escape(
        pugi::char_t *s,
        pugi::impl::`anonymous namespace'::gap *g)
{
  pugi::char_t *v4; // rdx
  pugi::char_t *v5; // rbx
  pugi::char_t v6; // al
  pugi::char_t *v7; // r15
  pugi::char_t *end; // rsi
  int v9; // ecx
  pugi::char_t v10; // cl
  int v11; // eax
  unsigned int v12; // edi
  int v13; // esi
  pugi::char_t *v14; // rsi
  pugi::char_t *v15; // rsi
  unsigned int v16; // ecx
  int v17; // esi
  signed __int64 v18; // r15

  v4 = s + 1;
  v5 = s + 1;
  switch ( s[1] )
  {
    case 'a':
      v6 = s[2];
      if ( v6 != 112 )
      {
        if ( v6 != 109 )
          return s + 2;
        if ( s[3] != 112 )
          return s + 3;
        if ( s[4] != 59 )
          return s + 4;
        *s = 38;
        v7 = s + 5;
        end = g->end;
        if ( g->end )
          memmove(&end[-g->size], end, v4 - end);
        g->end = v7;
        g->size += 4LL;
        return v7;
      }
      if ( s[3] != 111 )
        return s + 3;
      if ( s[4] != 115 )
        return s + 4;
      if ( s[5] != 59 )
        return s + 5;
      *s = 39;
      goto LABEL_39;
    case 'b':
    case 'c':
    case 'd':
    case 'e':
    case 'f':
    case 'h':
    case 'i':
    case 'j':
    case 'k':
    case 'm':
    case 'n':
    case 'o':
    case 'p':
      return v5;
    case 'g':
      if ( s[2] != 116 )
        return s + 2;
      if ( s[3] != 59 )
        return s + 3;
      *s = 62;
      goto LABEL_25;
    case 'l':
      if ( s[2] != 116 )
        return s + 2;
      if ( s[3] != 59 )
        return s + 3;
      *s = 60;
LABEL_25:
      v7 = s + 4;
      v14 = g->end;
      if ( g->end )
        memmove(&v14[-g->size], v14, v4 - v14);
      g->end = v7;
      g->size += 3LL;
      return v7;
    case 'q':
      if ( s[2] != 117 )
        return s + 2;
      if ( s[3] != 111 )
        return s + 3;
      if ( s[4] != 116 )
        return s + 4;
      if ( s[5] != 59 )
        return s + 5;
      *s = 34;
LABEL_39:
      v7 = s + 6;
      v15 = g->end;
      if ( g->end )
        memmove(&v15[-g->size], v15, v4 - v15);
      g->end = v7;
      g->size += 5LL;
      return v7;
    default:
      if ( s[1] != 35 )
        return s + 1;
      v5 = s + 2;
      v9 = s[2];
      if ( v9 == 59 )
        return v5;
      if ( (_BYTE)v9 == 120 )
      {
        v5 = s + 3;
        v10 = s[3];
        if ( v10 == 59 )
          return v5;
        v11 = 0;
        while ( 1 )
        {
          v12 = v10 - 48;
          if ( v12 > 9 )
          {
            v13 = v10 | 0x20;
            if ( (unsigned int)(v13 - 97) > 5 )
            {
              if ( v10 != 59 )
                return v5;
              goto LABEL_50;
            }
            v11 = 16 * v11 + v13 - 87;
          }
          else
          {
            v11 = v12 + 16 * v11;
          }
          v10 = *++v5;
        }
      }
      v16 = v9 - 48;
      if ( v16 > 9 )
        return v5;
      LOBYTE(v11) = 0;
      do
      {
        LOBYTE(v11) = v16 + 10 * v11;
        v17 = *++v5;
        LOBYTE(v16) = v17 - 48;
      }
      while ( (unsigned int)(v17 - 48) < 0xA );
      if ( (_BYTE)v17 != 59 )
        return v5;
LABEL_50:
      ++v5;
      *s = v11;
      v18 = v5 - v4;
      if ( g->end )
        memmove(&g->end[-g->size], g->end, v4 - g->end);
      g->end = v5;
      g->size += v18;
      return v5;
  }
}


// Address: 0x25376d0 | Name: _ZN4pugi4impl12_GLOBAL__N_119strconv_pcdata_implINS1_9opt_falseES3_S3_E5parseEPc
pugi::char_t *__fastcall pugi::impl::`anonymous namespace'::strconv_pcdata_impl<pugi::impl::`anonymous namespace'::opt_false,pugi::impl::`anonymous namespace'::opt_false,pugi::impl::`anonymous namespace'::opt_false>::parse(
        pugi::char_t *s)
{
  pugi::char_t *result; // rax
  __int64 v2; // rdx
  __int64 v3; // rdx

  while ( 1 )
  {
    while ( 1 )
    {
      result = s;
      v2 = (unsigned __int8)*s;
      if ( (a7_0[v2] & 1) != 0 )
        goto LABEL_8;
      v2 = (unsigned __int8)s[1];
      if ( (a7_0[v2] & 1) == 0 )
        break;
      result = s + 1;
      if ( !(_BYTE)v2 )
        goto LABEL_14;
LABEL_9:
      if ( (_BYTE)v2 == 60 )
      {
        *result++ = 0;
        return result;
      }
      s = result + 1;
    }
    v2 = (unsigned __int8)s[2];
    if ( (a7_0[v2] & 1) != 0 )
      break;
    v3 = (unsigned __int8)s[3];
    s += 4;
    if ( (a7_0[v3] & 1) != 0 )
    {
      LOBYTE(v2) = result[3];
      result += 3;
LABEL_8:
      if ( !(_BYTE)v2 )
        goto LABEL_14;
      goto LABEL_9;
    }
  }
  result = s + 2;
  if ( (_BYTE)v2 )
    goto LABEL_9;
LABEL_14:
  *result = 0;
  return result;
}


// Address: 0x2537750 | Name: _ZN4pugi4impl12_GLOBAL__N_119strconv_pcdata_implINS1_9opt_falseES3_NS1_8opt_trueEE5parseEPc
pugi::char_t *__fastcall pugi::impl::`anonymous namespace'::strconv_pcdata_impl<pugi::impl::`anonymous namespace'::opt_false,pugi::impl::`anonymous namespace'::opt_false,pugi::impl::`anonymous namespace'::opt_true>::parse(
        pugi::char_t *s)
{
  pugi::char_t *v2; // rbx
  __int64 v3; // rax
  pugi::char_t *v4; // rax
  _BYTE *v5; // r14
  pugi::char_t *v6; // rax
  _BYTE *v7; // r14
  void *src[2]; // [rsp+0h] [rbp-28h] BYREF

  *(_OWORD *)src = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      v2 = s;
      v3 = (unsigned __int8)*s;
      if ( (a7_0[v3] & 1) != 0 )
        goto LABEL_8;
      v3 = (unsigned __int8)v2[1];
      if ( (a7_0[v3] & 1) != 0 )
      {
        ++v2;
        if ( (_BYTE)v3 == 38 )
          goto LABEL_2;
        goto LABEL_9;
      }
      v3 = (unsigned __int8)v2[2];
      if ( (a7_0[v3] & 1) != 0 )
        break;
      s = v2 + 4;
      if ( (a7_0[(unsigned __int8)v2[3]] & 1) != 0 )
      {
        LOBYTE(v3) = v2[3];
        v2 += 3;
LABEL_8:
        if ( (_BYTE)v3 != 38 )
          goto LABEL_9;
LABEL_2:
        s = pugi::impl::`anonymous namespace'::strconv_escape(v2, (pugi::impl::`anonymous namespace'::gap *)src);
      }
    }
    v2 += 2;
    if ( (_BYTE)v3 == 38 )
      goto LABEL_2;
LABEL_9:
    if ( !(_BYTE)v3 )
      break;
    if ( (_BYTE)v3 == 60 )
    {
      v6 = v2;
      if ( src[0] )
      {
        v7 = src[1];
        memmove((void *)((char *)src[0] - (char *)src[1]), src[0], v2 - (char *)src[0]);
        v6 = (pugi::char_t *)(v2 - v7);
      }
      *v6 = 0;
      return ++v2;
    }
    s = v2 + 1;
  }
  v4 = v2;
  if ( src[0] )
  {
    v5 = src[1];
    memmove((void *)((char *)src[0] - (char *)src[1]), src[0], v2 - (char *)src[0]);
    v4 = (pugi::char_t *)(v2 - v5);
  }
  *v4 = 0;
  return v2;
}


// Address: 0x2537850 | Name: _ZN4pugi4impl12_GLOBAL__N_119strconv_pcdata_implINS1_9opt_falseENS1_8opt_trueES3_E5parseEPc
pugi::char_t *__fastcall pugi::impl::`anonymous namespace'::strconv_pcdata_impl<pugi::impl::`anonymous namespace'::opt_false,pugi::impl::`anonymous namespace'::opt_true,pugi::impl::`anonymous namespace'::opt_false>::parse(
        pugi::char_t *s)
{
  __int64 v2; // r14
  char *v3; // rsi
  __int64 v4; // rcx
  pugi::char_t *v5; // r15
  pugi::char_t v6; // al
  pugi::char_t *v7; // rax
  pugi::char_t *v8; // rax

  v2 = 0;
  v3 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( (a7_0[(unsigned __int8)*s] & 1) == 0 )
      {
        s += 2;
        while ( 1 )
        {
          if ( (a7_0[(unsigned __int8)*(s - 1)] & 1) != 0 )
          {
            --s;
            goto LABEL_12;
          }
          if ( (a7_0[(unsigned __int8)*s] & 1) != 0 )
            goto LABEL_12;
          if ( (a7_0[(unsigned __int8)s[1]] & 1) != 0 )
            break;
          v4 = (unsigned __int8)s[2];
          s += 4;
          if ( (a7_0[v4] & 1) != 0 )
          {
            s -= 2;
            goto LABEL_12;
          }
        }
        ++s;
      }
LABEL_12:
      v5 = s;
      v6 = *s;
      if ( v6 != 13 )
        break;
      s = v5 + 1;
      *v5 = 10;
      if ( v5[1] == 10 )
      {
        if ( v3 )
          memmove(&v3[-v2], v3, s - v3);
        ++v2;
        s = v5 + 2;
        v3 = v5 + 2;
      }
    }
    if ( !v6 )
      break;
    if ( v6 == 60 )
    {
      if ( v3 )
      {
        memmove(&v3[-v2], v3, v5 - v3);
        v8 = &v5[-v2];
      }
      else
      {
        v8 = v5;
      }
      *v8 = 0;
      return ++v5;
    }
    s = v5 + 1;
  }
  if ( v3 )
  {
    memmove(&v3[-v2], v3, v5 - v3);
    v7 = &v5[-v2];
  }
  else
  {
    v7 = v5;
  }
  *v7 = 0;
  return v5;
}


// Address: 0x25379a0 | Name: _ZN4pugi4impl12_GLOBAL__N_119strconv_pcdata_implINS1_9opt_falseENS1_8opt_trueES4_E5parseEPc
pugi::char_t *__fastcall pugi::impl::`anonymous namespace'::strconv_pcdata_impl<pugi::impl::`anonymous namespace'::opt_false,pugi::impl::`anonymous namespace'::opt_true,pugi::impl::`anonymous namespace'::opt_true>::parse(
        pugi::char_t *s)
{
  __int64 v2; // rcx
  pugi::char_t *v3; // r15
  pugi::char_t v4; // al
  char *v5; // r12
  _BYTE *v6; // rbx
  pugi::char_t *v7; // rax
  _BYTE *v8; // rbx
  pugi::char_t *v9; // rax
  void *src[2]; // [rsp+0h] [rbp-38h] BYREF

  *(_OWORD *)src = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( (a7_0[(unsigned __int8)*s] & 1) == 0 )
      {
        s += 2;
        while ( 1 )
        {
          if ( (a7_0[(unsigned __int8)*(s - 1)] & 1) != 0 )
          {
            --s;
            goto LABEL_12;
          }
          if ( (a7_0[(unsigned __int8)*s] & 1) != 0 )
            goto LABEL_12;
          if ( (a7_0[(unsigned __int8)s[1]] & 1) != 0 )
            break;
          v2 = (unsigned __int8)s[2];
          s += 4;
          if ( (a7_0[v2] & 1) != 0 )
          {
            s -= 2;
            goto LABEL_12;
          }
        }
        ++s;
      }
LABEL_12:
      v3 = s;
      v4 = *s;
      if ( v4 > 37 )
        break;
      if ( v4 == 13 )
      {
        s = v3 + 1;
        *v3 = 10;
        if ( v3[1] == 10 )
        {
          v5 = (char *)src[1];
          if ( src[0] )
            memmove((void *)((char *)src[0] - (char *)src[1]), src[0], s - (char *)src[0]);
          src[0] = v3 + 2;
          src[1] = v5 + 1;
          s = v3 + 2;
        }
      }
      else
      {
        if ( !v4 )
        {
          if ( src[0] )
          {
            v8 = src[1];
            memmove((void *)((char *)src[0] - (char *)src[1]), src[0], v3 - (char *)src[0]);
            v9 = (pugi::char_t *)(v3 - v8);
          }
          else
          {
            v9 = v3;
          }
          *v9 = 0;
          return v3;
        }
LABEL_22:
        s = v3 + 1;
      }
    }
    if ( v4 != 38 )
      break;
    s = pugi::impl::`anonymous namespace'::strconv_escape(v3, (pugi::impl::`anonymous namespace'::gap *)src);
  }
  if ( v4 != 60 )
    goto LABEL_22;
  if ( src[0] )
  {
    v6 = src[1];
    memmove((void *)((char *)src[0] - (char *)src[1]), src[0], v3 - (char *)src[0]);
    v7 = (pugi::char_t *)(v3 - v6);
  }
  else
  {
    v7 = v3;
  }
  *v7 = 0;
  return ++v3;
}


// Address: 0x2537b30 | Name: _ZN4pugi4impl12_GLOBAL__N_119strconv_pcdata_implINS1_8opt_trueENS1_9opt_falseES4_E5parseEPc
pugi::char_t *__fastcall pugi::impl::`anonymous namespace'::strconv_pcdata_impl<pugi::impl::`anonymous namespace'::opt_true,pugi::impl::`anonymous namespace'::opt_false,pugi::impl::`anonymous namespace'::opt_false>::parse(
        pugi::char_t *s)
{
  pugi::char_t *v1; // rdx
  pugi::char_t *result; // rax
  __int64 v3; // rdx
  pugi::char_t *v4; // r8
  pugi::char_t *v5; // rdx
  pugi::char_t *v6; // r8
  pugi::char_t *v7; // rdx

  v1 = s;
  while ( 1 )
  {
    while ( 1 )
    {
      result = v1;
      v3 = (unsigned __int8)*v1;
      if ( (a7_0[v3] & 1) != 0 )
        goto LABEL_8;
      v3 = (unsigned __int8)result[1];
      if ( (a7_0[v3] & 1) == 0 )
        break;
      ++result;
      if ( (_BYTE)v3 == 60 )
        goto LABEL_14;
LABEL_9:
      if ( !(_BYTE)v3 )
      {
        v6 = result;
        do
        {
          v7 = v6;
          if ( v6 <= s )
            break;
          --v6;
        }
        while ( (a7_0[(unsigned __int8)*(v7 - 1)] & 8) != 0 );
        *v7 = 0;
        return result;
      }
      v1 = result + 1;
    }
    v3 = (unsigned __int8)result[2];
    if ( (a7_0[v3] & 1) != 0 )
      break;
    v1 = result + 4;
    if ( (a7_0[(unsigned __int8)result[3]] & 1) != 0 )
    {
      LOBYTE(v3) = result[3];
      result += 3;
LABEL_8:
      if ( (_BYTE)v3 == 60 )
        goto LABEL_14;
      goto LABEL_9;
    }
  }
  result += 2;
  if ( (_BYTE)v3 != 60 )
    goto LABEL_9;
LABEL_14:
  v4 = result;
  do
  {
    v5 = v4;
    if ( v4 <= s )
      break;
    --v4;
  }
  while ( (a7_0[(unsigned __int8)*(v5 - 1)] & 8) != 0 );
  *v5 = 0;
  return ++result;
}


// Address: 0x2537bf0 | Name: _ZN4pugi4impl12_GLOBAL__N_119strconv_pcdata_implINS1_8opt_trueENS1_9opt_falseES3_E5parseEPc
pugi::char_t *__fastcall pugi::impl::`anonymous namespace'::strconv_pcdata_impl<pugi::impl::`anonymous namespace'::opt_true,pugi::impl::`anonymous namespace'::opt_false,pugi::impl::`anonymous namespace'::opt_true>::parse(
        pugi::char_t *s)
{
  pugi::char_t *i; // rax
  pugi::char_t *v2; // rbx
  __int64 v3; // rax
  unsigned __int64 v4; // rax
  _BYTE *v5; // r15
  _BYTE *v6; // rcx
  unsigned __int64 v7; // rax
  _BYTE *v8; // r15
  _BYTE *v9; // rcx
  void *src[2]; // [rsp+0h] [rbp-38h] BYREF

  *(_OWORD *)src = 0;
  for ( i = s; ; i = v2 + 1 )
  {
    while ( 1 )
    {
      v2 = i;
      v3 = (unsigned __int8)*i;
      if ( (a7_0[v3] & 1) != 0 )
        goto LABEL_8;
      v3 = (unsigned __int8)v2[1];
      if ( (a7_0[v3] & 1) != 0 )
      {
        ++v2;
        if ( (_BYTE)v3 == 38 )
          goto LABEL_2;
        goto LABEL_9;
      }
      v3 = (unsigned __int8)v2[2];
      if ( (a7_0[v3] & 1) != 0 )
        break;
      i = v2 + 4;
      if ( (a7_0[(unsigned __int8)v2[3]] & 1) != 0 )
      {
        LOBYTE(v3) = v2[3];
        v2 += 3;
LABEL_8:
        if ( (_BYTE)v3 != 38 )
          goto LABEL_9;
LABEL_2:
        i = pugi::impl::`anonymous namespace'::strconv_escape(v2, (pugi::impl::`anonymous namespace'::gap *)src);
      }
    }
    v2 += 2;
    if ( (_BYTE)v3 == 38 )
      goto LABEL_2;
LABEL_9:
    if ( !(_BYTE)v3 )
      break;
    if ( (_BYTE)v3 == 60 )
    {
      v7 = (unsigned __int64)v2;
      if ( src[0] )
      {
        v8 = src[1];
        memmove((void *)((char *)src[0] - (char *)src[1]), src[0], v2 - (char *)src[0]);
        v7 = v2 - v8;
      }
      do
      {
        v9 = (_BYTE *)v7;
        if ( v7 <= (unsigned __int64)s )
          break;
        --v7;
      }
      while ( (a7_0[(unsigned __int8)*(v9 - 1)] & 8) != 0 );
      *v9 = 0;
      return ++v2;
    }
  }
  v4 = (unsigned __int64)v2;
  if ( src[0] )
  {
    v5 = src[1];
    memmove((void *)((char *)src[0] - (char *)src[1]), src[0], v2 - (char *)src[0]);
    v4 = v2 - v5;
  }
  do
  {
    v6 = (_BYTE *)v4;
    if ( v4 <= (unsigned __int64)s )
      break;
    --v4;
  }
  while ( (a7_0[(unsigned __int8)*(v6 - 1)] & 8) != 0 );
  *v6 = 0;
  return v2;
}


// Address: 0x2537d40 | Name: _ZN4pugi4impl12_GLOBAL__N_119strconv_pcdata_implINS1_8opt_trueES3_NS1_9opt_falseEE5parseEPc
pugi::char_t *__fastcall pugi::impl::`anonymous namespace'::strconv_pcdata_impl<pugi::impl::`anonymous namespace'::opt_true,pugi::impl::`anonymous namespace'::opt_true,pugi::impl::`anonymous namespace'::opt_false>::parse(
        pugi::char_t *s)
{
  __int64 v1; // r12
  pugi::char_t *v2; // rdx
  char *v3; // rsi
  __int64 v4; // rax
  pugi::char_t *v5; // r15
  pugi::char_t v6; // al
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rax
  _BYTE *v9; // rcx
  _BYTE *v10; // rcx

  v1 = 0;
  v2 = s;
  v3 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( (a7_0[(unsigned __int8)*v2] & 1) == 0 )
      {
        v2 += 2;
        while ( 1 )
        {
          if ( (a7_0[(unsigned __int8)*(v2 - 1)] & 1) != 0 )
          {
            --v2;
            goto LABEL_12;
          }
          if ( (a7_0[(unsigned __int8)*v2] & 1) != 0 )
            goto LABEL_12;
          if ( (a7_0[(unsigned __int8)v2[1]] & 1) != 0 )
            break;
          v4 = (unsigned __int8)v2[2];
          v2 += 4;
          if ( (a7_0[v4] & 1) != 0 )
          {
            v2 -= 2;
            goto LABEL_12;
          }
        }
        ++v2;
      }
LABEL_12:
      v5 = v2;
      v6 = *v2;
      if ( *v2 != 13 )
        break;
      ++v2;
      *v5 = 10;
      if ( v5[1] == 10 )
      {
        if ( v3 )
          memmove(&v3[-v1], v3, v2 - v3);
        ++v1;
        v2 = v5 + 2;
        v3 = v5 + 2;
      }
    }
    if ( !v6 )
      break;
    if ( v6 == 60 )
    {
      if ( v3 )
      {
        memmove(&v3[-v1], v3, v2 - v3);
        v8 = (unsigned __int64)&v5[-v1];
      }
      else
      {
        v8 = (unsigned __int64)v2;
      }
      do
      {
        v9 = (_BYTE *)v8;
        if ( v8 <= (unsigned __int64)s )
          break;
        --v8;
      }
      while ( (a7_0[(unsigned __int8)*(v9 - 1)] & 8) != 0 );
      *v9 = 0;
      return ++v5;
    }
    ++v2;
  }
  if ( v3 )
  {
    memmove(&v3[-v1], v3, v2 - v3);
    v7 = (unsigned __int64)&v5[-v1];
  }
  else
  {
    v7 = (unsigned __int64)v2;
  }
  do
  {
    v10 = (_BYTE *)v7;
    if ( v7 <= (unsigned __int64)s )
      break;
    --v7;
  }
  while ( (a7_0[(unsigned __int8)*(v10 - 1)] & 8) != 0 );
  *v10 = 0;
  return v5;
}


// Address: 0x2537ed0 | Name: _ZN4pugi4impl12_GLOBAL__N_119strconv_pcdata_implINS1_8opt_trueES3_S3_E5parseEPc
pugi::char_t *__fastcall pugi::impl::`anonymous namespace'::strconv_pcdata_impl<pugi::impl::`anonymous namespace'::opt_true,pugi::impl::`anonymous namespace'::opt_true,pugi::impl::`anonymous namespace'::opt_true>::parse(
        pugi::char_t *s)
{
  pugi::char_t *i; // rax
  __int64 v2; // rcx
  pugi::char_t *v3; // r12
  char v4; // al
  char *v5; // r13
  _BYTE *v6; // r15
  unsigned __int64 v7; // rax
  _BYTE *v8; // r15
  unsigned __int64 v9; // rax
  _BYTE *v10; // rcx
  _BYTE *v11; // rcx
  void *src[2]; // [rsp+0h] [rbp-38h] BYREF

  *(_OWORD *)src = 0;
  for ( i = s; ; i = pugi::impl::`anonymous namespace'::strconv_escape(
                       v3,
                       (pugi::impl::`anonymous namespace'::gap *)src) )
  {
    while ( 1 )
    {
      if ( (a7_0[(unsigned __int8)*i] & 1) == 0 )
      {
        i += 2;
        while ( 1 )
        {
          if ( (a7_0[(unsigned __int8)*(i - 1)] & 1) != 0 )
          {
            --i;
            goto LABEL_12;
          }
          if ( (a7_0[(unsigned __int8)*i] & 1) != 0 )
            goto LABEL_12;
          if ( (a7_0[(unsigned __int8)i[1]] & 1) != 0 )
            break;
          v2 = (unsigned __int8)i[2];
          i += 4;
          if ( (a7_0[v2] & 1) != 0 )
          {
            i -= 2;
            goto LABEL_12;
          }
        }
        ++i;
      }
LABEL_12:
      v3 = i;
      v4 = *i;
      if ( v4 > 37 )
        break;
      if ( v4 == 13 )
      {
        i = v3 + 1;
        *v3 = 10;
        if ( v3[1] == 10 )
        {
          v5 = (char *)src[1];
          if ( src[0] )
            memmove((void *)((char *)src[0] - (char *)src[1]), src[0], i - (char *)src[0]);
          src[0] = v3 + 2;
          src[1] = v5 + 1;
          i = v3 + 2;
        }
      }
      else
      {
        if ( !v4 )
        {
          if ( src[0] )
          {
            v8 = src[1];
            memmove((void *)((char *)src[0] - (char *)src[1]), src[0], v3 - (char *)src[0]);
            v9 = v3 - v8;
          }
          else
          {
            v9 = (unsigned __int64)v3;
          }
          do
          {
            v11 = (_BYTE *)v9;
            if ( v9 <= (unsigned __int64)s )
              break;
            --v9;
          }
          while ( (a7_0[(unsigned __int8)*(v11 - 1)] & 8) != 0 );
          *v11 = 0;
          return v3;
        }
LABEL_22:
        i = v3 + 1;
      }
    }
    if ( v4 != 38 )
      break;
  }
  if ( v4 != 60 )
    goto LABEL_22;
  if ( src[0] )
  {
    v6 = src[1];
    memmove((void *)((char *)src[0] - (char *)src[1]), src[0], v3 - (char *)src[0]);
    v7 = v3 - v6;
  }
  else
  {
    v7 = (unsigned __int64)v3;
  }
  do
  {
    v10 = (_BYTE *)v7;
    if ( v7 <= (unsigned __int64)s )
      break;
    --v7;
  }
  while ( (a7_0[(unsigned __int8)*(v10 - 1)] & 8) != 0 );
  *v10 = 0;
  return ++v3;
}


// Address: 0x25380a0 | Name: _ZN4pugi4impl12_GLOBAL__N_118node_output_simpleERNS1_19xml_buffered_writerEPNS_15xml_node_structEj
void __fastcall pugi::impl::`anonymous namespace'::node_output_simple(
        pugi::impl::`anonymous namespace'::xml_buffered_writer *writer,
        pugi::xml_node_struct *node,
        unsigned int flags)
{
  pugi::char_t *value; // rax
  pugi::char_t *v6; // rsi
  pugi::char_t *v7; // r14
  size_t bufsize; // rdx
  size_t v9; // rdx
  pugi::char_t *v10; // rax
  pugi::char_t *v11; // rbx
  pugi::char_t v12; // al
  size_t v13; // rdx
  pugi::char_t *v14; // r14
  size_t v15; // rdx
  size_t v16; // rdx
  pugi::char_t v17; // al
  pugi::char_t *v18; // rcx
  pugi::char_t *v19; // rbx
  size_t v20; // rdx
  pugi::char_t *name; // rsi
  size_t v22; // rdx
  size_t v23; // rdx
  pugi::impl::`anonymous namespace'::xml_buffered_writer *v24; // rax
  size_t v25; // rdx
  pugi::char_t *v26; // rsi
  size_t v27; // rdx
  size_t v28; // rdx
  size_t v29; // rax
  size_t v30; // rdx
  pugi::impl::`anonymous namespace'::xml_buffered_writer *v31; // rax
  pugi::char_t *v32; // rsi
  pugi::char_t v33; // al
  pugi::char_t *v34; // rcx
  pugi::char_t *v35; // rbx
  size_t v36; // rdx
  size_t v37; // rax
  pugi::impl::`anonymous namespace'::xml_buffered_writer *v38; // rcx

  switch ( node->header & 0xF )
  {
    case 3:
      value = node->value;
      v6 = (pugi::char_t *)&uri_string;
      if ( value )
        v6 = node->value;
      pugi::impl::`anonymous namespace'::text_output(
        writer,
        v6,
        pugi::impl::`anonymous namespace'::chartypex_t::ctx_special_pcdata,
        flags);
      return;
    case 4:
      v7 = (pugi::char_t *)&uri_string;
      if ( node->value )
        v7 = node->value;
      bufsize = writer->bufsize;
      do
      {
        if ( bufsize > 0x7FB )
        {
          pugi::impl::`anonymous namespace'::xml_buffered_writer::flush(writer, writer->buffer, bufsize);
          writer->bufsize = 0;
          bufsize = 0;
        }
        *(_DWORD *)&writer->buffer[bufsize] = 1130045756;
        writer->buffer[bufsize + 4] = 68;
        v9 = bufsize + 5;
        writer->bufsize = v9;
        if ( v9 > 0x7FC )
        {
          pugi::impl::`anonymous namespace'::xml_buffered_writer::flush(writer, writer->buffer, v9);
          writer->bufsize = 0;
          v9 = 0;
        }
        *(_DWORD *)&writer->buffer[v9] = 1531008065;
        writer->bufsize = v9 + 4;
        v10 = v7;
        do
        {
          while ( 1 )
          {
            v11 = v10;
            v12 = *v10;
            if ( v12 == 93 )
              break;
            if ( !v12 )
              goto LABEL_20;
            v10 = v11 + 1;
          }
          v10 = v11 + 1;
        }
        while ( v11[1] != 93 || v11[2] != 62 );
        v11 += 2;
LABEL_20:
        pugi::impl::`anonymous namespace'::xml_buffered_writer::write_buffer(writer, v7, v11 - v7);
        v13 = writer->bufsize;
        if ( v13 > 0x7FD )
        {
          pugi::impl::`anonymous namespace'::xml_buffered_writer::flush(writer, writer->buffer, v13);
          writer->bufsize = 0;
          v13 = 0;
        }
        *(_WORD *)&writer->buffer[v13] = 23901;
        writer->buffer[v13 + 2] = 62;
        bufsize = v13 + 3;
        writer->bufsize = bufsize;
        v7 = v11;
      }
      while ( *v11 );
      return;
    case 5:
      v14 = (pugi::char_t *)&uri_string;
      if ( node->value )
        v14 = node->value;
      v15 = writer->bufsize;
      if ( v15 > 0x7FC )
      {
        pugi::impl::`anonymous namespace'::xml_buffered_writer::flush(writer, writer->buffer, v15);
        writer->bufsize = 0;
        v15 = 0;
      }
      *(_DWORD *)&writer->buffer[v15] = 757932348;
      v16 = v15 + 4;
      writer->bufsize = v16;
      v17 = *v14;
      if ( !*v14 )
        goto LABEL_64;
      do
      {
        v18 = v14;
        do
        {
          while ( 1 )
          {
            v19 = v18;
            if ( v17 == 45 )
              break;
            if ( !v17 )
              goto LABEL_38;
            v17 = *++v18;
          }
          v17 = v18[1];
          if ( v17 == 45 )
            break;
          ++v18;
        }
        while ( v17 );
LABEL_38:
        pugi::impl::`anonymous namespace'::xml_buffered_writer::write_buffer(writer, v14, v19 - v14);
        v16 = writer->bufsize;
        if ( !*v19 )
          break;
        if ( v16 > 0x7FE )
        {
          pugi::impl::`anonymous namespace'::xml_buffered_writer::flush(writer, writer->buffer, v16);
          writer->bufsize = 0;
          v16 = 0;
        }
        *(_WORD *)&writer->buffer[v16] = 8237;
        v16 += 2LL;
        writer->bufsize = v16;
        v17 = v19[1];
        v14 = v19 + 1;
      }
      while ( v17 );
LABEL_64:
      if ( v16 > 0x7FD )
      {
        pugi::impl::`anonymous namespace'::xml_buffered_writer::flush(writer, writer->buffer, v16);
        writer->bufsize = 0;
        v16 = 0;
      }
      *(_WORD *)&writer->buffer[v16] = 11565;
      writer->buffer[v16 + 2] = 62;
      writer->bufsize = v16 + 3;
      return;
    case 6:
      v20 = writer->bufsize;
      if ( v20 > 0x7FE )
      {
        pugi::impl::`anonymous namespace'::xml_buffered_writer::flush(writer, writer->buffer, v20);
        writer->bufsize = 0;
        v20 = 0;
      }
      *(_WORD *)&writer->buffer[v20] = 16188;
      writer->bufsize = v20 + 2;
      name = (pugi::char_t *)":anonymous";
      if ( node->name )
        name = node->name;
      pugi::impl::`anonymous namespace'::xml_buffered_writer::write_string(writer, name);
      if ( !node->value )
        goto LABEL_53;
      v22 = writer->bufsize;
      if ( v22 <= 0x7FF )
      {
        v24 = (pugi::impl::`anonymous namespace'::xml_buffered_writer *)((char *)writer + v22);
        v23 = v22 + 1;
      }
      else
      {
        pugi::impl::`anonymous namespace'::xml_buffered_writer::flush(writer, writer->buffer, v22);
        writer->bufsize = 0;
        v23 = 1;
        v24 = writer;
      }
      v24->buffer[0] = 32;
      writer->bufsize = v23;
      v32 = node->value;
      v33 = *v32;
      if ( !*v32 )
        goto LABEL_54;
      break;
    case 7:
      v25 = writer->bufsize;
      if ( v25 > 0x7FE )
      {
        pugi::impl::`anonymous namespace'::xml_buffered_writer::flush(writer, writer->buffer, v25);
        writer->bufsize = 0;
        v25 = 0;
      }
      *(_WORD *)&writer->buffer[v25] = 16188;
      writer->bufsize = v25 + 2;
      v26 = (pugi::char_t *)":anonymous";
      if ( node->name )
        v26 = node->name;
      pugi::impl::`anonymous namespace'::xml_buffered_writer::write_string(writer, v26);
      pugi::impl::`anonymous namespace'::node_output_attributes(
        writer,
        node,
        (const pugi::char_t *)&uri_string,
        0,
        flags | 4,
        0);
LABEL_53:
      v23 = writer->bufsize;
LABEL_54:
      if ( v23 > 0x7FE )
      {
        pugi::impl::`anonymous namespace'::xml_buffered_writer::flush(writer, writer->buffer, v23);
        writer->bufsize = 0;
        v23 = 0;
      }
      *(_WORD *)&writer->buffer[v23] = 15935;
      writer->bufsize = v23 + 2;
      return;
    case 8:
      v27 = writer->bufsize;
      if ( v27 > 0x7FB )
      {
        pugi::impl::`anonymous namespace'::xml_buffered_writer::flush(writer, writer->buffer, v27);
        writer->bufsize = 0;
        v27 = 0;
      }
      *(_DWORD *)&writer->buffer[v27] = 1329865020;
      writer->buffer[v27 + 4] = 67;
      v28 = v27 + 5;
      writer->bufsize = v28;
      if ( v28 > 0x7FC )
      {
        pugi::impl::`anonymous namespace'::xml_buffered_writer::flush(writer, writer->buffer, v28);
        writer->bufsize = 0;
        v28 = 0;
      }
      *(_DWORD *)&writer->buffer[v28] = 1162893652;
      v29 = v28 + 4;
      writer->bufsize = v28 + 4;
      if ( node->value )
      {
        if ( v29 <= 0x7FF )
        {
          v31 = (pugi::impl::`anonymous namespace'::xml_buffered_writer *)((char *)writer + v29);
          v30 = v28 + 5;
        }
        else
        {
          pugi::impl::`anonymous namespace'::xml_buffered_writer::flush(writer, writer->buffer, v28 + 4);
          writer->bufsize = 0;
          v30 = 1;
          v31 = writer;
        }
        v31->buffer[0] = 32;
        writer->bufsize = v30;
        pugi::impl::`anonymous namespace'::xml_buffered_writer::write_string(writer, node->value);
        v29 = writer->bufsize;
      }
      if ( v29 <= 0x7FF )
      {
        v38 = (pugi::impl::`anonymous namespace'::xml_buffered_writer *)((char *)writer + v29);
        v37 = v29 + 1;
      }
      else
      {
        pugi::impl::`anonymous namespace'::xml_buffered_writer::flush(writer, writer->buffer, v29);
        writer->bufsize = 0;
        v37 = 1;
        v38 = writer;
      }
      v38->buffer[0] = 62;
      writer->bufsize = v37;
      return;
    default:
      return;
  }
  while ( 1 )
  {
    v34 = v32;
    do
    {
      while ( 1 )
      {
        v35 = v34;
        if ( v33 == 63 )
          break;
        if ( !v33 )
          goto LABEL_77;
        v33 = *++v34;
      }
      ++v34;
      v33 = v35[1];
    }
    while ( v33 != 62 );
LABEL_77:
    pugi::impl::`anonymous namespace'::xml_buffered_writer::write_buffer(writer, v32, v35 - v32);
    if ( !*v35 )
      goto LABEL_53;
    v36 = writer->bufsize;
    if ( v36 > 0x7FD )
    {
      pugi::impl::`anonymous namespace'::xml_buffered_writer::flush(writer, writer->buffer, v36);
      writer->bufsize = 0;
      v36 = 0;
    }
    *(_WORD *)&writer->buffer[v36] = 8255;
    writer->buffer[v36 + 2] = 62;
    v23 = v36 + 3;
    writer->bufsize = v23;
    v33 = v35[2];
    v32 = v35 + 2;
    if ( !v33 )
      goto LABEL_54;
  }
}


// Address: 0x25386b0 | Name: _ZN4pugi4impl12_GLOBAL__N_118text_output_indentERNS1_19xml_buffered_writerEPKcmj
void __fastcall pugi::impl::`anonymous namespace'::text_output_indent(
        pugi::impl::`anonymous namespace'::xml_buffered_writer *writer,
        const pugi::char_t *indent,
        size_t indent_length,
        unsigned int depth)
{
  unsigned int v4; // ebx
  size_t bufsize; // rdx
  pugi::char_t v6; // bp
  pugi::impl::`anonymous namespace'::xml_buffered_writer *v7; // rax
  size_t v9; // rdx
  pugi::char_t v10; // bp
  pugi::char_t v11; // r12
  size_t v12; // rdx
  pugi::char_t v13; // bp
  pugi::char_t v14; // r12
  pugi::char_t v15; // r13
  size_t v16; // rdx
  pugi::char_t v17; // bp
  pugi::char_t v18; // r12
  pugi::char_t v19; // r13
  pugi::char_t v20; // al
  pugi::char_t v21; // [rsp+1h] [rbp-31h]

  v4 = depth;
  switch ( indent_length )
  {
    case 1uLL:
      if ( depth )
      {
        bufsize = writer->bufsize;
        do
        {
          v6 = *indent;
          if ( bufsize > 0x7FF )
          {
            pugi::impl::`anonymous namespace'::xml_buffered_writer::flush(writer, writer->buffer, bufsize);
            writer->bufsize = 0;
            v7 = writer;
            bufsize = 1;
          }
          else
          {
            v7 = (pugi::impl::`anonymous namespace'::xml_buffered_writer *)((char *)writer + bufsize++);
          }
          v7->buffer[0] = v6;
          writer->bufsize = bufsize;
          --v4;
        }
        while ( v4 );
      }
      break;
    case 2uLL:
      if ( depth )
      {
        v9 = writer->bufsize;
        do
        {
          v10 = *indent;
          v11 = indent[1];
          if ( v9 > 0x7FE )
          {
            pugi::impl::`anonymous namespace'::xml_buffered_writer::flush(writer, writer->buffer, v9);
            writer->bufsize = 0;
            v9 = 0;
          }
          writer->buffer[v9] = v10;
          writer->buffer[v9 + 1] = v11;
          v9 += 2LL;
          writer->bufsize = v9;
          --v4;
        }
        while ( v4 );
      }
      break;
    case 3uLL:
      if ( depth )
      {
        v12 = writer->bufsize;
        do
        {
          v13 = *indent;
          v14 = indent[1];
          v15 = indent[2];
          if ( v12 > 0x7FD )
          {
            pugi::impl::`anonymous namespace'::xml_buffered_writer::flush(writer, writer->buffer, v12);
            writer->bufsize = 0;
            v12 = 0;
          }
          writer->buffer[v12] = v13;
          writer->buffer[v12 + 1] = v14;
          writer->buffer[v12 + 2] = v15;
          v12 += 3LL;
          writer->bufsize = v12;
          --v4;
        }
        while ( v4 );
      }
      break;
    case 4uLL:
      if ( depth )
      {
        v16 = writer->bufsize;
        do
        {
          v17 = *indent;
          v18 = indent[1];
          v19 = indent[2];
          v20 = indent[3];
          if ( v16 > 0x7FC )
          {
            v21 = indent[3];
            pugi::impl::`anonymous namespace'::xml_buffered_writer::flush(writer, writer->buffer, v16);
            v20 = v21;
            writer->bufsize = 0;
            v16 = 0;
          }
          writer->buffer[v16] = v17;
          writer->buffer[v16 + 1] = v18;
          writer->buffer[v16 + 2] = v19;
          writer->buffer[v16 + 3] = v20;
          v16 += 4LL;
          writer->bufsize = v16;
          --v4;
        }
        while ( v4 );
      }
      break;
    default:
      if ( depth )
      {
        do
        {
          pugi::impl::`anonymous namespace'::xml_buffered_writer::write_buffer(writer, indent, indent_length);
          --v4;
        }
        while ( v4 );
      }
      break;
  }
}


// Address: 0x25388b0 | Name: _ZN4pugi4impl12_GLOBAL__N_111text_outputERNS1_19xml_buffered_writerEPKcNS1_11chartypex_tEj
void __fastcall pugi::impl::`anonymous namespace'::text_output(
        pugi::impl::`anonymous namespace'::xml_buffered_writer *writer,
        const pugi::char_t *s,
        pugi::impl::`anonymous namespace'::chartypex_t type,
        unsigned int flags)
{
  unsigned __int8 v4; // al
  const pugi::char_t *v6; // rbp
  int v7; // eax
  unsigned int v8; // r12d
  size_t bufsize; // rdx
  size_t v10; // rdx
  pugi::char_t v11; // r13
  pugi::char_t v12; // r12
  size_t v13; // rdx
  size_t v14; // rdx
  size_t v15; // rdx

  if ( (flags & 0x10) != 0 )
  {
    pugi::impl::`anonymous namespace'::xml_buffered_writer::write_string(writer, s);
  }
  else
  {
    v4 = *s;
    if ( *s )
    {
      v6 = s;
      while ( 2 )
      {
        if ( ((unsigned __int8)type & byte_5C3270[v4]) != 0 )
          goto LABEL_14;
        v6 = s + 2;
        while ( ((unsigned __int8)type & byte_5C3270[*((unsigned __int8 *)v6 - 1)]) == 0 )
        {
          if ( ((unsigned __int8)type & byte_5C3270[*(unsigned __int8 *)v6]) != 0 )
            goto LABEL_14;
          if ( ((unsigned __int8)type & byte_5C3270[*((unsigned __int8 *)v6 + 1)]) != 0 )
          {
            ++v6;
            goto LABEL_14;
          }
          v7 = byte_5C3270[*((unsigned __int8 *)v6 + 2)];
          v6 += 4;
          if ( (type & v7) != 0 )
          {
            v6 -= 2;
            goto LABEL_14;
          }
        }
        --v6;
LABEL_14:
        pugi::impl::`anonymous namespace'::xml_buffered_writer::write_buffer(writer, s, v6 - s);
        v4 = *v6;
        v8 = *v6;
        switch ( *v6 )
        {
          case '"':
            bufsize = writer->bufsize;
            if ( bufsize > 0x7FA )
            {
              pugi::impl::`anonymous namespace'::xml_buffered_writer::flush(writer, writer->buffer, bufsize);
              writer->bufsize = 0;
              bufsize = 0;
            }
            *(_DWORD *)&writer->buffer[bufsize] = 1869967654;
            *(_WORD *)&writer->buffer[bufsize + 4] = 15220;
            v10 = bufsize + 6;
            goto LABEL_32;
          case '#':
          case '$':
          case '%':
          case '\'':
          case '(':
          case ')':
          case '*':
          case '+':
          case ',':
          case '-':
          case '.':
          case '/':
          case '0':
          case '1':
          case '2':
          case '3':
          case '4':
          case '5':
          case '6':
          case '7':
          case '8':
          case '9':
          case ':':
          case ';':
          case '=':
            goto LABEL_19;
          case '&':
            v14 = writer->bufsize;
            if ( v14 > 0x7FB )
            {
              pugi::impl::`anonymous namespace'::xml_buffered_writer::flush(writer, writer->buffer, v14);
              writer->bufsize = 0;
              v14 = 0;
            }
            *(_DWORD *)&writer->buffer[v14] = 1886216486;
            writer->buffer[v14 + 4] = 59;
            v10 = v14 + 5;
            goto LABEL_32;
          case '<':
            v15 = writer->bufsize;
            if ( v15 > 0x7FC )
            {
              pugi::impl::`anonymous namespace'::xml_buffered_writer::flush(writer, writer->buffer, v15);
              writer->bufsize = 0;
              v15 = 0;
            }
            *(_DWORD *)&writer->buffer[v15] = 997485606;
            goto LABEL_31;
          case '>':
            v15 = writer->bufsize;
            if ( v15 > 0x7FC )
            {
              pugi::impl::`anonymous namespace'::xml_buffered_writer::flush(writer, writer->buffer, v15);
              writer->bufsize = 0;
              v15 = 0;
            }
            *(_DWORD *)&writer->buffer[v15] = 997484326;
LABEL_31:
            v10 = v15 + 4;
            goto LABEL_32;
          default:
            if ( !*v6 )
              goto LABEL_33;
LABEL_19:
            v11 = v8 / 0xA + 48;
            v12 = (v8 % 0xA) | 0x30;
            v13 = writer->bufsize;
            if ( v13 > 0x7FB )
            {
              pugi::impl::`anonymous namespace'::xml_buffered_writer::flush(writer, writer->buffer, v13);
              writer->bufsize = 0;
              v13 = 0;
            }
            *(_WORD *)&writer->buffer[v13] = 8998;
            writer->buffer[v13 + 2] = v11;
            writer->buffer[v13 + 3] = v12;
            writer->buffer[v13 + 4] = 59;
            v10 = v13 + 5;
LABEL_32:
            writer->bufsize = v10;
            v4 = *++v6;
LABEL_33:
            s = v6;
            if ( !v4 )
              return;
            continue;
        }
      }
    }
  }
}


// Address: 0x2538b10 | Name: _ZN4pugi4impl12_GLOBAL__N_122node_output_attributesERNS1_19xml_buffered_writerEPNS_15xml_node_structEPKcmjj
void __fastcall pugi::impl::`anonymous namespace'::node_output_attributes(
        pugi::impl::`anonymous namespace'::xml_buffered_writer *writer,
        pugi::xml_node_struct *node,
        const pugi::char_t *indent,
        size_t indent_length,
        unsigned int flags,
        unsigned int depth)
{
  pugi::xml_attribute_struct *first_attribute; // rbp
  unsigned int v8; // r13d
  unsigned int v9; // r12d
  size_t bufsize; // rdx
  pugi::impl::`anonymous namespace'::xml_buffered_writer *v11; // rax
  size_t v12; // rdx
  pugi::impl::`anonymous namespace'::xml_buffered_writer *v13; // rax
  size_t v14; // rdx
  const pugi::char_t *name; // rsi
  size_t v16; // rdx
  size_t v17; // rdx
  const pugi::char_t *value; // rsi
  pugi::impl::`anonymous namespace'::xml_buffered_writer *v19; // rax

  first_attribute = node->first_attribute;
  if ( first_attribute )
  {
    v8 = flags & 0x44;
    v9 = depth + 1;
    bufsize = writer->bufsize;
    do
    {
      if ( v8 == 64 )
      {
        if ( bufsize <= 0x7FF )
        {
          v11 = (pugi::impl::`anonymous namespace'::xml_buffered_writer *)((char *)writer + bufsize);
          v12 = bufsize + 1;
        }
        else
        {
          pugi::impl::`anonymous namespace'::xml_buffered_writer::flush(writer, writer->buffer, bufsize);
          writer->bufsize = 0;
          v11 = writer;
          v12 = 1;
        }
        v11->buffer[0] = 10;
        writer->bufsize = v12;
        pugi::impl::`anonymous namespace'::text_output_indent(writer, indent, indent_length, v9);
      }
      else
      {
        if ( bufsize <= 0x7FF )
        {
          v13 = (pugi::impl::`anonymous namespace'::xml_buffered_writer *)((char *)writer + bufsize);
          v14 = bufsize + 1;
        }
        else
        {
          pugi::impl::`anonymous namespace'::xml_buffered_writer::flush(writer, writer->buffer, bufsize);
          writer->bufsize = 0;
          v13 = writer;
          v14 = 1;
        }
        v13->buffer[0] = 32;
        writer->bufsize = v14;
      }
      name = first_attribute->name;
      if ( !name )
        name = ":anonymous";
      pugi::impl::`anonymous namespace'::xml_buffered_writer::write_string(writer, name);
      v16 = writer->bufsize;
      if ( v16 > 0x7FE )
      {
        pugi::impl::`anonymous namespace'::xml_buffered_writer::flush(writer, writer->buffer, v16);
        writer->bufsize = 0;
        v16 = 0;
      }
      *(_WORD *)&writer->buffer[v16] = 8765;
      v17 = v16 + 2;
      writer->bufsize = v17;
      value = first_attribute->value;
      if ( value )
      {
        pugi::impl::`anonymous namespace'::text_output(
          writer,
          value,
          pugi::impl::`anonymous namespace'::chartypex_t::ctx_special_attr,
          flags);
        v17 = writer->bufsize;
      }
      if ( v17 <= 0x7FF )
      {
        v19 = (pugi::impl::`anonymous namespace'::xml_buffered_writer *)((char *)writer + v17);
        bufsize = v17 + 1;
      }
      else
      {
        pugi::impl::`anonymous namespace'::xml_buffered_writer::flush(writer, writer->buffer, v17);
        writer->bufsize = 0;
        v19 = writer;
        bufsize = 1;
      }
      v19->buffer[0] = 34;
      writer->bufsize = bufsize;
      first_attribute = first_attribute->next_attribute;
    }
    while ( first_attribute );
  }
}


// Address: 0x2538cd0 | Name: _ZN4pugi4impl12_GLOBAL__N_119xml_buffered_writer12write_bufferEPKcm
void __fastcall pugi::impl::`anonymous namespace'::xml_buffered_writer::write_buffer(
        pugi::impl::`anonymous namespace'::xml_buffered_writer *this,
        const pugi::char_t *data,
        size_t length)
{
  size_t v3; // r12
  const pugi::char_t *v4; // r15
  size_t bufsize; // rax
  size_t v6; // rbx
  const pugi::char_t *v7; // rsi
  _BOOL8 v8; // rcx
  size_t v9; // rbx

  v3 = length;
  v4 = data;
  bufsize = this->bufsize;
  v6 = bufsize + length;
  if ( bufsize + length <= 0x800 )
  {
    memcpy(&this->buffer[bufsize], data, length);
    this->bufsize = v6;
    return;
  }
  pugi::impl::`anonymous namespace'::xml_buffered_writer::flush(this, this->buffer, this->bufsize);
  this->bufsize = 0;
  if ( v3 >= 0x801 )
  {
    if ( this->encoding == pugi::xml_encoding::encoding_utf8 )
    {
      (*((void (__fastcall **)(pugi::xml_writer *, const pugi::char_t *, size_t))this->writer->_vptr$xml_writer + 2))(
        this->writer,
        data,
        v3);
      return;
    }
    do
    {
      v7 = v4;
      if ( (v4[2047] & 0xC0) == 0x80 )
      {
        if ( (v4[2046] & 0xC0) == 0x80 )
        {
          if ( (v4[2045] & 0xC0) == 0x80 )
          {
            v8 = (v4[2044] & 0xC0) == 0x80;
            v9 = 4 * v8 + 2044;
            v4 += 4 * v8 + 2044;
          }
          else
          {
            v4 += 2045;
            v9 = 2045;
          }
        }
        else
        {
          v4 += 2046;
          v9 = 2046;
        }
      }
      else
      {
        v4 += 2047;
        v9 = 2047;
      }
      pugi::impl::`anonymous namespace'::xml_buffered_writer::flush(this, v7, v9);
      v3 -= v9;
    }
    while ( v3 > 0x800 );
    this->bufsize = 0;
  }
  memcpy(this, v4, v3);
  this->bufsize += v3;
}


// Address: 0x2538e40 | Name: _ZN4pugi4impl12_GLOBAL__N_119xml_buffered_writer5flushEPKcm
void __fastcall pugi::impl::`anonymous namespace'::xml_buffered_writer::flush(
        pugi::impl::`anonymous namespace'::xml_buffered_writer *this,
        const pugi::char_t *data,
        size_t size)
{
  size_t v3; // rax
  pugi::xml_encoding encoding; // r15d
  pugi::impl::`anonymous namespace'::xml_buffered_writer::$1CEC6663EE12FDC2C52547A93A006888 *p_scratch; // r14
  pugi::impl::`anonymous namespace'::xml_buffered_writer::$1CEC6663EE12FDC2C52547A93A006888 *v7; // rdx
  int v8; // ebx
  const pugi::char_t *v9; // rsi
  const pugi::char_t *v10; // rdi
  int v11; // r8d
  int v12; // r9d
  unsigned __int64 v13; // rax
  pugi::impl::`anonymous namespace'::xml_buffered_writer::$1CEC6663EE12FDC2C52547A93A006888 *v14; // rcx
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // rcx
  __int64 v17; // rsi
  __m128i v18; // xmm2
  __m128i v19; // xmm3
  __m128i v20; // xmm4
  __m128i v21; // xmm1
  pugi::impl::`anonymous namespace'::utf32_writer::value_type v22; // rax
  unsigned __int64 v23; // rax
  pugi::impl::`anonymous namespace'::xml_buffered_writer::$1CEC6663EE12FDC2C52547A93A006888 *v24; // rcx
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // rcx
  __int64 v27; // rsi
  __m128i v28; // xmm2
  __m128i v29; // xmm3
  __m128i v30; // xmm4
  __m128i v31; // xmm1
  unsigned __int8 v32; // cl
  const pugi::char_t *v33; // rsi
  int v34; // ebx
  const pugi::char_t *v35; // rcx
  unsigned int v36; // r8d
  char v37; // cl
  unsigned int v38; // r8d
  char v39; // cl
  signed __int64 v40; // rdx
  __m128i v41; // xmm0
  __m128i v42; // xmm1
  __m128i v43; // xmm0
  __m128i v44; // xmm1

  if ( !size )
    return;
  v3 = size;
  encoding = this->encoding;
  if ( encoding == pugi::xml_encoding::encoding_utf8 )
  {
    (*((void (__fastcall **)(pugi::xml_writer *, const pugi::char_t *, size_t))this->writer->_vptr$xml_writer + 2))(
      this->writer,
      data,
      size);
    return;
  }
  p_scratch = &this->scratch;
  if ( (encoding | 1) != 3 )
  {
    if ( (unsigned int)(encoding - 5) <= 1 )
    {
      v22 = pugi::impl::`anonymous namespace'::utf8_decoder::process<pugi::impl::`anonymous namespace'::utf32_writer>(
              (const uint8_t *)data,
              size,
              this->scratch.data_u32,
              (pugi::impl::`anonymous namespace'::utf32_writer)(encoding - 5));
      v7 = (pugi::impl::`anonymous namespace'::xml_buffered_writer::$1CEC6663EE12FDC2C52547A93A006888 *)v22;
      if ( encoding == pugi::xml_encoding::encoding_utf32_le
        || v22 == (pugi::impl::`anonymous namespace'::utf32_writer::value_type)p_scratch )
      {
        goto LABEL_91;
      }
      v23 = ((unsigned __int64)((char *)(v22 - 513) - (char *)this) >> 2) + 1;
      v24 = &this->scratch;
      if ( v23 >= 8 )
      {
        v25 = v23 & 0xFFFFFFFFFFFFFFF8LL;
        if ( (v23 & 0xFFFFFFFFFFFFFFF8LL) == 8 )
        {
          v27 = 0;
        }
        else
        {
          v26 = (((unsigned __int8)(((v23 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1)
              - ((((v23 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3)
               + 1);
          v27 = 0;
          do
          {
            v28 = _mm_loadu_si128((const __m128i *)((char *)&this->scratch + 4 * v27));
            v29 = _mm_loadu_si128((const __m128i *)&this->scratch.data_char[4 * v27 + 16]);
            v30 = _mm_loadu_si128((const __m128i *)&this->scratch.data_char[4 * v27 + 32]);
            v31 = _mm_loadu_si128((const __m128i *)&this->scratch.data_char[4 * v27 + 48]);
            *(__m128i *)&this->scratch.data_u8[4 * v27] = _mm_packus_epi16(
                                                            _mm_shufflehi_epi16(
                                                              _mm_shufflelo_epi16(
                                                                _mm_unpacklo_epi8(v28, (__m128i)0LL),
                                                                27),
                                                              27),
                                                            _mm_shufflehi_epi16(
                                                              _mm_shufflelo_epi16(
                                                                _mm_unpackhi_epi8(v28, (__m128i)0LL),
                                                                27),
                                                              27));
            *(__m128i *)&this->scratch.data_char[4 * v27 + 16] = _mm_packus_epi16(
                                                                   _mm_shufflehi_epi16(
                                                                     _mm_shufflelo_epi16(
                                                                       _mm_unpacklo_epi8(v29, (__m128i)0LL),
                                                                       27),
                                                                     27),
                                                                   _mm_shufflehi_epi16(
                                                                     _mm_shufflelo_epi16(
                                                                       _mm_unpackhi_epi8(v29, (__m128i)0LL),
                                                                       27),
                                                                     27));
            *(__m128i *)&this->scratch.data_char[4 * v27 + 32] = _mm_packus_epi16(
                                                                   _mm_shufflehi_epi16(
                                                                     _mm_shufflelo_epi16(
                                                                       _mm_unpacklo_epi8(v30, (__m128i)0LL),
                                                                       27),
                                                                     27),
                                                                   _mm_shufflehi_epi16(
                                                                     _mm_shufflelo_epi16(
                                                                       _mm_unpackhi_epi8(v30, (__m128i)0LL),
                                                                       27),
                                                                     27));
            *(__m128i *)&this->scratch.data_char[4 * v27 + 48] = _mm_packus_epi16(
                                                                   _mm_shufflehi_epi16(
                                                                     _mm_shufflelo_epi16(
                                                                       _mm_unpacklo_epi8(v31, (__m128i)0LL),
                                                                       27),
                                                                     27),
                                                                   _mm_shufflehi_epi16(
                                                                     _mm_shufflelo_epi16(
                                                                       _mm_unpackhi_epi8(v31, (__m128i)0LL),
                                                                       27),
                                                                     27));
            v27 += 16;
            v26 += 2LL;
          }
          while ( v26 );
        }
        if ( (((unsigned __int8)(((v23 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1) != 0 )
        {
          v43 = _mm_loadu_si128((const __m128i *)((char *)&this->scratch + 4 * v27));
          v44 = _mm_loadu_si128((const __m128i *)&this->scratch.data_char[4 * v27 + 16]);
          *(__m128i *)&this->scratch.data_u8[4 * v27] = _mm_packus_epi16(
                                                          _mm_shufflehi_epi16(
                                                            _mm_shufflelo_epi16(
                                                              _mm_unpacklo_epi8(v43, (__m128i)0LL),
                                                              27),
                                                            27),
                                                          _mm_shufflehi_epi16(
                                                            _mm_shufflelo_epi16(
                                                              _mm_unpackhi_epi8(v43, (__m128i)0LL),
                                                              27),
                                                            27));
          *(__m128i *)&this->scratch.data_char[4 * v27 + 16] = _mm_packus_epi16(
                                                                 _mm_shufflehi_epi16(
                                                                   _mm_shufflelo_epi16(
                                                                     _mm_unpacklo_epi8(v44, (__m128i)0LL),
                                                                     27),
                                                                   27),
                                                                 _mm_shufflehi_epi16(
                                                                   _mm_shufflelo_epi16(
                                                                     _mm_unpackhi_epi8(v44, (__m128i)0LL),
                                                                     27),
                                                                   27));
        }
        if ( v23 == v25 )
          goto LABEL_91;
        v24 = (pugi::impl::`anonymous namespace'::xml_buffered_writer::$1CEC6663EE12FDC2C52547A93A006888 *)((char *)&this->scratch + 4 * v25);
      }
      do
      {
        v24->data_u32[0] = _byteswap_ulong(v24->data_u32[0]);
        v24 = (pugi::impl::`anonymous namespace'::xml_buffered_writer::$1CEC6663EE12FDC2C52547A93A006888 *)((char *)v24 + 4);
      }
      while ( v7 != v24 );
      goto LABEL_91;
    }
    if ( encoding != pugi::xml_encoding::encoding_latin1 )
    {
      v40 = 0;
      goto LABEL_92;
    }
    v7 = &this->scratch;
    while ( 1 )
    {
      v32 = *data;
      if ( *data < 0 )
      {
        v34 = v32;
        v35 = data + 1;
        if ( v3 >= 2 && (v34 & 0xFFFFFFE0) == 0xC0 && (*v35 & 0xC0) == 0x80 )
        {
          v36 = ((v34 & 0x3F) << 6) | *v35 & 0x3F;
          v37 = 63;
          if ( v36 <= 0xFF )
            v37 = v36;
          v7->data_u8[0] = v37;
          v7 = (pugi::impl::`anonymous namespace'::xml_buffered_writer::$1CEC6663EE12FDC2C52547A93A006888 *)((char *)v7 + 1);
          v33 = data + 2;
          v3 -= 2LL;
        }
        else if ( v3 >= 3 && (v34 & 0xFFFFFFF0) == 0xE0 && (*v35 & 0xC0) == 0x80 && (data[2] & 0xC0) == 0x80 )
        {
          v38 = ((v34 & 0x1F) << 12) | ((*v35 & 0x3F) << 6) | data[2] & 0x3F;
          v39 = 63;
          if ( v38 <= 0xFF )
            v39 = v38;
          v7->data_u8[0] = v39;
          v7 = (pugi::impl::`anonymous namespace'::xml_buffered_writer::$1CEC6663EE12FDC2C52547A93A006888 *)((char *)v7 + 1);
          v33 = data + 3;
          v3 -= 3LL;
        }
        else
        {
          if ( v3 < 4
            || (v34 & 0xFFFFFFF8) != 0xF0
            || (*v35 & 0xC0) != 0x80
            || (data[2] & 0xC0) != 0x80
            || (data[3] & 0xC0) != 0x80 )
          {
            --v3;
            goto LABEL_75;
          }
          v7->data_u8[0] = 63;
          v7 = (pugi::impl::`anonymous namespace'::xml_buffered_writer::$1CEC6663EE12FDC2C52547A93A006888 *)((char *)v7 + 1);
          v33 = data + 4;
          v3 -= 4LL;
        }
      }
      else
      {
        v7->data_u8[0] = v32;
        v7 = (pugi::impl::`anonymous namespace'::xml_buffered_writer::$1CEC6663EE12FDC2C52547A93A006888 *)((char *)v7 + 1);
        v33 = data + 1;
        if ( --v3 >= 4 && ((unsigned __int8)v33 & 3) == 0 )
        {
          do
          {
            if ( (*(_DWORD *)v33 & 0x80808080) != 0 )
              break;
            v7->data_u8[0] = *(_DWORD *)v33;
            v7->data_u8[1] = v33[1];
            v7->data_u8[2] = v33[2];
            v7->data_u8[3] = v33[3];
            v7 = (pugi::impl::`anonymous namespace'::xml_buffered_writer::$1CEC6663EE12FDC2C52547A93A006888 *)((char *)v7 + 4);
            v33 += 4;
            v3 -= 4LL;
          }
          while ( v3 > 3 );
        }
      }
      v35 = v33;
LABEL_75:
      data = v35;
      if ( !v3 )
        goto LABEL_91;
    }
  }
  v7 = &this->scratch;
  do
  {
    v8 = *(unsigned __int8 *)data;
    if ( (v8 & 0x80u) == 0 )
    {
      v7->data_u16[0] = v8;
      v7 = (pugi::impl::`anonymous namespace'::xml_buffered_writer::$1CEC6663EE12FDC2C52547A93A006888 *)((char *)v7 + 2);
      v9 = data + 1;
      if ( --v3 >= 4 && ((unsigned __int8)v9 & 3) == 0 )
      {
        do
        {
          if ( (*(_DWORD *)v9 & 0x80808080) != 0 )
            break;
          v7->data_u16[0] = (unsigned __int8)*(_DWORD *)v9;
          v7->data_u16[1] = *((unsigned __int8 *)v9 + 1);
          v7->data_u16[2] = *((unsigned __int8 *)v9 + 2);
          v7->data_u16[3] = *((unsigned __int8 *)v9 + 3);
          v7 = (pugi::impl::`anonymous namespace'::xml_buffered_writer::$1CEC6663EE12FDC2C52547A93A006888 *)((char *)v7 + 8);
          v9 += 4;
          v3 -= 4LL;
        }
        while ( v3 > 3 );
      }
      goto LABEL_28;
    }
    v10 = data + 1;
    if ( v3 >= 2 && (v8 & 0xFFFFFFE0) == 0xC0 && (*v10 & 0xC0) == 0x80 )
    {
      v7->data_u16[0] = ((v8 & 0x3F) << 6) | *v10 & 0x3F;
      v7 = (pugi::impl::`anonymous namespace'::xml_buffered_writer::$1CEC6663EE12FDC2C52547A93A006888 *)((char *)v7 + 2);
      v9 = data + 2;
      v3 -= 2LL;
LABEL_28:
      v10 = v9;
      goto LABEL_30;
    }
    if ( v3 >= 3 && (v8 & 0xFFFFFFF0) == 0xE0 && (*v10 & 0xC0) == 0x80 && (data[2] & 0xC0) == 0x80 )
    {
      v7->data_u16[0] = ((_WORD)v8 << 12) | ((*v10 & 0x3F) << 6) | data[2] & 0x3F;
      v7 = (pugi::impl::`anonymous namespace'::xml_buffered_writer::$1CEC6663EE12FDC2C52547A93A006888 *)((char *)v7 + 2);
      v9 = data + 3;
      v3 -= 3LL;
      goto LABEL_28;
    }
    if ( v3 >= 4
      && (v8 & 0xFFFFFFF8) == 0xF0
      && (*v10 & 0xC0) == 0x80
      && (data[2] & 0xC0) == 0x80
      && (data[3] & 0xC0) == 0x80 )
    {
      v11 = ((v8 & 0xF) << 18) | ((*v10 & 0x3F) << 12) | ((data[2] & 0x3F) << 6);
      v12 = data[3] & 0x3F;
      v7->data_u16[0] = ((unsigned int)(v12 + v11 - 0x10000) >> 10) - 10240;
      v7->data_u16[1] = (v12 + v11) & 0x3FF | 0xDC00;
      v7 = (pugi::impl::`anonymous namespace'::xml_buffered_writer::$1CEC6663EE12FDC2C52547A93A006888 *)((char *)v7 + 4);
      v9 = data + 4;
      v3 -= 4LL;
      goto LABEL_28;
    }
    --v3;
LABEL_30:
    data = v10;
  }
  while ( v3 );
  if ( encoding != pugi::xml_encoding::encoding_utf16_le && v7 != p_scratch )
  {
    v13 = ((unsigned __int64)(&v7[-1].data_char[6142] - (pugi::char_t *)this) >> 1) + 1;
    v14 = &this->scratch;
    if ( v13 < 0x10 )
    {
      do
      {
LABEL_83:
        v14->data_u16[0] = __ROL2__(v14->data_u16[0], 8);
        v14 = (pugi::impl::`anonymous namespace'::xml_buffered_writer::$1CEC6663EE12FDC2C52547A93A006888 *)((char *)v14 + 2);
      }
      while ( v7 != v14 );
    }
    else
    {
      v15 = v13 & 0xFFFFFFFFFFFFFFF0LL;
      if ( (v13 & 0xFFFFFFFFFFFFFFF0LL) == 0x10 )
      {
        v17 = 0;
      }
      else
      {
        v16 = (((unsigned __int8)(((v13 & 0xFFFFFFFFFFFFFFF0LL) - 16) >> 4) + 1) & 1)
            - ((((v13 & 0xFFFFFFFFFFFFFFF0LL) - 16) >> 4)
             + 1);
        v17 = 0;
        do
        {
          v18 = _mm_loadu_si128((const __m128i *)((char *)&this->scratch + 2 * v17));
          v19 = _mm_loadu_si128((const __m128i *)&this->scratch.data_char[2 * v17 + 16]);
          v20 = _mm_loadu_si128((const __m128i *)&this->scratch.data_char[2 * v17 + 32]);
          v21 = _mm_loadu_si128((const __m128i *)&this->scratch.data_char[2 * v17 + 48]);
          *(__m128i *)&this->scratch.data_u8[2 * v17] = _mm_packus_epi16(
                                                          _mm_shufflehi_epi16(
                                                            _mm_shufflelo_epi16(
                                                              _mm_unpacklo_epi8(v18, (__m128i)0LL),
                                                              177),
                                                            177),
                                                          _mm_shufflehi_epi16(
                                                            _mm_shufflelo_epi16(
                                                              _mm_unpackhi_epi8(v18, (__m128i)0LL),
                                                              177),
                                                            177));
          *(__m128i *)&this->scratch.data_char[2 * v17 + 16] = _mm_packus_epi16(
                                                                 _mm_shufflehi_epi16(
                                                                   _mm_shufflelo_epi16(
                                                                     _mm_unpacklo_epi8(v19, (__m128i)0LL),
                                                                     177),
                                                                   177),
                                                                 _mm_shufflehi_epi16(
                                                                   _mm_shufflelo_epi16(
                                                                     _mm_unpackhi_epi8(v19, (__m128i)0LL),
                                                                     177),
                                                                   177));
          *(__m128i *)&this->scratch.data_char[2 * v17 + 32] = _mm_packus_epi16(
                                                                 _mm_shufflehi_epi16(
                                                                   _mm_shufflelo_epi16(
                                                                     _mm_unpacklo_epi8(v20, (__m128i)0LL),
                                                                     177),
                                                                   177),
                                                                 _mm_shufflehi_epi16(
                                                                   _mm_shufflelo_epi16(
                                                                     _mm_unpackhi_epi8(v20, (__m128i)0LL),
                                                                     177),
                                                                   177));
          *(__m128i *)&this->scratch.data_char[2 * v17 + 48] = _mm_packus_epi16(
                                                                 _mm_shufflehi_epi16(
                                                                   _mm_shufflelo_epi16(
                                                                     _mm_unpacklo_epi8(v21, (__m128i)0LL),
                                                                     177),
                                                                   177),
                                                                 _mm_shufflehi_epi16(
                                                                   _mm_shufflelo_epi16(
                                                                     _mm_unpackhi_epi8(v21, (__m128i)0LL),
                                                                     177),
                                                                   177));
          v17 += 32;
          v16 += 2LL;
        }
        while ( v16 );
      }
      if ( (((unsigned __int8)(((v13 & 0xFFFFFFFFFFFFFFF0LL) - 16) >> 4) + 1) & 1) != 0 )
      {
        v41 = _mm_loadu_si128((const __m128i *)((char *)p_scratch + 2 * v17));
        v42 = _mm_loadu_si128((const __m128i *)&p_scratch->data_char[2 * v17 + 16]);
        *(__m128i *)&p_scratch->data_u8[2 * v17] = _mm_packus_epi16(
                                                     _mm_shufflehi_epi16(
                                                       _mm_shufflelo_epi16(_mm_unpacklo_epi8(v41, (__m128i)0LL), 177),
                                                       177),
                                                     _mm_shufflehi_epi16(
                                                       _mm_shufflelo_epi16(_mm_unpackhi_epi8(v41, (__m128i)0LL), 177),
                                                       177));
        *(__m128i *)&p_scratch->data_char[2 * v17 + 16] = _mm_packus_epi16(
                                                            _mm_shufflehi_epi16(
                                                              _mm_shufflelo_epi16(
                                                                _mm_unpacklo_epi8(v42, (__m128i)0LL),
                                                                177),
                                                              177),
                                                            _mm_shufflehi_epi16(
                                                              _mm_shufflelo_epi16(
                                                                _mm_unpackhi_epi8(v42, (__m128i)0LL),
                                                                177),
                                                              177));
      }
      if ( v13 != v15 )
      {
        v14 = (pugi::impl::`anonymous namespace'::xml_buffered_writer::$1CEC6663EE12FDC2C52547A93A006888 *)((char *)p_scratch + 2 * v15);
        goto LABEL_83;
      }
    }
  }
LABEL_91:
  v40 = (char *)v7 - (char *)p_scratch;
LABEL_92:
  (*((void (__fastcall **)(pugi::xml_writer *, pugi::impl::`anonymous namespace'::xml_buffered_writer::$1CEC6663EE12FDC2C52547A93A006888 *, signed __int64))this->writer->_vptr$xml_writer
   + 2))(
    this->writer,
    &this->scratch,
    v40);
}


// Address: 0x25396c0 | Name: _ZN4pugi4impl12_GLOBAL__N_112utf8_decoder7processINS1_12utf32_writerEEENT_10value_typeEPKhmS6_S5_
int *__fastcall pugi::impl::`anonymous namespace'::utf8_decoder::process<pugi::impl::`anonymous namespace'::utf32_writer>(
        const uint8_t *data,
        size_t size,
        int *result,
        pugi::impl::`anonymous namespace'::utf32_writer a4)
{
  uint32_t v5; // r11d
  const uint8_t *v6; // rcx

  while ( size )
  {
    while ( 1 )
    {
LABEL_4:
      while ( 1 )
      {
        v5 = *data;
        if ( (v5 & 0x80u) == 0 )
          break;
        if ( size >= 2 && (v5 & 0xFFFFFFE0) == 0xC0 && (data[1] & 0xC0) == 0x80 )
        {
          *result++ = ((v5 & 0x3F) << 6) | data[1] & 0x3F;
          data += 2;
          size -= 2LL;
          if ( !size )
            return result;
        }
        else if ( size >= 3 && (v5 & 0xFFFFFFF0) == 0xE0 && (data[1] & 0xC0) == 0x80 && (data[2] & 0xC0) == 0x80 )
        {
          *result++ = ((v5 & 0x1F) << 12) | ((data[1] & 0x3F) << 6) | data[2] & 0x3F;
          data += 3;
          size -= 3LL;
          if ( !size )
            return result;
        }
        else
        {
          v6 = data + 1;
          if ( size >= 4
            && (v5 & 0xFFFFFFF8) == 0xF0
            && (*v6 & 0xC0) == 0x80
            && (data[2] & 0xC0) == 0x80
            && (data[3] & 0xC0) == 0x80 )
          {
            *result++ = ((v5 & 0xF) << 18) | ((*v6 & 0x3F) << 12) | ((data[2] & 0x3F) << 6) | data[3] & 0x3F;
            data += 4;
            size -= 4LL;
            if ( !size )
              return result;
          }
          else
          {
            --size;
            ++data;
            if ( !size )
              return result;
          }
        }
      }
      *result++ = v5;
      ++data;
      if ( --size < 4 )
        break;
      if ( ((unsigned __int8)data & 3) == 0 )
      {
        while ( (*(_DWORD *)data & 0x80808080) == 0 )
        {
          *result = (unsigned __int8)*(_DWORD *)data;
          result[1] = data[1];
          result[2] = data[2];
          result[3] = data[3];
          result += 4;
          data += 4;
          size -= 4LL;
          if ( size <= 3 )
          {
            if ( size )
              goto LABEL_4;
            return result;
          }
        }
      }
    }
  }
  return result;
}


// Address: 0x2539920 | Name: _ZN4pugi4impl12_GLOBAL__N_14sortIPNS_10xpath_nodeENS1_25document_order_comparatorEEEvT_S6_RKT0_
void __fastcall pugi::impl::`anonymous namespace'::sort<pugi::xpath_node *,pugi::impl::`anonymous namespace'::document_order_comparator>(
        pugi::xpath_node *begin,
        pugi::xpath_node *end,
        const pugi::xpath_node *pred)
{
  pugi::xpath_node *v3; // r13
  pugi::xpath_node *v4; // r14
  unsigned __int64 v5; // rbx
  pugi::xpath_node *v6; // rax
  const pugi::impl::`anonymous namespace'::document_order_comparator *v7; // rbx
  const pugi::xpath_node *v8; // rdx
  const pugi::xpath_node *v9; // rbp
  const pugi::xpath_node *v10; // rdx
  const pugi::xpath_node *v11; // rdx
  pugi::xpath_node *v12; // rbx
  pugi::xpath_node *v13; // rbp
  pugi::xpath_node *v14; // rax
  pugi::xpath_node *v15; // r13
  pugi::xpath_node *v16; // r12
  pugi::xpath_node *v17; // rax
  pugi::xpath_node *v18; // rcx
  __int64 v19; // rsi
  pugi::xpath_node *v20; // rcx
  pugi::xpath_node *i; // r13
  pugi::xpath_node *v22; // rbx
  pugi::xpath_node *v23; // rbp
  pugi::xpath_node v24; // [rsp+0h] [rbp-68h] BYREF
  pugi::xpath_node *v25; // [rsp+18h] [rbp-50h]
  pugi::xpath_node *v26; // [rsp+20h] [rbp-48h]
  pugi::xpath_node lhs; // [rsp+28h] [rbp-40h] BYREF

  v3 = end;
  v4 = begin;
  v5 = (char *)end - (char *)begin;
  if ( (char *)end - (char *)begin < 257 )
  {
    v16 = end;
    if ( begin == end )
      return;
  }
  else
  {
    v6 = end;
    do
    {
      v26 = v6;
      v7 = (const pugi::impl::`anonymous namespace'::document_order_comparator *)v4 + ((v5 >> 1) & 0xFFFFFFFFFFFFFFF0LL);
      v9 = v4;
      if ( pugi::impl::`anonymous namespace'::document_order_comparator::operator()(v7, v4, pred) )
      {
        v9 = (const pugi::xpath_node *)v7;
        v7 = (const pugi::impl::`anonymous namespace'::document_order_comparator *)v4;
      }
      if ( pugi::impl::`anonymous namespace'::document_order_comparator::operator()(
             (const pugi::impl::`anonymous namespace'::document_order_comparator *)&v3[-1],
             (const pugi::xpath_node *)v7,
             v8) )
      {
        v7 = (const pugi::impl::`anonymous namespace'::document_order_comparator *)&v3[-1];
      }
      if ( pugi::impl::`anonymous namespace'::document_order_comparator::operator()(v7, v9, v10) )
        v7 = (const pugi::impl::`anonymous namespace'::document_order_comparator *)v9;
      lhs = *(pugi::xpath_node *)&v7->gap0;
      v12 = v3;
      v13 = v4;
      v14 = v3;
      v15 = v4;
      v16 = v14;
      v25 = v14;
      if ( v4 < v14 )
      {
        do
        {
          if ( pugi::impl::`anonymous namespace'::document_order_comparator::operator()(
                 (const pugi::impl::`anonymous namespace'::document_order_comparator *)v13,
                 &lhs,
                 v11) )
          {
            ++v13;
          }
          else if ( v13->_node._root == lhs._node._root && v13->_attribute._attr == lhs._attribute._attr )
          {
            v24 = *v15;
            *v15++ = *v13;
            *v13++ = v24;
          }
          else
          {
            v24 = *v13;
            *v13 = v12[-1];
            v12[-1] = v24;
            --v12;
          }
        }
        while ( v13 < v12 );
        if ( v15 == v4 )
        {
          v16 = v12;
        }
        else
        {
          v11 = (const pugi::xpath_node *)((char *)&v15[-1] - (char *)v4);
          v17 = v4;
          v18 = v12;
          if ( (((unsigned __int8)((unsigned int)((_DWORD)v15 - 16 - (_DWORD)v4) >> 4) + 1) & 7) != 0 )
          {
            v19 = -(__int64)(((unsigned __int8)((unsigned int)((_DWORD)v15 - 16 - (_DWORD)v4) >> 4) + 1) & 7);
            v17 = v4;
            v18 = v12;
            do
            {
              v24 = *v17;
              *v17 = v18[-1];
              v18[-1] = v24;
              --v18;
              ++v17;
              ++v19;
            }
            while ( v19 );
          }
          if ( (unsigned __int64)v11 >= 0x70 )
          {
            v20 = v18 - 1;
            do
            {
              v24 = *v17;
              *v17 = *v20;
              *v20 = v24;
              v24 = v17[1];
              v17[1] = v20[-1];
              v20[-1] = v24;
              v24 = v17[2];
              v17[2] = v20[-2];
              v20[-2] = v24;
              v24 = v17[3];
              v17[3] = v20[-3];
              v20[-3] = v24;
              v24 = v17[4];
              v17[4] = v20[-4];
              v20[-4] = v24;
              v24 = v17[5];
              v17[5] = v20[-5];
              v20[-5] = v24;
              v24 = v17[6];
              v17[6] = v20[-6];
              v20[-6] = v24;
              v24 = v17[7];
              v17[7] = v20[-7];
              v20[-7] = v24;
              v20 -= 8;
              v17 += 8;
            }
            while ( v17 != v15 );
          }
          v16 = &v12[~((unsigned __int64)((char *)&v15[-1] - (char *)v4) >> 4)];
        }
      }
      if ( (char *)v16 - (char *)v4 <= (char *)v26 - (char *)v12 )
      {
        pugi::impl::`anonymous namespace'::sort<pugi::xpath_node *,pugi::impl::`anonymous namespace'::document_order_comparator>(
          v4,
          v16,
          (const pugi::impl::`anonymous namespace'::document_order_comparator *)v11);
        v4 = v12;
        v3 = v25;
        v6 = v25;
        v16 = v25;
      }
      else
      {
        pugi::impl::`anonymous namespace'::sort<pugi::xpath_node *,pugi::impl::`anonymous namespace'::document_order_comparator>(
          v12,
          v25,
          (const pugi::impl::`anonymous namespace'::document_order_comparator *)v11);
        v6 = v16;
        v3 = v16;
      }
      v5 = (char *)v6 - (char *)v4;
    }
    while ( (char *)v6 - (char *)v4 > 256 );
    if ( v4 == v16 )
      return;
  }
  for ( i = v4 + 1; i != v16; ++i )
  {
    v24 = *i;
    v22 = i;
    if ( i > v4 )
    {
      v22 = i;
      while ( 1 )
      {
        v23 = v22 - 1;
        if ( !pugi::impl::`anonymous namespace'::document_order_comparator::operator()(
                (const pugi::impl::`anonymous namespace'::document_order_comparator *)&v24,
                v22 - 1,
                pred) )
          break;
        *v22 = v22[-1];
        --v22;
        if ( v23 <= v4 )
        {
          v22 = v23;
          break;
        }
      }
    }
    *v22 = v24;
  }
}


// Address: 0x2539c90 | Name: _ZNK4pugi4impl12_GLOBAL__N_125document_order_comparatorclERKNS_10xpath_nodeES5_
bool __fastcall pugi::impl::`anonymous namespace'::document_order_comparator::operator()(
        const pugi::impl::`anonymous namespace'::document_order_comparator *this,
        const pugi::xpath_node *lhs,
        const pugi::xpath_node *rhs)
{
  pugi::xml_attribute_struct *v3; // rax
  uintptr_t header; // r8
  __int64 v5; // rdx
  _BYTE *v6; // rcx
  pugi::char_t *value; // r9
  __int64 *v8; // r10
  __int64 v9; // r8
  __int64 v10; // rcx
  _BYTE *v11; // rdx
  pugi::xml_attribute_struct *attr; // r8
  uintptr_t v13; // r10
  __int64 v14; // rdx
  _BYTE *v15; // rcx
  pugi::char_t *name; // rcx
  bool result; // al
  pugi::xml_node_struct *root; // r11
  uintptr_t v19; // r10
  __int64 v20; // rcx
  _BYTE *v21; // rdx
  pugi::xml_node_struct *v22; // r9
  pugi::xml_node_struct *v23; // rdx
  pugi::xml_node_struct *v24; // rax
  pugi::xml_node_struct *v25; // rsi
  pugi::xml_node_struct *v26; // rcx
  pugi::xml_node_struct *v27; // rdi
  pugi::xml_node_struct *v28; // rax
  pugi::xml_node_struct *v29; // rdx
  pugi::xml_node_struct *v30; // rsi
  pugi::xml_node_struct *v31; // rdi
  pugi::xml_node_struct *v32; // rcx
  pugi::xml_node_struct *v33; // rdx

  v3 = (pugi::xml_attribute_struct *)*((_QWORD *)this + 1);
  if ( !v3 )
  {
    v8 = *(__int64 **)&this->gap0;
    if ( *(_QWORD *)&this->gap0 )
    {
      v9 = *v8;
      v10 = *(__int64 *)((char *)v8 - ((unsigned __int64)*v8 >> 8));
      v11 = (_BYTE *)(v10 - 64);
      if ( !v10 )
        v11 = 0;
      if ( (*v11 & 0x40) == 0 )
      {
        if ( (v9 & 0x60) == 0 )
        {
          value = (pugi::char_t *)v8[1];
          if ( value )
            goto LABEL_17;
        }
        if ( (v9 & 0x50) == 0 )
        {
          value = (pugi::char_t *)v8[2];
          if ( value )
            goto LABEL_17;
        }
      }
    }
LABEL_16:
    value = 0;
    goto LABEL_17;
  }
  header = v3->header;
  v5 = *(uintptr_t *)((char *)&v3->header - (v3->header >> 8));
  v6 = (_BYTE *)(v5 - 64);
  if ( !v5 )
    v6 = 0;
  if ( (*v6 & 0x40) != 0 )
    goto LABEL_16;
  if ( (header & 0x60) != 0 )
  {
    if ( (header & 0x50) == 0 )
    {
      value = v3->value;
      goto LABEL_17;
    }
    goto LABEL_16;
  }
  value = v3->name;
LABEL_17:
  attr = lhs->_attribute._attr;
  if ( attr )
  {
    v13 = attr->header;
    v14 = *(uintptr_t *)((char *)&attr->header - (attr->header >> 8));
    v15 = (_BYTE *)(v14 - 64);
    if ( !v14 )
      v15 = 0;
    if ( (*v15 & 0x40) != 0 )
      goto LABEL_38;
    if ( (v13 & 0x60) != 0 )
    {
      if ( (v13 & 0x50) != 0 )
        goto LABEL_38;
      name = attr->value;
      if ( !value )
        goto LABEL_38;
      goto LABEL_24;
    }
    name = attr->name;
  }
  else
  {
    root = lhs->_node._root;
    if ( !lhs->_node._root )
      goto LABEL_38;
    v19 = root->header;
    v20 = *(uintptr_t *)((char *)&root->header - (root->header >> 8));
    v21 = (_BYTE *)(v20 - 64);
    if ( !v20 )
      v21 = 0;
    if ( (*v21 & 0x40) != 0 )
      goto LABEL_38;
    if ( (v19 & 0x60) != 0 || (name = root->name) == 0 )
    {
      if ( (v19 & 0x50) != 0 )
        goto LABEL_38;
      name = root->value;
      if ( !name )
        goto LABEL_38;
    }
  }
  if ( !value )
    goto LABEL_38;
LABEL_24:
  if ( name )
    return value < name;
LABEL_38:
  v22 = *(pugi::xml_node_struct **)&this->gap0;
  v23 = lhs->_node._root;
  if ( v3 )
  {
    if ( !attr )
    {
      if ( v22 == v23 )
        return 0;
      goto LABEL_50;
    }
    if ( v22 == v23 )
    {
      while ( v3 != attr )
      {
        v3 = v3->next_attribute;
        if ( !v3 )
          return 0;
      }
      return 1;
    }
  }
  else if ( v23 == v22 )
  {
    result = 1;
    if ( attr )
      return result;
  }
  if ( v22 == v23 )
    return 0;
LABEL_50:
  if ( !v23 || !v22 )
    return v22 < v23;
  v24 = *(pugi::xml_node_struct **)&this->gap0;
  v25 = lhs->_node._root;
  while ( 1 )
  {
    v26 = v25;
    v27 = v24;
    if ( !v24 || !v25 )
      break;
    v24 = v24->parent;
    v25 = v25->parent;
    if ( v24 == v25 )
    {
      if ( !v24 )
        return v27 < v26;
      v28 = v26;
      v29 = v27;
      while ( 1 )
      {
        if ( v29 == v26 )
          return 1;
        if ( v28 == v27 )
          break;
        v29 = v29->next_sibling;
        v28 = v28->next_sibling;
        if ( !v29 || !v28 )
          return v28 == 0;
      }
      return 0;
    }
  }
  for ( result = v24 == 0; v27; v22 = v22->parent )
    v27 = v27->parent;
  while ( v26 )
  {
    v26 = v26->parent;
    v23 = v23->parent;
  }
  if ( v22 != v23 )
  {
    do
    {
      v30 = v23;
      v31 = v22;
      v22 = v22->parent;
      v23 = v23->parent;
    }
    while ( v22 != v23 );
    if ( v22 )
    {
      result = 1;
      if ( v30 )
      {
        v32 = v30;
        v33 = v31;
        while ( v33 != v30 )
        {
          if ( v32 == v31 )
            return 0;
          v33 = v33->next_sibling;
          v32 = v32->next_sibling;
          if ( !v33 || !v32 )
            return v32 == 0;
        }
      }
    }
    else
    {
      return v31 < v30;
    }
  }
  return result;
}


// Address: 0x2539f50 | Name: _ZN4pugi4impl12_GLOBAL__N_111xpath_lexer4nextEv
void __fastcall pugi::impl::`anonymous namespace'::xpath_lexer::next(
        pugi::impl::`anonymous namespace'::xpath_lexer *this)
{
  const pugi::char_t *cur; // rcx
  __int64 v2; // rdx
  const pugi::char_t *v3; // rax
  __int64 v4; // rsi
  char v5; // al
  unsigned __int8 v6; // si
  __int64 v7; // rsi
  const pugi::char_t *v8; // rcx
  __int64 v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rsi
  const pugi::char_t *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rax

  cur = this->_cur;
  do
    v2 = *(unsigned __int8 *)cur++;
  while ( (a7_0[v2] & 8) != 0 );
  v3 = cur - 1;
  this->_cur_lexeme_pos = cur - 1;
  v4 = *((unsigned __int8 *)cur - 1);
  switch ( *(cur - 1) )
  {
    case 0:
      this->_cur_lexeme = pugi::impl::`anonymous namespace'::lexeme_t::lex_eof;
      this->_cur = v3;
      break;
    case 0x21:
      if ( *cur != 61 )
        goto LABEL_34;
      this->_cur_lexeme = pugi::impl::`anonymous namespace'::lexeme_t::lex_not_equal;
      this->_cur = cur + 1;
      break;
    case 0x22:
    case 0x27:
      this->_cur_lexeme_contents.begin = cur;
      do
        v5 = *cur++;
      while ( v5 != (_BYTE)v4 && v5 );
      v3 = cur - 1;
      this->_cur_lexeme_contents.end = cur - 1;
      if ( !*(cur - 1) )
        goto LABEL_34;
      this->_cur_lexeme = pugi::impl::`anonymous namespace'::lexeme_t::lex_quoted_string;
      this->_cur = cur;
      break;
    case 0x24:
      if ( (byte_5C3270[*(unsigned __int8 *)cur] & 4) != 0 )
      {
        this->_cur_lexeme_contents.begin = cur;
        do
          v13 = *(unsigned __int8 *)cur++;
        while ( (byte_5C3270[v13] & 0x10) != 0 );
        v14 = cur - 1;
        if ( (_BYTE)v13 == 58 && (byte_5C3270[*(unsigned __int8 *)cur] & 0x10) != 0 )
        {
          v14 = cur;
          do
            v15 = *(unsigned __int8 *)++v14;
          while ( (byte_5C3270[v15] & 0x10) != 0 );
        }
        this->_cur_lexeme_contents.end = v14;
        this->_cur_lexeme = pugi::impl::`anonymous namespace'::lexeme_t::lex_var_ref;
        this->_cur = v14;
      }
      else
      {
        this->_cur_lexeme = pugi::impl::`anonymous namespace'::lexeme_t::lex_none;
        this->_cur = cur;
      }
      break;
    case 0x28:
      this->_cur_lexeme = pugi::impl::`anonymous namespace'::lexeme_t::lex_open_brace;
      this->_cur = cur;
      break;
    case 0x29:
      this->_cur_lexeme = pugi::impl::`anonymous namespace'::lexeme_t::lex_close_brace;
      this->_cur = cur;
      break;
    case 0x2A:
      this->_cur_lexeme = pugi::impl::`anonymous namespace'::lexeme_t::lex_multiply;
      this->_cur = cur;
      break;
    case 0x2B:
      this->_cur_lexeme = pugi::impl::`anonymous namespace'::lexeme_t::lex_plus;
      this->_cur = cur;
      break;
    case 0x2C:
      this->_cur_lexeme = pugi::impl::`anonymous namespace'::lexeme_t::lex_comma;
      this->_cur = cur;
      break;
    case 0x2D:
      this->_cur_lexeme = pugi::impl::`anonymous namespace'::lexeme_t::lex_minus;
      this->_cur = cur;
      break;
    case 0x2E:
      v10 = *(unsigned __int8 *)cur;
      if ( v10 == 46 )
      {
        this->_cur_lexeme = pugi::impl::`anonymous namespace'::lexeme_t::lex_double_dot;
        this->_cur = cur + 1;
      }
      else
      {
        if ( (unsigned __int64)(v10 - 48) <= 9 )
        {
          this->_cur_lexeme_contents.begin = v3;
          do
            v16 = *(unsigned __int8 *)++v3;
          while ( (unsigned __int64)(v16 - 48) < 0xA );
          goto LABEL_61;
        }
        this->_cur_lexeme = pugi::impl::`anonymous namespace'::lexeme_t::lex_dot;
        this->_cur = cur;
      }
      break;
    case 0x2F:
      if ( *cur == 47 )
      {
        ++cur;
        this->_cur_lexeme = pugi::impl::`anonymous namespace'::lexeme_t::lex_double_slash;
      }
      else
      {
        this->_cur_lexeme = pugi::impl::`anonymous namespace'::lexeme_t::lex_slash;
      }
      this->_cur = cur;
      break;
    case 0x3A:
      if ( *cur != 58 )
        goto LABEL_34;
      this->_cur_lexeme = pugi::impl::`anonymous namespace'::lexeme_t::lex_double_colon;
      this->_cur = cur + 1;
      break;
    case 0x3C:
      if ( *cur == 61 )
      {
        ++cur;
        this->_cur_lexeme = pugi::impl::`anonymous namespace'::lexeme_t::lex_less_or_equal;
      }
      else
      {
        this->_cur_lexeme = pugi::impl::`anonymous namespace'::lexeme_t::lex_less;
      }
      this->_cur = cur;
      break;
    case 0x3D:
      this->_cur_lexeme = pugi::impl::`anonymous namespace'::lexeme_t::lex_equal;
      this->_cur = cur;
      break;
    case 0x3E:
      if ( *cur == 61 )
      {
        ++cur;
        this->_cur_lexeme = pugi::impl::`anonymous namespace'::lexeme_t::lex_greater_or_equal;
      }
      else
      {
        this->_cur_lexeme = pugi::impl::`anonymous namespace'::lexeme_t::lex_greater;
      }
      this->_cur = cur;
      break;
    case 0x40:
      this->_cur_lexeme = pugi::impl::`anonymous namespace'::lexeme_t::lex_axis_attribute;
      this->_cur = cur;
      break;
    case 0x5B:
      this->_cur_lexeme = pugi::impl::`anonymous namespace'::lexeme_t::lex_open_square_brace;
      this->_cur = cur;
      break;
    case 0x5D:
      this->_cur_lexeme = pugi::impl::`anonymous namespace'::lexeme_t::lex_close_square_brace;
      this->_cur = cur;
      break;
    case 0x7C:
      this->_cur_lexeme = pugi::impl::`anonymous namespace'::lexeme_t::lex_union;
      this->_cur = cur;
      break;
    default:
      v6 = byte_5C3270[v4];
      if ( (v6 & 8) != 0 )
      {
        this->_cur_lexeme_contents.begin = v3;
        v3 = cur - 2;
        do
          v11 = *(unsigned __int8 *)++v3;
        while ( (unsigned __int64)(v11 - 48) < 0xA );
        if ( (_BYTE)v11 == 46 )
        {
          do
            v12 = *(unsigned __int8 *)++v3;
          while ( (unsigned __int64)(v12 - 48) < 0xA );
        }
LABEL_61:
        this->_cur_lexeme_contents.end = v3;
        this->_cur_lexeme = pugi::impl::`anonymous namespace'::lexeme_t::lex_number;
        this->_cur = v3;
      }
      else if ( (v6 & 4) != 0 )
      {
        this->_cur_lexeme_contents.begin = v3;
        do
          v7 = *(unsigned __int8 *)v3++;
        while ( (byte_5C3270[v7] & 0x10) != 0 );
        v8 = v3 - 1;
        if ( (_BYTE)v7 == 58 )
        {
          v9 = *(unsigned __int8 *)v3;
          if ( v9 == 42 )
          {
            v8 = v3 + 1;
          }
          else if ( (byte_5C3270[v9] & 0x10) != 0 )
          {
            v8 = v3;
            do
              v17 = *(unsigned __int8 *)++v8;
            while ( (byte_5C3270[v17] & 0x10) != 0 );
          }
        }
        this->_cur_lexeme_contents.end = v8;
        this->_cur_lexeme = pugi::impl::`anonymous namespace'::lexeme_t::lex_string;
        this->_cur = v8;
      }
      else
      {
LABEL_34:
        this->_cur_lexeme = pugi::impl::`anonymous namespace'::lexeme_t::lex_none;
        this->_cur = v3;
      }
      break;
  }
}


// Address: 0x253a290 | Name: _ZN4pugi4impl12_GLOBAL__N_112xpath_parser30parse_path_or_unary_expressionEv
pugi::impl::`anonymous namespace'::xpath_ast_node *__fastcall pugi::impl::`anonymous namespace'::xpath_parser::parse_path_or_unary_expression(
        pugi::impl::`anonymous namespace'::xpath_parser *this)
{
  const pugi::impl::`anonymous namespace'::xpath_lexer_string *v1; // rsi
  pugi::impl::`anonymous namespace'::lexeme_t cur_lexeme; // eax
  int v3; // ecx
  pugi::impl::`anonymous namespace'::xpath_ast_node *v4; // rax
  pugi::impl::`anonymous namespace'::xpath_ast_node *v5; // r12
  pugi::impl::`anonymous namespace'::lexeme_t v6; // eax
  pugi::impl::`anonymous namespace'::xpath_ast_node *v7; // rax
  pugi::impl::`anonymous namespace'::xpath_ast_node *v8; // rax
  pugi::impl::`anonymous namespace'::xpath_ast_node *v9; // r13
  pugi::impl::`anonymous namespace'::xpath_allocator *v10; // rbp
  pugi::impl::`anonymous namespace'::xpath_memory_block *v11; // rbx
  size_t v12; // rcx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v13; // rax
  __int64 p_alignment; // rbx
  const pugi::char_t *cur; // rax
  __int64 v16; // rdx
  pugi::impl::`anonymous namespace'::xpath_ast_node *v18; // rax
  pugi::impl::`anonymous namespace'::xpath_ast_node *v19; // rax
  pugi::impl::`anonymous namespace'::xpath_ast_node *v20; // r15
  pugi::impl::`anonymous namespace'::xpath_allocator *alloc; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block *root; // r12
  size_t root_size; // rcx
  pugi::impl::`anonymous namespace'::xpath_memory_block **v24; // rax
  pugi::impl::`anonymous namespace'::xpath_memory_block *v25; // rax
  size_t v26; // rdx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v27; // rax
  __int64 v28; // rax
  pugi::xpath_parse_result *v29; // rax
  const char *v30; // rcx
  pugi::impl::`anonymous namespace'::xpath_ast_node *v31; // rax
  pugi::impl::`anonymous namespace'::lexeme_t v32; // eax
  pugi::impl::`anonymous namespace'::xpath_memory_block *v33; // rax
  size_t v34; // rdx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v35; // rax
  __int64 v36; // rax
  bool *error; // rax

  cur_lexeme = this->_lexer._cur_lexeme;
  if ( (unsigned int)cur_lexeme > pugi::impl::`anonymous namespace'::lexeme_t::lex_string )
    return pugi::impl::`anonymous namespace'::xpath_parser::parse_location_path(this);
  v3 = 55296;
  if ( !_bittest(&v3, cur_lexeme) )
  {
    if ( cur_lexeme == pugi::impl::`anonymous namespace'::lexeme_t::lex_minus )
    {
      pugi::impl::`anonymous namespace'::xpath_lexer::next(&this->_lexer);
      v18 = pugi::impl::`anonymous namespace'::xpath_parser::parse_path_or_unary_expression(this);
      if ( !v18 )
        return 0;
      v19 = pugi::impl::`anonymous namespace'::xpath_parser::parse_expression_rec(this, v18, 7);
      if ( !v19 )
        return 0;
      v20 = v19;
      alloc = this->_alloc;
      root = this->_alloc->_root;
      root_size = this->_alloc->_root_size;
      if ( root_size + 40 <= root->capacity )
      {
        alloc->_root_size = root_size + 40;
        v5 = (pugi::impl::`anonymous namespace'::xpath_ast_node *)&root->data[root_size];
        if ( !v5 )
          return 0;
      }
      else
      {
        v24 = (pugi::impl::`anonymous namespace'::xpath_memory_block **)off_2870858(0x1010u);
        if ( !v24 )
          goto LABEL_54;
        *v24 = alloc->_root;
        v24[1] = (pugi::impl::`anonymous namespace'::xpath_memory_block *)(&inputbuff + 4064);
        alloc->_root = (pugi::impl::`anonymous namespace'::xpath_memory_block *)v24;
        alloc->_root_size = 40;
        v5 = (pugi::impl::`anonymous namespace'::xpath_ast_node *)(v24 + 2);
      }
      *(_DWORD *)&v5->_type = 526;
      v5->_left = v20;
      *(_OWORD *)&v5->_right = 0;
      return v5;
    }
    if ( cur_lexeme != pugi::impl::`anonymous namespace'::lexeme_t::lex_string )
      return pugi::impl::`anonymous namespace'::xpath_parser::parse_location_path(this);
    cur = this->_lexer._cur;
    do
      v16 = *(unsigned __int8 *)cur++;
    while ( (a7_0[v16] & 8) != 0 );
    if ( (_BYTE)v16 != 40
      || pugi::impl::`anonymous namespace'::xpath_parser::parse_node_test_type(
           (pugi::impl::`anonymous namespace'::xpath_parser *)&this->_lexer._cur_lexeme_contents,
           v1) )
    {
      return pugi::impl::`anonymous namespace'::xpath_parser::parse_location_path(this);
    }
  }
  v4 = pugi::impl::`anonymous namespace'::xpath_parser::parse_primary_expression(this);
  if ( !v4 )
    return 0;
  v5 = v4;
  v6 = this->_lexer._cur_lexeme;
  if ( v6 == pugi::impl::`anonymous namespace'::lexeme_t::lex_open_square_brace )
  {
    while ( 1 )
    {
      pugi::impl::`anonymous namespace'::xpath_lexer::next(&this->_lexer);
      if ( v5->_rettype != 1 )
      {
        v29 = this->_result;
        v30 = "Predicate has to be applied to node set";
        goto LABEL_37;
      }
      v7 = pugi::impl::`anonymous namespace'::xpath_parser::parse_path_or_unary_expression(this);
      if ( !v7 )
        return 0;
      v8 = pugi::impl::`anonymous namespace'::xpath_parser::parse_expression_rec(this, v7, 0);
      if ( !v8 )
        return 0;
      v9 = v8;
      v10 = this->_alloc;
      v11 = this->_alloc->_root;
      v12 = this->_alloc->_root_size;
      if ( v12 + 40 <= v11->capacity )
      {
        v10->_root_size = v12 + 40;
        p_alignment = (__int64)&v11->data[v12];
        if ( !p_alignment )
          return 0;
      }
      else
      {
        v13 = (pugi::impl::`anonymous namespace'::xpath_memory_block *)off_2870858(0x1010u);
        if ( !v13 )
        {
          error = v10->_error;
          if ( !error )
            return 0;
LABEL_55:
          *error = 1;
          return 0;
        }
        v13->next = v10->_root;
        v13->capacity = 4096;
        v10->_root = v13;
        v10->_root_size = 40;
        p_alignment = (__int64)&v13->alignment;
      }
      *(_DWORD *)p_alignment = 273;
      *(_QWORD *)(p_alignment + 8) = v5;
      *(_QWORD *)(p_alignment + 16) = v9;
      *(_QWORD *)(p_alignment + 24) = 0;
      if ( this->_lexer._cur_lexeme != pugi::impl::`anonymous namespace'::lexeme_t::lex_close_square_brace )
      {
        v29 = this->_result;
        v30 = "Expected ']' to match an opening '['";
        goto LABEL_37;
      }
      pugi::impl::`anonymous namespace'::xpath_lexer::next(&this->_lexer);
      v6 = this->_lexer._cur_lexeme;
      v5 = (pugi::impl::`anonymous namespace'::xpath_ast_node *)p_alignment;
      if ( v6 != pugi::impl::`anonymous namespace'::lexeme_t::lex_open_square_brace )
      {
        v5 = (pugi::impl::`anonymous namespace'::xpath_ast_node *)p_alignment;
        break;
      }
    }
  }
  if ( v6 == pugi::impl::`anonymous namespace'::lexeme_t::lex_double_slash )
  {
    pugi::impl::`anonymous namespace'::xpath_lexer::next(&this->_lexer);
    if ( v5->_rettype != 1 )
    {
      v29 = this->_result;
      v30 = "Step has to be applied to node set";
LABEL_37:
      v29->error = v30;
      v29->offset = this->_lexer._cur_lexeme_pos - this->_query;
      return 0;
    }
    alloc = this->_alloc;
    v25 = this->_alloc->_root;
    v26 = this->_alloc->_root_size;
    if ( v26 + 40 <= v25->capacity )
    {
      alloc->_root_size = v26 + 40;
      v28 = (__int64)&v25->data[v26];
      if ( !v28 )
        return 0;
      goto LABEL_41;
    }
    v27 = (pugi::impl::`anonymous namespace'::xpath_memory_block *)off_2870858(0x1010u);
    if ( v27 )
    {
      v27->next = alloc->_root;
      v27->capacity = 4096;
      alloc->_root = v27;
      alloc->_root_size = 40;
      v28 = (__int64)&v27->alignment;
LABEL_41:
      *(_DWORD *)v28 = 33882424;
      *(_QWORD *)(v28 + 8) = v5;
      *(_OWORD *)(v28 + 16) = 0;
      *(_QWORD *)(v28 + 32) = 0;
      v5 = (pugi::impl::`anonymous namespace'::xpath_ast_node *)v28;
LABEL_42:
      v31 = pugi::impl::`anonymous namespace'::xpath_parser::parse_step(this, v5);
      if ( v31 )
      {
        v5 = v31;
        do
        {
          v32 = this->_lexer._cur_lexeme;
          if ( v32 == pugi::impl::`anonymous namespace'::lexeme_t::lex_double_slash )
          {
            pugi::impl::`anonymous namespace'::xpath_lexer::next(&this->_lexer);
            alloc = this->_alloc;
            v33 = this->_alloc->_root;
            v34 = this->_alloc->_root_size;
            if ( v34 + 40 <= v33->capacity )
            {
              alloc->_root_size = v34 + 40;
              v36 = (__int64)&v33->data[v34];
              if ( !v36 )
                return 0;
            }
            else
            {
              v35 = (pugi::impl::`anonymous namespace'::xpath_memory_block *)off_2870858(0x1010u);
              if ( !v35 )
                goto LABEL_54;
              v35->next = alloc->_root;
              v35->capacity = 4096;
              alloc->_root = v35;
              alloc->_root_size = 40;
              v36 = (__int64)&v35->alignment;
            }
            *(_DWORD *)v36 = 33882424;
            *(_QWORD *)(v36 + 8) = v5;
            *(_OWORD *)(v36 + 16) = 0;
            *(_QWORD *)(v36 + 32) = 0;
            v5 = (pugi::impl::`anonymous namespace'::xpath_ast_node *)v36;
          }
          else
          {
            if ( v32 != pugi::impl::`anonymous namespace'::lexeme_t::lex_slash )
              return v5;
            pugi::impl::`anonymous namespace'::xpath_lexer::next(&this->_lexer);
          }
          v5 = pugi::impl::`anonymous namespace'::xpath_parser::parse_step(this, v5);
        }
        while ( v5 );
      }
      return 0;
    }
LABEL_54:
    error = alloc->_error;
    if ( !error )
      return 0;
    goto LABEL_55;
  }
  if ( v6 == pugi::impl::`anonymous namespace'::lexeme_t::lex_slash )
  {
    pugi::impl::`anonymous namespace'::xpath_lexer::next(&this->_lexer);
    goto LABEL_42;
  }
  return v5;
}


// Address: 0x253a6a0 | Name: _ZN4pugi4impl12_GLOBAL__N_112xpath_parser20parse_expression_recEPNS1_14xpath_ast_nodeEi
pugi::impl::`anonymous namespace'::xpath_ast_node *__fastcall pugi::impl::`anonymous namespace'::xpath_parser::parse_expression_rec(
        pugi::impl::`anonymous namespace'::xpath_parser *this,
        pugi::impl::`anonymous namespace'::xpath_ast_node *lhs,
        int limit)
{
  pugi::impl::`anonymous namespace'::xpath_lexer *p_lexer; // r12
  pugi::impl::`anonymous namespace'::xpath_parser::binary_op_t v6; // rax
  int precedence; // r15d
  pugi::impl::`anonymous namespace'::xpath_ast_node *v8; // rax
  pugi::impl::`anonymous namespace'::xpath_ast_node *v9; // rbx
  pugi::impl::`anonymous namespace'::xpath_parser::binary_op_t v10; // rax
  __int64 v11; // rdx
  pugi::impl::`anonymous namespace'::xpath_ast_node *v12; // r15
  pugi::impl::`anonymous namespace'::xpath_allocator *alloc; // rbp
  pugi::impl::`anonymous namespace'::xpath_memory_block *root; // r14
  size_t root_size; // rcx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v16; // rax
  __int64 p_alignment; // r14
  pugi::xpath_parse_result *v18; // rax
  bool *error; // rax
  int v21; // [rsp+Ch] [rbp-3Ch]
  __int64 v22; // [rsp+10h] [rbp-38h]

  p_lexer = &this->_lexer;
  v6 = pugi::impl::`anonymous namespace'::xpath_parser::binary_op_t::parse(&this->_lexer);
  v21 = limit;
  if ( v6.precedence >= limit && v6.asttype )
  {
    precedence = v6.precedence;
    while ( 1 )
    {
      v22 = *(_QWORD *)&v6.asttype;
      pugi::impl::`anonymous namespace'::xpath_lexer::next(p_lexer);
      v8 = pugi::impl::`anonymous namespace'::xpath_parser::parse_path_or_unary_expression(this);
      if ( !v8 )
        break;
      while ( 1 )
      {
        v9 = v8;
        v10 = pugi::impl::`anonymous namespace'::xpath_parser::binary_op_t::parse(p_lexer);
        if ( v10.precedence <= precedence || v10.asttype == pugi::impl::`anonymous namespace'::ast_type_t::ast_unknown )
          break;
        v8 = pugi::impl::`anonymous namespace'::xpath_parser::parse_expression_rec(this, v9, v10.precedence);
        if ( !v8 )
          return 0;
      }
      v11 = v22;
      if ( (_DWORD)v22 == 15 && (lhs->_rettype != 1 || v9->_rettype != 1) )
      {
        v18 = this->_result;
        v18->error = "Union operator has to be applied to node sets";
        v18->offset = this->_lexer._cur_lexeme_pos - this->_query;
        return 0;
      }
      v12 = lhs;
      alloc = this->_alloc;
      root = this->_alloc->_root;
      root_size = this->_alloc->_root_size;
      if ( root_size + 40 <= root->capacity )
      {
        alloc->_root_size = root_size + 40;
        p_alignment = (__int64)&root->data[root_size];
        if ( !p_alignment )
          return 0;
      }
      else
      {
        v16 = (pugi::impl::`anonymous namespace'::xpath_memory_block *)off_2870858(0x1010u);
        if ( !v16 )
        {
          error = alloc->_error;
          if ( error )
            *error = 1;
          return 0;
        }
        v16->next = alloc->_root;
        v16->capacity = 4096;
        alloc->_root = v16;
        alloc->_root_size = 40;
        p_alignment = (__int64)&v16->alignment;
        v11 = v22;
      }
      *(_BYTE *)p_alignment = v11;
      *(_BYTE *)(p_alignment + 1) = BYTE4(v11);
      *(_WORD *)(p_alignment + 2) = 0;
      *(_QWORD *)(p_alignment + 8) = v12;
      *(_QWORD *)(p_alignment + 16) = v9;
      *(_QWORD *)(p_alignment + 24) = 0;
      v6 = pugi::impl::`anonymous namespace'::xpath_parser::binary_op_t::parse(p_lexer);
      if ( v6.precedence >= v21 )
      {
        precedence = v6.precedence;
        lhs = (pugi::impl::`anonymous namespace'::xpath_ast_node *)p_alignment;
        if ( v6.asttype )
          continue;
      }
      return (pugi::impl::`anonymous namespace'::xpath_ast_node *)p_alignment;
    }
    return 0;
  }
  return lhs;
}


// Address: 0x253a840 | Name: _ZN4pugi4impl12_GLOBAL__N_112xpath_parser19parse_location_pathEv
pugi::impl::`anonymous namespace'::xpath_ast_node *__fastcall pugi::impl::`anonymous namespace'::xpath_parser::parse_location_path(
        pugi::impl::`anonymous namespace'::xpath_parser *this)
{
  pugi::impl::`anonymous namespace'::xpath_lexer *p_lexer; // r14
  pugi::impl::`anonymous namespace'::lexeme_t cur_lexeme; // eax
  pugi::impl::`anonymous namespace'::xpath_allocator *alloc; // r12
  pugi::impl::`anonymous namespace'::xpath_memory_block *v4; // r13
  size_t v5; // rcx
  pugi::impl::`anonymous namespace'::xpath_memory_block **v6; // rax
  pugi::impl::`anonymous namespace'::xpath_ast_node *v7; // r13
  pugi::impl::`anonymous namespace'::xpath_memory_block *root; // rbx
  size_t root_size; // rcx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v10; // rax
  __int64 p_alignment; // rbx
  pugi::impl::`anonymous namespace'::xpath_ast_node *v12; // rax
  pugi::impl::`anonymous namespace'::lexeme_t v13; // eax
  pugi::impl::`anonymous namespace'::xpath_allocator *v14; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v15; // rax
  size_t v16; // rdx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v17; // rax
  __int64 v18; // rax
  pugi::impl::`anonymous namespace'::lexeme_t v19; // eax
  int v20; // ecx
  pugi::impl::`anonymous namespace'::xpath_ast_node *v21; // rax
  pugi::impl::`anonymous namespace'::lexeme_t v22; // eax
  pugi::impl::`anonymous namespace'::xpath_memory_block *v23; // rax
  size_t v24; // rdx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v25; // rax
  __int64 v26; // rax
  pugi::impl::`anonymous namespace'::xpath_memory_block *v27; // rsi
  size_t v28; // rcx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v29; // rax
  __int64 v30; // rsi
  pugi::impl::`anonymous namespace'::xpath_ast_node *v31; // rax
  pugi::impl::`anonymous namespace'::lexeme_t v32; // eax
  pugi::impl::`anonymous namespace'::xpath_memory_block *v33; // rax
  size_t v34; // rdx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v35; // rax
  __int64 v36; // rax
  bool *error; // rax

  p_lexer = &this->_lexer;
  cur_lexeme = this->_lexer._cur_lexeme;
  if ( cur_lexeme == pugi::impl::`anonymous namespace'::lexeme_t::lex_double_slash )
  {
    pugi::impl::`anonymous namespace'::xpath_lexer::next(&this->_lexer);
    alloc = this->_alloc;
    root = this->_alloc->_root;
    root_size = this->_alloc->_root_size;
    if ( root_size + 40 <= root->capacity )
    {
      alloc->_root_size = root_size + 40;
      p_alignment = (__int64)&root->data[root_size];
      if ( !p_alignment )
        return 0;
    }
    else
    {
      v10 = (pugi::impl::`anonymous namespace'::xpath_memory_block *)off_2870858(0x1010u);
      if ( !v10 )
        goto LABEL_53;
      v10->next = alloc->_root;
      v10->capacity = 4096;
      alloc->_root = v10;
      alloc->_root_size = 40;
      p_alignment = (__int64)&v10->alignment;
    }
    *(_DWORD *)p_alignment = 313;
    *(_OWORD *)(p_alignment + 8) = 0;
    *(_QWORD *)(p_alignment + 24) = 0;
    alloc = this->_alloc;
    v27 = this->_alloc->_root;
    v28 = this->_alloc->_root_size;
    if ( v28 + 40 <= v27->capacity )
    {
      alloc->_root_size = v28 + 40;
      v30 = (__int64)&v27->data[v28];
      if ( !v30 )
        return 0;
    }
    else
    {
      v29 = (pugi::impl::`anonymous namespace'::xpath_memory_block *)off_2870858(0x1010u);
      if ( !v29 )
        goto LABEL_53;
      v29->next = alloc->_root;
      v29->capacity = 4096;
      alloc->_root = v29;
      alloc->_root_size = 40;
      v30 = (__int64)&v29->alignment;
    }
    *(_DWORD *)v30 = 33882424;
    *(_QWORD *)(v30 + 8) = p_alignment;
    *(_OWORD *)(v30 + 16) = 0;
    *(_QWORD *)(v30 + 32) = 0;
    v31 = pugi::impl::`anonymous namespace'::xpath_parser::parse_step(
            this,
            (pugi::impl::`anonymous namespace'::xpath_ast_node *)v30);
    if ( !v31 )
      return 0;
    v7 = v31;
    while ( 1 )
    {
      v32 = this->_lexer._cur_lexeme;
      if ( v32 == pugi::impl::`anonymous namespace'::lexeme_t::lex_double_slash )
      {
        pugi::impl::`anonymous namespace'::xpath_lexer::next(p_lexer);
        alloc = this->_alloc;
        v33 = this->_alloc->_root;
        v34 = this->_alloc->_root_size;
        if ( v34 + 40 <= v33->capacity )
        {
          alloc->_root_size = v34 + 40;
          v36 = (__int64)&v33->data[v34];
          if ( !v36 )
            return 0;
        }
        else
        {
          v35 = (pugi::impl::`anonymous namespace'::xpath_memory_block *)off_2870858(0x1010u);
          if ( !v35 )
            goto LABEL_53;
          v35->next = alloc->_root;
          v35->capacity = 4096;
          alloc->_root = v35;
          alloc->_root_size = 40;
          v36 = (__int64)&v35->alignment;
        }
        *(_DWORD *)v36 = 33882424;
        *(_QWORD *)(v36 + 8) = v7;
        *(_OWORD *)(v36 + 16) = 0;
        *(_QWORD *)(v36 + 32) = 0;
        v7 = (pugi::impl::`anonymous namespace'::xpath_ast_node *)v36;
      }
      else
      {
        if ( v32 != pugi::impl::`anonymous namespace'::lexeme_t::lex_slash )
          return v7;
        pugi::impl::`anonymous namespace'::xpath_lexer::next(p_lexer);
      }
      v7 = pugi::impl::`anonymous namespace'::xpath_parser::parse_step(this, v7);
      if ( !v7 )
        return 0;
    }
  }
  if ( cur_lexeme == pugi::impl::`anonymous namespace'::lexeme_t::lex_slash )
  {
    pugi::impl::`anonymous namespace'::xpath_lexer::next(&this->_lexer);
    alloc = this->_alloc;
    v4 = this->_alloc->_root;
    v5 = this->_alloc->_root_size;
    if ( v5 + 40 <= v4->capacity )
    {
      alloc->_root_size = v5 + 40;
      v7 = (pugi::impl::`anonymous namespace'::xpath_ast_node *)&v4->data[v5];
      if ( !v7 )
        return 0;
LABEL_22:
      *(_DWORD *)&v7->_type = 313;
      *(_OWORD *)&v7->_left = 0;
      v7->_next = 0;
      v19 = this->_lexer._cur_lexeme;
      if ( (unsigned int)v19 <= pugi::impl::`anonymous namespace'::lexeme_t::lex_double_dot )
      {
        v20 = 30409216;
        if ( _bittest(&v20, v19) )
        {
          v21 = pugi::impl::`anonymous namespace'::xpath_parser::parse_step(this, v7);
          if ( v21 )
          {
            v7 = v21;
            do
            {
              v22 = this->_lexer._cur_lexeme;
              if ( v22 == pugi::impl::`anonymous namespace'::lexeme_t::lex_double_slash )
              {
                pugi::impl::`anonymous namespace'::xpath_lexer::next(p_lexer);
                alloc = this->_alloc;
                v23 = this->_alloc->_root;
                v24 = this->_alloc->_root_size;
                if ( v24 + 40 <= v23->capacity )
                {
                  alloc->_root_size = v24 + 40;
                  v26 = (__int64)&v23->data[v24];
                  if ( !v26 )
                    return 0;
                }
                else
                {
                  v25 = (pugi::impl::`anonymous namespace'::xpath_memory_block *)off_2870858(0x1010u);
                  if ( !v25 )
                    goto LABEL_53;
                  v25->next = alloc->_root;
                  v25->capacity = 4096;
                  alloc->_root = v25;
                  alloc->_root_size = 40;
                  v26 = (__int64)&v25->alignment;
                }
                *(_DWORD *)v26 = 33882424;
                *(_QWORD *)(v26 + 8) = v7;
                *(_OWORD *)(v26 + 16) = 0;
                *(_QWORD *)(v26 + 32) = 0;
                v7 = (pugi::impl::`anonymous namespace'::xpath_ast_node *)v26;
              }
              else
              {
                if ( v22 != pugi::impl::`anonymous namespace'::lexeme_t::lex_slash )
                  return v7;
                pugi::impl::`anonymous namespace'::xpath_lexer::next(p_lexer);
              }
              v7 = pugi::impl::`anonymous namespace'::xpath_parser::parse_step(this, v7);
            }
            while ( v7 );
          }
          return 0;
        }
      }
      return v7;
    }
    v6 = (pugi::impl::`anonymous namespace'::xpath_memory_block **)off_2870858(0x1010u);
    if ( v6 )
    {
      *v6 = alloc->_root;
      v6[1] = (pugi::impl::`anonymous namespace'::xpath_memory_block *)(&inputbuff + 4064);
      alloc->_root = (pugi::impl::`anonymous namespace'::xpath_memory_block *)v6;
      alloc->_root_size = 40;
      v7 = (pugi::impl::`anonymous namespace'::xpath_ast_node *)(v6 + 2);
      goto LABEL_22;
    }
LABEL_53:
    error = alloc->_error;
    if ( !error )
      return 0;
    goto LABEL_54;
  }
  v7 = 0;
  v12 = pugi::impl::`anonymous namespace'::xpath_parser::parse_step(this, 0);
  if ( v12 )
  {
    v7 = v12;
    while ( 1 )
    {
      v13 = this->_lexer._cur_lexeme;
      if ( v13 == pugi::impl::`anonymous namespace'::lexeme_t::lex_double_slash )
      {
        pugi::impl::`anonymous namespace'::xpath_lexer::next(p_lexer);
        v14 = this->_alloc;
        v15 = this->_alloc->_root;
        v16 = this->_alloc->_root_size;
        if ( v16 + 40 <= v15->capacity )
        {
          v14->_root_size = v16 + 40;
          v18 = (__int64)&v15->data[v16];
          if ( !v18 )
            return 0;
        }
        else
        {
          v17 = (pugi::impl::`anonymous namespace'::xpath_memory_block *)off_2870858(0x1010u);
          if ( !v17 )
          {
            error = v14->_error;
            if ( !error )
              return 0;
LABEL_54:
            *error = 1;
            return 0;
          }
          v17->next = v14->_root;
          v17->capacity = 4096;
          v14->_root = v17;
          v14->_root_size = 40;
          v18 = (__int64)&v17->alignment;
        }
        *(_DWORD *)v18 = 33882424;
        *(_QWORD *)(v18 + 8) = v7;
        *(_OWORD *)(v18 + 16) = 0;
        *(_QWORD *)(v18 + 32) = 0;
        v7 = (pugi::impl::`anonymous namespace'::xpath_ast_node *)v18;
      }
      else
      {
        if ( v13 != pugi::impl::`anonymous namespace'::lexeme_t::lex_slash )
          return v7;
        pugi::impl::`anonymous namespace'::xpath_lexer::next(p_lexer);
      }
      v7 = pugi::impl::`anonymous namespace'::xpath_parser::parse_step(this, v7);
      if ( !v7 )
        return 0;
    }
  }
  return v7;
}


// Address: 0x253acc0 | Name: _ZN4pugi4impl12_GLOBAL__N_112xpath_parser20parse_node_test_typeERKNS1_18xpath_lexer_stringE
__int64 __fastcall pugi::impl::`anonymous namespace'::xpath_parser::parse_node_test_type(
        pugi::impl::`anonymous namespace'::xpath_parser *this,
        const pugi::impl::`anonymous namespace'::xpath_lexer_string *name)
{
  pugi::impl::`anonymous namespace'::xpath_allocator *alloc; // rax
  char root; // cl
  const pugi::char_t *v4; // rdi
  unsigned __int64 v5; // rcx
  bool v6; // zf
  const pugi::char_t *v7; // rdi
  unsigned __int64 v8; // rcx
  const pugi::char_t *v9; // rdi
  unsigned __int64 v10; // rcx
  const pugi::char_t *v11; // rdi
  unsigned __int64 v12; // rcx
  __int64 result; // rax

  alloc = this->_alloc;
  root = (char)this->_alloc->_root;
  switch ( root )
  {
    case 'c':
      v4 = (const pugi::char_t *)(this->_lexer._cur - (const pugi::char_t *)alloc);
      if ( !v4 || root != 99 )
        goto LABEL_31;
      v5 = 1;
      while ( v5 < (unsigned __int64)v4 )
      {
        v6 = aComment[v5] == *((_BYTE *)&alloc->_root + v5);
        ++v5;
        if ( !v6 )
          goto LABEL_31;
      }
      result = 3;
      if ( v4 != &byte_7 )
        goto LABEL_31;
      break;
    case 'n':
      v7 = (const pugi::char_t *)(this->_lexer._cur - (const pugi::char_t *)alloc);
      if ( !v7 || root != 110 )
        goto LABEL_31;
      v8 = 1;
      while ( v8 < (unsigned __int64)v7 )
      {
        v6 = aNode[v8] == *((_BYTE *)&alloc->_root + v8);
        ++v8;
        if ( !v6 )
          goto LABEL_31;
      }
      result = 2;
      if ( v7 != &instanceIdentifier )
        goto LABEL_31;
      break;
    case 'p':
      v9 = (const pugi::char_t *)(this->_lexer._cur - (const pugi::char_t *)alloc);
      if ( !v9 || root != 112 )
        goto LABEL_31;
      v10 = 1;
      while ( v10 < (unsigned __int64)v9 )
      {
        v6 = aProcessingInst[v10] == *((_BYTE *)&alloc->_root + v10);
        ++v10;
        if ( !v6 )
          goto LABEL_31;
      }
      result = 4;
      if ( v9 != (_BYTE *)&dword_14 + 2 )
        goto LABEL_31;
      break;
    case 't':
      v11 = (const pugi::char_t *)(this->_lexer._cur - (const pugi::char_t *)alloc);
      if ( !v11 || root != 116 )
        goto LABEL_31;
      v12 = 1;
      while ( v12 < (unsigned __int64)v11 )
      {
        v6 = aText_0[v12] == *((_BYTE *)&alloc->_root + v12);
        ++v12;
        if ( !v6 )
          goto LABEL_31;
      }
      result = 5;
      if ( v11 != &instanceIdentifier )
        goto LABEL_31;
      break;
    default:
LABEL_31:
      result = 0;
      break;
  }
  return result;
}


// Address: 0x253ae10 | Name: _ZN4pugi4impl12_GLOBAL__N_112xpath_parser24parse_primary_expressionEv
pugi::impl::`anonymous namespace'::xpath_ast_node *__fastcall pugi::impl::`anonymous namespace'::xpath_parser::parse_primary_expression(
        pugi::impl::`anonymous namespace'::xpath_parser *this)
{
  pugi::impl::`anonymous namespace'::xpath_lexer *p_lexer; // rbp
  pugi::xpath_variable_set *variables; // r15
  const pugi::char_t *begin; // r13
  const pugi::char_t *v5; // rbx
  pugi::char_t *scratch; // r14
  pugi::char_t v7; // dl
  pugi::char_t *v8; // rax
  unsigned int v9; // ecx
  pugi::impl::`anonymous namespace'::xpath_lexer *v10; // r13
  unsigned int v11; // eax
  pugi::impl::`anonymous namespace'::xpath_ast_node *v12; // rax
  __int64 p_alignment; // r14
  pugi::impl::`anonymous namespace'::xpath_ast_node *v14; // rax
  pugi::impl::`anonymous namespace'::xpath_ast_node *v15; // rbx
  pugi::xpath_parse_result *v16; // rax
  const char *v17; // rcx
  const pugi::char_t *v18; // rsi
  pugi::impl::`anonymous namespace'::xpath_allocator *v19; // r13
  const pugi::char_t *v20; // r14
  unsigned __int64 v21; // rbp
  pugi::impl::`anonymous namespace'::xpath_memory_block *v22; // rbx
  size_t v23; // rcx
  __int64 v24; // r15
  pugi::impl::`anonymous namespace'::xpath_memory_block **v25; // rax
  boost::function0<void>_0 *obj_ptr; // rbx
  const pugi::char_t *v27; // r13
  const pugi::char_t *v28; // rbx
  pugi::impl::`anonymous namespace'::xpath_parser *v29; // r14
  pugi::impl::`anonymous namespace'::xpath_parser *v30; // rdx
  __int64 alloc_low; // rsi
  unsigned __int8 *v32; // rcx
  __int64 v33; // rdx
  double v34; // xmm0_8
  __int64 v35; // rdx
  const pugi::char_t *v36; // rbx
  const pugi::char_t *end; // r15
  pugi::impl::`anonymous namespace'::xpath_lexer *v38; // rbx
  pugi::impl::`anonymous namespace'::lexeme_t cur_lexeme; // ecx
  unsigned __int64 v40; // r15
  pugi::impl::`anonymous namespace'::xpath_allocator *alloc; // rbp
  pugi::impl::`anonymous namespace'::xpath_memory_block *v42; // r14
  size_t v43; // rcx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v44; // rax
  unsigned __int8 *v45; // rcx
  pugi::impl::`anonymous namespace'::xpath_allocator *v46; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v47; // r14
  size_t v48; // rcx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v49; // rax
  __int128 *v50; // rbp
  pugi::impl::`anonymous namespace'::xpath_ast_node *v51; // r13
  pugi::impl::`anonymous namespace'::xpath_ast_node *v52; // rax
  pugi::impl::`anonymous namespace'::xpath_ast_node *v53; // rax
  pugi::impl::`anonymous namespace'::xpath_ast_node **p_next; // r13
  char v55; // r8
  unsigned __int64 v56; // rbp
  unsigned __int64 v57; // rax
  bool v58; // zf
  const char *p_volatile_qualified; // rdi
  int vtable; // r15d
  pugi::impl::`anonymous namespace'::xpath_memory_block *root; // r14
  size_t root_size; // rcx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v63; // rax
  bool *error; // rax
  unsigned __int64 v65; // rbp
  unsigned __int64 v66; // rcx
  bool v67; // cl
  unsigned __int64 v68; // rdx
  unsigned __int64 v69; // rbp
  unsigned __int64 v70; // rcx
  unsigned __int64 v71; // rbp
  unsigned __int64 v72; // rax
  unsigned __int64 v73; // rbp
  unsigned __int64 v74; // rcx
  bool v75; // bl
  unsigned __int64 v76; // rcx
  bool v77; // si
  unsigned __int64 v78; // rax
  unsigned __int64 v79; // rbp
  unsigned __int64 v80; // rcx
  bool v81; // cl
  unsigned __int64 v82; // rdx
  unsigned __int64 v83; // rbp
  unsigned __int64 v84; // rax
  unsigned __int64 v85; // rbp
  unsigned __int64 v86; // rax
  unsigned __int64 v87; // rbp
  unsigned __int64 v88; // rcx
  bool v89; // cl
  unsigned __int64 v90; // rdx
  unsigned __int64 v91; // rbp
  unsigned __int64 v92; // rcx
  __int64 v93; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v94; // r14
  size_t v95; // rcx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v96; // rax
  pugi::impl::`anonymous namespace'::xpath_memory_block *v97; // r14
  size_t v98; // rcx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v99; // rax
  pugi::impl::`anonymous namespace'::xpath_memory_block *v100; // r14
  size_t v101; // rcx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v102; // rax
  pugi::impl::`anonymous namespace'::xpath_memory_block *v103; // r14
  size_t v104; // rcx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v105; // rax
  pugi::impl::`anonymous namespace'::xpath_memory_block *v106; // r14
  size_t v107; // rcx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v108; // rax
  pugi::impl::`anonymous namespace'::xpath_memory_block *v109; // r14
  size_t v110; // rcx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v111; // rax
  unsigned __int64 v112; // rax
  pugi::impl::`anonymous namespace'::xpath_memory_block *v113; // r14
  size_t v114; // rcx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v115; // rax
  pugi::impl::`anonymous namespace'::xpath_memory_block *v116; // r14
  size_t v117; // rcx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v118; // rax
  __int128 v119; // xmm0
  pugi::impl::`anonymous namespace'::xpath_memory_block *v120; // r14
  size_t v121; // rcx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v122; // rax
  unsigned __int64 v123; // rax
  pugi::impl::`anonymous namespace'::xpath_memory_block *v124; // r14
  size_t v125; // rcx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v126; // rax
  unsigned __int64 v127; // rdx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v128; // r14
  size_t v129; // rcx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v130; // rax
  unsigned __int64 v131; // rdx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v132; // r14
  size_t v133; // rcx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v134; // rax
  unsigned __int64 v135; // rcx
  bool v136; // bl
  unsigned __int64 v137; // rcx
  __int64 v138; // r15
  pugi::impl::`anonymous namespace'::xpath_memory_block *v139; // r14
  size_t v140; // rcx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v141; // rax
  unsigned __int64 v142; // rcx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v143; // r14
  size_t v144; // rcx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v145; // rax
  pugi::impl::`anonymous namespace'::xpath_memory_block *v146; // r14
  size_t v147; // rcx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v148; // rax
  pugi::impl::`anonymous namespace'::xpath_memory_block *v149; // r14
  size_t v150; // rcx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v151; // rax
  unsigned __int64 v152; // rax
  pugi::impl::`anonymous namespace'::xpath_memory_block *v153; // r14
  size_t v154; // rcx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v155; // rax
  unsigned __int64 v156; // rdx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v157; // r14
  size_t v158; // rcx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v159; // rax
  pugi::impl::`anonymous namespace'::xpath_memory_block *v160; // r14
  size_t v161; // rcx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v162; // rax
  unsigned __int64 v163; // rcx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v164; // r14
  size_t v165; // rcx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v166; // rax
  bool v167; // cf
  char v168; // al
  pugi::impl::`anonymous namespace'::xpath_memory_block *v169; // r14
  size_t v170; // rcx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v171; // rax
  bool v172; // cf
  char v173; // al
  pugi::impl::`anonymous namespace'::xpath_memory_block *v174; // r14
  size_t v175; // rcx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v176; // rax
  pugi::impl::`anonymous namespace'::xpath_memory_block *v177; // r14
  size_t v178; // rcx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v179; // rax
  pugi::impl::`anonymous namespace'::xpath_memory_block *v180; // r14
  size_t v181; // rcx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v182; // rax
  unsigned __int64 v183; // rax
  pugi::impl::`anonymous namespace'::xpath_memory_block *v184; // r14
  size_t v185; // rcx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v186; // rax
  unsigned __int64 v187; // rax
  pugi::impl::`anonymous namespace'::xpath_memory_block *v188; // r14
  size_t v189; // rcx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v190; // rax
  pugi::impl::`anonymous namespace'::xpath_memory_block *v191; // r14
  size_t v192; // rcx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v193; // rax
  __int128 v195; // [rsp+0h] [rbp-58h] BYREF
  __int128 v196; // [rsp+10h] [rbp-48h]
  const pugi::char_t *v197; // [rsp+20h] [rbp-38h]

  p_lexer = &this->_lexer;
  switch ( this->_lexer._cur_lexeme )
  {
    case pugi::impl::`anonymous namespace'::lexeme_t::lex_var_ref:
      variables = this->_variables;
      if ( !variables )
      {
        v16 = this->_result;
        v17 = "Unknown variable: variable set is not provided";
        goto LABEL_424;
      }
      begin = this->_lexer._cur_lexeme_contents.begin;
      v5 = (const pugi::char_t *)(this->_lexer._cur_lexeme_contents.end - begin);
      scratch = this->_scratch;
      *(_QWORD *)&v196 = this->_scratch;
      if ( (unsigned __int64)v5 >= 0x20 )
      {
        scratch = (pugi::char_t *)off_2870858((size_t)(v5 + 1));
        if ( !scratch )
        {
LABEL_44:
          *this->_alloc->_error = 1;
          return 0;
        }
      }
      memcpy(scratch, begin, (size_t)v5);
      v5[(_QWORD)scratch] = 0;
      v7 = *scratch;
      if ( *scratch )
      {
        v8 = scratch + 1;
        v9 = 0;
        v10 = &this->_lexer;
        do
        {
          v9 = (1025 * (v9 + v7)) ^ ((1025 * (v9 + v7)) >> 6);
          v7 = *v8++;
        }
        while ( v7 );
        v11 = 9 * v9;
      }
      else
      {
        v11 = 0;
        v10 = &this->_lexer;
      }
      obj_ptr = (boost::function0<void>_0 *)variables->_data[((unsigned __int8)v11
                                                            ^ (unsigned __int8)(v11 >> 11))
                                                           & 0x3F];
      if ( !obj_ptr )
        goto LABEL_86;
      while ( 1 )
      {
        switch ( LODWORD(obj_ptr->vtable) )
        {
          case 1:
            p_volatile_qualified = &obj_ptr[1].functor.data + 16;
            break;
          case 2:
          case 3:
            p_volatile_qualified = &obj_ptr->functor.data + 16;
            break;
          case 4:
            p_volatile_qualified = (const char *)&obj_ptr->functor.type.volatile_qualified;
            break;
          default:
            p_volatile_qualified = 0;
            break;
        }
        if ( !strcmp(p_volatile_qualified, scratch) )
          break;
        obj_ptr = (boost::function0<void>_0 *)obj_ptr->functor.obj_ptr;
        if ( !obj_ptr )
        {
LABEL_86:
          obj_ptr = 0;
          break;
        }
      }
      if ( scratch != (pugi::char_t *)v196 )
        off_2870850(scratch);
      if ( !obj_ptr )
      {
        v16 = this->_result;
        v17 = "Unknown variable: variable set does not contain the given name";
        goto LABEL_424;
      }
      pugi::impl::`anonymous namespace'::xpath_lexer::next(v10);
      vtable = (int)obj_ptr->vtable;
      alloc = this->_alloc;
      root = this->_alloc->_root;
      root_size = this->_alloc->_root_size;
      if ( root_size + 40 <= root->capacity )
      {
        alloc->_root_size = root_size + 40;
        p_alignment = (__int64)&root->data[root_size];
        if ( !p_alignment )
          return 0;
      }
      else
      {
        v63 = (pugi::impl::`anonymous namespace'::xpath_memory_block *)off_2870858(0x1010u);
        if ( !v63 )
          goto LABEL_427;
        v63->next = alloc->_root;
        v63->capacity = 4096;
        alloc->_root = v63;
        alloc->_root_size = 40;
        p_alignment = (__int64)&v63->alignment;
      }
      *(_BYTE *)p_alignment = 20;
      *(_BYTE *)(p_alignment + 1) = vtable;
      *(_WORD *)(p_alignment + 2) = 0;
LABEL_96:
      *(_OWORD *)(p_alignment + 8) = 0;
      *(_QWORD *)(p_alignment + 24) = 0;
      *(_QWORD *)(p_alignment + 32) = obj_ptr;
      return (pugi::impl::`anonymous namespace'::xpath_ast_node *)p_alignment;
    case pugi::impl::`anonymous namespace'::lexeme_t::lex_open_brace:
      pugi::impl::`anonymous namespace'::xpath_lexer::next(&this->_lexer);
      v12 = pugi::impl::`anonymous namespace'::xpath_parser::parse_path_or_unary_expression(this);
      if ( !v12 )
        return 0;
      p_alignment = 0;
      v14 = pugi::impl::`anonymous namespace'::xpath_parser::parse_expression_rec(this, v12, 0);
      if ( !v14 )
        return (pugi::impl::`anonymous namespace'::xpath_ast_node *)p_alignment;
      if ( this->_lexer._cur_lexeme == pugi::impl::`anonymous namespace'::lexeme_t::lex_close_brace )
      {
        v15 = v14;
        pugi::impl::`anonymous namespace'::xpath_lexer::next(p_lexer);
        return v15;
      }
      v16 = this->_result;
      v17 = "Expected ')' to match an opening '('";
      goto LABEL_424;
    case pugi::impl::`anonymous namespace'::lexeme_t::lex_quoted_string:
      v18 = this->_lexer._cur_lexeme_contents.begin;
      if ( !v18 )
      {
        obj_ptr = (boost::function0<void>_0 *)&uri_string;
LABEL_39:
        pugi::impl::`anonymous namespace'::xpath_lexer::next(p_lexer);
        alloc = this->_alloc;
        v42 = this->_alloc->_root;
        v43 = this->_alloc->_root_size;
        if ( v43 + 40 <= v42->capacity )
        {
          alloc->_root_size = v43 + 40;
          p_alignment = (__int64)&v42->data[v43];
          if ( !p_alignment )
            return 0;
        }
        else
        {
          v44 = (pugi::impl::`anonymous namespace'::xpath_memory_block *)off_2870858(0x1010u);
          if ( !v44 )
            goto LABEL_427;
          v44->next = alloc->_root;
          v44->capacity = 4096;
          alloc->_root = v44;
          alloc->_root_size = 40;
          p_alignment = (__int64)&v44->alignment;
        }
        *(_DWORD *)p_alignment = 786;
        goto LABEL_96;
      }
      *(_QWORD *)&v196 = &this->_lexer;
      v19 = this->_alloc;
      v20 = (const pugi::char_t *)(this->_lexer._cur_lexeme_contents.end - v18);
      v21 = (unsigned __int64)(v20 + 8) & 0xFFFFFFFFFFFFFFF8LL;
      v22 = this->_alloc->_root;
      v23 = this->_alloc->_root_size;
      if ( v23 + v21 <= v22->capacity )
      {
        v19->_root_size = v23 + v21;
        obj_ptr = (boost::function0<void>_0 *)&v22->data[v23];
        if ( !obj_ptr )
          return 0;
        goto LABEL_38;
      }
      v24 = 4096;
      if ( v21 + 1024 > 0x1000 )
        v24 = v21 + 1024;
      v25 = (pugi::impl::`anonymous namespace'::xpath_memory_block **)off_2870858(v24 + 16);
      if ( v25 )
      {
        *v25 = v19->_root;
        v25[1] = (pugi::impl::`anonymous namespace'::xpath_memory_block *)v24;
        v19->_root = (pugi::impl::`anonymous namespace'::xpath_memory_block *)v25;
        v19->_root_size = v21;
        obj_ptr = (boost::function0<void>_0 *)(v25 + 2);
        v18 = this->_lexer._cur_lexeme_contents.begin;
LABEL_38:
        memcpy(obj_ptr, v18, (size_t)v20);
        v20[(_QWORD)obj_ptr] = 0;
        p_lexer = (pugi::impl::`anonymous namespace'::xpath_lexer *)v196;
        goto LABEL_39;
      }
      error = v19->_error;
      if ( error )
        goto LABEL_428;
      return 0;
    case pugi::impl::`anonymous namespace'::lexeme_t::lex_number:
      v27 = this->_lexer._cur_lexeme_contents.begin;
      v28 = (const pugi::char_t *)(this->_lexer._cur_lexeme_contents.end - v27);
      v29 = (pugi::impl::`anonymous namespace'::xpath_parser *)this->_scratch;
      if ( (unsigned __int64)v28 >= 0x20 )
      {
        v29 = (pugi::impl::`anonymous namespace'::xpath_parser *)off_2870858((size_t)(v28 + 1));
        if ( !v29 )
          goto LABEL_44;
      }
      memcpy(v29, v27, (size_t)v28);
      v28[(_QWORD)v29] = 0;
      v30 = v29;
      do
      {
        alloc_low = LOBYTE(v30->_alloc);
        v30 = (pugi::impl::`anonymous namespace'::xpath_parser *)((char *)v30 + 1);
      }
      while ( (a7_0[alloc_low] & 8) != 0 );
      v32 = (unsigned __int8 *)&v30[-1]._scratch[31];
      if ( (_BYTE)alloc_low == 45 )
        v32 = (unsigned __int8 *)v30;
      v33 = *((unsigned __int8 *)&v30->_alloc - ((_BYTE)alloc_low != 45));
      v34 = NAN;
      if ( !v33 )
        goto LABEL_53;
      if ( (unsigned __int64)(v33 - 48) > 9 )
      {
        if ( (_BYTE)v33 != 46 || (unsigned __int64)v32[1] - 48 >= 0xA )
          goto LABEL_53;
      }
      else
      {
        do
          v35 = *++v32;
        while ( (unsigned __int64)(v35 - 48) < 0xA );
        if ( (_BYTE)v35 != 46 )
        {
LABEL_48:
          if ( (a7_0[(unsigned __int8)v35] & 8) != 0 )
          {
            v45 = v32 + 1;
            do
              v35 = *v45++;
            while ( (a7_0[v35] & 8) != 0 );
          }
          if ( !(_BYTE)v35 )
            v34 = strtod((const char *)v29, 0);
LABEL_53:
          *(double *)&v196 = v34;
          if ( v29 != (pugi::impl::`anonymous namespace'::xpath_parser *)this->_scratch )
            off_2870850(v29);
          pugi::impl::`anonymous namespace'::xpath_lexer::next(p_lexer);
          v46 = this->_alloc;
          v47 = this->_alloc->_root;
          v48 = this->_alloc->_root_size;
          if ( v48 + 40 <= v47->capacity )
          {
            v46->_root_size = v48 + 40;
            p_alignment = (__int64)&v47->data[v48];
            if ( p_alignment )
              goto LABEL_59;
            return 0;
          }
          v49 = (pugi::impl::`anonymous namespace'::xpath_memory_block *)off_2870858(0x1010u);
          if ( v49 )
          {
            v49->next = v46->_root;
            v49->capacity = 4096;
            v46->_root = v49;
            v46->_root_size = 40;
            p_alignment = (__int64)&v49->alignment;
LABEL_59:
            *(_DWORD *)p_alignment = 531;
            *(_OWORD *)(p_alignment + 8) = 0;
            *(_QWORD *)(p_alignment + 24) = 0;
            *(_QWORD *)(p_alignment + 32) = v196;
            return (pugi::impl::`anonymous namespace'::xpath_ast_node *)p_alignment;
          }
LABEL_330:
          error = v46->_error;
          if ( !error )
            return 0;
LABEL_428:
          *error = 1;
          return 0;
        }
      }
      do
        v35 = *++v32;
      while ( (unsigned __int64)(v35 - 48) < 0xA );
      goto LABEL_48;
    case pugi::impl::`anonymous namespace'::lexeme_t::lex_string:
      v195 = 0;
      v36 = this->_lexer._cur_lexeme_contents.begin;
      end = this->_lexer._cur_lexeme_contents.end;
      pugi::impl::`anonymous namespace'::xpath_lexer::next(&this->_lexer);
      if ( this->_lexer._cur_lexeme != pugi::impl::`anonymous namespace'::lexeme_t::lex_open_brace )
      {
        v16 = this->_result;
        v17 = "Unrecognized function call";
        goto LABEL_424;
      }
      *(_QWORD *)&v196 = v36;
      v197 = end;
      v38 = &this->_lexer;
      pugi::impl::`anonymous namespace'::xpath_lexer::next(p_lexer);
      cur_lexeme = this->_lexer._cur_lexeme;
      if ( cur_lexeme != pugi::impl::`anonymous namespace'::lexeme_t::lex_close_brace )
      {
        v50 = &v195;
        p_alignment = 0;
        v51 = 0;
        v40 = 0;
        while ( 1 )
        {
          if ( v40 )
          {
            if ( cur_lexeme != pugi::impl::`anonymous namespace'::lexeme_t::lex_comma )
            {
              v16 = this->_result;
              v17 = "No comma between function arguments";
              goto LABEL_424;
            }
            pugi::impl::`anonymous namespace'::xpath_lexer::next(v38);
          }
          v52 = pugi::impl::`anonymous namespace'::xpath_parser::parse_path_or_unary_expression(this);
          if ( !v52 )
            return (pugi::impl::`anonymous namespace'::xpath_ast_node *)p_alignment;
          v53 = pugi::impl::`anonymous namespace'::xpath_parser::parse_expression_rec(this, v52, 0);
          if ( !v53 )
            return (pugi::impl::`anonymous namespace'::xpath_ast_node *)p_alignment;
          p_next = &v51->_next;
          if ( v40 < 2 )
            p_next = (pugi::impl::`anonymous namespace'::xpath_ast_node **)v50;
          *p_next = v53;
          ++v40;
          cur_lexeme = this->_lexer._cur_lexeme;
          v50 = (__int128 *)((char *)v50 + 8);
          v51 = v53;
          if ( cur_lexeme == pugi::impl::`anonymous namespace'::lexeme_t::lex_close_brace )
            goto LABEL_69;
        }
      }
      v40 = 0;
LABEL_69:
      pugi::impl::`anonymous namespace'::xpath_lexer::next(v38);
      v55 = *(_BYTE *)v196;
      switch ( *(_BYTE *)v196 )
      {
        case 'b':
          v56 = (unsigned __int64)&v197[-v196];
          if ( v197 == (const pugi::char_t *)v196 || v55 != 98 )
            goto LABEL_423;
          v57 = 1;
          while ( v57 < v56 )
          {
            v58 = aBoolean[v57] == *(_BYTE *)(v196 + v57);
            ++v57;
            if ( !v58 )
              goto LABEL_423;
          }
          if ( v56 != 7 || v40 != 1 )
            goto LABEL_423;
          v93 = v195;
          alloc = this->_alloc;
          v94 = this->_alloc->_root;
          v95 = this->_alloc->_root_size;
          if ( v95 + 40 <= v94->capacity )
          {
            alloc->_root_size = v95 + 40;
            p_alignment = (__int64)&v94->data[v95];
            if ( !p_alignment )
              return 0;
          }
          else
          {
            v96 = (pugi::impl::`anonymous namespace'::xpath_memory_block *)off_2870858(0x1010u);
            if ( !v96 )
              goto LABEL_427;
            v96->next = alloc->_root;
            v96->capacity = 4096;
            alloc->_root = v96;
            alloc->_root_size = 40;
            p_alignment = (__int64)&v96->alignment;
          }
          *(_DWORD *)p_alignment = 1069;
          goto LABEL_371;
        case 'c':
          v65 = (unsigned __int64)&v197[-v196];
          if ( v197 == (const pugi::char_t *)v196 )
            goto LABEL_423;
          if ( v55 != 99 )
            goto LABEL_105;
          v66 = 1;
          while ( v66 < v65 )
          {
            v58 = aCount_0[v66] == *(_BYTE *)(v196 + v66);
            ++v66;
            if ( !v58 )
            {
LABEL_105:
              v67 = v40 == 1;
LABEL_106:
              if ( v55 != 99 )
                goto LABEL_423;
              v68 = 1;
              while ( v68 < v65 )
              {
                v58 = aContains_0[v68] == *(_BYTE *)(v196 + v68);
                ++v68;
                if ( !v58 )
                  goto LABEL_243;
              }
              if ( v65 != 8 || v40 != 2 )
              {
LABEL_243:
                v127 = 1;
                while ( v127 < v65 )
                {
                  v58 = aConcat[v127] == *(_BYTE *)(v196 + v127);
                  ++v127;
                  if ( !v58 )
                    goto LABEL_309;
                }
                if ( v65 == 6 && v40 >= 2 )
                {
                  v119 = v195;
                  v46 = this->_alloc;
                  v149 = this->_alloc->_root;
                  v150 = this->_alloc->_root_size;
                  if ( v150 + 40 <= v149->capacity )
                  {
                    v46->_root_size = v150 + 40;
                    p_alignment = (__int64)&v149->data[v150];
                    if ( !p_alignment )
                      return 0;
                  }
                  else
                  {
                    v196 = v195;
                    v151 = (pugi::impl::`anonymous namespace'::xpath_memory_block *)off_2870858(0x1010u);
                    if ( !v151 )
                      goto LABEL_330;
                    v151->next = v46->_root;
                    v151->capacity = 4096;
                    v46->_root = v151;
                    v46->_root_size = 40;
                    p_alignment = (__int64)&v151->alignment;
                    v119 = v196;
                  }
                  *(_DWORD *)p_alignment = 801;
                  goto LABEL_404;
                }
LABEL_309:
                v152 = 1;
                while ( v152 < v65 )
                {
                  v58 = aCeiling_0[v152] == *(_BYTE *)(v196 + v152);
                  ++v152;
                  if ( !v58 )
                    goto LABEL_423;
                }
                if ( v65 != 7 || !v67 )
                  goto LABEL_423;
                v93 = v195;
                alloc = this->_alloc;
                v177 = this->_alloc->_root;
                v178 = this->_alloc->_root_size;
                if ( v178 + 40 <= v177->capacity )
                {
                  alloc->_root_size = v178 + 40;
                  p_alignment = (__int64)&v177->data[v178];
                  if ( !p_alignment )
                    return 0;
                }
                else
                {
                  v179 = (pugi::impl::`anonymous namespace'::xpath_memory_block *)off_2870858(0x1010u);
                  if ( !v179 )
                    goto LABEL_427;
                  v179->next = alloc->_root;
                  v179->capacity = 4096;
                  alloc->_root = v179;
                  alloc->_root_size = 40;
                  p_alignment = (__int64)&v179->alignment;
                }
                *(_DWORD *)p_alignment = 566;
                goto LABEL_371;
              }
              v119 = v195;
              v46 = this->_alloc;
              v124 = this->_alloc->_root;
              v125 = this->_alloc->_root_size;
              if ( v125 + 40 <= v124->capacity )
              {
                v46->_root_size = v125 + 40;
                p_alignment = (__int64)&v124->data[v125];
                if ( !p_alignment )
                  return 0;
              }
              else
              {
                v196 = v195;
                v126 = (pugi::impl::`anonymous namespace'::xpath_memory_block *)off_2870858(0x1010u);
                if ( !v126 )
                  goto LABEL_330;
                v126->next = v46->_root;
                v126->capacity = 4096;
                v46->_root = v126;
                v46->_root_size = 40;
                p_alignment = (__int64)&v126->alignment;
                v119 = v196;
              }
              *(_DWORD *)p_alignment = 1059;
              goto LABEL_404;
            }
          }
          v67 = v40 == 1;
          if ( v65 != 5 || v40 != 1 )
            goto LABEL_106;
          v93 = v195;
          if ( *(_BYTE *)(v195 + 1) != 1 )
            goto LABEL_277;
          alloc = this->_alloc;
          v106 = this->_alloc->_root;
          v107 = this->_alloc->_root_size;
          if ( v107 + 40 <= v106->capacity )
          {
            alloc->_root_size = v107 + 40;
            p_alignment = (__int64)&v106->data[v107];
            if ( !p_alignment )
              return 0;
          }
          else
          {
            v108 = (pugi::impl::`anonymous namespace'::xpath_memory_block *)off_2870858(0x1010u);
            if ( !v108 )
              goto LABEL_427;
            v108->next = alloc->_root;
            v108->capacity = 4096;
            alloc->_root = v108;
            alloc->_root_size = 40;
            p_alignment = (__int64)&v108->alignment;
          }
          *(_DWORD *)p_alignment = 535;
          goto LABEL_371;
        case 'f':
          v69 = (unsigned __int64)&v197[-v196];
          if ( v197 == (const pugi::char_t *)v196 || v55 != 102 )
            goto LABEL_423;
          v70 = 1;
          while ( v70 < v69 )
          {
            v58 = aFalse_0[v70] == *(_BYTE *)(v196 + v70);
            ++v70;
            if ( !v58 )
              goto LABEL_210;
          }
          if ( v69 == 5 && !v40 )
          {
            v46 = this->_alloc;
            v109 = this->_alloc->_root;
            v110 = this->_alloc->_root_size;
            if ( v110 + 40 <= v109->capacity )
            {
              v46->_root_size = v110 + 40;
              p_alignment = (__int64)&v109->data[v110];
              if ( !p_alignment )
                return 0;
            }
            else
            {
              v111 = (pugi::impl::`anonymous namespace'::xpath_memory_block *)off_2870858(0x1010u);
              if ( !v111 )
                goto LABEL_330;
              v111->next = v46->_root;
              v111->capacity = 4096;
              v46->_root = v111;
              v46->_root_size = 40;
              p_alignment = (__int64)&v111->alignment;
            }
            *(_DWORD *)p_alignment = 1072;
            goto LABEL_403;
          }
LABEL_210:
          v112 = 1;
          while ( v112 < v69 )
          {
            v58 = aFloor_0[v112] == *(_BYTE *)(v196 + v112);
            ++v112;
            if ( !v58 )
              goto LABEL_423;
          }
          if ( v69 != 5 || v40 != 1 )
            goto LABEL_423;
          v93 = v195;
          alloc = this->_alloc;
          v143 = this->_alloc->_root;
          v144 = this->_alloc->_root_size;
          if ( v144 + 40 <= v143->capacity )
          {
            alloc->_root_size = v144 + 40;
            p_alignment = (__int64)&v143->data[v144];
            if ( !p_alignment )
              return 0;
          }
          else
          {
            v145 = (pugi::impl::`anonymous namespace'::xpath_memory_block *)off_2870858(0x1010u);
            if ( !v145 )
              goto LABEL_427;
            v145->next = alloc->_root;
            v145->capacity = 4096;
            alloc->_root = v145;
            alloc->_root_size = 40;
            p_alignment = (__int64)&v145->alignment;
          }
          *(_DWORD *)p_alignment = 565;
          goto LABEL_371;
        case 'i':
          v71 = (unsigned __int64)&v197[-v196];
          if ( v197 == (const pugi::char_t *)v196 || v55 != 105 )
            goto LABEL_423;
          v72 = 1;
          while ( v72 < v71 )
          {
            v58 = aId[v72] == *(_BYTE *)(v196 + v72);
            ++v72;
            if ( !v58 )
              goto LABEL_423;
          }
          if ( v71 != 2 || v40 != 1 )
            goto LABEL_423;
          v93 = v195;
          alloc = this->_alloc;
          v97 = this->_alloc->_root;
          v98 = this->_alloc->_root_size;
          if ( v98 + 40 <= v97->capacity )
          {
            alloc->_root_size = v98 + 40;
            p_alignment = (__int64)&v97->data[v98];
            if ( !p_alignment )
              return 0;
          }
          else
          {
            v99 = (pugi::impl::`anonymous namespace'::xpath_memory_block *)off_2870858(0x1010u);
            if ( !v99 )
              goto LABEL_427;
            v99->next = alloc->_root;
            v99->capacity = 4096;
            alloc->_root = v99;
            alloc->_root_size = 40;
            p_alignment = (__int64)&v99->alignment;
          }
          *(_DWORD *)p_alignment = 280;
          goto LABEL_371;
        case 'l':
          v73 = (unsigned __int64)&v197[-v196];
          if ( v197 == (const pugi::char_t *)v196 )
            goto LABEL_423;
          if ( v55 != 108 )
            goto LABEL_128;
          v74 = 1;
          while ( v74 < v73 )
          {
            v58 = aLast[v74] == *(_BYTE *)(v196 + v74);
            ++v74;
            if ( !v58 )
            {
LABEL_128:
              v75 = v40 == 0;
              goto LABEL_129;
            }
          }
          v75 = v40 == 0;
          if ( v73 == 4 && !v40 )
          {
            v46 = this->_alloc;
            v113 = this->_alloc->_root;
            v114 = this->_alloc->_root_size;
            if ( v114 + 40 <= v113->capacity )
            {
              v46->_root_size = v114 + 40;
              p_alignment = (__int64)&v113->data[v114];
              if ( !p_alignment )
                return 0;
            }
            else
            {
              v115 = (pugi::impl::`anonymous namespace'::xpath_memory_block *)off_2870858(0x1010u);
              if ( !v115 )
                goto LABEL_330;
              v115->next = v46->_root;
              v115->capacity = 4096;
              v46->_root = v115;
              v46->_root_size = 40;
              p_alignment = (__int64)&v115->alignment;
            }
            *(_DWORD *)p_alignment = 533;
            goto LABEL_403;
          }
LABEL_129:
          if ( v55 == 108 )
          {
            v76 = 1;
            while ( v76 < v73 )
            {
              v58 = aLang[v76] == *(_BYTE *)(v196 + v76);
              ++v76;
              if ( !v58 )
                goto LABEL_133;
            }
            v77 = v40 == 1;
            if ( v73 == 4 && v40 == 1 )
            {
              v93 = v195;
              alloc = this->_alloc;
              v128 = this->_alloc->_root;
              v129 = this->_alloc->_root_size;
              if ( v129 + 40 <= v128->capacity )
              {
                alloc->_root_size = v129 + 40;
                p_alignment = (__int64)&v128->data[v129];
                if ( !p_alignment )
                  return 0;
              }
              else
              {
                v130 = (pugi::impl::`anonymous namespace'::xpath_memory_block *)off_2870858(0x1010u);
                if ( !v130 )
                  goto LABEL_427;
                v130->next = alloc->_root;
                v130->capacity = 4096;
                alloc->_root = v130;
                alloc->_root_size = 40;
                p_alignment = (__int64)&v130->alignment;
              }
              *(_DWORD *)p_alignment = 1073;
              goto LABEL_371;
            }
          }
          else
          {
LABEL_133:
            v77 = v40 == 1;
          }
          if ( v55 != 108 )
            goto LABEL_423;
          v78 = 1;
          while ( v78 < v73 )
          {
            v58 = aLocalName[v78] == *(_BYTE *)(v196 + v78);
            ++v78;
            if ( !v58 )
              goto LABEL_423;
          }
          if ( v73 != 10 || v40 > 1 )
            goto LABEL_423;
          if ( v77 )
          {
            v138 = v195;
            if ( *(_BYTE *)(v195 + 1) != 1 )
              goto LABEL_277;
          }
          else
          {
            v138 = v195;
          }
          alloc = this->_alloc;
          v174 = this->_alloc->_root;
          v175 = this->_alloc->_root_size;
          if ( v175 + 40 <= v174->capacity )
          {
            alloc->_root_size = v175 + 40;
            p_alignment = (__int64)&v174->data[v175];
            if ( !p_alignment )
              return 0;
          }
          else
          {
            v176 = (pugi::impl::`anonymous namespace'::xpath_memory_block *)off_2870858(0x1010u);
            if ( !v176 )
              goto LABEL_427;
            v176->next = alloc->_root;
            v176->capacity = 4096;
            alloc->_root = v176;
            alloc->_root_size = 40;
            p_alignment = (__int64)&v176->alignment;
          }
          *(_BYTE *)p_alignment = 26 - v75;
          *(_WORD *)(p_alignment + 1) = 3;
          *(_BYTE *)(p_alignment + 3) = 0;
          *(_QWORD *)(p_alignment + 8) = v138;
          goto LABEL_372;
        case 'n':
          v79 = (unsigned __int64)&v197[-v196];
          if ( v197 == (const pugi::char_t *)v196 )
            goto LABEL_423;
          if ( v55 != 110 )
            goto LABEL_144;
          v80 = 1;
          while ( v80 < v79 )
          {
            v58 = aName[v80] == *(_BYTE *)(v196 + v80);
            ++v80;
            if ( !v58 )
            {
LABEL_144:
              v81 = v40 < 2;
LABEL_145:
              if ( v55 != 110 )
                goto LABEL_423;
              v82 = 1;
              while ( v82 < v79 )
              {
                v58 = aNamespaceUri[v82] == *(_BYTE *)(v196 + v82);
                ++v82;
                if ( !v58 )
                  goto LABEL_256;
              }
              if ( v79 != 13 || !v81 )
              {
LABEL_256:
                v131 = 1;
                while ( v131 < v79 )
                {
                  v58 = aNormalizeSpace[v131] == *(_BYTE *)(v196 + v131);
                  ++v131;
                  if ( !v58 )
                    goto LABEL_317;
                }
                if ( v79 != 15 || !v81 )
                {
LABEL_317:
                  v156 = 1;
                  while ( v156 < v79 )
                  {
                    v58 = aNot[v156] == *(_BYTE *)(v196 + v156);
                    ++v156;
                    if ( !v58 )
                      goto LABEL_386;
                  }
                  if ( v79 == 3 && v40 == 1 )
                  {
                    v93 = v195;
                    alloc = this->_alloc;
                    v180 = this->_alloc->_root;
                    v181 = this->_alloc->_root_size;
                    if ( v181 + 40 <= v180->capacity )
                    {
                      alloc->_root_size = v181 + 40;
                      p_alignment = (__int64)&v180->data[v181];
                      if ( !p_alignment )
                        return 0;
                    }
                    else
                    {
                      v182 = (pugi::impl::`anonymous namespace'::xpath_memory_block *)off_2870858(0x1010u);
                      if ( !v182 )
                        goto LABEL_427;
                      v182->next = alloc->_root;
                      v182->capacity = 4096;
                      alloc->_root = v182;
                      alloc->_root_size = 40;
                      p_alignment = (__int64)&v182->alignment;
                    }
                    *(_DWORD *)p_alignment = 1070;
                    goto LABEL_371;
                  }
LABEL_386:
                  v183 = 1;
                  while ( v183 < v79 )
                  {
                    v58 = aNumber[v183] == *(_BYTE *)(v196 + v183);
                    ++v183;
                    if ( !v58 )
                      goto LABEL_423;
                  }
                  if ( v79 != 6 || !v81 )
                    goto LABEL_423;
                  v93 = v195;
                  alloc = this->_alloc;
                  v188 = this->_alloc->_root;
                  v189 = this->_alloc->_root_size;
                  if ( v189 + 40 <= v188->capacity )
                  {
                    alloc->_root_size = v189 + 40;
                    p_alignment = (__int64)&v188->data[v189];
                    if ( !p_alignment )
                      return 0;
                  }
                  else
                  {
                    v190 = (pugi::impl::`anonymous namespace'::xpath_memory_block *)off_2870858(0x1010u);
                    if ( !v190 )
                      goto LABEL_427;
                    v190->next = alloc->_root;
                    v190->capacity = 4096;
                    alloc->_root = v190;
                    alloc->_root_size = 40;
                    p_alignment = (__int64)&v190->alignment;
                  }
                  v172 = v40 == 0;
                  v173 = 51;
                  goto LABEL_358;
                }
                v119 = v195;
                alloc = this->_alloc;
                v153 = this->_alloc->_root;
                v154 = this->_alloc->_root_size;
                if ( v154 + 40 <= v153->capacity )
                {
                  alloc->_root_size = v154 + 40;
                  p_alignment = (__int64)&v153->data[v154];
                  if ( !p_alignment )
                    return 0;
                }
                else
                {
                  v196 = v195;
                  v155 = (pugi::impl::`anonymous namespace'::xpath_memory_block *)off_2870858(0x1010u);
                  if ( !v155 )
                    goto LABEL_427;
                  v155->next = alloc->_root;
                  v155->capacity = 4096;
                  alloc->_root = v155;
                  alloc->_root_size = 40;
                  p_alignment = (__int64)&v155->alignment;
                  v119 = v196;
                }
                *(_BYTE *)p_alignment = 43 - (v40 == 0);
                *(_WORD *)(p_alignment + 1) = 3;
                *(_BYTE *)(p_alignment + 3) = 0;
                goto LABEL_404;
              }
              if ( v40 == 1 )
              {
                v93 = v195;
                if ( *(_BYTE *)(v195 + 1) != 1 )
                  goto LABEL_277;
              }
              else
              {
                v93 = v195;
              }
              alloc = this->_alloc;
              v169 = this->_alloc->_root;
              v170 = this->_alloc->_root_size;
              if ( v170 + 40 <= v169->capacity )
              {
                alloc->_root_size = v170 + 40;
                p_alignment = (__int64)&v169->data[v170];
                if ( !p_alignment )
                  return 0;
              }
              else
              {
                v171 = (pugi::impl::`anonymous namespace'::xpath_memory_block *)off_2870858(0x1010u);
                if ( !v171 )
                  goto LABEL_427;
                v171->next = alloc->_root;
                v171->capacity = 4096;
                alloc->_root = v171;
                alloc->_root_size = 40;
                p_alignment = (__int64)&v171->alignment;
              }
              v167 = v40 == 0;
              v168 = 28;
              goto LABEL_369;
            }
          }
          v81 = v40 < 2;
          if ( v79 != 4 || v40 > 1 )
            goto LABEL_145;
          if ( v40 == 1 )
          {
            v93 = v195;
            if ( *(_BYTE *)(v195 + 1) != 1 )
              goto LABEL_277;
          }
          else
          {
            v93 = v195;
          }
          alloc = this->_alloc;
          v164 = this->_alloc->_root;
          v165 = this->_alloc->_root_size;
          if ( v165 + 40 <= v164->capacity )
          {
            alloc->_root_size = v165 + 40;
            p_alignment = (__int64)&v164->data[v165];
            if ( !p_alignment )
              return 0;
          }
          else
          {
            v166 = (pugi::impl::`anonymous namespace'::xpath_memory_block *)off_2870858(0x1010u);
            if ( !v166 )
              goto LABEL_427;
            v166->next = alloc->_root;
            v166->capacity = 4096;
            alloc->_root = v166;
            alloc->_root_size = 40;
            p_alignment = (__int64)&v166->alignment;
          }
          v167 = v40 == 0;
          v168 = 30;
          goto LABEL_369;
        case 'p':
          v83 = (unsigned __int64)&v197[-v196];
          if ( v197 == (const pugi::char_t *)v196 || v55 != 112 )
            goto LABEL_423;
          v84 = 1;
          while ( v84 < v83 )
          {
            v58 = aPosition_0[v84] == *(_BYTE *)(v196 + v84);
            ++v84;
            if ( !v58 )
              goto LABEL_423;
          }
          if ( v83 != 8 || v40 )
            goto LABEL_423;
          v46 = this->_alloc;
          v100 = this->_alloc->_root;
          v101 = this->_alloc->_root_size;
          if ( v101 + 40 <= v100->capacity )
          {
            v46->_root_size = v101 + 40;
            p_alignment = (__int64)&v100->data[v101];
            if ( !p_alignment )
              return 0;
          }
          else
          {
            v102 = (pugi::impl::`anonymous namespace'::xpath_memory_block *)off_2870858(0x1010u);
            if ( !v102 )
              goto LABEL_330;
            v102->next = v46->_root;
            v102->capacity = 4096;
            v46->_root = v102;
            v46->_root_size = 40;
            p_alignment = (__int64)&v102->alignment;
          }
          *(_DWORD *)p_alignment = 534;
          goto LABEL_403;
        case 'r':
          v85 = (unsigned __int64)&v197[-v196];
          if ( v197 == (const pugi::char_t *)v196 || v55 != 114 )
            goto LABEL_423;
          v86 = 1;
          while ( v86 < v85 )
          {
            v58 = aRound_0[v86] == *(_BYTE *)(v196 + v86);
            ++v86;
            if ( !v58 )
              goto LABEL_423;
          }
          if ( v85 != 5 || v40 != 1 )
            goto LABEL_423;
          v93 = v195;
          alloc = this->_alloc;
          v103 = this->_alloc->_root;
          v104 = this->_alloc->_root_size;
          if ( v104 + 40 <= v103->capacity )
          {
            alloc->_root_size = v104 + 40;
            p_alignment = (__int64)&v103->data[v104];
            if ( !p_alignment )
              return 0;
          }
          else
          {
            v105 = (pugi::impl::`anonymous namespace'::xpath_memory_block *)off_2870858(0x1010u);
            if ( !v105 )
              goto LABEL_427;
            v105->next = alloc->_root;
            v105->capacity = 4096;
            alloc->_root = v105;
            alloc->_root_size = 40;
            p_alignment = (__int64)&v105->alignment;
          }
          *(_DWORD *)p_alignment = 567;
          goto LABEL_371;
        case 's':
          v87 = (unsigned __int64)&v197[-v196];
          if ( v197 == (const pugi::char_t *)v196 )
            goto LABEL_423;
          if ( v55 != 115 )
            goto LABEL_167;
          v88 = 1;
          while ( v88 < v87 )
          {
            v58 = aString[v88] == *(_BYTE *)(v196 + v88);
            ++v88;
            if ( !v58 )
            {
LABEL_167:
              v89 = v40 < 2;
              goto LABEL_168;
            }
          }
          v89 = v40 < 2;
          if ( v87 == 6 && v40 <= 1 )
          {
            v93 = v195;
            alloc = this->_alloc;
            v116 = this->_alloc->_root;
            v117 = this->_alloc->_root_size;
            if ( v117 + 40 <= v116->capacity )
            {
              alloc->_root_size = v117 + 40;
              p_alignment = (__int64)&v116->data[v117];
              if ( !p_alignment )
                return 0;
            }
            else
            {
              v118 = (pugi::impl::`anonymous namespace'::xpath_memory_block *)off_2870858(0x1010u);
              if ( !v118 )
              {
LABEL_427:
                error = alloc->_error;
                if ( !error )
                  return 0;
                goto LABEL_428;
              }
              v118->next = alloc->_root;
              v118->capacity = 4096;
              alloc->_root = v118;
              alloc->_root_size = 40;
              p_alignment = (__int64)&v118->alignment;
            }
            v167 = v40 == 0;
            v168 = 32;
LABEL_369:
            *(_BYTE *)p_alignment = v168 - v167;
            *(_WORD *)(p_alignment + 1) = 3;
LABEL_370:
            *(_BYTE *)(p_alignment + 3) = 0;
LABEL_371:
            *(_QWORD *)(p_alignment + 8) = v93;
LABEL_372:
            *(_OWORD *)(p_alignment + 16) = 0;
            return (pugi::impl::`anonymous namespace'::xpath_ast_node *)p_alignment;
          }
LABEL_168:
          if ( v55 != 115 )
          {
LABEL_267:
            v136 = v40 == 2;
LABEL_268:
            if ( v55 == 115 )
            {
              v137 = 1;
              while ( v137 < v87 )
              {
                v58 = aSubstringBefor[v137] == *(_BYTE *)(v196 + v137);
                ++v137;
                if ( !v58 )
                  goto LABEL_282;
              }
              if ( v87 != 16 || !v136 )
              {
LABEL_282:
                v142 = 1;
                while ( v142 < v87 )
                {
                  v58 = aSubstringAfter[v142] == *(_BYTE *)(v196 + v142);
                  ++v142;
                  if ( !v58 )
                    goto LABEL_332;
                }
                if ( v87 != 15 || !v136 )
                {
LABEL_332:
                  v163 = 1;
                  while ( v163 < v87 )
                  {
                    v58 = aSubstring[v163] == *(_BYTE *)(v196 + v163);
                    ++v163;
                    if ( !v58 )
                      goto LABEL_395;
                  }
                  if ( v87 == 9 && (v40 | 1) == 3 )
                  {
                    v196 = v195;
                    alloc = this->_alloc;
                    v184 = this->_alloc->_root;
                    v185 = this->_alloc->_root_size;
                    if ( v185 + 40 <= v184->capacity )
                    {
                      alloc->_root_size = v185 + 40;
                      p_alignment = (__int64)&v184->data[v185];
                      if ( !p_alignment )
                        return 0;
                    }
                    else
                    {
                      v186 = (pugi::impl::`anonymous namespace'::xpath_memory_block *)off_2870858(0x1010u);
                      if ( !v186 )
                        goto LABEL_427;
                      v186->next = alloc->_root;
                      v186->capacity = 4096;
                      alloc->_root = v186;
                      alloc->_root_size = 40;
                      p_alignment = (__int64)&v186->alignment;
                    }
                    *(_BYTE *)p_alignment = v136 ^ 0x27;
                    *(_WORD *)(p_alignment + 1) = 3;
                    *(_BYTE *)(p_alignment + 3) = 0;
                    v119 = v196;
                    goto LABEL_404;
                  }
LABEL_395:
                  v187 = 1;
                  while ( v187 < v87 )
                  {
                    v58 = aSum[v187] == *(_BYTE *)(v196 + v187);
                    ++v187;
                    if ( !v58 )
                      goto LABEL_423;
                  }
                  if ( v87 != 3 || v40 != 1 )
                    goto LABEL_423;
                  v93 = v195;
                  if ( *(_BYTE *)(v195 + 1) != 1 )
                  {
LABEL_277:
                    v16 = this->_result;
                    v17 = "Function has to be applied to node set";
                    goto LABEL_424;
                  }
                  alloc = this->_alloc;
                  v191 = this->_alloc->_root;
                  v192 = this->_alloc->_root_size;
                  if ( v192 + 40 <= v191->capacity )
                  {
                    alloc->_root_size = v192 + 40;
                    p_alignment = (__int64)&v191->data[v192];
                    if ( !p_alignment )
                      return 0;
                  }
                  else
                  {
                    v193 = (pugi::impl::`anonymous namespace'::xpath_memory_block *)off_2870858(0x1010u);
                    if ( !v193 )
                      goto LABEL_427;
                    v193->next = alloc->_root;
                    v193->capacity = 4096;
                    alloc->_root = v193;
                    alloc->_root_size = 40;
                    p_alignment = (__int64)&v193->alignment;
                  }
                  *(_DWORD *)p_alignment = 564;
                  goto LABEL_371;
                }
                v196 = v195;
                v46 = this->_alloc;
                v160 = this->_alloc->_root;
                v161 = this->_alloc->_root_size;
                if ( v161 + 40 <= v160->capacity )
                {
                  v46->_root_size = v161 + 40;
                  p_alignment = (__int64)&v160->data[v161];
                  if ( !p_alignment )
                    return 0;
                }
                else
                {
                  v162 = (pugi::impl::`anonymous namespace'::xpath_memory_block *)off_2870858(0x1010u);
                  if ( !v162 )
                    goto LABEL_330;
                  v162->next = v46->_root;
                  v162->capacity = 4096;
                  v46->_root = v162;
                  v46->_root_size = 40;
                  p_alignment = (__int64)&v162->alignment;
                }
                *(_DWORD *)p_alignment = 805;
                v119 = v196;
                goto LABEL_404;
              }
              v119 = v195;
              v46 = this->_alloc;
              v139 = this->_alloc->_root;
              v140 = this->_alloc->_root_size;
              if ( v140 + 40 <= v139->capacity )
              {
                v46->_root_size = v140 + 40;
                p_alignment = (__int64)&v139->data[v140];
                if ( !p_alignment )
                  return 0;
              }
              else
              {
                v196 = v195;
                v141 = (pugi::impl::`anonymous namespace'::xpath_memory_block *)off_2870858(0x1010u);
                if ( !v141 )
                  goto LABEL_330;
                v141->next = v46->_root;
                v141->capacity = 4096;
                v46->_root = v141;
                v46->_root_size = 40;
                p_alignment = (__int64)&v141->alignment;
                v119 = v196;
              }
              *(_DWORD *)p_alignment = 804;
              goto LABEL_404;
            }
LABEL_423:
            v16 = this->_result;
            v17 = "Unrecognized function or wrong parameter count";
LABEL_424:
            v16->error = v17;
            v16->offset = this->_lexer._cur_lexeme_pos - this->_query;
            return 0;
          }
          v90 = 1;
          while ( v90 < v87 )
          {
            v58 = aStringLength[v90] == *(_BYTE *)(v196 + v90);
            ++v90;
            if ( !v58 )
              goto LABEL_264;
          }
          if ( v87 == 13 && v89 )
          {
            v93 = v195;
            alloc = this->_alloc;
            v132 = this->_alloc->_root;
            v133 = this->_alloc->_root_size;
            if ( v133 + 40 <= v132->capacity )
            {
              alloc->_root_size = v133 + 40;
              p_alignment = (__int64)&v132->data[v133];
              if ( !p_alignment )
                return 0;
            }
            else
            {
              v134 = (pugi::impl::`anonymous namespace'::xpath_memory_block *)off_2870858(0x1010u);
              if ( !v134 )
                goto LABEL_427;
              v134->next = alloc->_root;
              v134->capacity = 4096;
              alloc->_root = v134;
              alloc->_root_size = 40;
              p_alignment = (__int64)&v134->alignment;
            }
            v172 = v40 == 0;
            v173 = 41;
LABEL_358:
            *(_BYTE *)p_alignment = v173 - v172;
            *(_WORD *)(p_alignment + 1) = 2;
            goto LABEL_370;
          }
LABEL_264:
          v135 = 1;
          while ( v135 < v87 )
          {
            v58 = aStartsWith[v135] == *(_BYTE *)(v196 + v135);
            ++v135;
            if ( !v58 )
              goto LABEL_267;
          }
          v136 = v40 == 2;
          if ( v87 != 11 || v40 != 2 )
            goto LABEL_268;
          v119 = v195;
          v46 = this->_alloc;
          v157 = this->_alloc->_root;
          v158 = this->_alloc->_root_size;
          if ( v158 + 40 <= v157->capacity )
          {
            v46->_root_size = v158 + 40;
            p_alignment = (__int64)&v157->data[v158];
            if ( !p_alignment )
              return 0;
          }
          else
          {
            v196 = v195;
            v159 = (pugi::impl::`anonymous namespace'::xpath_memory_block *)off_2870858(0x1010u);
            if ( !v159 )
              goto LABEL_330;
            v159->next = v46->_root;
            v159->capacity = 4096;
            v46->_root = v159;
            v46->_root_size = 40;
            p_alignment = (__int64)&v159->alignment;
            v119 = v196;
          }
          *(_DWORD *)p_alignment = 1058;
LABEL_404:
          *(_OWORD *)(p_alignment + 8) = v119;
          *(_QWORD *)(p_alignment + 24) = 0;
          return (pugi::impl::`anonymous namespace'::xpath_ast_node *)p_alignment;
        case 't':
          v91 = (unsigned __int64)&v197[-v196];
          if ( v197 == (const pugi::char_t *)v196 || v55 != 116 )
            goto LABEL_423;
          v92 = 1;
          while ( v92 < v91 )
          {
            v58 = aTranslate_0[v92] == *(_BYTE *)(v196 + v92);
            ++v92;
            if ( !v58 )
              goto LABEL_234;
          }
          if ( v91 == 9 && v40 == 3 )
          {
            v119 = v195;
            v46 = this->_alloc;
            v120 = this->_alloc->_root;
            v121 = this->_alloc->_root_size;
            if ( v121 + 40 <= v120->capacity )
            {
              v46->_root_size = v121 + 40;
              p_alignment = (__int64)&v120->data[v121];
              if ( !p_alignment )
                return 0;
            }
            else
            {
              v196 = v195;
              v122 = (pugi::impl::`anonymous namespace'::xpath_memory_block *)off_2870858(0x1010u);
              if ( !v122 )
                goto LABEL_330;
              v122->next = v46->_root;
              v122->capacity = 4096;
              v46->_root = v122;
              v46->_root_size = 40;
              p_alignment = (__int64)&v122->alignment;
              v119 = v196;
            }
            *(_DWORD *)p_alignment = 812;
            goto LABEL_404;
          }
LABEL_234:
          v123 = 1;
          while ( v123 < v91 )
          {
            v58 = Test[v123] == *(_BYTE *)(v196 + v123);
            ++v123;
            if ( !v58 )
              goto LABEL_423;
          }
          if ( v91 != 4 || v40 )
            goto LABEL_423;
          v46 = this->_alloc;
          v146 = this->_alloc->_root;
          v147 = this->_alloc->_root_size;
          if ( v147 + 40 <= v146->capacity )
          {
            v46->_root_size = v147 + 40;
            p_alignment = (__int64)&v146->data[v147];
            if ( !p_alignment )
              return 0;
          }
          else
          {
            v148 = (pugi::impl::`anonymous namespace'::xpath_memory_block *)off_2870858(0x1010u);
            if ( !v148 )
              goto LABEL_330;
            v148->next = v46->_root;
            v148->capacity = 4096;
            v46->_root = v148;
            v46->_root_size = 40;
            p_alignment = (__int64)&v148->alignment;
          }
          *(_DWORD *)p_alignment = 1071;
LABEL_403:
          v119 = 0;
          goto LABEL_404;
        default:
          goto LABEL_423;
      }
    default:
      v16 = this->_result;
      v17 = "Unrecognizable primary expression";
      goto LABEL_424;
  }
}


// Address: 0x253c9b0 | Name: _ZN4pugi4impl12_GLOBAL__N_112xpath_parser10parse_stepEPNS1_14xpath_ast_nodeE
pugi::impl::`anonymous namespace'::xpath_ast_node *__fastcall pugi::impl::`anonymous namespace'::xpath_parser::parse_step(
        pugi::impl::`anonymous namespace'::xpath_parser *this,
        pugi::impl::`anonymous namespace'::xpath_ast_node *set)
{
  pugi::impl::`anonymous namespace'::xpath_lexer_string *p_cur_lexeme_contents; // r14
  pugi::impl::`anonymous namespace'::xpath_ast_node *query; // r15
  pugi::impl::`anonymous namespace'::xpath_lexer *p_lexer; // rbx
  pugi::impl::`anonymous namespace'::lexeme_t cur_lexeme; // eax
  int v6; // r13d
  char v7; // bp
  pugi::xpath_parse_result *v8; // rax
  const char *v9; // rcx
  pugi::impl::`anonymous namespace'::xpath_allocator *v10; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v11; // r13
  size_t v12; // rcx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v13; // rax
  __int64 v14; // r13
  pugi::impl::`anonymous namespace'::lexeme_t v15; // eax
  pugi::impl::`anonymous namespace'::xpath_memory_block *v16; // r13
  size_t v17; // rcx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v18; // rax
  char root; // cl
  unsigned __int64 v20; // rdx
  bool v21; // zf
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // rdx
  unsigned __int64 v26; // rdx
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // rdx
  unsigned __int64 v29; // rdx
  unsigned __int64 v30; // rcx
  unsigned __int64 v31; // rcx
  unsigned __int64 v32; // rcx
  unsigned __int64 v33; // rcx
  unsigned __int64 v34; // rcx
  pugi::impl::`anonymous namespace'::lexeme_t v35; // eax
  pugi::impl::`anonymous namespace'::lexeme_t v36; // eax
  int v37; // eax
  unsigned __int64 v39; // rcx
  __int64 v40; // rsi
  pugi::impl::`anonymous namespace'::xpath_allocator *alloc; // rbx
  size_t v42; // r13
  pugi::impl::`anonymous namespace'::xpath_allocator *v43; // r15
  unsigned __int64 v44; // r14
  pugi::impl::`anonymous namespace'::xpath_memory_block *v45; // rbp
  size_t root_size; // rcx
  __int64 v47; // rcx
  pugi::impl::`anonymous namespace'::xpath_memory_block **v48; // rax
  boost::function0<void>_0 *v49; // rbp
  pugi::impl::`anonymous namespace'::xpath_memory_block *v50; // r13
  size_t v51; // rcx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v52; // rax
  pugi::impl::`anonymous namespace'::xpath_lexer *v53; // rbx
  __int64 v54; // r14
  pugi::impl::`anonymous namespace'::xpath_ast_node *v55; // rax
  pugi::impl::`anonymous namespace'::xpath_ast_node *v56; // rax
  pugi::impl::`anonymous namespace'::xpath_ast_node *v57; // r15
  pugi::impl::`anonymous namespace'::xpath_memory_block *v58; // rbp
  size_t v59; // rcx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v60; // rax
  __int64 p_alignment; // rbp
  pugi::char_t *begin; // rax
  bool *error; // rax
  pugi::impl::`anonymous namespace'::xpath_lexer *v64; // [rsp+8h] [rbp-70h]
  pugi::impl::`anonymous namespace'::xpath_parser v65; // [rsp+10h] [rbp-68h] BYREF

  query = set;
  if ( set && set->_rettype != 1 )
  {
    v8 = this->_result;
    v9 = "Step has to be applied to node set";
LABEL_120:
    v8->error = v9;
    v8->offset = this->_lexer._cur_lexeme_pos - this->_query;
    return 0;
  }
  p_lexer = &this->_lexer;
  cur_lexeme = this->_lexer._cur_lexeme;
  if ( cur_lexeme != pugi::impl::`anonymous namespace'::lexeme_t::lex_double_dot )
  {
    if ( cur_lexeme != pugi::impl::`anonymous namespace'::lexeme_t::lex_dot )
    {
      if ( cur_lexeme == pugi::impl::`anonymous namespace'::lexeme_t::lex_axis_attribute )
      {
        pugi::impl::`anonymous namespace'::xpath_lexer::next(&this->_lexer);
        cur_lexeme = this->_lexer._cur_lexeme;
        v6 = 2;
        v7 = 1;
      }
      else
      {
        v6 = 3;
        v7 = 0;
      }
      *(_OWORD *)&v65._alloc = 0;
      v64 = &this->_lexer;
      if ( cur_lexeme == pugi::impl::`anonymous namespace'::lexeme_t::lex_multiply )
      {
LABEL_139:
        pugi::impl::`anonymous namespace'::xpath_lexer::next(p_lexer);
        LOBYTE(p_cur_lexeme_contents) = 7;
      }
      else
      {
        if ( cur_lexeme != pugi::impl::`anonymous namespace'::lexeme_t::lex_string )
        {
LABEL_119:
          v8 = this->_result;
          v9 = "Unrecognized node test";
          goto LABEL_120;
        }
        p_cur_lexeme_contents = &this->_lexer._cur_lexeme_contents;
        *(pugi::impl::`anonymous namespace'::xpath_lexer_string *)&v65._alloc = this->_lexer._cur_lexeme_contents;
        pugi::impl::`anonymous namespace'::xpath_lexer::next(&this->_lexer);
        v15 = this->_lexer._cur_lexeme;
        if ( v15 == pugi::impl::`anonymous namespace'::lexeme_t::lex_double_colon )
        {
          if ( v7 )
          {
            v8 = this->_result;
            v9 = "Two axis specifiers in one step";
            goto LABEL_120;
          }
          root = (char)v65._alloc->_root;
          switch ( LOBYTE(v65._alloc->_root) )
          {
            case 'a':
              v20 = v65._lexer._cur - (const pugi::char_t *)v65._alloc;
              if ( v65._lexer._cur == (const pugi::char_t *)v65._alloc || root != 97 )
                goto LABEL_173;
              set = (pugi::impl::`anonymous namespace'::xpath_ast_node *)(&dword_0 + 1);
              while ( (unsigned __int64)set < v20 )
              {
                v21 = aAncestor[(_QWORD)set] == *((_BYTE *)&v65._alloc->_root + (unsigned __int64)set);
                p_lexer = &this->_lexer;
                set = (pugi::impl::`anonymous namespace'::xpath_ast_node *)((char *)set + 1);
                if ( !v21 )
                  goto LABEL_78;
              }
              v6 = 0;
              if ( v20 == 8 )
                goto LABEL_112;
LABEL_78:
              set = (pugi::impl::`anonymous namespace'::xpath_ast_node *)(&dword_0 + 1);
              while ( (unsigned __int64)set < v20 )
              {
                v21 = aAncestorOrSelf[(_QWORD)set] == *((_BYTE *)&v65._alloc->_root + (unsigned __int64)set);
                p_lexer = &this->_lexer;
                set = (pugi::impl::`anonymous namespace'::xpath_ast_node *)((char *)set + 1);
                if ( !v21 )
                  goto LABEL_98;
              }
              v6 = 1;
              if ( v20 == 16 )
                goto LABEL_112;
LABEL_98:
              v33 = 1;
              set = (pugi::impl::`anonymous namespace'::xpath_ast_node *)"attribute";
              while ( v33 < v20 )
              {
                v21 = aAttribute[v33] == *((_BYTE *)&v65._alloc->_root + v33);
                ++v33;
                if ( !v21 )
                  goto LABEL_173;
              }
              v6 = 2;
              p_lexer = &this->_lexer;
              if ( v20 == 9 )
                goto LABEL_112;
              goto LABEL_173;
            case 'c':
              v22 = v65._lexer._cur - (const pugi::char_t *)v65._alloc;
              if ( v65._lexer._cur == (const pugi::char_t *)v65._alloc || root != 99 )
                goto LABEL_173;
              v23 = 1;
              set = (pugi::impl::`anonymous namespace'::xpath_ast_node *)"child";
              while ( v23 < v22 )
              {
                v21 = aChild[v23] == *((_BYTE *)&v65._alloc->_root + v23);
                p_lexer = &this->_lexer;
                ++v23;
                if ( !v21 )
                  goto LABEL_173;
              }
              v6 = 3;
              if ( v22 != 5 )
                goto LABEL_173;
              goto LABEL_112;
            case 'd':
              v24 = v65._lexer._cur - (const pugi::char_t *)v65._alloc;
              if ( v65._lexer._cur == (const pugi::char_t *)v65._alloc || root != 100 )
                goto LABEL_173;
              set = (pugi::impl::`anonymous namespace'::xpath_ast_node *)(&dword_0 + 1);
              while ( (unsigned __int64)set < v24 )
              {
                v21 = aDescendant[(_QWORD)set] == *((_BYTE *)&v65._alloc->_root + (unsigned __int64)set);
                p_lexer = &this->_lexer;
                set = (pugi::impl::`anonymous namespace'::xpath_ast_node *)((char *)set + 1);
                if ( !v21 )
                  goto LABEL_83;
              }
              v6 = 4;
              if ( v24 == 10 )
                goto LABEL_112;
LABEL_83:
              v31 = 1;
              set = (pugi::impl::`anonymous namespace'::xpath_ast_node *)"descendant-or-self";
              while ( v31 < v24 )
              {
                v21 = aDescendantOrSe[v31] == *((_BYTE *)&v65._alloc->_root + v31);
                p_lexer = &this->_lexer;
                ++v31;
                if ( !v21 )
                  goto LABEL_173;
              }
              v6 = 5;
              if ( v24 != 18 )
                goto LABEL_173;
              goto LABEL_112;
            case 'f':
              v25 = v65._lexer._cur - (const pugi::char_t *)v65._alloc;
              if ( v65._lexer._cur == (const pugi::char_t *)v65._alloc || root != 102 )
                goto LABEL_173;
              set = (pugi::impl::`anonymous namespace'::xpath_ast_node *)(&dword_0 + 1);
              while ( (unsigned __int64)set < v25 )
              {
                v21 = aFollowing[(_QWORD)set] == *((_BYTE *)&v65._alloc->_root + (unsigned __int64)set);
                p_lexer = &this->_lexer;
                set = (pugi::impl::`anonymous namespace'::xpath_ast_node *)((char *)set + 1);
                if ( !v21 )
                  goto LABEL_88;
              }
              v6 = 6;
              if ( v25 == 9 )
                goto LABEL_112;
LABEL_88:
              v32 = 1;
              set = (pugi::impl::`anonymous namespace'::xpath_ast_node *)"following-sibling";
              while ( v32 < v25 )
              {
                v21 = aFollowingSibli[v32] == *((_BYTE *)&v65._alloc->_root + v32);
                p_lexer = &this->_lexer;
                ++v32;
                if ( !v21 )
                  goto LABEL_173;
              }
              v6 = 7;
              if ( v25 == 17 )
                goto LABEL_112;
              goto LABEL_173;
            case 'n':
              v26 = v65._lexer._cur - (const pugi::char_t *)v65._alloc;
              if ( v65._lexer._cur == (const pugi::char_t *)v65._alloc || root != 110 )
                goto LABEL_173;
              v27 = 1;
              set = (pugi::impl::`anonymous namespace'::xpath_ast_node *)"namespace";
              while ( v27 < v26 )
              {
                v21 = aNamespace[v27] == *((_BYTE *)&v65._alloc->_root + v27);
                p_lexer = &this->_lexer;
                ++v27;
                if ( !v21 )
                  goto LABEL_173;
              }
              v6 = 8;
              if ( v26 != 9 )
                goto LABEL_173;
              goto LABEL_112;
            case 'p':
              v28 = v65._lexer._cur - (const pugi::char_t *)v65._alloc;
              if ( v65._lexer._cur == (const pugi::char_t *)v65._alloc || root != 112 )
                goto LABEL_173;
              set = (pugi::impl::`anonymous namespace'::xpath_ast_node *)(&dword_0 + 1);
              while ( (unsigned __int64)set < v28 )
              {
                v21 = aParent_0[(_QWORD)set] == *((_BYTE *)&v65._alloc->_root + (unsigned __int64)set);
                p_lexer = &this->_lexer;
                set = (pugi::impl::`anonymous namespace'::xpath_ast_node *)((char *)set + 1);
                if ( !v21 )
                  goto LABEL_93;
              }
              v6 = 9;
              if ( v28 == 6 )
                goto LABEL_112;
LABEL_93:
              set = (pugi::impl::`anonymous namespace'::xpath_ast_node *)(&dword_0 + 1);
              while ( (unsigned __int64)set < v28 )
              {
                v21 = aPreceding[(_QWORD)set] == *((_BYTE *)&v65._alloc->_root + (unsigned __int64)set);
                p_lexer = &this->_lexer;
                set = (pugi::impl::`anonymous namespace'::xpath_ast_node *)((char *)set + 1);
                if ( !v21 )
                  goto LABEL_107;
              }
              v6 = 10;
              if ( v28 == 9 )
                goto LABEL_112;
LABEL_107:
              v34 = 1;
              set = (pugi::impl::`anonymous namespace'::xpath_ast_node *)&stru_4246C5;
              while ( v34 < v28 )
              {
                v21 = *((_BYTE *)&stru_4246C5.begin + v34) == *((_BYTE *)&v65._alloc->_root + v34);
                p_lexer = &this->_lexer;
                ++v34;
                if ( !v21 )
                  goto LABEL_173;
              }
              v6 = 11;
              if ( v28 == 17 )
                goto LABEL_112;
              goto LABEL_173;
            case 's':
              v29 = v65._lexer._cur - (const pugi::char_t *)v65._alloc;
              if ( v65._lexer._cur == (const pugi::char_t *)v65._alloc || root != 115 )
                goto LABEL_173;
              v30 = 1;
              set = (pugi::impl::`anonymous namespace'::xpath_ast_node *)"self";
              break;
            default:
              goto LABEL_173;
          }
          while ( v30 < v29 )
          {
            v21 = aSelf[v30] == *((_BYTE *)&v65._alloc->_root + v30);
            p_lexer = &this->_lexer;
            ++v30;
            if ( !v21 )
              goto LABEL_173;
          }
          v6 = 12;
          if ( v29 != 4 )
          {
LABEL_173:
            v8 = this->_result;
            v9 = "Unknown axis";
            goto LABEL_120;
          }
LABEL_112:
          pugi::impl::`anonymous namespace'::xpath_lexer::next(p_lexer);
          v35 = this->_lexer._cur_lexeme;
          if ( v35 == pugi::impl::`anonymous namespace'::lexeme_t::lex_multiply )
          {
            *(_OWORD *)&v65._alloc = 0;
            goto LABEL_139;
          }
          if ( v35 != pugi::impl::`anonymous namespace'::lexeme_t::lex_string )
            goto LABEL_119;
          *(pugi::impl::`anonymous namespace'::xpath_lexer_string *)&v65._alloc = *p_cur_lexeme_contents;
          pugi::impl::`anonymous namespace'::xpath_lexer::next(p_lexer);
          v15 = this->_lexer._cur_lexeme;
        }
        if ( v15 == pugi::impl::`anonymous namespace'::lexeme_t::lex_open_brace )
        {
          pugi::impl::`anonymous namespace'::xpath_lexer::next(p_lexer);
          v36 = this->_lexer._cur_lexeme;
          if ( v36 != pugi::impl::`anonymous namespace'::lexeme_t::lex_close_brace )
          {
            v39 = v65._lexer._cur - (const pugi::char_t *)v65._alloc;
            if ( v65._lexer._cur != (const pugi::char_t *)v65._alloc )
            {
              v40 = 0;
              while ( aProcessingInst[v40] == *((_BYTE *)&v65._alloc->_root + v40) )
              {
                if ( ++v40 >= v39 )
                {
                  if ( v39 != 22 )
                    break;
                  if ( v36 == pugi::impl::`anonymous namespace'::lexeme_t::lex_quoted_string )
                  {
                    *(pugi::impl::`anonymous namespace'::xpath_lexer_string *)&v65._alloc = *p_cur_lexeme_contents;
                    pugi::impl::`anonymous namespace'::xpath_lexer::next(v64);
                    if ( this->_lexer._cur_lexeme == pugi::impl::`anonymous namespace'::lexeme_t::lex_close_brace )
                    {
                      pugi::impl::`anonymous namespace'::xpath_lexer::next(v64);
                      LOBYTE(p_cur_lexeme_contents) = 6;
                      goto LABEL_140;
                    }
                    v8 = this->_result;
                    v9 = "Unmatched brace near processing-instruction()";
                  }
                  else
                  {
                    v8 = this->_result;
                    v9 = "Only literals are allowed as arguments to processing-instruction()";
                  }
                  goto LABEL_120;
                }
              }
            }
            v8 = this->_result;
            v9 = "Unmatched brace near node type test";
            goto LABEL_120;
          }
          pugi::impl::`anonymous namespace'::xpath_lexer::next(p_lexer);
          v37 = pugi::impl::`anonymous namespace'::xpath_parser::parse_node_test_type(
                  &v65,
                  (const pugi::impl::`anonymous namespace'::xpath_lexer_string *)set);
          if ( !v37 )
          {
            v8 = this->_result;
            v9 = "Unrecognized node type";
            goto LABEL_120;
          }
          LODWORD(p_cur_lexeme_contents) = v37;
          *(_OWORD *)&v65._alloc = 0;
        }
        else
        {
          LOBYTE(p_cur_lexeme_contents) = 1;
          if ( v65._lexer._cur - (const pugi::char_t *)v65._alloc >= 3
            && *((_BYTE *)v65._lexer._cur - 2) == 58
            && *((_BYTE *)v65._lexer._cur - 1) == 42 )
          {
            --v65._lexer._cur;
            LOBYTE(p_cur_lexeme_contents) = 8;
          }
        }
      }
LABEL_140:
      LODWORD(v65._lexer._cur_lexeme_contents.begin) = v6;
      alloc = v65._alloc;
      if ( v65._alloc )
      {
        HIDWORD(v65._lexer._cur_lexeme_contents.end) = (_DWORD)p_cur_lexeme_contents;
        v65._query = &query->_type;
        v42 = v65._lexer._cur - (const pugi::char_t *)v65._alloc;
        v43 = this->_alloc;
        v44 = (v65._lexer._cur - (const pugi::char_t *)v65._alloc + 8) & 0xFFFFFFFFFFFFFFF8LL;
        v45 = this->_alloc->_root;
        root_size = this->_alloc->_root_size;
        if ( v44 + root_size <= v45->capacity )
        {
          v43->_root_size = v44 + root_size;
          v49 = (boost::function0<void>_0 *)&v45->data[root_size];
          if ( !v49 )
            return 0;
        }
        else
        {
          v47 = 4096;
          if ( v44 + 1024 > 0x1000 )
            v47 = v44 + 1024;
          *(_QWORD *)&v65._lexer._cur_lexeme = v47;
          v48 = (pugi::impl::`anonymous namespace'::xpath_memory_block **)off_2870858(v47 + 16);
          if ( !v48 )
          {
            error = v43->_error;
            if ( !error )
              return 0;
LABEL_169:
            *error = 1;
            return 0;
          }
          *v48 = v43->_root;
          v48[1] = *(pugi::impl::`anonymous namespace'::xpath_memory_block **)&v65._lexer._cur_lexeme;
          v43->_root = (pugi::impl::`anonymous namespace'::xpath_memory_block *)v48;
          v43->_root_size = v44;
          v49 = (boost::function0<void>_0 *)(v48 + 2);
        }
        memcpy(v49, alloc, v42);
        *((_BYTE *)&v49->vtable + v42) = 0;
        query = (pugi::impl::`anonymous namespace'::xpath_ast_node *)v65._query;
        LOBYTE(p_cur_lexeme_contents) = BYTE4(v65._lexer._cur_lexeme_contents.end);
      }
      else
      {
        v49 = (boost::function0<void>_0 *)&uri_string;
      }
      v10 = this->_alloc;
      v50 = this->_alloc->_root;
      v51 = this->_alloc->_root_size;
      if ( v51 + 40 <= v50->capacity )
      {
        v10->_root_size = v51 + 40;
        v14 = (__int64)&v50->data[v51];
        if ( !v14 )
          return 0;
LABEL_153:
        *(_WORD *)v14 = 312;
        *(_BYTE *)(v14 + 2) = v65._lexer._cur_lexeme_contents.begin;
        *(_BYTE *)(v14 + 3) = (_BYTE)p_cur_lexeme_contents;
        *(_QWORD *)(v14 + 8) = query;
        *(_OWORD *)(v14 + 16) = 0;
        *(_QWORD *)(v14 + 32) = v49;
        v53 = &this->_lexer;
        if ( this->_lexer._cur_lexeme != pugi::impl::`anonymous namespace'::lexeme_t::lex_open_square_brace )
          return (pugi::impl::`anonymous namespace'::xpath_ast_node *)v14;
        v65._lexer._cur_lexeme_contents.begin = (const pugi::char_t *)(v14 + 16);
        v54 = 0;
        while ( 1 )
        {
          pugi::impl::`anonymous namespace'::xpath_lexer::next(v53);
          v55 = pugi::impl::`anonymous namespace'::xpath_parser::parse_path_or_unary_expression(this);
          if ( !v55 )
            return 0;
          v56 = pugi::impl::`anonymous namespace'::xpath_parser::parse_expression_rec(this, v55, 0);
          if ( !v56 )
            return 0;
          v57 = v56;
          v10 = this->_alloc;
          v58 = this->_alloc->_root;
          v59 = this->_alloc->_root_size;
          if ( v59 + 40 <= v58->capacity )
          {
            v10->_root_size = v59 + 40;
            p_alignment = (__int64)&v58->data[v59];
            if ( !p_alignment )
              return 0;
          }
          else
          {
            v60 = (pugi::impl::`anonymous namespace'::xpath_memory_block *)off_2870858(0x1010u);
            if ( !v60 )
              goto LABEL_166;
            v60->next = v10->_root;
            v60->capacity = 4096;
            v10->_root = v60;
            v10->_root_size = 40;
            p_alignment = (__int64)&v60->alignment;
          }
          *(_DWORD *)p_alignment = 272;
          *(_QWORD *)(p_alignment + 8) = 0;
          *(_QWORD *)(p_alignment + 16) = v57;
          *(_QWORD *)(p_alignment + 24) = 0;
          if ( this->_lexer._cur_lexeme != pugi::impl::`anonymous namespace'::lexeme_t::lex_close_square_brace )
          {
            v8 = this->_result;
            v9 = "Expected ']' to match an opening '['";
            goto LABEL_120;
          }
          v53 = &this->_lexer;
          pugi::impl::`anonymous namespace'::xpath_lexer::next(v64);
          begin = (pugi::char_t *)(v54 + 24);
          if ( !v54 )
            begin = (pugi::char_t *)v65._lexer._cur_lexeme_contents.begin;
          *(_QWORD *)begin = p_alignment;
          v54 = p_alignment;
          if ( this->_lexer._cur_lexeme != pugi::impl::`anonymous namespace'::lexeme_t::lex_open_square_brace )
            return (pugi::impl::`anonymous namespace'::xpath_ast_node *)v14;
        }
      }
      v52 = (pugi::impl::`anonymous namespace'::xpath_memory_block *)off_2870858(0x1010u);
      if ( v52 )
      {
        v52->next = v10->_root;
        v52->capacity = 4096;
        v10->_root = v52;
        v10->_root_size = 40;
        v14 = (__int64)&v52->alignment;
        goto LABEL_153;
      }
LABEL_166:
      error = v10->_error;
      if ( !error )
        return 0;
      goto LABEL_169;
    }
    pugi::impl::`anonymous namespace'::xpath_lexer::next(&this->_lexer);
    if ( this->_lexer._cur_lexeme == pugi::impl::`anonymous namespace'::lexeme_t::lex_open_square_brace )
      goto LABEL_13;
    v10 = this->_alloc;
    v16 = this->_alloc->_root;
    v17 = this->_alloc->_root_size;
    if ( v17 + 40 > v16->capacity )
    {
      v18 = (pugi::impl::`anonymous namespace'::xpath_memory_block *)off_2870858(0x1010u);
      if ( !v18 )
        goto LABEL_166;
      v18->next = v10->_root;
      v18->capacity = 4096;
      v10->_root = v18;
      v10->_root_size = 40;
      v14 = (__int64)&v18->alignment;
      goto LABEL_26;
    }
    v10->_root_size = v17 + 40;
    v14 = (__int64)&v16->data[v17];
    if ( v14 )
    {
LABEL_26:
      *(_DWORD *)v14 = 34341176;
      goto LABEL_27;
    }
    return 0;
  }
  pugi::impl::`anonymous namespace'::xpath_lexer::next(&this->_lexer);
  if ( this->_lexer._cur_lexeme == pugi::impl::`anonymous namespace'::lexeme_t::lex_open_square_brace )
  {
LABEL_13:
    v8 = this->_result;
    v9 = "Predicates are not allowed after an abbreviated step";
    goto LABEL_120;
  }
  v10 = this->_alloc;
  v11 = this->_alloc->_root;
  v12 = this->_alloc->_root_size;
  if ( v12 + 40 <= v11->capacity )
  {
    v10->_root_size = v12 + 40;
    v14 = (__int64)&v11->data[v12];
    if ( !v14 )
      return 0;
  }
  else
  {
    v13 = (pugi::impl::`anonymous namespace'::xpath_memory_block *)off_2870858(0x1010u);
    if ( !v13 )
      goto LABEL_166;
    v13->next = v10->_root;
    v13->capacity = 4096;
    v10->_root = v13;
    v10->_root_size = 40;
    v14 = (__int64)&v13->alignment;
  }
  *(_DWORD *)v14 = 34144568;
LABEL_27:
  *(_QWORD *)(v14 + 8) = set;
  *(_OWORD *)(v14 + 16) = 0;
  *(_QWORD *)(v14 + 32) = 0;
  return (pugi::impl::`anonymous namespace'::xpath_ast_node *)v14;
}


// Address: 0x253d3e0 | Name: _ZN4pugi4impl12_GLOBAL__N_112xpath_parser11binary_op_t5parseERNS1_11xpath_lexerE
pugi::impl::`anonymous namespace'::xpath_parser::binary_op_t __fastcall pugi::impl::`anonymous namespace'::xpath_parser::binary_op_t::parse(
        pugi::impl::`anonymous namespace'::xpath_lexer *lexer)
{
  __int64 v2; // r8
  const pugi::char_t *begin; // r8
  const pugi::char_t *v4; // rcx
  __int64 v5; // rsi
  __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // rax
  pugi::impl::`anonymous namespace'::xpath_parser::binary_op_t result; // 0:rax.12

  *(_QWORD *)&result.asttype = 0x400000000LL;
  result.precedence = 3;
  v2 = 3;
  switch ( lexer->_cur_lexeme )
  {
    case pugi::impl::`anonymous namespace'::lexeme_t::lex_equal:
      goto LABEL_11;
    case pugi::impl::`anonymous namespace'::lexeme_t::lex_not_equal:
      *(_QWORD *)&result.asttype = 0x400000004LL;
      return result;
    case pugi::impl::`anonymous namespace'::lexeme_t::lex_less:
      result.precedence = 4;
      *(_QWORD *)&result.asttype = 0x400000005LL;
      return result;
    case pugi::impl::`anonymous namespace'::lexeme_t::lex_greater:
      result.precedence = 4;
      *(_QWORD *)&result.asttype = 0x400000006LL;
      return result;
    case pugi::impl::`anonymous namespace'::lexeme_t::lex_less_or_equal:
      result.precedence = 4;
      *(_QWORD *)&result.asttype = 0x400000007LL;
      return result;
    case pugi::impl::`anonymous namespace'::lexeme_t::lex_greater_or_equal:
      result.precedence = 4;
      *(_QWORD *)&result.asttype = 0x400000008LL;
      return result;
    case pugi::impl::`anonymous namespace'::lexeme_t::lex_plus:
      result.precedence = 5;
      *(_QWORD *)&result.asttype = 0x200000009LL;
      return result;
    case pugi::impl::`anonymous namespace'::lexeme_t::lex_minus:
      result.precedence = 5;
      *(_QWORD *)&result.asttype = 0x20000000ALL;
      return result;
    case pugi::impl::`anonymous namespace'::lexeme_t::lex_multiply:
      result.precedence = 6;
      *(_QWORD *)&result.asttype = 0x20000000BLL;
      return result;
    case pugi::impl::`anonymous namespace'::lexeme_t::lex_union:
      *(_QWORD *)&result.asttype = 0x100000000LL;
      result.precedence = 7;
      v2 = 15;
LABEL_11:
      *(_QWORD *)&result.asttype |= v2;
      return result;
    case pugi::impl::`anonymous namespace'::lexeme_t::lex_string:
      begin = lexer->_cur_lexeme_contents.begin;
      v4 = (const pugi::char_t *)(lexer->_cur_lexeme_contents.end - begin);
      if ( !v4 )
        goto LABEL_33;
      v5 = 0;
      break;
    default:
      goto LABEL_33;
  }
  while ( aOr[v5] == begin[v5] )
  {
    if ( ++v5 >= (unsigned __int64)v4 )
    {
      if ( v4 == (_BYTE *)&dword_0 + 2 )
      {
        result.precedence = 1;
        *(_QWORD *)&result.asttype = 0x400000001LL;
        return result;
      }
      break;
    }
  }
  v6 = 0;
  while ( aAnd_0[v6] == begin[v6] )
  {
    if ( ++v6 >= (unsigned __int64)v4 )
    {
      if ( v4 == (_BYTE *)&dword_0 + 3 )
      {
        result.precedence = 2;
        *(_QWORD *)&result.asttype = 0x400000002LL;
        return result;
      }
      break;
    }
  }
  v7 = 0;
  while ( aDiv_0[v7] == begin[v7] )
  {
    if ( ++v7 >= (unsigned __int64)v4 )
    {
      if ( v4 == (_BYTE *)&dword_0 + 3 )
      {
        result.precedence = 6;
        *(_QWORD *)&result.asttype = 0x20000000CLL;
        return result;
      }
      break;
    }
  }
  v8 = 0;
  while ( aMod_2[v8] == begin[v8] )
  {
    if ( ++v8 >= (unsigned __int64)v4 )
    {
      if ( v4 == (_BYTE *)&dword_0 + 3 )
      {
        result.precedence = 6;
        *(_QWORD *)&result.asttype = 0x20000000DLL;
        return result;
      }
      break;
    }
  }
LABEL_33:
  result.precedence = 0;
  *(_QWORD *)&result.asttype = 0;
  return result;
}


// Address: 0x253d5e0 | Name: _ZNK4pugi4impl12_GLOBAL__N_114xpath_ast_node14is_posinv_exprEv
bool __fastcall pugi::impl::`anonymous namespace'::xpath_ast_node::is_posinv_expr(
        const pugi::impl::`anonymous namespace'::xpath_ast_node *this)
{
  unsigned __int64 v2; // rcx
  __int64 v3; // rax
  pugi::impl::`anonymous namespace'::xpath_ast_node *left; // rdi
  pugi::impl::`anonymous namespace'::xpath_ast_node *right; // rbx
  char v6; // bp
  _BOOL8 v7; // rax

  v2 = (unsigned int)(this->_type - 16);
  if ( (unsigned int)v2 < 0x2A )
  {
    v3 = 0x3000000007FLL;
    if ( _bittest64(&v3, v2) )
      return (0x3000000001FuLL >> (this->_type - 16)) & 1;
  }
  left = this->_left;
  if ( !left || pugi::impl::`anonymous namespace'::xpath_ast_node::is_posinv_expr(left) )
  {
    right = this->_right;
    v6 = 1;
    if ( !right )
      goto LABEL_10;
    while ( pugi::impl::`anonymous namespace'::xpath_ast_node::is_posinv_expr(right) )
    {
      right = right->_next;
      if ( !right )
        goto LABEL_10;
    }
  }
  v6 = 0;
LABEL_10:
  LOBYTE(v7) = v6;
  return v7;
}


// Address: 0x253d670 | Name: _ZN4pugi4impl12_GLOBAL__N_114xpath_ast_node11compare_relINS1_4lessEEEbPS2_S5_RKNS1_13xpath_contextERKNS1_11xpath_stackERKT_
__int64 __fastcall pugi::impl::`anonymous namespace'::xpath_ast_node::compare_rel<pugi::impl::`anonymous namespace'::less>(
        pugi::impl::`anonymous namespace'::xpath_ast_node *lhs,
        pugi::impl::`anonymous namespace'::xpath_ast_node *rhs,
        const pugi::impl::`anonymous namespace'::xpath_context *c,
        const pugi::impl::`anonymous namespace'::xpath_stack *stack,
        const pugi::impl::`anonymous namespace'::less *comp)
{
  pugi::xpath_node *begin; // r15
  char rettype; // dl
  char v9; // cl
  pugi::xpath_node *v10; // rax
  pugi::impl::`anonymous namespace'::xpath_allocator *v11; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v12; // rbp
  size_t v13; // r12
  const pugi::char_t *buffer; // rcx
  __int64 v15; // rdx
  const pugi::char_t *v16; // rax
  __int64 v17; // rsi
  __int64 v18; // rcx
  double v19; // xmm0_8
  __int64 v20; // rcx
  unsigned __int8 *v21; // rax
  pugi::xpath_node *v22; // rbp
  pugi::impl::`anonymous namespace'::xpath_allocator *v23; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v24; // r12
  size_t v25; // r13
  const pugi::char_t *v26; // rcx
  __int64 v27; // rdx
  const pugi::char_t *v28; // rax
  __int64 v29; // rsi
  __int64 v30; // rcx
  double v31; // xmm0_8
  __int64 v32; // rcx
  unsigned __int8 *v33; // rax
  pugi::impl::`anonymous namespace'::xpath_memory_block *v34; // r14
  pugi::impl::`anonymous namespace'::xpath_memory_block *v35; // rdi
  int v36; // r13d
  pugi::impl::`anonymous namespace'::xpath_memory_block *v37; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v38; // rdi
  pugi::impl::`anonymous namespace'::xpath_allocator *v39; // r12
  pugi::impl::`anonymous namespace'::xpath_allocator *v40; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v41; // r14
  size_t v42; // rbp
  unsigned __int8 *v43; // rcx
  __int64 v44; // rdx
  unsigned __int8 *v45; // rax
  __int64 v46; // rsi
  __int64 v47; // rcx
  double v48; // xmm0_8
  __int64 v49; // rcx
  unsigned __int8 *v50; // rax
  pugi::impl::`anonymous namespace'::xpath_memory_block *v51; // r13
  pugi::impl::`anonymous namespace'::xpath_memory_block *v52; // rdi
  pugi::impl::`anonymous namespace'::xpath_allocator *v53; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v54; // r14
  size_t v55; // rbp
  unsigned __int8 *v56; // rcx
  __int64 v57; // rdx
  unsigned __int8 *v58; // rax
  __int64 v59; // rsi
  __int64 v60; // rcx
  double v61; // xmm0_8
  __int64 v62; // rcx
  unsigned __int8 *v63; // rax
  pugi::impl::`anonymous namespace'::xpath_memory_block *v64; // r13
  pugi::impl::`anonymous namespace'::xpath_memory_block *v65; // rdi
  pugi::impl::`anonymous namespace'::xpath_memory_block *v66; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v67; // rdi
  pugi::impl::`anonymous namespace'::xpath_memory_block *v68; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v69; // rbp
  pugi::impl::`anonymous namespace'::xpath_memory_block *v70; // rdi
  pugi::impl::`anonymous namespace'::xpath_memory_block *v71; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v72; // rdi
  size_t v74; // [rsp+0h] [rbp-D8h]
  pugi::impl::`anonymous namespace'::xpath_allocator *v75; // [rsp+8h] [rbp-D0h]
  pugi::impl::`anonymous namespace'::xpath_memory_block *root; // [rsp+8h] [rbp-D0h]
  pugi::impl::`anonymous namespace'::xpath_memory_block *v77; // [rsp+8h] [rbp-D0h]
  pugi::impl::`anonymous namespace'::xpath_memory_block *v78; // [rsp+10h] [rbp-C8h]
  size_t root_size; // [rsp+10h] [rbp-C8h]
  double v80; // [rsp+18h] [rbp-C0h]
  double v81; // [rsp+20h] [rbp-B8h]
  double v82; // [rsp+20h] [rbp-B8h]
  double v83; // [rsp+20h] [rbp-B8h]
  const pugi::impl::`anonymous namespace'::xpath_stack *v84; // [rsp+28h] [rbp-B0h]
  pugi::impl::`anonymous namespace'::xpath_allocator *v85; // [rsp+30h] [rbp-A8h]
  size_t v86; // [rsp+38h] [rbp-A0h]
  pugi::impl::`anonymous namespace'::xpath_memory_block *v87; // [rsp+40h] [rbp-98h]
  pugi::impl::`anonymous namespace'::xpath_node_set_raw v88; // [rsp+48h] [rbp-90h] BYREF
  pugi::xpath_node *v89; // [rsp+68h] [rbp-70h]
  pugi::impl::`anonymous namespace'::xpath_node_set_raw v90; // [rsp+70h] [rbp-68h] BYREF
  pugi::impl::`anonymous namespace'::xpath_string v91; // [rsp+90h] [rbp-48h] BYREF

  rettype = lhs->_rettype;
  v9 = rhs->_rettype;
  if ( rettype != 1 && v9 != 1 )
  {
    v80 = pugi::impl::`anonymous namespace'::xpath_ast_node::eval_number(lhs, c, stack);
    LOBYTE(begin) = pugi::impl::`anonymous namespace'::xpath_ast_node::eval_number(rhs, c, stack) > v80;
    return (unsigned int)begin;
  }
  v84 = stack;
  if ( rettype != 1 || v9 != 1 )
  {
    if ( rettype != 1 && v9 == 1 )
    {
      v39 = stack->result;
      root = stack->result->_root;
      root_size = stack->result->_root_size;
      v82 = pugi::impl::`anonymous namespace'::xpath_ast_node::eval_number(lhs, c, stack);
      pugi::impl::`anonymous namespace'::xpath_ast_node::eval_node_set(
        &v88,
        rhs,
        c,
        stack,
        pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all);
      begin = v88._begin;
      if ( v88._begin != v88._end )
      {
        while ( 1 )
        {
          v40 = stack->result;
          v41 = stack->result->_root;
          v42 = v40->_root_size;
          pugi::impl::`anonymous namespace'::string_value(
            (pugi::impl::`anonymous namespace'::xpath_string *)&v90,
            begin,
            v40);
          v43 = *(unsigned __int8 **)&v90._type;
          do
            v44 = *v43++;
          while ( (a7_0[v44] & 8) != 0 );
          v45 = v43 - 1;
          v46 = 0;
          if ( (_BYTE)v44 == 45 )
            v45 = v43;
          LOBYTE(v46) = (_BYTE)v44 != 45;
          v47 = v43[-v46];
          v48 = NAN;
          if ( v47 )
            break;
LABEL_76:
          v51 = v40->_root;
          while ( v51 != v41 )
          {
            v52 = v51;
            v51 = v51->next;
            off_2870850(v52);
          }
          v40->_root = v41;
          v40->_root_size = v42;
          if ( v48 > v82 )
          {
            LOBYTE(begin) = 1;
            goto LABEL_115;
          }
          ++begin;
          stack = v84;
          if ( begin == v88._end )
          {
            LODWORD(begin) = 0;
            goto LABEL_115;
          }
        }
        if ( (unsigned __int64)(v47 - 48) > 9 )
        {
          v48 = NAN;
          if ( (_BYTE)v47 != 46 )
            goto LABEL_76;
          v48 = NAN;
          if ( (unsigned __int64)v45[1] - 48 >= 0xA )
            goto LABEL_76;
        }
        else
        {
          do
            v49 = *++v45;
          while ( (unsigned __int64)(v49 - 48) < 0xA );
          if ( (_BYTE)v49 != 46 )
            goto LABEL_71;
        }
        do
          v49 = *++v45;
        while ( (unsigned __int64)(v49 - 48) < 0xA );
LABEL_71:
        if ( (a7_0[(unsigned __int8)v49] & 8) != 0 )
        {
          v50 = v45 + 1;
          do
            v49 = *v50++;
          while ( (a7_0[v49] & 8) != 0 );
        }
        v48 = NAN;
        if ( !(_BYTE)v49 )
          v48 = strtod(*(const char **)&v90._type, 0);
        goto LABEL_76;
      }
      LODWORD(begin) = 0;
LABEL_115:
      v68 = v39->_root;
      v69 = root;
      while ( v68 != root )
      {
        v70 = v68;
        v68 = v68->next;
        off_2870850(v70);
      }
LABEL_123:
      v39->_root = v69;
      v39->_root_size = root_size;
      return (unsigned int)begin;
    }
    LODWORD(begin) = 0;
    if ( rettype != 1 || v9 == 1 )
      return (unsigned int)begin;
    v39 = stack->result;
    v77 = stack->result->_root;
    root_size = stack->result->_root_size;
    pugi::impl::`anonymous namespace'::xpath_ast_node::eval_node_set(
      &v88,
      lhs,
      c,
      stack,
      pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all);
    v83 = pugi::impl::`anonymous namespace'::xpath_ast_node::eval_number(rhs, c, stack);
    begin = v88._begin;
    if ( v88._begin == v88._end )
    {
      LODWORD(begin) = 0;
LABEL_120:
      v71 = v39->_root;
      v69 = v77;
      while ( v71 != v77 )
      {
        v72 = v71;
        v71 = v71->next;
        off_2870850(v72);
      }
      goto LABEL_123;
    }
    while ( 1 )
    {
      v53 = stack->result;
      v54 = stack->result->_root;
      v55 = v53->_root_size;
      pugi::impl::`anonymous namespace'::string_value(
        (pugi::impl::`anonymous namespace'::xpath_string *)&v90,
        begin,
        v53);
      v56 = *(unsigned __int8 **)&v90._type;
      do
        v57 = *v56++;
      while ( (a7_0[v57] & 8) != 0 );
      v58 = v56 - 1;
      v59 = 0;
      if ( (_BYTE)v57 == 45 )
        v58 = v56;
      LOBYTE(v59) = (_BYTE)v57 != 45;
      v60 = v56[-v59];
      v61 = NAN;
      if ( v60 )
        break;
LABEL_102:
      v64 = v53->_root;
      while ( v64 != v54 )
      {
        v65 = v64;
        v64 = v64->next;
        off_2870850(v65);
      }
      v53->_root = v54;
      v53->_root_size = v55;
      if ( v83 > v61 )
      {
        LOBYTE(begin) = 1;
        goto LABEL_120;
      }
      ++begin;
      stack = v84;
      if ( begin == v88._end )
      {
        LODWORD(begin) = 0;
        goto LABEL_120;
      }
    }
    if ( (unsigned __int64)(v60 - 48) > 9 )
    {
      v61 = NAN;
      if ( (_BYTE)v60 != 46 )
        goto LABEL_102;
      v61 = NAN;
      if ( (unsigned __int64)v58[1] - 48 >= 0xA )
        goto LABEL_102;
    }
    else
    {
      do
        v62 = *++v58;
      while ( (unsigned __int64)(v62 - 48) < 0xA );
      if ( (_BYTE)v62 != 46 )
        goto LABEL_97;
    }
    do
      v62 = *++v58;
    while ( (unsigned __int64)(v62 - 48) < 0xA );
LABEL_97:
    if ( (a7_0[(unsigned __int8)v62] & 8) != 0 )
    {
      v63 = v58 + 1;
      do
        v62 = *v63++;
      while ( (a7_0[v62] & 8) != 0 );
    }
    v61 = NAN;
    if ( !(_BYTE)v62 )
      v61 = strtod(*(const char **)&v90._type, 0);
    goto LABEL_102;
  }
  v87 = stack->result->_root;
  v85 = stack->result;
  v86 = stack->result->_root_size;
  pugi::impl::`anonymous namespace'::xpath_ast_node::eval_node_set(
    &v88,
    lhs,
    c,
    stack,
    pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all);
  pugi::impl::`anonymous namespace'::xpath_ast_node::eval_node_set(
    &v90,
    rhs,
    c,
    stack,
    pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all);
  v10 = v88._begin;
  if ( v88._begin != v88._end )
  {
    begin = (pugi::xpath_node *)"7";
    while ( 1 )
    {
      v11 = stack->result;
      v12 = stack->result->_root;
      v13 = stack->result->_root_size;
      v89 = v10;
      v75 = v11;
      v74 = v13;
      v78 = v12;
      pugi::impl::`anonymous namespace'::string_value(&v91, v10, v11);
      buffer = v91._buffer;
      do
        v15 = *(unsigned __int8 *)buffer++;
      while ( (a7_0[v15] & 8) != 0 );
      v16 = buffer - 1;
      v17 = 0;
      if ( (_BYTE)v15 == 45 )
        v16 = buffer;
      LOBYTE(v17) = (_BYTE)v15 != 45;
      v18 = (unsigned __int8)buffer[-v17];
      v19 = NAN;
      if ( v18 )
        break;
LABEL_25:
      v22 = v90._begin;
      v81 = v19;
      if ( v90._begin != v90._end )
      {
        while ( 1 )
        {
          v23 = stack->result;
          v24 = stack->result->_root;
          v25 = stack->result->_root_size;
          pugi::impl::`anonymous namespace'::string_value(&v91, v22, stack->result);
          v26 = v91._buffer;
          do
            v27 = *(unsigned __int8 *)v26++;
          while ( (a7_0[v27] & 8) != 0 );
          v28 = v26 - 1;
          v29 = 0;
          if ( (_BYTE)v27 == 45 )
            v28 = v26;
          LOBYTE(v29) = (_BYTE)v27 != 45;
          v30 = (unsigned __int8)v26[-v29];
          v31 = NAN;
          if ( v30 )
            break;
LABEL_43:
          v34 = v23->_root;
          while ( v34 != v24 )
          {
            v35 = v34;
            v34 = v34->next;
            off_2870850(v35);
          }
          v23->_root = v24;
          v23->_root_size = v25;
          if ( v31 > v81 )
          {
            v36 = 1;
            stack = v84;
            goto LABEL_50;
          }
          ++v22;
          stack = v84;
          if ( v22 == v90._end )
            goto LABEL_48;
        }
        if ( (unsigned __int64)(v30 - 48) > 9 )
        {
          v31 = NAN;
          if ( (_BYTE)v30 != 46 )
            goto LABEL_43;
          v31 = NAN;
          if ( (unsigned __int64)*((unsigned __int8 *)v28 + 1) - 48 >= 0xA )
            goto LABEL_43;
        }
        else
        {
          do
            v32 = *(unsigned __int8 *)++v28;
          while ( (unsigned __int64)(v32 - 48) < 0xA );
          if ( (_BYTE)v32 != 46 )
            goto LABEL_38;
        }
        do
          v32 = *(unsigned __int8 *)++v28;
        while ( (unsigned __int64)(v32 - 48) < 0xA );
LABEL_38:
        if ( (a7_0[(unsigned __int8)v32] & 8) != 0 )
        {
          v33 = (unsigned __int8 *)(v28 + 1);
          do
            v32 = *v33++;
          while ( (a7_0[v32] & 8) != 0 );
        }
        v31 = NAN;
        if ( !(_BYTE)v32 )
          v31 = strtod(v91._buffer, 0);
        goto LABEL_43;
      }
LABEL_48:
      v36 = 0;
LABEL_50:
      v37 = v75->_root;
      while ( v37 != v78 )
      {
        v38 = v37;
        v37 = v37->next;
        off_2870850(v38);
      }
      v75->_root = v78;
      v75->_root_size = v74;
      if ( v36 )
      {
        LOBYTE(begin) = 1;
        goto LABEL_109;
      }
      v10 = v89 + 1;
      if ( &v89[1] == v88._end )
        goto LABEL_55;
    }
    if ( (unsigned __int64)(v18 - 48) > 9 )
    {
      v19 = NAN;
      if ( (_BYTE)v18 != 46 )
        goto LABEL_25;
      v19 = NAN;
      if ( (unsigned __int64)*((unsigned __int8 *)v16 + 1) - 48 >= 0xA )
        goto LABEL_25;
    }
    else
    {
      do
        v20 = *(unsigned __int8 *)++v16;
      while ( (unsigned __int64)(v20 - 48) < 0xA );
      if ( (_BYTE)v20 != 46 )
        goto LABEL_20;
    }
    do
      v20 = *(unsigned __int8 *)++v16;
    while ( (unsigned __int64)(v20 - 48) < 0xA );
LABEL_20:
    if ( (a7_0[(unsigned __int8)v20] & 8) != 0 )
    {
      v21 = (unsigned __int8 *)(v16 + 1);
      do
        v20 = *v21++;
      while ( (a7_0[v20] & 8) != 0 );
    }
    v19 = NAN;
    if ( !(_BYTE)v20 )
      v19 = strtod(v91._buffer, 0);
    goto LABEL_25;
  }
LABEL_55:
  LODWORD(begin) = 0;
LABEL_109:
  v66 = v85->_root;
  while ( v66 != v87 )
  {
    v67 = v66;
    v66 = v66->next;
    off_2870850(v67);
  }
  v85->_root = v87;
  v85->_root_size = v86;
  return (unsigned int)begin;
}


// Address: 0x253e120 | Name: _ZN4pugi4impl12_GLOBAL__N_114xpath_ast_node11compare_relINS1_10less_equalEEEbPS2_S5_RKNS1_13xpath_contextERKNS1_11xpath_stackERKT_
__int64 __fastcall pugi::impl::`anonymous namespace'::xpath_ast_node::compare_rel<pugi::impl::`anonymous namespace'::less_equal>(
        pugi::impl::`anonymous namespace'::xpath_ast_node *lhs,
        pugi::impl::`anonymous namespace'::xpath_ast_node *rhs,
        const pugi::impl::`anonymous namespace'::xpath_context *c,
        const pugi::impl::`anonymous namespace'::xpath_stack *stack,
        const pugi::impl::`anonymous namespace'::less_equal *comp)
{
  pugi::xpath_node *begin; // r15
  char rettype; // dl
  char v9; // cl
  pugi::xpath_node *v10; // rax
  pugi::impl::`anonymous namespace'::xpath_allocator *v11; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v12; // rbp
  size_t v13; // r12
  const pugi::char_t *buffer; // rcx
  __int64 v15; // rdx
  const pugi::char_t *v16; // rax
  __int64 v17; // rsi
  __int64 v18; // rcx
  double v19; // xmm0_8
  __int64 v20; // rcx
  unsigned __int8 *v21; // rax
  pugi::xpath_node *v22; // rbp
  pugi::impl::`anonymous namespace'::xpath_allocator *v23; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v24; // r12
  size_t v25; // r13
  const pugi::char_t *v26; // rcx
  __int64 v27; // rdx
  const pugi::char_t *v28; // rax
  __int64 v29; // rsi
  __int64 v30; // rcx
  double v31; // xmm0_8
  __int64 v32; // rcx
  unsigned __int8 *v33; // rax
  pugi::impl::`anonymous namespace'::xpath_memory_block *v34; // r14
  pugi::impl::`anonymous namespace'::xpath_memory_block *v35; // rdi
  int v36; // r13d
  pugi::impl::`anonymous namespace'::xpath_memory_block *v37; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v38; // rdi
  pugi::impl::`anonymous namespace'::xpath_allocator *v39; // r12
  pugi::impl::`anonymous namespace'::xpath_allocator *v40; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v41; // r14
  size_t v42; // rbp
  unsigned __int8 *v43; // rcx
  __int64 v44; // rdx
  unsigned __int8 *v45; // rax
  __int64 v46; // rsi
  __int64 v47; // rcx
  double v48; // xmm0_8
  __int64 v49; // rcx
  unsigned __int8 *v50; // rax
  pugi::impl::`anonymous namespace'::xpath_memory_block *v51; // r13
  pugi::impl::`anonymous namespace'::xpath_memory_block *v52; // rdi
  pugi::impl::`anonymous namespace'::xpath_allocator *v53; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v54; // r14
  size_t v55; // rbp
  unsigned __int8 *v56; // rcx
  __int64 v57; // rdx
  unsigned __int8 *v58; // rax
  __int64 v59; // rsi
  __int64 v60; // rcx
  double v61; // xmm0_8
  __int64 v62; // rcx
  unsigned __int8 *v63; // rax
  pugi::impl::`anonymous namespace'::xpath_memory_block *v64; // r13
  pugi::impl::`anonymous namespace'::xpath_memory_block *v65; // rdi
  pugi::impl::`anonymous namespace'::xpath_memory_block *v66; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v67; // rdi
  pugi::impl::`anonymous namespace'::xpath_memory_block *v68; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v69; // rbp
  pugi::impl::`anonymous namespace'::xpath_memory_block *v70; // rdi
  pugi::impl::`anonymous namespace'::xpath_memory_block *v71; // rbx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v72; // rdi
  size_t v74; // [rsp+0h] [rbp-D8h]
  pugi::impl::`anonymous namespace'::xpath_allocator *v75; // [rsp+8h] [rbp-D0h]
  pugi::impl::`anonymous namespace'::xpath_memory_block *root; // [rsp+8h] [rbp-D0h]
  pugi::impl::`anonymous namespace'::xpath_memory_block *v77; // [rsp+8h] [rbp-D0h]
  pugi::impl::`anonymous namespace'::xpath_memory_block *v78; // [rsp+10h] [rbp-C8h]
  size_t root_size; // [rsp+10h] [rbp-C8h]
  double v80; // [rsp+18h] [rbp-C0h]
  double v81; // [rsp+20h] [rbp-B8h]
  double v82; // [rsp+20h] [rbp-B8h]
  double v83; // [rsp+20h] [rbp-B8h]
  const pugi::impl::`anonymous namespace'::xpath_stack *v84; // [rsp+28h] [rbp-B0h]
  pugi::impl::`anonymous namespace'::xpath_allocator *v85; // [rsp+30h] [rbp-A8h]
  size_t v86; // [rsp+38h] [rbp-A0h]
  pugi::impl::`anonymous namespace'::xpath_memory_block *v87; // [rsp+40h] [rbp-98h]
  pugi::impl::`anonymous namespace'::xpath_node_set_raw v88; // [rsp+48h] [rbp-90h] BYREF
  pugi::xpath_node *v89; // [rsp+68h] [rbp-70h]
  pugi::impl::`anonymous namespace'::xpath_node_set_raw v90; // [rsp+70h] [rbp-68h] BYREF
  pugi::impl::`anonymous namespace'::xpath_string v91; // [rsp+90h] [rbp-48h] BYREF

  rettype = lhs->_rettype;
  v9 = rhs->_rettype;
  if ( rettype != 1 && v9 != 1 )
  {
    v80 = pugi::impl::`anonymous namespace'::xpath_ast_node::eval_number(lhs, c, stack);
    LOBYTE(begin) = pugi::impl::`anonymous namespace'::xpath_ast_node::eval_number(rhs, c, stack) >= v80;
    return (unsigned int)begin;
  }
  v84 = stack;
  if ( rettype != 1 || v9 != 1 )
  {
    if ( rettype != 1 && v9 == 1 )
    {
      v39 = stack->result;
      root = stack->result->_root;
      root_size = stack->result->_root_size;
      v82 = pugi::impl::`anonymous namespace'::xpath_ast_node::eval_number(lhs, c, stack);
      pugi::impl::`anonymous namespace'::xpath_ast_node::eval_node_set(
        &v88,
        rhs,
        c,
        stack,
        pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all);
      begin = v88._begin;
      if ( v88._begin != v88._end )
      {
        while ( 1 )
        {
          v40 = stack->result;
          v41 = stack->result->_root;
          v42 = v40->_root_size;
          pugi::impl::`anonymous namespace'::string_value(
            (pugi::impl::`anonymous namespace'::xpath_string *)&v90,
            begin,
            v40);
          v43 = *(unsigned __int8 **)&v90._type;
          do
            v44 = *v43++;
          while ( (a7_0[v44] & 8) != 0 );
          v45 = v43 - 1;
          v46 = 0;
          if ( (_BYTE)v44 == 45 )
            v45 = v43;
          LOBYTE(v46) = (_BYTE)v44 != 45;
          v47 = v43[-v46];
          v48 = NAN;
          if ( v47 )
            break;
LABEL_76:
          v51 = v40->_root;
          while ( v51 != v41 )
          {
            v52 = v51;
            v51 = v51->next;
            off_2870850(v52);
          }
          v40->_root = v41;
          v40->_root_size = v42;
          if ( v48 >= v82 )
          {
            LOBYTE(begin) = 1;
            goto LABEL_115;
          }
          ++begin;
          stack = v84;
          if ( begin == v88._end )
          {
            LODWORD(begin) = 0;
            goto LABEL_115;
          }
        }
        if ( (unsigned __int64)(v47 - 48) > 9 )
        {
          v48 = NAN;
          if ( (_BYTE)v47 != 46 )
            goto LABEL_76;
          v48 = NAN;
          if ( (unsigned __int64)v45[1] - 48 >= 0xA )
            goto LABEL_76;
        }
        else
        {
          do
            v49 = *++v45;
          while ( (unsigned __int64)(v49 - 48) < 0xA );
          if ( (_BYTE)v49 != 46 )
            goto LABEL_71;
        }
        do
          v49 = *++v45;
        while ( (unsigned __int64)(v49 - 48) < 0xA );
LABEL_71:
        if ( (a7_0[(unsigned __int8)v49] & 8) != 0 )
        {
          v50 = v45 + 1;
          do
            v49 = *v50++;
          while ( (a7_0[v49] & 8) != 0 );
        }
        v48 = NAN;
        if ( !(_BYTE)v49 )
          v48 = strtod(*(const char **)&v90._type, 0);
        goto LABEL_76;
      }
      LODWORD(begin) = 0;
LABEL_115:
      v68 = v39->_root;
      v69 = root;
      while ( v68 != root )
      {
        v70 = v68;
        v68 = v68->next;
        off_2870850(v70);
      }
LABEL_123:
      v39->_root = v69;
      v39->_root_size = root_size;
      return (unsigned int)begin;
    }
    LODWORD(begin) = 0;
    if ( rettype != 1 || v9 == 1 )
      return (unsigned int)begin;
    v39 = stack->result;
    v77 = stack->result->_root;
    root_size = stack->result->_root_size;
    pugi::impl::`anonymous namespace'::xpath_ast_node::eval_node_set(
      &v88,
      lhs,
      c,
      stack,
      pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all);
    v83 = pugi::impl::`anonymous namespace'::xpath_ast_node::eval_number(rhs, c, stack);
    begin = v88._begin;
    if ( v88._begin == v88._end )
    {
      LODWORD(begin) = 0;
LABEL_120:
      v71 = v39->_root;
      v69 = v77;
      while ( v71 != v77 )
      {
        v72 = v71;
        v71 = v71->next;
        off_2870850(v72);
      }
      goto LABEL_123;
    }
    while ( 1 )
    {
      v53 = stack->result;
      v54 = stack->result->_root;
      v55 = v53->_root_size;
      pugi::impl::`anonymous namespace'::string_value(
        (pugi::impl::`anonymous namespace'::xpath_string *)&v90,
        begin,
        v53);
      v56 = *(unsigned __int8 **)&v90._type;
      do
        v57 = *v56++;
      while ( (a7_0[v57] & 8) != 0 );
      v58 = v56 - 1;
      v59 = 0;
      if ( (_BYTE)v57 == 45 )
        v58 = v56;
      LOBYTE(v59) = (_BYTE)v57 != 45;
      v60 = v56[-v59];
      v61 = NAN;
      if ( v60 )
        break;
LABEL_102:
      v64 = v53->_root;
      while ( v64 != v54 )
      {
        v65 = v64;
        v64 = v64->next;
        off_2870850(v65);
      }
      v53->_root = v54;
      v53->_root_size = v55;
      if ( v83 >= v61 )
      {
        LOBYTE(begin) = 1;
        goto LABEL_120;
      }
      ++begin;
      stack = v84;
      if ( begin == v88._end )
      {
        LODWORD(begin) = 0;
        goto LABEL_120;
      }
    }
    if ( (unsigned __int64)(v60 - 48) > 9 )
    {
      v61 = NAN;
      if ( (_BYTE)v60 != 46 )
        goto LABEL_102;
      v61 = NAN;
      if ( (unsigned __int64)v58[1] - 48 >= 0xA )
        goto LABEL_102;
    }
    else
    {
      do
        v62 = *++v58;
      while ( (unsigned __int64)(v62 - 48) < 0xA );
      if ( (_BYTE)v62 != 46 )
        goto LABEL_97;
    }
    do
      v62 = *++v58;
    while ( (unsigned __int64)(v62 - 48) < 0xA );
LABEL_97:
    if ( (a7_0[(unsigned __int8)v62] & 8) != 0 )
    {
      v63 = v58 + 1;
      do
        v62 = *v63++;
      while ( (a7_0[v62] & 8) != 0 );
    }
    v61 = NAN;
    if ( !(_BYTE)v62 )
      v61 = strtod(*(const char **)&v90._type, 0);
    goto LABEL_102;
  }
  v87 = stack->result->_root;
  v85 = stack->result;
  v86 = stack->result->_root_size;
  pugi::impl::`anonymous namespace'::xpath_ast_node::eval_node_set(
    &v88,
    lhs,
    c,
    stack,
    pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all);
  pugi::impl::`anonymous namespace'::xpath_ast_node::eval_node_set(
    &v90,
    rhs,
    c,
    stack,
    pugi::impl::`anonymous namespace'::nodeset_eval_t::nodeset_eval_all);
  v10 = v88._begin;
  if ( v88._begin != v88._end )
  {
    begin = (pugi::xpath_node *)"7";
    while ( 1 )
    {
      v11 = stack->result;
      v12 = stack->result->_root;
      v13 = stack->result->_root_size;
      v89 = v10;
      v75 = v11;
      v74 = v13;
      v78 = v12;
      pugi::impl::`anonymous namespace'::string_value(&v91, v10, v11);
      buffer = v91._buffer;
      do
        v15 = *(unsigned __int8 *)buffer++;
      while ( (a7_0[v15] & 8) != 0 );
      v16 = buffer - 1;
      v17 = 0;
      if ( (_BYTE)v15 == 45 )
        v16 = buffer;
      LOBYTE(v17) = (_BYTE)v15 != 45;
      v18 = (unsigned __int8)buffer[-v17];
      v19 = NAN;
      if ( v18 )
        break;
LABEL_25:
      v22 = v90._begin;
      v81 = v19;
      if ( v90._begin != v90._end )
      {
        while ( 1 )
        {
          v23 = stack->result;
          v24 = stack->result->_root;
          v25 = stack->result->_root_size;
          pugi::impl::`anonymous namespace'::string_value(&v91, v22, stack->result);
          v26 = v91._buffer;
          do
            v27 = *(unsigned __int8 *)v26++;
          while ( (a7_0[v27] & 8) != 0 );
          v28 = v26 - 1;
          v29 = 0;
          if ( (_BYTE)v27 == 45 )
            v28 = v26;
          LOBYTE(v29) = (_BYTE)v27 != 45;
          v30 = (unsigned __int8)v26[-v29];
          v31 = NAN;
          if ( v30 )
            break;
LABEL_43:
          v34 = v23->_root;
          while ( v34 != v24 )
          {
            v35 = v34;
            v34 = v34->next;
            off_2870850(v35);
          }
          v23->_root = v24;
          v23->_root_size = v25;
          if ( v31 >= v81 )
          {
            v36 = 1;
            stack = v84;
            goto LABEL_50;
          }
          ++v22;
          stack = v84;
          if ( v22 == v90._end )
            goto LABEL_48;
        }
        if ( (unsigned __int64)(v30 - 48) > 9 )
        {
          v31 = NAN;
          if ( (_BYTE)v30 != 46 )
            goto LABEL_43;
          v31 = NAN;
          if ( (unsigned __int64)*((unsigned __int8 *)v28 + 1) - 48 >= 0xA )
            goto LABEL_43;
        }
        else
        {
          do
            v32 = *(unsigned __int8 *)++v28;
          while ( (unsigned __int64)(v32 - 48) < 0xA );
          if ( (_BYTE)v32 != 46 )
            goto LABEL_38;
        }
        do
          v32 = *(unsigned __int8 *)++v28;
        while ( (unsigned __int64)(v32 - 48) < 0xA );
LABEL_38:
        if ( (a7_0[(unsigned __int8)v32] & 8) != 0 )
        {
          v33 = (unsigned __int8 *)(v28 + 1);
          do
            v32 = *v33++;
          while ( (a7_0[v32] & 8) != 0 );
        }
        v31 = NAN;
        if ( !(_BYTE)v32 )
          v31 = strtod(v91._buffer, 0);
        goto LABEL_43;
      }
LABEL_48:
      v36 = 0;
LABEL_50:
      v37 = v75->_root;
      while ( v37 != v78 )
      {
        v38 = v37;
        v37 = v37->next;
        off_2870850(v38);
      }
      v75->_root = v78;
      v75->_root_size = v74;
      if ( v36 )
      {
        LOBYTE(begin) = 1;
        goto LABEL_109;
      }
      v10 = v89 + 1;
      if ( &v89[1] == v88._end )
        goto LABEL_55;
    }
    if ( (unsigned __int64)(v18 - 48) > 9 )
    {
      v19 = NAN;
      if ( (_BYTE)v18 != 46 )
        goto LABEL_25;
      v19 = NAN;
      if ( (unsigned __int64)*((unsigned __int8 *)v16 + 1) - 48 >= 0xA )
        goto LABEL_25;
    }
    else
    {
      do
        v20 = *(unsigned __int8 *)++v16;
      while ( (unsigned __int64)(v20 - 48) < 0xA );
      if ( (_BYTE)v20 != 46 )
        goto LABEL_20;
    }
    do
      v20 = *(unsigned __int8 *)++v16;
    while ( (unsigned __int64)(v20 - 48) < 0xA );
LABEL_20:
    if ( (a7_0[(unsigned __int8)v20] & 8) != 0 )
    {
      v21 = (unsigned __int8 *)(v16 + 1);
      do
        v20 = *v21++;
      while ( (a7_0[v20] & 8) != 0 );
    }
    v19 = NAN;
    if ( !(_BYTE)v20 )
      v19 = strtod(v91._buffer, 0);
    goto LABEL_25;
  }
LABEL_55:
  LODWORD(begin) = 0;
LABEL_109:
  v66 = v85->_root;
  while ( v66 != v87 )
  {
    v67 = v66;
    v66 = v66->next;
    off_2870850(v67);
  }
  v85->_root = v87;
  v85->_root_size = v86;
  return (unsigned int)begin;
}


// Address: 0x253ebd0 | Name: _ZN4pugi4impl12_GLOBAL__N_112string_valueERKNS_10xpath_nodeEPNS1_15xpath_allocatorE
pugi::impl::`anonymous namespace'::xpath_string *__fastcall pugi::impl::`anonymous namespace'::string_value(
        pugi::impl::`anonymous namespace'::xpath_string *__return_ptr retstr,
        const pugi::xpath_node *na,
        pugi::impl::`anonymous namespace'::xpath_allocator *alloc)
{
  pugi::xml_attribute_struct *attr; // rax
  pugi::char_t *value; // rax
  const pugi::char_t *v5; // rcx
  pugi::xml_node_struct *root; // rbx
  char v8; // al
  const pugi::char_t *v10; // rax
  pugi::xml_node_struct *first_child; // rbp
  const pugi::char_t *v12; // rax
  pugi::xml_node_struct *next_sibling; // rax
  pugi::impl::`anonymous namespace'::xpath_string v14[3]; // [rsp+0h] [rbp-48h] BYREF

  attr = na->_attribute._attr;
  if ( attr )
  {
    value = attr->value;
LABEL_3:
    v5 = (const pugi::char_t *)&uri_string;
    if ( value )
      v5 = value;
    retstr->_buffer = v5;
    goto LABEL_6;
  }
  root = na->_node._root;
  if ( !na->_node._root )
    goto LABEL_34;
  v8 = root->header & 0xF;
  if ( (unsigned __int8)(v8 - 3) < 4u )
  {
    value = root->value;
    goto LABEL_3;
  }
  if ( (unsigned __int8)(v8 - 1) >= 2u )
  {
LABEL_34:
    retstr->_buffer = (const pugi::char_t *)&uri_string;
LABEL_6:
    retstr->_uses_heap = 0;
    retstr->_length_heap = 0;
    return retstr;
  }
  retstr->_buffer = (const pugi::char_t *)&uri_string;
  retstr->_uses_heap = 0;
  retstr->_length_heap = 0;
  v10 = root->value;
  if ( !v10 )
    v10 = (const pugi::char_t *)&uri_string;
  if ( *v10 )
  {
    v14[0]._buffer = v10;
    v14[0]._uses_heap = 0;
    v14[0]._length_heap = 0;
    pugi::impl::`anonymous namespace'::xpath_string::append(retstr, v14, alloc);
  }
  first_child = root->first_child;
  if ( first_child && first_child != root )
  {
    do
    {
      if ( (first_child->header & 0xF) - 3 <= 1 )
      {
        v12 = first_child->value;
        if ( !v12 )
          v12 = (const pugi::char_t *)&uri_string;
        v14[0]._buffer = v12;
        v14[0]._uses_heap = 0;
        v14[0]._length_heap = 0;
        pugi::impl::`anonymous namespace'::xpath_string::append(retstr, v14, alloc);
      }
      next_sibling = first_child->first_child;
      if ( !next_sibling )
      {
        next_sibling = first_child->next_sibling;
        if ( !next_sibling )
        {
          while ( 1 )
          {
            do
            {
              next_sibling = first_child;
              first_child = 0;
            }
            while ( !next_sibling );
            if ( next_sibling == root || next_sibling->next_sibling )
              break;
            first_child = next_sibling->parent;
          }
          if ( next_sibling != root )
            next_sibling = next_sibling->next_sibling;
        }
      }
      if ( !next_sibling )
        break;
      first_child = next_sibling;
    }
    while ( next_sibling != root );
  }
  return retstr;
}


// Address: 0x253ed70 | Name: _ZN4pugi4impl12_GLOBAL__N_112xpath_string6appendERKS2_PNS1_15xpath_allocatorE
void __fastcall pugi::impl::`anonymous namespace'::xpath_string::append(
        pugi::impl::`anonymous namespace'::xpath_string *this,
        const pugi::impl::`anonymous namespace'::xpath_string *o,
        pugi::impl::`anonymous namespace'::xpath_allocator *alloc)
{
  const pugi::char_t *buffer; // rbx
  pugi::impl::`anonymous namespace'::xpath_allocator *v4; // r8
  const pugi::char_t *v6; // r15
  bool uses_heap; // al
  size_t length_heap; // rcx
  char v9; // r14
  size_t v11; // rax
  size_t v12; // rax
  const char *v13; // rdi
  size_t v14; // rbx
  pugi::impl::`anonymous namespace'::xpath_allocator *v15; // rbp
  size_t v16; // r13
  __int64 v17; // rbx
  unsigned __int64 v18; // rbx
  size_t *p_root_size; // r9
  pugi::impl::`anonymous namespace'::xpath_memory_block *root; // rbp
  size_t root_size; // rdx
  unsigned __int64 v22; // rdi
  size_t capacity; // rsi
  pugi::char_t *data; // r14
  const pugi::impl::`anonymous namespace'::xpath_string *v25; // rbp
  __int64 v26; // rbp
  pugi::impl::`anonymous namespace'::xpath_memory_block *v27; // rax
  size_t v28; // rbx
  pugi::impl::`anonymous namespace'::xpath_allocator *v29; // rbp
  pugi::impl::`anonymous namespace'::xpath_memory_block *next; // rdi
  bool *error; // rax
  pugi::impl::`anonymous namespace'::xpath_allocator *v32; // rcx
  pugi::impl::`anonymous namespace'::xpath_memory_block *v33; // r15
  pugi::impl::`anonymous namespace'::xpath_allocator *v34; // r13
  size_t v35; // rbx
  size_t v36; // r15
  size_t v37; // r13
  size_t v38; // [rsp+8h] [rbp-50h]
  pugi::impl::`anonymous namespace'::xpath_allocator *v40; // [rsp+18h] [rbp-40h]
  size_t v41; // [rsp+20h] [rbp-38h]

  buffer = o->_buffer;
  if ( !*o->_buffer )
    return;
  v4 = alloc;
  v6 = this->_buffer;
  uses_heap = this->_uses_heap;
  if ( !*this->_buffer )
  {
    if ( !uses_heap )
    {
      if ( !o->_uses_heap )
      {
        this->_buffer = buffer;
        return;
      }
      goto LABEL_8;
    }
LABEL_6:
    length_heap = this->_length_heap;
    v9 = 0;
    goto LABEL_9;
  }
  if ( uses_heap )
    goto LABEL_6;
LABEL_8:
  v11 = strlen(this->_buffer);
  v4 = alloc;
  length_heap = v11;
  v9 = 1;
LABEL_9:
  if ( o->_uses_heap )
  {
    v12 = o->_length_heap;
  }
  else
  {
    v13 = buffer;
    v14 = length_heap;
    v15 = v4;
    v12 = strlen(v13);
    v4 = v15;
    length_heap = v14;
  }
  if ( v9 )
    v6 = 0;
  v16 = (length_heap + 8) & 0xFFFFFFFFFFFFFFF8LL;
  v17 = v12 + length_heap + 8;
  if ( v6 )
  {
    v18 = v17 & 0xFFFFFFFFFFFFFFF8LL;
    p_root_size = &v4->_root_size;
    root = v4->_root;
    root_size = v4->_root_size;
    v22 = v18 + root_size - v16;
    capacity = v4->_root->capacity;
    if ( v22 <= capacity )
    {
      *p_root_size = v22;
      data = (pugi::char_t *)v6;
      v25 = o;
LABEL_34:
      v35 = v12 + length_heap;
      if ( !this->_uses_heap )
      {
        v36 = length_heap;
        v37 = v12;
        memcpy(data, this->_buffer, length_heap);
        v12 = v37;
        length_heap = v36;
      }
      memcpy(&data[length_heap], v25->_buffer, v12);
      data[v35] = 0;
      this->_buffer = data;
      this->_uses_heap = 1;
      this->_length_heap = v35;
      return;
    }
  }
  else
  {
    p_root_size = &v4->_root_size;
    root = v4->_root;
    root_size = v4->_root_size;
    capacity = v4->_root->capacity;
    v18 = v17 & 0xFFFFFFFFFFFFFFF8LL;
  }
  v38 = v12;
  if ( root_size + v18 <= capacity )
  {
    data = &root->data[root_size];
    *p_root_size = root_size + v18;
    if ( (pugi::impl::`anonymous namespace'::xpath_memory_block *)((char *)root + root_size) == (pugi::impl::`anonymous namespace'::xpath_memory_block *)-16LL )
      goto LABEL_27;
    goto LABEL_23;
  }
  v40 = v4;
  v41 = length_heap;
  v26 = 4096;
  if ( v18 + 1024 > 0x1000 )
    v26 = v18 + 1024;
  v27 = (pugi::impl::`anonymous namespace'::xpath_memory_block *)off_2870858(v26 + 16);
  if ( v27 )
  {
    v4 = v40;
    v27->next = v40->_root;
    v27->capacity = v26;
    v40->_root = v27;
    v40->_root_size = v18;
    data = v27->data;
    length_heap = v41;
    v12 = v38;
    if ( !data )
      goto LABEL_27;
LABEL_23:
    if ( v6 )
    {
      v28 = length_heap;
      v29 = v4;
      memcpy(data, v6, v16);
      next = v29->_root->next;
      if ( v6 == next->data )
      {
        v32 = v29;
        v33 = next->next;
        v25 = o;
        if ( next->next )
        {
          v34 = v32;
          off_2870850(next);
          v34->_root->next = v33;
        }
      }
      else
      {
        v25 = o;
      }
      length_heap = v28;
      v12 = v38;
      goto LABEL_34;
    }
LABEL_27:
    v25 = o;
    if ( !data )
      return;
    goto LABEL_34;
  }
  error = v40->_error;
  if ( error )
    *error = 1;
}


// Address: 0x253efc0 | Name: _ZN4pugi4impl12_GLOBAL__N_113namespace_uriERKNS_10xpath_nodeE
const pugi::char_t *__fastcall pugi::impl::`anonymous namespace'::namespace_uri(const pugi::xpath_node *node)
{
  pugi::xml_node_struct *root; // r15
  pugi::xml_attribute_struct *attr; // rax
  const char *name; // r14
  const pugi::char_t *v4; // rbx
  char *v5; // rax
  unsigned __int64 v6; // rdi
  pugi::xml_attribute_struct *i; // rax
  const boost::function0<void>_0 *v8; // rdx
  __int64 v9; // rsi
  const char *v10; // r14
  char *v11; // rax
  unsigned __int64 v12; // rdi
  const boost::function0<void>_0 *v13; // rdx
  char v14; // cl
  __int64 v15; // rsi
  const pugi::char_t *value; // rax

  root = node->_node._root;
  attr = node->_attribute._attr;
  if ( attr )
  {
    name = attr->name;
    v4 = (const pugi::char_t *)&uri_string;
    if ( !name )
      name = (const char *)&uri_string;
    v5 = strchr(name, 58);
    v6 = v5 - name;
    if ( !v5 )
    {
      name = 0;
      v6 = 0;
    }
    if ( root && name )
    {
      v4 = (const pugi::char_t *)&uri_string;
      do
      {
        for ( i = root->first_attribute; i; i = i->next_attribute )
        {
          v8 = (const boost::function0<void>_0 *)i->name;
          if ( !v8 )
            v8 = &uri_string;
          if ( LOBYTE(v8->vtable) == 120
            && BYTE1(v8->vtable) == 109
            && BYTE2(v8->vtable) == 108
            && BYTE3(v8->vtable) == 110
            && BYTE4(v8->vtable) == 115
            && BYTE5(v8->vtable) == 58 )
          {
            if ( v6 )
            {
              v9 = 0;
              while ( *((_BYTE *)&v8->vtable + v9 + 6) == name[v9] )
              {
                if ( ++v9 >= v6 )
                  goto LABEL_24;
              }
            }
            else
            {
LABEL_24:
              if ( !*((_BYTE *)&v8->vtable + v6 + 6) )
                goto LABEL_57;
            }
          }
        }
        root = root->parent;
      }
      while ( root );
    }
  }
  else
  {
    v4 = (const pugi::char_t *)&uri_string;
    v10 = (const char *)&uri_string;
    if ( root )
    {
      v10 = (const char *)&uri_string;
      if ( root->name )
        v10 = root->name;
    }
    v11 = strchr(v10, 58);
    v12 = v11 - v10;
    if ( !v11 )
    {
      v10 = 0;
      v12 = 0;
    }
    if ( root )
    {
      v4 = (const pugi::char_t *)&uri_string;
      while ( 1 )
      {
        i = root->first_attribute;
        if ( i )
          break;
LABEL_55:
        root = root->parent;
        if ( !root )
          return v4;
      }
      while ( 1 )
      {
        v13 = (const boost::function0<void>_0 *)i->name;
        if ( !v13 )
          v13 = &uri_string;
        if ( LOBYTE(v13->vtable) == 120
          && BYTE1(v13->vtable) == 109
          && BYTE2(v13->vtable) == 108
          && BYTE3(v13->vtable) == 110
          && BYTE4(v13->vtable) == 115 )
        {
          v14 = BYTE5(v13->vtable);
          if ( v10 )
          {
            if ( v14 == 58 )
            {
              if ( v12 )
              {
                v15 = 0;
                while ( *((_BYTE *)&v13->vtable + v15 + 6) == v10[v15] )
                {
                  if ( ++v15 >= v12 )
                    goto LABEL_51;
                }
              }
              else
              {
LABEL_51:
                if ( !*((_BYTE *)&v13->vtable + v12 + 6) )
                  goto LABEL_57;
              }
            }
          }
          else if ( !v14 )
          {
LABEL_57:
            value = i->value;
            v4 = (const pugi::char_t *)&uri_string;
            if ( value )
              return value;
            return v4;
          }
        }
        i = i->next_attribute;
        if ( !i )
          goto LABEL_55;
      }
    }
  }
  return v4;
}


// Address: 0x253f1d0 | Name: _ZN4pugi4impl12_GLOBAL__N_114xpath_ast_node15apply_predicateERNS1_18xpath_node_set_rawEmRKNS1_11xpath_stackEb
void __fastcall pugi::impl::`anonymous namespace'::xpath_ast_node::apply_predicate(
        pugi::impl::`anonymous namespace'::xpath_ast_node *this,
        pugi::impl::`anonymous namespace'::xpath_node_set_raw *ns,
        size_t first,
        const pugi::impl::`anonymous namespace'::xpath_stack *stack,
        bool once)
{
  pugi::xpath_node *begin; // rbx
  pugi::xpath_node *end; // r12
  size_t v7; // r15
  pugi::impl::`anonymous namespace'::xpath_ast_node *right; // r13
  pugi::xpath_node *v9; // rbx
  double v10; // xmm0_8
  __m128i v11; // xmm1
  unsigned __int64 v12; // rax
  __m128i v13; // xmm1
  size_t v14; // r14
  __m128i v15; // xmm1
  size_t v16; // rbp
  pugi::impl::`anonymous namespace'::xpath_context c; // [rsp+10h] [rbp-58h] BYREF

  begin = ns->_begin;
  end = ns->_end;
  v7 = end - begin - first;
  if ( v7 )
  {
    right = this->_right;
    v9 = &begin[first];
    if ( (this->_test & 0xFE) == 2 )
    {
      c.n = 0;
      c.position = 1;
      c.size = v7;
      v10 = pugi::impl::`anonymous namespace'::xpath_ast_node::eval_number(right, &c, stack);
      if ( v10 >= 1.0 )
      {
        v11 = (__m128i)_mm_sub_pd(
                         (__m128d)_mm_unpacklo_epi32((__m128i)v7, (__m128i)xmmword_3E4930),
                         *(__m128d *)(&errorFunction.functor.data + 8));
        if ( *(double *)_mm_shuffle_epi32(v11, 78).m128i_i64 + *(double *)v11.m128i_i64 >= v10 )
        {
          v12 = (unsigned int)(int)v10;
          if ( v10 >= 9.223372036854776e18 )
            v12 = (unsigned int)(int)(v10 - 9.223372036854776e18) ^ 0x8000000000000000LL;
          v13 = (__m128i)_mm_sub_pd(
                           (__m128d)_mm_unpacklo_epi32((__m128i)v12, (__m128i)xmmword_3E4930),
                           *(__m128d *)(&errorFunction.functor.data + 8));
          if ( v10 == *(double *)_mm_shuffle_epi32(v13, 78).m128i_i64 + *(double *)v13.m128i_i64 )
          {
            *v9 = v9[v12 - 1];
            ++v9;
          }
        }
      }
      ns->_end = v9;
    }
    else if ( right->_rettype == 2 )
    {
      if ( v9 != end )
      {
        v14 = 1;
        end = v9;
        do
        {
          c.n = *v9;
          c.position = v14;
          c.size = v7;
          v15 = (__m128i)_mm_sub_pd(
                           (__m128d)_mm_unpacklo_epi32((__m128i)v14, (__m128i)xmmword_3E4930),
                           *(__m128d *)(&errorFunction.functor.data + 8));
          if ( pugi::impl::`anonymous namespace'::xpath_ast_node::eval_number(right, &c, stack) == *(double *)_mm_shuffle_epi32(v15, 78).m128i_i64
                                                                                                 + *(double *)v15.m128i_i64 )
          {
            *end++ = *v9;
            if ( once )
              break;
          }
          ++v9;
          ++v14;
        }
        while ( v9 != ns->_end );
      }
      ns->_end = end;
    }
    else
    {
      if ( v9 != end )
      {
        v16 = 1;
        end = v9;
        do
        {
          c.n = *v9;
          c.position = v16;
          c.size = v7;
          if ( pugi::impl::`anonymous namespace'::xpath_ast_node::eval_boolean(right, &c, stack) )
          {
            *end++ = *v9;
            if ( once )
              break;
          }
          ++v9;
          ++v16;
        }
        while ( v9 != ns->_end );
      }
      ns->_end = end;
    }
  }
}


// Address: 0x253f400 | Name: _ZN4pugi4impl12_GLOBAL__N_14sortIPNS_10xpath_nodeENS1_20duplicate_comparatorEEEvT_S6_RKT0_
void __fastcall pugi::impl::`anonymous namespace'::sort<pugi::xpath_node *,pugi::impl::`anonymous namespace'::duplicate_comparator>(
        pugi::xpath_node *begin,
        pugi::xpath_node *end,
        const pugi::impl::`anonymous namespace'::duplicate_comparator *pred)
{
  pugi::xpath_node *v3; // r14
  pugi::xpath_node *v4; // r12
  unsigned __int64 v5; // rax
  pugi::xpath_node *v6; // r8
  pugi::xpath_node *v7; // rcx
  pugi::xml_attribute_struct *attr; // rax
  pugi::xpath_node *root; // rdx
  pugi::xpath_node *v10; // r9
  pugi::xml_attribute_struct *v11; // rdi
  pugi::xml_attribute_struct *v12; // rax
  pugi::xml_attribute_struct *v13; // rsi
  pugi::xpath_node *v14; // rbx
  pugi::xpath_node *v15; // r15
  pugi::xml_attribute_struct *v16; // rsi
  pugi::xpath_node *v17; // rdi
  pugi::xpath_node *v18; // rcx
  pugi::xml_attribute_struct *v19; // rax
  pugi::xpath_node *v20; // rsi
  __int64 v21; // rdi
  pugi::xpath_node *v22; // rsi
  pugi::xpath_node *v23; // rsi
  pugi::xpath_node *i; // rax
  pugi::xml_node_struct *v25; // rcx
  pugi::xml_attribute_struct *v26; // rdx
  pugi::xml_attribute_struct *v27; // rdi
  pugi::xpath_node v28; // [rsp+0h] [rbp-38h]
  pugi::xpath_node v29; // [rsp+0h] [rbp-38h]
  pugi::xpath_node v30; // [rsp+0h] [rbp-38h]
  pugi::xpath_node v31; // [rsp+0h] [rbp-38h]
  pugi::xpath_node v32; // [rsp+0h] [rbp-38h]
  pugi::xpath_node v33; // [rsp+0h] [rbp-38h]
  pugi::xpath_node v34; // [rsp+0h] [rbp-38h]
  pugi::xpath_node v35; // [rsp+0h] [rbp-38h]
  pugi::xpath_node v36; // [rsp+0h] [rbp-38h]
  pugi::xpath_node v37; // [rsp+0h] [rbp-38h]
  pugi::xpath_node v38; // [rsp+0h] [rbp-38h]

  v3 = end;
  v4 = begin;
  v5 = (char *)end - (char *)begin;
  if ( (char *)end - (char *)begin >= 257 )
  {
    v6 = end;
    while ( 1 )
    {
      v7 = (pugi::xpath_node *)((char *)v4 + ((v5 >> 1) & 0xFFFFFFFFFFFFFFF0LL));
      attr = v7->_attribute._attr;
      root = (pugi::xpath_node *)v4->_attribute._attr;
      if ( attr )
      {
        if ( !root || attr < (pugi::xml_attribute_struct *)root )
          goto LABEL_14;
      }
      else if ( !root && v7->_node._root < v4->_node._root )
      {
LABEL_14:
        v10 = v7;
        v7 = v4;
        goto LABEL_16;
      }
      v10 = v4;
LABEL_16:
      v11 = v3[-1]._attribute._attr;
      v12 = v7->_attribute._attr;
      if ( v11 )
      {
        LOBYTE(root) = v12 == 0 || v11 < v12;
        if ( (_BYTE)root )
        {
          v12 = v3[-1]._attribute._attr;
          v7 = v3 - 1;
        }
LABEL_21:
        v13 = v10->_attribute._attr;
        if ( v13 && v12 >= v13 )
          goto LABEL_24;
        goto LABEL_23;
      }
      if ( v12 )
        goto LABEL_21;
      if ( v3[-1]._node._root < v7->_node._root )
        v7 = v3 - 1;
      if ( v10->_attribute._attr || v7->_node._root >= v10->_node._root )
        goto LABEL_24;
LABEL_23:
      v7 = v10;
LABEL_24:
      v14 = v3;
      v15 = v3;
      if ( v4 >= v3 )
        goto LABEL_48;
      root = (pugi::xpath_node *)v7->_node._root;
      v16 = v7->_attribute._attr;
      v14 = v3;
      v17 = v4;
      v18 = v4;
      do
      {
        while ( 1 )
        {
          while ( 1 )
          {
            v19 = v17->_attribute._attr;
            if ( !v19 )
              break;
            if ( v16 && v19 >= v16 )
              goto LABEL_34;
LABEL_32:
            if ( ++v17 >= v14 )
              goto LABEL_39;
          }
          if ( !v16 && v17->_node._root < (pugi::xml_node_struct *)root )
            goto LABEL_32;
LABEL_34:
          if ( v19 != v16 || (pugi::xpath_node *)v17->_node._root != root )
            break;
          v28 = *v18;
          *v18++ = *v17;
          *v17++ = v28;
          if ( v17 >= v14 )
            goto LABEL_39;
        }
        v29 = *v17;
        *v17 = v14[-1];
        v14[-1] = v29;
        --v14;
      }
      while ( v17 < v14 );
LABEL_39:
      if ( v18 == v4 )
      {
        v15 = v14;
      }
      else
      {
        root = v4;
        v20 = v14;
        if ( (((unsigned __int8)((unsigned int)((_DWORD)v18 - 16 - (_DWORD)v4) >> 4) + 1) & 7) != 0 )
        {
          v21 = -(__int64)(((unsigned __int8)((unsigned int)((_DWORD)v18 - 16 - (_DWORD)v4) >> 4) + 1) & 7);
          root = v4;
          v20 = v14;
          do
          {
            v30 = *root;
            *root = v20[-1];
            v20[-1] = v30;
            --v20;
            ++root;
            ++v21;
          }
          while ( v21 );
        }
        if ( (unsigned __int64)((char *)&v18[-1] - (char *)v4) >= 0x70 )
        {
          v22 = v20 - 1;
          do
          {
            v31 = *root;
            *root = *v22;
            *v22 = v31;
            v32 = root[1];
            root[1] = v22[-1];
            v22[-1] = v32;
            v33 = root[2];
            root[2] = v22[-2];
            v22[-2] = v33;
            v34 = root[3];
            root[3] = v22[-3];
            v22[-3] = v34;
            v35 = root[4];
            root[4] = v22[-4];
            v22[-4] = v35;
            v36 = root[5];
            root[5] = v22[-5];
            v22[-5] = v36;
            v37 = root[6];
            root[6] = v22[-6];
            v22[-6] = v37;
            v38 = root[7];
            root[7] = v22[-7];
            v22[-7] = v38;
            v22 -= 8;
            root += 8;
          }
          while ( root != v18 );
        }
        v15 = &v14[~((unsigned __int64)((char *)&v18[-1] - (char *)v4) >> 4)];
      }
LABEL_48:
      if ( (char *)v15 - (char *)v4 <= (char *)v6 - (char *)v14 )
      {
        pugi::impl::`anonymous namespace'::sort<pugi::xpath_node *,pugi::impl::`anonymous namespace'::duplicate_comparator>(
          v4,
          v15,
          (const pugi::impl::`anonymous namespace'::duplicate_comparator *)root);
        v4 = v14;
        v6 = v3;
        v15 = v3;
      }
      else
      {
        pugi::impl::`anonymous namespace'::sort<pugi::xpath_node *,pugi::impl::`anonymous namespace'::duplicate_comparator>(
          v14,
          v3,
          (const pugi::impl::`anonymous namespace'::duplicate_comparator *)root);
        v6 = v15;
        v3 = v15;
      }
      v5 = (char *)v6 - (char *)v4;
      if ( (char *)v6 - (char *)v4 <= 256 )
      {
        if ( v4 == v15 )
          return;
        goto LABEL_55;
      }
    }
  }
  v15 = end;
  if ( begin == end )
    return;
LABEL_55:
  v23 = v4 + 1;
  if ( &v4[1] != v15 )
  {
    i = v4;
    do
    {
      v25 = i[1]._node._root;
      v26 = i[1]._attribute._attr;
      for ( i = v23; v23 > v4; --v23 )
      {
        v27 = v23[-1]._attribute._attr;
        if ( v26 )
        {
          if ( v27 && v26 >= v27 )
            break;
        }
        else if ( v27 || v25 >= v23[-1]._node._root )
        {
          break;
        }
        *v23 = v23[-1];
      }
      v23->_node._root = v25;
      v23->_attribute._attr = v26;
      v23 = i + 1;
    }
    while ( &i[1] != v15 );
  }
}


// Address: 0x253f800 | Name: _ZN4pugi4impl12_GLOBAL__N_114xpath_ast_node9step_pushERNS1_18xpath_node_set_rawEPNS_15xml_node_structEPNS1_15xpath_allocatorE
bool __fastcall pugi::impl::`anonymous namespace'::xpath_ast_node::step_push(
        pugi::impl::`anonymous namespace'::xpath_ast_node *this,
        pugi::impl::`anonymous namespace'::xpath_node_set_raw *ns,
        pugi::xml_node_struct *n,
        pugi::impl::`anonymous namespace'::xpath_allocator *alloc)
{
  int v7; // eax
  pugi::xpath_node *end; // rax
  pugi::char_t *name; // rax
  const pugi::char_t *string; // rcx
  pugi::char_t v12; // dl
  __int64 v13; // rsi
  unsigned __int128 v14; // [rsp+0h] [rbp-28h] BYREF

  v7 = n->header & 0xF;
  switch ( this->_test )
  {
    case 1:
      if ( v7 != 2 )
        return 0;
      goto LABEL_11;
    case 2:
      goto LABEL_15;
    case 3:
      if ( v7 == 5 )
        goto LABEL_15;
      return 0;
    case 4:
      if ( v7 == 6 )
        goto LABEL_15;
      return 0;
    case 5:
      if ( (unsigned int)(v7 - 3) <= 1 )
        goto LABEL_15;
      return 0;
    case 6:
      if ( v7 != 6 )
        return 0;
LABEL_11:
      if ( n->name && !strcmp(n->name, this->_data.string) )
        goto LABEL_15;
      return 0;
    case 7:
      if ( v7 == 2 )
        goto LABEL_15;
      return 0;
    case 8:
      if ( v7 != 2 )
        return 0;
      name = n->name;
      if ( !name )
        return 0;
      string = this->_data.string;
      v12 = *string;
      if ( !*string )
        goto LABEL_15;
      v13 = 0;
      break;
    default:
      return 0;
  }
  do
  {
    if ( name[v13] != v12 )
      return 0;
    v12 = string[++v13];
  }
  while ( v12 );
LABEL_15:
  v14 = (unsigned __int64)n;
  end = ns->_end;
  if ( end == ns->_eos )
  {
    pugi::impl::`anonymous namespace'::xpath_node_set_raw::push_back_grow(ns, (const pugi::xpath_node *)&v14, alloc);
  }
  else
  {
    ns->_end = end + 1;
    *end = (pugi::xpath_node)v14;
  }
  return 1;
}


// Address: 0x253f910 | Name: _ZN4pugi4impl12_GLOBAL__N_114xpath_ast_node9step_fillINS1_12axis_to_typeILNS1_6axis_tE1EEEEEvRNS1_18xpath_node_set_rawERKNS_10xpath_nodeEPNS1_15xpath_allocatorEbT_
void __fastcall pugi::impl::`anonymous namespace'::xpath_ast_node::step_fill<pugi::impl::`anonymous namespace'::axis_to_type<(pugi::impl::`anonymous namespace'::axis_t)1>>(
        pugi::impl::`anonymous namespace'::xpath_ast_node *this,
        pugi::impl::`anonymous namespace'::xpath_node_set_raw *ns,
        const pugi::xpath_node *xn,
        pugi::impl::`anonymous namespace'::xpath_allocator *alloc,
        bool once,
        pugi::impl::`anonymous namespace'::axis_to_type<pugi::impl::(anonymous namespace)::axis_ancestor_or_self> v)
{
  pugi::xml_node_struct *root; // rbp
  pugi::xml_attribute_struct *attr; // rdx

  root = xn->_node._root;
  attr = xn->_attribute._attr;
  if ( attr )
  {
    if ( root
      && (this->_test != 2
       || !pugi::impl::`anonymous namespace'::xpath_ast_node::step_push(this, ns, attr, root, alloc)
       || !once) )
    {
      do
      {
        if ( pugi::impl::`anonymous namespace'::xpath_ast_node::step_push(this, ns, root, alloc) && once )
          break;
        root = root->parent;
      }
      while ( root );
    }
  }
  else
  {
    while ( root && (!pugi::impl::`anonymous namespace'::xpath_ast_node::step_push(this, ns, root, alloc) || !once) )
      root = root->parent;
  }
}


// Address: 0x253f9c0 | Name: _ZN4pugi4impl12_GLOBAL__N_114xpath_ast_node9step_pushERNS1_18xpath_node_set_rawEPNS_20xml_attribute_structEPNS_15xml_node_structEPNS1_15xpath_allocatorE
bool __fastcall pugi::impl::`anonymous namespace'::xpath_ast_node::step_push(
        pugi::impl::`anonymous namespace'::xpath_ast_node *this,
        pugi::impl::`anonymous namespace'::xpath_node_set_raw *ns,
        pugi::xml_attribute_struct *a,
        pugi::xml_node_struct *parent,
        pugi::impl::`anonymous namespace'::xpath_allocator *alloc)
{
  pugi::char_t *name; // rbx
  bool result; // al
  pugi::char_t v10; // cl
  const pugi::char_t *string; // rax
  pugi::char_t v12; // cl
  __int64 v13; // rdx
  pugi::char_t v14; // cl
  pugi::xpath_node *end; // rax
  pugi::xpath_node v16; // [rsp+0h] [rbp-38h] BYREF

  name = (pugi::char_t *)&uri_string;
  if ( a->name )
    name = a->name;
  result = 0;
  switch ( this->_test )
  {
    case 1:
      if ( strcmp(name, this->_data.string) )
        return 0;
      goto LABEL_4;
    case 2:
    case 7:
LABEL_4:
      if ( *name == 120 && name[1] == 109 && name[2] == 108 && name[3] == 110 && name[4] == 115 )
      {
        v10 = name[5];
        result = 0;
        if ( !v10 || v10 == 58 )
          return result;
      }
      goto LABEL_26;
    case 8:
      string = this->_data.string;
      v12 = *string;
      if ( !*string )
        goto LABEL_18;
      v13 = 0;
      break;
    default:
      return result;
  }
  do
  {
    if ( name[v13] != v12 )
      return 0;
    v12 = string[++v13];
  }
  while ( v12 );
LABEL_18:
  if ( *name != 120
    || name[1] != 109
    || name[2] != 108
    || name[3] != 110
    || name[4] != 115
    || (v14 = name[5], result = 0, v14) && v14 != 58 )
  {
    if ( a )
LABEL_26:
      v16._node._root = parent;
    else
      v16._node._root = 0;
    v16._attribute._attr = a;
    end = ns->_end;
    if ( end == ns->_eos )
    {
      pugi::impl::`anonymous namespace'::xpath_node_set_raw::push_back_grow(ns, &v16, alloc);
    }
    else
    {
      ns->_end = end + 1;
      *end = v16;
    }
    return 1;
  }
  return result;
}


// Address: 0x253fb20 | Name: _ZN4pugi4impl12_GLOBAL__N_114xpath_ast_node9step_fillINS1_12axis_to_typeILNS1_6axis_tE5EEEEEvRNS1_18xpath_node_set_rawERKNS_10xpath_nodeEPNS1_15xpath_allocatorEbT_
void __fastcall pugi::impl::`anonymous namespace'::xpath_ast_node::step_fill<pugi::impl::`anonymous namespace'::axis_to_type<(pugi::impl::`anonymous namespace'::axis_t)5>>(
        pugi::impl::`anonymous namespace'::xpath_ast_node *this,
        pugi::impl::`anonymous namespace'::xpath_node_set_raw *ns,
        const pugi::xpath_node *xn,
        pugi::impl::`anonymous namespace'::xpath_allocator *alloc,
        bool once,
        pugi::impl::`anonymous namespace'::axis_to_type<pugi::impl::(anonymous namespace)::axis_descendant_or_self> v)
{
  pugi::xml_node_struct *root; // rbx
  pugi::xml_attribute_struct *attr; // rdx
  pugi::xml_node_struct *first_child; // rbp
  pugi::xml_node_struct *next_sibling; // r13

  root = xn->_node._root;
  attr = xn->_attribute._attr;
  if ( attr )
  {
    if ( root )
    {
      if ( this->_test == 2 )
        pugi::impl::`anonymous namespace'::xpath_ast_node::step_push(this, ns, attr, root, alloc);
    }
  }
  else if ( root && (!pugi::impl::`anonymous namespace'::xpath_ast_node::step_push(this, ns, root, alloc) || !once) )
  {
    first_child = root->first_child;
    if ( first_child )
    {
      if ( !pugi::impl::`anonymous namespace'::xpath_ast_node::step_push(this, ns, root->first_child, alloc) || !once )
      {
        while ( 1 )
        {
          next_sibling = first_child->first_child;
          if ( !next_sibling )
          {
            while ( 1 )
            {
              next_sibling = first_child->next_sibling;
              if ( next_sibling )
                break;
              first_child = first_child->parent;
              if ( first_child == root )
                return;
            }
          }
          first_child = next_sibling;
          if ( pugi::impl::`anonymous namespace'::xpath_ast_node::step_push(this, ns, next_sibling, alloc) )
          {
            first_child = next_sibling;
            if ( once )
              break;
          }
        }
      }
    }
  }
}


// Address: 0x253fc20 | Name: _ZN4pugi4impl12_GLOBAL__N_114xpath_ast_node9step_fillINS1_12axis_to_typeILNS1_6axis_tE6EEEEEvRNS1_18xpath_node_set_rawERKNS_10xpath_nodeEPNS1_15xpath_allocatorEbT_
void __fastcall pugi::impl::`anonymous namespace'::xpath_ast_node::step_fill<pugi::impl::`anonymous namespace'::axis_to_type<(pugi::impl::`anonymous namespace'::axis_t)6>>(
        pugi::impl::`anonymous namespace'::xpath_ast_node *this,
        pugi::impl::`anonymous namespace'::xpath_node_set_raw *ns,
        const pugi::xpath_node *xn,
        pugi::impl::`anonymous namespace'::xpath_allocator *alloc,
        bool once,
        pugi::impl::`anonymous namespace'::axis_to_type<pugi::impl::(anonymous namespace)::axis_following> v)
{
  pugi::xml_node_struct *root; // rcx
  pugi::xml_node_struct *first_child; // rbx
  bool v10; // al
  pugi::xml_node_struct *next_sibling; // rbp
  pugi::xml_node_struct *v12; // rbx

  root = xn->_node._root;
  if ( xn->_attribute._attr )
  {
    if ( root )
    {
      while ( 1 )
      {
        first_child = root->first_child;
        if ( !first_child )
        {
          while ( 1 )
          {
            first_child = root->next_sibling;
            if ( first_child )
              break;
            root = root->parent;
            if ( !root )
              return;
          }
        }
        v10 = pugi::impl::`anonymous namespace'::xpath_ast_node::step_push(this, ns, first_child, alloc);
        root = first_child;
        if ( v10 )
        {
          root = first_child;
          if ( once )
            break;
        }
      }
    }
  }
  else
  {
    while ( root )
    {
      next_sibling = root->next_sibling;
      if ( next_sibling )
      {
        if ( !pugi::impl::`anonymous namespace'::xpath_ast_node::step_push(this, ns, root->next_sibling, alloc) || !once )
        {
          while ( 1 )
          {
            v12 = next_sibling->first_child;
            if ( !v12 )
            {
              while ( 1 )
              {
                v12 = next_sibling->next_sibling;
                if ( v12 )
                  break;
                next_sibling = next_sibling->parent;
                if ( !next_sibling )
                  return;
              }
            }
            next_sibling = v12;
            if ( pugi::impl::`anonymous namespace'::xpath_ast_node::step_push(this, ns, v12, alloc) )
            {
              next_sibling = v12;
              if ( once )
                break;
            }
          }
        }
        return;
      }
      root = root->parent;
    }
  }
}


// Address: 0x253fd40 | Name: _ZN4pugi4impl12_GLOBAL__N_114xpath_ast_node9step_fillINS1_12axis_to_typeILNS1_6axis_tE10EEEEEvRNS1_18xpath_node_set_rawEPNS_15xml_node_structEPNS1_15xpath_allocatorEbT_
void __fastcall pugi::impl::`anonymous namespace'::xpath_ast_node::step_fill<pugi::impl::`anonymous namespace'::axis_to_type<(pugi::impl::`anonymous namespace'::axis_t)10>>(
        pugi::impl::`anonymous namespace'::xpath_ast_node *this,
        pugi::impl::`anonymous namespace'::xpath_node_set_raw *ns,
        pugi::xml_node_struct *n,
        pugi::impl::`anonymous namespace'::xpath_allocator *alloc,
        bool once,
        pugi::impl::`anonymous namespace'::axis_to_type<pugi::impl::(anonymous namespace)::axis_preceding> a6)
{
  pugi::xml_node_struct *v9; // rax
  pugi::xml_node_struct *prev_sibling_c; // rbx
  pugi::xml_node_struct *first_child; // rax
  pugi::xml_node_struct *v12; // rax
  bool v13; // al
  pugi::xml_node_struct *v14; // rcx

  v9 = n;
  while ( 1 )
  {
    prev_sibling_c = v9->prev_sibling_c;
    if ( prev_sibling_c->next_sibling )
      break;
    v9 = v9->parent;
    if ( !v9 )
      return;
  }
  if ( prev_sibling_c )
  {
    do
    {
      first_child = prev_sibling_c->first_child;
      if ( first_child )
      {
        v12 = first_child->prev_sibling_c;
      }
      else
      {
LABEL_16:
        if ( pugi::impl::`anonymous namespace'::xpath_ast_node::step_push(this, ns, prev_sibling_c, alloc) && once )
          return;
        while ( 1 )
        {
          v12 = prev_sibling_c->prev_sibling_c;
          if ( v12->next_sibling )
            break;
          prev_sibling_c = prev_sibling_c->parent;
          if ( !prev_sibling_c )
            return;
          v13 = prev_sibling_c == n;
          if ( n && prev_sibling_c != n )
          {
            v14 = n;
            do
            {
              v14 = v14->parent;
              v13 = v14 == prev_sibling_c;
            }
            while ( v14 && v14 != prev_sibling_c );
          }
          if ( !v13 )
            goto LABEL_16;
        }
      }
      prev_sibling_c = v12;
    }
    while ( v12 );
  }
}


// Address: 0x253fe30 | Name: _ZN4pugi4impl12_GLOBAL__N_118xpath_node_set_raw14push_back_growERKNS_10xpath_nodeEPNS1_15xpath_allocatorE
void __fastcall pugi::impl::`anonymous namespace'::xpath_node_set_raw::push_back_grow(
        pugi::impl::`anonymous namespace'::xpath_node_set_raw *this,
        const pugi::xpath_node *node,
        pugi::impl::`anonymous namespace'::xpath_allocator *alloc)
{
  pugi::xpath_node *begin; // rsi
  unsigned __int64 v6; // r14
  size_t v7; // r15
  size_t v8; // rbx
  size_t root_size; // rbp
  size_t v10; // rax
  pugi::impl::`anonymous namespace'::xpath_memory_block *root; // rcx
  size_t capacity; // rdx
  pugi::xpath_node *data; // rbp
  size_t v14; // rax
  __int64 v15; // r12
  pugi::impl::`anonymous namespace'::xpath_memory_block *v16; // rax
  pugi::impl::`anonymous namespace'::xpath_memory_block *next; // rdi
  pugi::impl::`anonymous namespace'::xpath_memory_block *v18; // rbx
  __int64 v19; // r14
  bool *error; // rax
  pugi::impl::`anonymous namespace'::xpath_node_set_raw *v21; // [rsp+0h] [rbp-48h]
  const pugi::xpath_node *v22; // [rsp+10h] [rbp-38h]

  begin = this->_begin;
  v6 = this->_eos - begin;
  v7 = 16 * (v6 + (v6 >> 1) + 1);
  v8 = ((char *)this->_eos - (char *)begin + 7) & 0xFFFFFFFFFFFFFFF8LL;
  root_size = alloc->_root_size;
  if ( begin )
  {
    v10 = v7 + root_size - v8;
    root = alloc->_root;
    capacity = alloc->_root->capacity;
    if ( v10 <= capacity )
    {
      alloc->_root_size = v10;
      data = begin;
LABEL_17:
      this->_begin = data;
      v19 = v6;
      this->_eos = &data[v7 / 0x10];
      this->_end = &data[v19 + 1];
      data[v19] = *node;
      return;
    }
  }
  else
  {
    root = alloc->_root;
    capacity = alloc->_root->capacity;
  }
  v14 = v7 + root_size;
  v21 = this;
  if ( v7 + root_size <= capacity )
  {
    data = (pugi::xpath_node *)&root->data[root_size];
    alloc->_root_size = v14;
    if ( !data )
      goto LABEL_16;
    goto LABEL_10;
  }
  v22 = node;
  v15 = 4096;
  if ( v7 + 1024 > 0x1000 )
    v15 = v7 + 1024;
  v16 = (pugi::impl::`anonymous namespace'::xpath_memory_block *)off_2870858(v15 + 16);
  if ( v16 )
  {
    v16->next = alloc->_root;
    v16->capacity = v15;
    alloc->_root = v16;
    alloc->_root_size = v7;
    data = (pugi::xpath_node *)v16->data;
    node = v22;
    if ( v16 == (pugi::impl::`anonymous namespace'::xpath_memory_block *)-16LL )
      goto LABEL_16;
LABEL_10:
    if ( begin )
    {
      memcpy(data, begin, v8);
      next = alloc->_root->next;
      if ( next->data == (char *)begin )
      {
        v18 = next->next;
        if ( next->next )
        {
          off_2870850(next);
          alloc->_root->next = v18;
        }
      }
      this = v21;
      goto LABEL_17;
    }
LABEL_16:
    if ( !data )
      return;
    goto LABEL_17;
  }
  error = alloc->_error;
  if ( error )
    *error = 1;
}


// Address: 0x253ffb0 | Name: _ZN4pugi4impl12_GLOBAL__N_116default_allocateEm
// Alternative name is 'j_.malloc_0'
// attributes: thunk
void *__fastcall pugi::impl::`anonymous namespace'::default_allocate(size_t size)
{
  return malloc(size);
}


// Address: 0x253ffc0 | Name: _ZN4pugi4impl12_GLOBAL__N_118default_deallocateEPv
// Alternative name is 'j_.free_6'
// attributes: thunk
void __fastcall pugi::impl::`anonymous namespace'::default_deallocate(void *ptr)
{
  free(ptr);
}


// Address: 0x2540020 | Name: _GLOBAL__sub_I_pugixml.cpp
void __cdecl GLOBAL__sub_I_pugixml_cpp()
{
  dword_2B11428 = 0;
  xmmword_2B11430 = 0;
  xmmword_2B11440 = (__int128)_mm_shuffle_epi32((__m128i)(unsigned __int64)&xmmword_2B11430, 68);
  __cxa_atexit((void (*)(void *))pugi::xpath_node_set::~xpath_node_set, &dword_2B11428, &dso_handle);
}


