// Address: 0x2737e70 | Name: Curl_splaygetbest
// local variable allocation has failed, the output may be wrong!
Curl_tree *__fastcall Curl_splaygetbest(curltime i, Curl_tree *t, Curl_tree **removed)
{
  int tv_usec; // r15d
  time_t tv_sec; // rbx
  Curl_tree *v6; // rbp
  Curl_tree *result; // rax
  Curl_tree *samen; // rdx
  curltime v9; // 0:rdi.12

  if ( t )
  {
    tv_usec = i.tv_usec;
    tv_sec = i.tv_sec;
    v6 = 0;
    v9.tv_sec = 0;
    v9.tv_usec = 0;
    result = Curl_splay(v9, t);
    if ( result->key.tv_sec <= tv_sec )
    {
      if ( result->key.tv_sec < tv_sec || result->key.tv_usec <= tv_usec )
      {
        samen = result->samen;
        if ( samen == result )
        {
          v6 = result;
          result = result->larger;
        }
        else
        {
          samen->key = result->key;
          *(_OWORD *)&samen->smaller = *(_OWORD *)&result->smaller;
          samen->samep = result->samep;
          result->samep->samen = samen;
          v6 = result;
          result = samen;
        }
      }
      else
      {
        v6 = 0;
      }
    }
  }
  else
  {
    v6 = 0;
    result = 0;
  }
  *removed = v6;
  return result;
}


// Address: 0x2739870 | Name: Curl_splayremovebyaddr
// local variable allocation has failed, the output may be wrong!
int __fastcall Curl_splayremovebyaddr(Curl_tree *t, Curl_tree *removenode, Curl_tree **newroot)
{
  int result; // eax
  Curl_tree *v4; // rsi
  Curl_tree *v5; // rbx
  Curl_tree *v7; // rcx
  __int64 v8; // rsi
  int v9; // esi
  Curl_tree *samen; // rax
  Curl_tree *samep; // rdx
  Curl_tree *v12; // rcx
  Curl_tree *larger; // rax

  result = 1;
  if ( t )
  {
    v5 = v4;
    if ( v4 )
    {
      v7 = t;
      t = *(Curl_tree **)(v8 + 32);
      LODWORD(v8) = *(_DWORD *)(v8 + 40);
      if ( t == (Curl_tree *)-1LL && v9 == -1 )
      {
        samen = v5->samen;
        if ( samen == v5 )
          return 3;
        samep = v5->samep;
        samep->samen = samen;
        v5->samen->samep = samep;
        v5->samen = v5;
        *newroot = v7;
      }
      else
      {
        v12 = Curl_splay(*(curltime *)&t, v7);
        result = 2;
        if ( v12 != v5 )
          return result;
        larger = v5->samen;
        if ( larger == v5 )
        {
          if ( v5->smaller )
          {
            larger = Curl_splay(v5->key, v5->smaller);
            larger->larger = v5->larger;
          }
          else
          {
            larger = v5->larger;
          }
        }
        else
        {
          larger->key = v5->key;
          *(_OWORD *)&larger->smaller = *(_OWORD *)&v5->smaller;
          larger->samep = v5->samep;
          v5->samep->samen = larger;
        }
        *newroot = larger;
      }
      return 0;
    }
  }
  return result;
}


// Address: 0x2739940 | Name: Curl_splayinsert
Curl_tree *__fastcall Curl_splayinsert(curltime i, Curl_tree *t, Curl_tree *node)
{
  time_t tv_sec; // rax

  if ( node )
  {
    if ( t )
    {
      t = Curl_splay(i, t);
      tv_sec = t->key.tv_sec;
      if ( tv_sec == i.tv_sec )
      {
        if ( t->key.tv_usec == i.tv_usec )
        {
          node->key = stru_3E7F30;
          node->samen = t;
          node->samep = t->samep;
          t->samep->samen = node;
LABEL_14:
          t->samep = node;
          return t;
        }
        goto LABEL_7;
      }
      if ( t )
      {
LABEL_7:
        if ( tv_sec <= i.tv_sec && (tv_sec < i.tv_sec || t->key.tv_usec <= i.tv_usec) )
        {
          node->larger = t->larger;
          node->smaller = t;
          t->larger = 0;
        }
        else
        {
          node->smaller = t->smaller;
          node->larger = t;
          t->smaller = 0;
        }
        goto LABEL_13;
      }
    }
    *(_OWORD *)&node->smaller = 0;
LABEL_13:
    node->key = i;
    node->samen = node;
    t = node;
    goto LABEL_14;
  }
  return t;
}


// Address: 0x2743e90 | Name: Curl_splay
// local variable allocation has failed, the output may be wrong!
Curl_tree *__fastcall Curl_splay(curltime i, Curl_tree *t)
{
  Curl_tree *v2; // r8
  Curl_tree *v3; // r9
  bool v4; // cc
  Curl_tree *result; // rax
  Curl_tree **p_larger; // rcx
  _OWORD v7[3]; // [rsp+0h] [rbp-38h] BYREF

  if ( !t )
    return 0;
  v7[0] = 0;
  v2 = (Curl_tree *)v7;
  v3 = (Curl_tree *)v7;
  v4 = t->key.tv_sec < i.tv_sec;
  if ( t->key.tv_sec > i.tv_sec )
    goto LABEL_16;
LABEL_3:
  while ( 1 )
  {
    if ( !v4 )
    {
      if ( t->key.tv_usec > i.tv_usec )
        goto LABEL_16;
      if ( t->key.tv_usec >= i.tv_usec )
        break;
    }
    result = t->larger;
    if ( !result )
      break;
    p_larger = &t->larger;
    if ( result->key.tv_sec > i.tv_sec || result->key.tv_sec >= i.tv_sec && result->key.tv_usec >= i.tv_usec )
    {
      result = t;
    }
    else
    {
      t->larger = result->smaller;
      result->smaller = t;
      if ( !result->larger )
        goto LABEL_24;
      p_larger = &result->larger;
    }
    v2->larger = result;
    t = *p_larger;
    v2 = result;
    v4 = (*p_larger)->key.tv_sec < i.tv_sec;
    if ( (*p_larger)->key.tv_sec > i.tv_sec )
    {
LABEL_16:
      while ( 1 )
      {
        result = t->smaller;
        if ( !t->smaller )
          goto LABEL_23;
        if ( result->key.tv_sec <= i.tv_sec && (result->key.tv_sec < i.tv_sec || result->key.tv_usec <= i.tv_usec) )
        {
          result = t;
        }
        else
        {
          t->smaller = result->larger;
          result->larger = t;
          t = result;
          if ( !result->smaller )
            goto LABEL_24;
        }
        v3->smaller = result;
        t = t->smaller;
        v3 = result;
        v4 = t->key.tv_sec < i.tv_sec;
        if ( t->key.tv_sec <= i.tv_sec )
          goto LABEL_3;
      }
    }
  }
LABEL_23:
  result = t;
LABEL_24:
  v2->larger = result->smaller;
  v3->smaller = result->larger;
  result->smaller = (Curl_tree *)*((_QWORD *)&v7[0] + 1);
  result->larger = *(Curl_tree **)&v7[0];
  return result;
}


