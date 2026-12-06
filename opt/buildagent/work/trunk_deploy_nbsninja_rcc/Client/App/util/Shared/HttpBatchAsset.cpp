// Address: 0x136ac90 | Name: _ZN3RBX30batchAssetApiUrlToBatchJsonStrERKNS_10HttpTargetERNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERKNS3_3setIS9_NS3_4lessIS9_EENS7_IS9_EEEE
// local variable allocation has failed, the output may be wrong!
bool __fastcall RBX::batchAssetApiUrlToBatchJsonStr(
        const RBX::HttpTarget *target,
        std::string *jsonBody,
        const std::set<std::string> *disabledParams)
{
  const char *v5; // rsi
  const char *v6; // rbp
  boost::string_view v7; // rdi
  _BYTE *v8; // rdx OVERLAPPED
  unsigned __int64 v9; // rcx OVERLAPPED
  unsigned __int64 v10; // rax
  const char *v11; // r14
  boost::string_view v12; // rdi
  boost::string_view v13; // rdx
  boost::string_view v14; // rdi
  boost::string_view v15; // rdx
  size_t v16; // rcx
  const char *v17; // rbp
  boost::string_view v18; // rdi
  boost::string_view v19; // rdx
  boost::string_view v20; // rdi
  boost::string_view v21; // rdx
  unsigned __int8 *v22; // r15
  unsigned __int8 *v23; // r14
  unsigned __int64 v24; // rax
  std::__tree<std::string>::const_iterator v25; // rbp
  unsigned __int64 v26; // rsi
  const char *v27; // r13
  boost::string_view v28; // rdi
  boost::string_view v29; // rdx
  const char *v30; // rdx
  unsigned __int64 v31; // rsi
  boost::string_view v32; // rdi
  bool appended; // al
  boost::string_view v34; // rdx
  const char *v35; // rdx
  unsigned __int64 v36; // rsi
  boost::string_view v37; // rdi
  boost::string_view v38; // rdx
  const char *v39; // rdx
  unsigned __int64 v40; // rsi
  boost::string_view v41; // rdi
  boost::string_view v42; // rdx
  const char *v43; // rdx
  unsigned __int64 v44; // rsi
  boost::string_view v45; // rdi
  boost::string_view v46; // rdx
  const char *v47; // rdx
  unsigned __int64 v48; // rsi
  boost::string_view v49; // rdi
  boost::string_view v50; // rdx
  const char *v51; // rdx
  unsigned __int64 v52; // rsi
  boost::string_view v53; // rdi
  boost::string_view v54; // rdx
  const char *v55; // rdx
  unsigned __int64 v56; // rsi
  boost::string_view v57; // rdi
  boost::string_view v58; // rdx
  const char *v59; // rdx
  unsigned __int64 v60; // rsi
  boost::string_view v61; // rdi
  boost::string_view v62; // rdx
  const char *v63; // rdx
  unsigned __int64 v64; // rsi
  boost::string_view v65; // rdi
  boost::string_view v66; // rdx
  const char *v67; // rdx
  const char *v68; // rdx
  const char *v69; // rdx
  const char *v70; // r15
  unsigned __int64 v71; // rax
  const char *v72; // rdx
  char v73; // r14
  unsigned __int64 v74; // rsi
  unsigned __int64 v75; // rsi
  void **v76; // r15
  void **v77; // rbp
  void **v78; // rbx
  void *v79; // rdi
  bool v80; // bl
  std::string *v81; // rbx
  void *v83[2]; // [rsp+0h] [rbp-148h] BYREF
  void *v84; // [rsp+10h] [rbp-138h]
  std::string *value; // [rsp+18h] [rbp-130h]
  std::__tree<std::string> *p_tree; // [rsp+20h] [rbp-128h]
  unsigned __int8 v87; // [rsp+28h] [rbp-120h]
  _BYTE s2[23]; // [rsp+29h] [rbp-11Fh] BYREF
  std::locale v89; // [rsp+40h] [rbp-108h] BYREF
  _BYTE v90[16]; // [rsp+48h] [rbp-100h] BYREF
  void *v91; // [rsp+58h] [rbp-F0h]
  unsigned __int8 v92; // [rsp+60h] [rbp-E8h]
  _BYTE s1[23]; // [rsp+61h] [rbp-E7h] BYREF
  unsigned __int8 v94; // [rsp+78h] [rbp-D0h]
  _BYTE v95[23]; // [rsp+79h] [rbp-CFh] BYREF
  char v96; // [rsp+90h] [rbp-B8h]
  void *v97; // [rsp+A0h] [rbp-A8h]
  char v98; // [rsp+A8h] [rbp-A0h]
  void *v99; // [rsp+B8h] [rbp-90h]
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // [rsp+C0h] [rbp-88h]
  boost::string_view host; // [rsp+C8h] [rbp-80h] BYREF
  void *ptr; // [rsp+D8h] [rbp-70h]

  p_tree = &disabledParams->__tree_;
  if ( (*(_BYTE *)target & 1) != 0 )
    v5 = (const char *)*((_QWORD *)target + 2);
  else
    v5 = (char *)target + 1;
  RBX::Url::fromString((RBX::Url *)v90, v5);
  getRobloxAssetgameHost();
  v6 = s1;
  if ( (v92 & 1) != 0 )
  {
    v7.ptr_ = *(const char **)&s1[15];
    v7.len_ = *(_QWORD *)&s1[7];
  }
  else
  {
    v7.len_ = (unsigned __int64)v92 >> 1;
    v7.ptr_ = s1;
  }
  if ( (v87 & 1) != 0 )
  {
    v8 = *(_BYTE **)&s2[15];
    v9 = *(_QWORD *)&s2[7];
  }
  else
  {
    v9 = (unsigned __int64)v87 >> 1;
    v8 = s2;
  }
  if ( RBX::httpIequals(v7, *(boost::string_view *)&v8) )
  {
    v10 = *((unsigned __int8 *)target + 24);
    if ( (v10 & 1) != 0 )
    {
      if ( !*((_QWORD *)target + 4) )
        goto LABEL_23;
    }
    else if ( !(v10 >> 1) )
    {
      goto LABEL_23;
    }
    v11 = v95;
    if ( (v94 & 1) != 0 )
    {
      v12.ptr_ = *(const char **)&v95[15];
      v12.len_ = *(_QWORD *)&v95[7];
    }
    else
    {
      v12.len_ = (unsigned __int64)v94 >> 1;
      v12.ptr_ = v95;
    }
    v13.ptr_ = "/asset/";
    v13.len_ = 7;
    if ( RBX::httpIequals(v12, v13) )
      goto LABEL_36;
    if ( (v94 & 1) != 0 )
    {
      v11 = *(const char **)&v95[15];
      v14.len_ = *(_QWORD *)&v95[7];
    }
    else
    {
      v14.len_ = (unsigned __int64)v94 >> 1;
    }
    v15.ptr_ = "/asset";
    v15.len_ = 6;
    v14.ptr_ = v11;
    if ( RBX::httpIequals(v14, v15) )
      goto LABEL_36;
  }
LABEL_23:
  v16 = (unsigned __int64)v92 >> 1;
  if ( (v92 & 1) != 0 )
    v6 = *(const char **)&s1[15];
  host.ptr_ = v6;
  if ( (v92 & 1) != 0 )
    v16 = *(_QWORD *)&s1[7];
  host.len_ = v16;
  v83[0] = "assetdelivery";
  v83[1] = byte_9 + 4;
  if ( !isRobloxServiceHost(&host, (const boost::string_view *)v83) )
    goto LABEL_171;
  v17 = v95;
  if ( (v94 & 1) != 0 )
  {
    v18.ptr_ = *(const char **)&v95[15];
    v18.len_ = *(_QWORD *)&v95[7];
  }
  else
  {
    v18.len_ = (unsigned __int64)v94 >> 1;
    v18.ptr_ = v95;
  }
  v19.ptr_ = "/v1/asset";
  v19.len_ = 9;
  if ( !RBX::httpIequals(v18, v19) )
  {
    if ( (v94 & 1) != 0 )
    {
      v17 = *(const char **)&v95[15];
      v20.len_ = *(_QWORD *)&v95[7];
    }
    else
    {
      v20.len_ = (unsigned __int64)v94 >> 1;
    }
    v21.ptr_ = "/v1/asset/";
    v21.len_ = 10;
    v20.ptr_ = v17;
    if ( !RBX::httpIequals(v20, v21) )
    {
LABEL_171:
      if ( (*(_BYTE *)jsonBody & 1) != 0 )
      {
        **((_BYTE **)jsonBody + 2) = 0;
        *((_QWORD *)jsonBody + 1) = 0;
      }
      else
      {
        *(_WORD *)jsonBody = 0;
      }
      v80 = 0;
      goto LABEL_175;
    }
  }
LABEL_36:
  RBX::Url::parseQueryParams((RBX::Url *)v90);
  value = target;
  if ( (*(_BYTE *)jsonBody & 1) != 0 )
  {
    **((_BYTE **)jsonBody + 2) = 0;
    *((_QWORD *)jsonBody + 1) = 0;
  }
  else
  {
    *(_WORD *)jsonBody = 0;
  }
  std::string::reserve(jsonBody, 128);
  std::string::append(jsonBody, "{");
  v22 = (unsigned __int8 *)v83[0];
  v23 = (unsigned __int8 *)v83[1];
  if ( v83[0] == v83[1] )
  {
LABEL_132:
    if ( (*((_BYTE *)value + 24) & 1) != 0 )
      v68 = (const char *)*((_QWORD *)value + 5);
    else
      v68 = (char *)value + 25;
    RBX::appendStrParamToJson(jsonBody, (const char *)&stru_3ED900, v68);
    if ( !stru_2A1BCD8.value )
      goto LABEL_152;
    v71 = *((unsigned __int8 *)value + 48);
    if ( (v71 & 1) != 0 )
    {
      if ( *((_QWORD *)value + 7) )
      {
LABEL_142:
        if ( (v71 & 1) != 0 )
          v72 = (const char *)*((_QWORD *)value + 8);
        else
          v72 = (char *)value + 49;
        RBX::appendStrParamToJson(jsonBody, "accept", v72);
      }
    }
    else if ( v71 >> 1 )
    {
      goto LABEL_142;
    }
LABEL_152:
    v74 = *(unsigned __int8 *)jsonBody;
    if ( (v74 & 1) != 0 )
      v75 = *((_QWORD *)jsonBody + 1);
    else
      v75 = v74 >> 1;
    std::string::resize(jsonBody, v75 - 2, 0);
    v73 = 1;
    std::string::append(jsonBody, "}");
    goto LABEL_156;
  }
  p_pair1 = &p_tree->__pair1_;
  while ( 1 )
  {
    v24 = v22[24];
    if ( (v24 & 1) != 0 )
    {
      if ( !*((_QWORD *)v22 + 4) )
        break;
    }
    else if ( !(v24 >> 1) )
    {
      break;
    }
    if ( p_tree->__pair3_.__value_ )
    {
      std::locale::locale(&v89);
      boost::algorithm::detail::transform_range_copy<std::string,std::string,boost::algorithm::detail::to_lowerF<char>>(
        &host,
        v22,
        &v89);
      v25.__ptr_ = std::__tree<std::string>::find<std::string>(p_tree, (const std::string *)&host).__ptr_;
      if ( ((__int64)host.ptr_ & 1) != 0 )
        operator delete(ptr);
      std::locale::~locale(&v89);
      if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v25.__ptr_ != p_pair1 )
        break;
    }
    v26 = *v22;
    v27 = (const char *)(v22 + 1);
    if ( (v26 & 1) != 0 )
    {
      v28.ptr_ = (const char *)*((_QWORD *)v22 + 2);
      v28.len_ = *((_QWORD *)v22 + 1);
    }
    else
    {
      v28.len_ = v26 >> 1;
      v28.ptr_ = (const char *)(v22 + 1);
    }
    v29.len_ = 2;
    v29.ptr_ = "id";
    if ( RBX::httpIequals(v28, v29) )
    {
      if ( (v22[24] & 1) != 0 )
        v30 = (const char *)*((_QWORD *)v22 + 5);
      else
        v30 = (const char *)(v22 + 25);
      appended = RBX::appendIntParamToJson(jsonBody, "assetId", v30);
    }
    else
    {
      v31 = *v22;
      if ( (v31 & 1) != 0 )
      {
        v32.ptr_ = (const char *)*((_QWORD *)v22 + 2);
        v32.len_ = *((_QWORD *)v22 + 1);
      }
      else
      {
        v32.len_ = v31 >> 1;
        v32.ptr_ = (const char *)(v22 + 1);
      }
      v34.len_ = 7;
      v34.ptr_ = "placeid";
      if ( RBX::httpIequals(v32, v34) )
      {
        if ( (v22[24] & 1) != 0 )
          v35 = (const char *)*((_QWORD *)v22 + 5);
        else
          v35 = (const char *)(v22 + 25);
        appended = RBX::appendIntParamToJson(jsonBody, "placeId", v35);
      }
      else
      {
        v36 = *v22;
        if ( (v36 & 1) != 0 )
        {
          v37.ptr_ = (const char *)*((_QWORD *)v22 + 2);
          v37.len_ = *((_QWORD *)v22 + 1);
        }
        else
        {
          v37.len_ = v36 >> 1;
          v37.ptr_ = (const char *)(v22 + 1);
        }
        v38.len_ = 13;
        v38.ptr_ = "serverplaceid";
        if ( RBX::httpIequals(v37, v38) )
        {
          if ( (v22[24] & 1) != 0 )
            v39 = (const char *)*((_QWORD *)v22 + 5);
          else
            v39 = (const char *)(v22 + 25);
          appended = RBX::appendIntParamToJson(jsonBody, "serverPlaceId", v39);
        }
        else
        {
          v40 = *v22;
          if ( (v40 & 1) != 0 )
          {
            v41.ptr_ = (const char *)*((_QWORD *)v22 + 2);
            v41.len_ = *((_QWORD *)v22 + 1);
          }
          else
          {
            v41.len_ = v40 >> 1;
            v41.ptr_ = (const char *)(v22 + 1);
          }
          v42.len_ = 10;
          v42.ptr_ = "universeid";
          if ( RBX::httpIequals(v41, v42) )
          {
            if ( (v22[24] & 1) != 0 )
              v43 = (const char *)*((_QWORD *)v22 + 5);
            else
              v43 = (const char *)(v22 + 25);
            appended = RBX::appendIntParamToJson(jsonBody, "universeId", v43);
          }
          else
          {
            v44 = *v22;
            if ( (v44 & 1) != 0 )
            {
              v45.ptr_ = (const char *)*((_QWORD *)v22 + 2);
              v45.len_ = *((_QWORD *)v22 + 1);
            }
            else
            {
              v45.len_ = v44 >> 1;
              v45.ptr_ = (const char *)(v22 + 1);
            }
            v46.len_ = 11;
            v46.ptr_ = "userassetid";
            if ( RBX::httpIequals(v45, v46) )
            {
              if ( (v22[24] & 1) != 0 )
                v47 = (const char *)*((_QWORD *)v22 + 5);
              else
                v47 = (const char *)(v22 + 25);
              appended = RBX::appendIntParamToJson(jsonBody, "userAssetId", v47);
            }
            else
            {
              v48 = *v22;
              if ( (v48 & 1) != 0 )
              {
                v49.ptr_ = (const char *)*((_QWORD *)v22 + 2);
                v49.len_ = *((_QWORD *)v22 + 1);
              }
              else
              {
                v49.len_ = v48 >> 1;
                v49.ptr_ = (const char *)(v22 + 1);
              }
              v50.len_ = 14;
              v50.ptr_ = "assetversionid";
              if ( RBX::httpIequals(v49, v50) )
              {
                if ( (v22[24] & 1) != 0 )
                  v51 = (const char *)*((_QWORD *)v22 + 5);
                else
                  v51 = (const char *)(v22 + 25);
                appended = RBX::appendIntParamToJson(jsonBody, "assetVersionId", v51);
              }
              else
              {
                v52 = *v22;
                if ( (v52 & 1) != 0 )
                {
                  v53.ptr_ = (const char *)*((_QWORD *)v22 + 2);
                  v53.len_ = *((_QWORD *)v22 + 1);
                }
                else
                {
                  v53.len_ = v52 >> 1;
                  v53.ptr_ = (const char *)(v22 + 1);
                }
                v54.len_ = 7;
                v54.ptr_ = "version";
                if ( RBX::httpIequals(v53, v54) )
                {
                  if ( (v22[24] & 1) != 0 )
                    v55 = (const char *)*((_QWORD *)v22 + 5);
                  else
                    v55 = (const char *)(v22 + 25);
                  appended = RBX::appendIntParamToJson(jsonBody, "version", v55);
                }
                else
                {
                  v56 = *v22;
                  if ( (v56 & 1) != 0 )
                  {
                    v57.ptr_ = (const char *)*((_QWORD *)v22 + 2);
                    v57.len_ = *((_QWORD *)v22 + 1);
                  }
                  else
                  {
                    v57.len_ = v56 >> 1;
                    v57.ptr_ = (const char *)(v22 + 1);
                  }
                  v58.len_ = 9;
                  v58.ptr_ = "assetname";
                  if ( RBX::httpIequals(v57, v58) )
                  {
                    if ( (v22[24] & 1) != 0 )
                      v59 = (const char *)*((_QWORD *)v22 + 5);
                    else
                      v59 = (const char *)(v22 + 25);
                    RBX::appendStrParamToJson(jsonBody, "assetName", v59);
                    goto LABEL_60;
                  }
                  v60 = *v22;
                  if ( (v60 & 1) != 0 )
                  {
                    v61.ptr_ = (const char *)*((_QWORD *)v22 + 2);
                    v61.len_ = *((_QWORD *)v22 + 1);
                  }
                  else
                  {
                    v61.len_ = v60 >> 1;
                    v61.ptr_ = (const char *)(v22 + 1);
                  }
                  v62.len_ = 12;
                  v62.ptr_ = "clientinsert";
                  if ( RBX::httpIequals(v61, v62) )
                  {
                    if ( (v22[24] & 1) != 0 )
                      v63 = (const char *)*((_QWORD *)v22 + 5);
                    else
                      v63 = (const char *)(v22 + 25);
                    appended = RBX::appendBoolParamToJson(jsonBody, "clientInsert", v63);
                  }
                  else
                  {
                    v64 = *v22;
                    if ( (v64 & 1) != 0 )
                    {
                      v27 = (const char *)*((_QWORD *)v22 + 2);
                      v65.len_ = *((_QWORD *)v22 + 1);
                    }
                    else
                    {
                      v65.len_ = v64 >> 1;
                    }
                    v66.len_ = 12;
                    v65.ptr_ = v27;
                    v66.ptr_ = "scriptinsert";
                    if ( !RBX::httpIequals(v65, v66) )
                      break;
                    if ( (v22[24] & 1) != 0 )
                      v67 = (const char *)*((_QWORD *)v22 + 5);
                    else
                      v67 = (const char *)(v22 + 25);
                    appended = RBX::appendBoolParamToJson(jsonBody, "scriptInsert", v67);
                  }
                }
              }
            }
          }
        }
      }
    }
    if ( !appended )
      break;
LABEL_60:
    v22 += 48;
    if ( v23 == v22 )
      goto LABEL_132;
  }
  if ( byte_2A1C068 )
  {
    if ( (*v22 & 1) != 0 )
    {
      v69 = (const char *)*((_QWORD *)v22 + 2);
      if ( (v22[24] & 1) == 0 )
        goto LABEL_148;
LABEL_137:
      v70 = (const char *)*((_QWORD *)v22 + 5);
    }
    else
    {
      v69 = (const char *)(v22 + 1);
      if ( (v22[24] & 1) != 0 )
        goto LABEL_137;
LABEL_148:
      v70 = (const char *)(v22 + 25);
    }
    v73 = 0;
    FLog::FastLogFormatted(byte_2A1C068, "Invalid asset query parameter: \"%s\" => %s", v69, v70);
  }
  else
  {
    v73 = 0;
  }
LABEL_156:
  v76 = (void **)v83[0];
  if ( v83[0] )
  {
    v77 = (void **)v83[1];
    if ( v83[1] == v83[0] )
    {
      v79 = v83[0];
    }
    else
    {
      do
      {
        if ( (*(_BYTE *)(v77 - 3) & 1) != 0 )
          operator delete(*(v77 - 1));
        v78 = v77 - 6;
        if ( (*(_BYTE *)(v77 - 6) & 1) != 0 )
          operator delete(*(v77 - 4));
        v77 -= 6;
      }
      while ( v76 != v78 );
      v79 = v83[0];
    }
    v83[1] = v76;
    operator delete(v79);
  }
  v80 = 1;
  if ( !v73 )
  {
    v81 = value;
    if ( dword_2A1C070 > 0 )
    {
      RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)&host, dword_2A1C070);
      RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)&host, "assetUrl", v81);
      *(_OWORD *)v83 = 0;
      v84 = 0;
      v84 = operator new(0x20u);
      *(_OWORD *)v83 = xmmword_3E8C30;
      strcpy((char *)v84, "HttpBatchAsset-rejected");
      RBX::Analytics::InfluxDb::Points::report(
        (RBX::Analytics::InfluxDb::Points *)&host,
        (const std::string *)v83,
        dword_2A1C070,
        0);
      if ( ((__int64)v83[0] & 1) != 0 )
        operator delete(v84);
      RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)&host);
    }
    goto LABEL_171;
  }
LABEL_175:
  if ( (v87 & 1) != 0 )
  {
    operator delete(*(void **)&s2[15]);
    if ( (v98 & 1) != 0 )
      goto LABEL_184;
LABEL_177:
    if ( (v96 & 1) == 0 )
      goto LABEL_178;
LABEL_185:
    operator delete(v97);
    if ( (v94 & 1) != 0 )
      goto LABEL_186;
LABEL_179:
    if ( (v92 & 1) == 0 )
      goto LABEL_180;
LABEL_187:
    operator delete(*(void **)&s1[15]);
    if ( (v90[0] & 1) != 0 )
LABEL_181:
      operator delete(v91);
  }
  else
  {
    if ( (v98 & 1) == 0 )
      goto LABEL_177;
LABEL_184:
    operator delete(v99);
    if ( (v96 & 1) != 0 )
      goto LABEL_185;
LABEL_178:
    if ( (v94 & 1) == 0 )
      goto LABEL_179;
LABEL_186:
    operator delete(*(void **)&v95[15]);
    if ( (v92 & 1) != 0 )
      goto LABEL_187;
LABEL_180:
    if ( (v90[0] & 1) != 0 )
      goto LABEL_181;
  }
  return v80;
}


// Address: 0x136b7e0 | Name: _ZN3RBX18BatchAssetApiStateC2Ev
void __fastcall RBX::BatchAssetApiState::BatchAssetApiState(RBX::BatchAssetApiState *this)
{
  this->boost::enable_shared_from_this<RBX::BatchAssetApiState> = 0;
  boost::mutex::mutex(&this->mx);
  boost::condition_variable::condition_variable(&this->cv);
  boost::thread::thread(&this->workerThread);
  this->workerThreadExitFlag = 0;
  *(_OWORD *)&this->requests.__tree_.__pair1_.__value_.__left_ = 0;
  this->requests.__tree_.__begin_node_ = &this->requests.__tree_.__pair1_.__value_;
  *(_OWORD *)&this->prios.__tree_.__pair1_.__value_.__left_ = 0;
  this->prios.__tree_.__begin_node_ = &this->prios.__tree_.__pair1_.__value_;
  *(_OWORD *)&this->priosJson.__tree_.__pair1_.__value_.__left_ = 0;
  this->priosJson.__tree_.__begin_node_ = &this->priosJson.__tree_.__pair1_.__value_;
  *(_OWORD *)&this->priosJson2.__tree_.__pair1_.__value_.__left_ = 0;
  this->priosJson2.__tree_.__begin_node_ = &this->priosJson2.__tree_.__pair1_.__value_;
  *(_OWORD *)&this->bgRefreshes.__tree_.__pair1_.__value_.__left_ = 0;
  this->bgRefreshes.__tree_.__begin_node_ = &this->bgRefreshes.__tree_.__pair1_.__value_;
  this->updates.__end_.__prev_ = &this->updates.__end_;
  this->updates.__end_.__next_ = &this->updates.__end_;
  this->updates.__size_alloc_.__value_ = 0;
  this->times.__end_.__prev_ = &this->times.__end_;
  this->times.__end_.__next_ = &this->times.__end_;
  this->times.__size_alloc_.__value_ = 0;
  this->requestsCount.m_storage = 0;
  this->results.__end_.__prev_ = &this->results.__end_;
  this->results.__end_.__next_ = &this->results.__end_;
  this->results.__size_alloc_.__value_ = 0;
  this->resultsCache.__end_.__prev_ = &this->resultsCache.__end_;
  this->resultsCache.__end_.__next_ = &this->resultsCache.__end_;
  this->resultsCache.__size_alloc_.__value_ = 0;
  *(_OWORD *)&this->disabledParams.__tree_.__pair1_.__value_.__left_ = 0;
  this->disabledParams.__tree_.__begin_node_ = &this->disabledParams.__tree_.__pair1_.__value_;
  if ( byte_2A1C068 )
    FLog::FastLogFormatted(byte_2A1C068, "BatchAssetApi created");
  RBX::BatchAssetApiState::setDisabledParams(this, (const std::string *)&params);
}


// Address: 0x136bbc0 | Name: _ZN3RBX18BatchAssetApiState17setDisabledParamsERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::BatchAssetApiState::setDisabledParams(RBX::BatchAssetApiState *this, const std::string *params)
{
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rdx
  const char *v5; // rsi
  const std::string *v6; // r15
  const std::string *v7; // rbx
  boost::detail::function::vtable_base *v8; // rax
  boost::detail::function::vtable_base *v9; // rdx
  boost::detail::function::vtable_base *vtable; // rsi
  unsigned __int64 obj_ptr; // rcx
  void (__fastcall **v12)(boost::algorithm::split_iterator<std::__wrap_iter<const char *> >::match_type *, boost::algorithm::split_iterator<std::__wrap_iter<const char *> >::match_type *, __int64); // rcx
  __int64 v13; // rax
  void (__fastcall *v14)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v15)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v16)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v17)(char *, char *, __int64); // rax
  const std::string *v18; // r13
  __m128i si128; // xmm0
  __m128i v20; // xmm1
  unsigned __int64 value; // rax
  __int64 v22; // rcx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // rsi
  std::set<std::string> *p_disabledParams; // rdi
  unsigned __int64 v25; // xmm0_8
  bool v26; // zf
  boost::iterators::transform_iterator<boost::algorithm::detail::copy_iterator_rangeF<std::string,std::__wrap_iter<const char *> >,boost::algorithm::split_iterator<std::__wrap_iter<const char *> >,boost::iterators::use_default,boost::iterators::use_default>_0 *p_first; // rax
  const std::string *v28; // r14
  boost::iterators::transform_iterator<boost::algorithm::detail::copy_iterator_rangeF<std::string,std::__wrap_iter<const char *> >,boost::algorithm::split_iterator<std::__wrap_iter<const char *> >,boost::iterators::use_default,boost::iterators::use_default>_0 __first; // [rsp+0h] [rbp-1E8h] BYREF
  std::enable_if<true,boost::iterators::transform_iterator<boost::algorithm::detail::copy_iterator_rangeF<std::string,std::__wrap_iter<const char *> >,boost::algorithm::split_iterator<std::__wrap_iter<const char *> >,boost::iterators::use_default,boost::iterators::use_default> >::type_1 __last; // [rsp+50h] [rbp-198h] BYREF
  char data; // [rsp+A0h] [rbp-148h]
  __int64 v32; // [rsp+B0h] [rbp-138h]
  __int128 v33; // [rsp+B8h] [rbp-130h] BYREF
  __int64 v34; // [rsp+C8h] [rbp-120h]
  __int128 v35; // [rsp+D0h] [rbp-118h]
  __int128 v36; // [rsp+E0h] [rbp-108h]
  char v37; // [rsp+F0h] [rbp-F8h]
  __int64 v38; // [rsp+100h] [rbp-E8h] BYREF
  __int128 v39; // [rsp+108h] [rbp-E0h] BYREF
  __int64 v40; // [rsp+118h] [rbp-D0h]
  __int128 v41; // [rsp+120h] [rbp-C8h]
  __int128 v42; // [rsp+130h] [rbp-B8h]
  char v43; // [rsp+140h] [rbp-A8h]
  __int64 v44; // [rsp+150h] [rbp-98h] BYREF
  __int128 v45; // [rsp+158h] [rbp-90h] BYREF
  std::__wrap_iter<const char *>::iterator_type i; // [rsp+168h] [rbp-80h]
  __int128 v47; // [rsp+170h] [rbp-78h]
  __int128 v48; // [rsp+180h] [rbp-68h]
  char v49; // [rsp+190h] [rbp-58h]
  _QWORD v50[9]; // [rsp+1A0h] [rbp-48h] BYREF

  *(_OWORD *)&__first.m_iterator.m_Finder.functor.obj_ptr = 0;
  __first.m_iterator.m_Finder.vtable = (boost::detail::function::vtable_base *)&__first.m_iterator.m_Finder.functor;
  v3 = *(unsigned __int8 *)params;
  if ( (v3 & 1) != 0 )
  {
    v4 = *((_QWORD *)params + 1);
    if ( v4 )
      goto LABEL_3;
LABEL_6:
    v6 = 0;
    v7 = 0;
    goto LABEL_54;
  }
  v4 = v3 >> 1;
  if ( !(v3 >> 1) )
    goto LABEL_6;
LABEL_3:
  if ( (v3 & 1) != 0 )
    v5 = (const char *)*((_QWORD *)params + 2);
  else
    v5 = (char *)params + 1;
  __first.m_iterator.m_Match.m_Begin.__i = (std::__wrap_iter<const char *>::iterator_type)0x100000000LL;
  __first.m_iterator.m_Finder.functor.bound_memfunc_ptr.obj_ptr = (char *)off_28AF328 + 1;
  __first.m_iterator.m_End.__i = v5;
  *(_QWORD *)&__first.m_iterator.m_bEof = v5;
  *(_QWORD *)&__first.m_f.gap0 = v5;
  __last.m_iterator.m_Finder.vtable = (boost::detail::function::vtable_base *)&v5[v4];
  __last.m_iterator.m_Finder.functor.data = 0;
  v8 = (boost::detail::function::vtable_base *)(*(__int64 (__fastcall **)(boost::algorithm::split_iterator<std::__wrap_iter<const char *> >::match_type *))((((unsigned __int64)off_28AF328 + 1) & 0xFFFFFFFFFFFFFFFELL) + 8))(&__first.m_iterator.m_Match);
  vtable = __last.m_iterator.m_Finder.vtable;
  if ( v9 == __last.m_iterator.m_Finder.vtable
    && v8 == __last.m_iterator.m_Finder.vtable
    && *(boost::detail::function::vtable_base **)&__first.m_iterator.m_bEof == __last.m_iterator.m_Finder.vtable )
  {
    __last.m_iterator.m_Finder.functor.data = 1;
  }
  obj_ptr = (unsigned __int64)__first.m_iterator.m_Finder.functor.bound_memfunc_ptr.obj_ptr;
  __first.m_iterator.m_End.__i = *(std::__wrap_iter<const char *>::iterator_type *)&__first.m_f.gap0;
  *(_QWORD *)&__first.m_iterator.m_bEof = v8;
  *(_QWORD *)&__first.m_f.gap0 = v9;
  *((_QWORD *)&__last.m_iterator.m_Finder.functor.data + 1) = 0;
  if ( __first.m_iterator.m_Finder.functor.bound_memfunc_ptr.obj_ptr )
  {
    *((_QWORD *)&__last.m_iterator.m_Finder.functor.data + 1) = __first.m_iterator.m_Finder.functor.bound_memfunc_ptr.obj_ptr;
    if ( (*(&__first.m_iterator.m_Finder.functor.data + 16) & 1) != 0 )
    {
      __last.m_iterator.m_Match.m_End.__i = __first.m_iterator.m_Next.__i;
      *((_OWORD *)&__last.m_iterator.m_Finder.functor.data + 1) = __first.m_iterator.m_Match;
    }
    else
    {
      (*(void (__fastcall **)(boost::algorithm::split_iterator<std::__wrap_iter<const char *> >::match_type *, char *, _QWORD))((unsigned __int64)__first.m_iterator.m_Finder.functor.bound_memfunc_ptr.obj_ptr & 0xFFFFFFFFFFFFFFFELL))(
        &__first.m_iterator.m_Match,
        &__last.m_iterator.m_Finder.functor.data + 16,
        0);
      obj_ptr = (unsigned __int64)__first.m_iterator.m_Finder.functor.bound_memfunc_ptr.obj_ptr;
      v9 = *(boost::detail::function::vtable_base **)&__first.m_f.gap0;
      vtable = __last.m_iterator.m_Finder.vtable;
    }
  }
  else
  {
    obj_ptr = 0;
  }
  *(_OWORD *)&__last.m_iterator.m_Next.__i = *(_OWORD *)&__first.m_iterator.m_End.__i;
  *(_QWORD *)&__last.m_iterator.m_bEof = v9;
  *(_QWORD *)&__last.m_f.gap0 = vtable;
  data = __last.m_iterator.m_Finder.functor.data;
  if ( obj_ptr )
  {
    if ( (obj_ptr & 1) == 0 )
    {
      v12 = (void (__fastcall **)(boost::algorithm::split_iterator<std::__wrap_iter<const char *> >::match_type *, boost::algorithm::split_iterator<std::__wrap_iter<const char *> >::match_type *, __int64))(obj_ptr & 0xFFFFFFFFFFFFFFFELL);
      if ( *v12 )
        (*v12)(&__first.m_iterator.m_Match, &__first.m_iterator.m_Match, 2);
    }
    __first.m_iterator.m_Finder.functor.bound_memfunc_ptr.obj_ptr = 0;
  }
  v32 = 0;
  v36 = 0;
  v35 = 0;
  v37 = 1;
  v44 = 0;
  if ( !*((_QWORD *)&__last.m_iterator.m_Finder.functor.data + 1) )
    goto LABEL_26;
  v44 = *((_QWORD *)&__last.m_iterator.m_Finder.functor.data + 1);
  if ( __last.m_iterator.m_Finder.functor.type.const_qualified )
  {
    i = __last.m_iterator.m_Match.m_End.__i;
    v45 = *((_OWORD *)&__last.m_iterator.m_Finder.functor.data + 1);
LABEL_26:
    v13 = 0;
    goto LABEL_27;
  }
  (*(void (__fastcall **)(char *, __int128 *, _QWORD))(*((_QWORD *)&__last.m_iterator.m_Finder.functor.data + 1)
                                                     & 0xFFFFFFFFFFFFFFFELL))(
    &__last.m_iterator.m_Finder.functor.data + 16,
    &v45,
    0);
  v13 = v32;
LABEL_27:
  v47 = *(_OWORD *)&__last.m_iterator.m_Next.__i;
  v48 = *(_OWORD *)&__last.m_iterator.m_bEof;
  v49 = data;
  v38 = 0;
  if ( v13 )
  {
    v38 = v13;
    if ( (v13 & 1) != 0 )
    {
      v40 = v34;
      v39 = v33;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v13 & 0xFFFFFFFFFFFFFFFELL))(&v33, &v39, 0);
    }
  }
  v41 = v35;
  v42 = v36;
  v43 = v37;
  std::vector<std::string>::vector<boost::iterators::transform_iterator<boost::algorithm::detail::copy_iterator_rangeF<std::string,std::__wrap_iter<char const*>>,boost::algorithm::split_iterator<std::__wrap_iter<char const*>>,boost::iterators::use_default,boost::iterators::use_default>>(
    (std::vector<std::string> *)v50,
    (__int64)&v44,
    (__int64)&v38);
  if ( v38 )
  {
    if ( (v38 & 1) == 0 )
    {
      v14 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v38 & 0xFFFFFFFFFFFFFFFELL);
      if ( v14 )
        v14(&v39, &v39, 2);
    }
    v38 = 0;
  }
  if ( v44 )
  {
    if ( (v44 & 1) == 0 )
    {
      v15 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v44 & 0xFFFFFFFFFFFFFFFELL);
      if ( v15 )
        v15(&v45, &v45, 2);
    }
    v44 = 0;
  }
  v7 = (const std::string *)v50[0];
  v6 = (const std::string *)v50[1];
  v50[0] = 0;
  if ( v32 )
  {
    if ( (v32 & 1) == 0 )
    {
      v16 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v32 & 0xFFFFFFFFFFFFFFFELL);
      if ( v16 )
        v16(&v33, &v33, 2);
    }
    v32 = 0;
  }
  if ( *((_QWORD *)&__last.m_iterator.m_Finder.functor.data + 1) )
  {
    if ( !__last.m_iterator.m_Finder.functor.type.const_qualified )
    {
      v17 = *(void (__fastcall **)(char *, char *, __int64))(*((_QWORD *)&__last.m_iterator.m_Finder.functor.data + 1)
                                                           & 0xFFFFFFFFFFFFFFFELL);
      if ( v17 )
        v17(&__last.m_iterator.m_Finder.functor.data + 16, &__last.m_iterator.m_Finder.functor.data + 16, 2);
    }
    *((_QWORD *)&__last.m_iterator.m_Finder.functor.data + 1) = 0;
  }
  if ( v7 != v6 )
  {
    v18 = v7;
    do
    {
      std::__tree<std::string>::__emplace_hint_unique_key_args<std::string,std::string const&>(
        (std::__tree<std::string> *)&__first,
        (std::__tree<std::string>::const_iterator)&__first.m_iterator.m_Finder.functor,
        v18,
        v18);
      v18 = (const std::string *)((char *)v18 + 24);
    }
    while ( v6 != v18 );
  }
LABEL_54:
  *((_QWORD *)&__last.m_iterator.m_Finder.functor.data + 1) = &this->mx;
  *(&__last.m_iterator.m_Finder.functor.data + 16) = 0;
  boost::unique_lock<boost::mutex>::lock((boost::unique_lock<boost::mutex> *)(&__last.m_iterator.m_Finder.functor.data
                                                                            + 8));
  si128 = _mm_load_si128((const __m128i *)&__first);
  v20 = _mm_loadu_si128((const __m128i *)&this->disabledParams);
  *(__m128i *)&this->disabledParams.__tree_.__begin_node_ = si128;
  *(__m128i *)&__first.m_iterator.m_Finder.vtable = v20;
  value = this->disabledParams.__tree_.__pair3_.__value_;
  v22 = *((_QWORD *)&__first.m_iterator.m_Finder.functor.data + 1);
  this->disabledParams.__tree_.__pair3_.__value_ = *((_QWORD *)&__first.m_iterator.m_Finder.functor.data + 1);
  p_pair1 = &this->disabledParams.__tree_.__pair1_;
  *((_QWORD *)&__first.m_iterator.m_Finder.functor.data + 1) = value;
  p_disabledParams = (std::set<std::string> *)(_mm_shuffle_epi32(si128, 78).m128i_u64[0] + 16);
  v25 = _mm_shuffle_epi32(v20, 78).m128i_u64[0];
  if ( !v22 )
    p_disabledParams = &this->disabledParams;
  v26 = value == 0;
  p_first = &__first;
  if ( !v26 )
    p_first = (boost::iterators::transform_iterator<boost::algorithm::detail::copy_iterator_rangeF<std::string,std::__wrap_iter<const char *> >,boost::algorithm::split_iterator<std::__wrap_iter<const char *> >,boost::iterators::use_default,boost::iterators::use_default>_0 *)(v25 + 16);
  p_disabledParams->__tree_.__begin_node_ = &p_pair1->__value_;
  p_first->m_iterator.m_Finder.vtable = (boost::detail::function::vtable_base *)&__first.m_iterator.m_Finder.functor;
  if ( *(&__last.m_iterator.m_Finder.functor.data + 16) )
    boost::mutex::unlock(*((boost::mutex **)&__last.m_iterator.m_Finder.functor.data + 1));
  if ( v7 )
  {
    if ( v7 != v6 )
    {
      do
      {
        v28 = (const std::string *)((char *)v6 - 24);
        if ( (*((_BYTE *)v6 - 24) & 1) != 0 )
          operator delete(*((void **)v6 - 1));
        v6 = (const std::string *)((char *)v6 - 24);
      }
      while ( v7 != v28 );
    }
    operator delete(v7);
  }
  std::__tree<std::string>::destroy(
    (std::__tree<std::string> *)&__first,
    (std::__tree<std::string>::__node_pointer)__first.m_iterator.m_Finder.functor.obj_ptr);
}


// Address: 0x136c2f0 | Name: _ZN3RBX18BatchAssetApiStateD2Ev
void __fastcall RBX::BatchAssetApiState::~BatchAssetApiState(RBX::BatchAssetApiState *this)
{
  std::__list_node_base<double,void *>::__link_pointer prev; // rax
  RBX::BatchAssetApiState *next; // rdi
  std::__list_node_base<double,void *> *px; // rdx
  RBX::BatchAssetApiState *pi; // rbx
  std::__list_node_base<std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long> >,void *>::__link_pointer v6; // rax
  RBX::BatchAssetApiState *v7; // rdi
  std::__list_node_base<std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long> >,void *> *v8; // rdx
  RBX::BatchAssetApiState *v9; // rbx
  boost::detail::sp_counted_base *v10; // r14
  boost::detail::sp_counted_base *v11; // rdi

  if ( byte_2A1C068 )
    FLog::FastLogFormatted(byte_2A1C068, "BatchAssetApi deleted");
  std::__tree<std::string>::destroy(
    &this->disabledParams.__tree_,
    (std::__tree<std::string>::__node_pointer)this->disabledParams.__tree_.__pair1_.__value_.__left_);
  std::__list_imp<std::pair<RBX::HttpTarget,std::string>>::clear(&this->resultsCache);
  std::__list_imp<RBX::BatchAssetApiState::RequestResult>::clear(&this->results);
  if ( this->times.__size_alloc_.__value_ )
  {
    prev = this->times.__end_.__prev_;
    next = (RBX::BatchAssetApiState *)this->times.__end_.__next_;
    px = (std::__list_node_base<double,void *> *)next->weak_this_.px;
    px->__next_ = prev->__next_;
    prev->__next_->__prev_ = px;
    this->times.__size_alloc_.__value_ = 0;
    if ( next != (RBX::BatchAssetApiState *)&this->times )
    {
      do
      {
        pi = (RBX::BatchAssetApiState *)next->weak_this_.pn.pi_;
        operator delete(next);
        next = pi;
      }
      while ( pi != (RBX::BatchAssetApiState *)&this->times );
    }
  }
  if ( this->updates.__size_alloc_.__value_ )
  {
    v6 = this->updates.__end_.__prev_;
    v7 = (RBX::BatchAssetApiState *)this->updates.__end_.__next_;
    v8 = (std::__list_node_base<std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long> >,void *> *)v7->weak_this_.px;
    v8->__next_ = v6->__next_;
    v6->__next_->__prev_ = v8;
    this->updates.__size_alloc_.__value_ = 0;
    if ( v7 != (RBX::BatchAssetApiState *)&this->updates )
    {
      do
      {
        v9 = (RBX::BatchAssetApiState *)v7->weak_this_.pn.pi_;
        operator delete(v7);
        v7 = v9;
      }
      while ( v9 != (RBX::BatchAssetApiState *)&this->updates );
    }
  }
  std::__tree<std::__value_type<RBX::BatchAssetApiState::Priority,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long>>>,std::__map_value_compare<RBX::BatchAssetApiState::Priority,std::__value_type<RBX::BatchAssetApiState::Priority,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long>>>,std::less<RBX::BatchAssetApiState::Priority>,true>,std::allocator<std::__value_type<RBX::BatchAssetApiState::Priority,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long>>>>>::destroy(
    &this->bgRefreshes.__tree_,
    (std::__tree<std::__value_type<RBX::BatchAssetApiState::Priority,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long> > >,std::__map_value_compare<RBX::BatchAssetApiState::Priority,std::__value_type<RBX::BatchAssetApiState::Priority,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long> > >,std::less<RBX::BatchAssetApiState::Priority>,true>,std::allocator<std::__value_type<RBX::BatchAssetApiState::Priority,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long> > > > >::__node_pointer)this->bgRefreshes.__tree_.__pair1_.__value_.__left_);
  std::__tree<std::__value_type<RBX::BatchAssetApiState::Priority,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long>>>,std::__map_value_compare<RBX::BatchAssetApiState::Priority,std::__value_type<RBX::BatchAssetApiState::Priority,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long>>>,std::less<RBX::BatchAssetApiState::Priority>,true>,std::allocator<std::__value_type<RBX::BatchAssetApiState::Priority,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long>>>>>::destroy(
    &this->priosJson2.__tree_,
    (std::__tree<std::__value_type<RBX::BatchAssetApiState::Priority,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long> > >,std::__map_value_compare<RBX::BatchAssetApiState::Priority,std::__value_type<RBX::BatchAssetApiState::Priority,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long> > >,std::less<RBX::BatchAssetApiState::Priority>,true>,std::allocator<std::__value_type<RBX::BatchAssetApiState::Priority,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long> > > > >::__node_pointer)this->priosJson2.__tree_.__pair1_.__value_.__left_);
  std::__tree<std::__value_type<RBX::BatchAssetApiState::Priority,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long>>>,std::__map_value_compare<RBX::BatchAssetApiState::Priority,std::__value_type<RBX::BatchAssetApiState::Priority,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long>>>,std::less<RBX::BatchAssetApiState::Priority>,true>,std::allocator<std::__value_type<RBX::BatchAssetApiState::Priority,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long>>>>>::destroy(
    &this->priosJson.__tree_,
    (std::__tree<std::__value_type<RBX::BatchAssetApiState::Priority,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long> > >,std::__map_value_compare<RBX::BatchAssetApiState::Priority,std::__value_type<RBX::BatchAssetApiState::Priority,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long> > >,std::less<RBX::BatchAssetApiState::Priority>,true>,std::allocator<std::__value_type<RBX::BatchAssetApiState::Priority,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long> > > > >::__node_pointer)this->priosJson.__tree_.__pair1_.__value_.__left_);
  std::__tree<std::__value_type<RBX::BatchAssetApiState::Priority,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long>>>,std::__map_value_compare<RBX::BatchAssetApiState::Priority,std::__value_type<RBX::BatchAssetApiState::Priority,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long>>>,std::less<RBX::BatchAssetApiState::Priority>,true>,std::allocator<std::__value_type<RBX::BatchAssetApiState::Priority,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long>>>>>::destroy(
    &this->prios.__tree_,
    (std::__tree<std::__value_type<RBX::BatchAssetApiState::Priority,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long> > >,std::__map_value_compare<RBX::BatchAssetApiState::Priority,std::__value_type<RBX::BatchAssetApiState::Priority,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long> > >,std::less<RBX::BatchAssetApiState::Priority>,true>,std::allocator<std::__value_type<RBX::BatchAssetApiState::Priority,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long> > > > >::__node_pointer)this->prios.__tree_.__pair1_.__value_.__left_);
  std::__tree<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__map_value_compare<RBX::HttpTarget,std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::less<RBX::HttpTarget>,true>,std::allocator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>>>::destroy(
    &this->requests.__tree_,
    (std::__tree<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__map_value_compare<RBX::HttpTarget,std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::less<RBX::HttpTarget>,true>,std::allocator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec> > >::__node_pointer)this->requests.__tree_.__pair1_.__value_.__left_);
  boost::thread::detach(&this->workerThread);
  v10 = this->workerThread.thread_info.pn.pi_;
  if ( v10 )
  {
    if ( !_InterlockedSub(&v10->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 2))(v10);
      if ( !_InterlockedSub(&v10->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
    }
  }
  while ( pthread_mutex_destroy(&this->cv.internal_mutex) == 4 )
    ;
  while ( pthread_cond_destroy(&this->cv.cond) == 4 )
    ;
  while ( pthread_mutex_destroy(&this->mx.m) == 4 )
    ;
  v11 = this->weak_this_.pn.pi_;
  if ( v11 )
  {
    if ( !_InterlockedSub(&v11->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
  }
}


// Address: 0x136c5e0 | Name: _ZN3RBX18BatchAssetApiState17startWorkerThreadEv
void __fastcall RBX::BatchAssetApiState::startWorkerThread(RBX::BatchAssetApiState *this)
{
  boost::thread *p_workerThread; // r14
  boost::detail::sp_counted_base *pi; // r13
  signed __int32 use_count; // eax
  signed __int32 v4; // ett
  boost::weak_ptr<RBX::BatchAssetApiState>::element_type *px; // rbx
  boost::detail::thread_data_base *v6; // r15
  boost::detail::sp_counted_base *v7; // r12
  __int64 v8; // rax
  char v9; // bl
  volatile signed __int32 *v10; // rdi
  boost::detail::sp_counted_base *v11; // rbx
  boost::thread v12; // [rsp+0h] [rbp-48h] BYREF
  boost::unique_lock<boost::mutex> v13; // [rsp+10h] [rbp-38h] BYREF

  v13.m = &this->mx;
  v13.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v13);
  this->workerThreadExitFlag = 0;
  p_workerThread = &this->workerThread;
  if ( boost::thread::joinable(&this->workerThread) )
    goto LABEL_28;
  pi = this->weak_this_.pn.pi_;
  if ( !pi )
  {
LABEL_32:
    v12.thread_info.px = off_2875D28;
    boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v12);
  }
  use_count = pi->use_count_;
  do
  {
    if ( !use_count )
      goto LABEL_32;
    v4 = use_count;
    use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
  }
  while ( v4 != use_count );
  px = this->weak_this_.px;
  _InterlockedAdd(&pi->use_count_, 1u);
  v6 = (boost::detail::thread_data_base *)operator new(0x1B0u);
  boost::detail::thread_data_base::thread_data_base(v6);
  *(_QWORD *)v6 = &off_28AF210;
  *((_QWORD *)v6 + 52) = px;
  *((_QWORD *)v6 + 53) = pi;
  v12.thread_info.px = v6;
  v7 = (boost::detail::sp_counted_base *)operator new(0x18u);
  *(_QWORD *)&v7->use_count_ = 0x100000001LL;
  v7->_vptr$sp_counted_base = (int (**)(void))&off_28AF258;
  v7[1]._vptr$sp_counted_base = (int (**)(void))v6;
  v12.thread_info.pn.pi_ = v7;
  v8 = *((_QWORD *)v6 + 2);
  if ( !v8 )
    goto LABEL_9;
  if ( !*(_DWORD *)(v8 + 8) )
  {
    v7 = v12.thread_info.pn.pi_;
    if ( !v12.thread_info.pn.pi_ )
    {
      v9 = 1;
      v7 = 0;
      goto LABEL_10;
    }
LABEL_9:
    _InterlockedAdd(&v7->use_count_, 1u);
    v9 = 0;
LABEL_10:
    *((_QWORD *)v6 + 1) = v6;
    v10 = (volatile signed __int32 *)*((_QWORD *)v6 + 2);
    if ( v7 != (boost::detail::sp_counted_base *)v10 )
    {
      if ( !v9 )
      {
        _InterlockedAdd(&v7->weak_count_, 1u);
        v10 = (volatile signed __int32 *)*((_QWORD *)v6 + 2);
      }
      if ( v10 && !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
      *((_QWORD *)v6 + 2) = v7;
    }
    if ( !v9 && !_InterlockedSub(&v7->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
      if ( !_InterlockedSub(&v7->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
    }
  }
  boost::thread::start_thread(&v12);
  boost::thread::operator=(p_workerThread, &v12);
  boost::thread::detach(&v12);
  v11 = v12.thread_info.pn.pi_;
  if ( v12.thread_info.pn.pi_ )
  {
    if ( !_InterlockedSub(&v12.thread_info.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
      if ( !_InterlockedSub(&v11->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
    }
  }
  if ( !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
LABEL_28:
  if ( v13.is_locked )
    boost::mutex::unlock(v13.m);
}


// Address: 0x136c940 | Name: _ZN3RBX18BatchAssetApiState16stopWorkerThreadEb
void __fastcall RBX::BatchAssetApiState::stopWorkerThread(RBX::BatchAssetApiState *this, bool joinThread)
{
  boost::thread *p_workerThread; // r15
  boost::unique_lock<boost::mutex> v3; // [rsp+8h] [rbp-30h] BYREF

  p_workerThread = &this->workerThread;
  if ( boost::thread::joinable(&this->workerThread) )
  {
    v3.m = &this->mx;
    v3.is_locked = 0;
    boost::unique_lock<boost::mutex>::lock(&v3);
    this->workerThreadExitFlag = 1;
    pthread_mutex_lock(&this->cv.internal_mutex);
    pthread_cond_broadcast(&this->cv.cond);
    pthread_mutex_unlock(&this->cv.internal_mutex);
    if ( v3.is_locked )
      boost::mutex::unlock(v3.m);
    if ( joinThread )
      boost::thread::join(p_workerThread);
    else
      boost::thread::detach(p_workerThread);
  }
}


// Address: 0x136c9e0 | Name: _ZN3RBX18BatchAssetApiState20workerThreadFunctionEv
void __fastcall RBX::BatchAssetApiState::workerThreadFunction(RBX::BatchAssetApiState *this)
{
  boost::mutex::scoped_lock *v1; // rsi
  boost::chrono::duration<long,boost::ratio<1,1000000000> >::rep rep; // r13
  double v3; // xmm0_8
  __int64 v4; // r13
  boost::unique_lock<boost::mutex> v5; // [rsp+0h] [rbp-58h] BYREF
  timespec timeout; // [rsp+10h] [rbp-48h] BYREF
  boost::chrono::duration<long,boost::ratio<1,1000000000> >::rep v7; // [rsp+20h] [rbp-38h]

  RBX::setThreadName("BatchAssetApi");
  v5.m = &this->mx;
  v5.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v5);
  while ( !this->workerThreadExitFlag )
  {
    if ( RBX::BatchAssetApiState::processUpdates(this, v1) )
      continue;
    v1 = &v5;
    if ( RBX::BatchAssetApiState::processPrios(this, &v5) )
      continue;
    v1 = &v5;
    if ( RBX::BatchAssetApiState::processResults(this, &v5) )
      continue;
    v1 = &v5;
    if ( RBX::BatchAssetApiState::processPriosJson(this, &v5) )
      continue;
    v1 = &v5;
    if ( RBX::BatchAssetApiState::processPriosJson2(this, &v5) )
      continue;
    v1 = &v5;
    if ( RBX::BatchAssetApiState::processResultsCache(this, &v5) )
      continue;
    v1 = &v5;
    if ( RBX::BatchAssetApiState::processBgRefreshes(this, &v5) )
      continue;
    if ( this->workerThreadExitFlag )
      break;
    if ( this->results.__size_alloc_.__value_
      || !this->priosJson2.__tree_.__pair3_.__value_
      || this->requestsCount.m_storage >= dword_285BDE8 )
    {
      if ( !this->requests.__tree_.__pair3_.__value_
        && !this->results.__size_alloc_.__value_
        && !this->resultsCache.__size_alloc_.__value_ )
      {
        v1 = &v5;
        boost::condition_variable::wait(&this->cv, &v5);
        continue;
      }
      rep = boost::chrono::system_clock::now().d_.rep_;
      boost::chrono::steady_clock::now();
      timeout.tv_sec = (rep + 1000000) / 1000000000;
      timeout.tv_nsec = rep - 1000000000 * timeout.tv_sec + 1000000;
      v1 = &v5;
      boost::condition_variable::do_wait_until(&this->cv, &v5, &timeout);
    }
    else
    {
      v3 = RBX::Time::now<(RBX::Time::SampleMethod)2>();
      v4 = (unsigned int)(int)fmin(
                                (double)dword_285BDC8
                              - (v3 - *(double *)&this->times.__end_.__prev_[1].__prev_) * 1000.0,
                                (double)dword_285BDD8
                              - (v3 - *(double *)&this->times.__end_.__next_[1].__prev_) * 1000.0);
      if ( (int)v4 <= 0 )
        v4 = 1;
      v7 = boost::chrono::system_clock::now().d_.rep_;
      boost::chrono::steady_clock::now();
      timeout.tv_sec = (v7 + 1000000 * v4) / 1000000000;
      timeout.tv_nsec = (v7 + 1000000 * v4) % 1000000000;
      v1 = &v5;
      boost::condition_variable::do_wait_until(&this->cv, &v5, &timeout);
    }
    boost::chrono::steady_clock::now();
  }
  if ( v5.is_locked )
    boost::mutex::unlock(v5.m);
}


// Address: 0x136ccb0 | Name: _ZN3RBX18BatchAssetApiState14processUpdatesERN5boost11unique_lockINS1_5mutexEEE
bool __fastcall RBX::BatchAssetApiState::processUpdates(RBX::BatchAssetApiState *this, boost::mutex::scoped_lock *lock)
{
  unsigned __int64 value; // rax
  std::__list_node_base<std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long> >,void *>::__link_pointer next; // rdi
  std::__list_node_base<std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long> >,void *>::__link_pointer prev; // r14
  std::__list_node_base<std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long> >,void *>::__link_pointer v6; // rcx
  RBX::BatchAssetApiState::RequestsPrio *v7; // r15
  std::__tree_node_base<void *> *v8; // r12
  _QWORD *p_left; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *> *parent; // rax
  std::__tree_node_base<void *>::__parent_pointer *p_parent; // rcx
  std::__tree_node_base<void *> *v12; // rcx
  bool v13; // zf
  bool result; // al
  RBX::BatchAssetApiState::RequestsPrio *p_prios; // [rsp+8h] [rbp-60h]
  RBX::BatchAssetApiState::RequestsPrio *p_bgRefreshes; // [rsp+10h] [rbp-58h]
  RBX::BatchAssetApiState::RequestsPrio *p_priosJson2; // [rsp+18h] [rbp-50h]
  RBX::BatchAssetApiState::RequestsPrio *p_priosJson; // [rsp+20h] [rbp-48h]
  std::pair<RBX::BatchAssetApiState::Priority,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long> > > __args; // [rsp+28h] [rbp-40h] BYREF

  value = this->updates.__size_alloc_.__value_;
  if ( !value )
    return 0;
  p_prios = &this->prios;
  p_priosJson = &this->priosJson;
  p_priosJson2 = &this->priosJson2;
  p_bgRefreshes = &this->bgRefreshes;
  while ( 2 )
  {
    next = this->updates.__end_.__next_;
    prev = next[1].__prev_;
    v6 = next->__prev_;
    v6->__next_ = next->__next_;
    next->__next_->__prev_ = v6;
    this->updates.__size_alloc_.__value_ = value - 1;
    operator delete(next);
    v7 = p_priosJson;
    switch ( LODWORD(prev[10].__next_) )
    {
      case 0:
        LODWORD(prev[10].__next_) = 1;
        v7 = p_prios;
        goto LABEL_20;
      case 1:
        v7 = p_prios;
        goto LABEL_11;
      case 2:
        goto LABEL_11;
      case 3:
        v7 = p_priosJson2;
        goto LABEL_11;
      case 4:
        goto LABEL_21;
      case 5:
        v7 = p_bgRefreshes;
        goto LABEL_11;
      default:
        v7 = &stru_2A1C0E0;
        if ( !(_BYTE)byte_2A1C0F8 )
        {
          v7 = &stru_2A1C0E0;
          if ( __cxa_guard_acquire(&byte_2A1C0F8) )
          {
            *(_OWORD *)&stru_2A1C0E0.__tree_.__pair1_.__value_.__left_ = 0;
            stru_2A1C0E0.__tree_.__begin_node_ = &stru_2A1C0E0.__tree_.__pair1_.__value_;
            v7 = &stru_2A1C0E0;
            __cxa_atexit(
              (void (*)(void *))std::map<RBX::BatchAssetApiState::Priority,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long>>>::~map,
              &stru_2A1C0E0,
              &dso_handle);
            __cxa_guard_release(&byte_2A1C0F8);
          }
        }
LABEL_11:
        v8 = (std::__tree_node_base<void *> *)prev[11].__prev_;
        p_left = &v8->__right_->__left_;
        if ( p_left )
        {
          do
          {
            parent = (std::__tree_end_node<std::__tree_node_base<void *> *> *)p_left;
            p_left = (_QWORD *)*p_left;
          }
          while ( p_left );
        }
        else
        {
          parent = v8->__parent_;
          if ( parent->__left_ != v8 )
          {
            p_parent = &v8->__parent_;
            do
            {
              v12 = (std::__tree_node_base<void *> *)*p_parent;
              parent = v12->__parent_;
              v13 = parent->__left_ == v12;
              p_parent = &v12->__parent_;
            }
            while ( !v13 );
          }
        }
        if ( v7->__tree_.__begin_node_ == v8 )
          v7->__tree_.__begin_node_ = parent;
        --v7->__tree_.__pair3_.__value_;
        std::__tree_remove<std::__tree_node_base<void *> *>(v7->__tree_.__pair1_.__value_.__left_, v8);
        operator delete(v8);
LABEL_20:
        __args.first = (RBX::BatchAssetApiState::Priority)prev[8].__prev_;
        __args.second.__i_.__ptr_ = (std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long>::__iter_pointer)prev;
        prev[11].__prev_ = (std::__list_node_base<std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long> >,void *>::__link_pointer)std::__tree<std::__value_type<RBX::BatchAssetApiState::Priority,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long>>>,std::__map_value_compare<RBX::BatchAssetApiState::Priority,std::__value_type<RBX::BatchAssetApiState::Priority,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long>>>,std::less<RBX::BatchAssetApiState::Priority>,true>,std::allocator<std::__value_type<RBX::BatchAssetApiState::Priority,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long>>>>>::__emplace_unique_key_args<RBX::BatchAssetApiState::Priority,std::pair<RBX::BatchAssetApiState::Priority,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long>>>>(&v7->__tree_, &__args.first, &__args).first.__ptr_;
LABEL_21:
        value = this->updates.__size_alloc_.__value_;
        if ( value )
          continue;
        result = 1;
        break;
    }
    return result;
  }
}


// Address: 0x136ceb0 | Name: _ZN3RBX18BatchAssetApiState12processPriosERN5boost11unique_lockINS1_5mutexEEE
bool __fastcall RBX::BatchAssetApiState::processPrios(RBX::BatchAssetApiState *this, boost::mutex::scoped_lock *lock)
{
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // r14
  std::__tree_node_base<void *> *parent; // r15
  _QWORD *p_left; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *> *v5; // rax
  std::__tree_node_base<void *>::__parent_pointer *p_parent; // rcx
  std::__tree_node_base<void *> *v8; // rcx
  bool v9; // zf
  std::pair<RBX::BatchAssetApiState::Priority,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long> > > v10[2]; // [rsp+0h] [rbp-28h] BYREF

  if ( !this->prios.__tree_.__pair3_.__value_ )
    return 0;
  left = this->prios.__tree_.__begin_node_[5].__left_;
  if ( RBX::batchAssetApiUrlToBatchJsonStr(
         (const RBX::HttpTarget *)&left[1],
         (std::string *)&left[4].__parent_,
         &this->disabledParams) )
  {
    LODWORD(left[5].__right_) = 2;
    parent = (std::__tree_node_base<void *> *)left[5].__parent_;
    p_left = &parent->__right_->__left_;
    if ( p_left )
    {
      do
      {
        v5 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)p_left;
        p_left = (_QWORD *)*p_left;
      }
      while ( p_left );
    }
    else
    {
      v5 = parent->__parent_;
      if ( v5->__left_ != parent )
      {
        p_parent = &parent->__parent_;
        do
        {
          v8 = (std::__tree_node_base<void *> *)*p_parent;
          v5 = v8->__parent_;
          v9 = v5->__left_ == v8;
          p_parent = &v8->__parent_;
        }
        while ( !v9 );
      }
    }
    if ( this->prios.__tree_.__begin_node_ == parent )
      this->prios.__tree_.__begin_node_ = v5;
    --this->prios.__tree_.__pair3_.__value_;
    std::__tree_remove<std::__tree_node_base<void *> *>(this->prios.__tree_.__pair1_.__value_.__left_, parent);
    operator delete(parent);
    v10[0].first = (RBX::BatchAssetApiState::Priority)left[4].__left_;
    v10[0].second.__i_.__ptr_ = left;
    left[5].__parent_ = std::__tree<std::__value_type<RBX::BatchAssetApiState::Priority,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long>>>,std::__map_value_compare<RBX::BatchAssetApiState::Priority,std::__value_type<RBX::BatchAssetApiState::Priority,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long>>>,std::less<RBX::BatchAssetApiState::Priority>,true>,std::allocator<std::__value_type<RBX::BatchAssetApiState::Priority,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long>>>>>::__emplace_unique_key_args<RBX::BatchAssetApiState::Priority,std::pair<RBX::BatchAssetApiState::Priority,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long>>>>(
                          &this->priosJson.__tree_,
                          &v10[0].first,
                          v10).first.__ptr_;
  }
  else
  {
    RBX::BatchAssetApiState::call(
      this,
      lock,
      (std::map<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>::iterator)left,
      0,
      0);
  }
  return 1;
}


// Address: 0x136cfd0 | Name: _ZN3RBX18BatchAssetApiState14processResultsERN5boost11unique_lockINS1_5mutexEEE
bool __fastcall RBX::BatchAssetApiState::processResults(RBX::BatchAssetApiState *this, boost::mutex::scoped_lock *lock)
{
  std::__list_node_base<RBX::BatchAssetApiState::RequestResult,void *>::__link_pointer next; // rax
  std::__list_node_base<RBX::BatchAssetApiState::RequestResult,void *>::__link_pointer prev; // r13
  volatile signed __int64 *v5; // r15
  std::__list_node_base<RBX::BatchAssetApiState::RequestResult,void *>::__link_pointer v6; // rbx
  std::__list_node_base<RBX::BatchAssetApiState::RequestResult,void *>::__link_pointer v7; // rsi
  const std::string *v8; // r8
  bool v9; // bl
  __int128 v11; // [rsp+0h] [rbp-78h] BYREF
  void *ptr; // [rsp+10h] [rbp-68h]
  __int128 sdata; // [rsp+20h] [rbp-58h] BYREF
  void *v14; // [rsp+30h] [rbp-48h]
  std::__list_node_base<RBX::BatchAssetApiState::RequestResult,void *>::__link_pointer requestDuration; // [rsp+38h] [rbp-40h]
  RBX::BatchAssetApiState::BatchAssets v16; // [rsp+40h] [rbp-38h] BYREF

  if ( !this->results.__size_alloc_.__value_ )
    return 0;
  next = this->results.__end_.__next_;
  prev = next[1].__prev_;
  v5 = (volatile signed __int64 *)next[1].__next_;
  if ( v5 )
  {
    _InterlockedAdd64(v5 + 1, 1u);
    next = this->results.__end_.__next_;
  }
  v6 = next[2].__prev_;
  if ( stru_2A1C0C8.value && LODWORD(v6[8].__prev_) || LODWORD(v6[1].__next_) != 200 )
  {
    sdata = 0;
    v14 = 0;
    if ( !stru_2A1C0C8.value )
      goto LABEL_8;
LABEL_10:
    std::string::basic_string(&v11, &v6[8].__next_);
    goto LABEL_11;
  }
  std::string::basic_string(&sdata, &v6[5]);
  if ( stru_2A1C0C8.value )
    goto LABEL_10;
LABEL_8:
  v11 = 0;
  ptr = 0;
LABEL_11:
  v7 = this->results.__end_.__next_;
  requestDuration = v7[3].__prev_;
  std::list<RBX::BatchAssetApiState::RequestResult>::erase(
    &this->results,
    (std::list<RBX::BatchAssetApiState::RequestResult>::const_iterator)v7);
  boost::unique_lock<boost::mutex>::unlock(lock);
  v16.__ptr_ = prev;
  v16.__cntrl_ = (std::__shared_weak_count *)v5;
  if ( v5 )
    _InterlockedAdd64(v5 + 1, 1u);
  RBX::BatchAssetApiState::runBatchResult(
    this,
    (RBX::BatchAssetApiState::BatchAssets)__PAIR128__(&sdata, &v16),
    (std::string *)&v11,
    *(double *)&requestDuration,
    v8);
  if ( v5 && !_InterlockedExchangeAdd64(v5 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v5 + 16))(v5);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v5);
  }
  boost::unique_lock<boost::mutex>::lock(lock);
  if ( (v11 & 1) != 0 )
    operator delete(ptr);
  if ( (sdata & 1) != 0 )
    operator delete(v14);
  v9 = 1;
  if ( v5 && !_InterlockedExchangeAdd64(v5 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v5 + 16))(v5);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v5);
  }
  return v9;
}


// Address: 0x136d230 | Name: _ZN3RBX18BatchAssetApiState16processPriosJsonERN5boost11unique_lockINS1_5mutexEEE
bool __fastcall RBX::BatchAssetApiState::processPriosJson(
        RBX::BatchAssetApiState *this,
        boost::mutex::scoped_lock *lock)
{
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // r14
  bool v4; // bl
  int v5; // ecx
  std::__tree_node_base<void *> *parent; // rbx
  _QWORD *p_left; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *> *v9; // rax
  std::__tree_node_base<void *>::__parent_pointer *p_parent; // rcx
  std::__tree_node_base<void *> *v11; // rcx
  bool v12; // zf
  std::__tree_node_base<void *> *v13; // rbx
  _QWORD *v14; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *> *v15; // rax
  std::__tree_node_base<void *>::__parent_pointer *v16; // rcx
  std::__tree_node_base<void *> *v17; // rcx
  _QWORD *v18; // rdi
  __int64 v19; // rax
  int v20; // ecx
  int responseCode; // [rsp+Ch] [rbp-9Ch] BYREF
  std::pair<RBX::BatchAssetApiState::Priority,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long> > > __args; // [rsp+10h] [rbp-98h] BYREF
  void *v23; // [rsp+20h] [rbp-88h]
  __int128 v24; // [rsp+30h] [rbp-78h] BYREF
  void *v25; // [rsp+40h] [rbp-68h]
  __int64 v26; // [rsp+48h] [rbp-60h]
  bool v27; // [rsp+50h] [rbp-58h]
  __int128 v28; // [rsp+60h] [rbp-48h] BYREF
  void *ptr; // [rsp+70h] [rbp-38h]

  if ( !this->priosJson.__tree_.__pair3_.__value_ )
    return 0;
  left = this->priosJson.__tree_.__begin_node_[5].__left_;
  boost::unique_lock<boost::mutex>::unlock(lock);
  responseCode = 301;
  v24 = 0;
  v25 = 0;
  v4 = 1;
  if ( !RBX::HttpCache::HttpRedirectCache::get2(
          (const RBX::HttpTarget *)&left[1],
          (RBX::HttpCache::HttpRedirectCache::CacheEntry *)&v24) )
  {
    __args = 0;
    v23 = 0;
    v4 = RBX::HttpCache::openFromCache(
           (const RBX::HttpTarget *)&left[1],
           &responseCode,
           (std::string *)&__args,
           (std::string *)&v24,
           0);
    v27 = !v4;
    v26 = 0;
    if ( v4 )
    {
      if ( (unsigned int)(responseCode - 301) <= 7 )
      {
        v5 = 199;
        if ( _bittest(&v5, responseCode - 301) )
          RBX::HttpCache::HttpRedirectCache::set2((const RBX::HttpTarget *)&left[1], (const std::string *)&v24, 0);
      }
    }
    else
    {
      v28 = 0;
      ptr = 0;
      RBX::HttpCache::HttpRedirectCache::set2((const RBX::HttpTarget *)&left[1], (const std::string *)&v28, 0);
      if ( (v28 & 1) != 0 )
        operator delete(ptr);
    }
    if ( (LOBYTE(__args.first.prio) & 1) != 0 )
      operator delete(v23);
  }
  boost::unique_lock<boost::mutex>::lock(lock);
  if ( !v4 || v27 )
  {
    LODWORD(left[5].__right_) = 3;
    parent = (std::__tree_node_base<void *> *)left[5].__parent_;
    p_left = &parent->__right_->__left_;
    if ( p_left )
    {
      do
      {
        v9 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)p_left;
        p_left = (_QWORD *)*p_left;
      }
      while ( p_left );
    }
    else
    {
      v9 = parent->__parent_;
      if ( v9->__left_ != parent )
      {
        p_parent = &parent->__parent_;
        do
        {
          v11 = (std::__tree_node_base<void *> *)*p_parent;
          v9 = v11->__parent_;
          v12 = v9->__left_ == v11;
          p_parent = &v11->__parent_;
        }
        while ( !v12 );
      }
    }
    if ( this->priosJson.__tree_.__begin_node_ == parent )
      this->priosJson.__tree_.__begin_node_ = v9;
    --this->priosJson.__tree_.__pair3_.__value_;
    std::__tree_remove<std::__tree_node_base<void *> *>(this->priosJson.__tree_.__pair1_.__value_.__left_, parent);
    operator delete(parent);
    __args.first = (RBX::BatchAssetApiState::Priority)left[4].__left_;
    __args.second.__i_.__ptr_ = left;
    left[5].__parent_ = std::__tree<std::__value_type<RBX::BatchAssetApiState::Priority,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long>>>,std::__map_value_compare<RBX::BatchAssetApiState::Priority,std::__value_type<RBX::BatchAssetApiState::Priority,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long>>>,std::less<RBX::BatchAssetApiState::Priority>,true>,std::allocator<std::__value_type<RBX::BatchAssetApiState::Priority,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long>>>>>::__emplace_unique_key_args<RBX::BatchAssetApiState::Priority,std::pair<RBX::BatchAssetApiState::Priority,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long>>>>(
                          &this->priosJson2.__tree_,
                          &__args.first,
                          &__args).first.__ptr_;
    goto LABEL_23;
  }
  if ( !v26 )
  {
    LODWORD(left[5].__right_) = 5;
    v13 = (std::__tree_node_base<void *> *)left[5].__parent_;
    v14 = &v13->__right_->__left_;
    if ( v14 )
    {
      do
      {
        v15 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)v14;
        v14 = (_QWORD *)*v14;
      }
      while ( v14 );
    }
    else
    {
      v15 = v13->__parent_;
      if ( v15->__left_ != v13 )
      {
        v16 = &v13->__parent_;
        do
        {
          v17 = (std::__tree_node_base<void *> *)*v16;
          v15 = v17->__parent_;
          v12 = v15->__left_ == v17;
          v16 = &v17->__parent_;
        }
        while ( !v12 );
      }
    }
    if ( this->priosJson.__tree_.__begin_node_ == v13 )
      this->priosJson.__tree_.__begin_node_ = v15;
    --this->priosJson.__tree_.__pair3_.__value_;
    std::__tree_remove<std::__tree_node_base<void *> *>(this->priosJson.__tree_.__pair1_.__value_.__left_, v13);
    operator delete(v13);
    v18 = &left[4].__right_->__left_;
    v19 = *v18;
    *(_QWORD *)(v19 + 8) = v18[1];
    *(_QWORD *)v18[1] = v19;
    --this->times.__size_alloc_.__value_;
    operator delete(v18);
    left[4].__right_ = (std::__tree_node_base<void *>::pointer)&this->times;
    __args.first = (RBX::BatchAssetApiState::Priority)left[4].__left_;
    __args.second.__i_.__ptr_ = left;
    left[5].__parent_ = std::__tree<std::__value_type<RBX::BatchAssetApiState::Priority,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long>>>,std::__map_value_compare<RBX::BatchAssetApiState::Priority,std::__value_type<RBX::BatchAssetApiState::Priority,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long>>>,std::less<RBX::BatchAssetApiState::Priority>,true>,std::allocator<std::__value_type<RBX::BatchAssetApiState::Priority,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long>>>>>::__emplace_unique_key_args<RBX::BatchAssetApiState::Priority,std::pair<RBX::BatchAssetApiState::Priority,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long>>>>(
                          &this->bgRefreshes.__tree_,
                          &__args.first,
                          &__args).first.__ptr_;
  }
  if ( (unsigned int)(responseCode - 301) > 7 )
    goto LABEL_42;
  v20 = 199;
  if ( !_bittest(&v20, responseCode - 301) )
    goto LABEL_42;
  if ( (v24 & 1) == 0 )
  {
    if ( (unsigned __int64)(unsigned __int8)v24 >> 1 )
      goto LABEL_40;
LABEL_42:
    RBX::BatchAssetApiState::call(
      this,
      lock,
      (std::map<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>::iterator)left,
      0,
      0);
    goto LABEL_23;
  }
  if ( !*((_QWORD *)&v24 + 1) )
    goto LABEL_42;
LABEL_40:
  RBX::BatchAssetApiState::call(
    this,
    lock,
    (std::map<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>::iterator)left,
    (const std::string *)&v24,
    0);
LABEL_23:
  if ( (v24 & 1) != 0 )
    operator delete(v25);
  return 1;
}


// Address: 0x136d600 | Name: _ZN3RBX18BatchAssetApiState17processPriosJson2ERN5boost11unique_lockINS1_5mutexEEE
bool __fastcall RBX::BatchAssetApiState::processPriosJson2(
        RBX::BatchAssetApiState *this,
        boost::mutex::scoped_lock *lock)
{
  double v3; // xmm0_8
  std::vector<std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long> >>::size_type value; // rbx
  std::vector<std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long> >>::size_type v5; // rbp
  char *v6; // rax
  __int64 v7; // rbp
  __int64 v8; // r12
  std::list<double> *p_times; // r14
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // r15
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rax
  _QWORD *p_left; // rdi
  __int64 v13; // rax
  std::__tree_node_base<void *> *begin_node; // rbx
  _QWORD *v15; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *> *parent; // rax
  std::__tree_node_base<void *>::__parent_pointer *p_parent; // rcx
  std::__tree_node_base<void *> *v18; // rcx
  bool v19; // zf
  unsigned __int64 v20; // rdx
  bool v21; // bl
  std::__shared_weak_count *v23; // [rsp+8h] [rbp-60h]
  volatile signed __int64 *v24; // [rsp+10h] [rbp-58h]
  std::vector<std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long> >> *v25; // [rsp+18h] [rbp-50h]
  RBX::BatchAssetApiState::BatchAssets sdata; // [rsp+28h] [rbp-40h] BYREF

  if ( !this->priosJson2.__tree_.__pair3_.__value_ )
    return 0;
  if ( this->requestsCount.m_storage >= dword_285BDE8 )
    return 0;
  v3 = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  value = this->priosJson2.__tree_.__pair3_.__value_;
  if ( value < (unsigned int)dword_285BDB0
    && (v3 - *(double *)&this->times.__end_.__next_[1].__prev_) * 1000.0 <= (double)dword_285BDD8
    && (v3 - *(double *)&this->times.__end_.__prev_[1].__prev_) * 1000.0 <= (double)dword_285BDC8 )
  {
    return 0;
  }
  v5 = dword_285BDB0;
  v6 = (char *)operator new(0x30u);
  *(_OWORD *)(v6 + 8) = 0;
  *(_QWORD *)v6 = off_28AF358;
  *(_OWORD *)(v6 + 24) = 0;
  *((_QWORD *)v6 + 5) = 0;
  v24 = (volatile signed __int64 *)(v6 + 8);
  v23 = (std::__shared_weak_count *)v6;
  v25 = (std::vector<std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long> >> *)(v6 + 24);
  if ( value > v5 )
    value = v5;
  if ( value )
  {
    std::vector<std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long>>>::__append(
      v25,
      value);
    v7 = *((_QWORD *)v23 + 3);
    v8 = *((_QWORD *)v23 + 4);
    if ( v7 != v8 )
    {
      p_times = &this->times;
      p_pair1 = &this->priosJson.__tree_.__pair1_;
      do
      {
        left = this->priosJson2.__tree_.__begin_node_[5].__left_;
        *(_QWORD *)v7 = left;
        LODWORD(left[5].__right_) = 4;
        p_left = &left[4].__right_->__left_;
        v13 = *p_left;
        *(_QWORD *)(v13 + 8) = p_left[1];
        *(_QWORD *)p_left[1] = v13;
        --this->times.__size_alloc_.__value_;
        operator delete(p_left);
        *(_QWORD *)(*(_QWORD *)v7 + 136LL) = p_times;
        begin_node = (std::__tree_node_base<void *> *)this->priosJson2.__tree_.__begin_node_;
        v15 = &begin_node->__right_->__left_;
        if ( v15 )
        {
          do
          {
            parent = (std::__tree_end_node<std::__tree_node_base<void *> *> *)v15;
            v15 = (_QWORD *)*v15;
          }
          while ( v15 );
        }
        else
        {
          parent = begin_node->__parent_;
          if ( parent->__left_ != begin_node )
          {
            p_parent = &begin_node->__parent_;
            do
            {
              v18 = (std::__tree_node_base<void *> *)*p_parent;
              parent = v18->__parent_;
              v19 = parent->__left_ == v18;
              p_parent = &v18->__parent_;
            }
            while ( !v19 );
          }
        }
        this->priosJson2.__tree_.__begin_node_ = parent;
        --this->priosJson2.__tree_.__pair3_.__value_;
        std::__tree_remove<std::__tree_node_base<void *> *>(
          this->priosJson2.__tree_.__pair1_.__value_.__left_,
          begin_node);
        operator delete(begin_node);
        *(_QWORD *)(*(_QWORD *)v7 + 176LL) = p_pair1;
        v7 += 8;
      }
      while ( v7 != v8 );
    }
  }
  boost::unique_lock<boost::mutex>::unlock(lock);
  sdata.__ptr_ = v25;
  sdata.__cntrl_ = v23;
  _InterlockedAdd64((volatile signed __int64 *)v23 + 1, 1u);
  RBX::BatchAssetApiState::runBatch(this, (RBX::BatchAssetApiState::BatchAssets)__PAIR128__(v20, &sdata));
  if ( !_InterlockedExchangeAdd64(v24, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v23 + 16LL))(v23);
    std::__shared_weak_count::__release_weak(v23);
  }
  boost::unique_lock<boost::mutex>::lock(lock);
  v21 = 1;
  if ( !_InterlockedExchangeAdd64(v24, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v23 + 16LL))(v23);
    std::__shared_weak_count::__release_weak(v23);
  }
  return v21;
}


// Address: 0x136d910 | Name: _ZN3RBX18BatchAssetApiState19processResultsCacheERN5boost11unique_lockINS1_5mutexEEE
bool __fastcall RBX::BatchAssetApiState::processResultsCache(
        RBX::BatchAssetApiState *this,
        boost::mutex::scoped_lock *lock)
{
  boost::chrono::duration<long,boost::ratio<1,1000000000> >::rep v2; // rbx
  boost::chrono::duration<long,boost::ratio<1,1000000000> >::rep rep; // rbp
  boost::chrono::duration<long,boost::ratio<1,1000000000> >::rep v4; // r12
  boost::chrono::duration<long,boost::ratio<1,1000000000> >::rep v5; // rbp
  bool v6; // bp
  std::__list_node_base<std::pair<RBX::HttpTarget,std::string >,void *>::__link_pointer next; // r12
  char *v9; // r15
  timespec v10; // [rsp+0h] [rbp-C8h] BYREF
  void *v11; // [rsp+10h] [rbp-B8h]
  char v12; // [rsp+18h] [rbp-B0h]
  void *v13; // [rsp+28h] [rbp-A0h]
  char v14; // [rsp+30h] [rbp-98h]
  void *v15; // [rsp+40h] [rbp-88h]
  unsigned __int8 v16; // [rsp+48h] [rbp-80h] BYREF
  _BYTE v17[15]; // [rsp+49h] [rbp-7Fh] BYREF
  char *validationUrl; // [rsp+58h] [rbp-70h]
  __int128 v19; // [rsp+60h] [rbp-68h] BYREF
  void *ptr; // [rsp+70h] [rbp-58h]
  __int128 v21; // [rsp+80h] [rbp-48h] BYREF
  void *v22; // [rsp+90h] [rbp-38h]

  if ( !this->resultsCache.__size_alloc_.__value_ )
    return 0;
  v2 = dword_285BDF8;
  rep = boost::chrono::system_clock::now().d_.rep_;
  v4 = boost::chrono::steady_clock::now().d_.rep_;
  v2 *= 1000000LL;
  v5 = v2 + rep;
  v10.tv_sec = v5 / 1000000000;
  v10.tv_nsec = v5 % 1000000000;
  boost::condition_variable::do_wait_until(&this->cv, lock, &v10);
  v6 = 1;
  if ( boost::chrono::steady_clock::now().d_.rep_ - v4 >= v2
    && !this->workerThreadExitFlag
    && !this->updates.__size_alloc_.__value_
    && this->resultsCache.__size_alloc_.__value_ )
  {
    next = this->resultsCache.__end_.__next_;
    RBX::HttpTarget::HttpTarget((RBX::HttpTarget *)&v10, (const RBX::HttpTarget *)&next[1]);
    std::string::basic_string(&v16, &next[5].__next_);
    std::list<std::pair<RBX::HttpTarget,std::string>>::pop_front(&this->resultsCache);
    boost::unique_lock<boost::mutex>::unlock(lock);
    if ( (v16 & 1) != 0 )
    {
      if ( !*(_QWORD *)&v17[7] )
        goto LABEL_14;
    }
    else if ( !((unsigned __int64)v16 >> 1) )
    {
LABEL_14:
      RBX::HttpCache::removeCache((const RBX::HttpTarget *)&v10);
      goto LABEL_20;
    }
    if ( (v16 & 1) != 0 )
      v9 = validationUrl;
    else
      v9 = v17;
    v21 = 0;
    v22 = 0;
    v19 = 0;
    ptr = 0;
    RBX::HttpCache::updateCache(
      (const RBX::HttpTarget *)&v10,
      v9,
      0x12Eu,
      (const std::string *)&v21,
      (const std::string *)&v19);
    if ( (v19 & 1) != 0 )
      operator delete(ptr);
    if ( (v21 & 1) != 0 )
      operator delete(v22);
LABEL_20:
    boost::unique_lock<boost::mutex>::lock(lock);
    if ( (v16 & 1) != 0 )
    {
      operator delete(validationUrl);
      if ( (v14 & 1) == 0 )
      {
LABEL_22:
        if ( (v12 & 1) == 0 )
          goto LABEL_23;
LABEL_27:
        operator delete(v13);
        if ( (v10.tv_sec & 1) != 0 )
        {
LABEL_28:
          operator delete(v11);
          return v6;
        }
        return v6;
      }
    }
    else if ( (v14 & 1) == 0 )
    {
      goto LABEL_22;
    }
    operator delete(v15);
    if ( (v12 & 1) == 0 )
    {
LABEL_23:
      if ( (v10.tv_sec & 1) != 0 )
        goto LABEL_28;
      return v6;
    }
    goto LABEL_27;
  }
  return v6;
}


// Address: 0x136dbf0 | Name: _ZN3RBX18BatchAssetApiState18processBgRefreshesERN5boost11unique_lockINS1_5mutexEEE
bool __fastcall RBX::BatchAssetApiState::processBgRefreshes(
        RBX::BatchAssetApiState *this,
        boost::mutex::scoped_lock *lock)
{
  bool v2; // bp
  boost::chrono::duration<long,boost::ratio<1,1000000000> >::rep v4; // r13
  boost::chrono::duration<long,boost::ratio<1,1000000000> >::rep rep; // rbp
  boost::chrono::duration<long,boost::ratio<1,1000000000> >::rep v6; // r12
  boost::chrono::duration<long,boost::ratio<1,1000000000> >::rep v7; // rbp
  std::vector<std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long> >>::size_type value; // r13
  char *v9; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer *v10; // r12
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer *i; // r15
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rax
  std::__tree_node_base<void *> *begin_node; // r13
  _QWORD *p_left; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *> *parent; // rax
  std::__tree_node_base<void *>::__parent_pointer *p_parent; // rcx
  std::__tree_node_base<void *> *v17; // rcx
  bool v18; // zf
  unsigned __int64 v19; // rdx
  std::__shared_weak_count *v20; // [rsp+0h] [rbp-68h]
  volatile signed __int64 *v21; // [rsp+8h] [rbp-60h]
  std::vector<std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long> >> *v22; // [rsp+10h] [rbp-58h]
  RBX::BatchAssetApiState::BatchAssets sdata; // [rsp+18h] [rbp-50h] BYREF
  timespec timeout; // [rsp+28h] [rbp-40h] BYREF

  if ( this->priosJson2.__tree_.__pair3_.__value_ || !this->bgRefreshes.__tree_.__pair3_.__value_ )
    return 0;
  v4 = dword_285BE08;
  rep = boost::chrono::system_clock::now().d_.rep_;
  v6 = boost::chrono::steady_clock::now().d_.rep_;
  v4 *= 1000000LL;
  v7 = v4 + rep;
  timeout.tv_sec = v7 / 1000000000;
  timeout.tv_nsec = v7 % 1000000000;
  boost::condition_variable::do_wait_until(&this->cv, lock, &timeout);
  v2 = 1;
  if ( boost::chrono::steady_clock::now().d_.rep_ - v6 >= v4
    && !this->workerThreadExitFlag
    && !this->updates.__size_alloc_.__value_
    && !this->priosJson2.__tree_.__pair3_.__value_ )
  {
    value = this->bgRefreshes.__tree_.__pair3_.__value_;
    if ( value )
    {
      v9 = (char *)operator new(0x30u);
      *(_OWORD *)(v9 + 8) = 0;
      *(_QWORD *)v9 = off_28AF358;
      *(_OWORD *)(v9 + 24) = 0;
      *((_QWORD *)v9 + 5) = 0;
      v21 = (volatile signed __int64 *)(v9 + 8);
      v20 = (std::__shared_weak_count *)v9;
      v22 = (std::vector<std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long> >> *)(v9 + 24);
      if ( value > dword_285BDB0 )
        value = dword_285BDB0;
      if ( value )
      {
        std::vector<std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long>>>::__append(
          v22,
          value);
        v10 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer *)*((_QWORD *)v20 + 3);
        for ( i = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer *)*((_QWORD *)v20 + 4); v10 != i; ++v10 )
        {
          left = this->bgRefreshes.__tree_.__begin_node_[5].__left_;
          *v10 = left;
          LODWORD(left[5].__right_) = 4;
          begin_node = (std::__tree_node_base<void *> *)this->bgRefreshes.__tree_.__begin_node_;
          p_left = &begin_node->__right_->__left_;
          if ( p_left )
          {
            do
            {
              parent = (std::__tree_end_node<std::__tree_node_base<void *> *> *)p_left;
              p_left = (_QWORD *)*p_left;
            }
            while ( p_left );
          }
          else
          {
            parent = begin_node->__parent_;
            if ( parent->__left_ != begin_node )
            {
              p_parent = &begin_node->__parent_;
              do
              {
                v17 = (std::__tree_node_base<void *> *)*p_parent;
                parent = v17->__parent_;
                v18 = parent->__left_ == v17;
                p_parent = &v17->__parent_;
              }
              while ( !v18 );
            }
          }
          this->bgRefreshes.__tree_.__begin_node_ = parent;
          --this->bgRefreshes.__tree_.__pair3_.__value_;
          std::__tree_remove<std::__tree_node_base<void *> *>(
            this->bgRefreshes.__tree_.__pair1_.__value_.__left_,
            begin_node);
          operator delete(begin_node);
        }
      }
      boost::unique_lock<boost::mutex>::unlock(lock);
      sdata.__ptr_ = v22;
      sdata.__cntrl_ = v20;
      _InterlockedAdd64((volatile signed __int64 *)v20 + 1, 1u);
      RBX::BatchAssetApiState::runBatch(this, (RBX::BatchAssetApiState::BatchAssets)__PAIR128__(v19, &sdata));
      if ( !_InterlockedExchangeAdd64(v21, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v20 + 16LL))(v20);
        std::__shared_weak_count::__release_weak(v20);
      }
      boost::unique_lock<boost::mutex>::lock(lock);
      if ( !_InterlockedExchangeAdd64(v21, 0xFFFFFFFFFFFFFFFFLL) )
      {
        (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v20 + 16LL))(v20);
        std::__shared_weak_count::__release_weak(v20);
      }
    }
  }
  return v2;
}


// Address: 0x136dee0 | Name: _ZN3RBX18BatchAssetApiState12resolveAssetERKNS_10HttpTargetEfON5boost8functionIFvRKNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEEfPSD_EEE
void __fastcall RBX::BatchAssetApiState::resolveAsset(
        RBX::BatchAssetApiState *this,
        const RBX::HttpTarget *target,
        float prio,
        RBX::BatchAssetApiState::ResolveCallback *cb)
{
  std::pair<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long>,bool> v6; // rax
  std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long>::__iter_pointer ptr; // r12
  bool second; // bl
  bool v9; // bp
  boost::function3<void,const std::string &,float,const std::string *> *left; // rdi
  int v11; // ecx
  std::__tree_node_base<void *> *v12; // r15
  _QWORD *p_left; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *> *parent; // rax
  std::__tree_node_base<void *>::__parent_pointer *p_parent; // rcx
  std::__tree_node_base<void *> *v16; // rcx
  bool v17; // zf
  std::__list_node_base<double,void *> *v18; // rax
  std::__list_node_base<double,void *>::__link_pointer prev; // rcx
  std::__list_node_base<std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long> >,void *> *v20; // rax
  std::__list_node_base<std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long> >,void *>::__link_pointer v21; // rcx
  float v22; // [rsp+4h] [rbp-104h]
  boost::unique_lock<boost::mutex> v23; // [rsp+8h] [rbp-100h] BYREF
  double v24; // [rsp+18h] [rbp-F0h]
  __int128 v25; // [rsp+20h] [rbp-E8h]
  _BYTE v26[72]; // [rsp+30h] [rbp-D8h] BYREF
  __int128 v27; // [rsp+78h] [rbp-90h]
  __int64 v28; // [rsp+88h] [rbp-80h]
  __int128 v29; // [rsp+90h] [rbp-78h]
  char v30; // [rsp+A0h] [rbp-68h]
  _BYTE v31[23]; // [rsp+A1h] [rbp-67h]
  __int128 v32; // [rsp+B8h] [rbp-50h]
  _QWORD v33[8]; // [rsp+C8h] [rbp-40h] BYREF

  v22 = prio;
  v33[2] = __readfsqword(0x28u);
  v23.m = &this->mx;
  v23.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v23);
  *((_QWORD *)&v25 + 1) = 0;
  memset(v33, 0, 15);
  RBX::HttpTarget::HttpTarget((RBX::HttpTarget *)v26, target);
  v27 = 0;
  v28 = 0;
  v29 = v25;
  v30 = 0;
  *(_QWORD *)v31 = v33[0];
  *(_QWORD *)&v31[7] = *(_QWORD *)((char *)v33 + 7);
  *(_QWORD *)&v31[15] = 0;
  memset(v33, 0, 15);
  v32 = 0;
  v6 = std::__tree<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__map_value_compare<RBX::HttpTarget,std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::less<RBX::HttpTarget>,true>,std::allocator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>>>::__emplace_unique_key_args<RBX::HttpTarget,std::pair<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>>(
         &this->requests.__tree_,
         (const RBX::HttpTarget *)v26,
         (std::pair<RBX::HttpTarget,RBX::BatchAssetApiState::Rec> *)v26);
  ptr = v6.first.__ptr_;
  second = v6.second;
  std::pair<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>::~pair((std::pair<RBX::HttpTarget,RBX::BatchAssetApiState::Rec> *)v26);
  v9 = 1;
  if ( !second )
    v9 = LODWORD(ptr[21].__left_) == 5;
  left = (boost::function3<void,const std::string &,float,const std::string *> *)ptr[14].__left_;
  if ( (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)left >= ptr[15].__left_ )
  {
    std::vector<boost::function<void ()(std::string const&,float,std::string const*)>>::__emplace_back_slow_path<boost::function<void ()(std::string const&,float,std::string const*)>>(
      (std::vector<boost::function<void (const std::string &,float,const std::string *)>> *)&ptr[13],
      cb);
  }
  else
  {
    left->vtable = 0;
    boost::function3<void,std::string const&,float,std::string const*>::move_assign(left, cb);
    ++ptr[14].__left_;
  }
  v11 = (int)ptr[21].__left_;
  if ( v11 == 5 )
  {
    v12 = ptr[22].__left_;
    p_left = &v12->__right_->__left_;
    if ( p_left )
    {
      do
      {
        parent = (std::__tree_end_node<std::__tree_node_base<void *> *> *)p_left;
        p_left = (_QWORD *)*p_left;
      }
      while ( p_left );
    }
    else
    {
      parent = v12->__parent_;
      if ( parent->__left_ != v12 )
      {
        p_parent = &v12->__parent_;
        do
        {
          v16 = (std::__tree_node_base<void *> *)*p_parent;
          parent = v16->__parent_;
          v17 = parent->__left_ == v16;
          p_parent = &v16->__parent_;
        }
        while ( !v17 );
      }
    }
    if ( this->bgRefreshes.__tree_.__begin_node_ == v12 )
      this->bgRefreshes.__tree_.__begin_node_ = parent;
    --this->bgRefreshes.__tree_.__pair3_.__value_;
    std::__tree_remove<std::__tree_node_base<void *> *>(this->bgRefreshes.__tree_.__pair1_.__value_.__left_, v12);
    operator delete(v12);
    LODWORD(ptr[21].__left_) = 0;
    v11 = 0;
  }
  if ( v9 )
  {
    v24 = RBX::Time::now<(RBX::Time::SampleMethod)2>();
    v18 = (std::__list_node_base<double,void *> *)operator new(0x18u);
    *(double *)&v18[1].__prev_ = v24;
    v18->__next_ = &this->times.__end_;
    prev = this->times.__end_.__prev_;
    v18->__prev_ = prev;
    prev->__next_ = v18;
    this->times.__end_.__prev_ = v18;
    ++this->times.__size_alloc_.__value_;
    ptr[17].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v18;
    LODWORD(v18) = dword_2A1C0DC++;
    HIDWORD(ptr[16].__left_) = (_DWORD)v18;
    v11 = (int)ptr[21].__left_;
    prio = v22;
  }
  else if ( (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)((char *)ptr[14].__left_
                                                                           - (char *)ptr[13].__left_) != (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)&inputbuff
         && *(float *)&ptr[16].__left_ <= prio )
  {
    goto LABEL_22;
  }
  *(float *)&ptr[16].__left_ = prio;
  if ( v11 != 4 )
  {
    v20 = (std::__list_node_base<std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long> >,void *> *)operator new(0x18u);
    v20[1].__prev_ = (std::__list_node_base<std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long> >,void *>::__link_pointer)ptr;
    v20->__next_ = &this->updates.__end_;
    v21 = this->updates.__end_.__prev_;
    v20->__prev_ = v21;
    v21->__next_ = v20;
    this->updates.__end_.__prev_ = v20;
    ++this->updates.__size_alloc_.__value_;
  }
LABEL_22:
  if ( v23.is_locked )
    boost::mutex::unlock(v23.m);
  pthread_mutex_lock(&this->cv.internal_mutex);
  pthread_cond_broadcast(&this->cv.cond);
  pthread_mutex_unlock(&this->cv.internal_mutex);
}


// Address: 0x136e260 | Name: _ZN3RBX18BatchAssetApiState21updateRequestPriorityERKNS_10HttpTargetEf
__int64 __fastcall RBX::BatchAssetApiState::updateRequestPriority(
        RBX::BatchAssetApiState *this,
        const RBX::HttpTarget *target,
        float a3,
        float prio)
{
  unsigned int v4; // r14d
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rbp
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // rbx
  bool v7; // al
  float v8; // xmm0_4
  std::__list_node_base<std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long> >,void *> *v9; // rax
  std::__list_node_base<std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long> >,void *>::__link_pointer prev; // rcx
  boost::unique_lock<boost::mutex> v13; // [rsp+10h] [rbp-38h] BYREF

  v4 = (unsigned int)target;
  v13.m = &this->mx;
  v13.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v13);
  left = this->requests.__tree_.__pair1_.__value_.__left_;
  if ( !left )
    goto LABEL_8;
  p_pair1 = &this->requests.__tree_.__pair1_;
  do
  {
    v7 = RBX::HttpTarget::operator<((const RBX::HttpTarget *)&left[1], target);
    if ( !v7 )
      p_pair1 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)left;
    left = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*((_QWORD *)&left->__left_ + v7);
  }
  while ( left );
  if ( p_pair1 == &this->requests.__tree_.__pair1_
    || RBX::HttpTarget::operator<(target, (const RBX::HttpTarget *)&p_pair1[4])
    || (v8 = *(float *)&p_pair1[16].__value_.__left_, a3 <= v8)
    && (v8 <= a3
     || (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)((char *)p_pair1[14].__value_.__left_
                                                                       - (char *)p_pair1[13].__value_.__left_) != (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)&inputbuff) )
  {
LABEL_8:
    v4 = 0;
    if ( v13.is_locked )
LABEL_14:
      boost::mutex::unlock(v13.m);
  }
  else
  {
    *(float *)&p_pair1[16].__value_.__left_ = a3;
    LOBYTE(v4) = 1;
    if ( ((__int64)p_pair1[21].__value_.__left_ & 0xFFFFFFFE) != 4 )
    {
      v9 = (std::__list_node_base<std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long> >,void *> *)operator new(0x18u);
      v9[1].__prev_ = (std::__list_node_base<std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long> >,void *>::__link_pointer)p_pair1;
      v9->__next_ = &this->updates.__end_;
      prev = this->updates.__end_.__prev_;
      v9->__prev_ = prev;
      prev->__next_ = v9;
      this->updates.__end_.__prev_ = v9;
      ++this->updates.__size_alloc_.__value_;
    }
    if ( v13.is_locked )
      goto LABEL_14;
  }
  if ( (_BYTE)v4 )
  {
    pthread_mutex_lock(&this->cv.internal_mutex);
    pthread_cond_broadcast(&this->cv.cond);
    pthread_mutex_unlock(&this->cv.internal_mutex);
  }
  return v4;
}


// Address: 0x136e3f0 | Name: _ZN3RBX18BatchAssetApiState11prioByStateENS0_8RecStateE
RBX::BatchAssetApiState::RequestsPrio *__fastcall RBX::BatchAssetApiState::prioByState(
        RBX::BatchAssetApiState *this,
        RBX::BatchAssetApiState::RecState state)
{
  RBX::BatchAssetApiState::RequestsPrio *p_prios; // rbx

  switch ( state )
  {
    case RBX::BatchAssetApiState::RecState::State_prios:
      p_prios = &this->prios;
      break;
    case RBX::BatchAssetApiState::RecState::State_priosJson:
      p_prios = &this->priosJson;
      break;
    case RBX::BatchAssetApiState::RecState::State_priosJson2:
      p_prios = &this->priosJson2;
      break;
    case RBX::BatchAssetApiState::RecState::State_bgRefresh:
      p_prios = &this->bgRefreshes;
      break;
    default:
      p_prios = &stru_2A1C0E0;
      if ( !(_BYTE)byte_2A1C0F8 && __cxa_guard_acquire(&byte_2A1C0F8) )
      {
        *(_OWORD *)&stru_2A1C0E0.__tree_.__pair1_.__value_.__left_ = 0;
        p_prios = &stru_2A1C0E0;
        stru_2A1C0E0.__tree_.__begin_node_ = &stru_2A1C0E0.__tree_.__pair1_.__value_;
        __cxa_atexit(
          (void (*)(void *))std::map<RBX::BatchAssetApiState::Priority,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long>>>::~map,
          &stru_2A1C0E0,
          &dso_handle);
        __cxa_guard_release(&byte_2A1C0F8);
      }
      break;
  }
  return p_prios;
}


// Address: 0x136e4a0 | Name: _ZN3RBX18BatchAssetApiState4callERN5boost11unique_lockINS1_5mutexEEENSt3__114__map_iteratorINS6_15__tree_iteratorINS6_12__value_typeINS_10HttpTargetENS0_3RecEEEPNS6_11__tree_nodeISC_PvEElEEEEPKNS6_12basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEESQ_
void __fastcall RBX::BatchAssetApiState::call(
        RBX::BatchAssetApiState *this,
        boost::mutex::scoped_lock *lock,
        std::map<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>::iterator it,
        std::__tree_end_node<std::__tree_node_base<void *> *> *newUrl,
        const std::string *err)
{
  RBX::BatchAssetApiState *v8; // rbp
  std::pair<const RBX::HttpTarget,RBX::BatchAssetApiState::Rec> *v9; // r14
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rbx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v11; // r13
  RBX::BatchAssetApiState::RequestsPrio *p_prios; // rsi
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v13; // r14
  _QWORD *p_left; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *> *parent; // rax
  std::__tree_node_base<void *>::__parent_pointer *p_parent; // rcx
  std::__tree_node_base<void *> *v17; // rcx
  bool v18; // zf
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v19; // rdi
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v20; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v21; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v22; // rax
  std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long>::__iter_pointer v23; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v24; // rcx
  __int64 *v25; // rbp
  __int64 v26; // rax
  _QWORD *v27; // rbp
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v28; // rax
  void (__fastcall *v29)(std::__tree_node_base<void *>::pointer *, std::__tree_node_base<void *>::pointer *, __int64); // rax
  RBX::BatchAssetApiState *v30; // [rsp+8h] [rbp-90h]
  std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long>::__iter_pointer v31; // [rsp+10h] [rbp-88h]
  float v32; // [rsp+1Ch] [rbp-7Ch]
  _BYTE v34[16]; // [rsp+28h] [rbp-70h] BYREF
  void *v35; // [rsp+38h] [rbp-60h]
  _QWORD v36[2]; // [rsp+40h] [rbp-58h] BYREF
  char v37[16]; // [rsp+50h] [rbp-48h] BYREF
  void *ptr; // [rsp+60h] [rbp-38h]

  v8 = this;
  RBX::BatchAssetApiState::processUpdates(this, lock);
  v9 = (std::pair<const RBX::HttpTarget,RBX::BatchAssetApiState::Rec> *)&it.__i_.__ptr_[4];
  if ( !newUrl )
    newUrl = it.__i_.__ptr_ + 4;
  std::string::basic_string(v34, newUrl);
  std::string::basic_string(v37, &it.__i_.__ptr_[7]);
  v32 = *(float *)&it.__i_.__ptr_[16].__left_;
  left = it.__i_.__ptr_[13].__left_;
  v11 = it.__i_.__ptr_[14].__left_;
  it.__i_.__ptr_[13].__left_ = 0;
  *(_OWORD *)&it.__i_.__ptr_[14].__left_ = 0;
  switch ( LODWORD(it.__i_.__ptr_[21].__left_) )
  {
    case 1:
      v31 = it.__i_.__ptr_ + 4;
      v30 = this;
      p_prios = &this->prios;
      goto LABEL_8;
    case 2:
      v31 = it.__i_.__ptr_ + 4;
      v30 = this;
      p_prios = &this->priosJson;
      goto LABEL_8;
    case 3:
      v31 = it.__i_.__ptr_ + 4;
      v30 = this;
      p_prios = &this->priosJson2;
      goto LABEL_8;
    case 4:
      goto LABEL_17;
    case 5:
      goto LABEL_26;
    default:
      p_prios = &stru_2A1C0E0;
      v31 = it.__i_.__ptr_ + 4;
      v30 = this;
      if ( !(_BYTE)byte_2A1C0F8 && __cxa_guard_acquire(&byte_2A1C0F8) )
      {
        *(_OWORD *)&stru_2A1C0E0.__tree_.__pair1_.__value_.__left_ = 0;
        stru_2A1C0E0.__tree_.__begin_node_ = &stru_2A1C0E0.__tree_.__pair1_.__value_;
        __cxa_atexit(
          (void (*)(void *))std::map<RBX::BatchAssetApiState::Priority,std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long>>>::~map,
          &stru_2A1C0E0,
          &dso_handle);
        __cxa_guard_release(&byte_2A1C0F8);
        p_prios = &stru_2A1C0E0;
      }
LABEL_8:
      v13 = it.__i_.__ptr_[22].__left_;
      p_left = &v13->__right_->__left_;
      if ( p_left )
      {
        do
        {
          parent = (std::__tree_end_node<std::__tree_node_base<void *> *> *)p_left;
          p_left = (_QWORD *)*p_left;
        }
        while ( p_left );
      }
      else
      {
        parent = v13->__parent_;
        if ( parent->__left_ != v13 )
        {
          p_parent = &v13->__parent_;
          do
          {
            v17 = (std::__tree_node_base<void *> *)*p_parent;
            parent = v17->__parent_;
            v18 = parent->__left_ == v17;
            p_parent = &v17->__parent_;
          }
          while ( !v18 );
        }
      }
      if ( p_prios->__tree_.__begin_node_ == v13 )
        p_prios->__tree_.__begin_node_ = parent;
      --p_prios->__tree_.__pair3_.__value_;
      std::__tree_remove<std::__tree_node_base<void *> *>(p_prios->__tree_.__pair1_.__value_.__left_, v13);
      operator delete(v13);
      v19 = it.__i_.__ptr_[17].__left_;
      v20 = v19->__left_;
      v20->__right_ = v19->__right_;
      v19->__right_->__left_ = v20;
      v8 = v30;
      --v30->times.__size_alloc_.__value_;
      operator delete(v19);
      it.__i_.__ptr_[22].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)&v30->priosJson.__tree_.__pair1_;
      it.__i_.__ptr_[17].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)&v30->times;
      v9 = (std::pair<const RBX::HttpTarget,RBX::BatchAssetApiState::Rec> *)v31;
      if ( LODWORD(it.__i_.__ptr_[21].__left_) != 5 )
      {
LABEL_17:
        v21 = it.__i_.__ptr_[1].__left_;
        if ( v21 )
        {
          do
          {
            v22 = v21;
            v21 = v21->__left_;
          }
          while ( v21 );
        }
        else
        {
          v22 = it.__i_.__ptr_[2].__left_;
          if ( v22->__left_ != it.__i_.__ptr_ )
          {
            v23 = it.__i_.__ptr_ + 2;
            do
            {
              v24 = v23->__left_;
              v22 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v24->__parent_;
              v18 = v22->__left_ == v24;
              v23 = (std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long>::__iter_pointer)&v24->__parent_;
            }
            while ( !v18 );
          }
        }
        if ( v8->requests.__tree_.__begin_node_ == it.__i_.__ptr_ )
          v8->requests.__tree_.__begin_node_ = v22;
        --v8->requests.__tree_.__pair3_.__value_;
        std::__tree_remove<std::__tree_node_base<void *> *>(
          v8->requests.__tree_.__pair1_.__value_.__left_,
          (std::__tree_node_base<void *> *)it.__i_.__ptr_);
        std::pair<RBX::HttpTarget const,RBX::BatchAssetApiState::Rec>::~pair(v9);
        operator delete(it.__i_.__ptr_);
      }
LABEL_26:
      boost::unique_lock<boost::mutex>::unlock(lock);
      if ( left != v11 )
      {
        v25 = (__int64 *)left;
        do
        {
          v26 = *v25;
          if ( !*v25 )
          {
            std::runtime_error::runtime_error((std::runtime_error *)v36, "call to empty boost::function");
            v36[0] = off_2875ED8;
            boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v36);
          }
          v27 = v25 + 1;
          (*(void (__fastcall **)(_QWORD *, _BYTE *, const std::string *, float))((v26 & 0xFFFFFFFFFFFFFFFELL) + 8))(
            v27,
            v34,
            err,
            v32);
          v25 = v27 + 3;
        }
        while ( v25 != (__int64 *)v11 );
      }
      boost::unique_lock<boost::mutex>::lock(lock);
      if ( !left )
      {
        if ( (v37[0] & 1) == 0 )
          goto LABEL_33;
        goto LABEL_32;
      }
      while ( left != v11 )
      {
        v28 = v11[-1].__left_;
        if ( v28 )
        {
          if ( ((unsigned __int8)v28 & 1) == 0 )
          {
            v29 = *(void (__fastcall **)(std::__tree_node_base<void *>::pointer *, std::__tree_node_base<void *>::pointer *, __int64))((unsigned __int64)v28 & 0xFFFFFFFFFFFFFFFELL);
            if ( v29 )
              v29(&v11[-1].__right_, &v11[-1].__right_, 2);
          }
          v11[-1].__left_ = 0;
        }
        --v11;
      }
      operator delete(left);
      if ( (v37[0] & 1) != 0 )
LABEL_32:
        operator delete(ptr);
LABEL_33:
      if ( (v34[0] & 1) != 0 )
        operator delete(v35);
      return;
  }
}


// Address: 0x136e910 | Name: _ZN3RBX18BatchAssetApiState8runBatchENSt3__110shared_ptrINS1_6vectorINS1_14__map_iteratorINS1_15__tree_iteratorINS1_12__value_typeINS_10HttpTargetENS0_3RecEEEPNS1_11__tree_nodeIS9_PvEElEEEENS1_9allocatorISF_EEEEEE
void __fastcall RBX::BatchAssetApiState::runBatch(
        RBX::BatchAssetApiState *this,
        RBX::BatchAssetApiState::BatchAssets sdata,
        double a3,
        float a4)
{
  std::shared_ptr<std::vector<std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long> >> >::element_type *v4; // r12
  __int64 *v5; // r15
  __int64 v6; // rax
  char *v7; // rbp
  unsigned __int64 v8; // rbx
  __int64 v9; // rsi
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rdx
  __int64 v12; // rsi
  unsigned __int64 v13; // rax
  char *v14; // rcx
  unsigned __int64 v15; // rax
  char v16; // dl
  unsigned __int64 v17; // rsi
  unsigned __int64 v18; // rsi
  RBX::BatchAssetApiState *v19; // rbp
  boost::weak_ptr<RBX::BatchAssetApiState>::element_type *px; // r13
  volatile signed __int32 *pi; // r14
  RBX::HttpRequest *v22; // rbx
  boost::string_view *v23; // rax
  char *v24; // rsi
  size_t len; // rdx
  unsigned __int64 v26; // rdx
  char *v27; // rsi
  int *v28; // rcx
  unsigned __int64 v29; // r8
  unsigned __int64 v30; // rdx
  char *v31; // rsi
  double v32; // xmm0_8
  RBX::HttpRequest *v33; // r15
  volatile signed __int64 *v34; // rax
  char *v35; // rax
  std::__shared_weak_count *v36; // rbx
  __int64 v37; // rdi
  volatile signed __int32 *v38; // rbx
  __int128 v39; // [rsp+0h] [rbp-118h] BYREF
  void *v40; // [rsp+10h] [rbp-108h]
  RBX::BatchAssetApiState *v41; // [rsp+18h] [rbp-100h]
  RBX::HttpRequest *v42; // [rsp+20h] [rbp-F8h]
  volatile signed __int32 *v43; // [rsp+28h] [rbp-F0h]
  boost::string_view newUrl; // [rsp+30h] [rbp-E8h] BYREF
  void *v45; // [rsp+40h] [rbp-D8h]
  __int128 v46; // [rsp+50h] [rbp-C8h]
  std::__shared_weak_count *v47[2]; // [rsp+60h] [rbp-B8h]
  __int128 v48; // [rsp+70h] [rbp-A8h] BYREF
  void *v49; // [rsp+80h] [rbp-98h]
  RBX::BatchAssetApiState *v50; // [rsp+88h] [rbp-90h]
  _BYTE v51[16]; // [rsp+98h] [rbp-80h] BYREF
  void *ptr; // [rsp+A8h] [rbp-70h]
  RBX::HttpCallback cb; // [rsp+B0h] [rbp-68h] BYREF
  unsigned __int64 v54; // [rsp+E0h] [rbp-38h]

  v54 = __readfsqword(0x28u);
  if ( !*(_QWORD *)sdata.__ptr_ || **(_QWORD **)sdata.__ptr_ == *(_QWORD *)(*(_QWORD *)sdata.__ptr_ + 8LL) )
    return;
  v4 = sdata.__ptr_;
  v39 = 0;
  v40 = 0;
  std::string::append(&v39, "[\n", sdata.__cntrl_);
  v41 = this;
  v5 = *(__int64 **)sdata.__ptr_;
  v6 = **(_QWORD **)sdata.__ptr_;
  if ( *(_QWORD *)(*(_QWORD *)sdata.__ptr_ + 8LL) != v6 )
  {
    v7 = (char *)&v39 + 1;
    v8 = 0;
    while ( 1 )
    {
      v9 = *(_QWORD *)(v6 + 8 * v8);
      v10 = *(unsigned __int8 *)(v9 + 144);
      if ( (v10 & 1) != 0 )
      {
        v11 = *(_QWORD *)(v9 + 152);
        v12 = *(_QWORD *)(v9 + 160);
      }
      else
      {
        v12 = v9 + 145;
        v11 = v10 >> 1;
      }
      std::string::append(&v39, v12, v11);
      if ( (v39 & 1) != 0 )
      {
        v13 = *((_QWORD *)&v39 + 1);
        if ( *((_QWORD *)&v39 + 1) )
          goto LABEL_13;
      }
      else
      {
        v13 = (unsigned __int64)(unsigned __int8)v39 >> 1;
        if ( v13 )
        {
LABEL_13:
          v14 = (char *)&v39 + 1;
          if ( (v39 & 1) != 0 )
            v14 = (char *)v40;
          if ( v14[v13 - 1] == 125 )
          {
            v15 = v13 - 1;
            if ( v15 )
            {
              while ( 1 )
              {
                v16 = v14[v15 - 1];
                if ( v16 != 32 && v16 != 9 )
                  break;
                if ( !--v15 )
                  goto LABEL_20;
              }
              v17 = v15 - 1;
              if ( v16 != 44 )
                v17 = v15;
            }
            else
            {
LABEL_20:
              v17 = 0;
            }
            std::string::resize(&v39, v17, 0);
            RBX::append_format((std::string *)&v39, ", \"requestId\": \"%zu\"},\n", v8);
          }
        }
      }
      ++v8;
      v6 = *v5;
      if ( v8 >= (v5[1] - *v5) >> 3 )
        goto LABEL_25;
    }
  }
  v7 = (char *)&v39 + 1;
LABEL_25:
  if ( (v39 & 1) != 0 )
  {
    v7 = (char *)v40;
    v18 = *((_QWORD *)&v39 + 1);
    if ( !*((_QWORD *)&v39 + 1) )
      goto LABEL_33;
  }
  else
  {
    v18 = (unsigned __int64)(unsigned __int8)v39 >> 1;
    if ( !v18 )
      goto LABEL_33;
  }
  if ( v7[v18 - 1] == 10 && &v7[v18 - 1] != v7 && v7[v18 - 2] == 44 )
  {
    std::string::resize(&v39, v18 - 2, 0);
    std::string::append(&v39, "\n");
  }
LABEL_33:
  std::string::append(&v39, "]\n");
  v19 = v41;
  px = v41->weak_this_.px;
  pi = (volatile signed __int32 *)v41->weak_this_.pn.pi_;
  if ( pi )
    _InterlockedAdd(pi + 3, 1u);
  RBX::HttpRequest::create();
  v22 = v42;
  getRobloxAssetdeliveryHost();
  std::operator+<char>(v51, "https://", &cb);
  v23 = (boost::string_view *)std::string::append(v51, "/v1/assets/batch");
  v45 = (void *)v23[1].ptr_;
  newUrl = *v23;
  *v23 = 0;
  v23[1].ptr_ = 0;
  if ( (v51[0] & 1) != 0 )
    operator delete(ptr);
  if ( (cb.__buf_.__lx[0] & 1) != 0 )
    operator delete(*(void **)&cb.__buf_.__lx[16]);
  if ( ((__int64)newUrl.ptr_ & 1) != 0 )
  {
    v24 = (char *)v45;
    len = newUrl.len_;
  }
  else
  {
    len = (unsigned __int64)LOBYTE(newUrl.ptr_) >> 1;
    v24 = (char *)&newUrl.ptr_ + 1;
  }
  RBX::HttpRequest::setUrl(v22, (boost::string_view)__PAIR128__(len, (unsigned __int64)v24));
  if ( ((__int64)newUrl.ptr_ & 1) != 0 )
    operator delete(v45);
  RBX::HttpRequest::setMethodPost(v42);
  if ( (xmmword_2A1BDB8 & 1) != 0 )
  {
    v26 = *((_QWORD *)&xmmword_2A1BDB8 + 1);
    v27 = (char *)qword_2A1BDC8;
  }
  else
  {
    v27 = (char *)&xmmword_2A1BDB8 + 1;
    v26 = (unsigned __int64)xmmword_2A1BDB8 >> 1;
  }
  if ( (byte_2A1BFA0 & 1) != 0 )
  {
    v28 = (int *)*((_QWORD *)&xmmword_2A1BFA8 + 1);
    v29 = xmmword_2A1BFA8;
  }
  else
  {
    v28 = &dword_2A1BFA1;
    v29 = (unsigned __int64)(unsigned __int8)byte_2A1BFA0 >> 1;
  }
  RBX::HttpRequest::setHeader(
    v42,
    (boost::string_view)__PAIR128__(v26, (unsigned __int64)v27),
    (boost::string_view)__PAIR128__(v29, (unsigned __int64)v28));
  if ( (xmmword_2A1BD08 & 1) != 0 )
  {
    v30 = *((_QWORD *)&xmmword_2A1BD08 + 1);
    v31 = (char *)qword_2A1BD18;
  }
  else
  {
    v31 = (char *)&xmmword_2A1BD08 + 1;
    v30 = (unsigned __int64)(unsigned __int8)xmmword_2A1BD08 >> 1;
  }
  RBX::HttpRequest::setHeader(
    v42,
    (boost::string_view)__PAIR128__(v30, (unsigned __int64)v31),
    (boost::string_view)__PAIR128__(31, "application/json; charset=utf-8"));
  RBX::HttpRequest::setBodyData(v42, (const std::string *)&v39, stru_2A1C0A0.value);
  RBX::HttpRequest::setPriority(v42, 0.1, a4);
  _InterlockedAdd(&v19->requestsCount.m_storage, 1u);
  v32 = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  v33 = v42;
  *(_QWORD *)&v46 = px;
  *((_QWORD *)&v46 + 1) = pi;
  if ( pi )
    _InterlockedAdd(pi + 3, 1u);
  v41 = *(RBX::BatchAssetApiState **)&v32;
  v47[0] = *(std::__shared_weak_count **)v4;
  v34 = (volatile signed __int64 *)*((_QWORD *)v4 + 1);
  v47[1] = (std::__shared_weak_count *)v34;
  if ( v34 )
    _InterlockedAdd64(v34 + 1, 1u);
  std::string::basic_string(&v48, &v39);
  v50 = v41;
  cb.__f_ = 0;
  v35 = (char *)operator new(0x48u);
  *(_QWORD *)v35 = &off_28AF2B8;
  *(_OWORD *)(v35 + 8) = v46;
  v46 = 0;
  *(_OWORD *)(v35 + 24) = *(_OWORD *)v47;
  *(_OWORD *)v47 = 0;
  *((_QWORD *)v35 + 7) = v49;
  *(_OWORD *)(v35 + 40) = v48;
  v48 = 0;
  v49 = 0;
  *((_QWORD *)v35 + 8) = v41;
  cb.__f_ = (std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *)v35;
  RBX::HttpRequest::send(v33, &cb);
  if ( &cb != (RBX::HttpCallback *)cb.__f_ )
  {
    if ( cb.__f_ )
      (*((void (**)(void))cb.__f_->_vptr$__base + 5))();
    if ( (v48 & 1) == 0 )
      goto LABEL_62;
    goto LABEL_61;
  }
  (*((void (__fastcall **)(std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *))cb.__f_->_vptr$__base
   + 4))(cb.__f_);
  if ( (v48 & 1) != 0 )
LABEL_61:
    operator delete(v49);
LABEL_62:
  v36 = v47[1];
  if ( v47[1] && !_InterlockedExchangeAdd64((volatile signed __int64 *)v47[1] + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(std::__shared_weak_count *))(*(_QWORD *)v36 + 16LL))(v36);
    std::__shared_weak_count::__release_weak(v36);
  }
  v37 = *((_QWORD *)&v46 + 1);
  if ( *((_QWORD *)&v46 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v46 + 1) + 12LL), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 24LL))(v37);
  v38 = v43;
  if ( v43 )
  {
    if ( !_InterlockedSub(v43 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 16LL))(v38);
      if ( !_InterlockedSub(v38 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 24LL))(v38);
    }
  }
  if ( pi && !_InterlockedSub(pi + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
  if ( (v39 & 1) != 0 )
    operator delete(v40);
}


// Address: 0x136f060 | Name: _ZN3RBX18BatchAssetApiState14runBatchResultENSt3__110shared_ptrINS1_6vectorINS1_14__map_iteratorINS1_15__tree_iteratorINS1_12__value_typeINS_10HttpTargetENS0_3RecEEEPNS1_11__tree_nodeIS9_PvEElEEEENS1_9allocatorISF_EEEEEERNS1_12basic_stringIcNS1_11char_traitsIcEENSG_IcEEEEdRKSO_
void __fastcall RBX::BatchAssetApiState::runBatchResult(
        RBX::BatchAssetApiState *this,
        RBX::BatchAssetApiState::BatchAssets sdata,
        std::string *jsonResponse,
        double requestDuration,
        const std::string *errMessage)
{
  unsigned __int64 v5; // rax
  char *v6; // rdi
  int v7; // ebp
  unsigned __int64 v8; // rax
  __int64 v9; // rbx
  int64_t v10; // rax
  char *v11; // rax
  RBX::BatchAssetApiState *v12; // rdx
  std::__list_node_base<std::pair<RBX::HttpTarget,std::string >,void *>::__link_pointer prev; // rcx
  RBX::json::Value v14; // rax
  RBX::json::Value v15; // rax
  volatile signed __int64 *v16; // rbp
  const char *ParseError; // rbx
  bool isArray; // al
  const std::string *v19; // rcx
  const char *v20; // rdx
  volatile signed __int64 *v21; // rbp
  _QWORD *v22; // [rsp+8h] [rbp-1D0h]
  RBX::json::Value v23; // [rsp+10h] [rbp-1C8h] BYREF
  char *nptr; // [rsp+20h] [rbp-1B8h]
  int v25; // [rsp+2Ch] [rbp-1ACh]
  RBX::json::ArrayIterator v26[2]; // [rsp+30h] [rbp-1A8h] BYREF
  void *ptr; // [rsp+40h] [rbp-198h]
  __int128 v28; // [rsp+48h] [rbp-190h]
  void *v29; // [rsp+58h] [rbp-180h]
  __int128 v30; // [rsp+60h] [rbp-178h]
  void *v31; // [rsp+70h] [rbp-168h]
  __int128 v32; // [rsp+78h] [rbp-160h] BYREF
  void *v33; // [rsp+88h] [rbp-150h]
  __int128 v34; // [rsp+90h] [rbp-148h] BYREF
  void *v35; // [rsp+A0h] [rbp-138h]
  RBX::json::ArrayIteratorHelper v36; // [rsp+B0h] [rbp-128h] BYREF
  boost::unique_lock<boost::mutex> lock; // [rsp+B8h] [rbp-120h] BYREF
  __int64 v38; // [rsp+C8h] [rbp-110h]
  RBX::BatchAssetApiState *v39; // [rsp+D0h] [rbp-108h]
  RBX::json::ArrayIterator rhs; // [rsp+D8h] [rbp-100h] BYREF
  RBX::json::Value v41; // [rsp+E0h] [rbp-F8h] BYREF
  RBX::json::Value v42; // [rsp+F0h] [rbp-E8h] BYREF
  RBX::json::ArrayIteratorHelper v43; // [rsp+100h] [rbp-D8h] BYREF
  RBX::json::Document v44; // [rsp+108h] [rbp-D0h] BYREF
  std::list<std::pair<RBX::HttpTarget,std::string >> *p_resultsCache; // [rsp+120h] [rbp-B8h]
  boost::mutex *p_mx; // [rsp+128h] [rbp-B0h]
  double v47; // [rsp+130h] [rbp-A8h]
  RBX::json::Value v48; // [rsp+138h] [rbp-A0h] BYREF
  RBX::json::Value v49; // [rsp+148h] [rbp-90h] BYREF
  RBX::json::ArrayIterator v50; // [rsp+158h] [rbp-80h] BYREF
  RBX::json::ArrayIteratorHelper v51[2]; // [rsp+160h] [rbp-78h] BYREF
  void *v52; // [rsp+170h] [rbp-68h]
  RBX::json::Value v53; // [rsp+178h] [rbp-60h] BYREF
  RBX::BatchAssetApiState::BatchAssets v54; // [rsp+188h] [rbp-50h] BYREF
  RBX::BatchAssetApiState::BatchAssets sdataa; // [rsp+198h] [rbp-40h] BYREF

  v5 = *(unsigned __int8 *)sdata.__cntrl_;
  if ( (v5 & 1) != 0 )
  {
    if ( *((_QWORD *)sdata.__cntrl_ + 1) )
      goto LABEL_3;
LABEL_59:
    sdataa.__ptr_ = *(std::shared_ptr<std::vector<std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long> >> >::element_type **)sdata.__ptr_;
    v16 = (volatile signed __int64 *)*((_QWORD *)sdata.__ptr_ + 1);
    sdataa.__cntrl_ = (std::__shared_weak_count *)v16;
    if ( v16 )
      _InterlockedAdd64(v16 + 1, 1u);
    RBX::BatchAssetApiState::runBatchErrorResult(
      this,
      (RBX::BatchAssetApiState::BatchAssets)__PAIR128__((unsigned __int64)jsonResponse, &sdataa),
      jsonResponse);
    if ( v16 && !_InterlockedExchangeAdd64(v16 + 1, 0xFFFFFFFFFFFFFFFFLL) )
    {
      (*(void (__fastcall **)(volatile signed __int64 *, double))(*v16 + 16))(v16, requestDuration);
      std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v16);
    }
    return;
  }
  if ( !(v5 >> 1) )
    goto LABEL_59;
LABEL_3:
  v47 = requestDuration;
  v22 = *(_QWORD **)sdata.__ptr_;
  RBX::json::parse(&v44, sdata.__cntrl_);
  if ( !RBX::json::Document::hasError(&v44) && RBX::json::Value::isArray(&v44) )
  {
    v43.value = RBX::json::Value::elements(&v44).value;
    v50.it = RBX::json::ArrayIteratorHelper::begin(&v43).it;
    rhs.it = RBX::json::ArrayIteratorHelper::end(&v43).it;
    p_mx = &this->mx;
    v39 = this;
    p_resultsCache = &this->resultsCache;
    v38 = 0;
    v25 = 0;
    while ( 1 )
    {
      if ( !RBX::json::ArrayIterator::operator!=(&v50, &rhs) )
      {
        if ( byte_2A1C068 )
          FLog::FastLogFormatted(
            byte_2A1C068,
            "BatchAssetApi: batch items:%zu, errCount:%d, okCount:%d, request duration:%0.02f ms",
            (__int64)(v22[1] - *v22) >> 3,
            v25,
            v38,
            v47 * 1000.0);
        goto LABEL_81;
      }
      v53 = RBX::json::ArrayIterator::operator*(&v50);
      if ( RBX::json::Value::isObject(&v53) )
      {
        v49 = RBX::json::Value::operator[](&v53, "location");
        v48 = RBX::json::Value::operator[](&v53, "requestId");
        v41 = RBX::json::Value::operator[](&v53, "errors");
        if ( RBX::json::Value::is<std::string>(&v48) )
        {
          *(_OWORD *)&v26[0].it = 0;
          ptr = 0;
          RBX::json::Value::get(&v23);
          if ( ((__int64)v26[0].it & 1) != 0 )
            operator delete(ptr);
          v6 = (char *)&v23.value + 1;
          if ( ((__int64)v23.value & 1) != 0 )
            v6 = nptr;
          v7 = strtol(v6, 0, 10);
          if ( ((__int64)v23.value & 1) != 0 )
            operator delete(nptr);
          if ( v7 >= 0 && (__int64)(v22[1] - *v22) >> 3 > (unsigned __int64)(unsigned int)v7 )
            break;
        }
      }
LABEL_22:
      RBX::json::ArrayIterator::operator++(&v50);
    }
    if ( RBX::json::Value::is<std::string>(&v49) && !RBX::json::Value::valid(&v41) )
    {
      *(_OWORD *)&v26[0].it = 0;
      ptr = 0;
      RBX::json::Value::get(&v23);
      if ( ((__int64)v26[0].it & 1) != 0 )
        operator delete(ptr);
    }
    else
    {
      v23 = 0;
      nptr = 0;
    }
    lock.m = p_mx;
    lock.is_locked = 0;
    boost::unique_lock<boost::mutex>::lock(&lock);
    if ( ((__int64)v23.value & 1) != 0 )
      v8 = *(_QWORD *)&v23.isDead;
    else
      v8 = (unsigned __int64)LOBYTE(v23.value) >> 1;
    if ( v8 )
    {
      v9 = *(_QWORD *)(*v22 + 8LL * v7);
      v10 = RBX::Time::epochTimeMs();
      if ( !RBX::HttpCache::HttpRedirectCache::set2((const RBX::HttpTarget *)(v9 + 32), (const std::string *)&v23, v10) )
        goto LABEL_31;
    }
    RBX::HttpTarget::HttpTarget((RBX::HttpTarget *)v26, (const RBX::HttpTarget *)(*(_QWORD *)(*v22 + 8LL * v7) + 32LL));
    std::string::basic_string(&v32, &v23);
    v11 = (char *)operator new(0x70u);
    *((_QWORD *)v11 + 4) = ptr;
    *((_OWORD *)v11 + 1) = *(_OWORD *)&v26[0].it;
    *(_OWORD *)&v26[0].it = 0;
    ptr = 0;
    *((_QWORD *)v11 + 7) = v29;
    *(_OWORD *)(v11 + 40) = v28;
    v28 = 0;
    v29 = 0;
    *((_QWORD *)v11 + 10) = v31;
    *((_OWORD *)v11 + 4) = v30;
    v30 = 0;
    v31 = 0;
    *((_QWORD *)v11 + 13) = v33;
    *(_OWORD *)(v11 + 88) = v32;
    v32 = 0;
    v33 = 0;
    *((_QWORD *)v11 + 1) = p_resultsCache;
    v12 = v39;
    prev = v39->resultsCache.__end_.__prev_;
    *(_QWORD *)v11 = prev;
    prev->__next_ = (std::__list_node_base<std::pair<RBX::HttpTarget,std::string >,void *>::__link_pointer)v11;
    v12->resultsCache.__end_.__prev_ = (std::__list_node_base<std::pair<RBX::HttpTarget,std::string >,void *>::__link_pointer)v11;
    ++v12->resultsCache.__size_alloc_.__value_;
    if ( (v32 & 1) != 0 )
    {
      operator delete(v33);
      if ( (v30 & 1) == 0 )
      {
LABEL_28:
        if ( (v28 & 1) == 0 )
          goto LABEL_29;
LABEL_45:
        operator delete(v29);
        if ( ((__int64)v26[0].it & 1) != 0 )
LABEL_30:
          operator delete(ptr);
LABEL_31:
        if ( ((__int64)v23.value & 1) != 0 )
        {
          if ( *(_QWORD *)&v23.isDead )
          {
LABEL_33:
            RBX::BatchAssetApiState::call(
              v39,
              &lock,
              *(std::map<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>::iterator *)(*v22 + 8LL * v7),
              (std::__tree_end_node<std::__tree_node_base<void *> *> *)&v23,
              0);
            v38 = (unsigned int)(v38 + 1);
LABEL_54:
            if ( lock.is_locked )
              boost::mutex::unlock(lock.m);
            if ( ((__int64)v23.value & 1) != 0 )
              operator delete(nptr);
            goto LABEL_22;
          }
        }
        else if ( (unsigned __int64)LOBYTE(v23.value) >> 1 )
        {
          goto LABEL_33;
        }
        v34 = 0;
        v35 = 0;
        LOBYTE(v34) = 14;
        *(_QWORD *)((char *)&v34 + 1) = 0x6E776F6E6B6E75LL;
        if ( RBX::json::Value::isArray(&v41) )
        {
          v51[0] = RBX::json::Value::elements(&v41);
          v26[0] = RBX::json::ArrayIteratorHelper::begin(v51);
          v36.value = RBX::json::Value::elements(&v41).value;
          v42.value = (RBX::json::rjsValue *)RBX::json::ArrayIteratorHelper::end(&v36).it;
          if ( RBX::json::ArrayIterator::operator!=(v26, (const RBX::json::ArrayIterator *)&v42) )
          {
            v26[0].it = RBX::json::Value::elements(&v41).value;
            v36.value = RBX::json::ArrayIteratorHelper::begin((const RBX::json::ArrayIteratorHelper *)v26).it;
            v14 = RBX::json::ArrayIterator::operator*((const RBX::json::ArrayIterator *)&v36);
            v26[0] = (RBX::json::ArrayIterator)v14.value;
            LOBYTE(v26[1].it) = v14.isDead;
            if ( RBX::json::Value::isObject((const RBX::json::Value *)v26) )
            {
              v15 = RBX::json::ArrayIterator::operator*((const RBX::json::ArrayIterator *)&v36);
              v26[0] = (RBX::json::ArrayIterator)v15.value;
              LOBYTE(v26[1].it) = v15.isDead;
              v42 = RBX::json::Value::operator[]((const RBX::json::Value *)v26, "message");
              if ( RBX::json::Value::is<std::string>(&v42) )
              {
                *(_OWORD *)&v26[0].it = 0;
                ptr = 0;
                RBX::json::Value::get((RBX::json::Value *)v51);
                if ( ((__int64)v26[0].it & 1) != 0 )
                  operator delete(ptr);
                if ( (v34 & 1) != 0 )
                {
                  *(_BYTE *)v35 = 0;
                  *((_QWORD *)&v34 + 1) = 0;
                }
                else
                {
                  LOWORD(v34) = 0;
                }
                std::string::reserve(&v34, 0);
                v35 = v52;
                v34 = *(_OWORD *)&v51[0].value;
              }
            }
          }
        }
        RBX::BatchAssetApiState::call(
          v39,
          &lock,
          *(std::map<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>::iterator *)(*v22 + 8LL * v7),
          0,
          (const std::string *)&v34);
        if ( (v34 & 1) != 0 )
          operator delete(v35);
        ++v25;
        goto LABEL_54;
      }
    }
    else if ( (v30 & 1) == 0 )
    {
      goto LABEL_28;
    }
    operator delete(v31);
    if ( (v28 & 1) == 0 )
    {
LABEL_29:
      if ( ((__int64)v26[0].it & 1) == 0 )
        goto LABEL_31;
      goto LABEL_30;
    }
    goto LABEL_45;
  }
  if ( RBX::json::Document::hasError(&v44) )
    ParseError = RBX::json::Document::getParseError(&v44);
  else
    ParseError = (const char *)&uri_string;
  isArray = RBX::json::Value::isArray(&v44);
  RBX::format((RBX *)v26, "Failed to parse json response, error:'%s', is array:%d", ParseError, isArray);
  if ( byte_2A1C068 )
  {
    if ( ((__int64)v26[0].it & 1) != 0 )
      v20 = (const char *)ptr;
    else
      v20 = (char *)&v26[0].it + 1;
    FLog::FastLogS(byte_2A1C068, "%s", v20);
  }
  v54.__ptr_ = *(std::shared_ptr<std::vector<std::__map_iterator<std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long> >> >::element_type **)sdata.__ptr_;
  v21 = (volatile signed __int64 *)*((_QWORD *)sdata.__ptr_ + 1);
  v54.__cntrl_ = (std::__shared_weak_count *)v21;
  if ( v21 )
    _InterlockedAdd64(v21 + 1, 1u);
  RBX::BatchAssetApiState::runBatchErrorResult(this, (RBX::BatchAssetApiState::BatchAssets)__PAIR128__(v26, &v54), v19);
  if ( v21 && !_InterlockedExchangeAdd64(v21 + 1, 0xFFFFFFFFFFFFFFFFLL) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*v21 + 16))(v21);
    std::__shared_weak_count::__release_weak((std::__shared_weak_count *)v21);
  }
  if ( ((__int64)v26[0].it & 1) != 0 )
    operator delete(ptr);
LABEL_81:
  RBX::json::Document::~Document(&v44);
}


// Address: 0x136fc00 | Name: _ZN3RBX18BatchAssetApiState19runBatchErrorResultENSt3__110shared_ptrINS1_6vectorINS1_14__map_iteratorINS1_15__tree_iteratorINS1_12__value_typeINS_10HttpTargetENS0_3RecEEEPNS1_11__tree_nodeIS9_PvEElEEEENS1_9allocatorISF_EEEEEERKNS1_12basic_stringIcNS1_11char_traitsIcEENSG_IcEEEE
void __fastcall RBX::BatchAssetApiState::runBatchErrorResult(
        RBX::BatchAssetApiState *this,
        RBX::BatchAssetApiState::BatchAssets sdata,
        const std::string *errMessage)
{
  std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long>::__iter_pointer *v3; // rbx
  std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long>::__iter_pointer *v4; // r13
  bool value; // bp
  std::map<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>::iterator v6; // rdx
  boost::unique_lock<boost::mutex> v7; // [rsp+0h] [rbp-48h] BYREF
  std::string *err; // [rsp+10h] [rbp-38h]

  err = sdata.__cntrl_;
  v3 = **(std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long>::__iter_pointer ***)sdata.__ptr_;
  v4 = *(std::__tree_iterator<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,std::__tree_node<std::__value_type<RBX::HttpTarget,RBX::BatchAssetApiState::Rec>,void *> *,long>::__iter_pointer **)(*(_QWORD *)sdata.__ptr_ + 8LL);
  if ( v3 != v4 )
  {
    value = stru_2A1C0C8.value;
    do
    {
      v7.m = &this->mx;
      v7.is_locked = 0;
      boost::unique_lock<boost::mutex>::lock(&v7);
      v6.__i_.__ptr_ = *v3;
      if ( value )
        RBX::BatchAssetApiState::call(this, &v7, v6, 0, err);
      else
        RBX::BatchAssetApiState::call(this, &v7, v6, 0, 0);
      if ( v7.is_locked )
        boost::mutex::unlock(v7.m);
      ++v3;
    }
    while ( v4 != v3 );
  }
}


// Address: 0x136fce0 | Name: _ZN3RBX13BatchAssetApiC2Ev
void __fastcall RBX::BatchAssetApi::BatchAssetApi(RBX::BatchAssetApi *this)
{
  __int64 v1; // rsi
  boost::detail::sp_if_not_array<RBX::BatchAssetApiState>::type v2; // rax
  boost::detail::sp_counted_base *pi; // rbx
  RBX::BatchAssetApi v4; // [rsp+0h] [rbp-28h]

  *this = 0;
  v2 = boost::make_shared<RBX::BatchAssetApiState>();
  pi = this->ba.pn.pi_;
  *this = v4;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, __int64, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        v1,
        v2.pn.pi_);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::BatchAssetApiState::startWorkerThread(this->ba.px);
}


// Address: 0x136fdc0 | Name: _ZN3RBX13BatchAssetApiD2Ev
void __fastcall RBX::BatchAssetApi::~BatchAssetApi(RBX::BatchAssetApi *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  RBX::BatchAssetApiState::stopWorkerThread(this->ba.px, 0);
  pi = this->ba.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x136fe40 | Name: _ZN3RBXL20appendIntParamToJsonERNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEEPKcS9_
bool __fastcall RBX::appendIntParamToJson(std::string *json, const char *paramName, const char *paramValue)
{
  char v3; // al
  const char *i; // rbx
  char *v5; // rcx

  v3 = *paramValue;
  if ( *paramValue )
  {
    for ( i = paramValue; v3 == 48; ++i )
      v3 = i[1];
    if ( !v3 )
    {
      v3 = *--i;
      if ( !v3 )
      {
LABEL_9:
        std::string::append(json, "\"");
        std::string::append(json, paramName);
        std::string::append(json, "\": ");
        std::string::append(json, i);
        std::string::append(json, ", ");
        return 1;
      }
    }
    v5 = (char *)(i + 1);
    while ( (unsigned __int8)(v3 - 48) <= 9u )
    {
      v3 = *v5++;
      if ( !v3 )
        goto LABEL_9;
    }
  }
  return 0;
}


// Address: 0x136fee0 | Name: _ZN3RBXL20appendStrParamToJsonERNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEEPKcS9_
bool __fastcall RBX::appendStrParamToJson(std::string *json, const char *paramName, const char *paramValue)
{
  char v4; // al

  std::string::append(json, "\"");
  std::string::append(json, paramName);
  std::string::append(json, "\": \"");
  while ( 1 )
  {
    v4 = *paramValue;
    switch ( *paramValue )
    {
      case 0:
        return std::string::append(json, "\", ");
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
      case 0xB:
      case 0xE:
      case 0xF:
      case 0x10:
      case 0x11:
      case 0x12:
      case 0x13:
      case 0x14:
      case 0x15:
      case 0x16:
      case 0x17:
      case 0x18:
      case 0x19:
      case 0x1A:
      case 0x1B:
      case 0x1C:
      case 0x1D:
      case 0x1E:
      case 0x1F:
      case 0x20:
      case 0x21:
        goto LABEL_7;
      case 8:
        std::string::append(json, "\\b");
        goto LABEL_2;
      case 9:
        std::string::append(json, "\\t");
        goto LABEL_2;
      case 0xA:
        std::string::append(json, "\\n");
        goto LABEL_2;
      case 0xC:
        std::string::append(json, "\\f");
        goto LABEL_2;
      case 0xD:
        std::string::append(json, "\\r");
        goto LABEL_2;
      case 0x22:
        std::string::append(json, "\\\"");
        goto LABEL_2;
      default:
        if ( v4 == 92 )
        {
          std::string::append(json, "\\\\");
LABEL_2:
          ++paramValue;
        }
        else
        {
LABEL_7:
          std::string::push_back(json, (unsigned int)v4);
          ++paramValue;
        }
        break;
    }
  }
}


// Address: 0x136ffe0 | Name: _ZN3RBXL21appendBoolParamToJsonERNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEEPKcS9_
bool __fastcall RBX::appendBoolParamToJson(std::string *json, const char *paramName, const char *paramValue)
{
  int v4; // r15d
  const char *v6; // rsi

  v4 = strcmp(paramValue, "1");
  if ( v4 && strcmp(paramValue, "0") )
    return 0;
  std::string::append(json, "\"");
  std::string::append(json, paramName);
  std::string::append(json, "\": ");
  v6 = "false";
  if ( !v4 )
    v6 = "true";
  std::string::append(json, v6);
  std::string::append(json, ", ");
  return 1;
}


// Address: 0x1371e80 | Name: _GLOBAL__sub_I_HttpBatchAsset.cpp
void __cdecl GLOBAL__sub_I_HttpBatchAsset_cpp()
{
  qword_2A1C050 = (__int64)boost::system::generic_category();
  qword_2A1C058 = (__int64)boost::system::generic_category();
  qword_2A1C060 = (__int64)boost::system::system_category();
  dword_2A1C06C = FLog::RegisterLogGroup("BatchAssetApiLog", &byte_2A1C068, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A1C074 = FLog::RegisterInt(
                    "BgUpdateRedirectsRejectInfluxHundredthsPercentage",
                    &dword_2A1C070,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A1C07C = FLog::RegisterInt(
                    "BgUpdateRedirectsHttpErrInfluxHundredthsPercentage",
                    &dword_2A1C078,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  params = 0;
  qword_2A1C090 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &params, &dso_handle);
  dword_2A1C098 = FLog::RegisterString(
                    "BgUpdateRedirectsDisable",
                    (std::string *)&params,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A1C09C = FLog::RegisterInt("HttpBatchLimit", &dword_285BDB0, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A1C0A0.value = 0;
  stru_2A1C0A0.name = "HttpBatchCompress";
  dword_2A1C0B0 = FLog::RegisterFlag("HttpBatchCompress", &stru_2A1C0A0, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A1C0B4 = FLog::RegisterInt("HttpBatchApi_minWaitMs", &dword_285BDC8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A1C0B8 = FLog::RegisterInt("HttpBatchApi_maxWaitMs", &dword_285BDD8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A1C0BC = FLog::RegisterInt("HttpBatchApi_maxReqs", &dword_285BDE8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A1C0C0 = FLog::RegisterInt("HttpBatchApi_cacheDelayMs", &dword_285BDF8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A1C0C4 = FLog::RegisterInt("HttpBatchApi_bgDelayMs", &dword_285BE08, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A1C0C8.value = 0;
  stru_2A1C0C8.name = "BatchAssetApiNoFallbackOnFail";
  dword_2A1C0D8 = FLog::RegisterFlag("BatchAssetApiNoFallbackOnFail", &stru_2A1C0C8, FastVarType::FASTVARTYPE_DYNAMIC);
}


