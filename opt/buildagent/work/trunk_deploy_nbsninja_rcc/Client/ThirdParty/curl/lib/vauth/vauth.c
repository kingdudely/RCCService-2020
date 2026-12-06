// Address: 0x274dea0 | Name: Curl_auth_build_spn
char *__fastcall Curl_auth_build_spn(const char *service, const char *host, const char *realm)
{
  if ( host && realm )
    return curl_maprintf("%s/%s@%s", service, host, realm);
  if ( host )
    return curl_maprintf("%s/%s", service, host);
  if ( realm )
    return curl_maprintf("%s@%s", service, realm);
  return 0;
}


// Address: 0x274def0 | Name: Curl_auth_user_contains_domain
bool __fastcall Curl_auth_user_contains_domain(const char *user)
{
  char *v1; // rax
  bool result; // al

  result = user && *user && (v1 = strpbrk(user, "\\/@"), v1 > user) && v1 < &user[strlen(user) - 1];
  return result;
}


