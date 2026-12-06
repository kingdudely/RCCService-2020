// Address: 0x2713f90 | Name: Curl_httpchunk_init
void __fastcall Curl_httpchunk_init(connectdata *conn)
{
  *(_QWORD *)&conn->chunk.hexindex = 0;
  conn->chunk.dataleft = 0;
}


// Address: 0x272f320 | Name: Curl_httpchunk_read
CHUNKcode __fastcall Curl_httpchunk_read(connectdata *conn, char *datap, ssize_t datalen, ssize_t *wrotep)
{
  _UNKNOWN *__ptr32 *v4; // rbp
  ssize_t *v5; // r8
  ssize_t v6; // r14
  char *v7; // r15
  Curl_easy *data; // r12
  CURLcode v10; // eax
  __int64 v11; // rax
  __int64 hexindex; // rcx
  _UNKNOWN *__ptr32 *v13; // r13
  curl_off_t datasize; // rbp
  __int64 v15; // rax
  contenc_writer_s *writer_stack; // rsi
  CURLcode v17; // eax
  char v18; // cl
  __int64 v19; // rax
  char *v20; // rcx
  char *v21; // rax
  __int64 v22; // rcx
  ssize_t *v23; // r13
  CURLcode v24; // eax
  char v25; // al
  int *v26; // rax
  char v27; // dl
  Curl_chunker *p_chunk; // r12
  int trlPos; // edx
  __int64 trlMax; // rax
  char *trailer; // rax
  ssize_t *v32; // r13
  bool v33; // zf
  int *v34; // r13
  curl_off_t v35; // rax
  ssize_t *v37; // [rsp+8h] [rbp-50h]
  Curl_easy *v38; // [rsp+18h] [rbp-40h]
  char *endptr; // [rsp+20h] [rbp-38h] BYREF

  v5 = wrotep;
  v6 = datalen;
  v7 = datap;
  data = conn->data;
  *wrotep = 0;
  if ( *((char *)&data->set + 2236) >= 0
    || (*((_BYTE *)&data->req + 1392) & 8) != 0
    || (v10 = Curl_client_write(conn, 1, datap, datalen),
        v5 = wrotep,
        v4 = (_UNKNOWN *__ptr32 *)&instanceIdentifier,
        v10 == CURLE_OK) )
  {
    if ( v6 )
    {
      v37 = v5;
      while ( 1 )
      {
        switch ( conn->chunk.state )
        {
          case CHUNK_HEX:
            v11 = *v7;
            if ( v11 >= 0 && (ascii[v11] & 0x44) != 0 )
            {
              hexindex = conn->chunk.hexindex;
              if ( hexindex > 15 )
              {
                LODWORD(v4) = 1;
                return (int)v4;
              }
              conn->chunk.hexbuffer[hexindex] = v11;
              ++v7;
              --v6;
              ++conn->chunk.hexindex;
              if ( !v6 )
                goto LABEL_71;
            }
            else
            {
              LODWORD(v4) = 2;
              if ( !conn->chunk.hexindex )
                return (int)v4;
              v38 = data;
              conn->chunk.hexbuffer[conn->chunk.hexindex] = 0;
              v26 = __errno_location();
              *v26 = 0;
              conn->chunk.datasize = 0;
              v27 = conn->chunk.hexbuffer[0];
              p_chunk = &conn->chunk;
              if ( v27 )
              {
                p_chunk = &conn->chunk;
                while ( 1 )
                {
                  if ( v27 < 0 )
                    goto LABEL_63;
                  if ( (ascii[(unsigned __int8)v27] & 8) == 0 )
                    break;
                  v27 = p_chunk->hexbuffer[1];
                  p_chunk = (Curl_chunker *)((char *)p_chunk + 1);
                  if ( !v27 )
                    goto LABEL_63;
                }
                if ( v27 == 45 )
                  return (int)v4;
              }
LABEL_63:
              v34 = v26;
              v35 = strtol(p_chunk->hexbuffer, &endptr, 16);
              if ( *v34 == 34 || p_chunk == (Curl_chunker *)endptr )
                return (int)v4;
              conn->chunk.datasize = v35;
              conn->chunk.state = CHUNK_LF;
              v5 = v37;
              data = v38;
              v4 = jpt_272F3C5;
            }
            continue;
          case CHUNK_LF:
            if ( *v7 == 10 )
            {
              if ( conn->chunk.datasize )
              {
                conn->chunk.state = CHUNK_DATA;
              }
              else
              {
                conn->chunk.state = CHUNK_TRAILER;
                conn->trlPos = 0;
              }
            }
            goto LABEL_70;
          case CHUNK_DATA:
            v13 = v4;
            datasize = conn->chunk.datasize;
            if ( datasize > v6 )
              datasize = v6;
            v15 = *((_QWORD *)&conn->data->set + 279);
            if ( (v15 & 0x8000000000LL) != 0 || (*((_BYTE *)&data->req + 1392) & 8) != 0 )
              goto LABEL_57;
            if ( (v15 & 0x10000000000LL) != 0 || (writer_stack = data->req.writer_stack) == 0 )
            {
              v17 = Curl_client_write(conn, 1, v7, datasize);
            }
            else
            {
              if ( !datasize )
                goto LABEL_57;
              v17 = writer_stack->handler->unencode_write(conn, writer_stack, v7, datasize);
            }
            v5 = v37;
            if ( v17 )
              goto LABEL_77;
LABEL_57:
            *v5 += datasize;
            v7 += datasize;
            v6 -= datasize;
            v33 = conn->chunk.datasize == datasize;
            conn->chunk.datasize -= datasize;
            if ( v33 )
            {
              conn->chunk.state = CHUNK_POSTLF;
              v4 = v13;
              if ( !v6 )
                goto LABEL_71;
            }
            else
            {
              v4 = v13;
              if ( !v6 )
                goto LABEL_71;
            }
            continue;
          case CHUNK_POSTLF:
            if ( *v7 == 13 )
              goto LABEL_70;
            if ( *v7 != 10 )
            {
LABEL_75:
              LODWORD(v4) = 3;
              return (int)v4;
            }
            *(_QWORD *)&conn->chunk.hexindex = 0;
            conn->chunk.dataleft = 0;
LABEL_70:
            ++v7;
            if ( !--v6 )
              goto LABEL_71;
            break;
          case CHUNK_STOP:
            LODWORD(v4) = 3;
            if ( *v7 == 10 )
            {
              conn->chunk.dataleft = v6 - 1;
              LODWORD(v4) = -1;
            }
            return (int)v4;
          case CHUNK_TRAILER:
            v18 = *v7;
            if ( *v7 != 13 && v18 != 10 )
            {
              trlPos = conn->trlPos;
              trlMax = conn->trlMax;
              if ( trlPos >= (int)trlMax )
              {
                if ( (_DWORD)trlMax )
                {
                  conn->trlMax = 2 * trlMax;
                  v32 = v5;
                  trailer = (char *)Curl_crealloc(conn->trailer, 2 * trlMax + 3);
                }
                else
                {
                  conn->trlMax = 128;
                  v32 = v5;
                  trailer = (char *)Curl_cmalloc(0x83u);
                }
                v5 = v32;
                if ( !trailer )
                {
                  LODWORD(v4) = 6;
                  return (int)v4;
                }
                conn->trailer = trailer;
                v18 = *v7;
                trlPos = conn->trlPos;
              }
              else
              {
                trailer = conn->trailer;
              }
              conn->trlPos = trlPos + 1;
              trailer[trlPos] = v18;
              goto LABEL_70;
            }
            v19 = conn->trlPos;
            if ( !conn->trlPos )
            {
              conn->chunk.state = CHUNK_TRAILER_POSTCR;
              continue;
            }
            v20 = conn->trailer;
            conn->trlPos = v19 + 1;
            v20[v19] = 13;
            v21 = conn->trailer;
            v22 = conn->trlPos;
            conn->trlPos = v22 + 1;
            v21[v22] = 10;
            conn->trailer[conn->trlPos] = 0;
            if ( (*((_QWORD *)&data->set + 279) & 0x8000000000LL) == 0 )
            {
              v23 = v5;
              v24 = Curl_client_write(conn, 2, conn->trailer, conn->trlPos);
              v5 = v23;
              if ( v24 )
              {
LABEL_77:
                LODWORD(v4) = 4;
                return (int)v4;
              }
            }
            conn->trlPos = 0;
            conn->chunk.state = CHUNK_TRAILER_CR;
            if ( *v7 == 10 )
              continue;
            goto LABEL_70;
          case CHUNK_TRAILER_CR:
            if ( *v7 != 10 )
              goto LABEL_75;
            conn->chunk.state = CHUNK_TRAILER_POSTCR;
            goto LABEL_70;
          case CHUNK_TRAILER_POSTCR:
            v25 = *v7;
            if ( *v7 == 10 || v25 == 13 )
            {
              if ( v25 == 13 )
                ++v7;
              v6 -= v25 == 13;
              conn->chunk.state = CHUNK_STOP;
              if ( !v6 )
                goto LABEL_71;
            }
            else
            {
              conn->chunk.state = CHUNK_TRAILER;
            }
            continue;
          default:
            continue;
        }
      }
    }
LABEL_71:
    LODWORD(v4) = 0;
  }
  return (int)v4;
}


// Address: 0x272f860 | Name: Curl_chunked_strerror
const char *__fastcall Curl_chunked_strerror(CHUNKcode code)
{
  unsigned __int32 v1; // edi

  v1 = code - 1;
  if ( v1 > 5 )
    return "OK";
  else
    return off_29C9620[v1];
}


