// Address: 0x27338a0 | Name: Curl_wildcard_dtor
void __fastcall Curl_wildcard_dtor(WildcardData *wc)
{
  curl_wildcard_dtor dtor; // rax
  size_t size; // rax
  curl_llist_element *tail; // rcx
  curl_llist_element *prev; // rdx
  curl_llist_element *v5; // rsi
  curl_llist_element *next; // rdx
  void *ptr; // rsi
  curl_llist_dtor v8; // rcx

  if ( wc )
  {
    dtor = wc->dtor;
    if ( dtor )
    {
      dtor(wc->protdata);
      *(_OWORD *)&wc->protdata = 0;
    }
LABEL_5:
    size = wc->filelist.size;
    while ( 1 )
    {
      do
      {
        if ( !size )
        {
          Curl_cfree(wc->path);
          wc->path = 0;
          Curl_cfree(wc->pattern);
          wc->pattern = 0;
          wc->customptr = 0;
          wc->state = CURLWC_INIT;
          return;
        }
        tail = wc->filelist.tail;
      }
      while ( !tail );
      if ( wc->filelist.head == tail )
      {
        next = tail->next;
        wc->filelist.head = next;
        if ( next )
          next->prev = 0;
        else
          wc->filelist.tail = 0;
        goto LABEL_17;
      }
      prev = tail->prev;
      v5 = tail->next;
      if ( prev )
      {
        prev->next = v5;
        v5 = tail->next;
        if ( !v5 )
          goto LABEL_15;
      }
      else
      {
        wc->filelist.head = v5;
        if ( !v5 )
        {
LABEL_15:
          wc->filelist.tail = prev;
          goto LABEL_17;
        }
      }
      v5->prev = prev;
LABEL_17:
      ptr = tail->ptr;
      *(_OWORD *)&tail->ptr = 0;
      tail->next = 0;
      wc->filelist.size = --size;
      v8 = wc->filelist.dtor;
      if ( v8 )
      {
        v8(0, ptr);
        goto LABEL_5;
      }
    }
  }
}


