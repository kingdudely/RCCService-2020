// Address: 0x258ee30 | Name: _ZN3msl8safeint315SafeIntInternal23SafeIntExceptionHandlerINS0_16SafeIntExceptionEE17SafeIntOnOverflowEv
void __cdecl __noreturn msl::safeint3::SafeIntInternal::SafeIntExceptionHandler<msl::safeint3::SafeIntException>::SafeIntOnOverflow()
{
  _DWORD *exception; // rax

  exception = __cxa_allocate_exception(4u);
  *exception = 1;
  __cxa_throw(exception, (struct type_info *)&`typeinfo for'msl::safeint3::SafeIntException, 0);
}


