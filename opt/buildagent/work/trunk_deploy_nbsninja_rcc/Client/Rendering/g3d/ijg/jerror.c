// Address: 0x213d5f0 | Name: jpeg_std_error
jpeg_error_mgr *__fastcall jpeg_std_error(jpeg_error_mgr *err)
{
  err->error_exit = (void (*)(j_common_ptr))error_exit;
  err->emit_message = emit_message;
  err->output_message = output_message;
  err->format_message = format_message;
  err->reset_error_mgr = reset_error_mgr;
  err->trace_level = 0;
  err->num_warnings = 0;
  err->msg_code = 0;
  err->jpeg_message_table = jpeg_std_message_table;
  err->last_jpeg_message = 126;
  *(_OWORD *)&err->addon_message_table = 0;
  return err;
}


// Address: 0x213d670 | Name: error_exit
void __fastcall __noreturn error_exit(j_common_ptr cinfo)
{
  cinfo->err->output_message(cinfo);
  jpeg_destroy(cinfo);
  exit(1);
}


// Address: 0x213d690 | Name: emit_message
void __fastcall emit_message(j_common_ptr cinfo, int msg_level)
{
  jpeg_error_mgr *err; // rcx
  __int64 num_warnings; // rax
  jpeg_error_mgr *v4; // rbx

  err = cinfo->err;
  if ( msg_level < 0 )
  {
    num_warnings = err->num_warnings;
    if ( !num_warnings || err->trace_level >= 3 )
    {
      v4 = cinfo->err;
      ((void (*)(void))err->output_message)();
      err = v4;
      num_warnings = v4->num_warnings;
    }
    err->num_warnings = num_warnings + 1;
  }
  else if ( err->trace_level >= msg_level )
  {
    ((void (*)(void))err->output_message)();
  }
}


// Address: 0x213d6d0 | Name: output_message
void __fastcall output_message(j_common_ptr cinfo)
{
  char v1[200]; // [rsp+0h] [rbp-D8h] BYREF
  unsigned __int64 v2; // [rsp+C8h] [rbp-10h]

  v2 = __readfsqword(0x28u);
  cinfo->err->format_message(cinfo, v1);
  __fprintf_chk(stderr, 1, "%s\n", v1);
}


// Address: 0x213d740 | Name: format_message
void __fastcall format_message(j_common_ptr cinfo, char *buffer)
{
  jpeg_error_mgr *err; // r8
  int msg_code; // eax
  const char *const *jpeg_message_table; // rcx
  int v5; // edx
  const char *v6; // rcx
  const char *v7; // rax
  char v8; // dl

  err = cinfo->err;
  msg_code = cinfo->err->msg_code;
  if ( msg_code > 0 && msg_code <= err->last_jpeg_message )
  {
    jpeg_message_table = err->jpeg_message_table;
    v5 = cinfo->err->msg_code;
  }
  else
  {
    jpeg_message_table = err->addon_message_table;
    if ( !jpeg_message_table )
      goto LABEL_9;
    v5 = msg_code - err->first_addon_message;
    if ( msg_code < err->first_addon_message || msg_code > err->last_addon_message )
      goto LABEL_9;
  }
  v6 = jpeg_message_table[v5];
  if ( !v6 )
  {
LABEL_9:
    err->msg_parm.i[0] = msg_code;
    v6 = *err->jpeg_message_table;
  }
  v7 = v6;
  while ( 1 )
  {
    v8 = *v7++;
    if ( v8 == 37 )
      break;
    if ( !v8 )
      goto LABEL_16;
  }
  if ( *v7 == 115 )
  {
    __sprintf_chk(buffer, 1, -1, v6, &err->msg_parm);
    return;
  }
LABEL_16:
  __sprintf_chk(buffer, 1, -1, v6, (unsigned int)err->msg_parm.i[0]);
}


// Address: 0x213d840 | Name: reset_error_mgr
void __fastcall reset_error_mgr(j_common_ptr cinfo)
{
  jpeg_error_mgr *err; // rax

  err = cinfo->err;
  err->num_warnings = 0;
  err->msg_code = 0;
}


