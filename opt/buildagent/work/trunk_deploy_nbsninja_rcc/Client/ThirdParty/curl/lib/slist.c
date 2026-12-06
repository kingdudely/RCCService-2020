// Address: 0x2714520 | Name: curl_slist_free_all
void __fastcall curl_slist_free_all(curl_slist *list)
{
  curl_slist *v1; // rbx
  curl_slist *next; // r14

  if ( list )
  {
    v1 = list;
    do
    {
      next = v1->next;
      Curl_cfree(v1->data);
      v1->data = 0;
      Curl_cfree(v1);
      v1 = next;
    }
    while ( next );
  }
}


// Address: 0x271aaf0 | Name: curl_slist_append
curl_slist *__fastcall curl_slist_append(curl_slist *list, const char *data)
{
  curl_slist *v2; // rbx
  char *v3; // rax
  char *v4; // r14
  curl_slist *v5; // rax
  curl_slist *v6; // rdx
  curl_slist *v7; // rcx

  v2 = list;
  v3 = Curl_cstrdup(data);
  if ( !v3 )
    return 0;
  v4 = v3;
  v5 = (curl_slist *)Curl_cmalloc(0x10u);
  if ( !v5 )
  {
    Curl_cfree(v4);
    return 0;
  }
  v5->next = 0;
  v5->data = v4;
  if ( !list )
    return v5;
  v6 = list;
  do
  {
    v7 = v6;
    v6 = v6->next;
  }
  while ( v6 );
  v7->next = v5;
  return v2;
}


// Address: 0x271e530 | Name: Curl_slist_duplicate
curl_slist *__fastcall Curl_slist_duplicate(curl_slist *inlist)
{
  curl_slist *v1; // r15
  curl_slist *v2; // rbx
  char *v3; // rax
  char *v4; // r12
  curl_slist *v5; // rax
  curl_slist *v6; // r14
  curl_slist *v7; // rcx
  curl_slist *v8; // rax
  curl_slist *next; // r15

  if ( !inlist )
    return 0;
  v1 = inlist;
  v2 = 0;
  while ( 1 )
  {
    v3 = Curl_cstrdup(v1->data);
    if ( !v3 )
      break;
    v4 = v3;
    v5 = (curl_slist *)Curl_cmalloc(0x10u);
    if ( !v5 )
    {
      Curl_cfree(v4);
      break;
    }
    v6 = v5;
    v5->next = 0;
    v5->data = v4;
    if ( v2 )
    {
      v7 = v2;
      do
      {
        v8 = v7;
        v7 = v7->next;
      }
      while ( v7 );
      v8->next = v6;
      v6 = v2;
    }
    v1 = v1->next;
    v2 = v6;
    if ( !v1 )
      return v6;
  }
  v6 = 0;
  if ( v2 )
  {
    do
    {
      next = v2->next;
      Curl_cfree(v2->data);
      v2->data = 0;
      Curl_cfree(v2);
      v2 = next;
    }
    while ( next );
  }
  return v6;
}


// Address: 0x27323e0 | Name: Curl_slist_append_nodup
curl_slist *__fastcall Curl_slist_append_nodup(curl_slist *list, char *data)
{
  curl_slist *v2; // rbx
  curl_slist *v3; // rax
  curl_slist *v4; // rdx
  curl_slist *v5; // rcx

  v2 = list;
  v3 = (curl_slist *)Curl_cmalloc(0x10u);
  if ( !v3 )
    return 0;
  v3->next = 0;
  v3->data = data;
  if ( !list )
    return v3;
  v4 = list;
  do
  {
    v5 = v4;
    v4 = v4->next;
  }
  while ( v4 );
  v5->next = v3;
  return v2;
}


