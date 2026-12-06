// Address: 0xe379f0 | Name: _ZN21RCCServiceSoapServiceC2Ev
void __fastcall RCCServiceSoapService::RCCServiceSoapService(RCCServiceSoapService *this)
{
  soap::soap(this);
  this->_vptr$soap = (int (**)(void))&off_287B750;
  this->omode = 0;
  *(_QWORD *)&this->mode = 0;
  if ( !this->namespaces )
    this->namespaces = off_287B870;
}


// Address: 0xe37a30 | Name: _ZN21RCCServiceSoapServiceC2ERK4soap
void __fastcall RCCServiceSoapService::RCCServiceSoapService(RCCServiceSoapService *this, const soap *soap)
{
  soap::soap(this);
  this->_vptr$soap = (int (**)(void))&off_287B750;
  this->omode = 0;
  *(_QWORD *)&this->mode = 0;
  if ( !this->namespaces )
    this->namespaces = off_287B870;
  soap_copy_context(this, soap);
}


// Address: 0xe37a90 | Name: _ZN21RCCServiceSoapServiceC2Ei
void __fastcall RCCServiceSoapService::RCCServiceSoapService(RCCServiceSoapService *this, soap_mode iomode)
{
  soap::soap(this);
  this->_vptr$soap = (int (**)(void))&off_287B750;
  this->imode = iomode;
  this->omode = iomode;
  this->mode = iomode;
  if ( !this->namespaces )
    this->namespaces = off_287B870;
}


// Address: 0xe37ad0 | Name: _ZN21RCCServiceSoapServiceC2Eii
void __fastcall RCCServiceSoapService::RCCServiceSoapService(
        RCCServiceSoapService *this,
        soap_mode imode,
        soap_mode omode)
{
  soap::soap(this);
  this->_vptr$soap = (int (**)(void))&off_287B750;
  this->imode = imode;
  this->omode = omode;
  this->mode = omode;
  if ( !this->namespaces )
    this->namespaces = off_287B870;
}


// Address: 0xe37b10 | Name: j__ZN4soapD2Ev
// attributes: thunk
void __fastcall soap::~soap(RCCServiceSoapService *this)
{
  _ZN4soapD2Ev(this);
}


// Address: 0xe37b20 | Name: _ZN21RCCServiceSoapServiceD0Ev
void __fastcall RCCServiceSoapService::~RCCServiceSoapService(RCCServiceSoapService *this)
{
  soap::~soap(this);
  operator delete(this);
}


// Address: 0xe37b40 | Name: _ZN21RCCServiceSoapService26RCCServiceSoapService_initEii
void __fastcall RCCServiceSoapService::RCCServiceSoapService_init(
        RCCServiceSoapService *this,
        soap_mode imode,
        soap_mode omode)
{
  this->imode = imode;
  this->omode = omode;
  this->mode = omode;
  if ( !this->namespaces )
    this->namespaces = off_287B870;
}


// Address: 0xe37b60 | Name: _ZN21RCCServiceSoapService4copyEv
RCCServiceSoapService *__fastcall RCCServiceSoapService::copy(RCCServiceSoapService *this)
{
  char *v1; // rbx

  v1 = (char *)operator new((size_t)&stru_1B7C8);
  soap::soap((soap *)v1);
  *(_QWORD *)v1 = &off_287B750;
  *((_DWORD *)v1 + 5) = 0;
  *(_QWORD *)(v1 + 12) = 0;
  if ( !*((_QWORD *)v1 + 14) )
    *((_QWORD *)v1 + 14) = off_287B870;
  soap_copy_context((soap *)v1, this);
  return (RCCServiceSoapService *)v1;
}


// Address: 0xe37bd0 | Name: _ZN21RCCServiceSoapService17soap_close_socketEv
// Alternative name is 'j_soap_closesock'
// attributes: thunk
int __fastcall RCCServiceSoapService::soap_close_socket(RCCServiceSoapService *this)
{
  return soap_closesock(this);
}


// Address: 0xe37be0 | Name: _ZN21RCCServiceSoapService16soap_senderfaultEPKcS1_
// Alternative name is 'j_soap_sender_fault'
// attributes: thunk
int __fastcall RCCServiceSoapService::soap_senderfault(
        RCCServiceSoapService *this,
        const char *string,
        const char *detailXML)
{
  return soap_sender_fault(this, string, detailXML);
}


// Address: 0xe37bf0 | Name: _ZN21RCCServiceSoapService16soap_senderfaultEPKcS1_S1_
// Alternative name is 'j_soap_sender_fault_subcode'
// attributes: thunk
int __fastcall RCCServiceSoapService::soap_senderfault(
        RCCServiceSoapService *this,
        const char *subcodeQName,
        const char *string,
        const char *detailXML)
{
  return soap_sender_fault_subcode(this, subcodeQName, string, detailXML);
}


// Address: 0xe37c00 | Name: _ZN21RCCServiceSoapService18soap_receiverfaultEPKcS1_
// Alternative name is 'j_soap_receiver_fault'
// attributes: thunk
int __fastcall RCCServiceSoapService::soap_receiverfault(
        RCCServiceSoapService *this,
        const char *string,
        const char *detailXML)
{
  return soap_receiver_fault(this, string, detailXML);
}


// Address: 0xe37c10 | Name: _ZN21RCCServiceSoapService18soap_receiverfaultEPKcS1_S1_
// Alternative name is 'j_soap_receiver_fault_subcode'
// attributes: thunk
int __fastcall RCCServiceSoapService::soap_receiverfault(
        RCCServiceSoapService *this,
        const char *subcodeQName,
        const char *string,
        const char *detailXML)
{
  return soap_receiver_fault_subcode(this, subcodeQName, string, detailXML);
}


// Address: 0xe37c20 | Name: _ZN21RCCServiceSoapService16soap_print_faultEP8_IO_FILE
// Alternative name is 'j_soap_print_fault'
// attributes: thunk
void __fastcall RCCServiceSoapService::soap_print_fault(RCCServiceSoapService *this, FILE *fd)
{
  soap_print_fault(this, fd);
}


// Address: 0xe37c30 | Name: _ZN21RCCServiceSoapService17soap_stream_faultERNSt3__113basic_ostreamIcNS0_11char_traitsIcEEEE
// Alternative name is 'j_soap_stream_fault'
// attributes: thunk
void __fastcall RCCServiceSoapService::soap_stream_fault(RCCServiceSoapService *this, std::ostream *os)
{
  soap_stream_fault(this, os);
}


// Address: 0xe37c40 | Name: _ZN21RCCServiceSoapService17soap_sprint_faultEPcm
// Alternative name is 'j_soap_sprint_fault'
// attributes: thunk
char *__fastcall RCCServiceSoapService::soap_sprint_fault(RCCServiceSoapService *this, char *buf, size_t len)
{
  return soap_sprint_fault(this, buf, len);
}


// Address: 0xe37c50 | Name: _ZN21RCCServiceSoapService13soap_noheaderEv
void __fastcall RCCServiceSoapService::soap_noheader(RCCServiceSoapService *this)
{
  this->header = 0;
}


// Address: 0xe37c60 | Name: _ZN21RCCServiceSoapService3runEi
int __fastcall RCCServiceSoapService::run(RCCServiceSoapService *this, int port)
{
  if ( (*((unsigned int (__fastcall **)(RCCServiceSoapService *, _QWORD, _QWORD, __int64))this->_vptr$soap + 14))(
         this,
         0,
         (unsigned int)port,
         100) != -1 )
  {
    while ( (*((unsigned int (__fastcall **)(RCCServiceSoapService *))this->_vptr$soap + 15))(this) != -1 )
    {
      (*((void (__fastcall **)(RCCServiceSoapService *))this->_vptr$soap + 16))(this);
      soap_delete(this, 0);
      soap_end(this);
    }
  }
  return this->error;
}


// Address: 0xe37cc0 | Name: _ZN21RCCServiceSoapService4bindEPKcii
// Alternative name is 'j_soap_bind'
// attributes: thunk
int __fastcall RCCServiceSoapService::bind(RCCServiceSoapService *this, const char *host, int port, int backlog)
{
  return soap_bind(this, host, port, backlog);
}


// Address: 0xe37cd0 | Name: _ZN21RCCServiceSoapService6acceptEv
// Alternative name is 'j_soap_accept'
// attributes: thunk
int __fastcall RCCServiceSoapService::accept(RCCServiceSoapService *this)
{
  return soap_accept(this);
}


// Address: 0xe37ce0 | Name: _ZN21RCCServiceSoapService5serveEv
int __fastcall RCCServiceSoapService::serve(RCCServiceSoapService *this)
{
  unsigned int max_keep_alive; // ebp
  int (*fserveloop)(soap *); // rax

  max_keep_alive = this->max_keep_alive;
  while ( 1 )
  {
    while ( 1 )
    {
      soap_begin(this);
      soap_begin(this);
      if ( this->max_keep_alive )
      {
        if ( !--max_keep_alive )
        {
          this->keep_alive = 0;
          max_keep_alive = 0;
        }
      }
      if ( !soap_begin_recv(this) )
        break;
      if ( this->error < 1000 )
        return soap_send_fault(this);
      soap_closesock(this);
      if ( !this->keep_alive )
        return 0;
    }
    if ( soap_envelope_begin_in(this) )
      break;
    if ( soap_recv_header(this) )
      break;
    if ( soap_body_begin_in(this) )
      break;
    if ( (*((unsigned int (__fastcall **)(RCCServiceSoapService *))this->_vptr$soap + 17))(this) )
      break;
    fserveloop = this->fserveloop;
    if ( fserveloop )
    {
      if ( fserveloop(this) )
        break;
    }
    if ( !this->keep_alive )
      return 0;
  }
  return soap_send_fault(this);
}


// Address: 0xe37dc0 | Name: _ZN21RCCServiceSoapService8dispatchEv
int __fastcall RCCServiceSoapService::dispatch(RCCServiceSoapService *this)
{
  int error; // ebp
  __int64 (__fastcall **v3)(_ns1__DiagResponse *__hidden); // r14
  __ns2__HelloWorld a; // [rsp+8h] [rbp-50h] BYREF
  _ns1__HelloWorldResponse v5; // [rsp+10h] [rbp-48h] BYREF
  void *ptr[2]; // [rsp+28h] [rbp-30h]

  if ( soap_peek_element(this) )
    return this->error;
  if ( !soap_match_tag(this, (const char *)&stru_16920 + (_QWORD)this, "ns1:HelloWorld") )
  {
    v5._vptr$_ns1__HelloWorldResponse = (int (**)(void))&off_287A918;
    *(_OWORD *)&v5.HelloWorldResult = 0;
    _ns1__HelloWorldResponse::soap_default(&v5, this);
    soap_default___ns2__HelloWorld(this, &a);
    this->encodingStyle = 0;
    if ( !soap_get___ns2__HelloWorld(this, &a, "-ns2:HelloWorld", 0)
      || soap_body_end_in(this)
      || soap_envelope_end_in(this)
      || soap_end_recv(this) )
    {
      return this->error;
    }
    error = (*((__int64 (__fastcall **)(RCCServiceSoapService *, _ns1__HelloWorld *, _ns1__HelloWorldResponse *))this->_vptr$soap
             + 18))(
              this,
              a.ns1__HelloWorld,
              &v5);
    this->error = error;
    if ( error )
      return error;
    soap_serializeheader(this);
    _ns1__HelloWorldResponse::soap_serialize(&v5, this);
    if ( soap_begin_count(this)
      || (this->mode & 8) != 0
      && (soap_envelope_begin_out(this)
       || soap_putheader(this)
       || soap_body_begin_out(this)
       || _ns1__HelloWorldResponse::soap_put(&v5, this, "ns1:HelloWorldResponse", (const char *)&uri_string)
       || soap_body_end_out(this)
       || soap_envelope_end_out(this)) )
    {
      return this->error;
    }
    if ( soap_end_count(this)
      || soap_response(this, 0)
      || soap_envelope_begin_out(this)
      || soap_putheader(this)
      || soap_body_begin_out(this)
      || _ns1__HelloWorldResponse::soap_put(&v5, this, "ns1:HelloWorldResponse", (const char *)&uri_string)
      || soap_body_end_out(this)
      || soap_envelope_end_out(this)
      || soap_end_send(this) )
    {
      return this->error;
    }
    return soap_closesock(this);
  }
  if ( soap_match_tag(this, (const char *)&stru_16920 + (_QWORD)this, "ns1:GetVersion") )
  {
    if ( soap_match_tag(this, (const char *)&stru_16920 + (_QWORD)this, "ns1:GetStatus") )
    {
      if ( !soap_match_tag(this, (const char *)&stru_16920 + (_QWORD)this, "ns1:OpenJob") )
      {
        v3 = &off_287ABF0;
        v5._vptr$_ns1__HelloWorldResponse = (int (**)(void))&off_287ABF0;
        *(_OWORD *)ptr = 0;
        *(_OWORD *)&v5.HelloWorldResult = 0;
        _ns1__OpenJobResponse::soap_default((_ns1__OpenJobResponse *)&v5, this);
        soap_default___ns2__OpenJob(this, (__ns2__OpenJob *)&a);
        this->encodingStyle = 0;
        if ( soap_get___ns2__OpenJob(this, (__ns2__OpenJob *)&a, "-ns2:OpenJob", 0)
          && !soap_body_end_in(this)
          && !soap_envelope_end_in(this)
          && !soap_end_recv(this) )
        {
          error = (*((__int64 (__fastcall **)(RCCServiceSoapService *, _ns1__HelloWorld *, _ns1__HelloWorldResponse *))this->_vptr$soap
                   + 21))(
                    this,
                    a.ns1__HelloWorld,
                    &v5);
          this->error = error;
          if ( error )
            goto LABEL_451;
          soap_serializeheader(this);
          _ns1__OpenJobResponse::soap_serialize((const _ns1__OpenJobResponse *)&v5, this);
          if ( !soap_begin_count(this)
            && ((this->mode & 8) == 0
             || !soap_envelope_begin_out(this)
             && !soap_putheader(this)
             && !soap_body_begin_out(this)
             && !_ns1__OpenJobResponse::soap_put(
                   (const _ns1__OpenJobResponse *)&v5,
                   this,
                   "ns1:OpenJobResponse",
                   (const char *)&uri_string)
             && !soap_body_end_out(this)
             && !soap_envelope_end_out(this))
            && !soap_end_count(this)
            && !soap_response(this, 0)
            && !soap_envelope_begin_out(this)
            && !soap_putheader(this)
            && !soap_body_begin_out(this)
            && !_ns1__OpenJobResponse::soap_put(
                  (const _ns1__OpenJobResponse *)&v5,
                  this,
                  "ns1:OpenJobResponse",
                  (const char *)&uri_string)
            && !soap_body_end_out(this)
            && !soap_envelope_end_out(this)
            && !soap_end_send(this) )
          {
            goto LABEL_80;
          }
        }
        goto LABEL_450;
      }
      if ( soap_match_tag(this, (const char *)&stru_16920 + (_QWORD)this, "ns1:OpenJobEx") )
      {
        if ( soap_match_tag(this, (const char *)&stru_16920 + (_QWORD)this, "ns1:RenewLease") )
        {
          if ( !soap_match_tag(this, (const char *)&stru_16920 + (_QWORD)this, "ns1:Execute") )
          {
            v3 = &off_287ADF8;
            v5._vptr$_ns1__HelloWorldResponse = (int (**)(void))&off_287ADF8;
            *(_OWORD *)ptr = 0;
            *(_OWORD *)&v5.HelloWorldResult = 0;
            _ns1__ExecuteResponse::soap_default((_ns1__ExecuteResponse *)&v5, this);
            soap_default___ns2__Execute(this, (__ns2__Execute *)&a);
            this->encodingStyle = 0;
            if ( soap_get___ns2__Execute(this, (__ns2__Execute *)&a, "-ns2:Execute", 0)
              && !soap_body_end_in(this)
              && !soap_envelope_end_in(this)
              && !soap_end_recv(this) )
            {
              error = (*((__int64 (__fastcall **)(RCCServiceSoapService *, _ns1__HelloWorld *, _ns1__HelloWorldResponse *))this->_vptr$soap
                       + 24))(
                        this,
                        a.ns1__HelloWorld,
                        &v5);
              this->error = error;
              if ( error )
                goto LABEL_451;
              soap_serializeheader(this);
              _ns1__ExecuteResponse::soap_serialize((const _ns1__ExecuteResponse *)&v5, this);
              if ( !soap_begin_count(this)
                && ((this->mode & 8) == 0
                 || !soap_envelope_begin_out(this)
                 && !soap_putheader(this)
                 && !soap_body_begin_out(this)
                 && !_ns1__ExecuteResponse::soap_put(
                       (const _ns1__ExecuteResponse *)&v5,
                       this,
                       "ns1:ExecuteResponse",
                       (const char *)&uri_string)
                 && !soap_body_end_out(this)
                 && !soap_envelope_end_out(this))
                && !soap_end_count(this)
                && !soap_response(this, 0)
                && !soap_envelope_begin_out(this)
                && !soap_putheader(this)
                && !soap_body_begin_out(this)
                && !_ns1__ExecuteResponse::soap_put(
                      (const _ns1__ExecuteResponse *)&v5,
                      this,
                      "ns1:ExecuteResponse",
                      (const char *)&uri_string)
                && !soap_body_end_out(this)
                && !soap_envelope_end_out(this)
                && !soap_end_send(this) )
              {
                goto LABEL_80;
              }
            }
            goto LABEL_450;
          }
          if ( soap_match_tag(this, (const char *)&stru_16920 + (_QWORD)this, "ns1:ExecuteEx") )
          {
            if ( soap_match_tag(this, (const char *)&stru_16920 + (_QWORD)this, "ns1:CloseJob") )
            {
              if ( !soap_match_tag(this, (const char *)&stru_16920 + (_QWORD)this, "ns1:BatchJob") )
              {
                v3 = &off_287B068;
                v5._vptr$_ns1__HelloWorldResponse = (int (**)(void))&off_287B068;
                *(_OWORD *)ptr = 0;
                *(_OWORD *)&v5.HelloWorldResult = 0;
                _ns1__BatchJobResponse::soap_default((_ns1__BatchJobResponse *)&v5, this);
                soap_default___ns2__BatchJob(this, (__ns2__BatchJob *)&a);
                this->encodingStyle = 0;
                if ( soap_get___ns2__BatchJob(this, (__ns2__BatchJob *)&a, "-ns2:BatchJob", 0)
                  && !soap_body_end_in(this)
                  && !soap_envelope_end_in(this)
                  && !soap_end_recv(this) )
                {
                  error = (*((__int64 (__fastcall **)(RCCServiceSoapService *, _ns1__HelloWorld *, _ns1__HelloWorldResponse *))this->_vptr$soap
                           + 27))(
                            this,
                            a.ns1__HelloWorld,
                            &v5);
                  this->error = error;
                  if ( error )
                    goto LABEL_451;
                  soap_serializeheader(this);
                  _ns1__BatchJobResponse::soap_serialize((const _ns1__BatchJobResponse *)&v5, this);
                  if ( !soap_begin_count(this)
                    && ((this->mode & 8) == 0
                     || !soap_envelope_begin_out(this)
                     && !soap_putheader(this)
                     && !soap_body_begin_out(this)
                     && !_ns1__BatchJobResponse::soap_put(
                           (const _ns1__BatchJobResponse *)&v5,
                           this,
                           "ns1:BatchJobResponse",
                           (const char *)&uri_string)
                     && !soap_body_end_out(this)
                     && !soap_envelope_end_out(this))
                    && !soap_end_count(this)
                    && !soap_response(this, 0)
                    && !soap_envelope_begin_out(this)
                    && !soap_putheader(this)
                    && !soap_body_begin_out(this)
                    && !_ns1__BatchJobResponse::soap_put(
                          (const _ns1__BatchJobResponse *)&v5,
                          this,
                          "ns1:BatchJobResponse",
                          (const char *)&uri_string)
                    && !soap_body_end_out(this)
                    && !soap_envelope_end_out(this)
                    && !soap_end_send(this) )
                  {
                    goto LABEL_80;
                  }
                }
                goto LABEL_450;
              }
              if ( soap_match_tag(this, (const char *)&stru_16920 + (_QWORD)this, "ns1:BatchJobEx") )
              {
                if ( soap_match_tag(this, (const char *)&stru_16920 + (_QWORD)this, "ns1:GetExpiration") )
                {
                  if ( !soap_match_tag(this, (const char *)&stru_16920 + (_QWORD)this, "ns1:GetAllJobs") )
                  {
                    v3 = &off_287B2D8;
                    v5._vptr$_ns1__HelloWorldResponse = (int (**)(void))&off_287B2D8;
                    *(_OWORD *)ptr = 0;
                    *(_OWORD *)&v5.HelloWorldResult = 0;
                    _ns1__GetAllJobsResponse::soap_default((_ns1__GetAllJobsResponse *)&v5, this);
                    soap_default___ns2__GetAllJobs(this, (__ns2__GetAllJobs *)&a);
                    this->encodingStyle = 0;
                    if ( soap_get___ns2__GetAllJobs(this, (__ns2__GetAllJobs *)&a, "-ns2:GetAllJobs", 0)
                      && !soap_body_end_in(this)
                      && !soap_envelope_end_in(this)
                      && !soap_end_recv(this) )
                    {
                      error = (*((__int64 (__fastcall **)(RCCServiceSoapService *, _ns1__HelloWorld *, _ns1__HelloWorldResponse *))this->_vptr$soap
                               + 30))(
                                this,
                                a.ns1__HelloWorld,
                                &v5);
                      this->error = error;
                      if ( error )
                        goto LABEL_451;
                      soap_serializeheader(this);
                      _ns1__GetAllJobsResponse::soap_serialize((const _ns1__GetAllJobsResponse *)&v5, this);
                      if ( !soap_begin_count(this)
                        && ((this->mode & 8) == 0
                         || !soap_envelope_begin_out(this)
                         && !soap_putheader(this)
                         && !soap_body_begin_out(this)
                         && !_ns1__GetAllJobsResponse::soap_put(
                               (const _ns1__GetAllJobsResponse *)&v5,
                               this,
                               "ns1:GetAllJobsResponse",
                               (const char *)&uri_string)
                         && !soap_body_end_out(this)
                         && !soap_envelope_end_out(this))
                        && !soap_end_count(this)
                        && !soap_response(this, 0)
                        && !soap_envelope_begin_out(this)
                        && !soap_putheader(this)
                        && !soap_body_begin_out(this)
                        && !_ns1__GetAllJobsResponse::soap_put(
                              (const _ns1__GetAllJobsResponse *)&v5,
                              this,
                              "ns1:GetAllJobsResponse",
                              (const char *)&uri_string)
                        && !soap_body_end_out(this)
                        && !soap_envelope_end_out(this)
                        && !soap_end_send(this) )
                      {
                        goto LABEL_80;
                      }
                    }
                    goto LABEL_450;
                  }
                  if ( soap_match_tag(this, (const char *)&stru_16920 + (_QWORD)this, "ns1:GetAllJobsEx") )
                  {
                    if ( soap_match_tag(this, (const char *)&stru_16920 + (_QWORD)this, "ns1:CloseExpiredJobs") )
                    {
                      if ( soap_match_tag(this, (const char *)&stru_16920 + (_QWORD)this, "ns1:CloseAllJobs") )
                      {
                        if ( soap_match_tag(this, (const char *)&stru_16920 + (_QWORD)this, "ns1:Diag") )
                        {
                          if ( soap_match_tag(this, (const char *)&stru_16920 + (_QWORD)this, "ns1:DiagEx") )
                          {
                            this->error = 13;
                            return 13;
                          }
                          v5._vptr$_ns1__HelloWorldResponse = (int (**)(void))&off_287B6E8;
                          *(_OWORD *)&v5.HelloWorldResult = 0;
                          _ns1__DiagExResponse::soap_default((_ns1__DiagExResponse *)&v5, this);
                          soap_default___ns2__DiagEx(this, (__ns2__DiagEx *)&a);
                          this->encodingStyle = 0;
                          if ( !soap_get___ns2__DiagEx(this, (__ns2__DiagEx *)&a, "-ns2:DiagEx", 0)
                            || soap_body_end_in(this)
                            || soap_envelope_end_in(this)
                            || soap_end_recv(this) )
                          {
                            return this->error;
                          }
                          error = (*((__int64 (__fastcall **)(RCCServiceSoapService *, _ns1__HelloWorld *, _ns1__HelloWorldResponse *))this->_vptr$soap
                                   + 35))(
                                    this,
                                    a.ns1__HelloWorld,
                                    &v5);
                          this->error = error;
                          if ( error )
                            return error;
                          soap_serializeheader(this);
                          _ns1__DiagExResponse::soap_serialize((const _ns1__DiagExResponse *)&v5, this);
                          if ( soap_begin_count(this)
                            || (this->mode & 8) != 0
                            && (soap_envelope_begin_out(this)
                             || soap_putheader(this)
                             || soap_body_begin_out(this)
                             || _ns1__DiagExResponse::soap_put(
                                  (const _ns1__DiagExResponse *)&v5,
                                  this,
                                  "ns1:DiagExResponse",
                                  (const char *)&uri_string)
                             || soap_body_end_out(this)
                             || soap_envelope_end_out(this)) )
                          {
                            return this->error;
                          }
                          if ( soap_end_count(this)
                            || soap_response(this, 0)
                            || soap_envelope_begin_out(this)
                            || soap_putheader(this)
                            || soap_body_begin_out(this)
                            || _ns1__DiagExResponse::soap_put(
                                 (const _ns1__DiagExResponse *)&v5,
                                 this,
                                 "ns1:DiagExResponse",
                                 (const char *)&uri_string)
                            || soap_body_end_out(this)
                            || soap_envelope_end_out(this)
                            || soap_end_send(this) )
                          {
                            return this->error;
                          }
                          return soap_closesock(this);
                        }
                        v3 = &off_287B618;
                        v5._vptr$_ns1__HelloWorldResponse = (int (**)(void))&off_287B618;
                        *(_OWORD *)ptr = 0;
                        *(_OWORD *)&v5.HelloWorldResult = 0;
                        _ns1__DiagResponse::soap_default((_ns1__DiagResponse *)&v5, this);
                        soap_default___ns2__Diag(this, (__ns2__Diag *)&a);
                        this->encodingStyle = 0;
                        if ( soap_get___ns2__Diag(this, (__ns2__Diag *)&a, "-ns2:Diag", 0)
                          && !soap_body_end_in(this)
                          && !soap_envelope_end_in(this)
                          && !soap_end_recv(this) )
                        {
                          error = (*((__int64 (__fastcall **)(RCCServiceSoapService *, _ns1__HelloWorld *, _ns1__HelloWorldResponse *))this->_vptr$soap
                                   + 34))(
                                    this,
                                    a.ns1__HelloWorld,
                                    &v5);
                          this->error = error;
                          if ( error )
                            goto LABEL_451;
                          soap_serializeheader(this);
                          _ns1__DiagResponse::soap_serialize((const _ns1__DiagResponse *)&v5, this);
                          if ( !soap_begin_count(this)
                            && ((this->mode & 8) == 0
                             || !soap_envelope_begin_out(this)
                             && !soap_putheader(this)
                             && !soap_body_begin_out(this)
                             && !_ns1__DiagResponse::soap_put(
                                   (const _ns1__DiagResponse *)&v5,
                                   this,
                                   "ns1:DiagResponse",
                                   (const char *)&uri_string)
                             && !soap_body_end_out(this)
                             && !soap_envelope_end_out(this))
                            && !soap_end_count(this)
                            && !soap_response(this, 0)
                            && !soap_envelope_begin_out(this)
                            && !soap_putheader(this)
                            && !soap_body_begin_out(this)
                            && !_ns1__DiagResponse::soap_put(
                                  (const _ns1__DiagResponse *)&v5,
                                  this,
                                  "ns1:DiagResponse",
                                  (const char *)&uri_string)
                            && !soap_body_end_out(this)
                            && !soap_envelope_end_out(this)
                            && !soap_end_send(this) )
                          {
LABEL_80:
                            error = soap_closesock(this);
                            goto LABEL_451;
                          }
                        }
LABEL_450:
                        error = this->error;
LABEL_451:
                        v5._vptr$_ns1__HelloWorldResponse = (int (**)(void))v3;
                        if ( v5.HelloWorldResult )
                        {
                          v5.soap = (soap *)v5.HelloWorldResult;
                          operator delete(v5.HelloWorldResult);
                        }
                        return error;
                      }
                      v5._vptr$_ns1__HelloWorldResponse = (int (**)(void))&off_287B548;
                      LODWORD(v5.HelloWorldResult) = 0;
                      v5.soap = 0;
                      _ns1__CloseAllJobsResponse::soap_default((_ns1__CloseAllJobsResponse *)&v5, this);
                      soap_default___ns2__CloseAllJobs(this, (__ns2__CloseAllJobs *)&a);
                      this->encodingStyle = 0;
                      if ( !soap_get___ns2__CloseAllJobs(this, (__ns2__CloseAllJobs *)&a, "-ns2:CloseAllJobs", 0)
                        || soap_body_end_in(this)
                        || soap_envelope_end_in(this)
                        || soap_end_recv(this) )
                      {
                        return this->error;
                      }
                      error = (*((__int64 (__fastcall **)(RCCServiceSoapService *, _ns1__HelloWorld *, _ns1__HelloWorldResponse *))this->_vptr$soap
                               + 33))(
                                this,
                                a.ns1__HelloWorld,
                                &v5);
                      this->error = error;
                      if ( error )
                        return error;
                      soap_serializeheader(this);
                      _ns1__CloseAllJobsResponse::soap_serialize((const _ns1__CloseAllJobsResponse *)&v5, this);
                      if ( soap_begin_count(this)
                        || (this->mode & 8) != 0
                        && (soap_envelope_begin_out(this)
                         || soap_putheader(this)
                         || soap_body_begin_out(this)
                         || _ns1__CloseAllJobsResponse::soap_put(
                              (const _ns1__CloseAllJobsResponse *)&v5,
                              this,
                              "ns1:CloseAllJobsResponse",
                              (const char *)&uri_string)
                         || soap_body_end_out(this)
                         || soap_envelope_end_out(this)) )
                      {
                        return this->error;
                      }
                      if ( soap_end_count(this)
                        || soap_response(this, 0)
                        || soap_envelope_begin_out(this)
                        || soap_putheader(this)
                        || soap_body_begin_out(this)
                        || _ns1__CloseAllJobsResponse::soap_put(
                             (const _ns1__CloseAllJobsResponse *)&v5,
                             this,
                             "ns1:CloseAllJobsResponse",
                             (const char *)&uri_string)
                        || soap_body_end_out(this)
                        || soap_envelope_end_out(this)
                        || soap_end_send(this) )
                      {
                        return this->error;
                      }
                    }
                    else
                    {
                      v5._vptr$_ns1__HelloWorldResponse = (int (**)(void))&off_287B478;
                      LODWORD(v5.HelloWorldResult) = 0;
                      v5.soap = 0;
                      _ns1__CloseExpiredJobsResponse::soap_default((_ns1__CloseExpiredJobsResponse *)&v5, this);
                      soap_default___ns2__CloseExpiredJobs(this, (__ns2__CloseExpiredJobs *)&a);
                      this->encodingStyle = 0;
                      if ( !soap_get___ns2__CloseExpiredJobs(
                              this,
                              (__ns2__CloseExpiredJobs *)&a,
                              "-ns2:CloseExpiredJobs",
                              0)
                        || soap_body_end_in(this)
                        || soap_envelope_end_in(this)
                        || soap_end_recv(this) )
                      {
                        return this->error;
                      }
                      error = (*((__int64 (__fastcall **)(RCCServiceSoapService *, _ns1__HelloWorld *, _ns1__HelloWorldResponse *))this->_vptr$soap
                               + 32))(
                                this,
                                a.ns1__HelloWorld,
                                &v5);
                      this->error = error;
                      if ( error )
                        return error;
                      soap_serializeheader(this);
                      _ns1__CloseExpiredJobsResponse::soap_serialize((const _ns1__CloseExpiredJobsResponse *)&v5, this);
                      if ( soap_begin_count(this)
                        || (this->mode & 8) != 0
                        && (soap_envelope_begin_out(this)
                         || soap_putheader(this)
                         || soap_body_begin_out(this)
                         || _ns1__CloseExpiredJobsResponse::soap_put(
                              (const _ns1__CloseExpiredJobsResponse *)&v5,
                              this,
                              "ns1:CloseExpiredJobsResponse",
                              (const char *)&uri_string)
                         || soap_body_end_out(this)
                         || soap_envelope_end_out(this)) )
                      {
                        return this->error;
                      }
                      if ( soap_end_count(this)
                        || soap_response(this, 0)
                        || soap_envelope_begin_out(this)
                        || soap_putheader(this)
                        || soap_body_begin_out(this)
                        || _ns1__CloseExpiredJobsResponse::soap_put(
                             (const _ns1__CloseExpiredJobsResponse *)&v5,
                             this,
                             "ns1:CloseExpiredJobsResponse",
                             (const char *)&uri_string)
                        || soap_body_end_out(this)
                        || soap_envelope_end_out(this)
                        || soap_end_send(this) )
                      {
                        return this->error;
                      }
                    }
                  }
                  else
                  {
                    v5._vptr$_ns1__HelloWorldResponse = (int (**)(void))&off_287B3A8;
                    *(_OWORD *)&v5.HelloWorldResult = 0;
                    _ns1__GetAllJobsExResponse::soap_default((_ns1__GetAllJobsExResponse *)&v5, this);
                    soap_default___ns2__GetAllJobsEx(this, (__ns2__GetAllJobsEx *)&a);
                    this->encodingStyle = 0;
                    if ( !soap_get___ns2__GetAllJobsEx(this, (__ns2__GetAllJobsEx *)&a, "-ns2:GetAllJobsEx", 0)
                      || soap_body_end_in(this)
                      || soap_envelope_end_in(this)
                      || soap_end_recv(this) )
                    {
                      return this->error;
                    }
                    error = (*((__int64 (__fastcall **)(RCCServiceSoapService *, _ns1__HelloWorld *, _ns1__HelloWorldResponse *))this->_vptr$soap
                             + 31))(
                              this,
                              a.ns1__HelloWorld,
                              &v5);
                    this->error = error;
                    if ( error )
                      return error;
                    soap_serializeheader(this);
                    _ns1__GetAllJobsExResponse::soap_serialize((const _ns1__GetAllJobsExResponse *)&v5, this);
                    if ( soap_begin_count(this)
                      || (this->mode & 8) != 0
                      && (soap_envelope_begin_out(this)
                       || soap_putheader(this)
                       || soap_body_begin_out(this)
                       || _ns1__GetAllJobsExResponse::soap_put(
                            (const _ns1__GetAllJobsExResponse *)&v5,
                            this,
                            "ns1:GetAllJobsExResponse",
                            (const char *)&uri_string)
                       || soap_body_end_out(this)
                       || soap_envelope_end_out(this)) )
                    {
                      return this->error;
                    }
                    if ( soap_end_count(this)
                      || soap_response(this, 0)
                      || soap_envelope_begin_out(this)
                      || soap_putheader(this)
                      || soap_body_begin_out(this)
                      || _ns1__GetAllJobsExResponse::soap_put(
                           (const _ns1__GetAllJobsExResponse *)&v5,
                           this,
                           "ns1:GetAllJobsExResponse",
                           (const char *)&uri_string)
                      || soap_body_end_out(this)
                      || soap_envelope_end_out(this)
                      || soap_end_send(this) )
                    {
                      return this->error;
                    }
                  }
                }
                else
                {
                  v5._vptr$_ns1__HelloWorldResponse = (int (**)(void))&off_287B208;
                  *(_OWORD *)&v5.HelloWorldResult = 0;
                  _ns1__GetExpirationResponse::soap_default((_ns1__GetExpirationResponse *)&v5, this);
                  soap_default___ns2__GetExpiration(this, (__ns2__GetExpiration *)&a);
                  this->encodingStyle = 0;
                  if ( !soap_get___ns2__GetExpiration(this, (__ns2__GetExpiration *)&a, "-ns2:GetExpiration", 0)
                    || soap_body_end_in(this)
                    || soap_envelope_end_in(this)
                    || soap_end_recv(this) )
                  {
                    return this->error;
                  }
                  error = (*((__int64 (__fastcall **)(RCCServiceSoapService *, _ns1__HelloWorld *, _ns1__HelloWorldResponse *))this->_vptr$soap
                           + 29))(
                            this,
                            a.ns1__HelloWorld,
                            &v5);
                  this->error = error;
                  if ( error )
                    return error;
                  soap_serializeheader(this);
                  _ns1__GetExpirationResponse::soap_serialize((const _ns1__GetExpirationResponse *)&v5, this);
                  if ( soap_begin_count(this)
                    || (this->mode & 8) != 0
                    && (soap_envelope_begin_out(this)
                     || soap_putheader(this)
                     || soap_body_begin_out(this)
                     || _ns1__GetExpirationResponse::soap_put(
                          (const _ns1__GetExpirationResponse *)&v5,
                          this,
                          "ns1:GetExpirationResponse",
                          (const char *)&uri_string)
                     || soap_body_end_out(this)
                     || soap_envelope_end_out(this)) )
                  {
                    return this->error;
                  }
                  if ( soap_end_count(this)
                    || soap_response(this, 0)
                    || soap_envelope_begin_out(this)
                    || soap_putheader(this)
                    || soap_body_begin_out(this)
                    || _ns1__GetExpirationResponse::soap_put(
                         (const _ns1__GetExpirationResponse *)&v5,
                         this,
                         "ns1:GetExpirationResponse",
                         (const char *)&uri_string)
                    || soap_body_end_out(this)
                    || soap_envelope_end_out(this)
                    || soap_end_send(this) )
                  {
                    return this->error;
                  }
                }
              }
              else
              {
                v5._vptr$_ns1__HelloWorldResponse = (int (**)(void))&off_287B138;
                *(_OWORD *)&v5.HelloWorldResult = 0;
                _ns1__BatchJobExResponse::soap_default((_ns1__BatchJobExResponse *)&v5, this);
                soap_default___ns2__BatchJobEx(this, (__ns2__BatchJobEx *)&a);
                this->encodingStyle = 0;
                if ( !soap_get___ns2__BatchJobEx(this, (__ns2__BatchJobEx *)&a, "-ns2:BatchJobEx", 0)
                  || soap_body_end_in(this)
                  || soap_envelope_end_in(this)
                  || soap_end_recv(this) )
                {
                  return this->error;
                }
                error = (*((__int64 (__fastcall **)(RCCServiceSoapService *, _ns1__HelloWorld *, _ns1__HelloWorldResponse *))this->_vptr$soap
                         + 28))(
                          this,
                          a.ns1__HelloWorld,
                          &v5);
                this->error = error;
                if ( error )
                  return error;
                soap_serializeheader(this);
                _ns1__BatchJobExResponse::soap_serialize((const _ns1__BatchJobExResponse *)&v5, this);
                if ( soap_begin_count(this)
                  || (this->mode & 8) != 0
                  && (soap_envelope_begin_out(this)
                   || soap_putheader(this)
                   || soap_body_begin_out(this)
                   || _ns1__BatchJobExResponse::soap_put(
                        (const _ns1__BatchJobExResponse *)&v5,
                        this,
                        "ns1:BatchJobExResponse",
                        (const char *)&uri_string)
                   || soap_body_end_out(this)
                   || soap_envelope_end_out(this)) )
                {
                  return this->error;
                }
                if ( soap_end_count(this)
                  || soap_response(this, 0)
                  || soap_envelope_begin_out(this)
                  || soap_putheader(this)
                  || soap_body_begin_out(this)
                  || _ns1__BatchJobExResponse::soap_put(
                       (const _ns1__BatchJobExResponse *)&v5,
                       this,
                       "ns1:BatchJobExResponse",
                       (const char *)&uri_string)
                  || soap_body_end_out(this)
                  || soap_envelope_end_out(this)
                  || soap_end_send(this) )
                {
                  return this->error;
                }
              }
            }
            else
            {
              v5._vptr$_ns1__HelloWorldResponse = (int (**)(void))&off_287AF98;
              v5.HelloWorldResult = 0;
              _ns1__CloseJobResponse::soap_default((_ns1__CloseJobResponse *)&v5, this);
              soap_default___ns2__CloseJob(this, (__ns2__CloseJob *)&a);
              this->encodingStyle = 0;
              if ( !soap_get___ns2__CloseJob(this, (__ns2__CloseJob *)&a, "-ns2:CloseJob", 0)
                || soap_body_end_in(this)
                || soap_envelope_end_in(this)
                || soap_end_recv(this) )
              {
                return this->error;
              }
              error = (*((__int64 (__fastcall **)(RCCServiceSoapService *, _ns1__HelloWorld *, _ns1__HelloWorldResponse *))this->_vptr$soap
                       + 26))(
                        this,
                        a.ns1__HelloWorld,
                        &v5);
              this->error = error;
              if ( error )
                return error;
              soap_serializeheader(this);
              _ns1__CloseJobResponse::soap_serialize((const _ns1__CloseJobResponse *)&v5, this);
              if ( soap_begin_count(this)
                || (this->mode & 8) != 0
                && (soap_envelope_begin_out(this)
                 || soap_putheader(this)
                 || soap_body_begin_out(this)
                 || _ns1__CloseJobResponse::soap_put(
                      (const _ns1__CloseJobResponse *)&v5,
                      this,
                      "ns1:CloseJobResponse",
                      (const char *)&uri_string)
                 || soap_body_end_out(this)
                 || soap_envelope_end_out(this)) )
              {
                return this->error;
              }
              if ( soap_end_count(this)
                || soap_response(this, 0)
                || soap_envelope_begin_out(this)
                || soap_putheader(this)
                || soap_body_begin_out(this)
                || _ns1__CloseJobResponse::soap_put(
                     (const _ns1__CloseJobResponse *)&v5,
                     this,
                     "ns1:CloseJobResponse",
                     (const char *)&uri_string)
                || soap_body_end_out(this)
                || soap_envelope_end_out(this)
                || soap_end_send(this) )
              {
                return this->error;
              }
            }
          }
          else
          {
            v5._vptr$_ns1__HelloWorldResponse = (int (**)(void))&off_287AEC8;
            *(_OWORD *)&v5.HelloWorldResult = 0;
            _ns1__ExecuteExResponse::soap_default((_ns1__ExecuteExResponse *)&v5, this);
            soap_default___ns2__ExecuteEx(this, (__ns2__ExecuteEx *)&a);
            this->encodingStyle = 0;
            if ( !soap_get___ns2__ExecuteEx(this, (__ns2__ExecuteEx *)&a, "-ns2:ExecuteEx", 0)
              || soap_body_end_in(this)
              || soap_envelope_end_in(this)
              || soap_end_recv(this) )
            {
              return this->error;
            }
            error = (*((__int64 (__fastcall **)(RCCServiceSoapService *, _ns1__HelloWorld *, _ns1__HelloWorldResponse *))this->_vptr$soap
                     + 25))(
                      this,
                      a.ns1__HelloWorld,
                      &v5);
            this->error = error;
            if ( error )
              return error;
            soap_serializeheader(this);
            _ns1__ExecuteExResponse::soap_serialize((const _ns1__ExecuteExResponse *)&v5, this);
            if ( soap_begin_count(this)
              || (this->mode & 8) != 0
              && (soap_envelope_begin_out(this)
               || soap_putheader(this)
               || soap_body_begin_out(this)
               || _ns1__ExecuteExResponse::soap_put(
                    (const _ns1__ExecuteExResponse *)&v5,
                    this,
                    "ns1:ExecuteExResponse",
                    (const char *)&uri_string)
               || soap_body_end_out(this)
               || soap_envelope_end_out(this)) )
            {
              return this->error;
            }
            if ( soap_end_count(this)
              || soap_response(this, 0)
              || soap_envelope_begin_out(this)
              || soap_putheader(this)
              || soap_body_begin_out(this)
              || _ns1__ExecuteExResponse::soap_put(
                   (const _ns1__ExecuteExResponse *)&v5,
                   this,
                   "ns1:ExecuteExResponse",
                   (const char *)&uri_string)
              || soap_body_end_out(this)
              || soap_envelope_end_out(this)
              || soap_end_send(this) )
            {
              return this->error;
            }
          }
        }
        else
        {
          v5._vptr$_ns1__HelloWorldResponse = (int (**)(void))&off_287AD28;
          *(_OWORD *)&v5.HelloWorldResult = 0;
          _ns1__RenewLeaseResponse::soap_default((_ns1__RenewLeaseResponse *)&v5, this);
          soap_default___ns2__RenewLease(this, (__ns2__RenewLease *)&a);
          this->encodingStyle = 0;
          if ( !soap_get___ns2__RenewLease(this, (__ns2__RenewLease *)&a, "-ns2:RenewLease", 0)
            || soap_body_end_in(this)
            || soap_envelope_end_in(this)
            || soap_end_recv(this) )
          {
            return this->error;
          }
          error = (*((__int64 (__fastcall **)(RCCServiceSoapService *, _ns1__HelloWorld *, _ns1__HelloWorldResponse *))this->_vptr$soap
                   + 23))(
                    this,
                    a.ns1__HelloWorld,
                    &v5);
          this->error = error;
          if ( error )
            return error;
          soap_serializeheader(this);
          _ns1__RenewLeaseResponse::soap_serialize((const _ns1__RenewLeaseResponse *)&v5, this);
          if ( soap_begin_count(this)
            || (this->mode & 8) != 0
            && (soap_envelope_begin_out(this)
             || soap_putheader(this)
             || soap_body_begin_out(this)
             || _ns1__RenewLeaseResponse::soap_put(
                  (const _ns1__RenewLeaseResponse *)&v5,
                  this,
                  "ns1:RenewLeaseResponse",
                  (const char *)&uri_string)
             || soap_body_end_out(this)
             || soap_envelope_end_out(this)) )
          {
            return this->error;
          }
          if ( soap_end_count(this)
            || soap_response(this, 0)
            || soap_envelope_begin_out(this)
            || soap_putheader(this)
            || soap_body_begin_out(this)
            || _ns1__RenewLeaseResponse::soap_put(
                 (const _ns1__RenewLeaseResponse *)&v5,
                 this,
                 "ns1:RenewLeaseResponse",
                 (const char *)&uri_string)
            || soap_body_end_out(this)
            || soap_envelope_end_out(this)
            || soap_end_send(this) )
          {
            return this->error;
          }
        }
      }
      else
      {
        v5._vptr$_ns1__HelloWorldResponse = (int (**)(void))&off_287AC58;
        *(_OWORD *)&v5.HelloWorldResult = 0;
        _ns1__OpenJobExResponse::soap_default((_ns1__OpenJobExResponse *)&v5, this);
        soap_default___ns2__OpenJobEx(this, (__ns2__OpenJobEx *)&a);
        this->encodingStyle = 0;
        if ( !soap_get___ns2__OpenJobEx(this, (__ns2__OpenJobEx *)&a, "-ns2:OpenJobEx", 0)
          || soap_body_end_in(this)
          || soap_envelope_end_in(this)
          || soap_end_recv(this) )
        {
          return this->error;
        }
        error = (*((__int64 (__fastcall **)(RCCServiceSoapService *, _ns1__HelloWorld *, _ns1__HelloWorldResponse *))this->_vptr$soap
                 + 22))(
                  this,
                  a.ns1__HelloWorld,
                  &v5);
        this->error = error;
        if ( error )
          return error;
        soap_serializeheader(this);
        _ns1__OpenJobExResponse::soap_serialize((const _ns1__OpenJobExResponse *)&v5, this);
        if ( soap_begin_count(this)
          || (this->mode & 8) != 0
          && (soap_envelope_begin_out(this)
           || soap_putheader(this)
           || soap_body_begin_out(this)
           || _ns1__OpenJobExResponse::soap_put(
                (const _ns1__OpenJobExResponse *)&v5,
                this,
                "ns1:OpenJobExResponse",
                (const char *)&uri_string)
           || soap_body_end_out(this)
           || soap_envelope_end_out(this)) )
        {
          return this->error;
        }
        if ( soap_end_count(this)
          || soap_response(this, 0)
          || soap_envelope_begin_out(this)
          || soap_putheader(this)
          || soap_body_begin_out(this)
          || _ns1__OpenJobExResponse::soap_put(
               (const _ns1__OpenJobExResponse *)&v5,
               this,
               "ns1:OpenJobExResponse",
               (const char *)&uri_string)
          || soap_body_end_out(this)
          || soap_envelope_end_out(this)
          || soap_end_send(this) )
        {
          return this->error;
        }
      }
    }
    else
    {
      v5._vptr$_ns1__HelloWorldResponse = (int (**)(void))&off_287AAB8;
      *(_OWORD *)&v5.HelloWorldResult = 0;
      _ns1__GetStatusResponse::soap_default((_ns1__GetStatusResponse *)&v5, this);
      soap_default___ns2__GetStatus(this, (__ns2__GetStatus *)&a);
      this->encodingStyle = 0;
      if ( !soap_get___ns2__GetStatus(this, (__ns2__GetStatus *)&a, "-ns2:GetStatus", 0)
        || soap_body_end_in(this)
        || soap_envelope_end_in(this)
        || soap_end_recv(this) )
      {
        return this->error;
      }
      error = (*((__int64 (__fastcall **)(RCCServiceSoapService *, _ns1__HelloWorld *, _ns1__HelloWorldResponse *))this->_vptr$soap
               + 20))(
                this,
                a.ns1__HelloWorld,
                &v5);
      this->error = error;
      if ( error )
        return error;
      soap_serializeheader(this);
      _ns1__GetStatusResponse::soap_serialize((const _ns1__GetStatusResponse *)&v5, this);
      if ( soap_begin_count(this)
        || (this->mode & 8) != 0
        && (soap_envelope_begin_out(this)
         || soap_putheader(this)
         || soap_body_begin_out(this)
         || _ns1__GetStatusResponse::soap_put(
              (const _ns1__GetStatusResponse *)&v5,
              this,
              "ns1:GetStatusResponse",
              (const char *)&uri_string)
         || soap_body_end_out(this)
         || soap_envelope_end_out(this)) )
      {
        return this->error;
      }
      if ( soap_end_count(this)
        || soap_response(this, 0)
        || soap_envelope_begin_out(this)
        || soap_putheader(this)
        || soap_body_begin_out(this)
        || _ns1__GetStatusResponse::soap_put(
             (const _ns1__GetStatusResponse *)&v5,
             this,
             "ns1:GetStatusResponse",
             (const char *)&uri_string)
        || soap_body_end_out(this)
        || soap_envelope_end_out(this)
        || soap_end_send(this) )
      {
        return this->error;
      }
    }
    return soap_closesock(this);
  }
  v5._vptr$_ns1__HelloWorldResponse = (int (**)(void))&off_287A9E8;
  *(_OWORD *)ptr = 0;
  *(_OWORD *)&v5.HelloWorldResult = 0;
  _ns1__GetVersionResponse::soap_default((_ns1__GetVersionResponse *)&v5, this);
  soap_default___ns2__GetVersion(this, (__ns2__GetVersion *)&a);
  this->encodingStyle = 0;
  if ( !soap_get___ns2__GetVersion(this, (__ns2__GetVersion *)&a, "-ns2:GetVersion", 0)
    || soap_body_end_in(this)
    || soap_envelope_end_in(this)
    || soap_end_recv(this) )
  {
    goto LABEL_44;
  }
  error = (*((__int64 (__fastcall **)(RCCServiceSoapService *, _ns1__HelloWorld *, _ns1__HelloWorldResponse *))this->_vptr$soap
           + 19))(
            this,
            a.ns1__HelloWorld,
            &v5);
  this->error = error;
  if ( !error )
  {
    soap_serializeheader(this);
    _ns1__GetVersionResponse::soap_serialize((const _ns1__GetVersionResponse *)&v5, this);
    if ( soap_begin_count(this)
      || (this->mode & 8) != 0
      && (soap_envelope_begin_out(this)
       || soap_putheader(this)
       || soap_body_begin_out(this)
       || _ns1__GetVersionResponse::soap_put(
            (const _ns1__GetVersionResponse *)&v5,
            this,
            "ns1:GetVersionResponse",
            (const char *)&uri_string)
       || soap_body_end_out(this)
       || soap_envelope_end_out(this))
      || soap_end_count(this)
      || soap_response(this, 0)
      || soap_envelope_begin_out(this)
      || soap_putheader(this)
      || soap_body_begin_out(this)
      || _ns1__GetVersionResponse::soap_put(
           (const _ns1__GetVersionResponse *)&v5,
           this,
           "ns1:GetVersionResponse",
           (const char *)&uri_string)
      || soap_body_end_out(this)
      || soap_envelope_end_out(this)
      || soap_end_send(this) )
    {
LABEL_44:
      error = this->error;
      goto LABEL_45;
    }
    error = soap_closesock(this);
  }
LABEL_45:
  v5._vptr$_ns1__HelloWorldResponse = (int (**)(void))&off_287A9E8;
  if ( ((__int64)v5.HelloWorldResult & 1) != 0 )
    operator delete(ptr[0]);
  return error;
}


