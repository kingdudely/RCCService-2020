// Address: 0x12a4cd0 | Name: _ZN3RBX21intrusive_ptr_add_refEPKNS_20HttpRequestMsxmlImplE
void __fastcall RBX::intrusive_ptr_add_ref(const RBX::HttpRequestMsxmlImpl *p)
{
  ;
}


// Address: 0x12a4ce0 | Name: _ZN3RBX21intrusive_ptr_releaseEPKNS_20HttpRequestMsxmlImplE
void __fastcall RBX::intrusive_ptr_release(const RBX::HttpRequestMsxmlImpl *p)
{
  ;
}


// Address: 0x12a4cf0 | Name: _ZN3RBX16HttpRequestMsxml11isAvailableEv
bool __cdecl RBX::HttpRequestMsxml::isAvailable()
{
  return 0;
}


// Address: 0x12a4d00 | Name: _ZN3RBX16HttpRequestMsxmlC2Ev
void __fastcall __noreturn RBX::HttpRequestMsxml::HttpRequestMsxml(RBX::HttpRequestMsxml *this)
{
  RBX::HttpRequest::HttpRequest(this);
  *(_QWORD *)this = off_28A6390;
  *((_QWORD *)this + 46) = 0;
  RBX::throw_runtime_error("IXMLHTTPRequest2 is not available");
}


// Address: 0x12a4d50 | Name: _ZN3RBX16HttpRequestMsxmlD2Ev
void __fastcall RBX::HttpRequestMsxml::~HttpRequestMsxml(RBX::HttpRequestMsxml *this)
{
  *(_QWORD *)this = off_28A6390;
  RBX::HttpRequest::~HttpRequest(this);
}


// Address: 0x12a4d60 | Name: _ZN3RBX16HttpRequestMsxmlD0Ev
void __fastcall RBX::HttpRequestMsxml::~HttpRequestMsxml(RBX::HttpRequestMsxml *this)
{
  *(_QWORD *)this = off_28A6390;
  RBX::HttpRequest::~HttpRequest(this);
  operator delete(this);
}


// Address: 0x12a4d80 | Name: _ZN3RBX16HttpRequestMsxml12reqStartImplERNS_10HttpClientE
void __fastcall RBX::HttpRequestMsxml::reqStartImpl(RBX::HttpRequestMsxml *this, RBX::HttpClient *client)
{
  ;
}


// Address: 0x12a4d90 | Name: _ZN3RBX16HttpRequestMsxml9reqFinishEv
void __fastcall RBX::HttpRequestMsxml::reqFinish(RBX::HttpRequestMsxml *this)
{
  ;
}


// Address: 0x12a4da0 | Name: _ZN3RBX16HttpRequestMsxml8reqAbortEv
void __fastcall RBX::HttpRequestMsxml::reqAbort(RBX::HttpRequestMsxml *this)
{
  ;
}


// Address: 0x12a4db0 | Name: _ZNK3RBX16HttpRequestMsxml13debug_isMsxmlEv
bool __fastcall RBX::HttpRequestMsxml::debug_isMsxml(const RBX::HttpRequestMsxml *this)
{
  return 1;
}


// Address: 0x12a4dc0 | Name: _ZNK3RBX16HttpRequestMsxml18debug_isHandleNullEv
bool __fastcall RBX::HttpRequestMsxml::debug_isHandleNull(const RBX::HttpRequestMsxml *this)
{
  return 1;
}


// Address: 0x12a4dd0 | Name: _ZNK3RBX16HttpRequestMsxml20updateErrMessageImplENS_13HttpErrorCodeERNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall RBX::HttpRequestMsxml::updateErrMessageImpl(
        const RBX::HttpRequestMsxml *this,
        RBX::HttpErrorCode err,
        std::string *errMessage)
{
  ;
}


// Address: 0x12a4de0 | Name: _ZN3RBX16HttpRequestMsxml19getCookiesForDomainERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERS7_
void __fastcall RBX::HttpRequestMsxml::getCookiesForDomain(const std::string *domain, std::string *cookies)
{
  ;
}


// Address: 0x12a4df0 | Name: _ZN3RBX16HttpRequestMsxml19setCookiesForDomainERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_b
void __fastcall RBX::HttpRequestMsxml::setCookiesForDomain(
        const std::string *domain,
        const std::string *cookies,
        bool removeAllCookies)
{
  ;
}


// Address: 0x12a4e00 | Name: _GLOBAL__sub_I_HttpRequestMsxml.cpp
void __cdecl GLOBAL__sub_I_HttpRequestMsxml_cpp()
{
  qword_2A136A8 = (__int64)boost::system::generic_category();
  qword_2A136B0 = (__int64)boost::system::generic_category();
  qword_2A136B8 = (__int64)boost::system::system_category();
}


