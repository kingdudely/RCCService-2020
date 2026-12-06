// Address: 0x26f0da0 | Name: _ZN11hb_buffer_t7messageEP9hb_font_tPKcz
bool hb_buffer_t::message(hb_buffer_t *this, hb_font_t *font, const char *fmt, ...)
{
  va_list va; // [rsp+0h] [rbp-D8h] BYREF

  if ( !this->message_func )
    return 1;
  va_start(va, fmt);
  return hb_buffer_t::message_impl(this, font, fmt, va);
}


