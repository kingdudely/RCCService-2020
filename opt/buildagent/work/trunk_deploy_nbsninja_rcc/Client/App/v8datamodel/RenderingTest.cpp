// Address: 0x1b96ca0 | Name: _ZNK3RBX13RenderingTest9getCFrameEv
RBX::CoordinateFrame *__fastcall RBX::RenderingTest::getCFrame(
        RBX::CoordinateFrame *__return_ptr retstr,
        const RBX::RenderingTest *this)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm1

  v2 = *(_OWORD *)((char *)this + 364);
  v3 = *(_OWORD *)((char *)this + 380);
  *(_OWORD *)&retstr->rotation.elt[2][2] = *(_OWORD *)((char *)this + 396);
  *(_OWORD *)&retstr->rotation.elt[1][1] = v3;
  *(_OWORD *)&retstr->rotation.elt[0][0] = v2;
  return retstr;
}


// Address: 0x1b96d10 | Name: _ZNK3RBX13RenderingTest16getTranslationUiEv
const RBX::Vector3 *__fastcall RBX::RenderingTest::getTranslationUi(const RBX::RenderingTest *this)
{
  return (const RBX::Vector3 *)((char *)this + 400);
}


// Address: 0x1b96d20 | Name: _ZN3RBX13RenderingTest16setTranslationUiERKN3G3D7Vector3E
void __fastcall RBX::RenderingTest::setTranslationUi(RBX::RenderingTest *this, const RBX::Vector3 *set)
{
  *(RBX::Vector3 *)((char *)this + 400) = *set;
}


// Address: 0x1b96d40 | Name: _ZNK3RBX13RenderingTest16getOrientationUiEv
RBX::Vector3 __fastcall RBX::RenderingTest::getOrientationUi(const RBX::RenderingTest *this)
{
  float rfZAngle; // [rsp+Ch] [rbp-Ch] BYREF
  unsigned int rfYAngle; // [rsp+10h] [rbp-8h] BYREF
  unsigned int rfXAngle; // [rsp+14h] [rbp-4h] BYREF
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  G3D::Matrix3::toEulerAnglesYXZ(
    (const G3D::Matrix3 *)((char *)this + 364),
    (float *)&rfYAngle,
    (float *)&rfXAngle,
    &rfZAngle);
  *(_QWORD *)&result.x = _mm_mul_ps(_mm_unpacklo_ps((__m128)rfXAngle, (__m128)rfYAngle), (__m128)xmmword_3E6DF0).m128_u64[0];
  result.z = rfZAngle * 57.295776;
  return result;
}


// Address: 0x1b96d90 | Name: _ZN3RBX13RenderingTest16setOrientationUiERKN3G3D7Vector3E
void __fastcall RBX::RenderingTest::setOrientationUi(RBX::RenderingTest *this, const RBX::Vector3 *set)
{
  __int128 v2; // xmm0
  G3D::Matrix3 v3; // [rsp+8h] [rbp-30h] BYREF

  G3D::Matrix3::fromEulerAnglesYXZ(&v3, set->y * 0.017453292, set->x * 0.017453292, 0.017453292 * set->z);
  *((_DWORD *)this + 99) = LODWORD(v3.elt[2][2]);
  v2 = *(_OWORD *)&v3.elt[0][0];
  *(_OWORD *)((char *)this + 380) = *(_OWORD *)&v3.elt[1][1];
  *(_OWORD *)((char *)this + 364) = v2;
}


// Address: 0x1b96df0 | Name: _ZNK3RBX13RenderingTest21getFieldOfViewDegreesEv
float __fastcall RBX::RenderingTest::getFieldOfViewDegrees(const RBX::RenderingTest *this)
{
  return (float)(*((float *)this + 103) * 180.0) / 3.1415927;
}


// Address: 0x1b96e30 | Name: _ZNK3RBX13RenderingTest19getComparisonMethodEv
RBX::RenderingTestComparisonMethod __fastcall RBX::RenderingTest::getComparisonMethod(const RBX::RenderingTest *this)
{
  return *((_DWORD *)this + 77);
}


// Address: 0x1b96e40 | Name: _ZN3RBX13RenderingTest19setComparisonMethodENS_29RenderingTestComparisonMethodE
void __fastcall RBX::RenderingTest::setComparisonMethod(
        RBX::RenderingTest *this,
        RBX::RenderingTestComparisonMethod method)
{
  *((_DWORD *)this + 77) = method;
}


// Address: 0x1b96e50 | Name: _ZNK3RBX13RenderingTest16getDiffThresholdEv
int __fastcall RBX::RenderingTest::getDiffThreshold(const RBX::RenderingTest *this)
{
  return *((_DWORD *)this + 75);
}


// Address: 0x1b96e60 | Name: _ZN3RBX13RenderingTest16setDiffThresholdEi
void __fastcall RBX::RenderingTest::setDiffThreshold(RBX::RenderingTest *this, int v)
{
  *((_DWORD *)this + 75) = v;
}


// Address: 0x1b96e70 | Name: _ZNK3RBX13RenderingTest16getPsnrThresholdEv
float __fastcall RBX::RenderingTest::getPsnrThreshold(const RBX::RenderingTest *this)
{
  return *((float *)this + 76);
}


// Address: 0x1b96e80 | Name: _ZN3RBX13RenderingTest16setPsnrThresholdEf
void __fastcall RBX::RenderingTest::setPsnrThreshold(RBX::RenderingTest *this, float a2, float v)
{
  *((float *)this + 76) = a2;
}


// Address: 0x1b96e90 | Name: _ZNK3RBX13RenderingTest15getQualityLevelEv
int __fastcall RBX::RenderingTest::getQualityLevel(const RBX::RenderingTest *this)
{
  return *((_DWORD *)this + 74);
}


// Address: 0x1b96ea0 | Name: _ZN3RBX13RenderingTest15setQualityLevelEi
void __fastcall RBX::RenderingTest::setQualityLevel(RBX::RenderingTest *this, int v)
{
  *((_DWORD *)this + 74) = v;
}


// Address: 0x1b96eb0 | Name: _ZNK3RBX13RenderingTest13getShouldSkipEv
bool __fastcall RBX::RenderingTest::getShouldSkip(const RBX::RenderingTest *this)
{
  return *((_BYTE *)this + 465);
}


// Address: 0x1b96ec0 | Name: _ZN3RBX13RenderingTest13setShouldSkipEb
void __fastcall RBX::RenderingTest::setShouldSkip(RBX::RenderingTest *this, bool value)
{
  *((_BYTE *)this + 465) = value;
}


// Address: 0x1b96ed0 | Name: _ZNK3RBX13RenderingTest14getDescriptionEv
const std::string *__fastcall RBX::RenderingTest::getDescription(const RBX::RenderingTest *this)
{
  return (const RBX::RenderingTest *)((char *)this + 312);
}


// Address: 0x1b96ee0 | Name: _ZN3RBX13RenderingTest14setDescriptionERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::RenderingTest::setDescription(RBX::RenderingTest *this, const std::string *value)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9

  std::string::operator=((soap *)((char *)this + 312), (int)value, v2, v3, v4, v5);
}


// Address: 0x1b96ef0 | Name: _ZNK3RBX13RenderingTest9getTicketEv
const std::string *__fastcall RBX::RenderingTest::getTicket(const RBX::RenderingTest *this)
{
  return (const RBX::RenderingTest *)((char *)this + 416);
}


// Address: 0x1b96f00 | Name: _ZN3RBX13RenderingTest9setTicketERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::RenderingTest::setTicket(RBX::RenderingTest *this, const std::string *value)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9

  std::string::operator=((soap *)((char *)this + 416), (int)value, v2, v3, v4, v5);
}


// Address: 0x1b96f10 | Name: _ZN3RBX13RenderingTest23renderdocTriggerCaptureEv
void __fastcall RBX::RenderingTest::renderdocTriggerCapture(RBX::RenderingTest *this)
{
  ;
}


// Address: 0x1b96f20 | Name: _ZN3RBX10Reflection8EnumDescINS_29RenderingTestComparisonMethodEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::RenderingTestComparisonMethod>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::RenderingTestComparisonMethod> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "RenderingTestComparisonMethod");
  *(_QWORD *)this = &off_29587A8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_29587E0, 2);
}


// Address: 0x1b96f70 | Name: _ZN3RBX13RenderingTestC2Ev
void __fastcall RBX::RenderingTest::RenderingTest(RBX::RenderingTest *this)
{
  RBX::Instance::Instance((RBX::Instance *)this, "RenderingTest");
  *(_QWORD *)this = &off_2959398;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *((_QWORD *)this + 17) = -1;
  *((_DWORD *)this + 36) = -1;
  *(_OWORD *)((char *)this + 152) = 0;
  *(_QWORD *)this = &off_2958810;
  *((_QWORD *)this + 16) = &off_2958960;
  *(_OWORD *)((char *)this + 168) = 0;
  *(_OWORD *)((char *)this + 188) = 0x3F800000u;
  *(_OWORD *)((char *)this + 204) = 0x3F800000u;
  *((_DWORD *)this + 55) = 1065353216;
  _mm_storel_ps((double *)this + 28, (__m128)0LL);
  *((_DWORD *)this + 58) = 0;
  *(_OWORD *)((char *)this + 236) = 0x3F800000u;
  *(_OWORD *)((char *)this + 252) = 0x3F800000u;
  *((_DWORD *)this + 67) = 1065353216;
  _mm_storel_ps((double *)this + 34, (__m128)0LL);
  *((_DWORD *)this + 70) = 0;
  *((_DWORD *)this + 72) = 0;
  *((_QWORD *)this + 37) = 0xA00000015LL;
  *((_DWORD *)this + 76) = 1112014848;
  *(_OWORD *)((char *)this + 340) = 0;
  *(_OWORD *)((char *)this + 324) = 0;
  *(_OWORD *)((char *)this + 308) = 0;
  *(_QWORD *)((char *)this + 356) = 0;
  *(_QWORD *)((char *)this + 364) = 1065353216;
  *(_OWORD *)((char *)this + 372) = xmmword_3E4990;
  *(_QWORD *)((char *)this + 388) = 0;
  *((_DWORD *)this + 99) = 1065353216;
  _mm_storel_ps((double *)this + 50, (__m128)0LL);
  *((_QWORD *)this + 51) = 0x3F9C61AB00000000LL;
  *((_OWORD *)this + 28) = 0;
  *((_OWORD *)this + 27) = 0;
  *((_OWORD *)this + 26) = 0;
  *((_WORD *)this + 232) = 0;
}


// Address: 0x1b97100 | Name: _ZN3RBX13RenderingTestD2Ev
void __fastcall RBX::RenderingTest::~RenderingTest(RBX::RenderingTest *this)
{
  __int64 v2; // r15
  __int64 v3; // rbx
  volatile signed __int32 *v4; // r12
  void *v5; // rdi

  *(_QWORD *)this = &off_2958810;
  *((_QWORD *)this + 16) = &off_2958960;
  v2 = *((_QWORD *)this + 55);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 56);
    if ( v3 == v2 )
    {
      v5 = (void *)*((_QWORD *)this + 55);
    }
    else
    {
      do
      {
        v4 = *(volatile signed __int32 **)(v3 - 8);
        if ( v4 )
        {
          if ( !_InterlockedSub(v4 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
            if ( !_InterlockedSub(v4 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
          }
        }
        v3 -= 16;
      }
      while ( v2 != v3 );
      v5 = (void *)*((_QWORD *)this + 55);
    }
    *((_QWORD *)this + 56) = v2;
    operator delete(v5);
  }
  if ( (*((_BYTE *)this + 416) & 1) != 0 )
    operator delete(*((void **)this + 54));
  if ( (*((_BYTE *)this + 336) & 1) != 0 )
    operator delete(*((void **)this + 44));
  if ( (*((_BYTE *)this + 312) & 1) != 0 )
    operator delete(*((void **)this + 41));
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 22);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 21);
  RBX::IAdornable::~IAdornable((RBX::IAdornable *)((char *)this + 128));
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x1b97220 | Name: _ZN3RBX13RenderingTestD0Ev
void __fastcall RBX::RenderingTest::~RenderingTest(RBX::RenderingTest *this)
{
  RBX::RenderingTest::~RenderingTest(this);
  operator delete(this);
}


// Address: 0x1b97240 | Name: _ZN3RBX13RenderingTest9saveSceneEv
void __fastcall RBX::RenderingTest::saveScene(RBX::RenderingTest *this)
{
  RBX::RenderingTest *v1; // rax
  RBX::RenderingTest *v2; // rbx
  boost::shared_ptr<RBX::Instance> *v3; // rax
  RBX::ChangeHistoryService *px; // rbx

  v1 = (RBX::RenderingTest *)*((_QWORD *)this + 11);
  if ( v1 )
  {
    do
    {
      v2 = v1;
      v1 = (RBX::RenderingTest *)*((_QWORD *)v1 + 11);
    }
    while ( v1 );
  }
  else
  {
    v2 = this;
  }
  Class_getDescriptorPtr(0);
  v3 = RBX::ServiceProvider::refByClass<RBX::ChangeHistoryService>(v2);
  px = (RBX::ChangeHistoryService *)v3->px;
  *((_BYTE *)this + 464) = BYTE1(v3->px[1].onDemandPtr.px);
  RBX::ChangeHistoryService::setEnabled(px, 1);
  RBX::ChangeHistoryService::resetBaseWaypoint(px);
}


// Address: 0x1b972a0 | Name: _ZN3RBX13RenderingTest12restoreSceneEv
void __fastcall RBX::RenderingTest::restoreScene(RBX::RenderingTest *this)
{
  RBX::RenderingTest *v1; // rax
  RBX::RenderingTest *v2; // rbx
  RBX::ChangeHistoryService *px; // r15
  __int64 v4; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  bool UnplayWaypoint; // bl
  __int128 v7; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  if ( this )
  {
    v1 = (RBX::RenderingTest *)*((_QWORD *)this + 11);
    if ( v1 )
    {
      do
      {
        v2 = v1;
        v1 = (RBX::RenderingTest *)*((_QWORD *)v1 + 11);
      }
      while ( v1 );
    }
    else
    {
      v2 = this;
    }
    v4 = *((_QWORD *)v2 + 3);
    px = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      px = (RBX::ChangeHistoryService *)RBX::ServiceProvider::refByClass<RBX::ChangeHistoryService>(v2)->px;
  }
  else
  {
    px = 0;
  }
  RBX::ChangeHistoryService::runtimeUndoBehavior = Hybrid;
  RBX::ChangeHistoryService::requestWaypoint(px, "rendering_test");
  v7 = 0;
  ptr = 0;
  UnplayWaypoint = RBX::ChangeHistoryService::getUnplayWaypoint(px, (std::string *)&v7, 0);
  if ( (v7 & 1) != 0 )
    operator delete(ptr);
  if ( UnplayWaypoint )
    RBX::ChangeHistoryService::unplayLua(px);
  RBX::ChangeHistoryService::setEnabled(px, *((_BYTE *)this + 464));
}


// Address: 0x1b973a0 | Name: _ZN3RBX13RenderingTest11stopScriptsEv
void __fastcall RBX::RenderingTest::stopScripts(RBX::RenderingTest *this)
{
  RBX::RenderingTest *v2; // rax
  RBX::RenderingTest *v3; // rbx
  __int64 v4; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned __int64 v6; // rdx
  boost::shared_ptr<RBX::Instance>::element_type *px; // r12
  __int64 *v8; // rbx
  __int64 *v9; // r13
  __int64 v10; // rax
  __int64 v11; // rdi
  __int64 *i; // r12
  volatile signed __int32 *v13; // r15
  std::runtime_error *exception; // r14
  __int64 v15; // [rsp+0h] [rbp-38h] BYREF
  __int64 v16; // [rsp+8h] [rbp-30h]

  if ( *((_QWORD *)this + 55) != *((_QWORD *)this + 56) )
  {
    RBX::DataModel::get((RBX::Instance *)this);
    v2 = (RBX::RenderingTest *)*((_QWORD *)this + 11);
    if ( v2 )
    {
      do
      {
        v3 = v2;
        v2 = (RBX::RenderingTest *)*((_QWORD *)v2 + 11);
      }
      while ( v2 );
    }
    else
    {
      v3 = this;
    }
    v4 = *((_QWORD *)v3 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( !v3
      || *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)
      || (px = RBX::ServiceProvider::refByClass<RBX::ScriptContext>(v3)->px) == 0 )
    {
      exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(exception, "Can't find ScriptContext");
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v8 = (__int64 *)*((_QWORD *)this + 55);
    v9 = (__int64 *)*((_QWORD *)this + 56);
    if ( v8 != v9 )
    {
      do
      {
        v15 = *v8;
        v10 = v8[1];
        v16 = v10;
        if ( v10 )
          _InterlockedAdd((volatile signed __int32 *)(v10 + 12), 1u);
        RBX::ScriptContext::removeScript(
          (RBX::ScriptContext *)px,
          (boost::weak_ptr<RBX::BaseScript>)__PAIR128__(v6, &v15));
        v11 = v16;
        if ( v16 && !_InterlockedSub((volatile signed __int32 *)(v16 + 12), 1u) )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
        v8 += 2;
      }
      while ( v8 != v9 );
      v8 = (__int64 *)*((_QWORD *)this + 55);
      for ( i = (__int64 *)*((_QWORD *)this + 56); v8 != i; i -= 2 )
      {
        v13 = (volatile signed __int32 *)*(i - 1);
        if ( v13 && !_InterlockedSub(v13 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
          if ( !_InterlockedSub(v13 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
        }
      }
    }
    *((_QWORD *)this + 56) = v8;
  }
}


// Address: 0x1b97590 | Name: _ZN3RBX13RenderingTest3runEv
void __fastcall RBX::RenderingTest::run(RBX::RenderingTest *this)
{
  RBX::RenderingTest *v2; // rax
  RBX::RenderingTest *v3; // rbp
  boost::shared_ptr<RBX::Instance> *v4; // rax
  RBX::ChangeHistoryService *px; // rbp
  __int64 v6; // rax
  __int64 v7; // rax
  RBX::RenderingTest::Result v8; // ecx
  boost::detail::sp_counted_base *pi; // rbx
  RBX::RenderingTest *v10; // rax
  RBX::RenderingTest *v11; // rbp
  __int64 v12; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::ScriptContext *v14; // rax
  RBX::ScriptContext *v15; // r13
  __int64 *v16; // r14
  volatile signed __int32 *v17; // rax
  __int64 v18; // r12
  __int64 i; // rbx
  volatile signed __int32 *v20; // rbp
  RBX::ScriptContext *v21; // rbx
  __int64 v22; // r12
  __int64 v23; // r13
  const void *v24; // rdi
  volatile signed __int32 *v25; // rbp
  void *v26; // rax
  _QWORD *v27; // rcx
  int64_t assetId; // rax
  volatile signed __int32 *v29; // r14
  __int64 v30; // r14
  __int64 v31; // r13
  boost::detail::sp_counted_base *v32; // rax
  boost::detail::sp_counted_base *v33; // rdi
  std::runtime_error *exception; // rbp
  boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::RenderingTest>,boost::_bi::list1<boost::_bi::value<RBX::RenderingTest *> > > f; // [rsp+0h] [rbp-1F8h]
  boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::RenderingTest>,boost::_bi::list1<boost::_bi::value<RBX::RenderingTest *> > > fa; // [rsp+0h] [rbp-1F8h]
  volatile signed __int32 *v37; // [rsp+20h] [rbp-1D8h]
  _BYTE v38[16]; // [rsp+28h] [rbp-1D0h] BYREF
  void *v39; // [rsp+38h] [rbp-1C0h]
  RBX::ScriptContext::ScriptStartOptions __x; // [rsp+40h] [rbp-1B8h] BYREF
  boost::weak_ptr<RBX::BaseScript> v41; // [rsp+C0h] [rbp-138h] BYREF
  std::vector<boost::shared_ptr<RBX::Script>> *v42[2]; // [rsp+D0h] [rbp-128h]
  RBX::ScriptContext::ScriptStartOptions v43; // [rsp+E0h] [rbp-118h] BYREF
  boost::shared_ptr<RBX::RenderingTest> args; // [rsp+160h] [rbp-98h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf4<void,RBX::RenderingTest,const char *,const char *,boost::shared_ptr<RBX::LuaSourceContainer>,int>,boost::_bi::list5<boost::_bi::value<RBX::RenderingTest *>,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::arg<4> > > v45; // [rsp+170h] [rbp-88h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::RenderingTest>,boost::_bi::list1<boost::_bi::value<RBX::RenderingTest *> > > v46; // [rsp+190h] [rbp-68h] BYREF
  boost::_mfi::mf4<void,RBX::RenderingTest,const char *,const char *,boost::shared_ptr<RBX::LuaSourceContainer>,int> v47; // [rsp+1B0h] [rbp-48h]

  RBX::DataModel::get((RBX::Instance *)this);
  v2 = (RBX::RenderingTest *)*((_QWORD *)this + 11);
  if ( v2 )
  {
    do
    {
      v3 = v2;
      v2 = (RBX::RenderingTest *)*((_QWORD *)v2 + 11);
    }
    while ( v2 );
  }
  else
  {
    v3 = this;
  }
  Class_getDescriptorPtr(0);
  v4 = RBX::ServiceProvider::refByClass<RBX::ChangeHistoryService>(v3);
  px = (RBX::ChangeHistoryService *)v4->px;
  *((_BYTE *)this + 464) = BYTE1(v4->px[1].onDemandPtr.px);
  RBX::ChangeHistoryService::setEnabled(px, 1);
  RBX::ChangeHistoryService::resetBaseWaypoint(px);
  std::operator+<char>(v38, "Run rendering test : '", *((_QWORD *)this + 8));
  v6 = std::string::append(v38, "'");
  __x.continuations.successHandler.vtable = *(boost::detail::function::vtable_base **)(v6 + 16);
  __x.identity = (RBX::Security::Identity)_mm_loadu_si128((const __m128i *)v6);
  *(_OWORD *)v6 = 0;
  *(_QWORD *)(v6 + 16) = 0;
  RBX::StandardOut::print(MESSAGE_INFO, (const std::string *)&__x, RBX::StudioGameStateType::NumStudioGameStateTypes);
  if ( (__x.identity.type & 1) == 0 )
  {
    if ( (v38[0] & 1) == 0 )
      goto LABEL_7;
LABEL_17:
    operator delete(v39);
    if ( *((_BYTE *)this + 465) )
      goto LABEL_8;
    goto LABEL_18;
  }
  operator delete(__x.continuations.successHandler.vtable);
  if ( (v38[0] & 1) != 0 )
    goto LABEL_17;
LABEL_7:
  if ( *((_BYTE *)this + 465) )
  {
LABEL_8:
    std::operator+<char>(v38, "Rendering test '", *((_QWORD *)this + 8));
    v7 = std::string::append(v38, "' skipped. ShouldSkip is enabled.");
    __x.continuations.successHandler.vtable = *(boost::detail::function::vtable_base **)(v7 + 16);
    __x.identity = (RBX::Security::Identity)_mm_loadu_si128((const __m128i *)v7);
    *(_OWORD *)v7 = 0;
    *(_QWORD *)(v7 + 16) = 0;
    RBX::StandardOut::print(
      MESSAGE_WARNING,
      (const std::string *)&__x,
      RBX::StudioGameStateType::NumStudioGameStateTypes);
    if ( (__x.identity.type & 1) != 0 )
      operator delete(__x.continuations.successHandler.vtable);
    if ( (v38[0] & 1) != 0 )
      operator delete(v39);
    *((_DWORD *)this + 90) = 4;
    RBX::shared_from<RBX::RenderingTest>(this);
    rbx::signal<void ()(boost::shared_ptr<RBX::RenderingTest>,RBX::RenderingTest::Result)>::operator()(
      (rbx::signal<void (boost::shared_ptr<RBX::RenderingTest>,RBX::RenderingTest::Result)> *)this + 21,
      (boost::shared_ptr<RBX::RenderingTest>)__PAIR128__(*((unsigned int *)this + 90), &args),
      v8);
    pi = args.pn.pi_;
    if ( args.pn.pi_ && !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
    return;
  }
LABEL_18:
  v10 = (RBX::RenderingTest *)*((_QWORD *)this + 11);
  if ( v10 )
  {
    do
    {
      v11 = v10;
      v10 = (RBX::RenderingTest *)*((_QWORD *)v10 + 11);
    }
    while ( v10 );
  }
  else
  {
    v11 = this;
  }
  v12 = *((_QWORD *)v11 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( !v11
    || *(unsigned __int16 *)(v12 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)
    || (v14 = RBX::ServiceProvider::create<RBX::ScriptContext>(v11)) == 0 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Unable to start test script");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v15 = v14;
  v16 = (__int64 *)*((_QWORD *)this + 9);
  v17 = (volatile signed __int32 *)*((_QWORD *)this + 10);
  if ( v17 )
    _InterlockedAdd(v17 + 2, 1u);
  v37 = v17;
  *((_DWORD *)this + 72) = 0;
  v18 = *((_QWORD *)this + 55);
  for ( i = *((_QWORD *)this + 56); v18 != i; i -= 16 )
  {
    v20 = *(volatile signed __int32 **)(i - 8);
    if ( v20 )
    {
      if ( !_InterlockedSub(v20 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
        if ( !_InterlockedSub(v20 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
      }
    }
  }
  *((_QWORD *)this + 56) = v18;
  RBX::RenderingTest::setupCamera(this);
  v21 = v15;
  if ( v16 )
  {
    v22 = *v16;
    v23 = v16[1];
    if ( *v16 != v23 )
    {
      v42[0] = (RBX::RenderingTest *)((char *)this + 440);
      do
      {
        v24 = *(const void **)v22;
        v25 = *(volatile signed __int32 **)(v22 + 8);
        if ( v25 )
          _InterlockedAdd(v25 + 2, 1u);
        if ( v24
          && (v26 = __dynamic_cast(
                      v24,
                      (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                      (const struct __class_type_info *)&`typeinfo for'RBX::Script,
                      0)) != 0 )
        {
          *(_QWORD *)&__x.identity.type = v26;
          __x.identity.assetId = (int64_t)v25;
          if ( v25 )
            _InterlockedAdd(v25 + 2, 1u);
          ++*((_DWORD *)this + 72);
          v27 = (_QWORD *)*((_QWORD *)this + 56);
          if ( v27 == *((_QWORD **)this + 57) )
          {
            std::vector<boost::shared_ptr<RBX::Script>>::__push_back_slow_path<boost::shared_ptr<RBX::Script> const&>(
              v42[0],
              (const boost::shared_ptr<RBX::Script> *)&__x);
          }
          else
          {
            *v27 = v26;
            assetId = __x.identity.assetId;
            v27[1] = __x.identity.assetId;
            if ( assetId )
            {
              _InterlockedAdd((volatile signed __int32 *)(assetId + 8), 1u);
              v27 = (_QWORD *)*((_QWORD *)this + 56);
            }
            *((_QWORD *)this + 56) = v27 + 2;
          }
        }
        else
        {
          __x.identity = 0;
        }
        v29 = (volatile signed __int32 *)__x.identity.assetId;
        if ( __x.identity.assetId )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(__x.identity.assetId + 8), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 16LL))(v29);
            if ( !_InterlockedSub(v29 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
          }
        }
        if ( v25 )
        {
          if ( !_InterlockedSub(v25 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
            if ( !_InterlockedSub(v25 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
          }
        }
        v22 += 16;
      }
      while ( v22 != v23 );
    }
  }
  if ( *((_DWORD *)this + 72) )
  {
    v30 = *((_QWORD *)this + 55);
    v31 = *((_QWORD *)this + 56);
    if ( v30 != v31 )
    {
      *(_OWORD *)v42 = (unsigned __int64)RBX::RenderingTest::onScriptEnded;
      v47 = (boost::_mfi::mf4<void,RBX::RenderingTest,const char *,const char *,boost::shared_ptr<RBX::LuaSourceContainer>,int>)(unsigned __int64)RBX::RenderingTest::onScriptFailed;
      do
      {
        RBX::Security::Identity::Identity(&__x.identity, RBX::Security::Identities::GameScript_, 0);
        __x.continuations.successHandler.vtable = 0;
        __x.continuations.errorHandler.vtable = 0;
        __x.filter.vtable = 0;
        __x.useModkey = 0;
        v46.f_ = *(boost::_mfi::mf0<void,RBX::RenderingTest> *)v42;
        v46.l_.a1_.t_ = this;
        f.l_.a1_.t_ = this;
        f.f_ = (boost::_mfi::mf0<void,RBX::RenderingTest>)_mm_load_si128((const __m128i *)&v46);
        boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>::operator=<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::RenderingTest>,boost::_bi::list1<boost::_bi::value<RBX::RenderingTest*>>>>(
          &__x.continuations.successHandler,
          f);
        v45.f_ = v47;
        v45.l_.a1_.t_ = this;
        fa.l_.a1_.t_ = this;
        fa.f_ = (boost::_mfi::mf0<void,RBX::RenderingTest>)_mm_load_si128((const __m128i *)&v45);
        boost::function<void ()(char const*,char const*,boost::shared_ptr<RBX::LuaSourceContainer>,int)>::operator=<boost::_bi::bind_t<void,boost::_mfi::mf4<void,RBX::RenderingTest,char const*,char const*,boost::shared_ptr<RBX::LuaSourceContainer>,int>,boost::_bi::list5<boost::_bi::value<RBX::RenderingTest*>,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::arg<4>>>>(
          &__x.continuations.errorHandler,
          (boost::_bi::bind_t<void,boost::_mfi::mf4<void,RBX::RenderingTest,const char *,const char *,boost::shared_ptr<RBX::LuaSourceContainer>,int>,boost::_bi::list5<boost::_bi::value<RBX::RenderingTest *>,boost::arg<1>,boost::arg<2>,boost::arg<3>,boost::arg<4> > >)fa);
        v41.px = *(boost::weak_ptr<RBX::BaseScript>::element_type **)v30;
        v32 = *(boost::detail::sp_counted_base **)(v30 + 8);
        v41.pn.pi_ = v32;
        if ( v32 )
          _InterlockedAdd(&v32->weak_count_, 1u);
        v43.identity = (RBX::Security::Identity)_mm_loadu_si128((const __m128i *)&__x);
        v43.continuations.successHandler.vtable = 0;
        if ( __x.continuations.successHandler.vtable )
        {
          v43.continuations.successHandler.vtable = __x.continuations.successHandler.vtable;
          if ( ((__int64)__x.continuations.successHandler.vtable & 1) != 0 )
          {
            v43.continuations.successHandler.functor.bound_memfunc_ptr.obj_ptr = __x.continuations.successHandler.functor.bound_memfunc_ptr.obj_ptr;
            *(__m128i *)&v43.continuations.successHandler.functor.obj_ptr = _mm_loadu_si128((const __m128i *)&__x.continuations.successHandler.functor);
          }
          else
          {
            (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)__x.continuations.successHandler.vtable & 0xFFFFFFFFFFFFFFFELL))(
              &__x.continuations.successHandler.functor,
              &v43.continuations.successHandler.functor,
              0);
          }
        }
        v43.continuations.errorHandler.vtable = 0;
        if ( __x.continuations.errorHandler.vtable )
        {
          v43.continuations.errorHandler.vtable = __x.continuations.errorHandler.vtable;
          if ( ((__int64)__x.continuations.errorHandler.vtable & 1) != 0 )
          {
            v43.continuations.errorHandler.functor.bound_memfunc_ptr.obj_ptr = __x.continuations.errorHandler.functor.bound_memfunc_ptr.obj_ptr;
            *(__m128i *)&v43.continuations.errorHandler.functor.obj_ptr = _mm_loadu_si128((const __m128i *)&__x.continuations.errorHandler.functor);
          }
          else
          {
            (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)__x.continuations.errorHandler.vtable & 0xFFFFFFFFFFFFFFFELL))(
              &__x.continuations.errorHandler.functor,
              &v43.continuations.errorHandler.functor,
              0);
          }
        }
        v43.filter.vtable = 0;
        if ( __x.filter.vtable )
        {
          v43.filter.vtable = __x.filter.vtable;
          if ( ((__int64)__x.filter.vtable & 1) != 0 )
          {
            v43.filter.functor.bound_memfunc_ptr.obj_ptr = __x.filter.functor.bound_memfunc_ptr.obj_ptr;
            *(__m128i *)&v43.filter.functor.obj_ptr = _mm_loadu_si128((const __m128i *)&__x.filter.functor);
          }
          else
          {
            (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)__x.filter.vtable & 0xFFFFFFFFFFFFFFFELL))(
              &__x.filter.functor,
              &v43.filter.functor,
              0);
          }
        }
        v43.useModkey = __x.useModkey;
        RBX::ScriptContext::addScript(v21, (boost::weak_ptr<RBX::BaseScript>)__PAIR128__(&v43, &v41));
        RBX::ScriptContext::ScriptStartOptions::~ScriptStartOptions(&v43);
        v33 = v41.pn.pi_;
        if ( v41.pn.pi_ && !_InterlockedSub(&v41.pn.pi_->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v33->_vptr$sp_counted_base + 3))(v33);
        RBX::ScriptContext::ScriptStartOptions::~ScriptStartOptions(&__x);
        v30 += 16;
      }
      while ( v30 != v31 );
    }
  }
  else
  {
    RBX::RenderingTest::testScriptFinished(this);
  }
  if ( v37 )
  {
    if ( !_InterlockedSub(v37 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 16LL))(v37);
      if ( !_InterlockedSub(v37 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 24LL))(v37);
    }
  }
}


// Address: 0x1b97ff0 | Name: _ZN3RBX13RenderingTest7messageERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::RenderingTest::message(const std::string *msg)
{
  RBX::StandardOut::print(MESSAGE_INFO, msg, RBX::StudioGameStateType::NumStudioGameStateTypes);
}


// Address: 0x1b98010 | Name: _ZN3RBX13RenderingTest4warnERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::RenderingTest::warn(const std::string *msg)
{
  RBX::StandardOut::print(MESSAGE_WARNING, msg, RBX::StudioGameStateType::NumStudioGameStateTypes);
}


// Address: 0x1b98030 | Name: _ZN3RBX13RenderingTest11setupCameraEv
void __fastcall RBX::RenderingTest::setupCamera(RBX::RenderingTest *this)
{
  RBX::DataModel *v1; // rax
  __int64 v2; // r14
  __int128 v3; // xmm0
  __int128 v4; // xmm0
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __m128 v7; // xmm0
  __m128 v8; // xmm2
  RBX::CoordinateFrame v9; // [rsp+0h] [rbp-78h] BYREF
  RBX::CoordinateFrame v10; // [rsp+30h] [rbp-48h] BYREF
  G3D::Vector3 v11; // 0:kr00_12.12

  v1 = RBX::DataModel::get((RBX::Instance *)this);
  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v1 + 99) + 392LL))(*((_QWORD *)v1 + 99));
  *((_DWORD *)this + 46) = *(_DWORD *)(v2 + 492);
  *((_DWORD *)this + 55) = *(_DWORD *)(v2 + 252);
  v3 = *(_OWORD *)(v2 + 220);
  *(_OWORD *)((char *)this + 204) = *(_OWORD *)(v2 + 236);
  *(_OWORD *)((char *)this + 188) = v3;
  *((_DWORD *)this + 58) = *(_DWORD *)(v2 + 264);
  *((_QWORD *)this + 28) = *(_QWORD *)(v2 + 256);
  *((_DWORD *)this + 67) = *(_DWORD *)(v2 + 204);
  v4 = *(_OWORD *)(v2 + 172);
  *(_OWORD *)((char *)this + 252) = *(_OWORD *)(v2 + 188);
  *(_OWORD *)((char *)this + 236) = v4;
  *((_QWORD *)this + 34) = *(_QWORD *)(v2 + 208);
  *((_DWORD *)this + 70) = *(_DWORD *)(v2 + 216);
  *((float *)this + 71) = RBX::Camera::getFieldOfViewDegrees((const RBX::Camera *)v2);
  v5 = *(_OWORD *)((char *)this + 364);
  v6 = *(_OWORD *)((char *)this + 380);
  *(_OWORD *)&v10.rotation.elt[2][2] = *(_OWORD *)((char *)this + 396);
  *(_OWORD *)&v10.rotation.elt[1][1] = v6;
  *(_OWORD *)&v10.rotation.elt[0][0] = v5;
  v7 = (__m128)0x3F800000u;
  *(_OWORD *)&v9.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&v9.rotation.elt[1][1] = 0x3F800000u;
  v9.rotation.elt[2][2] = 1.0;
  v11 = G3D::Matrix3::column(&v10.rotation, 2);
  v7.m128_i32[0] = LODWORD(v11.x);
  v7.m128_i32[1] = LODWORD(v11.y);
  v8 = _mm_sub_ps((__m128)*(unsigned __int64 *)&v10.translation.x, v7);
  v7.m128_f32[0] = v10.translation.z - v11.z;
  _mm_storel_ps((double *)&v9.translation.x, v8);
  LODWORD(v9.translation.z) = v7.m128_i32[0];
  RBX::Camera::setCameraType((RBX::Camera *)v2, RBX::Camera::CameraType::SCRIPTABLE_CAMERA);
  RBX::Camera::setCameraCoordinateFrame((RBX::Camera *)v2, &v10);
  RBX::Camera::setCameraFocus((RBX::Camera *)v2, &v9);
  RBX::Camera::setFieldOfViewDegrees((RBX::Camera *)v2, (float)(*((float *)this + 103) * 180.0) / 3.1415927, v11.z);
}


// Address: 0x1b981c0 | Name: _ZN3RBX13RenderingTest18testScriptFinishedEv
void __fastcall RBX::RenderingTest::testScriptFinished(RBX::RenderingTest *this)
{
  boost::shared_ptr<RBX::RenderingTest> v1; // rax
  boost::detail::sp_counted_base *pi; // rbx
  RBX::RenderingTest *v3; // rax
  RBX::RenderingTest *v4; // rbx
  __int64 v5; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::TimerService *px; // rbx
  boost::shared_ptr<RBX::RenderingTest> v8; // rdx
  boost::detail::function::function_buffer *p_functor; // rsi
  void (__fastcall *v10)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v11; // rbx
  volatile signed __int32 *v12; // rbx
  std::runtime_error *exception; // rbx
  boost::function0<void>_0 v14; // [rsp+0h] [rbp-78h] BYREF
  char a1; // [rsp+20h] [rbp-58h] BYREF
  volatile signed __int32 *v16; // [rsp+28h] [rbp-50h]
  boost::shared_ptr<RBX::RenderingTest> args; // [rsp+30h] [rbp-48h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::RenderingTest>,boost::_bi::list1<boost::_bi::value<boost::shared_ptr<RBX::RenderingTest> > > > v18; // [rsp+40h] [rbp-38h] BYREF

  v1 = RBX::shared_from<RBX::RenderingTest>(this);
  rbx::signal<void ()(boost::shared_ptr<RBX::RenderingTest>)>::operator()(
    (rbx::signal<void (boost::shared_ptr<RBX::RenderingTest>)> *)this + 22,
    (boost::shared_ptr<RBX::RenderingTest>)__PAIR128__((unsigned __int64)v1.pn.pi_, &args));
  pi = args.pn.pi_;
  if ( args.pn.pi_ )
  {
    if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  if ( !this )
    goto LABEL_26;
  v3 = (RBX::RenderingTest *)*((_QWORD *)this + 11);
  if ( v3 )
  {
    do
    {
      v4 = v3;
      v3 = (RBX::RenderingTest *)*((_QWORD *)v3 + 11);
    }
    while ( v3 );
  }
  else
  {
    v4 = this;
  }
  v5 = *((_QWORD *)v4 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v5 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)
    || (px = (RBX::TimerService *)RBX::ServiceProvider::refByClass<RBX::TimerService>(v4)->px) == 0 )
  {
LABEL_26:
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Unable to get TimerService");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  RBX::shared_from<RBX::RenderingTest>(this);
  v8.px = 0;
  v8.pn.pi_ = (boost::detail::sp_counted_base *)&a1;
  boost::bind<void,RBX::RenderingTest,boost::shared_ptr<RBX::RenderingTest>>(
    &v18,
    RBX::RenderingTest::onResultsTimeout,
    v8);
  boost::function0<void>::function0<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::RenderingTest>,boost::_bi::list1<boost::_bi::value<boost::shared_ptr<RBX::RenderingTest>>>>>(
    &v14,
    (boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::RenderingTest>,boost::_bi::list1<boost::_bi::value<boost::shared_ptr<RBX::RenderingTest> > > >)v14,
    (boost::enable_if_c<true,int>::type)&v18);
  p_functor = (boost::detail::function::function_buffer *)&v14;
  *((_DWORD *)this + 73) = RBX::TimerService::delay(px, v14, 10.0);
  if ( v14.vtable )
  {
    if ( ((__int64)v14.vtable & 1) == 0 )
    {
      v10 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v14.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v10 )
      {
        p_functor = &v14.functor;
        v10(&v14.functor, &v14.functor, 2);
      }
    }
    v14.vtable = 0;
  }
  v11 = v18.l_.a1_.t_.pn.pi_;
  if ( v18.l_.a1_.t_.pn.pi_ )
  {
    if ( !_InterlockedSub(&v18.l_.a1_.t_.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::detail::function::function_buffer *))v11->_vptr$sp_counted_base
       + 2))(
        v11,
        p_functor);
      if ( !_InterlockedSub(&v11->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
    }
  }
  v12 = v16;
  if ( v16 && !_InterlockedSub(v16 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::function::function_buffer *))(*(_QWORD *)v12 + 16LL))(
      v12,
      p_functor);
    if ( !_InterlockedSub(v12 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
  }
}


// Address: 0x1b984c0 | Name: _ZN3RBX13RenderingTest13onScriptEndedEv
void __fastcall RBX::RenderingTest::onScriptEnded(RBX::RenderingTest *this)
{
  if ( (*((_DWORD *)this + 72))-- == 1 )
    RBX::RenderingTest::testScriptFinished(this);
}


// Address: 0x1b984d0 | Name: _ZN3RBX13RenderingTest14onScriptFailedEPKcS2_N5boost10shared_ptrINS_18LuaSourceContainerEEEi
void __fastcall RBX::RenderingTest::onScriptFailed(
        RBX::RenderingTest *this,
        const char *message,
        const char *callStack,
        boost::shared_ptr<RBX::LuaSourceContainer> source,
        int line)
{
  if ( (*((_DWORD *)this + 72))-- == 1 )
    RBX::RenderingTest::testScriptFinished(this);
}


// Address: 0x1b984e0 | Name: _ZN3RBX13RenderingTest27getRenderingTestFramesCountEv
int __cdecl RBX::RenderingTest::getRenderingTestFramesCount()
{
  return 60;
}


// Address: 0x1b984f0 | Name: _ZN3RBX13RenderingTest5errorERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::RenderingTest::error(const std::string *msg)
{
  RBX::StandardOut::print(MESSAGE_ERROR, msg, RBX::StudioGameStateType::NumStudioGameStateTypes);
}


// Address: 0x1b98510 | Name: _ZN3RBX13RenderingTest16onResultsTimeoutEv
void __fastcall RBX::RenderingTest::onResultsTimeout(RBX::RenderingTest *this)
{
  float v1; // xmm1_4
  RBX::DataModel *v2; // rax
  RBX::Camera *v3; // r14
  RBX::RenderingTest::Result v4; // ecx
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::RenderingTest> args; // [rsp+8h] [rbp-20h] BYREF

  RBX::RenderingTest::stopScripts(this);
  v2 = RBX::DataModel::get((RBX::Instance *)this);
  v3 = (RBX::Camera *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v2 + 99) + 392LL))(*((_QWORD *)v2 + 99));
  RBX::Camera::setCameraType(v3, *((RBX::Camera::CameraType *)this + 46));
  RBX::Camera::setCameraCoordinateFrame(v3, (const RBX::CoordinateFrame *)((char *)this + 236));
  RBX::Camera::setCameraFocus(v3, (const RBX::CoordinateFrame *)((char *)this + 188));
  RBX::Camera::setFieldOfViewDegrees(v3, *((float *)this + 71), v1);
  RBX::RenderingTest::restoreScene(this);
  *((_DWORD *)this + 90) = 0;
  RBX::shared_from<RBX::RenderingTest>(this);
  rbx::signal<void ()(boost::shared_ptr<RBX::RenderingTest>,RBX::RenderingTest::Result)>::operator()(
    (rbx::signal<void (boost::shared_ptr<RBX::RenderingTest>,RBX::RenderingTest::Result)> *)this + 21,
    (boost::shared_ptr<RBX::RenderingTest>)__PAIR128__(*((unsigned int *)this + 90), &args),
    v4);
  pi = args.pn.pi_;
  if ( args.pn.pi_ && !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1b98630 | Name: _ZN3RBX13RenderingTest13restoreCameraEv
void __fastcall RBX::RenderingTest::restoreCamera(RBX::RenderingTest *this)
{
  float v1; // xmm1_4
  RBX::DataModel *v2; // rax
  RBX::Camera *v3; // rbx

  v2 = RBX::DataModel::get((RBX::Instance *)this);
  v3 = (RBX::Camera *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v2 + 99) + 392LL))(*((_QWORD *)v2 + 99));
  RBX::Camera::setCameraType(v3, *((RBX::Camera::CameraType *)this + 46));
  RBX::Camera::setCameraCoordinateFrame(v3, (const RBX::CoordinateFrame *)((char *)this + 236));
  RBX::Camera::setCameraFocus(v3, (const RBX::CoordinateFrame *)((char *)this + 188));
  RBX::Camera::setFieldOfViewDegrees(v3, *((float *)this + 71), v1);
}


// Address: 0x1b986a0 | Name: _ZN3RBX13RenderingTest13submitPayloadERKNS0_7PayloadE
void __fastcall RBX::RenderingTest::submitPayload(RBX::RenderingTest *this, const RBX::RenderingTest::Payload *payload)
{
  ;
}


// Address: 0x1b986b0 | Name: _ZNK3RBX13RenderingTest19shouldRender3dAdornEv
bool __fastcall RBX::RenderingTest::shouldRender3dAdorn(const RBX::RenderingTest *this)
{
  return 1;
}


// Address: 0x1b986c0 | Name: _ZThn128_NK3RBX13RenderingTest19shouldRender3dAdornEv
void __fastcall `non-virtual thunk to'RBX::RenderingTest::shouldRender3dAdorn(const RBX::RenderingTest *this)
{
  ;
}


// Address: 0x1b986d0 | Name: _ZN3RBX13RenderingTest7setNameERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::RenderingTest::setName(RBX::RenderingTest *this, const std::string *value)
{
  _BYTE v2[16]; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  std::string::basic_string(v2, value);
  RBX::Instance::setName((RBX::Instance *)this, (const std::string *)v2);
  if ( (v2[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1b98730 | Name: _ZN3RBX13RenderingTest13render3dAdornEPNS_5AdornE
void __fastcall RBX::RenderingTest::render3dAdorn(RBX::RenderingTest *this, RBX::Adorn *adorn)
{
  __m128 v2; // xmm0
  RBX::RenderingTest *v3; // rax
  RBX::RenderingTest *v4; // rbp
  boost::shared_ptr<RBX::Instance>::element_type *px; // r15
  __int64 v6; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v8; // rax
  int (**v9)(void); // rbx
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v10; // rbp
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v11; // r15
  volatile signed __int32 *v12; // rbp
  RBX::DataModel *v13; // rax
  const RBX::Camera *v14; // rbp
  int v15; // ebx
  __m128 v16; // xmm0
  __m128 v17; // xmm0
  __int128 v18; // xmm1
  __m128 v19; // xmm0
  __int128 v20; // xmm1
  __m128 v21; // xmm0
  __int128 v22; // xmm1
  __m128 v23; // xmm0
  float v24; // xmm2_4
  __m128 v25; // xmm1
  __m128 v26; // xmm10
  float v27; // xmm11_4
  __m128 v28; // xmm13
  __m128 v29; // xmm0
  __m128 v30; // xmm12
  __m128 v31; // xmm5
  __m128 v32; // xmm15
  float v33; // xmm3_4
  __m128 v34; // xmm6
  __m128 v35; // xmm1
  float v36; // xmm8_4
  float v37; // xmm14_4
  float v38; // xmm7_4
  float v39; // xmm4_4
  float v40; // xmm9_4
  float v41; // xmm2_4
  __m128 v42; // xmm10
  float v43; // xmm7_4
  __m128 v44; // xmm1
  __m128 v45; // xmm7
  __m128 v46; // xmm8
  __m128 v47; // xmm0
  __m128 v48; // xmm1
  float v49; // xmm2_4
  __m128 v50; // xmm7
  __int128 v51; // xmm0
  __int128 v52; // xmm1
  __int128 v53; // xmm0
  __int128 v54; // xmm1
  __int128 v55; // xmm0
  __int128 v56; // xmm1
  __int128 v57; // xmm0
  __int128 v58; // xmm1
  float v59; // [rsp+Ch] [rbp-23Ch]
  _BYTE v60[48]; // [rsp+10h] [rbp-238h] BYREF
  _BYTE v61[48]; // [rsp+40h] [rbp-208h] BYREF
  _BYTE rkMatrix[48]; // [rsp+70h] [rbp-1D8h] BYREF
  float x; // [rsp+A0h] [rbp-1A8h]
  float v64; // [rsp+A4h] [rbp-1A4h]
  float z; // [rsp+A8h] [rbp-1A0h]
  float v66; // [rsp+ACh] [rbp-19Ch]
  _BYTE v67[48]; // [rsp+B0h] [rbp-198h] BYREF
  __int128 v68; // [rsp+E0h] [rbp-168h] BYREF
  __int128 v69; // [rsp+F0h] [rbp-158h] BYREF
  __int128 v70; // [rsp+100h] [rbp-148h] BYREF
  _BYTE v71[48]; // [rsp+110h] [rbp-138h] BYREF
  __m128 v72; // [rsp+140h] [rbp-108h]
  __m128 v73; // [rsp+150h] [rbp-F8h]
  __m128 v74; // [rsp+160h] [rbp-E8h]
  __m128 v75; // [rsp+170h] [rbp-D8h]
  __m128 v76; // [rsp+180h] [rbp-C8h]
  __m128 v77; // [rsp+190h] [rbp-B8h]
  __m128 v78; // [rsp+1A0h] [rbp-A8h]
  RBX::Vector4 v79; // [rsp+1B0h] [rbp-98h] BYREF
  G3D::Matrix3 v80; // [rsp+1C8h] [rbp-80h] BYREF
  G3D::Matrix3 v81; // [rsp+1F0h] [rbp-58h] BYREF
  G3D::Vector3 v82; // 0:kr00_12.12
  G3D::Vector3 v83; // 0:kr14_12.12
  G3D::Vector3 v84; // 0:kr20_12.12

  if ( this )
  {
    v3 = (RBX::RenderingTest *)*((_QWORD *)this + 11);
    if ( v3 )
    {
      do
      {
        v4 = v3;
        v3 = (RBX::RenderingTest *)*((_QWORD *)v3 + 11);
      }
      while ( v3 );
    }
    else
    {
      v4 = this;
    }
    v6 = *((_QWORD *)v4 + 3);
    px = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      px = RBX::ServiceProvider::refByClass<RBX::Selection>(v4)->px;
  }
  else
  {
    px = 0;
  }
  v8 = px[1].weak_this_.px;
  v9 = v8->_vptr$EventSource;
  v10 = v8->weak_this_.px;
  RBX::shared_from<RBX::Instance const>(
    (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)v67,
    (const RBX::Instance *)this);
  if ( v9 != (int (**)(void))v10 )
  {
    while ( *v9 != *(int (**)(void))v67 )
    {
      v9 += 2;
      if ( v10 == (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)v9 )
      {
        v9 = (int (**)(void))v10;
        break;
      }
    }
  }
  v11 = px[1].weak_this_.px->weak_this_.px;
  v12 = *(volatile signed __int32 **)&v67[8];
  if ( *(_QWORD *)&v67[8] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v67[8] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    }
  }
  if ( v9 != (int (**)(void))v11 )
  {
    v13 = RBX::DataModel::get((RBX::Instance *)this);
    v14 = (const RBX::Camera *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v13 + 99) + 392LL))(*((_QWORD *)v13 + 99));
    v15 = *((_DWORD *)v14 + 130);
    v2.m128_f32[0] = RBX::Camera::nearPlaneZ(v14);
    v76 = v2;
    v2.m128_f32[0] = RBX::Camera::farPlaneZ(v14);
    v78 = v2;
    v16 = (__m128)*((unsigned int *)this + 103);
    v16.m128_f32[0] = tanf(v16.m128_f32[0] * 0.5);
    v75 = v16;
    v16.m128_f32[0] = atanf((float)(1.0 / (float)((float)(v15 >> 16) / (float)(__int16)v15)) * v16.m128_f32[0]);
    x = (float)(v16.m128_f32[0] + v16.m128_f32[0]) * 0.5;
    v73 = (__m128)*((unsigned __int64 *)this + 50);
    v66 = *((float *)this + 102);
    v17 = *(__m128 *)((char *)this + 364);
    v18 = *(_OWORD *)((char *)this + 380);
    *(_OWORD *)&v67[32] = *(_OWORD *)((char *)this + 396);
    *(_OWORD *)&v67[16] = v18;
    *(__m128 *)v67 = v17;
    v82 = G3D::Matrix3::column((const G3D::Matrix3 *)v67, 0);
    v17.m128_i32[0] = LODWORD(v82.x);
    v17.m128_i32[1] = LODWORD(v82.y);
    v74 = v17;
    v19 = *(__m128 *)((char *)this + 364);
    v20 = *(_OWORD *)((char *)this + 380);
    *(_OWORD *)&v67[32] = *(_OWORD *)((char *)this + 396);
    *(_OWORD *)&v67[16] = v20;
    *(__m128 *)v67 = v19;
    v83 = G3D::Matrix3::column((const G3D::Matrix3 *)v67, 1);
    v19.m128_i32[0] = LODWORD(v83.x);
    v19.m128_i32[1] = LODWORD(v83.y);
    v77 = v19;
    z = v83.z;
    v21 = *(__m128 *)((char *)this + 364);
    v22 = *(_OWORD *)((char *)this + 380);
    *(_OWORD *)&v67[32] = *(_OWORD *)((char *)this + 396);
    *(_OWORD *)&v67[16] = v22;
    *(__m128 *)v67 = v21;
    v84 = G3D::Matrix3::column((const G3D::Matrix3 *)v67, 2);
    v21.m128_i32[0] = LODWORD(v84.x);
    v21.m128_i32[1] = LODWORD(v84.y);
    v72 = v21;
    v64 = v84.z;
    v70 = 0;
    v69 = 0;
    v68 = 0;
    v23 = (__m128)LODWORD(x);
    v23.m128_f32[0] = tanf(x);
    v24 = v76.m128_f32[0];
    v25 = _mm_shuffle_ps(v76, v76, 224);
    v26 = _mm_add_ps(_mm_mul_ps(v25, v72), v73);
    v27 = (float)(v76.m128_f32[0] * v82.z) * v23.m128_f32[0];
    v28 = v78;
    v59 = (float)(v82.z * v78.m128_f32[0]) * v23.m128_f32[0];
    v29 = _mm_shuffle_ps(v23, v23, 224);
    v30 = _mm_mul_ps(_mm_mul_ps(v25, v74), v29);
    v31 = _mm_add_ps(v30, v26);
    v32 = v77;
    v33 = v75.m128_f32[0];
    v34 = _mm_shuffle_ps(v75, v75, 224);
    v35 = _mm_mul_ps(_mm_mul_ps(v25, v77), v34);
    _mm_storel_ps((double *)v67, _mm_add_ps(v35, v31));
    v36 = v64;
    v37 = v66;
    v38 = (float)(v24 * v64) + v66;
    v39 = v27 + v38;
    v40 = z;
    v41 = (float)(v24 * z) * v33;
    *(float *)&v67[8] = v41 + (float)(v27 + v38);
    v42 = _mm_sub_ps(v26, v30);
    v43 = v38 - v27;
    _mm_storel_ps((double *)&v67[12], _mm_add_ps(v35, v42));
    *(float *)&v67[20] = v41 + v43;
    _mm_storel_ps((double *)&v67[24], _mm_sub_ps(v31, v35));
    *(float *)&v67[32] = v39 - v41;
    _mm_storel_ps((double *)&v67[36], _mm_sub_ps(v42, v35));
    *(float *)&v67[44] = v43 - v41;
    v44 = _mm_shuffle_ps(v28, v28, 224);
    v45 = _mm_add_ps(_mm_mul_ps(v72, v44), v73);
    v31.m128_f32[0] = (float)(v36 * v28.m128_f32[0]) + v37;
    v46 = _mm_mul_ps(_mm_mul_ps(v74, v44), v29);
    v47 = _mm_add_ps(v46, v45);
    v48 = _mm_mul_ps(_mm_mul_ps(v44, v32), v34);
    v49 = v59 + v31.m128_f32[0];
    v28.m128_f32[0] = (float)(v28.m128_f32[0] * v40) * v75.m128_f32[0];
    _mm_storel_ps((double *)&v68, _mm_add_ps(v48, v47));
    *((float *)&v68 + 2) = v28.m128_f32[0] + (float)(v59 + v31.m128_f32[0]);
    v50 = _mm_sub_ps(v45, v46);
    v31.m128_f32[0] = v31.m128_f32[0] - v59;
    _mm_storel_ps((double *)((char *)&v68 + 12), _mm_add_ps(v48, v50));
    *((float *)&v69 + 1) = v28.m128_f32[0] + v31.m128_f32[0];
    _mm_storel_ps((double *)&v69 + 1, _mm_sub_ps(v47, v48));
    *(float *)&v70 = v49 - v28.m128_f32[0];
    _mm_storel_ps((double *)((char *)&v70 + 4), _mm_sub_ps(v50, v48));
    *((float *)&v70 + 3) = v31.m128_f32[0] - v28.m128_f32[0];
    v79 = stru_3E5460;
    *((_DWORD *)adorn + 7) = 7;
    v51 = *(_OWORD *)((char *)this + 364);
    v52 = *(_OWORD *)((char *)this + 380);
    *(_OWORD *)&rkMatrix[32] = *(_OWORD *)((char *)this + 396);
    *(_OWORD *)&rkMatrix[16] = v52;
    *(_OWORD *)rkMatrix = v51;
    (*(void (__fastcall **)(RBX::Adorn *, _BYTE *))(*(_QWORD *)adorn + 176LL))(adorn, rkMatrix);
    *(_QWORD *)rkMatrix = 0xBF800000BF266666LL;
    *(_DWORD *)&rkMatrix[8] = 1065353216;
    *(_QWORD *)&rkMatrix[12] = 0x3F8000003F266666LL;
    *(_DWORD *)&rkMatrix[20] = 1084227584;
    (*(void (__fastcall **)(RBX::Adorn *, _BYTE *, RBX::Vector4 *))(*(_QWORD *)adorn + 184LL))(adorn, rkMatrix, &v79);
    *(_OWORD *)rkMatrix = 0x3F800000u;
    *(_OWORD *)&rkMatrix[16] = 0x3F800000u;
    *(_DWORD *)&rkMatrix[32] = 1065353216;
    _mm_storel_ps((double *)&rkMatrix[36], (__m128)0LL);
    *(_DWORD *)&rkMatrix[44] = 0;
    (*(void (__fastcall **)(RBX::Adorn *, _BYTE *))(*(_QWORD *)adorn + 176LL))(adorn, rkMatrix);
    *(_OWORD *)rkMatrix = 0x3F800000u;
    *(_OWORD *)&rkMatrix[16] = 0x3F800000u;
    *(_OWORD *)&rkMatrix[32] = xmmword_3E82B0;
    v53 = *(_OWORD *)((char *)this + 364);
    v54 = *(_OWORD *)((char *)this + 380);
    *(_OWORD *)&v61[32] = *(_OWORD *)((char *)this + 396);
    *(_OWORD *)&v61[16] = v54;
    *(_OWORD *)v61 = v53;
    G3D::Matrix3::operator*((G3D::Matrix3 *)v60, (const G3D::Matrix3 *)v61, (const G3D::Matrix3 *)rkMatrix);
    *(float *)&v53 = (float)((float)(*(float *)&rkMatrix[44] * *(float *)&v61[32])
                           + (float)((float)(*(float *)&rkMatrix[40] * *(float *)&v61[28])
                                   + (float)(*(float *)&rkMatrix[36] * *(float *)&v61[24])))
                   + *(float *)&v61[44];
    *(_OWORD *)rkMatrix = *(_OWORD *)v60;
    *(_OWORD *)&rkMatrix[16] = *(_OWORD *)&v60[16];
    *(_DWORD *)&rkMatrix[32] = *(_DWORD *)&v60[32];
    _mm_storel_ps(
      (double *)&rkMatrix[36],
      _mm_add_ps(
        (__m128)*(unsigned __int64 *)&v61[36],
        _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps((__m128)*(unsigned int *)&rkMatrix[44], (__m128)*(unsigned int *)&rkMatrix[44], 224),
            _mm_unpacklo_ps((__m128)*(unsigned int *)&v61[8], (__m128)*(unsigned int *)&v61[20])),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps((__m128)*(unsigned int *)&rkMatrix[40], (__m128)*(unsigned int *)&rkMatrix[40], 224),
              _mm_unpacklo_ps((__m128)*(unsigned int *)&v61[4], (__m128)*(unsigned int *)&v61[16])),
            _mm_mul_ps(
              _mm_shuffle_ps((__m128)*(unsigned int *)&rkMatrix[36], (__m128)*(unsigned int *)&rkMatrix[36], 224),
              _mm_unpacklo_ps((__m128)*(unsigned int *)v61, (__m128)*(unsigned int *)&v61[12]))))));
    *(_DWORD *)&rkMatrix[44] = v53;
    (*(void (__fastcall **)(RBX::Adorn *, _BYTE *, RBX::Vector4 *, _QWORD, __int64, float, float))(*(_QWORD *)adorn
                                                                                                 + 232LL))(
      adorn,
      rkMatrix,
      &v79,
      0,
      1,
      1.0,
      0.60000002);
    *(_OWORD *)v61 = 0x3F800000u;
    *(_OWORD *)&v61[16] = 0x3F800000u;
    *(_OWORD *)&v61[32] = xmmword_3EB260;
    v55 = *(_OWORD *)((char *)this + 364);
    v56 = *(_OWORD *)((char *)this + 380);
    *(_OWORD *)&v60[32] = *(_OWORD *)((char *)this + 396);
    *(_OWORD *)&v60[16] = v56;
    *(_OWORD *)v60 = v55;
    G3D::Matrix3::operator*((G3D::Matrix3 *)v71, (const G3D::Matrix3 *)v60, (const G3D::Matrix3 *)v61);
    *(float *)&v55 = (float)((float)(*(float *)&v61[44] * *(float *)&v60[32])
                           + (float)((float)(*(float *)&v61[40] * *(float *)&v60[28])
                                   + (float)(*(float *)&v61[36] * *(float *)&v60[24])))
                   + *(float *)&v60[44];
    *(_OWORD *)v61 = *(_OWORD *)v71;
    *(_OWORD *)&v61[16] = *(_OWORD *)&v71[16];
    *(_DWORD *)&v61[32] = *(_DWORD *)&v71[32];
    _mm_storel_ps(
      (double *)&v61[36],
      _mm_add_ps(
        (__m128)*(unsigned __int64 *)&v60[36],
        _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps((__m128)*(unsigned int *)&v61[44], (__m128)*(unsigned int *)&v61[44], 224),
            _mm_unpacklo_ps((__m128)*(unsigned int *)&v60[8], (__m128)*(unsigned int *)&v60[20])),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps((__m128)*(unsigned int *)&v61[40], (__m128)*(unsigned int *)&v61[40], 224),
              _mm_unpacklo_ps((__m128)*(unsigned int *)&v60[4], (__m128)*(unsigned int *)&v60[16])),
            _mm_mul_ps(
              _mm_shuffle_ps((__m128)*(unsigned int *)&v61[36], (__m128)*(unsigned int *)&v61[36], 224),
              _mm_unpacklo_ps((__m128)*(unsigned int *)v60, (__m128)*(unsigned int *)&v60[12]))))));
    *(_DWORD *)&v61[44] = v55;
    (*(void (__fastcall **)(RBX::Adorn *, _BYTE *, RBX::Vector4 *, _QWORD, __int64, float, float))(*(_QWORD *)adorn
                                                                                                 + 232LL))(
      adorn,
      v61,
      &v79,
      0,
      1,
      1.0,
      0.60000002);
    G3D::Matrix3::fromEulerAnglesYXZ(&v80, -1.5707964, 0.0, 0.0);
    *(_DWORD *)&v60[44] = 0;
    *(_QWORD *)&v60[36] = 0;
    *(G3D::Matrix3 *)v60 = v80;
    v57 = *(_OWORD *)((char *)this + 364);
    v58 = *(_OWORD *)((char *)this + 380);
    *(_OWORD *)&v71[32] = *(_OWORD *)((char *)this + 396);
    *(_OWORD *)&v71[16] = v58;
    *(_OWORD *)v71 = v57;
    G3D::Matrix3::operator*(&v81, (const G3D::Matrix3 *)v71, (const G3D::Matrix3 *)v60);
    *(float *)&v57 = (float)((float)(*(float *)&v60[44] * *(float *)&v71[32])
                           + (float)((float)(*(float *)&v60[40] * *(float *)&v71[28])
                                   + (float)(*(float *)&v60[36] * *(float *)&v71[24])))
                   + *(float *)&v71[44];
    *(G3D::Matrix3 *)v60 = v81;
    _mm_storel_ps(
      (double *)&v60[36],
      _mm_add_ps(
        (__m128)*(unsigned __int64 *)&v71[36],
        _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps((__m128)*(unsigned int *)&v60[44], (__m128)*(unsigned int *)&v60[44], 224),
            _mm_unpacklo_ps((__m128)*(unsigned int *)&v71[8], (__m128)*(unsigned int *)&v71[20])),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps((__m128)*(unsigned int *)&v60[40], (__m128)*(unsigned int *)&v60[40], 224),
              _mm_unpacklo_ps((__m128)*(unsigned int *)&v71[4], (__m128)*(unsigned int *)&v71[16])),
            _mm_mul_ps(
              _mm_shuffle_ps((__m128)*(unsigned int *)&v60[36], (__m128)*(unsigned int *)&v60[36], 224),
              _mm_unpacklo_ps((__m128)*(unsigned int *)v71, (__m128)*(unsigned int *)&v71[12]))))));
    *(_DWORD *)&v60[44] = v57;
    (*(void (__fastcall **)(RBX::Adorn *, _BYTE *, _QWORD, RBX::Vector4 *, _QWORD, __int64, float, float))(*(_QWORD *)adorn + 248LL))(
      adorn,
      v60,
      0,
      &v79,
      0,
      1,
      0.69999999,
      1.5);
    (*(void (__fastcall **)(RBX::Adorn *, _BYTE *, _BYTE *, RBX::Vector4 *))(*(_QWORD *)adorn + 152LL))(
      adorn,
      v67,
      &v67[12],
      &v79);
    (*(void (__fastcall **)(RBX::Adorn *, _BYTE *, _BYTE *, RBX::Vector4 *))(*(_QWORD *)adorn + 152LL))(
      adorn,
      &v67[12],
      &v67[36],
      &v79);
    (*(void (__fastcall **)(RBX::Adorn *, _BYTE *, _BYTE *, RBX::Vector4 *))(*(_QWORD *)adorn + 152LL))(
      adorn,
      &v67[36],
      &v67[24],
      &v79);
    (*(void (__fastcall **)(RBX::Adorn *, _BYTE *, _BYTE *, RBX::Vector4 *))(*(_QWORD *)adorn + 152LL))(
      adorn,
      &v67[24],
      v67,
      &v79);
    (*(void (__fastcall **)(RBX::Adorn *, __int128 *, char *, RBX::Vector4 *))(*(_QWORD *)adorn + 152LL))(
      adorn,
      &v68,
      (char *)&v68 + 12,
      &v79);
    (*(void (__fastcall **)(RBX::Adorn *, char *, char *, RBX::Vector4 *))(*(_QWORD *)adorn + 152LL))(
      adorn,
      (char *)&v68 + 12,
      (char *)&v70 + 4,
      &v79);
    (*(void (__fastcall **)(RBX::Adorn *, char *, char *, RBX::Vector4 *))(*(_QWORD *)adorn + 152LL))(
      adorn,
      (char *)&v70 + 4,
      (char *)&v69 + 8,
      &v79);
    (*(void (__fastcall **)(RBX::Adorn *, char *, __int128 *, RBX::Vector4 *))(*(_QWORD *)adorn + 152LL))(
      adorn,
      (char *)&v69 + 8,
      &v68,
      &v79);
    (*(void (__fastcall **)(RBX::Adorn *, _BYTE *, __int128 *, RBX::Vector4 *))(*(_QWORD *)adorn + 152LL))(
      adorn,
      v67,
      &v68,
      &v79);
    (*(void (__fastcall **)(RBX::Adorn *, _BYTE *, char *, RBX::Vector4 *))(*(_QWORD *)adorn + 152LL))(
      adorn,
      &v67[12],
      (char *)&v68 + 12,
      &v79);
    (*(void (__fastcall **)(RBX::Adorn *, _BYTE *, char *, RBX::Vector4 *))(*(_QWORD *)adorn + 152LL))(
      adorn,
      &v67[24],
      (char *)&v69 + 8,
      &v79);
    (*(void (__fastcall **)(RBX::Adorn *, _BYTE *, char *, RBX::Vector4 *))(*(_QWORD *)adorn + 152LL))(
      adorn,
      &v67[36],
      (char *)&v70 + 4,
      &v79);
  }
}


// Address: 0x1b992d0 | Name: _ZThn128_N3RBX13RenderingTest13render3dAdornEPNS_5AdornE
void __fastcall `non-virtual thunk to'RBX::RenderingTest::render3dAdorn(RBX::RenderingTest *this, RBX::Adorn *adorn)
{
  RBX::RenderingTest::render3dAdorn((RBX::RenderingTest *)((char *)this - 128), adorn);
}


// Address: 0x1b992e0 | Name: _ZN3RBX13RenderingTest10getOptionsEv
const RBX::RenderingTest::Options *__fastcall RBX::RenderingTest::getOptions(RBX::RenderingTest *this)
{
  return (const RBX::RenderingTest::Options *)((char *)this + 296);
}


// Address: 0x1b992f0 | Name: _ZNK3RBX13RenderingTest12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::RenderingTest::askSetParent(const RBX::RenderingTest *this, const RBX::Instance *parent)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !parent )
    return 0;
  descriptor = parent->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  return *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364);
}


// Address: 0x1b99330 | Name: _ZNK3RBX13RenderingTest14askForbidChildEPKNS_8InstanceE
bool __fastcall RBX::RenderingTest::askForbidChild(const RBX::RenderingTest *this, const RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !instance )
    return 1;
  descriptor = instance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  return *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364);
}


// Address: 0x1b99370 | Name: _Z22Class_getDescriptorPtrPN3RBX13RenderingTestE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::RenderingTest *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A85330;
  if ( !qword_2A85330 )
  {
    if ( !(_BYTE)byte_2A85678 )
    {
      if ( __cxa_guard_acquire(&byte_2A85678) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A85338,
          v2,
          "RenderingTest",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A85670._vptr$ICreator = (int (**)(void))&off_2958B08;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A85340, &stru_2A85670);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::RenderingTest,true>::~ClassRegistrar,
          &unk_2A85338,
          &dso_handle);
        __cxa_guard_release(&byte_2A85678);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A85338;
    qword_2A85330 = (RBX::Reflection::ClassDescriptor *)&unk_2A85338;
  }
  return result;
}


// Address: 0x1b994c0 | Name: _Z16Class_getNamePtrPN3RBX13RenderingTestE
const RBX::Name *__fastcall Class_getNamePtr(RBX::RenderingTest *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A85680;
  if ( !qword_2A85680 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A85680 = result;
  }
  return result;
}


// Address: 0x1b994f0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_29RenderingTestComparisonMethodEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::RenderingTestComparisonMethod>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::RenderingTestComparisonMethod>::singleton();
}


// Address: 0x1b99500 | Name: j__ZN3RBX10Reflection8EnumDescINS_29RenderingTestComparisonMethodEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::RenderingTestComparisonMethod>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_29RenderingTestComparisonMethodEE9singletonEv();
}


// Address: 0x1b9bf90 | Name: _GLOBAL__sub_I_RenderingTest.cpp
void __cdecl GLOBAL__sub_I_RenderingTest_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v1; // rbx
  const RBX::Reflection::Type *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // r14
  char *v4; // rbx
  const RBX::Reflection::Type *v5; // rax
  RBX::Reflection::ClassDescriptor *v6; // r14
  char *v7; // rbx
  const RBX::Reflection::Type *v8; // rax
  RBX::Reflection::ClassDescriptor *v9; // r14
  char *v10; // rbx
  const RBX::Reflection::Type *v11; // rax
  RBX::Reflection::ClassDescriptor *v12; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesc; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesd; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributese; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesf; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesg; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesh; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesi; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesj; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes v24; // [rsp+28h] [rbp-50h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+40h] [rbp-38h]
  RBX::Reflection::Descriptor::Attributes v26; // 0:r8.1,8:r9.8

  qword_2A84EA8 = (__int64)boost::system::generic_category();
  qword_2A84EB0 = (__int64)boost::system::generic_category();
  qword_2A84EB8 = (__int64)boost::system::system_category();
  qword_2A84ED0 = 0;
  xmmword_2A84EC0 = 42;
  *(_QWORD *)((char *)&xmmword_2A84EC0 + 14) = 0x313030383A312E30LL;
  *(_OWORD *)((char *)&xmmword_2A84EC0 + 1) = xmmword_460819;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A84EC0, &dso_handle);
  dword_2A84ED8 = FLog::RegisterString(
                    "ApolloServerUrl",
                    (std::string *)&xmmword_2A84EC0,
                    FastVarType::FASTVARTYPE_STATIC);
  DescriptorPtr = Class_getDescriptorPtr((RBX::RenderingTest *)"ApolloServerUrl");
  v1 = (char *)operator new(0x28u);
  *(_QWORD *)v1 = &off_2958C58;
  *(_OWORD *)(v1 + 8) = (unsigned __int64)RBX::RenderingTest::getCFrame;
  *(_OWORD *)(v1 + 24) = (unsigned __int64)RBX::RenderingTest::setCFrame;
  v24.isDeprecated = 0;
  v24.preferred = 0;
  v24.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v2 = RBX::Reflection::Type::getSingleton<G3D::CoordinateFrame>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v24.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v24);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A84EE0,
    DescriptorPtr,
    v2,
    "CFrame",
    "RenderingTest",
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A84EE0._vptr$Descriptor = (int (**)(void))&off_2890AD8;
  qword_2A84F30 = (__int64)v1;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v1 + 24LL))(v1) )
    *((_BYTE *)&stru_2A84EE0.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A84EE0._vptr$Descriptor + 3))(&stru_2A84EE0) )
    *((_BYTE *)&stru_2A84EE0.security + 4) &= 0xF3u;
  stru_2A84EE0._vptr$Descriptor = (int (**)(void))&off_2958B98;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::~TypedPropertyDescriptor,
    &stru_2A84EE0,
    &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::RenderingTest *)RBX::Reflection::TypedPropertyDescriptor<G3D::CoordinateFrame>::~TypedPropertyDescriptor);
  v4 = (char *)operator new(0x28u);
  *(_QWORD *)v4 = &off_2958D78;
  *(_OWORD *)(v4 + 8) = (unsigned __int64)RBX::RenderingTest::getTranslationUi;
  *(_OWORD *)(v4 + 24) = (unsigned __int64)RBX::RenderingTest::setTranslationUi;
  v24.isDeprecated = 0;
  v24.preferred = 0;
  v24.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v5 = RBX::Reflection::Type::getSingleton<G3D::Vector3>();
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&v24.flags;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v24);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A84F38,
    v3,
    v5,
    (const char *)&stru_42B8FD,
    "RenderingTest",
    RBX::Security::Permissions::None,
    attributesa,
    RBX::Security::Permissions::None,
    0);
  stru_2A84F38._vptr$Descriptor = (int (**)(void))&off_2892548;
  qword_2A84F88 = (__int64)v4;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v4 + 24LL))(v4) )
    *((_BYTE *)&stru_2A84F38.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A84F38._vptr$Descriptor + 3))(&stru_2A84F38) )
    *((_BYTE *)&stru_2A84F38.security + 4) &= 0xF3u;
  stru_2A84F38._vptr$Descriptor = (int (**)(void))&off_2958CB8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &stru_2A84F38,
    &dso_handle);
  v6 = Class_getDescriptorPtr((RBX::RenderingTest *)RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor);
  v7 = (char *)operator new(0x28u);
  *(_QWORD *)v7 = &off_2958DD8;
  *(_OWORD *)(v7 + 8) = (unsigned __int64)RBX::RenderingTest::getOrientationUi;
  *(_OWORD *)(v7 + 24) = (unsigned __int64)RBX::RenderingTest::setOrientationUi;
  v24.isDeprecated = 0;
  v24.preferred = 0;
  v24.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v8 = RBX::Reflection::Type::getSingleton<G3D::Vector3>();
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&v24.flags;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v24);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A84F90,
    v6,
    v8,
    "Orientation",
    "RenderingTest",
    RBX::Security::Permissions::None,
    attributesb,
    RBX::Security::Permissions::None,
    0);
  stru_2A84F90._vptr$Descriptor = (int (**)(void))&off_2892548;
  qword_2A84FE0 = (__int64)v7;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v7 + 24LL))(v7) )
    *((_BYTE *)&stru_2A84F90.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A84F90._vptr$Descriptor + 3))(&stru_2A84F90) )
    *((_BYTE *)&stru_2A84F90.security + 4) &= 0xF3u;
  stru_2A84F90._vptr$Descriptor = (int (**)(void))&off_2958CB8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &stru_2A84F90,
    &dso_handle);
  v24.isDeprecated = 0;
  v24.preferred = 0;
  v24.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::RenderingTest::setFieldOfViewDegrees;
  *(_QWORD *)&attributesc.flags = *(_QWORD *)&v24.isDeprecated;
  attributesc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::RenderingTest::setFieldOfViewDegrees;
  RBX::Reflection::PropDescriptor<RBX::RenderingTest,float>::PropDescriptor<float (RBX::RenderingTest::*)(void)const,void (RBX::RenderingTest::*)(float)>(
    &stru_2A84FE8,
    "FieldOfView",
    "RenderingTest",
    RBX::RenderingTest::getFieldOfViewDegrees,
    0,
    RBX::Security::Permissions::None,
    attributesc,
    0,
    *(__int64 *)&v24.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A84FE8,
    &dso_handle);
  v24.isDeprecated = 0;
  v24.preferred = 0;
  v24.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::RenderingTest::setComparisonMethod;
  *(_QWORD *)&attributesd.flags = *(_QWORD *)&v24.isDeprecated;
  attributesd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::RenderingTest::setComparisonMethod;
  RBX::Reflection::EnumPropDescriptor<RBX::RenderingTest,RBX::RenderingTestComparisonMethod>::EnumPropDescriptor<RBX::RenderingTestComparisonMethod (RBX::RenderingTest::*)(void)const,void (RBX::RenderingTest::*)(RBX::RenderingTestComparisonMethod)>(
    &stru_2A85040,
    "ComparisonMethod",
    "RenderingTest",
    RBX::RenderingTest::getComparisonMethod,
    0,
    RBX::Security::Permissions::None,
    attributesd,
    0,
    *(__int64 *)&v24.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::RenderingTest,RBX::RenderingTestComparisonMethod>::~EnumPropDescriptor,
    &stru_2A85040,
    &dso_handle);
  v24.isDeprecated = 0;
  v24.preferred = 0;
  v24.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::RenderingTest::setDiffThreshold;
  *(_QWORD *)&attributese.flags = *(_QWORD *)&v24.isDeprecated;
  attributese.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::RenderingTest::setDiffThreshold;
  RBX::Reflection::PropDescriptor<RBX::RenderingTest,int>::PropDescriptor<int (RBX::RenderingTest::*)(void)const,void (RBX::RenderingTest::*)(int)>(
    &stru_2A850A8,
    "ComparisonDiffThreshold",
    "RenderingTest",
    RBX::RenderingTest::getDiffThreshold,
    0,
    RBX::Security::Permissions::None,
    attributese,
    0,
    *(__int64 *)&v24.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A850A8,
    &dso_handle);
  v24.isDeprecated = 0;
  v24.preferred = 0;
  v24.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::RenderingTest::setPsnrThreshold;
  *(_QWORD *)&attributesf.flags = *(_QWORD *)&v24.isDeprecated;
  attributesf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::RenderingTest::setPsnrThreshold;
  RBX::Reflection::PropDescriptor<RBX::RenderingTest,float>::PropDescriptor<float (RBX::RenderingTest::*)(void)const,void (RBX::RenderingTest::*)(float)>(
    &stru_2A85100,
    "ComparisonPsnrThreshold",
    "RenderingTest",
    RBX::RenderingTest::getPsnrThreshold,
    0,
    RBX::Security::Permissions::None,
    attributesf,
    0,
    *(__int64 *)&v24.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A85100,
    &dso_handle);
  v24.isDeprecated = 0;
  v24.preferred = 0;
  v24.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::RenderingTest::setQualityLevel;
  *(_QWORD *)&attributesg.flags = *(_QWORD *)&v24.isDeprecated;
  attributesg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::RenderingTest::setQualityLevel;
  RBX::Reflection::PropDescriptor<RBX::RenderingTest,int>::PropDescriptor<int (RBX::RenderingTest::*)(void)const,void (RBX::RenderingTest::*)(int)>(
    &stru_2A85158,
    "QualityLevel",
    "RenderingTest",
    RBX::RenderingTest::getQualityLevel,
    0,
    RBX::Security::Permissions::None,
    attributesg,
    0,
    *(__int64 *)&v24.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A85158,
    &dso_handle);
  v9 = Class_getDescriptorPtr((RBX::RenderingTest *)RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor);
  v10 = (char *)operator new(0x28u);
  *(_QWORD *)v10 = &off_29591A8;
  *(_OWORD *)(v10 + 8) = (unsigned __int64)RBX::RenderingTest::getShouldSkip;
  *(_OWORD *)(v10 + 24) = (unsigned __int64)RBX::RenderingTest::setShouldSkip;
  v24.isDeprecated = 0;
  v24.preferred = 0;
  v24.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v11 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&attributesh.flags = *(_QWORD *)&v24.flags;
  attributesh.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v24);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A851B0,
    v9,
    v11,
    "ShouldSkip",
    "RenderingTest",
    RBX::Security::Permissions::None,
    attributesh,
    RBX::Security::Permissions::None,
    0);
  stru_2A851B0._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  qword_2A85200 = (__int64)v10;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v10 + 24LL))(v10) )
    *((_BYTE *)&stru_2A851B0.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A851B0._vptr$Descriptor + 3))(&stru_2A851B0) )
    *((_BYTE *)&stru_2A851B0.security + 4) &= 0xF3u;
  stru_2A851B0._vptr$Descriptor = (int (**)(void))&off_29590E8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A851B0,
    &dso_handle);
  v24.isDeprecated = 0;
  v24.preferred = 0;
  v24.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::RenderingTest::setDescription;
  *(_QWORD *)&attributesi.flags = *(_QWORD *)&v24.isDeprecated;
  attributesi.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::RenderingTest::setDescription;
  RBX::Reflection::PropDescriptor<RBX::RenderingTest,std::string>::PropDescriptor<std::string const& (RBX::RenderingTest::*)(void)const,void (RBX::RenderingTest::*)(std::string const&)>(
    &stru_2A85208,
    &stru_40D57E.gap0,
    "RenderingTest",
    RBX::RenderingTest::getDescription,
    0,
    RBX::Security::Permissions::None,
    attributesi,
    0,
    *(__int64 *)&v24.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2A85208,
    &dso_handle);
  v24.isDeprecated = 0;
  v24.preferred = 0;
  v24.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::RenderingTest::setTicket;
  *(_QWORD *)&attributesj.flags = *(_QWORD *)&v24.isDeprecated;
  attributesj.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::RenderingTest::setTicket;
  RBX::Reflection::PropDescriptor<RBX::RenderingTest,std::string>::PropDescriptor<std::string const& (RBX::RenderingTest::*)(void)const,void (RBX::RenderingTest::*)(std::string const&)>(
    &stru_2A85260,
    "Ticket",
    "RenderingTest",
    RBX::RenderingTest::getTicket,
    0,
    RBX::Security::Permissions::None,
    attributesj,
    0,
    *(__int64 *)&v24.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2A85260,
    &dso_handle);
  v12 = Class_getDescriptorPtr((RBX::RenderingTest *)RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor);
  v26.isDeprecated = 0;
  v26.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A852B8,
    v12,
    "RenderdocTriggerCapture",
    RBX::Security::Permissions::None,
    v26);
  qword_2A852B8[0] = &off_2959328;
  xmmword_2A85320 = (unsigned __int64)RBX::RenderingTest::renderdocTriggerCapture;
  qword_2A852F8 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A852B8, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  dword_2A8568C = 0;
  RBX::Reflection::EnumDesc<RBX::RenderingTestComparisonMethod>::singleton();
  dword_2A85690 = 0;
  RBX::Reflection::EnumDesc<RBX::RenderingTestComparisonMethod>::singleton();
}


