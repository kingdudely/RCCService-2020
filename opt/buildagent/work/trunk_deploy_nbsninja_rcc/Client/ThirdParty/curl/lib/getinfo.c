// Address: 0x271d730 | Name: Curl_getinfo
CURLcode Curl_getinfo(Curl_easy *data, CURLINFO info, ...)
{
  va_list va; // kr00_24
  CURLcode v3; // r14d
  char *url; // rdx
  _QWORD *v5; // r12
  double timespent; // xmm0_8
  connectdata *conn; // r12
  const Curl_ssl *v8; // rcx
  curl_sslbackend id; // eax
  __int64 v10; // rax
  int *v11; // rbx
  connectdata *v12; // r14
  int v13; // eax
  Curl_multi *multi; // rsi
  curl_off_t size_dl; // rcx
  connectdata *lastconnect; // rbx
  Curl_multi *multi_easy; // rsi
  __int64 v19; // rax
  int httpversion; // eax
  connectdata *param; // [rsp+20h] [rbp-E8h] BYREF
  char v22; // [rsp+28h] [rbp-E0h]
  _QWORD *v23; // [rsp+40h] [rbp-C8h]

  va_start(va, info);
  v23 = va_arg(va, _QWORD *);
  va_end(va);
  if ( !data )
    return CURLE_UNKNOWN_OPTION;
  v3 = CURLE_UNKNOWN_OPTION;
  switch ( ((info & 0xF00000u) - 0x100000) >> 20 )
  {
    case 0u:
      if ( v23 )
      {
        switch ( info )
        {
          case CURLINFO_EFFECTIVE_URL:
            url = (char *)&uri_string;
            if ( data->change.url )
              url = data->change.url;
            *v23 = url;
            goto LABEL_63;
          case CURLINFO_CONTENT_TYPE:
            *v23 = data->info.contenttype;
            goto LABEL_63;
          case CURLINFO_PRIVATE:
            *v23 = data->set.private_data;
            goto LABEL_63;
          case CURLINFO_FTP_ENTRY_PATH:
            *v23 = data->state.most_recent_ftp_entrypath;
            goto LABEL_63;
          case CURLINFO_REDIRECT_URL:
            *v23 = data->info.wouldredirect;
            goto LABEL_63;
          case CURLINFO_PRIMARY_IP:
            *v23 = data->info.conn_primary_ip;
            goto LABEL_63;
          case CURLINFO_RTSP_SESSION_ID:
            *v23 = data->set.str[50];
            goto LABEL_63;
          case CURLINFO_LOCAL_IP:
            *v23 = data->info.conn_local_ip;
            goto LABEL_63;
          case CURLINFO_SCHEME:
            *v23 = data->info.conn_scheme;
            goto LABEL_63;
          default:
            return v3;
        }
      }
      break;
    case 1u:
      v5 = v23;
      if ( v23 )
      {
        switch ( info )
        {
          case CURLINFO_RESPONSE_CODE:
            *v23 = data->info.httpcode;
            goto LABEL_63;
          case CURLINFO_HEADER_SIZE:
            *v23 = data->info.header_size;
            goto LABEL_63;
          case CURLINFO_REQUEST_SIZE:
            *v23 = data->info.request_size;
            goto LABEL_63;
          case CURLINFO_SSL_VERIFYRESULT:
            *v23 = data->set.ssl.certverifyresult;
            goto LABEL_63;
          case CURLINFO_FILETIME:
            *v23 = data->info.filetime;
            goto LABEL_63;
          case CURLINFO_REDIRECT_COUNT:
            *v23 = data->set.followlocation;
            goto LABEL_63;
          case CURLINFO_HTTP_CONNECTCODE:
            *v23 = data->info.httpproxycode;
            goto LABEL_63;
          case CURLINFO_HTTPAUTH_AVAIL:
            *v23 = data->info.httpauthavail;
            goto LABEL_63;
          case CURLINFO_PROXYAUTH_AVAIL:
            *v23 = data->info.proxyauthavail;
            goto LABEL_63;
          case CURLINFO_OS_ERRNO:
            *v23 = data->state.os_errno;
            goto LABEL_63;
          case CURLINFO_NUM_CONNECTS:
            *v23 = data->info.numconnects;
            goto LABEL_63;
          case CURLINFO_LASTSOCKET:
            lastconnect = data->state.lastconnect;
            if ( !lastconnect )
              goto LABEL_114;
            multi_easy = data->multi_easy;
            if ( !multi_easy )
            {
              multi_easy = data->multi;
              if ( !multi_easy )
                goto LABEL_114;
            }
            param = data->state.lastconnect;
            v22 = 0;
            Curl_conncache_foreach(data, &multi_easy->conn_cache, &param, conn_is_conn);
            if ( v22 )
            {
              v19 = lastconnect->sock[0];
              if ( v19 != -1 )
              {
                *v5 = v19;
                goto LABEL_63;
              }
            }
            else
            {
              data->state.lastconnect = 0;
            }
LABEL_114:
            *v5 = -1;
            break;
          case CURLINFO_CONDITION_UNMET:
            *v23 = *((_BYTE *)&data->info + 224) & 1;
            goto LABEL_63;
          case CURLINFO_RTSP_CLIENT_CSEQ:
            *v23 = data->state.rtsp_next_client_CSeq;
            goto LABEL_63;
          case CURLINFO_RTSP_SERVER_CSEQ:
            *v23 = data->state.rtsp_next_server_CSeq;
            goto LABEL_63;
          case CURLINFO_RTSP_CSEQ_RECV:
            *v23 = data->state.rtsp_CSeq_recv;
            goto LABEL_63;
          case CURLINFO_PRIMARY_PORT:
            *v23 = data->info.conn_primary_port;
            goto LABEL_63;
          case CURLINFO_LOCAL_PORT:
            *v23 = data->info.conn_local_port;
            goto LABEL_63;
          case CURLINFO_HTTP_VERSION:
            httpversion = data->info.httpversion;
            if ( httpversion == 20 )
            {
              *v23 = 3;
            }
            else if ( httpversion == 11 )
            {
              *v23 = 2;
            }
            else
            {
              *v23 = httpversion == 10;
            }
            goto LABEL_63;
          case CURLINFO_PROXY_SSL_VERIFYRESULT:
            *v23 = data->set.proxy_ssl.certverifyresult;
            goto LABEL_63;
          case CURLINFO_PROTOCOL:
            *v23 = data->info.conn_protocol;
            goto LABEL_63;
          default:
            return v3;
        }
        goto LABEL_63;
      }
      break;
    case 2u:
      if ( v23 )
      {
        switch ( info )
        {
          case CURLINFO_TOTAL_TIME:
            timespent = (double)(int)data->progress.timespent;
            goto LABEL_62;
          case CURLINFO_NAMELOOKUP_TIME:
            timespent = (double)(int)data->progress.t_nslookup;
            goto LABEL_62;
          case CURLINFO_CONNECT_TIME:
            timespent = (double)(int)data->progress.t_connect;
            goto LABEL_62;
          case CURLINFO_PRETRANSFER_TIME:
            timespent = (double)(int)data->progress.t_pretransfer;
            goto LABEL_62;
          case CURLINFO_SIZE_UPLOAD:
            *(double *)v23 = (double)(int)data->progress.uploaded;
            goto LABEL_63;
          case CURLINFO_SIZE_DOWNLOAD:
            *(double *)v23 = (double)(int)data->progress.downloaded;
            goto LABEL_63;
          case CURLINFO_SPEED_DOWNLOAD:
            *(double *)v23 = (double)(int)data->progress.dlspeed;
            goto LABEL_63;
          case CURLINFO_SPEED_UPLOAD:
            *(double *)v23 = (double)(int)data->progress.ulspeed;
            goto LABEL_63;
          case CURLINFO_CONTENT_LENGTH_DOWNLOAD:
            if ( (data->progress.flags & 0x40) == 0 )
              goto LABEL_58;
            *(double *)v23 = (double)(int)data->progress.size_dl;
            goto LABEL_63;
          case CURLINFO_CONTENT_LENGTH_UPLOAD:
            if ( (data->progress.flags & 0x20) != 0 )
              *(double *)v23 = (double)(int)data->progress.size_ul;
            else
LABEL_58:
              *v23 = 0xBFF0000000000000LL;
            goto LABEL_63;
          case CURLINFO_STARTTRANSFER_TIME:
            timespent = (double)(int)data->progress.t_starttransfer;
            goto LABEL_62;
          case CURLINFO_REDIRECT_TIME:
            timespent = (double)(int)data->progress.t_redirect;
            goto LABEL_62;
          case CURLINFO_APPCONNECT_TIME:
            timespent = (double)(int)data->progress.t_appconnect;
LABEL_62:
            *(double *)v23 = timespent / 1000000.0;
            goto LABEL_63;
          default:
            return v3;
        }
      }
      break;
    case 3u:
      if ( v23 )
      {
        switch ( info )
        {
          case CURLINFO_SSL_ENGINES:
            *v23 = Curl_ssl->engines_list(data);
            goto LABEL_63;
          case CURLINFO_COOKIELIST:
            *v23 = Curl_cookie_list(data);
            goto LABEL_63;
          case CURLINFO_CERTINFO:
            *v23 = &data->info.certs;
            goto LABEL_63;
          case CURLINFO_TLS_SESSION:
          case CURLINFO_TLS_SSL_PTR:
            conn = data->conn;
            *v23 = &data->tsi;
            v3 = CURLE_OK;
            multissl_init(0);
            v8 = Curl_ssl;
            id = Curl_ssl->info.id;
            data->tsi.backend = Curl_ssl->info.id;
            data->tsi.internals = 0;
            if ( !conn || id == CURLSSLBACKEND_NONE )
              return v3;
            v3 = CURLE_OK;
            if ( (*((_BYTE *)conn->ssl + 16) & 1) != 0 )
            {
              v10 = 0;
            }
            else
            {
              if ( (*((_BYTE *)&conn->ssl[1] + 16) & 1) == 0 )
                return v3;
              v10 = 1;
            }
            data->tsi.internals = v8->get_internals(&conn->ssl[v10], info);
            break;
          default:
            return v3;
        }
      }
      break;
    case 4u:
      if ( info == (_DWORD)&unk_50002C )
      {
        v11 = (int *)v23;
        if ( v23 )
        {
          v12 = data->state.lastconnect;
          v13 = -1;
          if ( v12 )
          {
            multi = data->multi_easy;
            if ( multi || (multi = data->multi) != 0 )
            {
              param = data->state.lastconnect;
              v22 = 0;
              Curl_conncache_foreach(data, &multi->conn_cache, &param, conn_is_conn);
              if ( v22 )
              {
                v13 = v12->sock[0];
              }
              else
              {
                data->state.lastconnect = 0;
                v13 = -1;
              }
            }
          }
          *v11 = v13;
LABEL_63:
          v3 = CURLE_OK;
        }
      }
      break;
    case 5u:
      if ( v23 )
      {
        switch ( info )
        {
          case CURLINFO_SIZE_UPLOAD_T:
            *v23 = data->progress.uploaded;
            goto LABEL_63;
          case CURLINFO_SIZE_DOWNLOAD_T:
            *v23 = data->progress.downloaded;
            goto LABEL_63;
          case CURLINFO_SPEED_DOWNLOAD_T:
            *v23 = data->progress.dlspeed;
            goto LABEL_63;
          case CURLINFO_SPEED_UPLOAD_T:
            *v23 = data->progress.ulspeed;
            goto LABEL_63;
          case CURLINFO_FILETIME_T:
            *v23 = data->info.filetime;
            goto LABEL_63;
          case CURLINFO_CONTENT_LENGTH_DOWNLOAD_T:
            size_dl = -1;
            if ( (data->progress.flags & 0x40) != 0 )
              size_dl = data->progress.size_dl;
            goto LABEL_72;
          case CURLINFO_CONTENT_LENGTH_UPLOAD_T:
            size_dl = -1;
            if ( (data->progress.flags & 0x20) != 0 )
              *v23 = data->progress.size_ul;
            else
LABEL_72:
              *v23 = size_dl;
            goto LABEL_63;
          case CURLINFO_TOTAL_TIME_T:
            *v23 = data->progress.timespent;
            goto LABEL_63;
          case CURLINFO_NAMELOOKUP_TIME_T:
            *v23 = data->progress.t_nslookup;
            goto LABEL_63;
          case CURLINFO_CONNECT_TIME_T:
            *v23 = data->progress.t_connect;
            goto LABEL_63;
          case CURLINFO_PRETRANSFER_TIME_T:
            *v23 = data->progress.t_pretransfer;
            goto LABEL_63;
          case CURLINFO_STARTTRANSFER_TIME_T:
            *v23 = data->progress.t_starttransfer;
            goto LABEL_63;
          case CURLINFO_REDIRECT_TIME_T:
            *v23 = data->progress.t_redirect;
            goto LABEL_63;
          case CURLINFO_APPCONNECT_TIME_T:
            *v23 = data->progress.t_appconnect;
            goto LABEL_63;
          default:
            return v3;
        }
      }
      break;
    default:
      return v3;
  }
  return v3;
}


// Address: 0x271e620 | Name: Curl_initinfo
CURLcode __fastcall Curl_initinfo(Curl_easy *data)
{
  int num_of_certs; // eax
  __int64 i; // r15
  curl_slist **certinfo; // rcx
  curl_slist *v4; // rbx
  curl_slist *next; // r12
  curl_slist **v6; // rcx

  data->progress.timespent = 0;
  *(_OWORD *)&data->progress.t_starttransfer = 0;
  *(_OWORD *)&data->progress.t_appconnect = 0;
  *(_OWORD *)&data->progress.t_nslookup = 0;
  *((_BYTE *)&data->progress + 388) &= ~2u;
  *(_QWORD *)&data->info.httpcode = 0;
  data->info.httpversion = 0;
  data->info.filetime = -1;
  *((_BYTE *)&data->info + 224) &= ~1u;
  *(_OWORD *)&data->info.proxyauthavail = 0;
  *(_OWORD *)&data->info.header_size = 0;
  data->info.numconnects = 0;
  Curl_cfree(data->info.contenttype);
  data->info.contenttype = 0;
  Curl_cfree(data->info.wouldredirect);
  data->info.wouldredirect = 0;
  data->info.conn_primary_ip[0] = 0;
  data->info.conn_local_ip[0] = 0;
  data->info.conn_primary_port = 0;
  *(_OWORD *)&data->info.conn_local_port = 0;
  data->info.conn_protocol = 0;
  num_of_certs = data->info.certs.num_of_certs;
  if ( num_of_certs )
  {
    if ( num_of_certs > 0 )
    {
      for ( i = 0; i < num_of_certs; ++i )
      {
        certinfo = data->info.certs.certinfo;
        v4 = certinfo[i];
        if ( v4 )
        {
          do
          {
            next = v4->next;
            Curl_cfree(v4->data);
            v4->data = 0;
            Curl_cfree(v4);
            v4 = next;
          }
          while ( next );
          num_of_certs = data->info.certs.num_of_certs;
          v6 = &data->info.certs.certinfo[i];
        }
        else
        {
          v6 = &certinfo[i];
        }
        *v6 = 0;
      }
    }
    Curl_cfree(data->info.certs.certinfo);
    data->info.certs.certinfo = 0;
    data->info.certs.num_of_certs = 0;
  }
  return CURLE_OK;
}


