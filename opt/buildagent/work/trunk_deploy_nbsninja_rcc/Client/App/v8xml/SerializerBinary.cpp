// Address: 0x1e677d0 | Name: _ZN3RBX18readFormatExpectedERNS_17MemoryInputStreamENS_20BinaryPropertyFormatE
void __fastcall RBX::readFormatExpected(RBX::MemoryInputStream *stream, RBX::BinaryPropertyFormat expected)
{
  size_t offset; // rax
  int v3; // ebp
  RBX *exception; // rbx
  RBX *v5; // r14

  offset = stream->offset;
  if ( offset + 1 > stream->datasize )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "MemoryInputStream::read offset is out of bounds while reading %d bytes", 1);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v3 = stream->data.px[offset];
  stream->offset = offset + 1;
  if ( v3 != expected )
  {
    v5 = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(v5, "Unexpected format %d (expected %d)", v3, expected);
    __cxa_throw(
      v5,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
}


// Address: 0x1e67890 | Name: _ZN3RBX18readPropertyValuesERNS_17MemoryInputStreamERKNS_10Reflection18PropertyDescriptorERKNSt3__16vectorIPNS_8InstanceENS6_9allocatorIS9_EEEERKNS7_IN5boost10shared_ptrIS8_EENSA_ISH_EEEERKNS7_INS_12SharedStringENSA_ISM_EEEEj
void __fastcall RBX::readPropertyValues(
        RBX::MemoryInputStream *stream,
        const RBX::Reflection::PropertyDescriptor *desc,
        const std::vector<RBX::Instance *> *instances,
        const std::vector<boost::shared_ptr<RBX::Instance>> *idMap,
        const std::vector<RBX::SharedString> *sharedStringDictionary,
        unsigned int flags)
{
  float v6; // xmm1_4
  __int64 v7; // xmm2_8
  float v8; // xmm3_4
  char v9; // r14
  const RBX::Reflection::Type **p_type; // r13
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v15; // rbx
  const RBX::Reflection::Type *v16; // rbx
  const RBX::Reflection::Type *v17; // rbx
  size_t v18; // rax
  size_t v19; // rdx
  size_t v20; // rcx
  int v21; // ebx
  size_t v22; // rax
  __int64 v23; // rbp
  size_t v24; // rbx
  size_t v25; // rsi
  __int8 *v26; // rdi
  __int64 v27; // rbx
  RBX *v28; // rbp
  size_t offset; // rax
  size_t datasize; // rdx
  size_t v31; // rcx
  size_t v32; // rax
  unsigned __int64 v33; // rbp
  size_t v34; // rbx
  size_t v35; // rsi
  __int8 *v36; // rdi
  RBX *exception; // rbp
  __int64 v38; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v39; // rdi
  unsigned __int64 v40; // rbp
  unsigned __int64 v41; // rcx
  __int64 v42; // rbx
  const std::string *Contents; // rax
  const RBX::Reflection::Type *v44; // rbp
  unsigned __int64 v45; // r12
  size_t v46; // rcx
  size_t v47; // rbx
  size_t v48; // rsi
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *h; // rdi
  __int64 v50; // rbx
  const RBX::Reflection::Type *v51; // rbx
  const RBX::Reflection::Type *v52; // rbx
  const RBX::Reflection::Type *v53; // rbx
  const RBX::Reflection::Type *v54; // rbx
  const RBX::Reflection::Type *v55; // rbx
  const RBX::Reflection::Type *v56; // rbx
  const RBX::Reflection::Type *v57; // rbx
  const RBX::Reflection::Type *v58; // rbx
  const RBX::Reflection::Type *v59; // rbx
  const RBX::Reflection::Type *v60; // rbx
  const RBX::Reflection::Type *v61; // rbx
  const RBX::Reflection::Type *v62; // rbx
  const RBX::Reflection::Type *v63; // rbx
  const RBX::Reflection::Type *v64; // rbx
  const RBX::Reflection::Type *v65; // rbx
  const RBX::Reflection::Type *v66; // rbx
  const RBX::Reflection::Type *v67; // rbx
  const RBX::Reflection::Type *v68; // rbx
  const RBX::Reflection::Type *v69; // rbx
  __int64 v70; // rcx
  unsigned __int64 v71; // rbx
  __int64 v72; // rax
  unsigned __int64 v73; // rbx
  unsigned __int64 v74; // rcx
  __int64 v75; // rax
  unsigned __int64 v76; // rbp
  size_t v77; // rdx
  size_t v78; // rcx
  int v79; // ebx
  __int64 v80; // rcx
  __int64 v81; // rbx
  unsigned __int64 v82; // rbp
  size_t v83; // rcx
  int v84; // ebx
  __int64 v85; // rcx
  unsigned __int64 v86; // rbp
  __int64 v87; // rsi
  __int64 v88; // rcx
  unsigned __int64 v89; // rbp
  __int64 v90; // rsi
  __int64 v91; // rcx
  __int64 v92; // rbx
  unsigned __int64 v93; // rbp
  __int64 v94; // rcx
  __int64 v95; // rbx
  unsigned __int64 v96; // rbp
  __int64 v97; // rax
  unsigned __int64 v98; // rbp
  size_t v99; // rdx
  const std::vector<RBX::Instance *> *v100; // rbx
  __int64 v101; // rcx
  unsigned __int64 v102; // rbp
  __int64 v103; // rsi
  int v104; // ecx
  const std::vector<RBX::Instance *> *v105; // rbx
  __int64 v106; // rcx
  unsigned __int64 v107; // rbp
  __int64 v108; // rsi
  int v109; // ecx
  unsigned int v110; // edx
  unsigned int v111; // edi
  __int64 v112; // r8
  unsigned __int64 v113; // r12
  size_t v114; // rcx
  size_t v115; // rsi
  size_t v116; // rdx
  char *px; // rbp
  unsigned int v118; // edi
  unsigned int v119; // ebx
  __int32 v120; // eax
  size_t v121; // rcx
  __int64 v122; // r9
  __int32 v123; // edx
  __int64 v124; // rsi
  __int64 v125; // rax
  unsigned __int64 v126; // rbx
  size_t v127; // rcx
  int v128; // esi
  __int64 v129; // rbp
  __int64 v130; // rax
  unsigned __int64 v131; // rbx
  size_t v132; // rcx
  int v133; // esi
  __int64 v134; // rbp
  __int64 v135; // rcx
  unsigned __int64 v136; // rbx
  __int64 v137; // rbp
  const std::vector<RBX::Instance *> *v138; // rbx
  __int64 v139; // rcx
  unsigned __int64 v140; // rbp
  __int64 v141; // rsi
  int v142; // ecx
  int v143; // edx
  const std::vector<RBX::Instance *> *v144; // rbx
  __int64 v145; // rcx
  unsigned __int64 v146; // rbp
  __int64 v147; // rsi
  char v148; // cl
  char v149; // dl
  const std::vector<RBX::Instance *> *v150; // rbx
  __int64 v151; // rcx
  unsigned __int64 v152; // rbp
  __int64 v153; // rsi
  float v154; // xmm0_4
  float v155; // xmm1_4
  __m128 v156; // xmm2
  __m128 v157; // xmm3
  __m128 v158; // xmm4
  __m128 v159; // xmm5
  __int64 v160; // rax
  unsigned __int64 v161; // rbp
  size_t v162; // rcx
  size_t v163; // rdx
  char *v164; // rsi
  bool v165; // zf
  float v166; // xmm1_4
  float v167; // xmm0_4
  float v168; // xmm3_4
  size_t v169; // rdi
  float v170; // xmm2_4
  size_t v171; // rcx
  float v172; // xmm4_4
  const std::vector<RBX::Instance *> *v173; // rbx
  __int64 v174; // rcx
  unsigned __int64 v175; // rbp
  __int64 v176; // rsi
  int v177; // ecx
  const std::vector<RBX::Instance *> *v178; // rbx
  __int64 v179; // rcx
  unsigned __int64 v180; // rbp
  __int64 v181; // rsi
  int v182; // ecx
  int v183; // edx
  __int64 v184; // rax
  unsigned __int64 v185; // rbp
  size_t v186; // rdx
  __int64 v187; // rax
  unsigned __int64 v188; // rbp
  size_t v189; // rdx
  char *v190; // rsi
  __int64 v191; // rsi
  size_t v192; // rbp
  size_t v193; // rax
  size_t v194; // rcx
  int v195; // ebx
  __int64 v196; // rdi
  __int64 v197; // rsi
  __int64 v198; // rdx
  size_t v199; // rbp
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v200; // rsi
  unsigned __int64 v201; // rbx
  char *v202; // rdx
  int v203; // edi
  __int128 v204; // xmm0
  RBX *v205; // rbp
  const RBX::Reflection::Type *v206; // rbx
  const RBX::Reflection::Type *v207; // rbx
  const RBX::Reflection::Type *v208; // rbx
  const RBX::Reflection::Type *v209; // rbx
  const RBX::Reflection::Type *v210; // rbx
  __int64 v211; // rax
  unsigned __int64 v212; // rbp
  size_t v213; // rdx
  size_t v214; // rbp
  RBX::Matrix3 *v215; // rsi
  unsigned __int64 v216; // rbx
  char *v217; // rdx
  int v218; // edi
  size_t v219; // rcx
  RBX *v220; // rbp
  __int64 v221; // rcx
  __int64 v222; // rbp
  unsigned __int64 v223; // rbx
  int v224; // r8d
  unsigned int v225; // esi
  unsigned int v226; // edi
  __int128 v227; // xmm0
  __int64 v228; // r14
  __int64 v229; // rbx
  __int64 v230; // rax
  __int64 v231; // rdx
  int v232; // ecx
  unsigned __int64 v233; // rbp
  size_t v234; // rcx
  size_t v235; // rbx
  size_t v236; // rsi
  __int8 *v237; // rdi
  __int64 v238; // rbx
  size_t v239; // rax
  std::vector<RBX::NumberSequenceKeypoint>::size_type v240; // rsi
  unsigned int v241; // ebx
  unsigned int i; // r14d
  __int64 v243; // rbx
  char *v244; // rax
  size_t v245; // rax
  int v246; // edi
  int v247; // esi
  int v248; // edx
  __int64 v249; // r12
  void *v250; // rbp
  signed __int64 v251; // r12
  unsigned __int64 v252; // r13
  unsigned __int64 v253; // rax
  char *v254; // rsi
  unsigned __int64 v255; // rax
  __int64 v256; // rbx
  int v257; // ecx
  int v258; // ecx
  int v259; // ecx
  char *v260; // rdx
  __int64 v261; // rsi
  __int64 v262; // rcx
  unsigned __int64 v263; // rbx
  unsigned __int64 v264; // rax
  __int64 v265; // rdx
  size_t v266; // rcx
  std::vector<RBX::ColorSequenceKeypoint>::size_type v267; // rsi
  std::vector<RBX::ColorSequenceKeypoint>::size_type v268; // r14
  __int64 v269; // rbp
  char *v270; // rax
  size_t v271; // rcx
  char *v272; // rdx
  _OWORD *v273; // r12
  void *v274; // r13
  signed __int64 v275; // r12
  unsigned __int64 v276; // rbx
  unsigned __int64 v277; // rax
  char *v278; // rsi
  unsigned __int64 v279; // rax
  RBX *v280; // rbp
  RBX *v281; // rbp
  RBX *v282; // rbp
  RBX *v283; // rbp
  RBX *v284; // rbp
  RBX *v285; // rbp
  RBX *v286; // rbp
  RBX *v287; // rbp
  RBX *v288; // rbp
  RBX *v289; // rbp
  RBX *v290; // rbp
  RBX *v291; // rbp
  RBX *v292; // rbp
  RBX *v293; // rbp
  RBX *v294; // rbp
  RBX *v295; // rbp
  const RBX::Name *name; // rdx
  const char *v297; // rdx
  __m256i v300; // [rsp+10h] [rbp-118h] BYREF
  int v301; // [rsp+30h] [rbp-F8h]
  int v302; // [rsp+34h] [rbp-F4h]
  void *ptr; // [rsp+38h] [rbp-F0h]
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v304; // [rsp+40h] [rbp-E8h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v305; // [rsp+48h] [rbp-E0h] BYREF
  void *v306[2]; // [rsp+50h] [rbp-D8h] BYREF
  __int64 v307; // [rsp+60h] [rbp-C8h]
  void *v308[2]; // [rsp+70h] [rbp-B8h] BYREF
  __int64 v309; // [rsp+80h] [rbp-A8h]
  unsigned __int64 v310; // [rsp+88h] [rbp-A0h]
  void *v311[2]; // [rsp+90h] [rbp-98h] BYREF
  __int64 v312; // [rsp+A0h] [rbp-88h]
  std::vector<RBX::ColorSequenceKeypoint>::size_type v313; // [rsp+A8h] [rbp-80h]
  unsigned __int64 v314; // [rsp+B0h] [rbp-78h]
  __int64 v315; // [rsp+B8h] [rbp-70h]
  std::vector<RBX::NumberSequenceKeypoint>::size_type v316; // [rsp+C0h] [rbp-68h]
  __int64 v317; // [rsp+C8h] [rbp-60h]
  RBX::SharedString v318[11]; // [rsp+D0h] [rbp-58h] BYREF
  RBX::Color3 v319; // 0:kr00_12.12

  v9 = flags;
  v318[4].flyweight.h.h = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)__readfsqword(0x28u);
  p_type = &desc->type;
  type = desc->type;
  if ( type == RBX::Reflection::Type::getSingleton<RBX::ProtectedString>()
    || (v15 = *p_type, v15 == RBX::Reflection::Type::getSingleton<std::string>())
    || (v16 = *p_type, v16 == RBX::Reflection::Type::getSingleton<RBX::BinaryString>()) )
  {
    offset = stream->offset;
    datasize = stream->datasize;
    v31 = offset + 1;
    if ( offset + 1 <= datasize )
    {
      v21 = stream->data.px[offset];
      stream->offset = v31;
      if ( v21 != 28 )
      {
        if ( (_BYTE)v21 == 1 )
        {
          memset(&v300, 0, 24);
          if ( *((_QWORD *)instances + 1) == *(_QWORD *)instances )
            return;
          v32 = offset + 5;
          if ( v32 > datasize )
          {
LABEL_32:
            exception = (RBX *)__cxa_allocate_exception(0x10u);
            RBX::runtime_error(exception, "MemoryInputStream::read offset is out of bounds while reading %d bytes", 4);
            __cxa_throw(
              exception,
              (struct type_info *)&`typeinfo for'std::runtime_error,
              (void (*)(void *))&std::runtime_error::~runtime_error);
          }
          v33 = 0;
          while ( 1 )
          {
            v34 = *(unsigned int *)&stream->data.px[v31];
            stream->offset = v32;
            std::string::resize(&v300, v34, 0);
            if ( (_DWORD)v34 )
            {
              v35 = stream->offset;
              if ( v35 + v34 > stream->datasize )
              {
                v281 = (RBX *)__cxa_allocate_exception(0x10u);
                RBX::runtime_error(v281, "MemoryInputStream::read offset is out of bounds while reading %d bytes", v34);
                __cxa_throw(
                  v281,
                  (struct type_info *)&`typeinfo for'std::runtime_error,
                  (void (*)(void *))&std::runtime_error::~runtime_error);
              }
              v36 = &v300.m256i_i8[1];
              if ( (v300.m256i_i8[0] & 1) != 0 )
                v36 = (__int8 *)v300.m256i_i64[2];
              memcpy(v36, &stream->data.px[v35], v34);
              stream->offset += v34;
            }
            (*((void (__fastcall **)(const RBX::Reflection::PropertyDescriptor *, _QWORD, __m256i *))desc->_vptr$Descriptor
             + 14))(
              desc,
              *(_QWORD *)(*(_QWORD *)instances + 8 * v33++),
              &v300);
            if ( v33 >= (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3 )
              goto LABEL_264;
            v31 = stream->offset;
            v32 = v31 + 4;
            if ( v31 + 4 > stream->datasize )
              goto LABEL_32;
          }
        }
        if ( (_BYTE)v21 != 29 )
          goto LABEL_345;
        if ( (v9 & 1) == 0 )
          goto LABEL_345;
        if ( !stru_2AB04E0.value )
          goto LABEL_345;
        v44 = *p_type;
        if ( v44 != RBX::Reflection::Type::getSingleton<RBX::ProtectedString>() )
          goto LABEL_345;
        memset(v318, 0, 24);
        if ( *((_QWORD *)instances + 1) != *(_QWORD *)instances )
        {
          v45 = 0;
          do
          {
            v46 = stream->offset;
            if ( v46 + 4 > stream->datasize )
            {
              v280 = (RBX *)__cxa_allocate_exception(0x10u);
              RBX::runtime_error(v280, "MemoryInputStream::read offset is out of bounds while reading %d bytes", 4);
              __cxa_throw(
                v280,
                (struct type_info *)&`typeinfo for'std::runtime_error,
                (void (*)(void *))&std::runtime_error::~runtime_error);
            }
            v47 = *(unsigned int *)&stream->data.px[v46];
            stream->offset = v46 + 4;
            std::string::resize(v318, v47, 0);
            if ( (_DWORD)v47 )
            {
              v48 = stream->offset;
              if ( v48 + v47 > stream->datasize )
              {
                v282 = (RBX *)__cxa_allocate_exception(0x10u);
                RBX::runtime_error(v282, "MemoryInputStream::read offset is out of bounds while reading %d bytes", v47);
                __cxa_throw(
                  v282,
                  (struct type_info *)&`typeinfo for'std::runtime_error,
                  (void (*)(void *))&std::runtime_error::~runtime_error);
              }
              h = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)((char *)&v318[0].flyweight.h.h + 1);
              if ( ((__int64)v318[0].flyweight.h.h & 1) != 0 )
                h = v318[2].flyweight.h.h;
              memcpy(h, &stream->data.px[v48], v47);
              stream->offset += v47;
            }
            v50 = *(_QWORD *)(*(_QWORD *)instances + 8 * v45);
            RBX::ProtectedString::fromBytecode((RBX::ProtectedString *)&v300, (std::string *)v318);
            (*((void (__fastcall **)(int (**)(void), __int64, __m256i *))*desc[1]._vptr$Descriptor + 5))(
              desc[1]._vptr$Descriptor,
              v50,
              &v300);
            boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v305);
            boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v304);
            if ( (v300.m256i_i8[24] & 1) != 0 )
              operator delete(ptr);
            if ( (v300.m256i_i8[0] & 1) != 0 )
              operator delete((void *)v300.m256i_i64[2]);
            ++v45;
          }
          while ( v45 < (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3 );
          if ( ((__int64)v318[0].flyweight.h.h & 1) != 0 )
          {
            v39 = v318[2].flyweight.h.h;
LABEL_266:
            operator delete(v39);
            return;
          }
        }
        return;
      }
      memset(&v300, 0, 24);
      RBX::readUIntVector(
        stream,
        (std::vector<unsigned int> *)&v300,
        (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3);
      v38 = *(_QWORD *)instances;
      v39 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)v300.m256i_i64[0];
      if ( *((_QWORD *)instances + 1) != *(_QWORD *)instances )
      {
        v40 = 0;
        do
        {
          v41 = *((unsigned int *)v39 + v40);
          if ( (__int64)(*((_QWORD *)sharedStringDictionary + 1) - *(_QWORD *)sharedStringDictionary) >> 3 <= v41 )
            RBX::throw_runtime_error("SharedString dictionary index invalid");
          v42 = *(_QWORD *)(v38 + 8 * v40);
          Contents = RBX::SharedString::getContents((const RBX::SharedString *)(*(_QWORD *)sharedStringDictionary
                                                                              + 8 * v41));
          (*((void (__fastcall **)(const RBX::Reflection::PropertyDescriptor *, __int64, const std::string *))desc->_vptr$Descriptor
           + 14))(
            desc,
            v42,
            Contents);
          ++v40;
          v38 = *(_QWORD *)instances;
          v39 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)v300.m256i_i64[0];
        }
        while ( v40 < (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3 );
      }
LABEL_157:
      if ( !v39 )
        return;
      goto LABEL_158;
    }
LABEL_351:
    v283 = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(v283, "MemoryInputStream::read offset is out of bounds while reading %d bytes", 1);
    goto LABEL_342;
  }
  if ( (*p_type)->reflectionType == RBX::Reflection::ReflectionType::ReflectionType_SharedString )
  {
    v18 = stream->offset;
    v19 = stream->datasize;
    v20 = v18 + 1;
    if ( v18 + 1 <= v19 )
    {
      v21 = stream->data.px[v18];
      stream->offset = v20;
      if ( v21 != 28 )
      {
        if ( (_BYTE)v21 == 1 )
        {
          memset(&v300, 0, 24);
          if ( *((_QWORD *)instances + 1) == *(_QWORD *)instances )
            return;
          v22 = v18 + 5;
          if ( v22 > v19 )
          {
LABEL_18:
            v28 = (RBX *)__cxa_allocate_exception(0x10u);
            RBX::runtime_error(v28, "MemoryInputStream::read offset is out of bounds while reading %d bytes", 4);
            __cxa_throw(
              v28,
              (struct type_info *)&`typeinfo for'std::runtime_error,
              (void (*)(void *))&std::runtime_error::~runtime_error);
          }
          v23 = 0;
          while ( 1 )
          {
            v24 = *(unsigned int *)&stream->data.px[v20];
            stream->offset = v22;
            std::string::resize(&v300, v24, 0);
            if ( (_DWORD)v24 )
            {
              v25 = stream->offset;
              if ( v25 + v24 > stream->datasize )
              {
                v284 = (RBX *)__cxa_allocate_exception(0x10u);
                RBX::runtime_error(v284, "MemoryInputStream::read offset is out of bounds while reading %d bytes", v24);
                __cxa_throw(
                  v284,
                  (struct type_info *)&`typeinfo for'std::runtime_error,
                  (void (*)(void *))&std::runtime_error::~runtime_error);
              }
              v26 = &v300.m256i_i8[1];
              if ( (v300.m256i_i8[0] & 1) != 0 )
                v26 = (__int8 *)v300.m256i_i64[2];
              memcpy(v26, &stream->data.px[v25], v24);
              stream->offset += v24;
            }
            v27 = *(_QWORD *)(*(_QWORD *)instances + 8 * v23);
            RBX::SharedString::SharedString(v318, (std::string *)&v300);
            (*((void (__fastcall **)(int (**)(void), __int64, RBX::SharedString *))*desc[1]._vptr$Descriptor + 5))(
              desc[1]._vptr$Descriptor,
              v27,
              v318);
            boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v318[0].flyweight.h);
            if ( ++v23 >= (unsigned __int64)((__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3) )
              break;
            v20 = stream->offset;
            v22 = v20 + 4;
            if ( v20 + 4 > stream->datasize )
              goto LABEL_18;
          }
LABEL_264:
          if ( (v300.m256i_i8[0] & 1) == 0 )
            return;
          v39 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)v300.m256i_i64[2];
          goto LABEL_266;
        }
LABEL_345:
        v283 = (RBX *)__cxa_allocate_exception(0x10u);
        RBX::runtime_error(v283, "Unexpected format %d (expected %d or %d)", v21, 1, 28);
        goto LABEL_342;
      }
      memset(&v300, 0, 24);
      RBX::readUIntVector(
        stream,
        (std::vector<unsigned int> *)&v300,
        (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3);
      v72 = *(_QWORD *)instances;
      v39 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)v300.m256i_i64[0];
      if ( *((_QWORD *)instances + 1) != *(_QWORD *)instances )
      {
        v73 = 0;
        do
        {
          v74 = *((unsigned int *)v39 + v73);
          if ( (__int64)(*((_QWORD *)sharedStringDictionary + 1) - *(_QWORD *)sharedStringDictionary) >> 3 <= v74 )
            RBX::throw_runtime_error("SharedString dictionary index invalid");
          (*((void (__fastcall **)(int (**)(void), _QWORD, unsigned __int64))*desc[1]._vptr$Descriptor + 5))(
            desc[1]._vptr$Descriptor,
            *(_QWORD *)(v72 + 8 * v73++),
            *(_QWORD *)sharedStringDictionary + 8 * v74);
          v72 = *(_QWORD *)instances;
          v39 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)v300.m256i_i64[0];
        }
        while ( v73 < (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3 );
      }
      goto LABEL_157;
    }
    goto LABEL_351;
  }
  v17 = *p_type;
  if ( v17 == RBX::Reflection::Type::getSingleton<bool>() )
  {
    RBX::readFormatExpected(stream, RBX::BinaryPropertyFormat::bpfBool);
    v75 = *(_QWORD *)instances;
    if ( *((_QWORD *)instances + 1) == *(_QWORD *)instances )
      return;
    v76 = 0;
    while ( 1 )
    {
      v77 = stream->offset;
      if ( v77 + 1 > stream->datasize )
        break;
      v300.m256i_i8[0] = stream->data.px[v77];
      stream->offset = v77 + 1;
      (*((void (__fastcall **)(int (**)(void), _QWORD, __m256i *))*desc[1]._vptr$Descriptor + 5))(
        desc[1]._vptr$Descriptor,
        *(_QWORD *)(v75 + 8 * v76++),
        &v300);
      v75 = *(_QWORD *)instances;
      if ( v76 >= (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3 )
        return;
    }
LABEL_341:
    v283 = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(v283, "MemoryInputStream::read offset is out of bounds while reading %d bytes", 1);
    goto LABEL_342;
  }
  v51 = *p_type;
  if ( v51 == RBX::Reflection::Type::getSingleton<int>() )
  {
    v78 = stream->offset;
    if ( v78 + 1 <= stream->datasize )
    {
      v79 = stream->data.px[v78];
      stream->offset = v78 + 1;
      if ( v79 == 27 )
      {
        memset(&v300, 0, 24);
        RBX::readInt64Vector(
          stream,
          (std::vector<long> *)&v300,
          (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3);
        v88 = *(_QWORD *)instances;
        if ( *((_QWORD *)instances + 1) != *(_QWORD *)instances )
        {
          v89 = 0;
          do
          {
            v90 = *(_QWORD *)(v88 + 8 * v89);
            LODWORD(v318[0].flyweight.h.h) = *(_DWORD *)(v300.m256i_i64[0] + 8 * v89);
            (*((void (__fastcall **)(int (**)(void), __int64, RBX::SharedString *))*desc[1]._vptr$Descriptor + 5))(
              desc[1]._vptr$Descriptor,
              v90,
              v318);
            ++v89;
            v88 = *(_QWORD *)instances;
          }
          while ( v89 < (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3 );
        }
      }
      else
      {
        if ( (_BYTE)v79 != 3 )
        {
          v283 = (RBX *)__cxa_allocate_exception(0x10u);
          RBX::runtime_error(v283, "Unexpected format %d (expected %d)", v79, 3);
          goto LABEL_342;
        }
        memset(&v300, 0, 24);
        RBX::readIntVector(
          stream,
          (std::vector<int> *)&v300,
          (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3);
        v80 = *(_QWORD *)instances;
        if ( *((_QWORD *)instances + 1) != *(_QWORD *)instances )
        {
          v81 = 0;
          v82 = 0;
          do
          {
            (*((void (__fastcall **)(int (**)(void), _QWORD, __int64))*desc[1]._vptr$Descriptor + 5))(
              desc[1]._vptr$Descriptor,
              *(_QWORD *)(v80 + 8 * v82++),
              v81 + v300.m256i_i64[0]);
            v80 = *(_QWORD *)instances;
            v81 += 4;
          }
          while ( v82 < (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3 );
        }
      }
      goto LABEL_156;
    }
    goto LABEL_351;
  }
  v52 = *p_type;
  if ( v52 == RBX::Reflection::Type::getSingleton<long>() )
  {
    v83 = stream->offset;
    if ( v83 + 1 <= stream->datasize )
    {
      v84 = stream->data.px[v83];
      stream->offset = v83 + 1;
      if ( v84 == 27 )
      {
        memset(&v300, 0, 24);
        RBX::readInt64Vector(
          stream,
          (std::vector<long> *)&v300,
          (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3);
        v94 = *(_QWORD *)instances;
        if ( *((_QWORD *)instances + 1) != *(_QWORD *)instances )
        {
          v95 = 0;
          v96 = 0;
          do
          {
            (*((void (__fastcall **)(int (**)(void), _QWORD, __int64))*desc[1]._vptr$Descriptor + 5))(
              desc[1]._vptr$Descriptor,
              *(_QWORD *)(v94 + 8 * v96++),
              v95 + v300.m256i_i64[0]);
            v94 = *(_QWORD *)instances;
            v95 += 8;
          }
          while ( v96 < (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3 );
        }
        goto LABEL_156;
      }
      if ( (_BYTE)v84 == 3 )
      {
        memset(&v300, 0, 24);
        RBX::readIntVector(
          stream,
          (std::vector<int> *)&v300,
          (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3);
        v85 = *(_QWORD *)instances;
        if ( *((_QWORD *)instances + 1) != *(_QWORD *)instances )
        {
          v86 = 0;
          do
          {
            v87 = *(_QWORD *)(v85 + 8 * v86);
            v318[0].flyweight.h.h = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)*(int *)(v300.m256i_i64[0] + 4 * v86);
            (*((void (__fastcall **)(int (**)(void), __int64, RBX::SharedString *))*desc[1]._vptr$Descriptor + 5))(
              desc[1]._vptr$Descriptor,
              v87,
              v318);
            ++v86;
            v85 = *(_QWORD *)instances;
          }
          while ( v86 < (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3 );
        }
        goto LABEL_156;
      }
      v283 = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(v283, "Unexpected format %d (expected %d)", v84, 27);
      goto LABEL_342;
    }
    goto LABEL_351;
  }
  v53 = *p_type;
  if ( v53 == RBX::Reflection::Type::getSingleton<float>() )
  {
    RBX::readFormatExpected(stream, RBX::BinaryPropertyFormat::bpfFloat);
    memset(&v300, 0, 24);
    RBX::readFloatVector(
      stream,
      (std::vector<float> *)&v300,
      (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3);
    v91 = *(_QWORD *)instances;
    if ( *((_QWORD *)instances + 1) != *(_QWORD *)instances )
    {
      v92 = 0;
      v93 = 0;
      do
      {
        (*((void (__fastcall **)(int (**)(void), _QWORD, __int64))*desc[1]._vptr$Descriptor + 5))(
          desc[1]._vptr$Descriptor,
          *(_QWORD *)(v91 + 8 * v93++),
          v92 + v300.m256i_i64[0]);
        v91 = *(_QWORD *)instances;
        v92 += 4;
      }
      while ( v93 < (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3 );
    }
    goto LABEL_156;
  }
  v54 = *p_type;
  if ( v54 == RBX::Reflection::Type::getSingleton<double>() )
  {
    RBX::readFormatExpected(stream, RBX::BinaryPropertyFormat::bpfDouble);
    v97 = *(_QWORD *)instances;
    if ( *((_QWORD *)instances + 1) == *(_QWORD *)instances )
      return;
    v98 = 0;
    while ( 1 )
    {
      v99 = stream->offset;
      if ( v99 + 8 > stream->datasize )
        break;
      v300.m256i_i64[0] = *(_QWORD *)&stream->data.px[v99];
      stream->offset = v99 + 8;
      (*((void (__fastcall **)(int (**)(void), _QWORD, __m256i *))*desc[1]._vptr$Descriptor + 5))(
        desc[1]._vptr$Descriptor,
        *(_QWORD *)(v97 + 8 * v98++),
        &v300);
      v97 = *(_QWORD *)instances;
      if ( v98 >= (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3 )
        return;
    }
LABEL_346:
    v283 = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(v283, "MemoryInputStream::read offset is out of bounds while reading %d bytes", 8);
    goto LABEL_342;
  }
  v55 = *p_type;
  if ( v55 == RBX::Reflection::Type::getSingleton<RBX::UDim>() )
  {
    RBX::readFormatExpected(stream, RBX::BinaryPropertyFormat::bpfUDim);
    memset(&v300, 0, 24);
    v100 = instances;
    RBX::readFloatVector(
      stream,
      (std::vector<float> *)&v300,
      (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3);
    memset(v318, 0, 24);
    RBX::readIntVector(stream, (std::vector<int> *)v318, (__int64)(*((_QWORD *)v100 + 1) - *(_QWORD *)v100) >> 3);
    v101 = *(_QWORD *)instances;
    if ( *((_QWORD *)v100 + 1) != *(_QWORD *)v100 )
    {
      v102 = 0;
      do
      {
        v103 = *(_QWORD *)(v101 + 8 * v102);
        v104 = *((_DWORD *)v318[0].flyweight.h.h + v102);
        LODWORD(v306[0]) = *(_DWORD *)(v300.m256i_i64[0] + 4 * v102);
        HIDWORD(v306[0]) = v104;
        (*((void (__fastcall **)(int (**)(void), __int64, void **))*desc[1]._vptr$Descriptor + 5))(
          desc[1]._vptr$Descriptor,
          v103,
          v306);
        ++v102;
        v101 = *(_QWORD *)instances;
      }
      while ( v102 < (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3 );
    }
LABEL_134:
    if ( v318[0].flyweight.h.h )
    {
      v318[1] = v318[0];
      operator delete(v318[0].flyweight.h.h);
      v39 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)v300.m256i_i64[0];
      if ( !v300.m256i_i64[0] )
        return;
LABEL_158:
      v300.m256i_i64[1] = (__int64)v39;
      goto LABEL_266;
    }
    goto LABEL_156;
  }
  v56 = *p_type;
  if ( v56 == RBX::Reflection::Type::getSingleton<RBX::UDim2>() )
  {
    RBX::readFormatExpected(stream, RBX::BinaryPropertyFormat::bpfUDim2);
    memset(&v300, 0, 24);
    memset(v318, 0, 24);
    v105 = instances;
    RBX::readFloatVector(
      stream,
      (std::vector<float> *)&v300,
      (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3);
    RBX::readFloatVector(stream, (std::vector<float> *)v318, (__int64)(*((_QWORD *)v105 + 1) - *(_QWORD *)v105) >> 3);
    *(_OWORD *)v306 = 0;
    v307 = 0;
    *(_OWORD *)v308 = 0;
    v309 = 0;
    RBX::readIntVector(stream, (std::vector<int> *)v306, (__int64)(*((_QWORD *)v105 + 1) - *(_QWORD *)v105) >> 3);
    RBX::readIntVector(stream, (std::vector<int> *)v308, (__int64)(*((_QWORD *)v105 + 1) - *(_QWORD *)v105) >> 3);
    v106 = *(_QWORD *)instances;
    if ( *((_QWORD *)v105 + 1) != *(_QWORD *)v105 )
    {
      v107 = 0;
      do
      {
        v108 = *(_QWORD *)(v106 + 8 * v107);
        v109 = *((_DWORD *)v306[0] + v107);
        v110 = *((_DWORD *)v318[0].flyweight.h.h + v107);
        v111 = *((_DWORD *)v308[0] + v107);
        LODWORD(v311[0]) = *(_DWORD *)(v300.m256i_i64[0] + 4 * v107);
        HIDWORD(v311[0]) = v109;
        v311[1] = (void *)__PAIR64__(v111, v110);
        (*((void (__fastcall **)(int (**)(void), __int64, void **))*desc[1]._vptr$Descriptor + 5))(
          desc[1]._vptr$Descriptor,
          v108,
          v311);
        ++v107;
        v106 = *(_QWORD *)instances;
      }
      while ( v107 < (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3 );
    }
    goto LABEL_130;
  }
  v57 = *p_type;
  if ( v57 == RBX::Reflection::Type::getSingleton<RBX::RbxRay>() )
  {
    RBX::readFormatExpected(stream, RBX::BinaryPropertyFormat::bpfRay);
    v112 = *(_QWORD *)instances;
    if ( *((_QWORD *)instances + 1) == *(_QWORD *)instances )
      return;
    v113 = 0;
    while ( 1 )
    {
      v114 = stream->offset;
      v115 = stream->datasize;
      v116 = v114 + 12;
      if ( v114 + 12 > v115 )
        break;
      px = stream->data.px;
      v118 = *(_DWORD *)&stream->data.px[v114];
      v119 = *(_DWORD *)&stream->data.px[v114 + 4];
      v120 = *(_DWORD *)&stream->data.px[v114 + 8];
      stream->offset = v116;
      v121 = v114 + 24;
      if ( v121 > v115 )
        break;
      v122 = *(_QWORD *)&px[v116];
      v123 = *(_DWORD *)&px[v116 + 8];
      stream->offset = v121;
      v124 = *(_QWORD *)(v112 + 8 * v113);
      v300.m256i_i64[0] = __PAIR64__(v119, v118);
      v300.m256i_i32[2] = v120;
      *(__int64 *)((char *)&v300.m256i_i64[1] + 4) = v122;
      v300.m256i_i32[5] = v123;
      (*((void (__fastcall **)(int (**)(void), __int64, __m256i *))*desc[1]._vptr$Descriptor + 5))(
        desc[1]._vptr$Descriptor,
        v124,
        &v300);
      ++v113;
      v112 = *(_QWORD *)instances;
      if ( v113 >= (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3 )
        return;
    }
    v283 = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(v283, "MemoryInputStream::read offset is out of bounds while reading %d bytes", 12);
    goto LABEL_342;
  }
  v58 = *p_type;
  if ( v58 == RBX::Reflection::Type::getSingleton<RBX::Faces>() )
  {
    RBX::readFormatExpected(stream, RBX::BinaryPropertyFormat::bpfFaces);
    v125 = *(_QWORD *)instances;
    if ( *((_QWORD *)instances + 1) == *(_QWORD *)instances )
      return;
    v126 = 0;
    while ( 1 )
    {
      v127 = stream->offset;
      if ( v127 + 1 > stream->datasize )
        break;
      v128 = stream->data.px[v127];
      stream->offset = v127 + 1;
      v129 = *(_QWORD *)(v125 + 8 * v126);
      RBX::Faces::Faces((RBX::Faces *)&v300, v128);
      (*((void (__fastcall **)(int (**)(void), __int64, __m256i *))*desc[1]._vptr$Descriptor + 5))(
        desc[1]._vptr$Descriptor,
        v129,
        &v300);
      ++v126;
      v125 = *(_QWORD *)instances;
      if ( v126 >= (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3 )
        return;
    }
    goto LABEL_341;
  }
  v59 = *p_type;
  if ( v59 == RBX::Reflection::Type::getSingleton<RBX::Axes>() )
  {
    RBX::readFormatExpected(stream, RBX::BinaryPropertyFormat::bpfAxes);
    v130 = *(_QWORD *)instances;
    if ( *((_QWORD *)instances + 1) == *(_QWORD *)instances )
      return;
    v131 = 0;
    while ( 1 )
    {
      v132 = stream->offset;
      if ( v132 + 1 > stream->datasize )
        break;
      v133 = stream->data.px[v132];
      stream->offset = v132 + 1;
      v134 = *(_QWORD *)(v130 + 8 * v131);
      RBX::Axes::Axes((RBX::Axes *)&v300, v133);
      (*((void (__fastcall **)(int (**)(void), __int64, __m256i *))*desc[1]._vptr$Descriptor + 5))(
        desc[1]._vptr$Descriptor,
        v134,
        &v300);
      ++v131;
      v130 = *(_QWORD *)instances;
      if ( v131 >= (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3 )
        return;
    }
    goto LABEL_341;
  }
  v60 = *p_type;
  if ( v60 == RBX::Reflection::Type::getSingleton<RBX::BrickColor>() )
  {
    RBX::readFormatExpected(stream, RBX::BinaryPropertyFormat::bpfBrickColor);
    memset(&v300, 0, 24);
    RBX::readUIntVector(
      stream,
      (std::vector<unsigned int> *)&v300,
      (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3);
    v135 = *(_QWORD *)instances;
    if ( *((_QWORD *)instances + 1) != *(_QWORD *)instances )
    {
      v136 = 0;
      do
      {
        v137 = *(_QWORD *)(v135 + 8 * v136);
        RBX::BrickColor::BrickColor((RBX::BrickColor *)v318, *(_DWORD *)(v300.m256i_i64[0] + 4 * v136));
        (*((void (__fastcall **)(int (**)(void), __int64, RBX::SharedString *))*desc[1]._vptr$Descriptor + 5))(
          desc[1]._vptr$Descriptor,
          v137,
          v318);
        ++v136;
        v135 = *(_QWORD *)instances;
      }
      while ( v136 < (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3 );
    }
    goto LABEL_156;
  }
  v61 = *p_type;
  if ( v61 == RBX::Reflection::Type::getSingleton<G3D::Color3>() )
  {
    RBX::readFormatExpected(stream, RBX::BinaryPropertyFormat::bpfColor3);
    memset(&v300, 0, 24);
    memset(v318, 0, 24);
    *(_OWORD *)v306 = 0;
    v307 = 0;
    v138 = instances;
    RBX::readFloatVector(
      stream,
      (std::vector<float> *)&v300,
      (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3);
    RBX::readFloatVector(stream, (std::vector<float> *)v318, (__int64)(*((_QWORD *)v138 + 1) - *(_QWORD *)v138) >> 3);
    RBX::readFloatVector(stream, (std::vector<float> *)v306, (__int64)(*((_QWORD *)v138 + 1) - *(_QWORD *)v138) >> 3);
    v139 = *(_QWORD *)instances;
    if ( *((_QWORD *)v138 + 1) != *(_QWORD *)v138 )
    {
      v140 = 0;
      do
      {
        v141 = *(_QWORD *)(v139 + 8 * v140);
        v142 = *((_DWORD *)v318[0].flyweight.h.h + v140);
        v143 = *((_DWORD *)v306[0] + v140);
        LODWORD(v308[0]) = *(_DWORD *)(v300.m256i_i64[0] + 4 * v140);
        HIDWORD(v308[0]) = v142;
        LODWORD(v308[1]) = v143;
        (*((void (__fastcall **)(int (**)(void), __int64, void **))*desc[1]._vptr$Descriptor + 5))(
          desc[1]._vptr$Descriptor,
          v141,
          v308);
        ++v140;
        v139 = *(_QWORD *)instances;
      }
      while ( v140 < (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3 );
    }
    goto LABEL_132;
  }
  v62 = *p_type;
  if ( v62 == RBX::Reflection::Type::getSingleton<G3D::Color3uint8>() )
  {
    RBX::readFormatExpected(stream, RBX::BinaryPropertyFormat::bpfColor3uint8);
    memset(&v300, 0, 24);
    memset(v318, 0, 24);
    *(_OWORD *)v306 = 0;
    v307 = 0;
    v144 = instances;
    RBX::readUInt8Vector(
      stream,
      (std::vector<unsigned char> *)&v300,
      (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3);
    RBX::readUInt8Vector(
      stream,
      (std::vector<unsigned char> *)v318,
      (__int64)(*((_QWORD *)v144 + 1) - *(_QWORD *)v144) >> 3);
    RBX::readUInt8Vector(
      stream,
      (std::vector<unsigned char> *)v306,
      (__int64)(*((_QWORD *)v144 + 1) - *(_QWORD *)v144) >> 3);
    v145 = *(_QWORD *)instances;
    if ( *((_QWORD *)v144 + 1) != *(_QWORD *)v144 )
    {
      v146 = 0;
      do
      {
        v147 = *(_QWORD *)(v145 + 8 * v146);
        v148 = *((_BYTE *)v318[0].flyweight.h.h + v146);
        v149 = *((_BYTE *)v306[0] + v146);
        LOBYTE(v308[0]) = *(_BYTE *)(v300.m256i_i64[0] + v146);
        BYTE1(v308[0]) = v148;
        BYTE2(v308[0]) = v149;
        (*((void (__fastcall **)(int (**)(void), __int64, void **))*desc[1]._vptr$Descriptor + 5))(
          desc[1]._vptr$Descriptor,
          v147,
          v308);
        ++v146;
        v145 = *(_QWORD *)instances;
      }
      while ( v146 < (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3 );
    }
    goto LABEL_132;
  }
  v63 = *p_type;
  if ( v63 == RBX::Reflection::Type::getSingleton<G3D::Rect2D>() )
  {
    RBX::readFormatExpected(stream, RBX::BinaryPropertyFormat::bpfRect2D);
    memset(&v300, 0, 24);
    memset(v318, 0, 24);
    *(_OWORD *)v306 = 0;
    v307 = 0;
    *(_OWORD *)v308 = 0;
    v309 = 0;
    v150 = instances;
    RBX::readFloatVector(
      stream,
      (std::vector<float> *)&v300,
      (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3);
    RBX::readFloatVector(stream, (std::vector<float> *)v318, (__int64)(*((_QWORD *)v150 + 1) - *(_QWORD *)v150) >> 3);
    RBX::readFloatVector(stream, (std::vector<float> *)v306, (__int64)(*((_QWORD *)v150 + 1) - *(_QWORD *)v150) >> 3);
    RBX::readFloatVector(stream, (std::vector<float> *)v308, (__int64)(*((_QWORD *)v150 + 1) - *(_QWORD *)v150) >> 3);
    v151 = *(_QWORD *)instances;
    if ( *((_QWORD *)v150 + 1) != *(_QWORD *)v150 )
    {
      v152 = 0;
      do
      {
        v153 = *(_QWORD *)(v151 + 8 * v152);
        v154 = *(float *)(v300.m256i_i64[0] + 4 * v152);
        v155 = *((float *)v318[0].flyweight.h.h + v152);
        v156 = (__m128)*((unsigned int *)v306[0] + v152);
        v157 = (__m128)*((unsigned int *)v308[0] + v152);
        v158 = v156;
        v158.m128_f32[0] = fminf(v156.m128_f32[0], v154);
        v159 = v157;
        v159.m128_f32[0] = fminf(v157.m128_f32[0], v155);
        v156.m128_f32[0] = fmaxf(v156.m128_f32[0], v154);
        v157.m128_f32[0] = fmaxf(v157.m128_f32[0], v155);
        *(__m128 *)v311 = _mm_movelh_ps(_mm_unpacklo_ps(v158, v159), _mm_unpacklo_ps(v156, v157));
        (*((void (__fastcall **)(int (**)(void), __int64, void **))*desc[1]._vptr$Descriptor + 5))(
          desc[1]._vptr$Descriptor,
          v153,
          v311);
        ++v152;
        v151 = *(_QWORD *)instances;
      }
      while ( v152 < (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3 );
    }
LABEL_130:
    if ( v308[0] )
    {
      v308[1] = v308[0];
      operator delete(v308[0]);
    }
    goto LABEL_132;
  }
  v64 = *p_type;
  if ( v64 == RBX::Reflection::Type::getSingleton<RBX::PhysicalProperties>() )
  {
    RBX::readFormatExpected(stream, RBX::BinaryPropertyFormat::bpfPhysicalProperties);
    v160 = *(_QWORD *)instances;
    if ( *((_QWORD *)instances + 1) == *(_QWORD *)instances )
      return;
    v161 = 0;
    while ( 1 )
    {
      v300.m256i_i8[0] = 0;
      memset((char *)v300.m256i_i64 + 4, 0, 20);
      v162 = stream->offset;
      v163 = stream->datasize;
      if ( v162 + 1 > v163 )
        goto LABEL_341;
      v164 = stream->data.px;
      v165 = stream->data.px[v162] == 0;
      stream->offset = v162 + 1;
      if ( v165 )
      {
        memset((char *)&v318[0].flyweight.h.h + 3, 0, 20);
        v300.m256i_i8[0] = 0;
        v300.m256i_i64[2] = 0;
        *(_OWORD *)&v300.m256i_i8[1] = *(_OWORD *)&v318[0].flyweight.h.h;
      }
      else
      {
        if ( v162 + 5 > v163 )
          goto LABEL_358;
        v166 = *(float *)&v164[v162 + 1];
        stream->offset = v162 + 5;
        if ( v162 + 9 > v163 )
          goto LABEL_358;
        v167 = *(float *)&v164[v162 + 5];
        stream->offset = v162 + 9;
        if ( v162 + 13 > v163 )
          goto LABEL_358;
        v168 = *(float *)&v164[v162 + 9];
        stream->offset = v162 + 13;
        v169 = v162 + 17;
        if ( v162 + 17 > v163 )
          goto LABEL_358;
        v170 = *(float *)&v164[v162 + 13];
        stream->offset = v169;
        v171 = v162 + 21;
        if ( v171 > v163 )
          goto LABEL_358;
        v172 = fmaxf(0.0, *(float *)&v164[v169]);
        stream->offset = v171;
        v300.m256i_i8[0] = 1;
        *(__int64 *)((char *)v300.m256i_i64 + 4) = __PAIR64__(
                                                     COERCE_UNSIGNED_INT(fminf(1.0, fmaxf(0.0, v168))),
                                                     COERCE_UNSIGNED_INT(fminf(100.0, fmaxf(0.0099999998, v166))));
        *(__int64 *)((char *)&v300.m256i_i64[1] + 4) = __PAIR64__(
                                                         COERCE_UNSIGNED_INT(fminf(100.0, fmaxf(0.0, v170))),
                                                         COERCE_UNSIGNED_INT(fminf(2.0, fmaxf(0.0, v167))));
        v300.m256i_i32[5] = fminf(100.0, v172);
      }
      (*((void (__fastcall **)(int (**)(void), _QWORD, __m256i *))*desc[1]._vptr$Descriptor + 5))(
        desc[1]._vptr$Descriptor,
        *(_QWORD *)(v160 + 8 * v161++),
        &v300);
      v160 = *(_QWORD *)instances;
      if ( v161 >= (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3 )
        return;
    }
  }
  v65 = *p_type;
  if ( v65 == RBX::Reflection::Type::getSingleton<G3D::Vector2>() )
  {
    RBX::readFormatExpected(stream, RBX::BinaryPropertyFormat::bpfVector2);
    memset(&v300, 0, 24);
    memset(v318, 0, 24);
    v173 = instances;
    RBX::readFloatVector(
      stream,
      (std::vector<float> *)&v300,
      (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3);
    RBX::readFloatVector(stream, (std::vector<float> *)v318, (__int64)(*((_QWORD *)v173 + 1) - *(_QWORD *)v173) >> 3);
    v174 = *(_QWORD *)instances;
    if ( *((_QWORD *)v173 + 1) != *(_QWORD *)v173 )
    {
      v175 = 0;
      do
      {
        v176 = *(_QWORD *)(v174 + 8 * v175);
        v177 = *((_DWORD *)v318[0].flyweight.h.h + v175);
        LODWORD(v306[0]) = *(_DWORD *)(v300.m256i_i64[0] + 4 * v175);
        HIDWORD(v306[0]) = v177;
        (*((void (__fastcall **)(int (**)(void), __int64, void **))*desc[1]._vptr$Descriptor + 5))(
          desc[1]._vptr$Descriptor,
          v176,
          v306);
        ++v175;
        v174 = *(_QWORD *)instances;
      }
      while ( v175 < (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3 );
    }
    goto LABEL_134;
  }
  v66 = *p_type;
  if ( v66 == RBX::Reflection::Type::getSingleton<G3D::Vector3>() )
  {
    RBX::readFormatExpected(stream, RBX::BinaryPropertyFormat::bpfVector3);
    memset(&v300, 0, 24);
    memset(v318, 0, 24);
    *(_OWORD *)v306 = 0;
    v307 = 0;
    v178 = instances;
    RBX::readFloatVector(
      stream,
      (std::vector<float> *)&v300,
      (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3);
    RBX::readFloatVector(stream, (std::vector<float> *)v318, (__int64)(*((_QWORD *)v178 + 1) - *(_QWORD *)v178) >> 3);
    RBX::readFloatVector(stream, (std::vector<float> *)v306, (__int64)(*((_QWORD *)v178 + 1) - *(_QWORD *)v178) >> 3);
    v179 = *(_QWORD *)instances;
    if ( *((_QWORD *)v178 + 1) != *(_QWORD *)v178 )
    {
      v180 = 0;
      do
      {
        v181 = *(_QWORD *)(v179 + 8 * v180);
        v182 = *((_DWORD *)v318[0].flyweight.h.h + v180);
        v183 = *((_DWORD *)v306[0] + v180);
        LODWORD(v308[0]) = *(_DWORD *)(v300.m256i_i64[0] + 4 * v180);
        HIDWORD(v308[0]) = v182;
        LODWORD(v308[1]) = v183;
        (*((void (__fastcall **)(int (**)(void), __int64, void **))*desc[1]._vptr$Descriptor + 5))(
          desc[1]._vptr$Descriptor,
          v181,
          v308);
        ++v180;
        v179 = *(_QWORD *)instances;
      }
      while ( v180 < (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3 );
    }
LABEL_132:
    if ( v306[0] )
    {
      v306[1] = v306[0];
      operator delete(v306[0]);
    }
    goto LABEL_134;
  }
  v67 = *p_type;
  if ( v67 == RBX::Reflection::Type::getSingleton<G3D::Vector2int16>() )
  {
    RBX::readFormatExpected(stream, RBX::BinaryPropertyFormat::bpfVector2int16);
    v184 = *(_QWORD *)instances;
    if ( *((_QWORD *)instances + 1) == *(_QWORD *)instances )
      return;
    v185 = 0;
    while ( 1 )
    {
      v300.m256i_i32[0] = 0;
      v186 = stream->offset;
      if ( v186 + 4 > stream->datasize )
        break;
      v300.m256i_i32[0] = *(_DWORD *)&stream->data.px[v186];
      stream->offset = v186 + 4;
      (*((void (__fastcall **)(int (**)(void), _QWORD, __m256i *))*desc[1]._vptr$Descriptor + 5))(
        desc[1]._vptr$Descriptor,
        *(_QWORD *)(v184 + 8 * v185++),
        &v300);
      v184 = *(_QWORD *)instances;
      if ( v185 >= (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3 )
        return;
    }
LABEL_358:
    v283 = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(v283, "MemoryInputStream::read offset is out of bounds while reading %d bytes", 4);
    goto LABEL_342;
  }
  v68 = *p_type;
  if ( v68 == RBX::Reflection::Type::getSingleton<G3D::Vector3int16>() )
  {
    RBX::readFormatExpected(stream, RBX::BinaryPropertyFormat::bpfVector3int16);
    v187 = *(_QWORD *)instances;
    if ( *((_QWORD *)instances + 1) == *(_QWORD *)instances )
      return;
    v188 = 0;
    while ( 1 )
    {
      v300.m256i_i32[0] = 0;
      v300.m256i_i16[2] = 0;
      v189 = stream->offset;
      if ( v189 + 6 > stream->datasize )
        break;
      v190 = stream->data.px;
      v300.m256i_i16[2] = *(_WORD *)&stream->data.px[v189 + 4];
      v300.m256i_i32[0] = *(_DWORD *)&v190[v189];
      stream->offset = v189 + 6;
      (*((void (__fastcall **)(int (**)(void), _QWORD, __m256i *))*desc[1]._vptr$Descriptor + 5))(
        desc[1]._vptr$Descriptor,
        *(_QWORD *)(v187 + 8 * v188++),
        &v300);
      v187 = *(_QWORD *)instances;
      if ( v188 >= (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3 )
        return;
    }
    v283 = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(v283, "MemoryInputStream::read offset is out of bounds while reading %d bytes", 6);
    goto LABEL_342;
  }
  v69 = *p_type;
  if ( v69 == RBX::Reflection::Type::getSingleton<G3D::CoordinateFrame>() )
  {
    memset(v318, 0, 24);
    *(_OWORD *)v306 = 0;
    v307 = 0;
    *(_OWORD *)v308 = 0;
    v309 = 0;
    *(_OWORD *)v311 = 0;
    v312 = 0;
    v191 = *((_QWORD *)instances + 1) - *(_QWORD *)instances;
    if ( v191 )
      std::vector<G3D::Matrix3>::__append((std::vector<G3D::Matrix3> *)v318, v191 >> 3);
    v192 = stream->offset;
    v193 = stream->datasize;
    v194 = v192 + 1;
    if ( v192 + 1 > v193 )
    {
      v293 = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(v293, "MemoryInputStream::read offset is out of bounds while reading %d bytes", 1);
      __cxa_throw(
        v293,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v195 = stream->data.px[v192];
    stream->offset = v194;
    if ( (v195 & 0xFE) != 0x10 )
    {
      v294 = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(v294, "Unexpected cframe format %d", v195);
      __cxa_throw(
        v294,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v196 = *(_QWORD *)instances;
    v197 = *((_QWORD *)instances + 1);
    v198 = v197;
    if ( (_BYTE)v195 == 16 )
    {
      if ( v197 != v196 )
      {
        v199 = v192 + 2;
        if ( v199 > v193 )
        {
LABEL_216:
          v205 = (RBX *)__cxa_allocate_exception(0x10u);
          RBX::runtime_error(v205, "MemoryInputStream::read offset is out of bounds while reading %d bytes", 1);
          __cxa_throw(
            v205,
            (struct type_info *)&`typeinfo for'std::runtime_error,
            (void (*)(void *))&std::runtime_error::~runtime_error);
        }
        v200 = v318[0].flyweight.h.h;
        v201 = 0;
        while ( 1 )
        {
          v202 = stream->data.px;
          v203 = stream->data.px[v194];
          stream->offset = v199;
          if ( v203 )
          {
            RBX::Math::idToMatrix3(v203 - 1, (RBX::Matrix3 *)v200);
          }
          else
          {
            if ( v194 + 37 > v193 )
              goto LABEL_367;
            *((_DWORD *)v200 + 8) = *(_DWORD *)&v202[v199 + 32];
            v204 = *(_OWORD *)&v202[v199];
            *((_OWORD *)v200 + 1) = *(_OWORD *)&v202[v199 + 16];
            *(_OWORD *)v200 = v204;
            stream->offset += 36LL;
          }
          ++v201;
          v197 = *(_QWORD *)instances;
          v198 = *((_QWORD *)instances + 1);
          if ( v201 >= (v198 - *(_QWORD *)instances) >> 3 )
            break;
          v194 = stream->offset;
          v193 = stream->datasize;
          v200 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)((char *)v318[0].flyweight.h.h + 36 * v201);
          v199 = v194 + 1;
          if ( v194 + 1 > v193 )
            goto LABEL_216;
        }
      }
    }
    else if ( v197 != v196 )
    {
      v214 = v192 + 2;
      if ( v214 > v193 )
      {
LABEL_237:
        v220 = (RBX *)__cxa_allocate_exception(0x10u);
        RBX::runtime_error(v220, "MemoryInputStream::read offset is out of bounds while reading %d bytes", 1);
        __cxa_throw(
          v220,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
      v215 = (RBX::Matrix3 *)v318[0].flyweight.h.h;
      v216 = 0;
      while ( 1 )
      {
        v217 = stream->data.px;
        v218 = stream->data.px[v194];
        stream->offset = v214;
        if ( v218 )
        {
          RBX::Math::idToMatrix3(v218 - 1, v215);
        }
        else
        {
          *(_OWORD *)v300.m256i_i8 = xmmword_3EA480;
          v219 = v194 + 17;
          if ( v219 > v193 )
          {
            v288 = (RBX *)__cxa_allocate_exception(0x10u);
            RBX::runtime_error(v288, "MemoryInputStream::read offset is out of bounds while reading %d bytes", 16);
            __cxa_throw(
              v288,
              (struct type_info *)&`typeinfo for'std::runtime_error,
              (void (*)(void *))&std::runtime_error::~runtime_error);
          }
          *(_OWORD *)v300.m256i_i8 = *(_OWORD *)&v217[v214];
          stream->offset = v219;
          RBX::Quaternion::toRotationMatrix((const RBX::Quaternion *)&v300, v215);
        }
        ++v216;
        v197 = *(_QWORD *)instances;
        v198 = *((_QWORD *)instances + 1);
        if ( v216 >= (v198 - *(_QWORD *)instances) >> 3 )
          break;
        v194 = stream->offset;
        v193 = stream->datasize;
        v215 = (RBX::Matrix3 *)((char *)v318[0].flyweight.h.h + 36 * v216);
        v214 = v194 + 1;
        if ( v194 + 1 > v193 )
          goto LABEL_237;
      }
    }
    RBX::readFloatVector(stream, (std::vector<float> *)v306, (v198 - v197) >> 3);
    RBX::readFloatVector(
      stream,
      (std::vector<float> *)v308,
      (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3);
    RBX::readFloatVector(
      stream,
      (std::vector<float> *)v311,
      (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3);
    v221 = *(_QWORD *)instances;
    if ( *((_QWORD *)instances + 1) != *(_QWORD *)instances )
    {
      v222 = 0;
      v223 = 0;
      do
      {
        v224 = *((_DWORD *)v306[0] + v223);
        v225 = *((_DWORD *)v308[0] + v223);
        v226 = *((_DWORD *)v311[0] + v223);
        v301 = *(_DWORD *)((char *)v318[0].flyweight.h.h + v222 + 32);
        v227 = *(_OWORD *)((char *)v318[0].flyweight.h.h + v222);
        *(_OWORD *)&v300.m256i_u64[2] = *(_OWORD *)((char *)v318[0].flyweight.h.h + v222 + 16);
        *(_OWORD *)v300.m256i_i8 = v227;
        v302 = v224;
        ptr = (void *)__PAIR64__(v226, v225);
        (*((void (__fastcall **)(int (**)(void), _QWORD, __m256i *))*desc[1]._vptr$Descriptor + 5))(
          desc[1]._vptr$Descriptor,
          *(_QWORD *)(v221 + 8 * v223++),
          &v300);
        v221 = *(_QWORD *)instances;
        v222 += 36;
      }
      while ( v223 < (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3 );
    }
    if ( v311[0] )
    {
      v311[1] = v311[0];
      operator delete(v311[0]);
    }
    if ( v308[0] )
    {
      v308[1] = v308[0];
      operator delete(v308[0]);
    }
    if ( v306[0] )
    {
      v306[1] = v306[0];
      operator delete(v306[0]);
    }
    v39 = v318[0].flyweight.h.h;
    if ( v318[0].flyweight.h.h )
    {
      v318[1] = v318[0];
      goto LABEL_266;
    }
    return;
  }
  if ( desc->bIsEnum )
  {
    RBX::readFormatExpected(stream, RBX::BinaryPropertyFormat::bpfEnum);
    memset(&v300, 0, 24);
    RBX::readUIntVector(
      stream,
      (std::vector<unsigned int> *)&v300,
      (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3);
    v70 = *(_QWORD *)instances;
    if ( *((_QWORD *)instances + 1) != *(_QWORD *)instances )
    {
      v71 = 0;
      do
      {
        (*((void (__fastcall **)(const RBX::Reflection::PropertyDescriptor *, _QWORD, _QWORD))desc->_vptr$Descriptor + 19))(
          desc,
          *(_QWORD *)(v70 + 8 * v71),
          *(unsigned int *)(v300.m256i_i64[0] + 4 * v71));
        ++v71;
        v70 = *(_QWORD *)instances;
      }
      while ( v71 < (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3 );
    }
LABEL_156:
    v39 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)v300.m256i_i64[0];
    goto LABEL_157;
  }
  v206 = *p_type;
  if ( !(_BYTE)byte_29FC380 && __cxa_guard_acquire(&byte_29FC380) )
  {
    qword_29FC378 = (__int64)RBX::Name::lookup("Object");
    __cxa_guard_release(&byte_29FC380);
  }
  if ( v206->name == (const RBX::Name *)qword_29FC378 )
  {
    RBX::readFormatExpected(stream, RBX::BinaryPropertyFormat::bpfRef);
    memset(&v300, 0, 24);
    v228 = *((_QWORD *)instances + 1) - *(_QWORD *)instances;
    v229 = v228 >> 3;
    RBX::readIntVector(stream, (std::vector<int> *)&v300, v228 >> 3);
    v39 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)v300.m256i_i64[0];
    if ( !v228 )
      goto LABEL_299;
    v230 = (v228 >> 3) & 3;
    if ( (unsigned __int64)(v229 - 1) >= 3 )
    {
      v256 = v229 - v230;
      v231 = 0;
      v232 = 0;
      do
      {
        v257 = *((_DWORD *)v39 + v231) + v232;
        *((_DWORD *)v39 + v231) = v257;
        v258 = *((_DWORD *)v39 + v231 + 1) + v257;
        *((_DWORD *)v39 + v231 + 1) = v258;
        v259 = *((_DWORD *)v39 + v231 + 2) + v258;
        *((_DWORD *)v39 + v231 + 2) = v259;
        v232 = *((_DWORD *)v39 + v231 + 3) + v259;
        *((_DWORD *)v39 + v231 + 3) = v232;
        v231 += 4;
      }
      while ( v256 != v231 );
      if ( !v230 )
      {
LABEL_299:
        v262 = *(_QWORD *)instances;
        if ( *((_QWORD *)instances + 1) != *(_QWORD *)instances )
        {
          v263 = 0;
          do
          {
            v264 = *((unsigned int *)v39 + v263);
            if ( v264 == 0xFFFFFFFF )
            {
              v265 = 0;
            }
            else
            {
              if ( (__int64)(*((_QWORD *)idMap + 1) - *(_QWORD *)idMap) >> 4 <= v264 )
              {
                v289 = (RBX *)__cxa_allocate_exception(0x10u);
                RBX::runtime_error(v289, "Invalid id %d", *(_DWORD *)(v300.m256i_i64[0] + 4 * v263));
                __cxa_throw(
                  v289,
                  (struct type_info *)&`typeinfo for'std::runtime_error,
                  (void (*)(void *))&std::runtime_error::~runtime_error);
              }
              v265 = *(_QWORD *)(*(_QWORD *)idMap + 16LL * (int)v264);
            }
            (*((void (__fastcall **)(const RBX::Reflection::PropertyDescriptor *, _QWORD, __int64))desc->_vptr$Descriptor
             + 19))(
              desc,
              *(_QWORD *)(v262 + 8 * v263++),
              v265);
            v262 = *(_QWORD *)instances;
            v39 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)v300.m256i_i64[0];
          }
          while ( v263 < (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3 );
        }
        goto LABEL_157;
      }
    }
    else
    {
      v231 = 0;
      v232 = 0;
      if ( (v229 & 3) == 0 )
        goto LABEL_299;
    }
    v260 = (char *)v39 + 4 * v231;
    v261 = 0;
    do
    {
      v232 += *(_DWORD *)&v260[4 * v261];
      *(_DWORD *)&v260[4 * v261++] = v232;
    }
    while ( v230 != v261 );
    goto LABEL_299;
  }
  v207 = *p_type;
  if ( v207 == RBX::Reflection::Type::getSingleton<RBX::ContentId>() )
  {
    RBX::readFormatExpected(stream, RBX::BinaryPropertyFormat::bpfString);
    memset(&v300, 0, 24);
    if ( *((_QWORD *)instances + 1) == *(_QWORD *)instances )
      return;
    v233 = 0;
    do
    {
      v234 = stream->offset;
      if ( v234 + 4 > stream->datasize )
      {
        v290 = (RBX *)__cxa_allocate_exception(0x10u);
        RBX::runtime_error(v290, "MemoryInputStream::read offset is out of bounds while reading %d bytes", 4);
        __cxa_throw(
          v290,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
      v235 = *(unsigned int *)&stream->data.px[v234];
      stream->offset = v234 + 4;
      std::string::resize(&v300, v235, 0);
      if ( (_DWORD)v235 )
      {
        v236 = stream->offset;
        if ( v236 + v235 > stream->datasize )
        {
          v291 = (RBX *)__cxa_allocate_exception(0x10u);
          RBX::runtime_error(v291, "MemoryInputStream::read offset is out of bounds while reading %d bytes", v235);
          __cxa_throw(
            v291,
            (struct type_info *)&`typeinfo for'std::runtime_error,
            (void (*)(void *))&std::runtime_error::~runtime_error);
        }
        v237 = &v300.m256i_i8[1];
        if ( (v300.m256i_i8[0] & 1) != 0 )
          v237 = (__int8 *)v300.m256i_i64[2];
        memcpy(v237, &stream->data.px[v236], v235);
        stream->offset += v235;
      }
      v238 = *(_QWORD *)(*(_QWORD *)instances + 8 * v233);
      std::string::basic_string(v318, &v300);
      RBX::ContentId::CorrectBackslash((std::string *)v318);
      (*((void (__fastcall **)(int (**)(void), __int64, RBX::SharedString *))*desc[1]._vptr$Descriptor + 5))(
        desc[1]._vptr$Descriptor,
        v238,
        v318);
      if ( ((__int64)v318[0].flyweight.h.h & 1) != 0 )
        operator delete(v318[2].flyweight.h.h);
      ++v233;
    }
    while ( v233 < (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3 );
    goto LABEL_264;
  }
  v208 = *p_type;
  if ( v208 == RBX::Reflection::Type::getSingleton<RBX::NumberSequence>() )
  {
    RBX::readFormatExpected(stream, RBX::BinaryPropertyFormat::bpfNumberSequence);
    RBX::NumberSequence::NumberSequence((RBX::NumberSequence *)v306, 0.0, v6);
    if ( *((_QWORD *)instances + 1) != *(_QWORD *)instances )
    {
      v314 = 0;
      do
      {
        v239 = stream->offset;
        if ( v239 + 4 > stream->datasize )
        {
          v292 = (RBX *)__cxa_allocate_exception(0x10u);
          RBX::runtime_error(v292, "MemoryInputStream::read offset is out of bounds while reading %d bytes", 4);
          __cxa_throw(
            v292,
            (struct type_info *)&`typeinfo for'std::runtime_error,
            (void (*)(void *))&std::runtime_error::~runtime_error);
        }
        v240 = *(unsigned int *)&stream->data.px[v239];
        stream->offset = v239 + 4;
        memset(&v300, 0, 24);
        v316 = v240;
        std::vector<RBX::NumberSequenceKeypoint>::reserve((std::vector<RBX::NumberSequenceKeypoint> *)&v300, v240);
        v241 = v316;
        if ( (_DWORD)v316 )
        {
          for ( i = 0; i < v241; ++i )
          {
            v245 = stream->offset;
            if ( v245 + 12 > stream->datasize )
            {
              v285 = (RBX *)__cxa_allocate_exception(0x10u);
              RBX::runtime_error(v285, "MemoryInputStream::read offset is out of bounds while reading %d bytes", 12);
              __cxa_throw(
                v285,
                (struct type_info *)&`typeinfo for'std::runtime_error,
                (void (*)(void *))&std::runtime_error::~runtime_error);
            }
            v246 = *(_DWORD *)&stream->data.px[v245];
            v247 = *(_DWORD *)&stream->data.px[v245 + 4];
            v248 = *(_DWORD *)&stream->data.px[v245 + 8];
            stream->offset = v245 + 12;
            v249 = v300.m256i_i64[1];
            if ( v300.m256i_i64[1] == v300.m256i_i64[2] )
            {
              LODWORD(v310) = v246;
              LODWORD(v315) = v247;
              LODWORD(v313) = v248;
              v250 = (void *)v300.m256i_i64[0];
              v251 = v300.m256i_i64[1] - v300.m256i_i64[0];
              v252 = 0xAAAAAAAAAAAAAAABLL * ((v300.m256i_i64[1] - v300.m256i_i64[0]) >> 2);
              if ( v252 + 1 > 0x1555555555555555LL )
              {
                std::__vector_base_common<true>::__throw_length_error(&v300);
LABEL_366:
                std::__vector_base_common<true>::__throw_length_error(&v300);
LABEL_367:
                v287 = (RBX *)__cxa_allocate_exception(0x10u);
                RBX::runtime_error(v287, "MemoryInputStream::read offset is out of bounds while reading %d bytes", 36);
                __cxa_throw(
                  v287,
                  (struct type_info *)&`typeinfo for'std::runtime_error,
                  (void (*)(void *))&std::runtime_error::~runtime_error);
              }
              v243 = 0x1555555555555555LL;
              if ( 0xAAAAAAAAAAAAAAABLL * ((v300.m256i_i64[2] - v300.m256i_i64[0]) >> 2) > 0xAAAAAAAAAAAAAA9LL )
                goto LABEL_282;
              v253 = 0x5555555555555556LL * ((v300.m256i_i64[2] - v300.m256i_i64[0]) >> 2);
              if ( v253 < v252 + 1 )
                v253 = v252 + 1;
              v243 = v253;
              if ( v253 )
              {
LABEL_282:
                v244 = (char *)operator new(12 * v243);
              }
              else
              {
                v243 = 0;
                v244 = 0;
              }
              v254 = &v244[4 * (v251 >> 2)];
              v317 = (__int64)&v244[12 * v243];
              *(_DWORD *)v254 = v310;
              *((_DWORD *)v254 + 1) = v315;
              *((_DWORD *)v254 + 2) = v313;
              if ( v251 > 0 )
                memcpy(&v254[12 * (v251 / -12)], v250, v251);
              v300.m256i_i64[0] = (__int64)&v254[12 * (v251 / -12)];
              v300.m256i_i64[1] = (__int64)(v254 + 12);
              v300.m256i_i64[2] = v317;
              v241 = v316;
              if ( v250 )
                operator delete(v250);
            }
            else
            {
              *(_DWORD *)v300.m256i_i64[1] = v246;
              *(_DWORD *)(v249 + 4) = v247;
              *(_DWORD *)(v249 + 8) = v248;
              v300.m256i_i64[1] += 12;
            }
          }
        }
        RBX::NumberSequence::NumberSequence(
          (RBX::NumberSequence *)v318,
          (const std::vector<RBX::NumberSequenceKeypoint> *)&v300,
          0);
        std::vector<RBX::NumberSequenceKeypoint>::assign<RBX::NumberSequenceKeypoint*>(
          (std::vector<RBX::NumberSequenceKeypoint> *)v306,
          (RBX::NumberSequenceKeypoint *)v318[0].flyweight.h.h,
          (RBX::NumberSequenceKeypoint *)v318[1].flyweight.h.h);
        if ( v318[0].flyweight.h.h )
        {
          v318[1] = v318[0];
          operator delete(v318[0].flyweight.h.h);
        }
        if ( v300.m256i_i64[0] )
        {
          v300.m256i_i64[1] = v300.m256i_i64[0];
          operator delete((void *)v300.m256i_i64[0]);
        }
        (*((void (__fastcall **)(int (**)(void), _QWORD, void **))*desc[1]._vptr$Descriptor + 5))(
          desc[1]._vptr$Descriptor,
          *(_QWORD *)(*(_QWORD *)instances + 8 * v314),
          v306);
        v255 = (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3;
        ++v314;
      }
      while ( v314 < v255 );
    }
  }
  else
  {
    v209 = *p_type;
    if ( v209 != RBX::Reflection::Type::getSingleton<RBX::ColorSequence>() )
    {
      v210 = *p_type;
      if ( v210 == RBX::Reflection::Type::getSingleton<RBX::NumberRange>() )
      {
        RBX::readFormatExpected(stream, RBX::BinaryPropertyFormat::bpfNumberRange);
        v300.m256i_i64[0] = 0;
        v211 = *(_QWORD *)instances;
        if ( *((_QWORD *)instances + 1) == *(_QWORD *)instances )
          return;
        v212 = 0;
        while ( 1 )
        {
          v213 = stream->offset;
          if ( v213 + 8 > stream->datasize )
            break;
          v300.m256i_i64[0] = *(_QWORD *)&stream->data.px[v213];
          stream->offset = v213 + 8;
          (*((void (__fastcall **)(int (**)(void), _QWORD, __m256i *))*desc[1]._vptr$Descriptor + 5))(
            desc[1]._vptr$Descriptor,
            *(_QWORD *)(v211 + 8 * v212++),
            &v300);
          v211 = *(_QWORD *)instances;
          if ( v212 >= (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3 )
            return;
        }
        goto LABEL_346;
      }
      v283 = (RBX *)__cxa_allocate_exception(0x10u);
      name = desc->name;
      if ( (*(_BYTE *)name & 1) != 0 )
        v297 = (const char *)*((_QWORD *)name + 2);
      else
        v297 = (char *)name + 1;
      RBX::runtime_error(v283, "Unknown property type for property %s", v297);
LABEL_342:
      __cxa_throw(
        v283,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    RBX::readFormatExpected(stream, RBX::BinaryPropertyFormat::bpfColorSequenceV1);
    *(_QWORD *)&v319.r = v7;
    v319.b = v8;
    RBX::ColorSequence::ColorSequence((RBX::ColorSequence *)v306, *(__m128 *)&stru_3E5440.x, 1.0, v319);
    if ( *((_QWORD *)instances + 1) != *(_QWORD *)instances )
    {
      v310 = 0;
      do
      {
        v266 = stream->offset;
        if ( v266 + 4 > stream->datasize )
        {
          v295 = (RBX *)__cxa_allocate_exception(0x10u);
          RBX::runtime_error(v295, "MemoryInputStream::read offset is out of bounds while reading %d bytes", 4);
          __cxa_throw(
            v295,
            (struct type_info *)&`typeinfo for'std::runtime_error,
            (void (*)(void *))&std::runtime_error::~runtime_error);
        }
        v267 = *(unsigned int *)&stream->data.px[v266];
        stream->offset = v266 + 4;
        memset(&v300, 0, 24);
        v313 = v267;
        std::vector<RBX::ColorSequenceKeypoint>::reserve((std::vector<RBX::ColorSequenceKeypoint> *)&v300, v267);
        if ( (_DWORD)v313 )
        {
          v268 = 0;
          do
          {
            memset(v318, 0, 20);
            v271 = stream->offset;
            if ( v271 + 20 > stream->datasize )
            {
              v286 = (RBX *)__cxa_allocate_exception(0x10u);
              RBX::runtime_error(v286, "MemoryInputStream::read offset is out of bounds while reading %d bytes", 20);
              __cxa_throw(
                v286,
                (struct type_info *)&`typeinfo for'std::runtime_error,
                (void (*)(void *))&std::runtime_error::~runtime_error);
            }
            v272 = stream->data.px;
            LODWORD(v318[2].flyweight.h.h) = *(_DWORD *)&stream->data.px[v271 + 16];
            *(_OWORD *)&v318[0].flyweight.h.h = *(_OWORD *)&v272[v271];
            stream->offset = v271 + 20;
            v273 = (_OWORD *)v300.m256i_i64[1];
            if ( v300.m256i_i64[1] == v300.m256i_i64[2] )
            {
              v274 = (void *)v300.m256i_i64[0];
              v275 = v300.m256i_i64[1] - v300.m256i_i64[0];
              v276 = 0xCCCCCCCCCCCCCCCDLL * ((v300.m256i_i64[1] - v300.m256i_i64[0]) >> 2);
              if ( v276 + 1 > 0xCCCCCCCCCCCCCCCLL )
                goto LABEL_366;
              v269 = 0xCCCCCCCCCCCCCCCLL;
              if ( 0xCCCCCCCCCCCCCCCDLL * ((v300.m256i_i64[2] - v300.m256i_i64[0]) >> 2) > 0x666666666666665LL )
                goto LABEL_321;
              v277 = 0x999999999999999ALL * ((v300.m256i_i64[2] - v300.m256i_i64[0]) >> 2);
              if ( v277 < v276 + 1 )
                v277 = v276 + 1;
              v269 = v277;
              if ( v277 )
              {
LABEL_321:
                v270 = (char *)operator new(20 * v269);
              }
              else
              {
                v269 = 0;
                v270 = 0;
              }
              v278 = &v270[4 * (v275 >> 2)];
              v315 = (__int64)&v270[20 * v269];
              *((_DWORD *)v278 + 4) = v318[2].flyweight.h.h;
              *(_OWORD *)v278 = *(_OWORD *)&v318[0].flyweight.h.h;
              if ( v275 > 0 )
                memcpy(&v278[20 * (v275 / -20)], v274, v275);
              v300.m256i_i64[0] = (__int64)&v278[20 * (v275 / -20)];
              v300.m256i_i64[1] = (__int64)(v278 + 20);
              v300.m256i_i64[2] = v315;
              if ( v274 )
                operator delete(v274);
            }
            else
            {
              *(_DWORD *)(v300.m256i_i64[1] + 16) = v318[2].flyweight.h.h;
              *v273 = *(_OWORD *)&v318[0].flyweight.h.h;
              v300.m256i_i64[1] += 20;
            }
            ++v268;
          }
          while ( v268 < v313 );
        }
        RBX::ColorSequence::ColorSequence(
          (RBX::ColorSequence *)v318,
          (const std::vector<RBX::ColorSequenceKeypoint> *)&v300,
          0);
        std::vector<RBX::ColorSequenceKeypoint>::assign<RBX::ColorSequenceKeypoint*>(
          (std::vector<RBX::ColorSequenceKeypoint> *)v306,
          (RBX::ColorSequenceKeypoint *)v318[0].flyweight.h.h,
          (RBX::ColorSequenceKeypoint *)v318[1].flyweight.h.h);
        if ( v318[0].flyweight.h.h )
        {
          v318[1] = v318[0];
          operator delete(v318[0].flyweight.h.h);
        }
        if ( v300.m256i_i64[0] )
        {
          v300.m256i_i64[1] = v300.m256i_i64[0];
          operator delete((void *)v300.m256i_i64[0]);
        }
        (*((void (__fastcall **)(int (**)(void), _QWORD, void **))*desc[1]._vptr$Descriptor + 5))(
          desc[1]._vptr$Descriptor,
          *(_QWORD *)(*(_QWORD *)instances + 8 * v310),
          v306);
        v279 = (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3;
        ++v310;
      }
      while ( v310 < v279 );
    }
  }
  v39 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)v306[0];
  if ( v306[0] )
  {
    v306[1] = v306[0];
    goto LABEL_266;
  }
}


// Address: 0x1e6aa30 | Name: _ZN3RBXL14readUIntVectorERNS_17MemoryInputStreamERNSt3__16vectorIjNS2_9allocatorIjEEEEm
void __fastcall RBX::readUIntVector(RBX::MemoryInputStream *stream, std::vector<unsigned int> *values, size_t count)
{
  size_t offset; // rax
  size_t v5; // rcx
  __int64 v6; // r12
  unsigned int v7; // ecx
  unsigned int *v8; // rdx
  RBX *exception; // rbx
  unsigned int __x; // [rsp+Ch] [rbp-3Ch] BYREF
  size_t v11; // [rsp+10h] [rbp-38h]

  *((_QWORD *)values + 1) = *(_QWORD *)values;
  std::vector<unsigned int>::reserve(values, count);
  offset = stream->offset;
  v5 = offset + 4 * count;
  if ( v5 > stream->datasize )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "readUIntVector offset is out of bounds while reading %d bytes", 4 * count);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( count )
  {
    v11 = 4 * count;
    v6 = 0;
    do
    {
      v7 = (unsigned __int8)stream->data.px[3 * count + offset + v6]
         | ((unsigned __int8)stream->data.px[offset + v6] << 24)
         | ((unsigned __int8)stream->data.px[offset + count + v6] << 16)
         | ((unsigned __int8)stream->data.px[2 * count + offset + v6] << 8);
      __x = v7;
      v8 = (unsigned int *)*((_QWORD *)values + 1);
      if ( (unsigned __int64)v8 >= *((_QWORD *)values + 2) )
      {
        std::vector<unsigned int>::__push_back_slow_path<unsigned int>(values, &__x);
        offset = stream->offset;
      }
      else
      {
        *v8 = v7;
        *((_QWORD *)values + 1) = v8 + 1;
      }
      ++v6;
    }
    while ( count != v6 );
    v5 = v11 + offset;
  }
  stream->offset = v5;
}


// Address: 0x1e6ab70 | Name: _ZN3RBXL13readIntVectorERNS_17MemoryInputStreamERNSt3__16vectorIiNS2_9allocatorIiEEEEm
void __fastcall RBX::readIntVector(RBX::MemoryInputStream *stream, std::vector<int> *values, size_t count)
{
  size_t offset; // rax
  size_t v5; // rcx
  __int64 v6; // r12
  char *v7; // rdx
  unsigned int v8; // ecx
  unsigned int *v9; // rdx
  RBX *exception; // rbx
  int __x; // [rsp+Ch] [rbp-3Ch] BYREF
  size_t v12; // [rsp+10h] [rbp-38h]

  *((_QWORD *)values + 1) = *(_QWORD *)values;
  std::vector<int>::reserve(values, count);
  offset = stream->offset;
  v5 = offset + 4 * count;
  if ( v5 > stream->datasize )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "readIntVector offset is out of bounds while reading %d bytes", 4 * count);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( count )
  {
    v12 = 4 * count;
    v6 = 0;
    do
    {
      v7 = &stream->data.px[offset];
      v8 = ((unsigned int)((unsigned __int8)v7[3 * count + v6]
                         | ((unsigned __int8)v7[v6] << 24)
                         | ((unsigned __int8)v7[count + v6] << 16)
                         | ((unsigned __int8)v7[2 * count + v6] << 8)) >> 1)
         ^ -(v7[3 * count + v6] & 1);
      __x = v8;
      v9 = (unsigned int *)*((_QWORD *)values + 1);
      if ( (unsigned __int64)v9 >= *((_QWORD *)values + 2) )
      {
        std::vector<int>::__push_back_slow_path<int>(values, &__x);
        offset = stream->offset;
      }
      else
      {
        *v9 = v8;
        *((_QWORD *)values + 1) = v9 + 1;
      }
      ++v6;
    }
    while ( count != v6 );
    v5 = v12 + offset;
  }
  stream->offset = v5;
}


// Address: 0x1e6acc0 | Name: _ZN3RBXL15readInt64VectorERNS_17MemoryInputStreamERNSt3__16vectorIlNS2_9allocatorIlEEEEm
void __fastcall RBX::readInt64Vector(RBX::MemoryInputStream *stream, std::vector<long> *values, size_t count)
{
  size_t v3; // r14
  std::vector<long> *v4; // rbx
  RBX::MemoryInputStream *v5; // r12
  size_t offset; // rax
  size_t v7; // rcx
  __int64 v8; // rsi
  __int64 v9; // rdi
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r15
  __int64 v13; // rbp
  char *v14; // rax
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rcx
  unsigned __int64 *v17; // rax
  __int64 v18; // r13
  std::vector<long> *v19; // rdi
  __int64 v20; // r14
  __int64 v21; // rbx
  RBX *exception; // rbx
  __int64 v23; // [rsp+8h] [rbp-60h]
  size_t v24; // [rsp+10h] [rbp-58h]
  RBX::MemoryInputStream *v25; // [rsp+18h] [rbp-50h]
  std::vector<long> *v26; // [rsp+20h] [rbp-48h]
  __int64 v27; // [rsp+28h] [rbp-40h]
  __int64 __x[7]; // [rsp+30h] [rbp-38h] BYREF

  v3 = count;
  v4 = values;
  v5 = stream;
  *((_QWORD *)values + 1) = *(_QWORD *)values;
  std::vector<long>::reserve(values, count);
  offset = stream->offset;
  v7 = offset + 8 * v3;
  if ( v7 > stream->datasize )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "readInt64Vector offset is out of bounds while reading %d bytes", 8 * v3);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( v3 )
  {
    v8 = 2 * v3;
    v9 = 3 * v3;
    v10 = 4 * v3;
    v11 = 5 * v3;
    v12 = 6 * v3;
    v23 = 8 * v3;
    v27 = 7 * v3;
    v13 = 0;
    v26 = v4;
    v25 = v5;
    v24 = v3;
    do
    {
      v14 = &v5->data.px[offset];
      v15 = ((unsigned __int64)(unsigned __int8)v14[v13] << 56)
          | ((unsigned __int64)(unsigned __int8)v14[v3 + v13] << 48)
          | ((unsigned __int64)(unsigned __int8)v14[v8 + v13] << 40)
          | ((unsigned __int64)(unsigned __int8)v14[v9 + v13] << 32)
          | ((unsigned __int64)(unsigned __int8)v14[v10 + v13] << 24)
          | ((unsigned __int64)(unsigned __int8)v14[v11 + v13] << 16);
      v16 = (((unsigned __int8)v14[v27 + v13] | v15 | ((unsigned __int64)(unsigned __int8)v14[v12 + v13] << 8)) >> 1)
          ^ -(__int64)(v14[v27 + v13] & 1 | (unsigned int)(v15 & 1));
      __x[0] = v16;
      v17 = (unsigned __int64 *)*((_QWORD *)v4 + 1);
      if ( (unsigned __int64)v17 >= *((_QWORD *)v4 + 2) )
      {
        v18 = v9;
        v19 = v4;
        v20 = v10;
        v21 = v11;
        std::vector<long>::__push_back_slow_path<long>(v19, __x);
        v11 = v21;
        v10 = v20;
        v9 = v18;
        v5 = v25;
        v4 = v26;
        v3 = v24;
      }
      else
      {
        *v17 = v16;
        *((_QWORD *)v4 + 1) = v17 + 1;
      }
      ++v13;
      offset = v5->offset;
    }
    while ( v3 != v13 );
    v7 = v23 + offset;
  }
  v5->offset = v7;
}


// Address: 0x1e6aeb0 | Name: _ZN3RBXL15readFloatVectorERNS_17MemoryInputStreamERNSt3__16vectorIfNS2_9allocatorIfEEEEm
void __fastcall RBX::readFloatVector(RBX::MemoryInputStream *stream, std::vector<float> *values, size_t count)
{
  size_t offset; // rax
  size_t v5; // rcx
  size_t v6; // r13
  __int64 v7; // r12
  char *v8; // rdx
  float v9; // ecx
  unsigned __int64 v10; // rt0
  float *v11; // rdx
  RBX *exception; // rbx
  float __x; // [rsp+Ch] [rbp-3Ch] BYREF
  size_t v14; // [rsp+10h] [rbp-38h]

  *((_QWORD *)values + 1) = *(_QWORD *)values;
  std::vector<float>::reserve(values, count);
  offset = stream->offset;
  v5 = offset + 4 * count;
  if ( v5 > stream->datasize )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "readFloatVector offset is out of bounds while reading %d bytes", 4 * count);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( count )
  {
    v14 = 4 * count;
    v6 = 3 * count;
    v7 = 0;
    do
    {
      v8 = &stream->data.px[offset];
      LODWORD(v10) = (unsigned __int8)v8[v6 + v7]
                   | ((unsigned __int8)v8[v7] << 24)
                   | ((unsigned __int8)v8[count + v7] << 16)
                   | ((unsigned __int8)v8[2 * count + v7] << 8);
      HIDWORD(v10) = (unsigned __int8)v8[v6 + v7];
      LODWORD(v9) = v10 >> 1;
      __x = v9;
      v11 = (float *)*((_QWORD *)values + 1);
      if ( (unsigned __int64)v11 >= *((_QWORD *)values + 2) )
      {
        std::vector<float>::__push_back_slow_path<float>(values, &__x);
        offset = stream->offset;
      }
      else
      {
        *v11 = v9;
        *((_QWORD *)values + 1) = v11 + 1;
      }
      ++v7;
    }
    while ( count != v7 );
    v5 = v14 + offset;
  }
  stream->offset = v5;
}


// Address: 0x1e6b000 | Name: _ZN3RBXL15readUInt8VectorERNS_17MemoryInputStreamERNSt3__16vectorIhNS2_9allocatorIhEEEEm
void __fastcall RBX::readUInt8Vector(RBX::MemoryInputStream *stream, std::vector<unsigned char> *values, size_t count)
{
  size_t offset; // rsi
  size_t datasize; // rax
  size_t v7; // rcx
  RBX *exception; // rbx

  *((_QWORD *)values + 1) = *(_QWORD *)values;
  offset = stream->offset;
  datasize = stream->datasize;
  v7 = offset + count;
  if ( offset + count > datasize )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "readUInt8Vector offset is out of bounds while reading %d bytes", count);
    goto LABEL_8;
  }
  if ( count )
  {
    std::vector<unsigned char>::__append(values, count);
    offset = stream->offset;
    datasize = stream->datasize;
    v7 = offset + count;
  }
  if ( v7 > datasize )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "MemoryInputStream::read offset is out of bounds while reading %d bytes", count);
LABEL_8:
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  memcpy(*(void **)values, &stream->data.px[offset], count);
  stream->offset += count;
}


// Address: 0x1e6b0d0 | Name: _ZN3RBX16SerializerBinary11deserializeERNSt3__113basic_istreamIcNS1_11char_traitsIcEEEEPNS_8InstanceEjPNS0_11SigningInfoE
void __fastcall RBX::SerializerBinary::deserialize(
        std::istream *in,
        RBX::Instance *root,
        unsigned int flags,
        RBX::SerializerBinary::SigningInfo *signingInfo)
{
  RBX::deserializeImpl(in, root, 0, 0, flags, signingInfo);
}


// Address: 0x1e6b0e0 | Name: _ZN3RBXL15deserializeImplERNSt3__113basic_istreamIcNS0_11char_traitsIcEEEEPNS_8InstanceEPNS0_6vectorIN5boost10shared_ptrIS6_EENS0_9allocatorISB_EEEEPNS_10Serializer8MetadataEjPNS_16SerializerBinary11SigningInfoE
void __fastcall RBX::deserializeImpl(
        std::istream *in,
        RBX::Instance *root,
        RBX::Instances *result,
        RBX::Serializer::Metadata *metadata,
        unsigned int flags,
        RBX::SerializerBinary::SigningInfo *signingInfo)
{
  std::istream *v8; // r13
  __int128 v9; // xmm0
  char v10; // r14
  size_t v11; // rbx
  char *v12; // rax
  char *px; // rdi
  size_t v14; // rbp
  void *v15; // r13
  std::istream *v16; // r15
  int v17; // ebp
  __int64 v18; // rax
  size_t offset; // rax
  size_t v20; // rcx
  bool v21; // zf
  size_t v22; // rax
  std::vector<RBX::SharedString>::size_type v23; // r14
  __int64 v24; // rax
  unsigned int v25; // ebx
  size_t v26; // rax
  size_t v27; // rcx
  size_t v28; // rax
  __int64 v29; // rbp
  char *v30; // rdi
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *h; // rcx
  size_t v32; // rax
  size_t v33; // rcx
  unsigned __int64 v34; // rbx
  char *v35; // r13
  size_t v36; // rax
  __int64 v37; // rbx
  size_t v38; // rsi
  char *v39; // rdi
  size_t v40; // rax
  unsigned int v41; // edi
  char v42; // r15
  size_t v43; // rsi
  size_t v44; // rbx
  __int64 v45; // rcx
  size_t v46; // rax
  __int64 v47; // rsi
  int v48; // edx
  char v49; // bl
  size_t v50; // rax
  size_t v51; // rcx
  unsigned __int64 v52; // rbx
  __int64 v53; // r14
  const std::vector<RBX::Instance *> *v54; // rbx
  size_t v55; // rax
  __int64 v56; // rbp
  char *v57; // rdi
  const char *v58; // rsi
  RBX::Reflection::MemberDescriptor *Descriptor; // rax
  size_t v60; // rax
  size_t v61; // rcx
  int v62; // ebp
  size_t v63; // rax
  size_t v64; // rbx
  size_t v65; // rcx
  size_t v66; // rax
  __int64 v67; // rsi
  int v68; // edx
  int v69; // r14d
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *v70; // rbx
  double v71; // xmm0_8
  size_t v72; // rsi
  unsigned int i; // ebp
  __int64 v74; // rbx
  size_t v75; // rsi
  char *v76; // rdi
  __int64 v77; // rbx
  char *v78; // rdi
  char *v79; // rax
  int v80; // edx
  void *v81; // rcx
  size_t v82; // r8
  const void *v83; // r9
  __int64 v84; // rax
  size_t datasize; // rcx
  __int64 v86; // rdx
  size_t v87; // rdx
  size_t v88; // rax
  char *v89; // rsi
  unsigned int v90; // r14d
  size_t v91; // rdi
  size_t v92; // rdx
  int v93; // ebp
  size_t v94; // rax
  __int64 v95; // rbx
  char *v96; // rdi
  unsigned __int64 v97; // rax
  __int64 v98; // rdx
  int v99; // edx
  int v100; // edx
  int v101; // edx
  size_t v102; // rcx
  __int64 v103; // rsi
  __int64 v104; // rcx
  size_t v105; // rax
  __int64 v106; // rsi
  int v107; // edx
  size_t v108; // rbx
  int v109; // edx
  int v110; // edx
  int v111; // edx
  __int64 v112; // rcx
  __int64 v113; // rsi
  unsigned int *v114; // rdi
  unsigned __int64 v115; // r14
  unsigned __int64 v116; // rcx
  char *v117; // rbx
  unsigned __int64 v118; // rax
  __int64 v119; // rbp
  RBX::Instance *v120; // rdi
  unsigned __int64 v121; // rcx
  const boost::shared_ptr<RBX::Instance> *v122; // rsi
  std::vector<boost::shared_ptr<RBX::Instance>> *v123; // rdx
  boost::shared_ptr<RBX::Instance>::element_type **v124; // rax
  __int64 v125; // rcx
  size_t v126; // rbx
  int v127; // edx
  int v128; // edx
  int v129; // edx
  __int64 v130; // rcx
  __int64 v131; // rsi
  unsigned __int64 v132; // rbx
  char v133; // bp
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v134; // rcx
  std::vector<bool>::size_type_0 v135; // rsi
  unsigned __int64 v136; // rcx
  __int64 v137; // rax
  unsigned __int64 v138; // rcx
  __int64 v139; // rax
  void *v140; // r14
  const RBX::Name *v141; // rbp
  const RBX::ICreator *Creator; // rax
  unsigned int *v143; // rdi
  const RBX::Reflection::ClassDescriptor *v144; // r15
  const RBX::ICreator *v145; // rbx
  std::vector<RBX::Instance *> *v146; // r13
  bool v147; // r14
  __int64 v148; // rax
  volatile signed __int32 *v149; // rbp
  RBX::Instance *v150; // rax
  char *v151; // rdx
  __int64 v152; // rcx
  RBX::Instance *v153; // rsi
  volatile signed __int32 *v154; // rbp
  RBX::Instance **v155; // rcx
  volatile signed __int32 *v156; // rbp
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *v157; // rbp
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *v158; // rbx
  void *v159; // rdi
  char *v160; // rbx
  _QWORD *v161; // rax
  char *v162; // rbp
  void *v163; // rdi
  void *v164; // rdi
  char *v165; // r14
  char *v166; // rbp
  volatile signed __int32 *v167; // rbx
  void *v168; // rdi
  RBX *v169; // rbx
  RBX *v170; // rbx
  RBX *v171; // rbx
  RBX *v172; // rbx
  RBX *v173; // rbx
  RBX *v174; // rbx
  RBX *v175; // rbx
  RBX *v176; // rbx
  RBX *v177; // rbx
  RBX *v178; // rbx
  RBX *v179; // rbx
  RBX *v180; // rbx
  RBX *v181; // rbx
  RBX *v182; // r14
  RBX *v183; // r14
  RBX *v184; // rbx
  RBX *v185; // r14
  RBX *v186; // rbx
  RBX *v187; // r14
  RBX *v188; // r14
  RBX *v189; // r14
  RBX *v190; // rbp
  RBX *v191; // rbx
  RBX *v192; // rbx
  RBX *v193; // rbx
  RBX *v194; // rbx
  RBX *v195; // rbx
  RBX *v196; // rbx
  RBX *v197; // rbx
  RBX *v198; // rbx
  RBX *v199; // rbx
  RBX *v200; // rbx
  RBX *v201; // rbx
  RBX *v202; // r14
  RBX *v203; // rbx
  RBX *v204; // r14
  RBX *v205; // rbx
  RBX *v206; // rbx
  RBX *v207; // rbx
  RBX *v208; // rbx
  RBX *exception; // rbx
  RBX::MemoryInputStream ptr; // [rsp+0h] [rbp-1D8h] BYREF
  bool v211; // [rsp+1Fh] [rbp-1B9h]
  size_t size[2]; // [rsp+20h] [rbp-1B8h] BYREF
  __int128 dest; // [rsp+30h] [rbp-1A8h] BYREF
  void *v214; // [rsp+40h] [rbp-198h]
  __int64 v215; // [rsp+48h] [rbp-190h]
  std::istream *v216; // [rsp+50h] [rbp-188h]
  RBX::Instance *newParent; // [rsp+58h] [rbp-180h]
  void *v218[2]; // [rsp+60h] [rbp-178h] BYREF
  __int64 v219; // [rsp+70h] [rbp-168h]
  RBX::SharedString __args[2]; // [rsp+80h] [rbp-158h] BYREF
  __int64 v221; // [rsp+90h] [rbp-148h]
  RBX::Instance *v222[2]; // [rsp+A0h] [rbp-138h] BYREF
  void *v223[2]; // [rsp+B0h] [rbp-128h] BYREF
  void *v224; // [rsp+C0h] [rbp-118h]
  void *v225[2]; // [rsp+D0h] [rbp-108h] BYREF
  __int64 v226; // [rsp+E0h] [rbp-F8h]
  void *v227[2]; // [rsp+F0h] [rbp-E8h] BYREF
  __int64 v228; // [rsp+100h] [rbp-D8h]
  __int64 v229; // [rsp+108h] [rbp-D0h]
  unsigned __int64 v230; // [rsp+110h] [rbp-C8h]
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *p_table; // [rsp+118h] [rbp-C0h]
  unsigned int v232; // [rsp+124h] [rbp-B4h]
  __int64 v233; // [rsp+128h] [rbp-B0h]
  std::vector<boost::shared_ptr<RBX::Instance>> *v234; // [rsp+130h] [rbp-A8h]
  RBX::Instance *__x; // [rsp+138h] [rbp-A0h] BYREF
  __int64 v236; // [rsp+140h] [rbp-98h]
  RBX::SerializerBinary::SigningInfo *v237; // [rsp+148h] [rbp-90h]
  std::vector<RBX::SerializerBinary::Signature> *v238; // [rsp+150h] [rbp-88h]
  const RBX::Name *v239; // [rsp+158h] [rbp-80h]
  __int64 v240; // [rsp+160h] [rbp-78h] BYREF
  int v241; // [rsp+168h] [rbp-70h]
  unsigned __int16 v242; // [rsp+16Ch] [rbp-6Ch]
  unsigned __int16 v243; // [rsp+16Eh] [rbp-6Ah]
  unsigned int __n; // [rsp+170h] [rbp-68h]
  unsigned int __n_4; // [rsp+174h] [rbp-64h]
  char md5Hash[16]; // [rsp+180h] [rbp-58h] BYREF
  void *v247; // [rsp+190h] [rbp-48h]
  unsigned __int64 v248; // [rsp+1A0h] [rbp-38h]

  p_table = &metadata->values.table_;
  v234 = (std::vector<boost::shared_ptr<RBX::Instance>> *)result;
  newParent = root;
  v8 = in;
  v248 = __readfsqword(0x28u);
  std::istream::read(in, &v240, 32);
  if ( *((_QWORD *)in + 1) != 32 )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Unexpected end of file while reading %d bytes", 32);
    goto LABEL_316;
  }
  if ( v240 != 0x21786F6C626F723CLL )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Unrecognized format");
    goto LABEL_316;
  }
  if ( v241 ^ 0xA0DFF89 | v242 ^ 0xA1A )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "The file header is corrupted");
    goto LABEL_316;
  }
  if ( v243 )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Unrecognized version %d", v243);
LABEL_316:
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v9 = 0;
  *(_OWORD *)v227 = 0;
  v228 = 0;
  if ( __n )
  {
    std::vector<RBX::Reflection::ClassDescriptor const*>::__append(
      (std::vector<const RBX::Reflection::ClassDescriptor *> *)v227,
      __n);
    v9 = 0;
  }
  *(_OWORD *)v218 = v9;
  v219 = 0;
  if ( __n_4 )
    std::vector<boost::shared_ptr<RBX::Instance>>::__append(
      (std::vector<boost::shared_ptr<RBX::Instance>> *)v218,
      __n_4);
  *(_OWORD *)v225 = 0;
  v226 = 0;
  if ( __n )
    std::vector<std::vector<RBX::Instance *>>::__append((std::vector<std::vector<RBX::Instance *>> *)v225, __n);
  *(_OWORD *)v223 = 0;
  v224 = 0;
  v232 = flags;
  v238 = (RBX::SerializerBinary::SigningInfo *)((char *)signingInfo + 16);
  v211 = (flags & 2) == 0 || signingInfo == 0;
  v10 = 1;
  v233 = 0;
  v229 = 0;
  v237 = signingInfo;
  v216 = in;
  do
  {
    if ( *(_DWORD *)((char *)v8 + *(_QWORD *)(*(_QWORD *)v8 - 24LL) + 32) )
    {
      v179 = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(v179, "Unexpected end of file");
      __cxa_throw(
        v179,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    memset(&ptr, 0, sizeof(ptr));
    std::istream::read(v8, size, 16);
    if ( *((_QWORD *)v216 + 1) != 16 )
    {
      v180 = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(v180, "Unexpected end of file while reading %d bytes", 16);
      __cxa_throw(
        v180,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v11 = LODWORD(size[1]);
    v12 = (char *)operator new[](LODWORD(size[1]));
    px = ptr.data.px;
    ptr.data.px = v12;
    if ( px )
    {
      operator delete[](px);
      v11 = LODWORD(size[1]);
    }
    ptr.datasize = v11;
    ptr.offset = 0;
    v8 = v216;
    if ( (_DWORD)v11 )
    {
      v14 = HIDWORD(size[0]);
      if ( HIDWORD(size[0]) )
      {
        v15 = operator new(HIDWORD(size[0]));
        memset(v15, 0, v14);
        v16 = v216;
        std::istream::read(v216, v15, (int)v14);
        if ( *((_QWORD *)v16 + 1) != (int)v14 )
        {
          v187 = (RBX *)__cxa_allocate_exception(0x10u);
          RBX::runtime_error(v187, "Unexpected end of file while reading %d bytes", v14);
          __cxa_throw(
            v187,
            (struct type_info *)&`typeinfo for'std::runtime_error,
            (void (*)(void *))&std::runtime_error::~runtime_error);
        }
        v17 = LZ4_decompress_safe((const char *)v15, ptr.data.px, v14, ptr.datasize);
        if ( ptr.datasize != v17 )
        {
          v188 = (RBX *)__cxa_allocate_exception(0x10u);
          RBX::runtime_error(v188, "Malformed data (%d != %d)", v17, LODWORD(ptr.datasize));
          __cxa_throw(
            v188,
            (struct type_info *)&`typeinfo for'std::runtime_error,
            (void (*)(void *))&std::runtime_error::~runtime_error);
        }
        operator delete(v15);
        v8 = v216;
      }
      else
      {
        std::istream::read(v216, ptr.data.px, (int)v11);
        v8 = v216;
        if ( *((_QWORD *)v216 + 1) != (int)v11 )
        {
          v189 = (RBX *)__cxa_allocate_exception(0x10u);
          RBX::runtime_error(v189, "Unexpected end of file while reading %d bytes", v11);
          __cxa_throw(
            v189,
            (struct type_info *)&`typeinfo for'std::runtime_error,
            (void (*)(void *))&std::runtime_error::~runtime_error);
        }
      }
    }
    v18 = LODWORD(size[0]);
    if ( SLODWORD(size[0]) > 1347375695 )
    {
      if ( SLODWORD(size[0]) <= 1414419023 )
      {
        if ( LODWORD(size[0]) != 1347375696 )
        {
          if ( LODWORD(size[0]) == 1381258067 )
          {
            if ( (v233 & 1) != 0 )
              RBX::throw_runtime_error("File contained multiple shared strings blocks");
            offset = ptr.offset;
            v20 = ptr.offset + 4;
            if ( ptr.offset + 4 > ptr.datasize )
            {
              v200 = (RBX *)__cxa_allocate_exception(0x10u);
              RBX::runtime_error(v200, "MemoryInputStream::read offset is out of bounds while reading %d bytes", 4);
              __cxa_throw(
                v200,
                (struct type_info *)&`typeinfo for'std::runtime_error,
                (void (*)(void *))&std::runtime_error::~runtime_error);
            }
            v21 = *(_DWORD *)&ptr.data.px[ptr.offset] == 0;
            ptr.offset += 4LL;
            if ( !v21 )
              RBX::throw_runtime_error("Unknown shared string dictionary version");
            v22 = offset + 8;
            if ( v22 > ptr.datasize )
            {
              v201 = (RBX *)__cxa_allocate_exception(0x10u);
              RBX::runtime_error(v201, "MemoryInputStream::read offset is out of bounds while reading %d bytes", 4);
              __cxa_throw(
                v201,
                (struct type_info *)&`typeinfo for'std::runtime_error,
                (void (*)(void *))&std::runtime_error::~runtime_error);
            }
            v23 = *(unsigned int *)&ptr.data.px[v20];
            ptr.offset = v22;
            std::vector<RBX::SharedString>::reserve((std::vector<RBX::SharedString> *)v223, v23);
            *(_OWORD *)size = 0;
            *(_QWORD *)&dest = 0;
            if ( (_DWORD)v23 )
            {
              v25 = 0;
              do
              {
                v26 = ptr.offset;
                v27 = ptr.offset + 16;
                if ( ptr.offset + 16 > ptr.datasize )
                {
                  v170 = (RBX *)__cxa_allocate_exception(0x10u);
                  RBX::runtime_error(v170, "MemoryInputStream::read offset is out of bounds while reading %d bytes", 16);
                  __cxa_throw(
                    v170,
                    (struct type_info *)&`typeinfo for'std::runtime_error,
                    (void (*)(void *))&std::runtime_error::~runtime_error);
                }
                *(_OWORD *)md5Hash = *(_OWORD *)&ptr.data.px[ptr.offset];
                ptr.offset += 16LL;
                v28 = v26 + 20;
                if ( v28 > ptr.datasize )
                {
                  v169 = (RBX *)__cxa_allocate_exception(0x10u);
                  RBX::runtime_error(v169, "MemoryInputStream::read offset is out of bounds while reading %d bytes", 4);
                  __cxa_throw(
                    v169,
                    (struct type_info *)&`typeinfo for'std::runtime_error,
                    (void (*)(void *))&std::runtime_error::~runtime_error);
                }
                v29 = *(unsigned int *)&ptr.data.px[v27];
                ptr.offset = v28;
                std::string::resize(size, v29, 0);
                if ( (_DWORD)v29 )
                {
                  if ( ptr.offset + v29 > ptr.datasize )
                  {
                    v173 = (RBX *)__cxa_allocate_exception(0x10u);
                    RBX::runtime_error(
                      v173,
                      "MemoryInputStream::read offset is out of bounds while reading %d bytes",
                      v29);
                    __cxa_throw(
                      v173,
                      (struct type_info *)&`typeinfo for'std::runtime_error,
                      (void (*)(void *))&std::runtime_error::~runtime_error);
                  }
                  v30 = (char *)size + 1;
                  if ( (size[0] & 1) != 0 )
                    v30 = (char *)dest;
                  memcpy(v30, &ptr.data.px[ptr.offset], v29);
                  ptr.offset += v29;
                }
                RBX::SharedString::fromContentsAndHash((__int64)__args, (std::string *)size, md5Hash);
                if ( v223[1] >= v224 )
                {
                  std::vector<RBX::SharedString>::__emplace_back_slow_path<RBX::SharedString>(
                    (std::vector<RBX::SharedString> *)v223,
                    __args);
                }
                else
                {
                  h = __args[0].flyweight.h.h;
                  *(_QWORD *)v223[1] = __args[0].flyweight.h.h;
                  _InterlockedExchangeAdd((volatile signed __int32 *)h + 10, 1u);
                  v223[1] = (char *)v223[1] + 8;
                }
                boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&__args[0].flyweight.h);
                ++v25;
              }
              while ( v25 < (unsigned int)v23 );
              if ( (size[0] & 1) != 0 )
                operator delete((void *)dest);
            }
            LOBYTE(v24) = 1;
            v233 = v24;
          }
          goto LABEL_235;
        }
        v50 = ptr.offset;
        v51 = ptr.offset + 4;
        if ( ptr.offset + 4 > ptr.datasize )
        {
          v203 = (RBX *)__cxa_allocate_exception(0x10u);
          RBX::runtime_error(v203, "MemoryInputStream::read offset is out of bounds while reading %d bytes", 4);
          __cxa_throw(
            v203,
            (struct type_info *)&`typeinfo for'std::runtime_error,
            (void (*)(void *))&std::runtime_error::~runtime_error);
        }
        v52 = *(unsigned int *)&ptr.data.px[ptr.offset];
        ptr.offset += 4LL;
        if ( ((char *)v227[1] - (char *)v227[0]) >> 3 <= v52 )
        {
          v202 = (RBX *)__cxa_allocate_exception(0x10u);
          RBX::runtime_error(v202, "Type index out of bounds: %d", v52);
          __cxa_throw(
            v202,
            (struct type_info *)&`typeinfo for'std::runtime_error,
            (void (*)(void *))&std::runtime_error::~runtime_error);
        }
        v53 = *((_QWORD *)v227[0] + v52);
        if ( v53 )
        {
          v54 = (const std::vector<RBX::Instance *> *)((char *)v225[0] + 24 * v52);
          *(_OWORD *)size = 0;
          *(_QWORD *)&dest = 0;
          v55 = v50 + 8;
          if ( v55 > ptr.datasize )
          {
            v206 = (RBX *)__cxa_allocate_exception(0x10u);
            RBX::runtime_error(v206, "MemoryInputStream::read offset is out of bounds while reading %d bytes", 4);
            __cxa_throw(
              v206,
              (struct type_info *)&`typeinfo for'std::runtime_error,
              (void (*)(void *))&std::runtime_error::~runtime_error);
          }
          v56 = *(unsigned int *)&ptr.data.px[v51];
          ptr.offset = v55;
          std::string::resize(size, v56, 0);
          if ( (_DWORD)v56 )
          {
            if ( ptr.offset + v56 > ptr.datasize )
            {
              v205 = (RBX *)__cxa_allocate_exception(0x10u);
              RBX::runtime_error(v205, "MemoryInputStream::read offset is out of bounds while reading %d bytes", v56);
              __cxa_throw(
                v205,
                (struct type_info *)&`typeinfo for'std::runtime_error,
                (void (*)(void *))&std::runtime_error::~runtime_error);
            }
            v57 = (char *)size + 1;
            if ( (size[0] & 1) != 0 )
              v57 = (char *)dest;
            memcpy(v57, &ptr.data.px[ptr.offset], v56);
            ptr.offset += v56;
          }
          v58 = (char *)size + 1;
          if ( (size[0] & 1) != 0 )
            v58 = (const char *)dest;
          Descriptor = RBX::Reflection::MemberDescriptorContainerBase::findDescriptor(
                         (const RBX::Reflection::MemberDescriptorContainerBase *)(v53 + 40),
                         v58);
          if ( Descriptor && (*(_BYTE *)(&Descriptor->security + 1) & 8) != 0 )
            RBX::readPropertyValues(
              &ptr,
              (const RBX::Reflection::PropertyDescriptor *)Descriptor,
              v54,
              (const std::vector<boost::shared_ptr<RBX::Instance>> *)v218,
              (const std::vector<RBX::SharedString> *)v223,
              v232);
          goto LABEL_115;
        }
LABEL_235:
        v49 = 1;
        v10 = 0;
        goto LABEL_236;
      }
      if ( LODWORD(size[0]) != 1414419024 )
      {
        if ( LODWORD(size[0]) != 1414745673 )
          goto LABEL_235;
        v32 = ptr.offset;
        v33 = ptr.offset + 4;
        if ( ptr.offset + 4 > ptr.datasize )
        {
          v194 = (RBX *)__cxa_allocate_exception(0x10u);
          RBX::runtime_error(v194, "MemoryInputStream::read offset is out of bounds while reading %d bytes", 4);
          __cxa_throw(
            v194,
            (struct type_info *)&`typeinfo for'std::runtime_error,
            (void (*)(void *))&std::runtime_error::~runtime_error);
        }
        v34 = *(unsigned int *)&ptr.data.px[ptr.offset];
        ptr.offset += 4LL;
        if ( ((char *)v227[1] - (char *)v227[0]) >> 3 <= v34 )
        {
          v190 = (RBX *)__cxa_allocate_exception(0x10u);
          RBX::runtime_error(v190, "Type index out of bounds: %d", v34);
          __cxa_throw(
            v190,
            (struct type_info *)&`typeinfo for'std::runtime_error,
            (void (*)(void *))&std::runtime_error::~runtime_error);
        }
        v230 = v34;
        if ( *((_QWORD *)v227[0] + v34) )
        {
          v191 = (RBX *)__cxa_allocate_exception(0x10u);
          RBX::runtime_error(v191, "Duplicate type index: %d", v230);
          __cxa_throw(
            v191,
            (struct type_info *)&`typeinfo for'std::runtime_error,
            (void (*)(void *))&std::runtime_error::~runtime_error);
        }
        v35 = (char *)v225[0];
        *(_OWORD *)size = 0;
        *(_QWORD *)&dest = 0;
        v36 = v32 + 8;
        if ( v36 > ptr.datasize )
        {
          v195 = (RBX *)__cxa_allocate_exception(0x10u);
          RBX::runtime_error(v195, "MemoryInputStream::read offset is out of bounds while reading %d bytes", 4);
          __cxa_throw(
            v195,
            (struct type_info *)&`typeinfo for'std::runtime_error,
            (void (*)(void *))&std::runtime_error::~runtime_error);
        }
        v37 = *(unsigned int *)&ptr.data.px[v33];
        ptr.offset = v36;
        std::string::resize(size, v37, 0);
        v38 = ptr.offset;
        if ( (_DWORD)v37 )
        {
          if ( ptr.offset + v37 > ptr.datasize )
          {
            v204 = (RBX *)__cxa_allocate_exception(0x10u);
            RBX::runtime_error(v204, "MemoryInputStream::read offset is out of bounds while reading %d bytes", v37);
            __cxa_throw(
              v204,
              (struct type_info *)&`typeinfo for'std::runtime_error,
              (void (*)(void *))&std::runtime_error::~runtime_error);
          }
          v39 = (char *)size + 1;
          if ( (size[0] & 1) != 0 )
            v39 = (char *)dest;
          memcpy(v39, &ptr.data.px[ptr.offset], v37);
          ptr.offset += v37;
          v38 = ptr.offset;
        }
        v40 = v38 + 1;
        if ( v38 + 1 > ptr.datasize )
        {
          v196 = (RBX *)__cxa_allocate_exception(0x10u);
          RBX::runtime_error(v196, "MemoryInputStream::read offset is out of bounds while reading %d bytes", 1);
          __cxa_throw(
            v196,
            (struct type_info *)&`typeinfo for'std::runtime_error,
            (void (*)(void *))&std::runtime_error::~runtime_error);
        }
        v41 = ptr.data.px[v38];
        ptr.offset = v38 + 1;
        v42 = v41;
        if ( v41 >= 2 )
        {
          v192 = (RBX *)__cxa_allocate_exception(0x10u);
          RBX::runtime_error(v192, "Unrecognized object format %d", v41);
          __cxa_throw(
            v192,
            (struct type_info *)&`typeinfo for'std::runtime_error,
            (void (*)(void *))&std::runtime_error::~runtime_error);
        }
        v43 = v38 + 5;
        if ( v43 > ptr.datasize )
        {
          v193 = (RBX *)__cxa_allocate_exception(0x10u);
          RBX::runtime_error(v193, "MemoryInputStream::read offset is out of bounds while reading %d bytes", 4);
          __cxa_throw(
            v193,
            (struct type_info *)&`typeinfo for'std::runtime_error,
            (void (*)(void *))&std::runtime_error::~runtime_error);
        }
        v44 = *(unsigned int *)&ptr.data.px[v40];
        ptr.offset = v43;
        *(_OWORD *)md5Hash = 0;
        v247 = 0;
        RBX::readIntVector(&ptr, (std::vector<int> *)md5Hash, v44);
        if ( !(_DWORD)v44 )
          goto LABEL_177;
        v45 = *(_QWORD *)md5Hash;
        v46 = v44 & 3;
        if ( v44 - 1 >= 3 )
        {
          v126 = v44 - v46;
          v47 = 0;
          v48 = 0;
          do
          {
            v127 = *(_DWORD *)(v45 + 4 * v47) + v48;
            *(_DWORD *)(v45 + 4 * v47) = v127;
            v128 = *(_DWORD *)(v45 + 4 * v47 + 4) + v127;
            *(_DWORD *)(v45 + 4 * v47 + 4) = v128;
            v129 = *(_DWORD *)(v45 + 4 * v47 + 8) + v128;
            *(_DWORD *)(v45 + 4 * v47 + 8) = v129;
            v48 = *(_DWORD *)(v45 + 4 * v47 + 12) + v129;
            *(_DWORD *)(v45 + 4 * v47 + 12) = v48;
            v47 += 4;
          }
          while ( v126 != v47 );
          if ( !v46 )
            goto LABEL_177;
        }
        else
        {
          v47 = 0;
          v48 = 0;
          if ( (v44 & 3) == 0 )
          {
LABEL_177:
            *(_OWORD *)&__args[0].flyweight.h.h = 0;
            v221 = 0;
            if ( (_BYTE)v41 == 1 )
            {
              std::vector<bool>::reserve(
                (std::vector<bool> *)__args,
                (__int64)(*(_QWORD *)&md5Hash[8] - *(_QWORD *)md5Hash) >> 2);
              if ( *(_QWORD *)&md5Hash[8] != *(_QWORD *)md5Hash )
              {
                v132 = 0;
                do
                {
                  if ( ptr.offset + 1 > ptr.datasize )
                  {
                    v181 = (RBX *)__cxa_allocate_exception(0x10u);
                    RBX::runtime_error(
                      v181,
                      "MemoryInputStream::read offset is out of bounds while reading %d bytes",
                      1);
                    __cxa_throw(
                      v181,
                      (struct type_info *)&`typeinfo for'std::runtime_error,
                      (void (*)(void *))&std::runtime_error::~runtime_error);
                  }
                  v133 = ptr.data.px[ptr.offset++];
                  v134 = __args[1].flyweight.h.h;
                  if ( __args[1].flyweight.h.h == (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)(v221 << 6) )
                  {
                    if ( (__int64)__args[1].flyweight.h.h + 1 < 0 )
                    {
                      std::__vector_base_common<true>::__throw_length_error(__args);
LABEL_284:
                      v186 = (RBX *)__cxa_allocate_exception(0x10u);
                      RBX::runtime_error(
                        v186,
                        "Duplicate id %d",
                        *(_DWORD *)(*(_QWORD *)md5Hash + 4LL * (_QWORD)signingInfo));
                      __cxa_throw(
                        v186,
                        (struct type_info *)&`typeinfo for'std::runtime_error,
                        (void (*)(void *))&std::runtime_error::~runtime_error);
                    }
                    v135 = 0x7FFFFFFFFFFFFFFFLL;
                    if ( __args[1].flyweight.h.h <= (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)0x3FFFFFFFFFFFFFFELL )
                    {
                      v136 = ((unsigned __int64)__args[1].flyweight.h.h + 64) & 0xFFFFFFFFFFFFFFC0LL;
                      if ( v221 << 7 >= v136 )
                        v136 = v221 << 7;
                      v135 = v136;
                    }
                    std::vector<bool>::reserve((std::vector<bool> *)__args, v135);
                    v134 = __args[1].flyweight.h.h;
                  }
                  v137 = 1LL << (char)v134;
                  __args[1].flyweight.h.h = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)((char *)v134 + 1);
                  v138 = (unsigned __int64)v134 >> 6;
                  if ( v133 )
                    v139 = *((_QWORD *)__args[0].flyweight.h.h + v138) | v137;
                  else
                    v139 = *((_QWORD *)__args[0].flyweight.h.h + v138) & ~v137;
                  *((_QWORD *)__args[0].flyweight.h.h + v138) = v139;
                  ++v132;
                }
                while ( v132 < (__int64)(*(_QWORD *)&md5Hash[8] - *(_QWORD *)md5Hash) >> 2 );
              }
            }
            if ( newParent )
              v140 = __dynamic_cast(
                       newParent,
                       (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                       (const struct __class_type_info *)&`typeinfo for'RBX::ServiceProvider,
                       0);
            else
              v140 = 0;
            v141 = RBX::Name::lookup((const std::string *)size);
            Creator = RBX::Creatable<RBX::Instance>::getCreator(v141);
            v143 = *(unsigned int **)md5Hash;
            if ( *(_QWORD *)&md5Hash[8] == *(_QWORD *)md5Hash )
            {
              v144 = 0;
              goto LABEL_228;
            }
            v145 = Creator;
            v239 = v141;
            v146 = (std::vector<RBX::Instance *> *)&v35[24 * v230];
            v147 = v140 == 0 || v42 != 1;
            signingInfo = 0;
            v144 = 0;
            while ( 1 )
            {
              if ( ((char *)v218[1] - (char *)v218[0]) >> 4 <= (unsigned __int64)v143[(_QWORD)signingInfo] )
              {
                v171 = (RBX *)__cxa_allocate_exception(0x10u);
                RBX::runtime_error(v171, "Invalid id %d", *(_DWORD *)(*(_QWORD *)md5Hash + 4LL * (_QWORD)signingInfo));
                __cxa_throw(
                  v171,
                  (struct type_info *)&`typeinfo for'std::runtime_error,
                  (void (*)(void *))&std::runtime_error::~runtime_error);
              }
              if ( v147 )
                break;
              v148 = *((_QWORD *)__args[0].flyweight.h.h + ((unsigned __int64)signingInfo >> 6));
              if ( !_bittest64(&v148, (unsigned __int64)signingInfo) )
                break;
              (*((void (__fastcall **)(RBX::Instance **, RBX::Instance *, const RBX::Name *, __int64))newParent->_vptr$EventSource
               + 19))(
                v222,
                newParent,
                v239,
                1);
              if ( v222[0] )
              {
                RBX::Instance::setParentInternal(v222[0], newParent, 0);
                goto LABEL_210;
              }
LABEL_222:
              v156 = (volatile signed __int32 *)v222[1];
              if ( v222[1] )
              {
                if ( !_InterlockedSub(
                        (volatile signed __int32 *)&v222[1]->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
                        1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v156 + 16LL))(v156);
                  if ( !_InterlockedSub(v156 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v156 + 24LL))(v156);
                }
              }
              signingInfo = (RBX::SerializerBinary::SigningInfo *)((char *)signingInfo + 1);
              v143 = *(unsigned int **)md5Hash;
              if ( (unsigned __int64)signingInfo >= (__int64)(*(_QWORD *)&md5Hash[8] - *(_QWORD *)md5Hash) >> 2 )
              {
                signingInfo = v237;
LABEL_228:
                v8 = v216;
                if ( __args[0].flyweight.h.h )
                {
                  operator delete(__args[0].flyweight.h.h);
                  v143 = *(unsigned int **)md5Hash;
                }
                if ( v143 )
                {
                  *(_QWORD *)&md5Hash[8] = v143;
                  operator delete(v143);
                }
                if ( (size[0] & 1) != 0 )
                  operator delete((void *)dest);
                *((_QWORD *)v227[0] + v230) = v144;
                goto LABEL_235;
              }
            }
            if ( v145 )
            {
              ((void (__fastcall *)(RBX::Instance **, const RBX::ICreator *))*v145->_vptr$ICreator)(&__x, v145);
              v222[0] = __x;
              v222[1] = (RBX::Instance *)v236;
              if ( v236 )
              {
                _InterlockedAdd((volatile signed __int32 *)(v236 + 8), 1u);
                v149 = (volatile signed __int32 *)v236;
                if ( v236 )
                {
                  if ( !_InterlockedSub((volatile signed __int32 *)(v236 + 8), 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v149 + 16LL))(v149);
                    if ( !_InterlockedSub(v149 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v149 + 24LL))(v149);
                  }
                }
              }
            }
            else
            {
              *(_OWORD *)v222 = 0;
            }
LABEL_210:
            v150 = v222[0];
            if ( v222[0] )
            {
              v144 = v222[0]->descriptor;
              if ( (*((_BYTE *)v144 + 724) & 4) != 0 )
              {
                v151 = (char *)v218[0];
                v152 = 16LL * *(int *)(*(_QWORD *)md5Hash + 4LL * (_QWORD)signingInfo);
                if ( *(_QWORD *)((char *)v218[0] + v152) )
                  goto LABEL_284;
                v153 = v222[1];
                if ( v222[1] )
                  _InterlockedAdd(
                    (volatile signed __int32 *)&v222[1]->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
                    1u);
                *(_QWORD *)&v151[v152] = v150;
                v154 = *(volatile signed __int32 **)&v151[v152 + 8];
                *(_QWORD *)&v151[v152 + 8] = v153;
                if ( v154 )
                {
                  if ( !_InterlockedSub(v154 + 2, 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v154 + 16LL))(v154);
                    if ( !_InterlockedSub(v154 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v154 + 24LL))(v154);
                  }
                }
                __x = v222[0];
                v155 = (RBX::Instance **)*((_QWORD *)v146 + 1);
                if ( (unsigned __int64)v155 >= *((_QWORD *)v146 + 2) )
                {
                  std::vector<RBX::Instance *>::__push_back_slow_path<RBX::Instance *>(v146, &__x);
                }
                else
                {
                  *v155 = v222[0];
                  *((_QWORD *)v146 + 1) += 8LL;
                }
              }
            }
            goto LABEL_222;
          }
        }
        v130 = v45 + 4 * v47;
        v131 = 0;
        do
        {
          v48 += *(_DWORD *)(v130 + 4 * v131);
          *(_DWORD *)(v130 + 4 * v131++) = v48;
        }
        while ( v46 != v131 );
        goto LABEL_177;
      }
      *(_OWORD *)size = 0;
      *(_QWORD *)&dest = 0;
      *(_OWORD *)md5Hash = 0;
      v247 = 0;
      v60 = ptr.offset;
      v61 = ptr.offset + 1;
      if ( ptr.offset + 1 > ptr.datasize )
      {
        v198 = (RBX *)__cxa_allocate_exception(0x10u);
        RBX::runtime_error(v198, "MemoryInputStream::read offset is out of bounds while reading %d bytes", 1);
        __cxa_throw(
          v198,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
      v62 = ptr.data.px[ptr.offset++];
      if ( v62 )
      {
        v197 = (RBX *)__cxa_allocate_exception(0x10u);
        RBX::runtime_error(v197, "Unrecognized parent link format %d", v62);
        __cxa_throw(
          v197,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
      v63 = v60 + 5;
      if ( v63 > ptr.datasize )
      {
        v199 = (RBX *)__cxa_allocate_exception(0x10u);
        RBX::runtime_error(v199, "MemoryInputStream::read offset is out of bounds while reading %d bytes", 4);
        __cxa_throw(
          v199,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
      v64 = *(unsigned int *)&ptr.data.px[v61];
      ptr.offset = v63;
      RBX::readIntVector(&ptr, (std::vector<int> *)size, v64);
      if ( (_DWORD)v64 )
      {
        v65 = size[0];
        v66 = v64 & 3;
        if ( v64 - 1 < 3 )
        {
          v67 = 0;
          v68 = 0;
          if ( (v64 & 3) == 0 )
            goto LABEL_142;
          goto LABEL_140;
        }
        v67 = 0;
        v68 = 0;
        do
        {
          v99 = *(_DWORD *)(v65 + 4 * v67) + v68;
          *(_DWORD *)(v65 + 4 * v67) = v99;
          v100 = *(_DWORD *)(v65 + 4 * v67 + 4) + v99;
          *(_DWORD *)(v65 + 4 * v67 + 4) = v100;
          v101 = *(_DWORD *)(v65 + 4 * v67 + 8) + v100;
          *(_DWORD *)(v65 + 4 * v67 + 8) = v101;
          v68 = *(_DWORD *)(v65 + 4 * v67 + 12) + v101;
          *(_DWORD *)(v65 + 4 * v67 + 12) = v68;
          v67 += 4;
        }
        while ( v64 - v66 != v67 );
        if ( (v64 & 3) != 0 )
        {
LABEL_140:
          v102 = v65 + 4 * v67;
          v103 = 0;
          do
          {
            v68 += *(_DWORD *)(v102 + 4 * v103);
            *(_DWORD *)(v102 + 4 * v103++) = v68;
          }
          while ( v66 != v103 );
        }
      }
LABEL_142:
      RBX::readIntVector(&ptr, (std::vector<int> *)md5Hash, v64);
      if ( (_DWORD)v64 )
      {
        v104 = *(_QWORD *)md5Hash;
        v105 = v64 & 3;
        if ( v64 - 1 >= 3 )
        {
          v108 = v64 - v105;
          v106 = 0;
          v107 = 0;
          do
          {
            v109 = *(_DWORD *)(v104 + 4 * v106) + v107;
            *(_DWORD *)(v104 + 4 * v106) = v109;
            v110 = *(_DWORD *)(v104 + 4 * v106 + 4) + v109;
            *(_DWORD *)(v104 + 4 * v106 + 4) = v110;
            v111 = *(_DWORD *)(v104 + 4 * v106 + 8) + v110;
            *(_DWORD *)(v104 + 4 * v106 + 8) = v111;
            v107 = *(_DWORD *)(v104 + 4 * v106 + 12) + v111;
            *(_DWORD *)(v104 + 4 * v106 + 12) = v107;
            v106 += 4;
          }
          while ( v108 != v106 );
          if ( !v105 )
            goto LABEL_151;
        }
        else
        {
          v106 = 0;
          v107 = 0;
          if ( (v64 & 3) == 0 )
            goto LABEL_151;
        }
        v112 = v104 + 4 * v106;
        v113 = 0;
        do
        {
          v107 += *(_DWORD *)(v112 + 4 * v113);
          *(_DWORD *)(v112 + 4 * v113++) = v107;
        }
        while ( v105 != v113 );
      }
LABEL_151:
      v114 = (unsigned int *)size[0];
      if ( size[1] != size[0] )
      {
        v115 = 0;
        do
        {
          v116 = v114[v115];
          v117 = (char *)v218[0];
          v118 = ((char *)v218[1] - (char *)v218[0]) >> 4;
          if ( v118 <= v116 )
          {
            v172 = (RBX *)__cxa_allocate_exception(0x10u);
            RBX::runtime_error(v172, "Invalid id %d", *(_DWORD *)(size[0] + 4 * v115));
            __cxa_throw(
              v172,
              (struct type_info *)&`typeinfo for'std::runtime_error,
              (void (*)(void *))&std::runtime_error::~runtime_error);
          }
          v119 = 16LL * (int)v116;
          v120 = *(RBX::Instance **)((char *)v218[0] + v119);
          if ( v120 )
          {
            v121 = *(unsigned int *)(*(_QWORD *)md5Hash + 4 * v115);
            if ( v121 == 0xFFFFFFFF )
            {
              if ( newParent )
                RBX::Instance::setParentInternal(v120, newParent, 0);
              if ( v234 )
              {
                v122 = (const boost::shared_ptr<RBX::Instance> *)&v117[v119];
                v123 = v234;
                v124 = (boost::shared_ptr<RBX::Instance>::element_type **)*((_QWORD *)v234 + 1);
                if ( v124 == *((boost::shared_ptr<RBX::Instance>::element_type ***)v234 + 2) )
                {
                  std::vector<boost::shared_ptr<RBX::Instance>>::__push_back_slow_path<boost::shared_ptr<RBX::Instance> const&>(
                    v234,
                    v122);
                }
                else
                {
                  *v124 = v122->px;
                  v125 = *(_QWORD *)&v117[v119 + 8];
                  v124[1] = (boost::shared_ptr<RBX::Instance>::element_type *)v125;
                  if ( v125 )
                  {
                    _InterlockedAdd((volatile signed __int32 *)(v125 + 8), 1u);
                    v124 = (boost::shared_ptr<RBX::Instance>::element_type **)*((_QWORD *)v123 + 1);
                  }
                  *((_QWORD *)v123 + 1) = v124 + 2;
                }
              }
            }
            else
            {
              if ( v118 <= v121 )
              {
                v184 = (RBX *)__cxa_allocate_exception(0x10u);
                RBX::runtime_error(v184, "Invalid id %d", *(_DWORD *)(*(_QWORD *)md5Hash + 4 * v115));
                __cxa_throw(
                  v184,
                  (struct type_info *)&`typeinfo for'std::runtime_error,
                  (void (*)(void *))&std::runtime_error::~runtime_error);
              }
              RBX::Instance::setParentInternal(v120, *((RBX::Instance **)v218[0] + 2 * (int)v121), 0);
            }
          }
          ++v115;
          v114 = (unsigned int *)size[0];
        }
        while ( v115 < (__int64)(size[1] - size[0]) >> 2 );
      }
      if ( *(_QWORD *)md5Hash )
      {
        *(_QWORD *)&md5Hash[8] = *(_QWORD *)md5Hash;
        operator delete(*(void **)md5Hash);
        v114 = (unsigned int *)size[0];
      }
      if ( v114 )
      {
        size[1] = (size_t)v114;
        operator delete(v114);
      }
      goto LABEL_235;
    }
    if ( LODWORD(size[0]) != 4476485 )
    {
      if ( LODWORD(size[0]) != 1096041805 )
      {
        if ( LODWORD(size[0]) != 1313294675 )
          goto LABEL_235;
        if ( (v229 & 1) != 0 )
          RBX::throw_runtime_error("File contained multiple signature blocks");
        if ( v211 || !stru_2AB0510.value )
        {
          LOBYTE(v18) = 1;
          v229 = v18;
          goto LABEL_235;
        }
        v84 = std::istream::tellg(v8);
        LOBYTE(v84) = 1;
        v229 = v84;
        datasize = ptr.datasize;
        *(_QWORD *)signingInfo = v86 - ptr.datasize;
        v87 = ptr.offset;
        v88 = ptr.offset + 4;
        if ( ptr.offset + 4 > datasize )
        {
          v207 = (RBX *)__cxa_allocate_exception(0x10u);
          RBX::runtime_error(v207, "MemoryInputStream::read offset is out of bounds while reading %d bytes", 4);
          __cxa_throw(
            v207,
            (struct type_info *)&`typeinfo for'std::runtime_error,
            (void (*)(void *))&std::runtime_error::~runtime_error);
        }
        v89 = ptr.data.px;
        v90 = *(_DWORD *)&ptr.data.px[ptr.offset];
        ptr.offset += 4LL;
        if ( v90 )
        {
          dest = 0;
          v214 = 0;
          v91 = v87 + 8;
          if ( v87 + 8 > datasize )
          {
LABEL_275:
            v178 = (RBX *)__cxa_allocate_exception(0x10u);
            RBX::runtime_error(v178, "MemoryInputStream::read offset is out of bounds while reading %d bytes", 4);
            __cxa_throw(
              v178,
              (struct type_info *)&`typeinfo for'std::runtime_error,
              (void (*)(void *))&std::runtime_error::~runtime_error);
          }
          LODWORD(size[0]) = *(_DWORD *)&ptr.data.px[v87 + 4];
          ptr.offset = v87 + 8;
          v92 = v87 + 16;
          if ( v92 > datasize )
          {
LABEL_274:
            v177 = (RBX *)__cxa_allocate_exception(0x10u);
            RBX::runtime_error(v177, "MemoryInputStream::read offset is out of bounds while reading %d bytes", 8);
            __cxa_throw(
              v177,
              (struct type_info *)&`typeinfo for'std::runtime_error,
              (void (*)(void *))&std::runtime_error::~runtime_error);
          }
          v93 = 0;
          while ( 1 )
          {
            size[1] = *(_QWORD *)&v89[v91];
            ptr.offset = v92;
            v94 = v88 + 16;
            if ( v94 > datasize )
            {
              v176 = (RBX *)__cxa_allocate_exception(0x10u);
              RBX::runtime_error(v176, "MemoryInputStream::read offset is out of bounds while reading %d bytes", 4);
              __cxa_throw(
                v176,
                (struct type_info *)&`typeinfo for'std::runtime_error,
                (void (*)(void *))&std::runtime_error::~runtime_error);
            }
            v95 = *(unsigned int *)&v89[v92];
            ptr.offset = v94;
            std::string::resize(&dest, v95, 0);
            if ( (_DWORD)v95 )
            {
              if ( ptr.offset + v95 > ptr.datasize )
              {
                v185 = (RBX *)__cxa_allocate_exception(0x10u);
                RBX::runtime_error(v185, "MemoryInputStream::read offset is out of bounds while reading %d bytes", v95);
                __cxa_throw(
                  v185,
                  (struct type_info *)&`typeinfo for'std::runtime_error,
                  (void (*)(void *))&std::runtime_error::~runtime_error);
              }
              v96 = (char *)&dest + 1;
              if ( (dest & 1) != 0 )
                v96 = (char *)v214;
              memcpy(v96, &ptr.data.px[ptr.offset], v95);
              ptr.offset += v95;
            }
            v97 = *((_QWORD *)signingInfo + 3);
            if ( v97 >= *((_QWORD *)signingInfo + 4) )
            {
              std::vector<RBX::SerializerBinary::Signature>::__emplace_back_slow_path<RBX::SerializerBinary::Signature>(
                v238,
                (RBX::SerializerBinary::Signature *)size);
              if ( (dest & 1) != 0 )
                operator delete(v214);
            }
            else
            {
              *(_OWORD *)v97 = *(_OWORD *)size;
              *(_QWORD *)(v97 + 32) = v214;
              *(_OWORD *)(v97 + 16) = dest;
              dest = 0;
              v214 = 0;
              *(_QWORD *)(v97 + 40) = v215;
              *((_QWORD *)signingInfo + 3) += 48LL;
            }
            if ( ++v93 >= v90 )
              break;
            v88 = ptr.offset;
            datasize = ptr.datasize;
            dest = 0;
            v214 = 0;
            v91 = ptr.offset + 4;
            if ( ptr.offset + 4 > ptr.datasize )
              goto LABEL_275;
            v89 = ptr.data.px;
            LODWORD(size[0]) = *(_DWORD *)&ptr.data.px[ptr.offset];
            ptr.offset += 4LL;
            v92 = v88 + 12;
            if ( v88 + 12 > ptr.datasize )
              goto LABEL_274;
          }
        }
        std::istream::tellg(v8);
        *((_QWORD *)signingInfo + 1) = v98;
        goto LABEL_235;
      }
      if ( (v10 & 1) == 0 )
        RBX::throw_runtime_error("Unexpected metadata chunk");
      if ( HIDWORD(size[1]) )
        RBX::throw_runtime_error("Unrecognized metadata chunk version");
      if ( !p_table )
        goto LABEL_235;
      if ( ptr.offset + 4 > ptr.datasize )
      {
        v208 = (RBX *)__cxa_allocate_exception(0x10u);
        RBX::runtime_error(v208, "MemoryInputStream::read offset is out of bounds while reading %d bytes", 4);
        __cxa_throw(
          v208,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
      v69 = *(_DWORD *)&ptr.data.px[ptr.offset];
      ptr.offset += 4LL;
      v70 = p_table;
      v71 = ceil((double)v69 / p_table->mlf_);
      v72 = (unsigned int)(int)v71;
      if ( v71 >= 9.223372036854776e18 )
        v72 = (unsigned int)(int)(v71 - 9.223372036854776e18) ^ 0x8000000000000000LL;
      boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::rehash(
        v70,
        v72);
      *(_OWORD *)size = 0;
      *(_QWORD *)&dest = 0;
      *(_OWORD *)md5Hash = 0;
      v247 = 0;
      v8 = v216;
      if ( v69 )
      {
        for ( i = 0; i < v69; ++i )
        {
          if ( ptr.offset + 4 > ptr.datasize )
          {
            v175 = (RBX *)__cxa_allocate_exception(0x10u);
            RBX::runtime_error(v175, "MemoryInputStream::read offset is out of bounds while reading %d bytes", 4);
            __cxa_throw(
              v175,
              (struct type_info *)&`typeinfo for'std::runtime_error,
              (void (*)(void *))&std::runtime_error::~runtime_error);
          }
          v74 = *(unsigned int *)&ptr.data.px[ptr.offset];
          ptr.offset += 4LL;
          std::string::resize(size, v74, 0);
          v75 = ptr.offset;
          if ( (_DWORD)v74 )
          {
            if ( ptr.offset + v74 > ptr.datasize )
            {
              v182 = (RBX *)__cxa_allocate_exception(0x10u);
              RBX::runtime_error(v182, "MemoryInputStream::read offset is out of bounds while reading %d bytes", v74);
              __cxa_throw(
                v182,
                (struct type_info *)&`typeinfo for'std::runtime_error,
                (void (*)(void *))&std::runtime_error::~runtime_error);
            }
            v76 = (char *)size + 1;
            if ( (size[0] & 1) != 0 )
              v76 = (char *)dest;
            memcpy(v76, &ptr.data.px[ptr.offset], v74);
            ptr.offset += v74;
            v75 = ptr.offset;
          }
          if ( v75 + 4 > ptr.datasize )
          {
            v174 = (RBX *)__cxa_allocate_exception(0x10u);
            RBX::runtime_error(v174, "MemoryInputStream::read offset is out of bounds while reading %d bytes", 4);
            __cxa_throw(
              v174,
              (struct type_info *)&`typeinfo for'std::runtime_error,
              (void (*)(void *))&std::runtime_error::~runtime_error);
          }
          v77 = *(unsigned int *)&ptr.data.px[v75];
          ptr.offset = v75 + 4;
          std::string::resize(md5Hash, v77, 0);
          if ( (_DWORD)v77 )
          {
            if ( ptr.offset + v77 > ptr.datasize )
            {
              v183 = (RBX *)__cxa_allocate_exception(0x10u);
              RBX::runtime_error(v183, "MemoryInputStream::read offset is out of bounds while reading %d bytes", v77);
              __cxa_throw(
                v183,
                (struct type_info *)&`typeinfo for'std::runtime_error,
                (void (*)(void *))&std::runtime_error::~runtime_error);
            }
            v78 = &md5Hash[1];
            if ( (md5Hash[0] & 1) != 0 )
              v78 = (char *)v247;
            memcpy(v78, &ptr.data.px[ptr.offset], v77);
            ptr.offset += v77;
          }
          v79 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                          (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)p_table,
                          size);
          std::string::operator=((soap *)(v79 + 24), (int)md5Hash, v80, v81, v82, v83);
        }
        if ( (md5Hash[0] & 1) != 0 )
          operator delete(v247);
      }
LABEL_115:
      if ( (size[0] & 1) != 0 )
        operator delete((void *)dest);
      goto LABEL_235;
    }
    v49 = 0;
LABEL_236:
    if ( ptr.data.px )
      operator delete[](ptr.data.px);
  }
  while ( v49 );
  v157 = (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)v223[0];
  if ( v223[0] )
  {
    v158 = (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)v223[1];
    if ( v223[1] == v223[0] )
    {
      v159 = v223[0];
    }
    else
    {
      do
        boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(--v158);
      while ( v157 != v158 );
      v159 = v223[0];
    }
    v223[1] = v157;
    operator delete(v159);
  }
  v160 = (char *)v225[0];
  if ( v225[0] )
  {
    v161 = v225[1];
    if ( v225[1] == v225[0] )
    {
      v164 = v225[0];
    }
    else
    {
      do
      {
        v162 = (char *)(v161 - 3);
        v163 = (void *)*(v161 - 3);
        if ( v163 )
        {
          *(v161 - 2) = v163;
          operator delete(v163);
        }
        v161 = v162;
      }
      while ( v160 != v162 );
      v164 = v225[0];
    }
    v225[1] = v160;
    operator delete(v164);
  }
  v165 = (char *)v218[0];
  if ( v218[0] )
  {
    v166 = (char *)v218[1];
    if ( v218[1] == v218[0] )
    {
      v168 = v218[0];
    }
    else
    {
      do
      {
        v167 = (volatile signed __int32 *)*((_QWORD *)v166 - 1);
        if ( v167 )
        {
          if ( !_InterlockedSub(v167 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v167 + 16LL))(v167);
            if ( !_InterlockedSub(v167 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v167 + 24LL))(v167);
          }
        }
        v166 -= 16;
      }
      while ( v165 != v166 );
      v168 = v218[0];
    }
    v218[1] = v165;
    operator delete(v168);
  }
  if ( v227[0] )
  {
    v227[1] = v227[0];
    operator delete(v227[0]);
  }
}


// Address: 0x1e6d4b0 | Name: _ZN3RBX16SerializerBinary11deserializeERNSt3__113basic_istreamIcNS1_11char_traitsIcEEEERNS1_6vectorIN5boost10shared_ptrINS_8InstanceEEENS1_9allocatorISB_EEEEjPNS0_11SigningInfoE
void __fastcall RBX::SerializerBinary::deserialize(
        std::istream *in,
        RBX::Instances *result,
        unsigned int flags,
        RBX::SerializerBinary::SigningInfo *signingInfo)
{
  RBX::deserializeImpl(in, 0, result, 0, flags, signingInfo);
}


// Address: 0x1e6d4d0 | Name: _ZN3RBX16SerializerBinary11deserializeERNSt3__113basic_istreamIcNS1_11char_traitsIcEEEERNS1_6vectorIN5boost10shared_ptrINS_8InstanceEEENS1_9allocatorISB_EEEERNS_10Serializer8MetadataEjPNS0_11SigningInfoE
void __fastcall RBX::SerializerBinary::deserialize(
        std::istream *in,
        RBX::Instances *result,
        RBX::Serializer::Metadata *metadata,
        unsigned int flags,
        RBX::SerializerBinary::SigningInfo *signingInfo)
{
  RBX::deserializeImpl(in, 0, result, metadata, flags, signingInfo);
}


// Address: 0x1e6d4f0 | Name: _ZN3RBX19writePropertyValuesERNS_18MemoryOutputStreamERKNS_10Reflection18PropertyDescriptorERKNSt3__16vectorIPKNS_8InstanceENS6_9allocatorISA_EEEERKNS6_3mapISA_iNS6_4lessISA_EENSB_INS6_4pairIKSA_iEEEEEERKN5boost9unordered13unordered_mapINS_12SharedStringEjNSQ_4hashIST_EENS6_8equal_toIST_EENSB_INSJ_IKST_jEEEEEEj
void __fastcall RBX::writePropertyValues(
        RBX::MemoryOutputStream *stream,
        const RBX::Reflection::PropertyDescriptor *desc,
        const std::vector<const RBX::Instance *> *instances,
        const std::map<const RBX::Instance *,int> *idMap,
        const RBX::SharedStringsDictionary *sharedStringsDictionary,
        unsigned int flags)
{
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  char v8; // r15
  const RBX::Reflection::Type **p_type; // rbx
  const RBX::Reflection::Type *v12; // rbp
  const RBX::Reflection::Type *v13; // rbp
  const RBX::Reflection::Type *v14; // rbp
  const RBX::Reflection::Type *v15; // rbp
  const RBX::Reflection::Type *v16; // rbp
  const RBX::Reflection::Type *v17; // rbp
  const RBX::Reflection::Type *v18; // rbp
  const RBX::Reflection::Type *v19; // rbp
  const RBX::Reflection::Type *v20; // rbp
  const RBX::Reflection::Type *v21; // rbp
  const RBX::Reflection::Type *v22; // rbp
  const RBX::Reflection::Type *v23; // rbp
  const RBX::Reflection::Type *v24; // rbp
  const RBX::Reflection::Type *v25; // rbp
  const RBX::Reflection::Type *v26; // rbp
  const RBX::Reflection::Type *v27; // rbp
  const RBX::Reflection::Type *v28; // rbp
  const RBX::Reflection::Type *v29; // rbp
  const RBX::Reflection::Type *v30; // rbp
  const RBX::Reflection::Type *v31; // rbp
  const RBX::Reflection::Type *v32; // rbp
  const RBX::Reflection::Type *v33; // rbp
  const RBX::Reflection::Type *v34; // rbp
  const RBX::Reflection::Type *v35; // rbp
  __int64 v36; // rax
  unsigned __int64 v37; // rbx
  unsigned int v38; // eax
  __int64 v39; // rcx
  size_t v40; // r12
  __int64 v41; // rcx
  size_t v42; // rbp
  void *v43; // r15
  void *v44; // r14
  RBX::MemoryOutputStream *v45; // rbp
  size_t v46; // r12
  __int64 v47; // rcx
  size_t v48; // rbp
  void *v49; // r15
  void *v50; // r14
  const std::vector<const RBX::Instance *> *v51; // rbp
  __int64 v52; // rax
  unsigned __int64 v53; // rbx
  __int64 v54; // r15
  __int64 v55; // r14
  RBX::Reflection::ClassDescriptor *v56; // rax
  __int32 v57; // eax
  unsigned __int8 v58; // r12
  RBX::MemoryOutputStream *v59; // rbp
  size_t v60; // r13
  size_t v61; // r15
  __int64 v62; // rcx
  size_t v63; // rbp
  void *v64; // r14
  void *v65; // r12
  __int64 v66; // rax
  size_t v67; // r15
  __int8 *v68; // r14
  unsigned __int64 v69; // rax
  __int64 v70; // rcx
  size_t v71; // r14
  void *v72; // rbp
  void *v73; // r12
  void *v74; // rbx
  RBX::MemoryOutputStream *v75; // rbp
  size_t v76; // r12
  __int64 v77; // rcx
  size_t v78; // rbp
  void *v79; // r15
  void *v80; // r14
  const std::vector<const RBX::Instance *> *v81; // r15
  __int64 v82; // rax
  unsigned __int64 v83; // r13
  __int64 v84; // rbx
  __int64 v85; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v87; // eax
  unsigned __int8 v88; // r14
  void *v89; // rdx
  RBX::MemoryOutputStream *v90; // rbp
  const std::string *Contents; // rax
  unsigned int v92; // r15d
  size_t v93; // r12
  bool v94; // cc
  __int64 v95; // rcx
  size_t v96; // rbp
  void *v97; // r13
  void *v98; // r14
  __int64 v99; // rax
  size_t v100; // r12
  char *v101; // rsi
  size_t v102; // rbx
  unsigned __int64 v103; // rax
  __int64 v104; // rcx
  size_t v105; // rbp
  void *v106; // r15
  void *v107; // r14
  RBX::MemoryOutputStream *v108; // rbp
  size_t v109; // r12
  __int64 v110; // rcx
  size_t v111; // rbp
  void *v112; // r15
  void *v113; // r14
  const std::vector<const RBX::Instance *> *v114; // r15
  __int64 v115; // rax
  unsigned __int64 v116; // rbp
  char v117; // bl
  size_t v118; // r13
  __int64 v119; // rcx
  size_t v120; // rbx
  void *v121; // r15
  RBX::MemoryOutputStream *v122; // r14
  void *v123; // r12
  __int64 v124; // rax
  unsigned __int64 v125; // rbx
  unsigned int v126; // eax
  __int64 v127; // rcx
  RBX::MemoryOutputStream *v128; // rbp
  size_t v129; // r12
  __int64 v130; // rcx
  size_t v131; // rbp
  void *v132; // r15
  void *v133; // r14
  __int64 v134; // rax
  unsigned __int64 v135; // rbx
  __int64 v136; // rax
  __int64 v137; // rcx
  RBX::MemoryOutputStream *v138; // rbp
  size_t v139; // r12
  __int64 v140; // rcx
  size_t v141; // rbp
  void *v142; // r15
  void *v143; // r14
  __int64 v144; // rdx
  _QWORD *v145; // rdi
  RBX::MemoryOutputStream *v146; // r14
  unsigned __int64 v147; // rbp
  __int64 v148; // rbx
  size_t v149; // r13
  __int64 v150; // rcx
  size_t v151; // rbx
  void *v152; // r12
  void *v153; // r15
  unsigned __int64 v154; // r14
  RBX::MemoryOutputStream *v155; // rbp
  __int64 v156; // rbx
  size_t v157; // r13
  __int64 v158; // rcx
  size_t v159; // rbx
  void *v160; // r12
  void *v161; // r15
  unsigned __int64 v162; // r14
  RBX::MemoryOutputStream *v163; // rbp
  __int64 v164; // rbx
  size_t v165; // r13
  __int64 v166; // rcx
  size_t v167; // rbx
  void *v168; // r12
  void *v169; // r15
  unsigned __int64 v170; // r14
  RBX::MemoryOutputStream *v171; // rbp
  __int64 v172; // rbx
  size_t v173; // r13
  __int64 v174; // rcx
  size_t v175; // rbx
  void *v176; // r12
  void *v177; // r15
  unsigned __int64 v178; // r13
  RBX::MemoryOutputStream *v179; // r14
  __int64 v180; // rbp
  size_t v181; // r15
  __int64 v182; // rcx
  size_t v183; // rbx
  void *v184; // r12
  unsigned __int64 v185; // r13
  RBX::MemoryOutputStream *v186; // r14
  __int64 v187; // rbp
  size_t v188; // r15
  __int64 v189; // rcx
  size_t v190; // rbx
  void *v191; // r12
  unsigned __int64 v192; // r13
  RBX::MemoryOutputStream *v193; // r14
  __int64 v194; // rbp
  size_t v195; // r15
  __int64 v196; // rcx
  size_t v197; // rbx
  void *v198; // r12
  unsigned __int64 v199; // r13
  RBX::MemoryOutputStream *v200; // r14
  __int64 v201; // rbp
  size_t v202; // r15
  __int64 v203; // rcx
  size_t v204; // rbx
  void *v205; // r12
  __int64 v206; // rcx
  unsigned __int64 v207; // rbx
  float v208; // xmm0_4
  __int64 v209; // rax
  RBX::MemoryOutputStream *v210; // rbp
  size_t v211; // r12
  __int64 v212; // rcx
  size_t v213; // rbp
  void *v214; // r15
  void *v215; // r14
  RBX::MemoryOutputStream *v216; // rbp
  size_t v217; // r12
  __int64 v218; // rcx
  size_t v219; // rbp
  void *v220; // r15
  void *v221; // r14
  const std::vector<const RBX::Instance *> *v222; // r15
  __int64 v223; // rax
  unsigned __int64 v224; // rbx
  RBX::MemoryOutputStream *v225; // rbp
  size_t v226; // r12
  __int64 v227; // rcx
  size_t v228; // rbp
  void *v229; // r15
  void *v230; // r14
  const std::vector<const RBX::Instance *> *v231; // rbp
  __int64 v232; // rax
  unsigned __int64 v233; // rbx
  void *v234; // rax
  __int64 v235; // rcx
  __int64 v236; // rax
  RBX::MemoryOutputStream *v237; // rbp
  size_t v238; // r12
  __int64 v239; // rcx
  size_t v240; // rbp
  void *v241; // r15
  void *v242; // r14
  const std::vector<const RBX::Instance *> *v243; // rbp
  __int64 v244; // rax
  unsigned __int64 v245; // rbx
  void *v246; // rax
  void *v247; // rdx
  __int64 v248; // rcx
  __int64 v249; // rax
  char *v250; // rax
  char *v251; // rax
  RBX::MemoryOutputStream *v252; // rbp
  size_t v253; // r12
  __int64 v254; // rcx
  size_t v255; // rbp
  void *v256; // r15
  void *v257; // r14
  RBX::MemoryOutputStream *v258; // rbp
  size_t v259; // r12
  __int64 v260; // rcx
  size_t v261; // rbp
  void *v262; // r15
  void *v263; // r14
  const std::vector<const RBX::Instance *> *v264; // r15
  __int64 v265; // rax
  unsigned __int64 v266; // r14
  RBX::MemoryOutputStream *v267; // rbp
  size_t v268; // rbx
  __int64 v269; // rcx
  size_t v270; // rbp
  void *v271; // r15
  void *v272; // r12
  __int64 v273; // rax
  __int64 v274; // rax
  size_t v275; // r13
  size_t v276; // rax
  __int64 v277; // rcx
  size_t v278; // rbp
  void *v279; // r15
  void *v280; // r12
  __int64 v281; // rax
  RBX::MemoryOutputStream *v282; // rbp
  size_t v283; // r12
  __int64 v284; // rcx
  size_t v285; // rbp
  void *v286; // r15
  void *v287; // r14
  const std::vector<const RBX::Instance *> *v288; // r15
  __int64 v289; // rax
  unsigned __int64 v290; // rbp
  size_t v291; // rbx
  size_t v292; // r13
  __int64 v293; // rcx
  void *v294; // r15
  RBX::MemoryOutputStream *v295; // r14
  void *v296; // r12
  RBX::MemoryOutputStream *v297; // rbp
  size_t v298; // r12
  __int64 v299; // rcx
  size_t v300; // rbp
  void *v301; // r15
  void *v302; // r14
  const std::vector<const RBX::Instance *> *v303; // r15
  __int64 v304; // rax
  unsigned __int64 v305; // rbp
  size_t v306; // rbx
  size_t v307; // r13
  __int64 v308; // rcx
  void *v309; // r15
  RBX::MemoryOutputStream *v310; // r14
  void *v311; // r12
  __int64 v312; // rax
  unsigned __int64 v313; // rbx
  unsigned int v314; // eax
  __int64 v315; // rcx
  RBX::MemoryOutputStream *v316; // rbp
  size_t v317; // r12
  __int64 v318; // rcx
  size_t v319; // rbp
  void *v320; // r15
  void *v321; // r14
  __m128 v322; // xmm0
  const std::vector<const RBX::Instance *> *v323; // rbp
  __int64 v324; // rcx
  unsigned __int64 v325; // rbx
  __int64 v326; // rax
  __int64 v327; // rax
  char *v328; // rax
  RBX::MemoryOutputStream *v329; // rbp
  size_t v330; // r12
  __int64 v331; // rcx
  size_t v332; // rbp
  void *v333; // r15
  void *v334; // r14
  __int64 v335; // rbp
  __int64 v336; // r14
  __int64 v337; // rbx
  size_t v338; // rbx
  void *v339; // rcx
  size_t v340; // r14
  _BYTE *v341; // rbx
  size_t v342; // r14
  _BYTE *v343; // rbx
  size_t v344; // r14
  _BYTE *v345; // rbx
  unsigned int v346; // r15d
  void *v347; // r12
  signed __int64 v348; // rbp
  unsigned __int64 v349; // rax
  __int64 v350; // r14
  void *v351; // r12
  signed __int64 v352; // rbp
  unsigned __int64 v353; // rax
  char *v354; // r14
  unsigned int v355; // r15d
  void *v356; // r12
  signed __int64 v357; // rbp
  unsigned __int64 v358; // rax
  char *v359; // r14
  RBX::MemoryOutputStream *v360; // rbp
  size_t v361; // r12
  __int64 v362; // rcx
  size_t v363; // rbp
  void *v364; // r15
  void *v365; // r14
  __int64 v366; // rax
  size_t v367; // r12
  const void *v368; // rbx
  size_t v369; // r15
  unsigned __int64 v370; // rax
  __int64 v371; // rcx
  size_t v372; // rbx
  void *v373; // r13
  RBX::MemoryOutputStream *v374; // rbp
  void *v375; // r14
  __m128 v376; // xmm0
  const std::vector<const RBX::Instance *> *v377; // rbp
  __int64 v378; // rcx
  unsigned __int64 v379; // rbx
  __int64 v380; // rax
  unsigned __int32 v381; // xmm0_4
  __int64 v382; // rax
  __m128 v383; // xmm0
  char *v384; // rax
  char *v385; // rax
  RBX::MemoryOutputStream *v386; // rbp
  size_t v387; // r12
  __int64 v388; // rcx
  size_t v389; // rbp
  void *v390; // r15
  void *v391; // r14
  size_t v392; // r15
  size_t v393; // r12
  size_t v394; // rax
  __int64 v395; // rcx
  size_t v396; // rbx
  void *v397; // rbp
  RBX::MemoryOutputStream *v398; // r14
  void *v399; // r13
  size_t v400; // r12
  void *v401; // r13
  size_t v402; // rbp
  size_t v403; // rax
  __int64 v404; // rcx
  size_t v405; // rbx
  void *v406; // rax
  RBX::MemoryOutputStream *v407; // r15
  void *v408; // r14
  size_t v409; // r12
  __int64 v410; // rcx
  size_t v411; // rbp
  void *v412; // r15
  void *v413; // r14
  RBX::MemoryOutputStream *v414; // rbp
  __m128 v415; // xmm0
  const std::vector<const RBX::Instance *> *v416; // rbp
  __int64 v417; // rcx
  unsigned __int64 v418; // rbx
  __int64 v419; // rax
  __int64 v420; // rax
  size_t v421; // r12
  __int64 v422; // rcx
  size_t v423; // rbp
  void *v424; // r15
  void *v425; // r14
  RBX::MemoryOutputStream *v426; // rbp
  const std::vector<const RBX::Instance *> *v427; // r15
  __int64 v428; // rax
  void *v429; // rbx
  __int8 v430; // cl
  RBX::MemoryOutputStream *v431; // rbp
  size_t v432; // r14
  __int64 v433; // rcx
  size_t v434; // rbp
  void *v435; // r15
  void *v436; // r12
  __int64 v437; // rax
  size_t v438; // r13
  __int32 v439; // r14d
  size_t v440; // rax
  __int64 v441; // rcx
  size_t v442; // rbp
  void *v443; // r15
  void *v444; // r12
  __int64 v445; // rax
  size_t v446; // r13
  __int32 v447; // r14d
  size_t v448; // rax
  __int64 v449; // rcx
  size_t v450; // rbp
  void *v451; // r15
  void *v452; // r12
  __int64 v453; // rax
  size_t v454; // r13
  __int32 v455; // r14d
  size_t v456; // rax
  __int64 v457; // rcx
  size_t v458; // rbp
  void *v459; // r15
  void *v460; // r12
  __int64 v461; // rax
  size_t v462; // r13
  __int32 v463; // r14d
  size_t v464; // rax
  __int64 v465; // rcx
  size_t v466; // rbp
  void *v467; // r15
  void *v468; // r12
  __int64 v469; // rax
  size_t v470; // r13
  __int32 v471; // r14d
  size_t v472; // rax
  __int64 v473; // rcx
  size_t v474; // rbp
  void *v475; // r15
  void *v476; // r12
  __m128 v477; // xmm0
  const std::vector<const RBX::Instance *> *v478; // rbp
  __int64 v479; // rcx
  unsigned __int64 v480; // rbx
  __int64 v481; // rax
  __int64 v482; // rax
  char *v483; // rax
  size_t v484; // r12
  __int64 v485; // rcx
  size_t v486; // rbp
  void *v487; // r15
  void *v488; // r14
  size_t v489; // r12
  __int64 v490; // rcx
  size_t v491; // rbp
  void *v492; // r15
  void *v493; // r14
  const std::vector<const RBX::Instance *> *v494; // r15
  __int64 v495; // rax
  unsigned __int64 v496; // rbp
  int v497; // ebx
  size_t v498; // r13
  __int64 v499; // rcx
  size_t v500; // rbx
  void *v501; // r15
  RBX::MemoryOutputStream *v502; // r14
  void *v503; // r12
  size_t v504; // r12
  __int64 v505; // rcx
  size_t v506; // rbp
  void *v507; // r15
  void *v508; // r14
  const std::vector<const RBX::Instance *> *v509; // rbx
  __int64 v510; // rax
  unsigned __int64 v511; // rbp
  __int64 v512; // r14
  size_t v513; // r13
  __int64 v514; // rcx
  size_t v515; // rbx
  RBX::MemoryOutputStream *v516; // r12
  void *v517; // r15
  __int64 v518; // rax
  __int64 v519; // rax
  unsigned __int64 v520; // r14
  __int64 v521; // rbp
  char *v522; // rax
  _OWORD *v523; // r12
  __int128 v524; // xmm0
  void *v525; // r13
  signed __int64 v526; // r12
  unsigned __int64 v527; // rbx
  unsigned __int64 v528; // rax
  char *v529; // rsi
  __int128 v530; // xmm0
  char *v531; // rax
  char *v532; // rax
  char *v533; // rax
  size_t v534; // r14
  __int64 v535; // rcx
  size_t v536; // rbx
  void *v537; // rax
  void *v538; // r13
  void *v539; // r12
  __int64 v540; // rax
  __int64 v541; // rcx
  unsigned __int64 v542; // r13
  __int64 v543; // rbp
  char v544; // bl
  __int64 v545; // rcx
  size_t v546; // rbp
  void *v547; // r15
  void *v548; // r14
  RBX::MemoryOutputStream *v549; // rdx
  __int64 v550; // rax
  __int64 v551; // rcx
  size_t v552; // rbx
  void *v553; // r15
  void *v554; // r14
  __int64 v555; // rax
  size_t v556; // r14
  size_t v557; // rax
  __int64 v558; // rcx
  size_t v559; // rbx
  void *v560; // r15
  char *v561; // rax
  __int128 v562; // xmm0
  const RBX::Reflection::Type *v563; // rbp
  const RBX::Reflection::Type *v564; // rbp
  const RBX::Reflection::Type *v565; // rbp
  const RBX::Reflection::Type *v566; // rbp
  const RBX::Reflection::Type *v567; // rbp
  const RBX::Reflection::Type *v568; // rbx
  size_t v569; // r13
  __int64 v570; // rcx
  size_t v571; // rbp
  void *v572; // r15
  void *v573; // r14
  __int64 v574; // rax
  unsigned __int64 v575; // r15
  size_t v576; // rax
  unsigned __int64 v577; // rax
  unsigned __int64 v578; // rbp
  size_t v579; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rax
  const RBX::SharedString *v581; // r13
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *h; // rax
  const unsigned int *v583; // r13
  __int64 v584; // rax
  unsigned __int64 v585; // r12
  const RBX::Matrix3 *v586; // rbx
  char OrientId; // bl
  __int64 v588; // rcx
  size_t v589; // rbp
  void *v590; // r15
  void *v591; // r14
  float v592; // xmm2_4
  float v593; // xmm1_4
  float v594; // xmm1_4
  float v595; // xmm2_4
  float v596; // xmm1_4
  __m128 v597; // xmm2
  size_t v598; // r15
  __int64 v599; // rcx
  size_t v600; // rbp
  void *v601; // rbx
  void *v602; // r14
  __int64 v603; // rax
  size_t v604; // r15
  size_t v605; // rax
  __int64 v606; // rcx
  size_t v607; // rbp
  void *v608; // rbx
  void *v609; // r14
  __int64 v610; // rax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // r13
  unsigned __int64 v612; // rbx
  unsigned __int64 v613; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rsi
  unsigned int v615; // ecx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v616; // rdx
  __int64 v617; // rax
  size_t v618; // r12
  __int64 v619; // rcx
  size_t v620; // rbp
  void *v621; // r15
  void *v622; // r14
  size_t v623; // r12
  __int64 v624; // rcx
  size_t v625; // rbp
  void *v626; // r15
  void *v627; // r14
  __int64 v628; // rax
  unsigned __int64 v629; // r13
  size_t v630; // r15
  __int64 v631; // rcx
  size_t v632; // rbp
  void *v633; // rbx
  void *v634; // r14
  __int64 v635; // rax
  size_t v636; // r15
  unsigned __int64 v637; // rax
  __int64 v638; // rcx
  size_t v639; // rbp
  void *v640; // rbx
  void *v641; // r12
  unsigned __int64 v642; // rcx
  size_t v643; // r12
  __int64 v644; // rcx
  size_t v645; // rbp
  void *v646; // r15
  void *v647; // r14
  __int64 v648; // rax
  __int64 v649; // r13
  size_t v650; // r14
  __int64 v651; // rcx
  size_t v652; // rbp
  void *v653; // rbx
  void *v654; // r15
  RBX::MemoryOutputStream *v655; // r13
  size_t v656; // rbp
  unsigned __int64 v657; // r15
  __int64 v658; // r12
  char *v659; // rbx
  __int64 v660; // rcx
  size_t v661; // rbx
  void *v662; // r15
  void *v663; // r14
  char *v664; // rax
  __int64 v665; // rcx
  size_t v666; // rcx
  size_t v667; // r12
  __int64 v668; // rcx
  size_t v669; // rbp
  void *v670; // r15
  void *v671; // r14
  __int64 v672; // rax
  __int64 v673; // r13
  size_t v674; // r14
  __int64 v675; // rcx
  size_t v676; // rbp
  void *v677; // rbx
  void *v678; // r15
  RBX::MemoryOutputStream *v679; // r13
  size_t v680; // rbp
  unsigned __int64 v681; // r15
  __int64 v682; // r12
  char *v683; // rbx
  __int64 v684; // rcx
  size_t v685; // rbx
  void *v686; // r15
  void *v687; // r14
  char *v688; // rax
  __int64 v689; // rcx
  size_t v690; // rcx
  size_t v691; // r12
  __int64 v692; // rcx
  size_t v693; // rbp
  void *v694; // r15
  void *v695; // r14
  __int64 v696; // rax
  unsigned __int64 v697; // rbx
  size_t v698; // r12
  __int64 v699; // rcx
  size_t v700; // rbp
  void *v701; // r15
  void *v702; // r14
  RBX *exception; // rbp
  const RBX::Name *name; // rdx
  const char *v705; // rdx
  size_t v708; // [rsp+10h] [rbp-148h]
  size_t v709; // [rsp+10h] [rbp-148h]
  size_t v710; // [rsp+10h] [rbp-148h]
  size_t v711; // [rsp+10h] [rbp-148h]
  void *v712; // [rsp+10h] [rbp-148h]
  void *v713; // [rsp+10h] [rbp-148h]
  void *v714; // [rsp+10h] [rbp-148h]
  void *v715; // [rsp+10h] [rbp-148h]
  void *v716; // [rsp+10h] [rbp-148h]
  size_t v717; // [rsp+10h] [rbp-148h]
  size_t v718; // [rsp+10h] [rbp-148h]
  void *v719; // [rsp+10h] [rbp-148h]
  size_t v720; // [rsp+10h] [rbp-148h]
  void *v722; // [rsp+18h] [rbp-140h]
  unsigned int __x[4]; // [rsp+20h] [rbp-138h] BYREF
  void *v724; // [rsp+30h] [rbp-128h]
  __m256i v725; // [rsp+40h] [rbp-118h] BYREF
  int v726; // [rsp+60h] [rbp-F8h]
  float v727; // [rsp+64h] [rbp-F4h] BYREF
  void *v728; // [rsp+68h] [rbp-F0h] BYREF
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v729; // [rsp+70h] [rbp-E8h] BYREF
  RBX::SharedString v730; // [rsp+78h] [rbp-E0h] BYREF
  void *v731[2]; // [rsp+80h] [rbp-D8h] BYREF
  char *v732; // [rsp+90h] [rbp-C8h]
  void *v733[2]; // [rsp+A0h] [rbp-B8h]
  void *v734[2]; // [rsp+B0h] [rbp-A8h] BYREF
  void *v735; // [rsp+C0h] [rbp-98h]
  char v736; // [rsp+D7h] [rbp-81h]
  size_t n; // [rsp+D8h] [rbp-80h]
  void *v738[2]; // [rsp+E0h] [rbp-78h] BYREF
  void *v739; // [rsp+F0h] [rbp-68h]
  void *src[2]; // [rsp+100h] [rbp-58h]

  v8 = flags;
  p_type = &desc->type;
  if ( (flags & 0x10) != 0 && stru_2AB04E0.value )
  {
    v12 = *p_type;
    if ( v12 == RBX::Reflection::Type::getSingleton<RBX::ProtectedString>() )
    {
      v75 = stream;
      v76 = *((_QWORD *)stream + 1);
      if ( v76 + 1 > *((_QWORD *)stream + 2) )
      {
        v77 = 16;
        do
        {
          v78 = v77;
          v77 *= 2;
        }
        while ( v78 < v76 + 1 );
        v79 = operator new[](v78);
        v80 = *(void **)stream;
        memcpy(v79, *(const void **)stream, v76);
        *(_QWORD *)stream = v79;
        *((_QWORD *)stream + 2) = v78;
        v75 = stream;
        if ( v80 )
        {
          operator delete[](v80);
          v76 = *((_QWORD *)stream + 1);
        }
      }
      *(_BYTE *)(*(_QWORD *)v75 + v76) = 29;
      ++*((_QWORD *)v75 + 1);
      v81 = instances;
      v82 = *(_QWORD *)instances;
      if ( *((_QWORD *)instances + 1) != *(_QWORD *)instances )
      {
        v736 = unk_4C24D4;
        v83 = 0;
        do
        {
          if ( desc == &RBX::ModuleScript::prop_Source
            && (v84 = *(_QWORD *)(v82 + 8 * v83)) != 0
            && (v85 = *(_QWORD *)(v84 + 24),
                DescriptorPtr = Class_getDescriptorPtr(0),
                *(unsigned __int16 *)(v85 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364))
            && *(_BYTE *)(v84 + 466) )
          {
            *(_OWORD *)__x = 0;
            v724 = 0;
            v87 = 0;
            v88 = 0;
            v89 = 0;
            v90 = stream;
          }
          else
          {
            (*((void (__fastcall **)(__m256i *, int (**)(void), _QWORD))*desc[1]._vptr$Descriptor + 4))(
              &v725,
              desc[1]._vptr$Descriptor,
              *(_QWORD *)(*(_QWORD *)v81 + 8 * v83));
            Contents = (const std::string *)&v725.m256i_u64[3];
            v90 = stream;
            if ( v736 )
              Contents = RBX::SharedString::getContents(&v730);
            std::string::basic_string(__x, Contents);
            v88 = __x[0];
            LOBYTE(v89) = 1;
            v87 = __x[2];
          }
          v92 = v88 >> 1;
          if ( (v88 & 1) != 0 )
            v92 = v87;
          v93 = *((_QWORD *)v90 + 1);
          v94 = v93 + 4 <= *((_QWORD *)v90 + 2);
          src[0] = (void *)v83;
          v733[0] = v89;
          if ( !v94 )
          {
            v95 = 16;
            do
            {
              v96 = v95;
              v95 *= 2;
            }
            while ( v96 < v93 + 4 );
            v97 = operator new[](v96);
            v98 = *(void **)stream;
            memcpy(v97, *(const void **)stream, v93);
            *(_QWORD *)stream = v97;
            *((_QWORD *)stream + 2) = v96;
            v90 = stream;
            v83 = (unsigned __int64)src[0];
            if ( v98 )
            {
              operator delete[](v98);
              v93 = *((_QWORD *)stream + 1);
            }
          }
          *(_DWORD *)(*(_QWORD *)v90 + v93) = v92;
          v99 = *((_QWORD *)v90 + 1);
          v100 = v99 + 4;
          *((_QWORD *)v90 + 1) = v99 + 4;
          v101 = (char *)__x + 1;
          if ( (__x[0] & 1) != 0 )
            v101 = (char *)v724;
          v102 = v92;
          v103 = v92 + v99 + 4;
          if ( v103 <= *((_QWORD *)v90 + 2) )
          {
            v81 = instances;
          }
          else
          {
            n = (size_t)v101;
            v104 = 16;
            do
            {
              v105 = v104;
              v104 *= 2;
            }
            while ( v105 < v103 );
            v106 = operator new[](v105);
            v107 = *(void **)stream;
            memcpy(v106, *(const void **)stream, v100);
            *(_QWORD *)stream = v106;
            *((_QWORD *)stream + 2) = v105;
            v90 = stream;
            v81 = instances;
            v83 = (unsigned __int64)src[0];
            v101 = (char *)n;
            if ( v107 )
            {
              operator delete[](v107);
              v101 = (char *)n;
              v100 = *((_QWORD *)stream + 1);
            }
          }
          memcpy((void *)(*(_QWORD *)v90 + v100), v101, v102);
          *((_QWORD *)v90 + 1) += v102;
          if ( (__x[0] & 1) != 0 )
            operator delete(v724);
          if ( LOBYTE(v733[0]) )
          {
            boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v730.flyweight.h);
            boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v729);
            if ( (v725.m256i_i8[24] & 1) != 0 )
              operator delete(v728);
            if ( (v725.m256i_i8[0] & 1) != 0 )
              operator delete((void *)v725.m256i_i64[2]);
          }
          ++v83;
          v82 = *(_QWORD *)v81;
        }
        while ( v83 < (__int64)(*((_QWORD *)v81 + 1) - *(_QWORD *)v81) >> 3 );
      }
      return;
    }
  }
  v13 = *p_type;
  if ( v13 == RBX::Reflection::Type::getSingleton<RBX::ProtectedString>()
    || (v14 = *p_type, v14 == RBX::Reflection::Type::getSingleton<std::string>())
    || (v15 = *p_type, v15 == RBX::Reflection::Type::getSingleton<RBX::BinaryString>()) )
  {
    v45 = stream;
    v46 = *((_QWORD *)stream + 1);
    if ( v46 + 1 > *((_QWORD *)stream + 2) )
    {
      v47 = 16;
      do
      {
        v48 = v47;
        v47 *= 2;
      }
      while ( v48 < v46 + 1 );
      v49 = operator new[](v48);
      v50 = *(void **)stream;
      memcpy(v49, *(const void **)stream, v46);
      *(_QWORD *)stream = v49;
      *((_QWORD *)stream + 2) = v48;
      v45 = stream;
      if ( v50 )
      {
        operator delete[](v50);
        v46 = *((_QWORD *)stream + 1);
      }
    }
    *(_BYTE *)(*(_QWORD *)v45 + v46) = 1;
    ++*((_QWORD *)v45 + 1);
    v51 = instances;
    v52 = *(_QWORD *)instances;
    if ( *((_QWORD *)instances + 1) != *(_QWORD *)instances )
    {
      v53 = 0;
      do
      {
        v733[0] = (void *)v53;
        if ( desc == &RBX::ModuleScript::prop_Source
          && (v54 = *(_QWORD *)(v52 + 8 * v53)) != 0
          && (v55 = *(_QWORD *)(v54 + 24),
              v56 = Class_getDescriptorPtr(0),
              *(unsigned __int16 *)(v55 + 726) - (unsigned int)*((unsigned __int16 *)v56 + 363) <= *((unsigned __int16 *)v56 + 364))
          && *(_BYTE *)(v54 + 466) )
        {
          memset(&v725, 0, 24);
          v57 = 0;
          v58 = 0;
        }
        else
        {
          (*((void (__fastcall **)(__m256i *, const RBX::Reflection::PropertyDescriptor *, _QWORD))desc->_vptr$Descriptor
           + 13))(
            &v725,
            desc,
            *(_QWORD *)(*(_QWORD *)v51 + 8 * v53));
          v58 = v725.m256i_i8[0];
          v57 = v725.m256i_i32[2];
        }
        v59 = stream;
        LODWORD(v60) = v58 >> 1;
        if ( (v58 & 1) != 0 )
          LODWORD(v60) = v57;
        v61 = *((_QWORD *)stream + 1);
        if ( v61 + 4 > *((_QWORD *)stream + 2) )
        {
          v62 = 16;
          do
          {
            v63 = v62;
            v62 *= 2;
          }
          while ( v63 < v61 + 4 );
          v64 = operator new[](v63);
          v65 = *(void **)stream;
          memcpy(v64, *(const void **)stream, v61);
          *(_QWORD *)stream = v64;
          *((_QWORD *)stream + 2) = v63;
          v59 = stream;
          if ( v65 )
          {
            operator delete[](v65);
            v61 = *((_QWORD *)stream + 1);
          }
        }
        *(_DWORD *)(*(_QWORD *)v59 + v61) = v60;
        v66 = *((_QWORD *)v59 + 1);
        v67 = v66 + 4;
        *((_QWORD *)v59 + 1) = v66 + 4;
        v68 = &v725.m256i_i8[1];
        if ( (v725.m256i_i8[0] & 1) != 0 )
          v68 = (__int8 *)v725.m256i_i64[2];
        v60 = (unsigned int)v60;
        v69 = (unsigned int)v60 + v66 + 4;
        if ( v69 <= *((_QWORD *)v59 + 2) )
        {
          v74 = v733[0];
        }
        else
        {
          src[0] = v68;
          v70 = 16;
          do
          {
            v71 = v70;
            v70 *= 2;
          }
          while ( v71 < v69 );
          n = (unsigned int)v60;
          v72 = operator new[](v71);
          v73 = *(void **)stream;
          memcpy(v72, *(const void **)stream, v67);
          *(_QWORD *)stream = v72;
          v59 = stream;
          *((_QWORD *)stream + 2) = v71;
          v74 = v733[0];
          v68 = (__int8 *)src[0];
          v60 = n;
          if ( v73 )
          {
            operator delete[](v73);
            v67 = *((_QWORD *)stream + 1);
          }
        }
        memcpy((void *)(*(_QWORD *)v59 + v67), v68, v60);
        *((_QWORD *)v59 + 1) += v60;
        if ( (v725.m256i_i8[0] & 1) != 0 )
          operator delete((void *)v725.m256i_i64[2]);
        v53 = (unsigned __int64)v74 + 1;
        v51 = instances;
        v52 = *(_QWORD *)instances;
      }
      while ( v53 < (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3 );
    }
    return;
  }
  v16 = *p_type;
  if ( v16 == RBX::Reflection::Type::getSingleton<bool>() )
  {
    v108 = stream;
    v109 = *((_QWORD *)stream + 1);
    if ( v109 + 1 > *((_QWORD *)stream + 2) )
    {
      v110 = 16;
      do
      {
        v111 = v110;
        v110 *= 2;
      }
      while ( v111 < v109 + 1 );
      v112 = operator new[](v111);
      v113 = *(void **)stream;
      memcpy(v112, *(const void **)stream, v109);
      *(_QWORD *)stream = v112;
      *((_QWORD *)stream + 2) = v111;
      v108 = stream;
      if ( v113 )
      {
        operator delete[](v113);
        v109 = *((_QWORD *)stream + 1);
      }
    }
    *(_BYTE *)(*(_QWORD *)v108 + v109) = 2;
    ++*((_QWORD *)v108 + 1);
    v114 = instances;
    v115 = *(_QWORD *)instances;
    if ( *((_QWORD *)instances + 1) != *(_QWORD *)instances )
    {
      v116 = 0;
      do
      {
        v117 = (*((__int64 (__fastcall **)(int (**)(void), _QWORD))*desc[1]._vptr$Descriptor + 4))(
                 desc[1]._vptr$Descriptor,
                 *(_QWORD *)(v115 + 8 * v116));
        v118 = *((_QWORD *)stream + 1);
        if ( v118 + 1 <= *((_QWORD *)stream + 2) )
        {
          v122 = stream;
        }
        else
        {
          LOBYTE(v733[0]) = v117;
          v119 = 16;
          do
          {
            v120 = v119;
            v119 *= 2;
          }
          while ( v120 < v118 + 1 );
          v121 = operator new[](v120);
          v122 = stream;
          v123 = *(void **)stream;
          memcpy(v121, *(const void **)stream, v118);
          *(_QWORD *)stream = v121;
          *((_QWORD *)stream + 2) = v120;
          v114 = instances;
          v117 = (char)v733[0];
          if ( v123 )
          {
            operator delete[](v123);
            v118 = *((_QWORD *)stream + 1);
          }
        }
        *(_BYTE *)(*(_QWORD *)v122 + v118) = v117;
        ++*((_QWORD *)v122 + 1);
        ++v116;
        v115 = *(_QWORD *)v114;
      }
      while ( v116 < (__int64)(*((_QWORD *)v114 + 1) - *(_QWORD *)v114) >> 3 );
    }
    return;
  }
  v17 = *p_type;
  if ( v17 == RBX::Reflection::Type::getSingleton<int>() )
  {
    memset(&v725, 0, 24);
    std::vector<int>::reserve(
      (std::vector<int> *)&v725,
      (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3);
    v124 = *(_QWORD *)instances;
    if ( *((_QWORD *)instances + 1) != *(_QWORD *)instances )
    {
      v125 = 0;
      do
      {
        v126 = (*((__int64 (__fastcall **)(int (**)(void), _QWORD))*desc[1]._vptr$Descriptor + 4))(
                 desc[1]._vptr$Descriptor,
                 *(_QWORD *)(v124 + 8 * v125));
        __x[0] = v126;
        v127 = v725.m256i_i64[1];
        if ( v725.m256i_i64[1] >= (unsigned __int64)v725.m256i_i64[2] )
        {
          std::vector<int>::__push_back_slow_path<int>((std::vector<int> *)&v725, (int *)__x);
        }
        else
        {
          *(_DWORD *)v725.m256i_i64[1] = v126;
          v725.m256i_i64[1] = v127 + 4;
        }
        ++v125;
        v124 = *(_QWORD *)instances;
      }
      while ( v125 < (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3 );
    }
    v128 = stream;
    v129 = *((_QWORD *)stream + 1);
    if ( v129 + 1 > *((_QWORD *)stream + 2) )
    {
      v130 = 16;
      do
      {
        v131 = v130;
        v130 *= 2;
      }
      while ( v131 < v129 + 1 );
      v132 = operator new[](v131);
      v133 = *(void **)stream;
      memcpy(v132, *(const void **)stream, v129);
      *(_QWORD *)stream = v132;
      *((_QWORD *)stream + 2) = v131;
      v128 = stream;
      if ( v133 )
      {
        operator delete[](v133);
        v129 = *((_QWORD *)stream + 1);
      }
    }
    *(_BYTE *)(*(_QWORD *)v128 + v129) = 3;
    ++*((_QWORD *)v128 + 1);
    RBX::writeIntVector(v128, (const std::vector<int> *)&v725);
    goto LABEL_352;
  }
  v18 = *p_type;
  if ( v18 == RBX::Reflection::Type::getSingleton<long>() )
  {
    memset(&v725, 0, 24);
    std::vector<long>::reserve(
      (std::vector<long> *)&v725,
      (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3);
    v134 = *(_QWORD *)instances;
    if ( *((_QWORD *)instances + 1) != *(_QWORD *)instances )
    {
      v135 = 0;
      do
      {
        v136 = (*((__int64 (__fastcall **)(int (**)(void), _QWORD))*desc[1]._vptr$Descriptor + 4))(
                 desc[1]._vptr$Descriptor,
                 *(_QWORD *)(v134 + 8 * v135));
        *(_QWORD *)__x = v136;
        v137 = v725.m256i_i64[1];
        if ( v725.m256i_i64[1] >= (unsigned __int64)v725.m256i_i64[2] )
        {
          std::vector<long>::__push_back_slow_path<long>((std::vector<long> *)&v725, (__int64 *)__x);
        }
        else
        {
          *(_QWORD *)v725.m256i_i64[1] = v136;
          v725.m256i_i64[1] = v137 + 8;
        }
        ++v135;
        v134 = *(_QWORD *)instances;
      }
      while ( v135 < (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3 );
    }
    v138 = stream;
    v139 = *((_QWORD *)stream + 1);
    if ( v139 + 1 > *((_QWORD *)stream + 2) )
    {
      v140 = 16;
      do
      {
        v141 = v140;
        v140 *= 2;
      }
      while ( v141 < v139 + 1 );
      v142 = operator new[](v141);
      v143 = *(void **)stream;
      memcpy(v142, *(const void **)stream, v139);
      *(_QWORD *)stream = v142;
      *((_QWORD *)stream + 2) = v141;
      v138 = stream;
      if ( v143 )
      {
        operator delete[](v143);
        v139 = *((_QWORD *)stream + 1);
      }
    }
    *(_BYTE *)(*(_QWORD *)v138 + v139) = 27;
    v144 = *((_QWORD *)v138 + 1) + 1LL;
    *((_QWORD *)v138 + 1) = v144;
    v145 = (_QWORD *)v725.m256i_i64[0];
    if ( v725.m256i_i64[1] != v725.m256i_i64[0] )
    {
      v146 = v138;
      v147 = 0;
      do
      {
        v148 = v145[v147];
        if ( (unsigned __int64)(v144 + 1) <= *((_QWORD *)v146 + 2) )
        {
          v146 = stream;
        }
        else
        {
          v708 = v145[v147];
          v149 = v144;
          v150 = 16;
          do
          {
            v151 = v150;
            v150 *= 2;
          }
          while ( v151 < v144 + 1 );
          v152 = operator new[](v151);
          v146 = stream;
          v153 = *(void **)stream;
          memcpy(v152, *(const void **)stream, v149);
          v144 = v149;
          *(_QWORD *)stream = v152;
          *((_QWORD *)stream + 2) = v151;
          v148 = v708;
          if ( v153 )
          {
            operator delete[](v153);
            v144 = *((_QWORD *)stream + 1);
          }
        }
        *(_BYTE *)(*(_QWORD *)v146 + v144) = ((v148 >> 63) ^ (unsigned __int64)(2 * v148)) >> 56;
        v144 = *((_QWORD *)v146 + 1) + 1LL;
        *((_QWORD *)v146 + 1) = v144;
        ++v147;
        v145 = (_QWORD *)v725.m256i_i64[0];
      }
      while ( v147 < (v725.m256i_i64[1] - v725.m256i_i64[0]) >> 3 );
      if ( v725.m256i_i64[1] != v725.m256i_i64[0] )
      {
        v154 = 0;
        v155 = stream;
        do
        {
          v156 = v145[v154];
          if ( (unsigned __int64)(v144 + 1) <= *((_QWORD *)v155 + 2) )
          {
            v155 = stream;
          }
          else
          {
            v709 = v145[v154];
            v157 = v144;
            v158 = 16;
            do
            {
              v159 = v158;
              v158 *= 2;
            }
            while ( v159 < v144 + 1 );
            v160 = operator new[](v159);
            v155 = stream;
            v161 = *(void **)stream;
            memcpy(v160, *(const void **)stream, v157);
            v144 = v157;
            *(_QWORD *)stream = v160;
            *((_QWORD *)stream + 2) = v159;
            v156 = v709;
            if ( v161 )
            {
              operator delete[](v161);
              v144 = *((_QWORD *)stream + 1);
            }
          }
          *(_BYTE *)(*(_QWORD *)v155 + v144) = ((v156 >> 63) ^ (unsigned __int64)(2 * v156)) >> 48;
          v144 = *((_QWORD *)v155 + 1) + 1LL;
          *((_QWORD *)v155 + 1) = v144;
          ++v154;
          v145 = (_QWORD *)v725.m256i_i64[0];
        }
        while ( v154 < (v725.m256i_i64[1] - v725.m256i_i64[0]) >> 3 );
        if ( v725.m256i_i64[1] != v725.m256i_i64[0] )
        {
          v162 = 0;
          v163 = stream;
          do
          {
            v164 = v145[v162];
            if ( (unsigned __int64)(v144 + 1) <= *((_QWORD *)v163 + 2) )
            {
              v163 = stream;
            }
            else
            {
              v710 = v145[v162];
              v165 = v144;
              v166 = 16;
              do
              {
                v167 = v166;
                v166 *= 2;
              }
              while ( v167 < v144 + 1 );
              v168 = operator new[](v167);
              v163 = stream;
              v169 = *(void **)stream;
              memcpy(v168, *(const void **)stream, v165);
              v144 = v165;
              *(_QWORD *)stream = v168;
              *((_QWORD *)stream + 2) = v167;
              v164 = v710;
              if ( v169 )
              {
                operator delete[](v169);
                v144 = *((_QWORD *)stream + 1);
              }
            }
            *(_BYTE *)(*(_QWORD *)v163 + v144) = (unsigned __int16)(((v164 >> 63) ^ (unsigned __int64)(2 * v164)) >> 32) >> 8;
            v144 = *((_QWORD *)v163 + 1) + 1LL;
            *((_QWORD *)v163 + 1) = v144;
            ++v162;
            v145 = (_QWORD *)v725.m256i_i64[0];
          }
          while ( v162 < (v725.m256i_i64[1] - v725.m256i_i64[0]) >> 3 );
          if ( v725.m256i_i64[1] != v725.m256i_i64[0] )
          {
            v170 = 0;
            v171 = stream;
            do
            {
              v172 = v145[v170];
              if ( (unsigned __int64)(v144 + 1) <= *((_QWORD *)v171 + 2) )
              {
                v171 = stream;
              }
              else
              {
                v711 = v145[v170];
                v173 = v144;
                v174 = 16;
                do
                {
                  v175 = v174;
                  v174 *= 2;
                }
                while ( v175 < v144 + 1 );
                v176 = operator new[](v175);
                v171 = stream;
                v177 = *(void **)stream;
                memcpy(v176, *(const void **)stream, v173);
                v144 = v173;
                *(_QWORD *)stream = v176;
                *((_QWORD *)stream + 2) = v175;
                v172 = v711;
                if ( v177 )
                {
                  operator delete[](v177);
                  v144 = *((_QWORD *)stream + 1);
                }
              }
              *(_BYTE *)(*(_QWORD *)v171 + v144) = ((v172 >> 63) ^ (unsigned __int64)(2 * v172)) >> 32;
              v144 = *((_QWORD *)v171 + 1) + 1LL;
              *((_QWORD *)v171 + 1) = v144;
              ++v170;
              v145 = (_QWORD *)v725.m256i_i64[0];
            }
            while ( v170 < (v725.m256i_i64[1] - v725.m256i_i64[0]) >> 3 );
            if ( v725.m256i_i64[1] != v725.m256i_i64[0] )
            {
              v178 = 0;
              v179 = stream;
              do
              {
                v180 = v145[v178];
                if ( (unsigned __int64)(v144 + 1) <= *((_QWORD *)v179 + 2) )
                {
                  v179 = stream;
                }
                else
                {
                  v181 = v144;
                  v182 = 16;
                  do
                  {
                    v183 = v182;
                    v182 *= 2;
                  }
                  while ( v183 < v144 + 1 );
                  v184 = operator new[](v183);
                  v179 = stream;
                  v712 = *(void **)stream;
                  memcpy(v184, *(const void **)stream, v181);
                  v144 = v181;
                  *(_QWORD *)stream = v184;
                  *((_QWORD *)stream + 2) = v183;
                  if ( v712 )
                  {
                    operator delete[](v712);
                    v144 = *((_QWORD *)stream + 1);
                  }
                }
                *(_BYTE *)(*(_QWORD *)v179 + v144) = ((unsigned int)(v180 >> 63) ^ (2 * (_DWORD)v180)) >> 24;
                v144 = *((_QWORD *)v179 + 1) + 1LL;
                *((_QWORD *)v179 + 1) = v144;
                ++v178;
                v145 = (_QWORD *)v725.m256i_i64[0];
              }
              while ( v178 < (v725.m256i_i64[1] - v725.m256i_i64[0]) >> 3 );
              if ( v725.m256i_i64[1] != v725.m256i_i64[0] )
              {
                v185 = 0;
                v186 = stream;
                do
                {
                  v187 = v145[v185];
                  if ( (unsigned __int64)(v144 + 1) <= *((_QWORD *)v186 + 2) )
                  {
                    v186 = stream;
                  }
                  else
                  {
                    v188 = v144;
                    v189 = 16;
                    do
                    {
                      v190 = v189;
                      v189 *= 2;
                    }
                    while ( v190 < v144 + 1 );
                    v191 = operator new[](v190);
                    v186 = stream;
                    v713 = *(void **)stream;
                    memcpy(v191, *(const void **)stream, v188);
                    v144 = v188;
                    *(_QWORD *)stream = v191;
                    *((_QWORD *)stream + 2) = v190;
                    if ( v713 )
                    {
                      operator delete[](v713);
                      v144 = *((_QWORD *)stream + 1);
                    }
                  }
                  *(_BYTE *)(*(_QWORD *)v186 + v144) = ((unsigned int)(v187 >> 63) ^ (2 * (_DWORD)v187)) >> 16;
                  v144 = *((_QWORD *)v186 + 1) + 1LL;
                  *((_QWORD *)v186 + 1) = v144;
                  ++v185;
                  v145 = (_QWORD *)v725.m256i_i64[0];
                }
                while ( v185 < (v725.m256i_i64[1] - v725.m256i_i64[0]) >> 3 );
                if ( v725.m256i_i64[1] != v725.m256i_i64[0] )
                {
                  v192 = 0;
                  v193 = stream;
                  do
                  {
                    v194 = v145[v192];
                    if ( (unsigned __int64)(v144 + 1) <= *((_QWORD *)v193 + 2) )
                    {
                      v193 = stream;
                    }
                    else
                    {
                      v195 = v144;
                      v196 = 16;
                      do
                      {
                        v197 = v196;
                        v196 *= 2;
                      }
                      while ( v197 < v144 + 1 );
                      v198 = operator new[](v197);
                      v193 = stream;
                      v714 = *(void **)stream;
                      memcpy(v198, *(const void **)stream, v195);
                      v144 = v195;
                      *(_QWORD *)stream = v198;
                      *((_QWORD *)stream + 2) = v197;
                      if ( v714 )
                      {
                        operator delete[](v714);
                        v144 = *((_QWORD *)stream + 1);
                      }
                    }
                    *(_BYTE *)(*(_QWORD *)v193 + v144) = (unsigned __int16)((v194 >> 63) ^ (2 * v194)) >> 8;
                    v144 = *((_QWORD *)v193 + 1) + 1LL;
                    *((_QWORD *)v193 + 1) = v144;
                    ++v192;
                    v145 = (_QWORD *)v725.m256i_i64[0];
                  }
                  while ( v192 < (v725.m256i_i64[1] - v725.m256i_i64[0]) >> 3 );
                  if ( v725.m256i_i64[1] != v725.m256i_i64[0] )
                  {
                    v199 = 0;
                    v200 = stream;
                    do
                    {
                      v201 = v145[v199];
                      if ( (unsigned __int64)(v144 + 1) <= *((_QWORD *)v200 + 2) )
                      {
                        v200 = stream;
                      }
                      else
                      {
                        v202 = v144;
                        v203 = 16;
                        do
                        {
                          v204 = v203;
                          v203 *= 2;
                        }
                        while ( v204 < v144 + 1 );
                        v205 = operator new[](v204);
                        v200 = stream;
                        v715 = *(void **)stream;
                        memcpy(v205, *(const void **)stream, v202);
                        v144 = v202;
                        *(_QWORD *)stream = v205;
                        *((_QWORD *)stream + 2) = v204;
                        if ( v715 )
                        {
                          operator delete[](v715);
                          v144 = *((_QWORD *)stream + 1);
                        }
                      }
                      *(_BYTE *)(*(_QWORD *)v200 + v144) = (v201 >> 63) ^ (2 * v201);
                      v144 = *((_QWORD *)v200 + 1) + 1LL;
                      *((_QWORD *)v200 + 1) = v144;
                      ++v199;
                      v145 = (_QWORD *)v725.m256i_i64[0];
                    }
                    while ( v199 < (v725.m256i_i64[1] - v725.m256i_i64[0]) >> 3 );
                  }
                }
              }
            }
          }
        }
      }
    }
LABEL_353:
    if ( !v145 )
      return;
    goto LABEL_354;
  }
  v19 = *p_type;
  if ( v19 == RBX::Reflection::Type::getSingleton<float>() )
  {
    memset(&v725, 0, 24);
    std::vector<float>::reserve(
      (std::vector<float> *)&v725,
      (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3);
    v206 = *(_QWORD *)instances;
    if ( *((_QWORD *)instances + 1) != *(_QWORD *)instances )
    {
      v207 = 0;
      do
      {
        v208 = (*((float (__fastcall **)(int (**)(void), _QWORD))*desc[1]._vptr$Descriptor + 4))(
                 desc[1]._vptr$Descriptor,
                 *(_QWORD *)(v206 + 8 * v207));
        *(float *)__x = v208;
        v209 = v725.m256i_i64[1];
        if ( v725.m256i_i64[1] >= (unsigned __int64)v725.m256i_i64[2] )
        {
          std::vector<float>::__push_back_slow_path<float>((std::vector<float> *)&v725, (float *)__x);
        }
        else
        {
          *(float *)v725.m256i_i64[1] = v208;
          v725.m256i_i64[1] = v209 + 4;
        }
        ++v207;
        v206 = *(_QWORD *)instances;
      }
      while ( v207 < (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3 );
    }
    v210 = stream;
    v211 = *((_QWORD *)stream + 1);
    if ( v211 + 1 > *((_QWORD *)stream + 2) )
    {
      v212 = 16;
      do
      {
        v213 = v212;
        v212 *= 2;
      }
      while ( v213 < v211 + 1 );
      v214 = operator new[](v213);
      v215 = *(void **)stream;
      memcpy(v214, *(const void **)stream, v211);
      *(_QWORD *)stream = v214;
      *((_QWORD *)stream + 2) = v213;
      v210 = stream;
      if ( v215 )
      {
        operator delete[](v215);
        v211 = *((_QWORD *)stream + 1);
      }
    }
    *(_BYTE *)(*(_QWORD *)v210 + v211) = 4;
    ++*((_QWORD *)v210 + 1);
    RBX::writeFloatVector(v210, (const std::vector<float> *)&v725);
    goto LABEL_352;
  }
  v20 = *p_type;
  if ( v20 == RBX::Reflection::Type::getSingleton<double>() )
  {
    v216 = stream;
    v217 = *((_QWORD *)stream + 1);
    if ( v217 + 1 > *((_QWORD *)stream + 2) )
    {
      v218 = 16;
      do
      {
        v219 = v218;
        v218 *= 2;
      }
      while ( v219 < v217 + 1 );
      v220 = operator new[](v219);
      v221 = *(void **)stream;
      memcpy(v220, *(const void **)stream, v217);
      *(_QWORD *)stream = v220;
      *((_QWORD *)stream + 2) = v219;
      v216 = stream;
      if ( v221 )
      {
        operator delete[](v221);
        v217 = *((_QWORD *)stream + 1);
      }
    }
    *(_BYTE *)(*(_QWORD *)v216 + v217) = 5;
    ++*((_QWORD *)v216 + 1);
    v222 = instances;
    v223 = *(_QWORD *)instances;
    if ( *((_QWORD *)instances + 1) != *(_QWORD *)instances )
    {
      v224 = 0;
      do
      {
        (*((void (__fastcall **)(int (**)(void), _QWORD))*desc[1]._vptr$Descriptor + 4))(
          desc[1]._vptr$Descriptor,
          *(_QWORD *)(v223 + 8 * v224));
        v225 = stream;
        v226 = *((_QWORD *)stream + 1);
        if ( v226 + 8 > *((_QWORD *)stream + 2) )
        {
          v733[0] = (void *)v6;
          v227 = 16;
          do
          {
            v228 = v227;
            v227 *= 2;
          }
          while ( v228 < v226 + 8 );
          v229 = operator new[](v228);
          v230 = *(void **)stream;
          memcpy(v229, *(const void **)stream, v226);
          *(_QWORD *)stream = v229;
          *((_QWORD *)stream + 2) = v228;
          v225 = stream;
          v222 = instances;
          *(void **)&v6 = v733[0];
          if ( v230 )
          {
            operator delete[](v230);
            *(void **)&v6 = v733[0];
            v226 = *((_QWORD *)stream + 1);
          }
        }
        *(_QWORD *)(*(_QWORD *)v225 + v226) = v6;
        *((_QWORD *)v225 + 1) += 8LL;
        ++v224;
        v223 = *(_QWORD *)v222;
      }
      while ( v224 < (__int64)(*((_QWORD *)v222 + 1) - *(_QWORD *)v222) >> 3 );
    }
    return;
  }
  v21 = *p_type;
  if ( v21 == RBX::Reflection::Type::getSingleton<RBX::UDim>() )
  {
    memset(&v725, 0, 24);
    v231 = instances;
    std::vector<float>::reserve(
      (std::vector<float> *)&v725,
      (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3);
    *(_OWORD *)__x = 0;
    v724 = 0;
    std::vector<int>::reserve((std::vector<int> *)__x, (__int64)(*((_QWORD *)v231 + 1) - *(_QWORD *)v231) >> 3);
    v232 = *(_QWORD *)instances;
    if ( *((_QWORD *)v231 + 1) != *(_QWORD *)v231 )
    {
      v233 = 0;
      do
      {
        v234 = (void *)(*((__int64 (__fastcall **)(int (**)(void), _QWORD))*desc[1]._vptr$Descriptor + 4))(
                         desc[1]._vptr$Descriptor,
                         *(_QWORD *)(v232 + 8 * v233));
        v731[0] = v234;
        v235 = v725.m256i_i64[1];
        if ( v725.m256i_i64[1] == v725.m256i_i64[2] )
        {
          std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)&v725, (const float *)v731);
        }
        else
        {
          *(_DWORD *)v725.m256i_i64[1] = (_DWORD)v234;
          v725.m256i_i64[1] = v235 + 4;
        }
        v236 = *(_QWORD *)&__x[2];
        if ( *(void **)&__x[2] == v724 )
        {
          std::vector<int>::__push_back_slow_path<int const&>((std::vector<int> *)__x, (const int *)v731 + 1);
        }
        else
        {
          **(_DWORD **)&__x[2] = HIDWORD(v731[0]);
          *(_QWORD *)&__x[2] = v236 + 4;
        }
        ++v233;
        v232 = *(_QWORD *)instances;
      }
      while ( v233 < (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3 );
    }
    v237 = stream;
    v238 = *((_QWORD *)stream + 1);
    if ( v238 + 1 > *((_QWORD *)stream + 2) )
    {
      v239 = 16;
      do
      {
        v240 = v239;
        v239 *= 2;
      }
      while ( v240 < v238 + 1 );
      v241 = operator new[](v240);
      v242 = *(void **)stream;
      memcpy(v241, *(const void **)stream, v238);
      *(_QWORD *)stream = v241;
      *((_QWORD *)stream + 2) = v240;
      v237 = stream;
      if ( v242 )
      {
        operator delete[](v242);
        v238 = *((_QWORD *)stream + 1);
      }
    }
    *(_BYTE *)(*(_QWORD *)v237 + v238) = 6;
    ++*((_QWORD *)v237 + 1);
    RBX::writeFloatVector(v237, (const std::vector<float> *)&v725);
    RBX::writeIntVector(v237, (const std::vector<int> *)__x);
LABEL_288:
    if ( *(_QWORD *)__x )
    {
      *(_QWORD *)&__x[2] = *(_QWORD *)__x;
      operator delete(*(void **)__x);
      v145 = (_QWORD *)v725.m256i_i64[0];
      if ( !v725.m256i_i64[0] )
        return;
LABEL_354:
      v725.m256i_i64[1] = (__int64)v145;
LABEL_355:
      operator delete(v145);
      return;
    }
    goto LABEL_352;
  }
  v22 = *p_type;
  if ( v22 == RBX::Reflection::Type::getSingleton<RBX::UDim2>() )
  {
    memset(&v725, 0, 24);
    *(_OWORD *)__x = 0;
    v724 = 0;
    v243 = instances;
    std::vector<float>::reserve(
      (std::vector<float> *)&v725,
      (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3);
    std::vector<float>::reserve((std::vector<float> *)__x, (__int64)(*((_QWORD *)v243 + 1) - *(_QWORD *)v243) >> 3);
    *(_OWORD *)v731 = 0;
    v732 = 0;
    *(_OWORD *)v734 = 0;
    v735 = 0;
    std::vector<int>::reserve((std::vector<int> *)v731, (__int64)(*((_QWORD *)v243 + 1) - *(_QWORD *)v243) >> 3);
    std::vector<int>::reserve((std::vector<int> *)v734, (__int64)(*((_QWORD *)v243 + 1) - *(_QWORD *)v243) >> 3);
    v244 = *(_QWORD *)instances;
    if ( *((_QWORD *)v243 + 1) != *(_QWORD *)v243 )
    {
      v245 = 0;
      do
      {
        v246 = (void *)(*((__int64 (__fastcall **)(int (**)(void), _QWORD))*desc[1]._vptr$Descriptor + 4))(
                         desc[1]._vptr$Descriptor,
                         *(_QWORD *)(v244 + 8 * v245));
        v738[0] = v246;
        v738[1] = v247;
        v248 = v725.m256i_i64[1];
        if ( v725.m256i_i64[1] == v725.m256i_i64[2] )
        {
          std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)&v725, (const float *)v738);
        }
        else
        {
          *(_DWORD *)v725.m256i_i64[1] = (_DWORD)v246;
          v725.m256i_i64[1] = v248 + 4;
        }
        v249 = *(_QWORD *)&__x[2];
        if ( *(void **)&__x[2] == v724 )
        {
          std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)__x, (const float *)&v738[1]);
        }
        else
        {
          **(_DWORD **)&__x[2] = v738[1];
          *(_QWORD *)&__x[2] = v249 + 4;
        }
        v250 = (char *)v731[1];
        if ( v731[1] == v732 )
        {
          std::vector<int>::__push_back_slow_path<int const&>((std::vector<int> *)v731, (const int *)v738 + 1);
        }
        else
        {
          *(_DWORD *)v731[1] = HIDWORD(v738[0]);
          v731[1] = v250 + 4;
        }
        v251 = (char *)v734[1];
        if ( v734[1] == v735 )
        {
          std::vector<int>::__push_back_slow_path<int const&>((std::vector<int> *)v734, (const int *)&v738[1] + 1);
        }
        else
        {
          *(_DWORD *)v734[1] = HIDWORD(v738[1]);
          v734[1] = v251 + 4;
        }
        ++v245;
        v244 = *(_QWORD *)instances;
      }
      while ( v245 < (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3 );
    }
    v252 = stream;
    v253 = *((_QWORD *)stream + 1);
    if ( v253 + 1 > *((_QWORD *)stream + 2) )
    {
      v254 = 16;
      do
      {
        v255 = v254;
        v254 *= 2;
      }
      while ( v255 < v253 + 1 );
      v256 = operator new[](v255);
      v257 = *(void **)stream;
      memcpy(v256, *(const void **)stream, v253);
      *(_QWORD *)stream = v256;
      *((_QWORD *)stream + 2) = v255;
      v252 = stream;
      if ( v257 )
      {
        operator delete[](v257);
        v253 = *((_QWORD *)stream + 1);
      }
    }
    *(_BYTE *)(*(_QWORD *)v252 + v253) = 7;
    ++*((_QWORD *)v252 + 1);
    RBX::writeFloatVector(v252, (const std::vector<float> *)&v725);
    RBX::writeFloatVector(v252, (const std::vector<float> *)__x);
    RBX::writeIntVector(v252, (const std::vector<int> *)v731);
    RBX::writeIntVector(v252, (const std::vector<int> *)v734);
    goto LABEL_284;
  }
  v23 = *p_type;
  if ( v23 == RBX::Reflection::Type::getSingleton<RBX::RbxRay>() )
  {
    v258 = stream;
    v259 = *((_QWORD *)stream + 1);
    if ( v259 + 1 > *((_QWORD *)stream + 2) )
    {
      v260 = 16;
      do
      {
        v261 = v260;
        v260 *= 2;
      }
      while ( v261 < v259 + 1 );
      v262 = operator new[](v261);
      v263 = *(void **)stream;
      memcpy(v262, *(const void **)stream, v259);
      *(_QWORD *)stream = v262;
      *((_QWORD *)stream + 2) = v261;
      v258 = stream;
      if ( v263 )
      {
        operator delete[](v263);
        v259 = *((_QWORD *)stream + 1);
      }
    }
    *(_BYTE *)(*(_QWORD *)v258 + v259) = 8;
    ++*((_QWORD *)v258 + 1);
    v264 = instances;
    v265 = *(_QWORD *)instances;
    if ( *((_QWORD *)instances + 1) != *(_QWORD *)instances )
    {
      v266 = 0;
      do
      {
        (*((void (__fastcall **)(__m256i *, int (**)(void), _QWORD))*desc[1]._vptr$Descriptor + 4))(
          &v725,
          desc[1]._vptr$Descriptor,
          *(_QWORD *)(v265 + 8 * v266));
        v267 = stream;
        v268 = *((_QWORD *)stream + 1);
        if ( v268 + 12 > *((_QWORD *)stream + 2) )
        {
          v269 = 16;
          do
          {
            v270 = v269;
            v269 *= 2;
          }
          while ( v270 < v268 + 12 );
          v271 = operator new[](v270);
          v272 = *(void **)stream;
          memcpy(v271, *(const void **)stream, v268);
          *(_QWORD *)stream = v271;
          *((_QWORD *)stream + 2) = v270;
          v267 = stream;
          v264 = instances;
          if ( v272 )
          {
            operator delete[](v272);
            v268 = *((_QWORD *)stream + 1);
          }
        }
        v273 = *(_QWORD *)v267;
        *(_DWORD *)(v273 + v268 + 8) = v725.m256i_i32[2];
        *(_QWORD *)(v273 + v268) = v725.m256i_i64[0];
        v274 = *((_QWORD *)v267 + 1);
        v275 = v274 + 12;
        *((_QWORD *)v267 + 1) = v274 + 12;
        v276 = v274 + 24;
        if ( v276 > *((_QWORD *)v267 + 2) )
        {
          v277 = 16;
          do
          {
            v278 = v277;
            v277 *= 2;
          }
          while ( v278 < v276 );
          v279 = operator new[](v278);
          v280 = *(void **)stream;
          memcpy(v279, *(const void **)stream, v275);
          *(_QWORD *)stream = v279;
          *((_QWORD *)stream + 2) = v278;
          v267 = stream;
          v264 = instances;
          if ( v280 )
          {
            operator delete[](v280);
            v275 = *((_QWORD *)stream + 1);
          }
        }
        v281 = *(_QWORD *)v267;
        *(_DWORD *)(v281 + v275 + 8) = v725.m256i_i32[5];
        *(_QWORD *)(v281 + v275) = *(__int64 *)((char *)&v725.m256i_i64[1] + 4);
        *((_QWORD *)v267 + 1) += 12LL;
        ++v266;
        v265 = *(_QWORD *)v264;
      }
      while ( v266 < (__int64)(*((_QWORD *)v264 + 1) - *(_QWORD *)v264) >> 3 );
    }
    return;
  }
  v24 = *p_type;
  if ( v24 == RBX::Reflection::Type::getSingleton<RBX::Faces>() )
  {
    v282 = stream;
    v283 = *((_QWORD *)stream + 1);
    if ( v283 + 1 > *((_QWORD *)stream + 2) )
    {
      v284 = 16;
      do
      {
        v285 = v284;
        v284 *= 2;
      }
      while ( v285 < v283 + 1 );
      v286 = operator new[](v285);
      v287 = *(void **)stream;
      memcpy(v286, *(const void **)stream, v283);
      *(_QWORD *)stream = v286;
      *((_QWORD *)stream + 2) = v285;
      v282 = stream;
      if ( v287 )
      {
        operator delete[](v287);
        v283 = *((_QWORD *)stream + 1);
      }
    }
    *(_BYTE *)(*(_QWORD *)v282 + v283) = 9;
    ++*((_QWORD *)v282 + 1);
    v288 = instances;
    v289 = *(_QWORD *)instances;
    if ( *((_QWORD *)instances + 1) != *(_QWORD *)instances )
    {
      v290 = 0;
      do
      {
        LODWORD(v291) = (*((__int64 (__fastcall **)(int (**)(void), _QWORD))*desc[1]._vptr$Descriptor + 4))(
                          desc[1]._vptr$Descriptor,
                          *(_QWORD *)(v289 + 8 * v290));
        v292 = *((_QWORD *)stream + 1);
        if ( v292 + 1 <= *((_QWORD *)stream + 2) )
        {
          v295 = stream;
        }
        else
        {
          LODWORD(v733[0]) = v291;
          v293 = 16;
          do
          {
            v291 = v293;
            v293 *= 2;
          }
          while ( v291 < v292 + 1 );
          v294 = operator new[](v291);
          v295 = stream;
          v296 = *(void **)stream;
          memcpy(v294, *(const void **)stream, v292);
          *(_QWORD *)stream = v294;
          *((_QWORD *)stream + 2) = v291;
          v288 = instances;
          LOBYTE(v291) = v733[0];
          if ( v296 )
          {
            operator delete[](v296);
            v292 = *((_QWORD *)stream + 1);
          }
        }
        *(_BYTE *)(*(_QWORD *)v295 + v292) = v291;
        ++*((_QWORD *)v295 + 1);
        ++v290;
        v289 = *(_QWORD *)v288;
      }
      while ( v290 < (__int64)(*((_QWORD *)v288 + 1) - *(_QWORD *)v288) >> 3 );
    }
    return;
  }
  v25 = *p_type;
  if ( v25 == RBX::Reflection::Type::getSingleton<RBX::Axes>() )
  {
    v297 = stream;
    v298 = *((_QWORD *)stream + 1);
    if ( v298 + 1 > *((_QWORD *)stream + 2) )
    {
      v299 = 16;
      do
      {
        v300 = v299;
        v299 *= 2;
      }
      while ( v300 < v298 + 1 );
      v301 = operator new[](v300);
      v302 = *(void **)stream;
      memcpy(v301, *(const void **)stream, v298);
      *(_QWORD *)stream = v301;
      *((_QWORD *)stream + 2) = v300;
      v297 = stream;
      if ( v302 )
      {
        operator delete[](v302);
        v298 = *((_QWORD *)stream + 1);
      }
    }
    *(_BYTE *)(*(_QWORD *)v297 + v298) = 10;
    ++*((_QWORD *)v297 + 1);
    v303 = instances;
    v304 = *(_QWORD *)instances;
    if ( *((_QWORD *)instances + 1) != *(_QWORD *)instances )
    {
      v305 = 0;
      do
      {
        LODWORD(v306) = (*((__int64 (__fastcall **)(int (**)(void), _QWORD))*desc[1]._vptr$Descriptor + 4))(
                          desc[1]._vptr$Descriptor,
                          *(_QWORD *)(v304 + 8 * v305));
        v307 = *((_QWORD *)stream + 1);
        if ( v307 + 1 <= *((_QWORD *)stream + 2) )
        {
          v310 = stream;
        }
        else
        {
          LODWORD(v733[0]) = v306;
          v308 = 16;
          do
          {
            v306 = v308;
            v308 *= 2;
          }
          while ( v306 < v307 + 1 );
          v309 = operator new[](v306);
          v310 = stream;
          v311 = *(void **)stream;
          memcpy(v309, *(const void **)stream, v307);
          *(_QWORD *)stream = v309;
          *((_QWORD *)stream + 2) = v306;
          v303 = instances;
          LOBYTE(v306) = v733[0];
          if ( v311 )
          {
            operator delete[](v311);
            v307 = *((_QWORD *)stream + 1);
          }
        }
        *(_BYTE *)(*(_QWORD *)v310 + v307) = v306;
        ++*((_QWORD *)v310 + 1);
        ++v305;
        v304 = *(_QWORD *)v303;
      }
      while ( v305 < (__int64)(*((_QWORD *)v303 + 1) - *(_QWORD *)v303) >> 3 );
    }
    return;
  }
  v26 = *p_type;
  if ( v26 == RBX::Reflection::Type::getSingleton<RBX::BrickColor>() )
  {
    memset(&v725, 0, 24);
    std::vector<unsigned int>::reserve(
      (std::vector<unsigned int> *)&v725,
      (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3);
    v312 = *(_QWORD *)instances;
    if ( *((_QWORD *)instances + 1) != *(_QWORD *)instances )
    {
      v313 = 0;
      do
      {
        v314 = (*((__int64 (__fastcall **)(int (**)(void), _QWORD))*desc[1]._vptr$Descriptor + 4))(
                 desc[1]._vptr$Descriptor,
                 *(_QWORD *)(v312 + 8 * v313));
        __x[0] = v314;
        v315 = v725.m256i_i64[1];
        if ( v725.m256i_i64[1] >= (unsigned __int64)v725.m256i_i64[2] )
        {
          std::vector<unsigned int>::__push_back_slow_path<unsigned int>((std::vector<unsigned int> *)&v725, __x);
        }
        else
        {
          *(_DWORD *)v725.m256i_i64[1] = v314;
          v725.m256i_i64[1] = v315 + 4;
        }
        ++v313;
        v312 = *(_QWORD *)instances;
      }
      while ( v313 < (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3 );
    }
    v316 = stream;
    v317 = *((_QWORD *)stream + 1);
    if ( v317 + 1 > *((_QWORD *)stream + 2) )
    {
      v318 = 16;
      do
      {
        v319 = v318;
        v318 *= 2;
      }
      while ( v319 < v317 + 1 );
      v320 = operator new[](v319);
      v321 = *(void **)stream;
      memcpy(v320, *(const void **)stream, v317);
      *(_QWORD *)stream = v320;
      *((_QWORD *)stream + 2) = v319;
      v316 = stream;
      if ( v321 )
      {
        operator delete[](v321);
        v317 = *((_QWORD *)stream + 1);
      }
    }
    *(_BYTE *)(*(_QWORD *)v316 + v317) = 11;
    ++*((_QWORD *)v316 + 1);
    RBX::writeUIntVector(v316, (const std::vector<unsigned int> *)&v725);
    goto LABEL_352;
  }
  v27 = *p_type;
  if ( v27 == RBX::Reflection::Type::getSingleton<G3D::Color3>() )
  {
    v322 = 0;
    memset(&v725, 0, 24);
    *(_OWORD *)__x = 0;
    v724 = 0;
    *(_OWORD *)v731 = 0;
    v732 = 0;
    v323 = instances;
    std::vector<float>::reserve(
      (std::vector<float> *)&v725,
      (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3);
    std::vector<float>::reserve((std::vector<float> *)__x, (__int64)(*((_QWORD *)v323 + 1) - *(_QWORD *)v323) >> 3);
    std::vector<float>::reserve((std::vector<float> *)v731, (__int64)(*((_QWORD *)v323 + 1) - *(_QWORD *)v323) >> 3);
    v324 = *(_QWORD *)instances;
    if ( *((_QWORD *)v323 + 1) != *(_QWORD *)v323 )
    {
      v325 = 0;
      do
      {
        *(double *)v322.m128_u64 = (*((double (__fastcall **)(int (**)(void), _QWORD))*desc[1]._vptr$Descriptor + 4))(
                                     desc[1]._vptr$Descriptor,
                                     *(_QWORD *)(v324 + 8 * v325));
        _mm_storel_ps((double *)v734, v322);
        LODWORD(v734[1]) = v7;
        v326 = v725.m256i_i64[1];
        if ( v725.m256i_i64[1] == v725.m256i_i64[2] )
        {
          std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)&v725, (const float *)v734);
        }
        else
        {
          *(_DWORD *)v725.m256i_i64[1] = v322.m128_i32[0];
          v725.m256i_i64[1] = v326 + 4;
        }
        v327 = *(_QWORD *)&__x[2];
        if ( *(void **)&__x[2] == v724 )
        {
          std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)__x, (const float *)v734 + 1);
        }
        else
        {
          **(_DWORD **)&__x[2] = HIDWORD(v734[0]);
          *(_QWORD *)&__x[2] = v327 + 4;
        }
        v328 = (char *)v731[1];
        if ( v731[1] == v732 )
        {
          std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)v731, (const float *)&v734[1]);
        }
        else
        {
          *(_DWORD *)v731[1] = v734[1];
          v731[1] = v328 + 4;
        }
        ++v325;
        v324 = *(_QWORD *)instances;
      }
      while ( v325 < (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3 );
    }
    v329 = stream;
    v330 = *((_QWORD *)stream + 1);
    if ( v330 + 1 > *((_QWORD *)stream + 2) )
    {
      v331 = 16;
      do
      {
        v332 = v331;
        v331 *= 2;
      }
      while ( v332 < v330 + 1 );
      v333 = operator new[](v332);
      v334 = *(void **)stream;
      memcpy(v333, *(const void **)stream, v330);
      *(_QWORD *)stream = v333;
      *((_QWORD *)stream + 2) = v332;
      v329 = stream;
      if ( v334 )
      {
        operator delete[](v334);
        v330 = *((_QWORD *)stream + 1);
      }
    }
    *(_BYTE *)(*(_QWORD *)v329 + v330) = 12;
    ++*((_QWORD *)v329 + 1);
    RBX::writeFloatVector(v329, (const std::vector<float> *)&v725);
    RBX::writeFloatVector(v329, (const std::vector<float> *)__x);
    RBX::writeFloatVector(v329, (const std::vector<float> *)v731);
    goto LABEL_286;
  }
  v28 = *p_type;
  if ( v28 == RBX::Reflection::Type::getSingleton<G3D::Color3uint8>() )
  {
    memset(&v725, 0, 24);
    *(_OWORD *)__x = 0;
    v724 = 0;
    *(_OWORD *)v731 = 0;
    v732 = 0;
    v335 = *(_QWORD *)instances;
    v336 = *((_QWORD *)instances + 1);
    v337 = v336 - *(_QWORD *)instances;
    if ( v337 )
    {
      v338 = v337 >> 3;
      v725.m256i_i64[0] = (__int64)operator new(v338);
      v725.m256i_i64[1] = v725.m256i_i64[0];
      v725.m256i_i64[2] = v338 + v725.m256i_i64[0];
      *(_QWORD *)__x = operator new(v338);
      *(_QWORD *)&__x[2] = *(_QWORD *)__x;
      v724 = (void *)(v338 + *(_QWORD *)__x);
      v731[0] = operator new(v338);
      v731[1] = v731[0];
      v732 = (char *)v731[0] + v338;
    }
    if ( v336 != v335 )
    {
      v339 = 0;
      do
      {
        v733[0] = v339;
        v346 = (*((__int64 (__fastcall **)(int (**)(void), _QWORD))*desc[1]._vptr$Descriptor + 4))(
                 desc[1]._vptr$Descriptor,
                 *(_QWORD *)(v335 + 8LL * (_QWORD)v339));
        if ( v725.m256i_i64[1] == v725.m256i_i64[2] )
        {
          v347 = (void *)v725.m256i_i64[0];
          v348 = v725.m256i_i64[1] - v725.m256i_i64[0];
          if ( v725.m256i_i64[1] - v725.m256i_i64[0] + 1 < 0 )
          {
            std::__vector_base_common<true>::__throw_length_error(&v725);
LABEL_799:
            std::__vector_base_common<true>::__throw_length_error(__x);
LABEL_800:
            std::__vector_base_common<true>::__throw_length_error(v731);
LABEL_801:
            std::__vector_base_common<true>::__throw_length_error(__x);
LABEL_802:
            RBX::throw_runtime_error("SharedString value not in dictionary");
          }
          v340 = 0x7FFFFFFFFFFFFFFFLL;
          if ( v725.m256i_i64[2] - v725.m256i_i64[0] >= 0x3FFFFFFFFFFFFFFFuLL )
            goto LABEL_389;
          v349 = 2 * (v725.m256i_i64[2] - v725.m256i_i64[0]);
          if ( v349 < v725.m256i_i64[1] - v725.m256i_i64[0] + 1 )
            v349 = v348 + 1;
          v340 = v349;
          if ( v349 )
          {
LABEL_389:
            v341 = operator new(v340);
          }
          else
          {
            v340 = 0;
            v341 = 0;
          }
          v350 = (__int64)&v341[v340];
          v341[v348] = v346;
          if ( v348 > 0 )
            memcpy(v341, v347, v348);
          v725.m256i_i64[0] = (__int64)v341;
          v725.m256i_i64[1] = (__int64)&v341[v348 + 1];
          v725.m256i_i64[2] = v350;
          if ( v347 )
            operator delete(v347);
        }
        else
        {
          *(_BYTE *)v725.m256i_i64[1]++ = v346;
        }
        if ( *(void **)&__x[2] == v724 )
        {
          v351 = *(void **)__x;
          v352 = *(_QWORD *)&__x[2] - *(_QWORD *)__x;
          if ( *(_QWORD *)&__x[2] - *(_QWORD *)__x + 1LL < 0 )
            goto LABEL_799;
          v342 = 0x7FFFFFFFFFFFFFFFLL;
          if ( (char *)v724 - *(_QWORD *)__x >= (char *)0x3FFFFFFFFFFFFFFFLL )
            goto LABEL_401;
          v353 = 2 * ((__int64)v724 - *(_QWORD *)__x);
          if ( v353 < *(_QWORD *)&__x[2] - *(_QWORD *)__x + 1LL )
            v353 = v352 + 1;
          v342 = v353;
          if ( v353 )
          {
LABEL_401:
            v343 = operator new(v342);
          }
          else
          {
            v342 = 0;
            v343 = 0;
          }
          v354 = &v343[v342];
          v343[v352] = BYTE1(v346);
          if ( v352 > 0 )
            memcpy(v343, v351, v352);
          *(_QWORD *)__x = v343;
          *(_QWORD *)&__x[2] = &v343[v352 + 1];
          v724 = v354;
          if ( v351 )
            operator delete(v351);
        }
        else
        {
          **(_BYTE **)&__x[2] = BYTE1(v346);
          ++*(_QWORD *)&__x[2];
        }
        v355 = HIWORD(v346);
        if ( v731[1] == v732 )
        {
          v356 = v731[0];
          v357 = (char *)v731[1] - (char *)v731[0];
          if ( (char *)v731[1] - (char *)v731[0] + 1 < 0 )
            goto LABEL_800;
          v344 = 0x7FFFFFFFFFFFFFFFLL;
          if ( (unsigned __int64)(v732 - (char *)v731[0]) >= 0x3FFFFFFFFFFFFFFFLL )
            goto LABEL_413;
          v358 = 2 * (v732 - (char *)v731[0]);
          if ( v358 < (char *)v731[1] - (char *)v731[0] + 1 )
            v358 = v357 + 1;
          v344 = v358;
          if ( v358 )
          {
LABEL_413:
            v345 = operator new(v344);
          }
          else
          {
            v344 = 0;
            v345 = 0;
          }
          v359 = &v345[v344];
          v345[v357] = v355;
          if ( v357 > 0 )
            memcpy(v345, v356, v357);
          v731[0] = v345;
          v731[1] = &v345[v357 + 1];
          v732 = v359;
          if ( v356 )
            operator delete(v356);
        }
        else
        {
          *(_BYTE *)v731[1]++ = v355;
        }
        v339 = (char *)v733[0] + 1;
        v335 = *(_QWORD *)instances;
      }
      while ( (char *)v733[0] + 1 < (void *)((__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3) );
    }
    v360 = stream;
    v361 = *((_QWORD *)stream + 1);
    if ( v361 + 1 > *((_QWORD *)stream + 2) )
    {
      v362 = 16;
      do
      {
        v363 = v362;
        v362 *= 2;
      }
      while ( v363 < v361 + 1 );
      v364 = operator new[](v363);
      v365 = *(void **)stream;
      memcpy(v364, *(const void **)stream, v361);
      *(_QWORD *)stream = v364;
      *((_QWORD *)stream + 2) = v363;
      v360 = stream;
      if ( v365 )
      {
        operator delete[](v365);
        v361 = *((_QWORD *)stream + 1);
      }
    }
    *(_BYTE *)(*(_QWORD *)v360 + v361) = 26;
    v366 = *((_QWORD *)v360 + 1);
    v367 = v366 + 1;
    *((_QWORD *)v360 + 1) = v366 + 1;
    v368 = (const void *)v725.m256i_i64[0];
    v369 = v725.m256i_i64[1] - v725.m256i_i64[0];
    v370 = v725.m256i_i64[1] - v725.m256i_i64[0] + v366 + 1;
    v94 = v370 <= *((_QWORD *)v360 + 2);
    v733[0] = (void *)v725.m256i_i64[0];
    if ( v94 )
    {
      v374 = stream;
    }
    else
    {
      v371 = 16;
      do
      {
        v372 = v371;
        v371 *= 2;
      }
      while ( v372 < v370 );
      v373 = operator new[](v372);
      v374 = stream;
      v375 = *(void **)stream;
      memcpy(v373, *(const void **)stream, v367);
      *(_QWORD *)stream = v373;
      *((_QWORD *)stream + 2) = v372;
      v368 = v733[0];
      if ( v375 )
      {
        operator delete[](v375);
        v367 = *((_QWORD *)stream + 1);
      }
    }
    memcpy((void *)(*(_QWORD *)v374 + v367), v368, v369);
    v392 = *((_QWORD *)v374 + 1) + v369;
    *((_QWORD *)v374 + 1) = v392;
    v393 = *(_QWORD *)&__x[2] - *(_QWORD *)__x;
    v394 = *(_QWORD *)&__x[2] - *(_QWORD *)__x + v392;
    v716 = *(void **)__x;
    if ( v394 <= *((_QWORD *)v374 + 2) )
    {
      v398 = stream;
    }
    else
    {
      v395 = 16;
      do
      {
        v396 = v395;
        v395 *= 2;
      }
      while ( v396 < v394 );
      v397 = operator new[](v396);
      v398 = stream;
      v399 = *(void **)stream;
      memcpy(v397, *(const void **)stream, v392);
      *(_QWORD *)stream = v397;
      *((_QWORD *)stream + 2) = v396;
      v368 = v733[0];
      if ( v399 )
      {
        operator delete[](v399);
        v392 = *((_QWORD *)stream + 1);
      }
    }
    memcpy((void *)(*(_QWORD *)v398 + v392), v716, v393);
    v400 = *((_QWORD *)v398 + 1) + v393;
    *((_QWORD *)v398 + 1) = v400;
    v401 = v731[0];
    v402 = (char *)v731[1] - (char *)v731[0];
    v403 = v400 + (char *)v731[1] - (char *)v731[0];
    if ( v403 <= *((_QWORD *)v398 + 2) )
    {
      v407 = stream;
    }
    else
    {
      v404 = 16;
      do
      {
        v405 = v404;
        v404 *= 2;
      }
      while ( v405 < v403 );
      v406 = operator new[](v405);
      v407 = stream;
      v408 = *(void **)stream;
      v722 = v406;
      memcpy(v406, *(const void **)stream, v400);
      *(_QWORD *)stream = v722;
      *((_QWORD *)stream + 2) = v405;
      v368 = v733[0];
      if ( v408 )
      {
        operator delete[](v408);
        v400 = *((_QWORD *)stream + 1);
      }
    }
    memcpy((void *)(*(_QWORD *)v407 + v400), v401, v402);
    *((_QWORD *)v407 + 1) += v402;
    if ( v401 )
    {
      v731[1] = v401;
      operator delete(v401);
    }
    if ( v716 )
    {
      *(_QWORD *)&__x[2] = v716;
      operator delete(v716);
    }
    if ( v368 )
    {
      v725.m256i_i64[1] = (__int64)v368;
      v145 = v368;
      goto LABEL_355;
    }
    return;
  }
  v29 = *p_type;
  if ( v29 == RBX::Reflection::Type::getSingleton<G3D::Rect2D>() )
  {
    v376 = 0;
    memset(&v725, 0, 24);
    *(_OWORD *)__x = 0;
    v724 = 0;
    *(_OWORD *)v731 = 0;
    v732 = 0;
    *(_OWORD *)v734 = 0;
    v735 = 0;
    v377 = instances;
    std::vector<float>::reserve(
      (std::vector<float> *)&v725,
      (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3);
    std::vector<float>::reserve((std::vector<float> *)__x, (__int64)(*((_QWORD *)v377 + 1) - *(_QWORD *)v377) >> 3);
    std::vector<float>::reserve((std::vector<float> *)v731, (__int64)(*((_QWORD *)v377 + 1) - *(_QWORD *)v377) >> 3);
    std::vector<float>::reserve((std::vector<float> *)v734, (__int64)(*((_QWORD *)v377 + 1) - *(_QWORD *)v377) >> 3);
    v378 = *(_QWORD *)instances;
    if ( *((_QWORD *)v377 + 1) != *(_QWORD *)v377 )
    {
      v379 = 0;
      do
      {
        v376.m128_f32[0] = (*((float (__fastcall **)(int (**)(void), _QWORD))*desc[1]._vptr$Descriptor + 4))(
                             desc[1]._vptr$Descriptor,
                             *(_QWORD *)(v378 + 8 * v379));
        LODWORD(v738[0]) = v376.m128_i32[0];
        v380 = v725.m256i_i64[1];
        *(_OWORD *)v733 = v7;
        if ( v725.m256i_i64[1] >= (unsigned __int64)v725.m256i_i64[2] )
        {
          *(__m128 *)src = v376;
          std::vector<float>::__push_back_slow_path<float>((std::vector<float> *)&v725, (float *)v738);
          v376 = *(__m128 *)src;
        }
        else
        {
          *(_DWORD *)v725.m256i_i64[1] = v376.m128_i32[0];
          v725.m256i_i64[1] = v380 + 4;
        }
        v381 = _mm_shuffle_ps(v376, v376, 229).m128_u32[0];
        LODWORD(v738[0]) = v381;
        v382 = *(_QWORD *)&__x[2];
        if ( *(_QWORD *)&__x[2] >= (unsigned __int64)v724 )
        {
          std::vector<float>::__push_back_slow_path<float>((std::vector<float> *)__x, (float *)v738);
        }
        else
        {
          **(_DWORD **)&__x[2] = v381;
          *(_QWORD *)&__x[2] = v382 + 4;
        }
        v383 = *(__m128 *)v733;
        LODWORD(v738[0]) = v733[0];
        v384 = (char *)v731[1];
        if ( v731[1] >= v732 )
        {
          std::vector<float>::__push_back_slow_path<float>((std::vector<float> *)v731, (float *)v738);
          v383 = *(__m128 *)v733;
        }
        else
        {
          *(_DWORD *)v731[1] = v733[0];
          v731[1] = v384 + 4;
        }
        v376 = _mm_shuffle_ps(v383, v383, 229);
        LODWORD(v738[0]) = v376.m128_i32[0];
        v385 = (char *)v734[1];
        if ( v734[1] >= v735 )
        {
          std::vector<float>::__push_back_slow_path<float>((std::vector<float> *)v734, (float *)v738);
        }
        else
        {
          *(_DWORD *)v734[1] = v376.m128_i32[0];
          v734[1] = v385 + 4;
        }
        ++v379;
        v378 = *(_QWORD *)instances;
      }
      while ( v379 < (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3 );
    }
    v386 = stream;
    v387 = *((_QWORD *)stream + 1);
    if ( v387 + 1 > *((_QWORD *)stream + 2) )
    {
      v388 = 16;
      do
      {
        v389 = v388;
        v388 *= 2;
      }
      while ( v389 < v387 + 1 );
      v390 = operator new[](v389);
      v391 = *(void **)stream;
      memcpy(v390, *(const void **)stream, v387);
      *(_QWORD *)stream = v390;
      *((_QWORD *)stream + 2) = v389;
      v386 = stream;
      if ( v391 )
      {
        operator delete[](v391);
        v387 = *((_QWORD *)stream + 1);
      }
    }
    *(_BYTE *)(*(_QWORD *)v386 + v387) = 24;
    ++*((_QWORD *)v386 + 1);
    RBX::writeFloatVector(v386, (const std::vector<float> *)&v725);
    RBX::writeFloatVector(v386, (const std::vector<float> *)__x);
    RBX::writeFloatVector(v386, (const std::vector<float> *)v731);
    RBX::writeFloatVector(v386, (const std::vector<float> *)v734);
LABEL_284:
    if ( v734[0] )
    {
      v734[1] = v734[0];
      operator delete(v734[0]);
    }
    goto LABEL_286;
  }
  v30 = *p_type;
  if ( v30 == RBX::Reflection::Type::getSingleton<RBX::PhysicalProperties>() )
  {
    v409 = *((_QWORD *)stream + 1);
    if ( v409 + 1 <= *((_QWORD *)stream + 2) )
    {
      v414 = stream;
    }
    else
    {
      v410 = 16;
      do
      {
        v411 = v410;
        v410 *= 2;
      }
      while ( v411 < v409 + 1 );
      v412 = operator new[](v411);
      v413 = *(void **)stream;
      memcpy(v412, *(const void **)stream, v409);
      *(_QWORD *)stream = v412;
      *((_QWORD *)stream + 2) = v411;
      v414 = stream;
      if ( v413 )
      {
        operator delete[](v413);
        v409 = *((_QWORD *)stream + 1);
      }
    }
    *(_BYTE *)(*(_QWORD *)v414 + v409) = 25;
    ++*((_QWORD *)v414 + 1);
    v427 = instances;
    v428 = *(_QWORD *)instances;
    if ( *((_QWORD *)instances + 1) != *(_QWORD *)instances )
    {
      v429 = 0;
      do
      {
        (*((void (__fastcall **)(__m256i *, int (**)(void), _QWORD))*desc[1]._vptr$Descriptor + 4))(
          &v725,
          desc[1]._vptr$Descriptor,
          *(_QWORD *)(v428 + 8LL * (_QWORD)v429));
        v430 = v725.m256i_i8[0];
        v431 = stream;
        v432 = *((_QWORD *)stream + 1);
        v94 = v432 + 1 <= *((_QWORD *)stream + 2);
        v733[0] = v429;
        if ( !v94 )
        {
          LOBYTE(src[0]) = v725.m256i_i8[0];
          v433 = 16;
          do
          {
            v434 = v433;
            v433 *= 2;
          }
          while ( v434 < v432 + 1 );
          v435 = operator new[](v434);
          v436 = *(void **)stream;
          memcpy(v435, *(const void **)stream, v432);
          *(_QWORD *)stream = v435;
          *((_QWORD *)stream + 2) = v434;
          v431 = stream;
          v427 = instances;
          v430 = (__int8)src[0];
          if ( v436 )
          {
            operator delete[](v436);
            v430 = (__int8)src[0];
            v432 = *((_QWORD *)stream + 1);
          }
        }
        *(_BYTE *)(*(_QWORD *)v431 + v432) = v430;
        v437 = *((_QWORD *)v431 + 1);
        v438 = v437 + 1;
        *((_QWORD *)v431 + 1) = v437 + 1;
        if ( v430 )
        {
          v439 = v725.m256i_i32[1];
          v440 = v437 + 5;
          if ( v440 > *((_QWORD *)v431 + 2) )
          {
            v441 = 16;
            do
            {
              v442 = v441;
              v441 *= 2;
            }
            while ( v442 < v440 );
            v443 = operator new[](v442);
            v444 = *(void **)stream;
            memcpy(v443, *(const void **)stream, v438);
            *(_QWORD *)stream = v443;
            *((_QWORD *)stream + 2) = v442;
            v431 = stream;
            v427 = instances;
            if ( v444 )
            {
              operator delete[](v444);
              v438 = *((_QWORD *)stream + 1);
            }
          }
          *(_DWORD *)(*(_QWORD *)v431 + v438) = v439;
          v445 = *((_QWORD *)v431 + 1);
          v446 = v445 + 4;
          *((_QWORD *)v431 + 1) = v445 + 4;
          v447 = v725.m256i_i32[3];
          v448 = v445 + 8;
          if ( v448 > *((_QWORD *)v431 + 2) )
          {
            v449 = 16;
            do
            {
              v450 = v449;
              v449 *= 2;
            }
            while ( v450 < v448 );
            v451 = operator new[](v450);
            v452 = *(void **)stream;
            memcpy(v451, *(const void **)stream, v446);
            *(_QWORD *)stream = v451;
            *((_QWORD *)stream + 2) = v450;
            v431 = stream;
            v427 = instances;
            if ( v452 )
            {
              operator delete[](v452);
              v446 = *((_QWORD *)stream + 1);
            }
          }
          *(_DWORD *)(*(_QWORD *)v431 + v446) = v447;
          v453 = *((_QWORD *)v431 + 1);
          v454 = v453 + 4;
          *((_QWORD *)v431 + 1) = v453 + 4;
          v455 = v725.m256i_i32[2];
          v456 = v453 + 8;
          if ( v456 > *((_QWORD *)v431 + 2) )
          {
            v457 = 16;
            do
            {
              v458 = v457;
              v457 *= 2;
            }
            while ( v458 < v456 );
            v459 = operator new[](v458);
            v460 = *(void **)stream;
            memcpy(v459, *(const void **)stream, v454);
            *(_QWORD *)stream = v459;
            *((_QWORD *)stream + 2) = v458;
            v431 = stream;
            v427 = instances;
            if ( v460 )
            {
              operator delete[](v460);
              v454 = *((_QWORD *)stream + 1);
            }
          }
          *(_DWORD *)(*(_QWORD *)v431 + v454) = v455;
          v461 = *((_QWORD *)v431 + 1);
          v462 = v461 + 4;
          *((_QWORD *)v431 + 1) = v461 + 4;
          v463 = v725.m256i_i32[4];
          v464 = v461 + 8;
          if ( v464 > *((_QWORD *)v431 + 2) )
          {
            v465 = 16;
            do
            {
              v466 = v465;
              v465 *= 2;
            }
            while ( v466 < v464 );
            v467 = operator new[](v466);
            v468 = *(void **)stream;
            memcpy(v467, *(const void **)stream, v462);
            *(_QWORD *)stream = v467;
            *((_QWORD *)stream + 2) = v466;
            v431 = stream;
            v427 = instances;
            if ( v468 )
            {
              operator delete[](v468);
              v462 = *((_QWORD *)stream + 1);
            }
          }
          *(_DWORD *)(*(_QWORD *)v431 + v462) = v463;
          v469 = *((_QWORD *)v431 + 1);
          v470 = v469 + 4;
          *((_QWORD *)v431 + 1) = v469 + 4;
          v471 = v725.m256i_i32[5];
          v472 = v469 + 8;
          if ( v472 > *((_QWORD *)v431 + 2) )
          {
            v473 = 16;
            do
            {
              v474 = v473;
              v473 *= 2;
            }
            while ( v474 < v472 );
            v475 = operator new[](v474);
            v476 = *(void **)stream;
            memcpy(v475, *(const void **)stream, v470);
            *(_QWORD *)stream = v475;
            *((_QWORD *)stream + 2) = v474;
            v431 = stream;
            v427 = instances;
            if ( v476 )
            {
              operator delete[](v476);
              v470 = *((_QWORD *)stream + 1);
            }
          }
          *(_DWORD *)(*(_QWORD *)v431 + v470) = v471;
          *((_QWORD *)v431 + 1) += 4LL;
        }
        v429 = (char *)v733[0] + 1;
        v428 = *(_QWORD *)v427;
      }
      while ( (char *)v733[0] + 1 < (void *)((__int64)(*((_QWORD *)v427 + 1) - *(_QWORD *)v427) >> 3) );
    }
    return;
  }
  v31 = *p_type;
  if ( v31 == RBX::Reflection::Type::getSingleton<G3D::Vector2>() )
  {
    v415 = 0;
    memset(&v725, 0, 24);
    *(_OWORD *)__x = 0;
    v724 = 0;
    v416 = instances;
    std::vector<float>::reserve(
      (std::vector<float> *)&v725,
      (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3);
    std::vector<float>::reserve((std::vector<float> *)__x, (__int64)(*((_QWORD *)v416 + 1) - *(_QWORD *)v416) >> 3);
    v417 = *(_QWORD *)instances;
    if ( *((_QWORD *)v416 + 1) != *(_QWORD *)v416 )
    {
      v418 = 0;
      do
      {
        *(double *)v415.m128_u64 = (*((double (__fastcall **)(int (**)(void), _QWORD))*desc[1]._vptr$Descriptor + 4))(
                                     desc[1]._vptr$Descriptor,
                                     *(_QWORD *)(v417 + 8 * v418));
        _mm_storel_ps((double *)v731, v415);
        v419 = v725.m256i_i64[1];
        if ( v725.m256i_i64[1] == v725.m256i_i64[2] )
        {
          std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)&v725, (const float *)v731);
        }
        else
        {
          *(_DWORD *)v725.m256i_i64[1] = v415.m128_i32[0];
          v725.m256i_i64[1] = v419 + 4;
        }
        v420 = *(_QWORD *)&__x[2];
        if ( *(void **)&__x[2] == v724 )
        {
          std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)__x, (const float *)v731 + 1);
        }
        else
        {
          **(_DWORD **)&__x[2] = HIDWORD(v731[0]);
          *(_QWORD *)&__x[2] = v420 + 4;
        }
        ++v418;
        v417 = *(_QWORD *)instances;
      }
      while ( v418 < (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3 );
    }
    v421 = *((_QWORD *)stream + 1);
    if ( v421 + 1 <= *((_QWORD *)stream + 2) )
    {
      v426 = stream;
    }
    else
    {
      v422 = 16;
      do
      {
        v423 = v422;
        v422 *= 2;
      }
      while ( v423 < v421 + 1 );
      v424 = operator new[](v423);
      v425 = *(void **)stream;
      memcpy(v424, *(const void **)stream, v421);
      *(_QWORD *)stream = v424;
      *((_QWORD *)stream + 2) = v423;
      v426 = stream;
      if ( v425 )
      {
        operator delete[](v425);
        v421 = *((_QWORD *)stream + 1);
      }
    }
    *(_BYTE *)(*(_QWORD *)v426 + v421) = 13;
    ++*((_QWORD *)v426 + 1);
    RBX::writeFloatVector(v426, (const std::vector<float> *)&v725);
    RBX::writeFloatVector(stream, (const std::vector<float> *)__x);
    goto LABEL_288;
  }
  v32 = *p_type;
  if ( v32 == RBX::Reflection::Type::getSingleton<G3D::Vector3>() )
  {
    v477 = 0;
    memset(&v725, 0, 24);
    *(_OWORD *)__x = 0;
    v724 = 0;
    *(_OWORD *)v731 = 0;
    v732 = 0;
    v478 = instances;
    std::vector<float>::reserve(
      (std::vector<float> *)&v725,
      (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3);
    std::vector<float>::reserve((std::vector<float> *)__x, (__int64)(*((_QWORD *)v478 + 1) - *(_QWORD *)v478) >> 3);
    std::vector<float>::reserve((std::vector<float> *)v731, (__int64)(*((_QWORD *)v478 + 1) - *(_QWORD *)v478) >> 3);
    v479 = *(_QWORD *)instances;
    if ( *((_QWORD *)v478 + 1) != *(_QWORD *)v478 )
    {
      v480 = 0;
      do
      {
        *(double *)v477.m128_u64 = (*((double (__fastcall **)(int (**)(void), _QWORD))*desc[1]._vptr$Descriptor + 4))(
                                     desc[1]._vptr$Descriptor,
                                     *(_QWORD *)(v479 + 8 * v480));
        _mm_storel_ps((double *)v734, v477);
        LODWORD(v734[1]) = v7;
        v481 = v725.m256i_i64[1];
        if ( v725.m256i_i64[1] == v725.m256i_i64[2] )
        {
          std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)&v725, (const float *)v734);
        }
        else
        {
          *(_DWORD *)v725.m256i_i64[1] = v477.m128_i32[0];
          v725.m256i_i64[1] = v481 + 4;
        }
        v482 = *(_QWORD *)&__x[2];
        if ( *(void **)&__x[2] == v724 )
        {
          std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)__x, (const float *)v734 + 1);
        }
        else
        {
          **(_DWORD **)&__x[2] = HIDWORD(v734[0]);
          *(_QWORD *)&__x[2] = v482 + 4;
        }
        v483 = (char *)v731[1];
        if ( v731[1] == v732 )
        {
          std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)v731, (const float *)&v734[1]);
        }
        else
        {
          *(_DWORD *)v731[1] = v734[1];
          v731[1] = v483 + 4;
        }
        ++v480;
        v479 = *(_QWORD *)instances;
      }
      while ( v480 < (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3 );
    }
    v484 = *((_QWORD *)stream + 1);
    if ( v484 + 1 > *((_QWORD *)stream + 2) )
    {
      v485 = 16;
      do
      {
        v486 = v485;
        v485 *= 2;
      }
      while ( v486 < v484 + 1 );
      v487 = operator new[](v486);
      v488 = *(void **)stream;
      memcpy(v487, *(const void **)stream, v484);
      *(_QWORD *)stream = v487;
      *((_QWORD *)stream + 2) = v486;
      if ( v488 )
      {
        operator delete[](v488);
        v484 = *((_QWORD *)stream + 1);
      }
    }
    *(_BYTE *)(*(_QWORD *)stream + v484) = 14;
    ++*((_QWORD *)stream + 1);
    RBX::writeFloatVector(stream, (const std::vector<float> *)&v725);
    RBX::writeFloatVector(stream, (const std::vector<float> *)__x);
    RBX::writeFloatVector(stream, (const std::vector<float> *)v731);
LABEL_286:
    if ( v731[0] )
    {
      v731[1] = v731[0];
      operator delete(v731[0]);
    }
    goto LABEL_288;
  }
  v33 = *p_type;
  if ( v33 == RBX::Reflection::Type::getSingleton<G3D::Vector2int16>() )
  {
    v489 = *((_QWORD *)stream + 1);
    if ( v489 + 1 > *((_QWORD *)stream + 2) )
    {
      v490 = 16;
      do
      {
        v491 = v490;
        v490 *= 2;
      }
      while ( v491 < v489 + 1 );
      v492 = operator new[](v491);
      v493 = *(void **)stream;
      memcpy(v492, *(const void **)stream, v489);
      *(_QWORD *)stream = v492;
      *((_QWORD *)stream + 2) = v491;
      if ( v493 )
      {
        operator delete[](v493);
        v489 = *((_QWORD *)stream + 1);
      }
    }
    *(_BYTE *)(*(_QWORD *)stream + v489) = 15;
    ++*((_QWORD *)stream + 1);
    v494 = instances;
    v495 = *(_QWORD *)instances;
    if ( *((_QWORD *)instances + 1) != *(_QWORD *)instances )
    {
      v496 = 0;
      do
      {
        v497 = (*((__int64 (__fastcall **)(int (**)(void), _QWORD))*desc[1]._vptr$Descriptor + 4))(
                 desc[1]._vptr$Descriptor,
                 *(_QWORD *)(v495 + 8 * v496));
        v498 = *((_QWORD *)stream + 1);
        if ( v498 + 4 <= *((_QWORD *)stream + 2) )
        {
          v502 = stream;
        }
        else
        {
          LODWORD(v733[0]) = v497;
          v499 = 16;
          do
          {
            v500 = v499;
            v499 *= 2;
          }
          while ( v500 < v498 + 4 );
          v501 = operator new[](v500);
          v502 = stream;
          v503 = *(void **)stream;
          memcpy(v501, *(const void **)stream, v498);
          *(_QWORD *)stream = v501;
          *((_QWORD *)stream + 2) = v500;
          v494 = instances;
          v497 = (int)v733[0];
          if ( v503 )
          {
            operator delete[](v503);
            v498 = *((_QWORD *)stream + 1);
          }
        }
        *(_DWORD *)(*(_QWORD *)v502 + v498) = v497;
        *((_QWORD *)v502 + 1) += 4LL;
        ++v496;
        v495 = *(_QWORD *)v494;
      }
      while ( v496 < (__int64)(*((_QWORD *)v494 + 1) - *(_QWORD *)v494) >> 3 );
    }
  }
  else
  {
    v34 = *p_type;
    if ( v34 == RBX::Reflection::Type::getSingleton<G3D::Vector3int16>() )
    {
      v504 = *((_QWORD *)stream + 1);
      if ( v504 + 1 > *((_QWORD *)stream + 2) )
      {
        v505 = 16;
        do
        {
          v506 = v505;
          v505 *= 2;
        }
        while ( v506 < v504 + 1 );
        v507 = operator new[](v506);
        v508 = *(void **)stream;
        memcpy(v507, *(const void **)stream, v504);
        *(_QWORD *)stream = v507;
        *((_QWORD *)stream + 2) = v506;
        if ( v508 )
        {
          operator delete[](v508);
          v504 = *((_QWORD *)stream + 1);
        }
      }
      *(_BYTE *)(*(_QWORD *)stream + v504) = 20;
      ++*((_QWORD *)stream + 1);
      v509 = instances;
      v510 = *(_QWORD *)instances;
      if ( *((_QWORD *)instances + 1) != *(_QWORD *)instances )
      {
        v511 = 0;
        do
        {
          v512 = (*((__int64 (__fastcall **)(int (**)(void), _QWORD))*desc[1]._vptr$Descriptor + 4))(
                   desc[1]._vptr$Descriptor,
                   *(_QWORD *)(v510 + 8 * v511));
          v513 = *((_QWORD *)stream + 1);
          if ( v513 + 6 <= *((_QWORD *)stream + 2) )
          {
            v516 = stream;
          }
          else
          {
            v514 = 16;
            do
            {
              v515 = v514;
              v514 *= 2;
            }
            while ( v515 < v513 + 6 );
            v733[0] = operator new[](v515);
            v516 = stream;
            v517 = *(void **)stream;
            memcpy(v733[0], *(const void **)stream, v513);
            *(void **)stream = v733[0];
            *((_QWORD *)stream + 2) = v515;
            v509 = instances;
            if ( v517 )
            {
              operator delete[](v517);
              v513 = *((_QWORD *)stream + 1);
            }
          }
          v518 = *(_QWORD *)v516;
          *(_DWORD *)(v518 + v513) = v512;
          *(_WORD *)(v518 + v513 + 4) = WORD2(v512);
          *((_QWORD *)v516 + 1) += 6LL;
          ++v511;
          v510 = *(_QWORD *)v509;
        }
        while ( v511 < (__int64)(*((_QWORD *)v509 + 1) - *(_QWORD *)v509) >> 3 );
      }
    }
    else
    {
      v35 = *p_type;
      if ( v35 == RBX::Reflection::Type::getSingleton<G3D::CoordinateFrame>() )
      {
        *(_OWORD *)__x = 0;
        v724 = 0;
        *(_OWORD *)v731 = 0;
        v732 = 0;
        *(_OWORD *)v734 = 0;
        v735 = 0;
        *(_OWORD *)v738 = 0;
        v739 = 0;
        std::vector<G3D::Matrix3>::reserve(
          (std::vector<G3D::Matrix3> *)__x,
          (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3);
        std::vector<float>::reserve(
          (std::vector<float> *)v731,
          (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3);
        std::vector<float>::reserve(
          (std::vector<float> *)v734,
          (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3);
        std::vector<float>::reserve(
          (std::vector<float> *)v738,
          (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3);
        v519 = *(_QWORD *)instances;
        if ( *((_QWORD *)instances + 1) != *(_QWORD *)instances )
        {
          v520 = 0;
          do
          {
            (*((void (__fastcall **)(__m256i *, int (**)(void), _QWORD))*desc[1]._vptr$Descriptor + 4))(
              &v725,
              desc[1]._vptr$Descriptor,
              *(_QWORD *)(v519 + 8 * v520));
            v523 = *(_OWORD **)&__x[2];
            if ( *(void **)&__x[2] == v724 )
            {
              v525 = *(void **)__x;
              v526 = *(_QWORD *)&__x[2] - *(_QWORD *)__x;
              v527 = 0x8E38E38E38E38E39LL * ((__int64)(*(_QWORD *)&__x[2] - *(_QWORD *)__x) >> 2);
              if ( v527 + 1 > 0x71C71C71C71C71CLL )
                goto LABEL_801;
              v521 = 0x71C71C71C71C71CLL;
              if ( 0x8E38E38E38E38E39LL * (((__int64)v724 - *(_QWORD *)__x) >> 2) > 0x38E38E38E38E38DLL )
                goto LABEL_585;
              v528 = 0x1C71C71C71C71C72LL * (((__int64)v724 - *(_QWORD *)__x) >> 2);
              if ( v528 < v527 + 1 )
                v528 = v527 + 1;
              v521 = v528;
              if ( v528 )
              {
LABEL_585:
                v522 = (char *)operator new(36 * v521);
              }
              else
              {
                v521 = 0;
                v522 = 0;
              }
              v529 = &v522[4 * (v526 >> 2)];
              v733[0] = &v522[36 * v521];
              *((_DWORD *)v529 + 8) = v726;
              v530 = *(_OWORD *)v725.m256i_i8;
              *((_OWORD *)v529 + 1) = *(_OWORD *)&v725.m256i_u64[2];
              *(_OWORD *)v529 = v530;
              if ( v526 > 0 )
                memcpy(&v529[36 * (v526 / -36)], v525, v526);
              *(_QWORD *)__x = &v529[36 * (v526 / -36)];
              *(_QWORD *)&__x[2] = v529 + 36;
              v724 = v733[0];
              if ( v525 )
                operator delete(v525);
            }
            else
            {
              *(_DWORD *)(*(_QWORD *)&__x[2] + 32LL) = v726;
              v524 = *(_OWORD *)v725.m256i_i8;
              v523[1] = *(_OWORD *)&v725.m256i_u64[2];
              *v523 = v524;
              *(_QWORD *)&__x[2] = (char *)v523 + 36;
            }
            v531 = (char *)v731[1];
            if ( v731[1] == v732 )
            {
              std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)v731, &v727);
            }
            else
            {
              *(float *)v731[1] = v727;
              v731[1] = v531 + 4;
            }
            v532 = (char *)v734[1];
            if ( v734[1] == v735 )
            {
              std::vector<float>::__push_back_slow_path<float const&>((std::vector<float> *)v734, (const float *)&v728);
            }
            else
            {
              *(_DWORD *)v734[1] = (_DWORD)v728;
              v734[1] = v532 + 4;
            }
            v533 = (char *)v738[1];
            if ( v738[1] == v739 )
            {
              std::vector<float>::__push_back_slow_path<float const&>(
                (std::vector<float> *)v738,
                (const float *)&v728 + 1);
            }
            else
            {
              *(_DWORD *)v738[1] = HIDWORD(v728);
              v738[1] = v533 + 4;
            }
            ++v520;
            v519 = *(_QWORD *)instances;
          }
          while ( v520 < (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3 );
        }
        v534 = *((_QWORD *)stream + 1);
        if ( v534 + 1 > *((_QWORD *)stream + 2) )
        {
          v535 = 16;
          do
          {
            v536 = v535;
            v535 *= 2;
          }
          while ( v536 < v534 + 1 );
          v537 = operator new[](v536);
          v538 = *(void **)stream;
          v539 = v537;
          memcpy(v537, *(const void **)stream, v534);
          *(_QWORD *)stream = v539;
          *((_QWORD *)stream + 2) = v536;
          if ( v538 )
          {
            operator delete[](v538);
            v534 = *((_QWORD *)stream + 1);
          }
        }
        *(_BYTE *)(*(_QWORD *)stream + v534) = 17 - ((v8 & 4) == 0);
        ++*((_QWORD *)stream + 1);
        v540 = *(_QWORD *)instances;
        v541 = *((_QWORD *)instances + 1);
        if ( (v8 & 4) != 0 )
        {
          if ( v541 != v540 )
          {
            v585 = 0;
            do
            {
              v586 = (const RBX::Matrix3 *)(*(_QWORD *)__x + 36 * v585);
              if ( RBX::Math::isAxisAligned(v586) )
              {
                OrientId = RBX::Math::getOrientId(v586);
                v720 = *((_QWORD *)stream + 1);
                if ( v720 + 1 > *((_QWORD *)stream + 2) )
                {
                  v588 = 16;
                  do
                  {
                    v589 = v588;
                    v588 *= 2;
                  }
                  while ( v589 < v720 + 1 );
                  v590 = operator new[](v589);
                  v591 = *(void **)stream;
                  memcpy(v590, *(const void **)stream, v720);
                  *(_QWORD *)stream = v590;
                  *((_QWORD *)stream + 2) = v589;
                  if ( v591 )
                  {
                    operator delete[](v591);
                    v720 = *((_QWORD *)stream + 1);
                  }
                }
                *(_BYTE *)(*(_QWORD *)stream + v720) = OrientId + 1;
                ++*((_QWORD *)stream + 1);
              }
              else
              {
                RBX::Quaternion::Quaternion((RBX::Quaternion *)&v725, v586);
                v592 = _mm_shuffle_ps(*(__m128 *)v725.m256i_i8, *(__m128 *)v725.m256i_i8, 229).m128_f32[0];
                v593 = _mm_movehl_ps(*(__m128 *)v725.m256i_i8, *(__m128 *)v725.m256i_i8).m128_f32[0];
                v594 = (float)(v593 * v593)
                     + (float)((float)(v592 * v592) + (float)(*(float *)v725.m256i_i32 * *(float *)v725.m256i_i32));
                v595 = _mm_shuffle_ps(*(__m128 *)v725.m256i_i8, *(__m128 *)v725.m256i_i8, 231).m128_f32[0];
                v596 = fsqrt((float)(v595 * v595) + v594);
                v597 = (__m128)0x3F800000u;
                v597.m128_f32[0] = 1.0 / v596;
                *(__m128 *)v725.m256i_i8 = _mm_mul_ps(_mm_shuffle_ps(v597, v597, 0), *(__m128 *)v725.m256i_i8);
                v598 = *((_QWORD *)stream + 1);
                if ( v598 + 1 > *((_QWORD *)stream + 2) )
                {
                  v599 = 16;
                  do
                  {
                    v600 = v599;
                    v599 *= 2;
                  }
                  while ( v600 < v598 + 1 );
                  v601 = operator new[](v600);
                  v602 = *(void **)stream;
                  memcpy(v601, *(const void **)stream, v598);
                  *(_QWORD *)stream = v601;
                  *((_QWORD *)stream + 2) = v600;
                  if ( v602 )
                  {
                    operator delete[](v602);
                    v598 = *((_QWORD *)stream + 1);
                  }
                }
                *(_BYTE *)(*(_QWORD *)stream + v598) = 0;
                v603 = *((_QWORD *)stream + 1);
                v604 = v603 + 1;
                *((_QWORD *)stream + 1) = v603 + 1;
                v605 = v603 + 17;
                if ( v605 > *((_QWORD *)stream + 2) )
                {
                  v606 = 16;
                  do
                  {
                    v607 = v606;
                    v606 *= 2;
                  }
                  while ( v607 < v605 );
                  v608 = operator new[](v607);
                  v609 = *(void **)stream;
                  memcpy(v608, *(const void **)stream, v604);
                  *(_QWORD *)stream = v608;
                  *((_QWORD *)stream + 2) = v607;
                  if ( v609 )
                  {
                    operator delete[](v609);
                    v604 = *((_QWORD *)stream + 1);
                  }
                }
                *(_OWORD *)(*(_QWORD *)stream + v604) = *(_OWORD *)v725.m256i_i8;
                *((_QWORD *)stream + 1) += 16LL;
              }
              ++v585;
            }
            while ( v585 < (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3 );
          }
        }
        else if ( v541 != v540 )
        {
          v542 = 0;
          do
          {
            v543 = *(_QWORD *)__x + 36 * v542;
            if ( RBX::Math::isAxisAligned((const RBX::Matrix3 *)v543) )
            {
              v544 = RBX::Math::getOrientId((const RBX::Matrix3 *)v543);
              v717 = *((_QWORD *)stream + 1);
              if ( v717 + 1 > *((_QWORD *)stream + 2) )
              {
                v545 = 16;
                do
                {
                  v546 = v545;
                  v545 *= 2;
                }
                while ( v546 < v717 + 1 );
                v547 = operator new[](v546);
                v548 = *(void **)stream;
                memcpy(v547, *(const void **)stream, v717);
                *(_QWORD *)stream = v547;
                *((_QWORD *)stream + 2) = v546;
                if ( v548 )
                {
                  operator delete[](v548);
                  v717 = *((_QWORD *)stream + 1);
                }
              }
              v549 = stream;
              *(_BYTE *)(*(_QWORD *)stream + v717) = v544 + 1;
              v550 = 1;
            }
            else
            {
              v718 = *((_QWORD *)stream + 1);
              if ( v718 + 1 > *((_QWORD *)stream + 2) )
              {
                v551 = 16;
                do
                {
                  v552 = v551;
                  v551 *= 2;
                }
                while ( v552 < v718 + 1 );
                v553 = operator new[](v552);
                v554 = *(void **)stream;
                memcpy(v553, *(const void **)stream, v718);
                *(_QWORD *)stream = v553;
                *((_QWORD *)stream + 2) = v552;
                if ( v554 )
                {
                  operator delete[](v554);
                  v718 = *((_QWORD *)stream + 1);
                }
              }
              *(_BYTE *)(*(_QWORD *)stream + v718) = 0;
              v555 = *((_QWORD *)stream + 1);
              v556 = v555 + 1;
              *((_QWORD *)stream + 1) = v555 + 1;
              v557 = v555 + 37;
              if ( v557 > *((_QWORD *)stream + 2) )
              {
                v558 = 16;
                do
                {
                  v559 = v558;
                  v558 *= 2;
                }
                while ( v559 < v557 );
                v560 = operator new[](v559);
                v719 = *(void **)stream;
                memcpy(v560, *(const void **)stream, v556);
                *(_QWORD *)stream = v560;
                *((_QWORD *)stream + 2) = v559;
                if ( v719 )
                {
                  operator delete[](v719);
                  v556 = *((_QWORD *)stream + 1);
                }
              }
              v549 = stream;
              v561 = *(char **)stream;
              *(_DWORD *)&v561[v556 + 32] = *(_DWORD *)(v543 + 32);
              v562 = *(_OWORD *)v543;
              *(_OWORD *)&v561[v556 + 16] = *(_OWORD *)(v543 + 16);
              *(_OWORD *)&v561[v556] = v562;
              v550 = 36;
            }
            *((_QWORD *)v549 + 1) += v550;
            ++v542;
          }
          while ( v542 < (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3 );
        }
        RBX::writeFloatVector(stream, (const std::vector<float> *)v731);
        RBX::writeFloatVector(stream, (const std::vector<float> *)v734);
        RBX::writeFloatVector(stream, (const std::vector<float> *)v738);
        if ( v738[0] )
        {
          v738[1] = v738[0];
          operator delete(v738[0]);
        }
        if ( v734[0] )
        {
          v734[1] = v734[0];
          operator delete(v734[0]);
        }
        if ( v731[0] )
        {
          v731[1] = v731[0];
          operator delete(v731[0]);
        }
        v145 = *(_QWORD **)__x;
        if ( *(_QWORD *)__x )
        {
          *(_QWORD *)&__x[2] = *(_QWORD *)__x;
          goto LABEL_355;
        }
      }
      else
      {
        if ( desc->bIsEnum )
        {
          memset(&v725, 0, 24);
          std::vector<unsigned int>::reserve(
            (std::vector<unsigned int> *)&v725,
            (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3);
          v36 = *(_QWORD *)instances;
          if ( *((_QWORD *)instances + 1) != *(_QWORD *)instances )
          {
            v37 = 0;
            do
            {
              v38 = (*((__int64 (__fastcall **)(const RBX::Reflection::PropertyDescriptor *, _QWORD))desc->_vptr$Descriptor
                     + 18))(
                      desc,
                      *(_QWORD *)(v36 + 8 * v37));
              __x[0] = v38;
              v39 = v725.m256i_i64[1];
              if ( v725.m256i_i64[1] >= (unsigned __int64)v725.m256i_i64[2] )
              {
                std::vector<unsigned int>::__push_back_slow_path<unsigned int>((std::vector<unsigned int> *)&v725, __x);
              }
              else
              {
                *(_DWORD *)v725.m256i_i64[1] = v38;
                v725.m256i_i64[1] = v39 + 4;
              }
              ++v37;
              v36 = *(_QWORD *)instances;
            }
            while ( v37 < (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3 );
          }
          v40 = *((_QWORD *)stream + 1);
          if ( v40 + 1 > *((_QWORD *)stream + 2) )
          {
            v41 = 16;
            do
            {
              v42 = v41;
              v41 *= 2;
            }
            while ( v42 < v40 + 1 );
            v43 = operator new[](v42);
            v44 = *(void **)stream;
            memcpy(v43, *(const void **)stream, v40);
            *(_QWORD *)stream = v43;
            *((_QWORD *)stream + 2) = v42;
            if ( v44 )
            {
              operator delete[](v44);
              v40 = *((_QWORD *)stream + 1);
            }
          }
          *(_BYTE *)(*(_QWORD *)stream + v40) = 18;
          ++*((_QWORD *)stream + 1);
          RBX::writeUIntVector(stream, (const std::vector<unsigned int> *)&v725);
LABEL_352:
          v145 = (_QWORD *)v725.m256i_i64[0];
          goto LABEL_353;
        }
        v563 = *p_type;
        if ( !(_BYTE)byte_29FC380 && __cxa_guard_acquire(&byte_29FC380) )
        {
          qword_29FC378 = (__int64)RBX::Name::lookup("Object");
          __cxa_guard_release(&byte_29FC380);
        }
        if ( v563->name == (const RBX::Name *)qword_29FC378 )
        {
          memset(&v725, 0, 24);
          std::vector<int>::reserve(
            (std::vector<int> *)&v725,
            (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3);
          v610 = *(_QWORD *)instances;
          if ( *((_QWORD *)instances + 1) != *(_QWORD *)instances )
          {
            p_pair1 = &idMap->__tree_.__pair1_;
            v612 = 0;
            do
            {
              v613 = (*((__int64 (__fastcall **)(const RBX::Reflection::PropertyDescriptor *, _QWORD))desc->_vptr$Descriptor
                      + 18))(
                       desc,
                       *(_QWORD *)(v610 + 8 * v612));
              left = p_pair1->__value_.__left_;
              v615 = -1;
              if ( p_pair1->__value_.__left_ )
              {
                v616 = p_pair1;
                do
                {
                  if ( left[1].__left_ >= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v613 )
                    v616 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)left;
                  left = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*((_QWORD *)&left->__left_
                                                                                         + (left[1].__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v613));
                }
                while ( left );
                if ( v616 != p_pair1
                  && v616[4].__value_.__left_ <= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v613 )
                {
                  v615 = (unsigned int)v616[5].__value_.__left_;
                }
              }
              __x[0] = v615;
              v617 = v725.m256i_i64[1];
              if ( v725.m256i_i64[1] >= (unsigned __int64)v725.m256i_i64[2] )
              {
                std::vector<int>::__push_back_slow_path<int>((std::vector<int> *)&v725, (int *)__x);
              }
              else
              {
                *(_DWORD *)v725.m256i_i64[1] = v615;
                v725.m256i_i64[1] = v617 + 4;
              }
              ++v612;
              v610 = *(_QWORD *)instances;
            }
            while ( v612 < (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3 );
          }
          v618 = *((_QWORD *)stream + 1);
          if ( v618 + 1 > *((_QWORD *)stream + 2) )
          {
            v619 = 16;
            do
            {
              v620 = v619;
              v619 *= 2;
            }
            while ( v620 < v618 + 1 );
            v621 = operator new[](v620);
            v622 = *(void **)stream;
            memcpy(v621, *(const void **)stream, v618);
            *(_QWORD *)stream = v621;
            *((_QWORD *)stream + 2) = v620;
            if ( v622 )
            {
              operator delete[](v622);
              v618 = *((_QWORD *)stream + 1);
            }
          }
          *(_BYTE *)(*(_QWORD *)stream + v618) = 19;
          ++*((_QWORD *)stream + 1);
          RBX::writeIdVector(stream, (const std::vector<int> *)&v725);
          goto LABEL_352;
        }
        v564 = *p_type;
        if ( v564 == RBX::Reflection::Type::getSingleton<RBX::ContentId>() )
        {
          v623 = *((_QWORD *)stream + 1);
          if ( v623 + 1 > *((_QWORD *)stream + 2) )
          {
            v624 = 16;
            do
            {
              v625 = v624;
              v624 *= 2;
            }
            while ( v625 < v623 + 1 );
            v626 = operator new[](v625);
            v627 = *(void **)stream;
            memcpy(v626, *(const void **)stream, v623);
            *(_QWORD *)stream = v626;
            *((_QWORD *)stream + 2) = v625;
            if ( v627 )
            {
              operator delete[](v627);
              v623 = *((_QWORD *)stream + 1);
            }
          }
          *(_BYTE *)(*(_QWORD *)stream + v623) = 1;
          ++*((_QWORD *)stream + 1);
          v628 = *(_QWORD *)instances;
          if ( *((_QWORD *)instances + 1) != *(_QWORD *)instances )
          {
            v733[0] = 0;
            do
            {
              (*((void (__fastcall **)(__m256i *, int (**)(void), _QWORD))*desc[1]._vptr$Descriptor + 4))(
                &v725,
                desc[1]._vptr$Descriptor,
                *(_QWORD *)(v628 + 8 * (__int64)v733[0]));
              if ( (v725.m256i_i8[0] & 1) != 0 )
                LODWORD(v629) = v725.m256i_i32[2];
              else
                v629 = (unsigned __int64)v725.m256i_u8[0] >> 1;
              v630 = *((_QWORD *)stream + 1);
              if ( v630 + 4 > *((_QWORD *)stream + 2) )
              {
                v631 = 16;
                do
                {
                  v632 = v631;
                  v631 *= 2;
                }
                while ( v632 < v630 + 4 );
                v633 = operator new[](v632);
                v634 = *(void **)stream;
                memcpy(v633, *(const void **)stream, v630);
                *(_QWORD *)stream = v633;
                *((_QWORD *)stream + 2) = v632;
                if ( v634 )
                {
                  operator delete[](v634);
                  v630 = *((_QWORD *)stream + 1);
                }
              }
              *(_DWORD *)(*(_QWORD *)stream + v630) = v629;
              v635 = *((_QWORD *)stream + 1);
              v636 = v635 + 4;
              *((_QWORD *)stream + 1) = v635 + 4;
              src[0] = &v725.m256i_i8[1];
              if ( (v725.m256i_i8[0] & 1) != 0 )
                src[0] = (void *)v725.m256i_i64[2];
              v637 = (unsigned int)v629 + v635 + 4;
              if ( v637 > *((_QWORD *)stream + 2) )
              {
                v638 = 16;
                do
                {
                  v639 = v638;
                  v638 *= 2;
                }
                while ( v639 < v637 );
                v640 = operator new[](v639);
                v641 = *(void **)stream;
                memcpy(v640, *(const void **)stream, v636);
                *(_QWORD *)stream = v640;
                *((_QWORD *)stream + 2) = v639;
                if ( v641 )
                {
                  operator delete[](v641);
                  v636 = *((_QWORD *)stream + 1);
                }
              }
              memcpy((void *)(*(_QWORD *)stream + v636), src[0], (unsigned int)v629);
              *((_QWORD *)stream + 1) += (unsigned int)v629;
              if ( (v725.m256i_i8[0] & 1) != 0 )
                operator delete((void *)v725.m256i_i64[2]);
              v628 = *(_QWORD *)instances;
              v642 = (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3;
              ++v733[0];
            }
            while ( v733[0] < (void *)v642 );
          }
        }
        else
        {
          v565 = *p_type;
          if ( v565 == RBX::Reflection::Type::getSingleton<RBX::NumberSequence>() )
          {
            v643 = *((_QWORD *)stream + 1);
            if ( v643 + 1 > *((_QWORD *)stream + 2) )
            {
              v644 = 16;
              do
              {
                v645 = v644;
                v644 *= 2;
              }
              while ( v645 < v643 + 1 );
              v646 = operator new[](v645);
              v647 = *(void **)stream;
              memcpy(v646, *(const void **)stream, v643);
              *(_QWORD *)stream = v646;
              *((_QWORD *)stream + 2) = v645;
              if ( v647 )
              {
                operator delete[](v647);
                v643 = *((_QWORD *)stream + 1);
              }
            }
            *(_BYTE *)(*(_QWORD *)stream + v643) = 21;
            ++*((_QWORD *)stream + 1);
            v648 = *(_QWORD *)instances;
            if ( *((_QWORD *)instances + 1) != *(_QWORD *)instances )
            {
              n = 0;
              do
              {
                (*((void (__fastcall **)(__m256i *, int (**)(void), _QWORD))*desc[1]._vptr$Descriptor + 4))(
                  &v725,
                  desc[1]._vptr$Descriptor,
                  *(_QWORD *)(v648 + 8 * n));
                v649 = v725.m256i_i64[1];
                v733[0] = (void *)v725.m256i_i64[0];
                v650 = *((_QWORD *)stream + 1);
                if ( v650 + 4 > *((_QWORD *)stream + 2) )
                {
                  v651 = 16;
                  do
                  {
                    v652 = v651;
                    v651 *= 2;
                  }
                  while ( v652 < v650 + 4 );
                  v653 = operator new[](v652);
                  v654 = *(void **)stream;
                  memcpy(v653, *(const void **)stream, v650);
                  *(_QWORD *)stream = v653;
                  *((_QWORD *)stream + 2) = v652;
                  if ( v654 )
                  {
                    operator delete[](v654);
                    v650 = *((_QWORD *)stream + 1);
                  }
                }
                v657 = 0xAAAAAAAAAAAAAAABLL * ((signed __int64)(v649 - (unsigned __int64)v733[0]) >> 2);
                v655 = stream;
                *(_DWORD *)(*(_QWORD *)stream + v650) = v657;
                v656 = *((_QWORD *)stream + 1) + 4LL;
                *((_QWORD *)stream + 1) = v656;
                v657 = (unsigned int)v657;
                if ( (_DWORD)v657 )
                {
                  v658 = 0;
                  src[0] = (void *)(unsigned int)v657;
                  do
                  {
                    v659 = (char *)v725.m256i_i64[0];
                    if ( v656 + 12 <= *((_QWORD *)v655 + 2) )
                    {
                      v655 = stream;
                    }
                    else
                    {
                      v733[0] = (void *)v725.m256i_i64[0];
                      v660 = 16;
                      do
                      {
                        v661 = v660;
                        v660 *= 2;
                      }
                      while ( v661 < v656 + 12 );
                      v662 = operator new[](v661);
                      v655 = stream;
                      v663 = *(void **)stream;
                      memcpy(v662, *(const void **)stream, v656);
                      *(_QWORD *)stream = v662;
                      *((_QWORD *)stream + 2) = v661;
                      v657 = (unsigned __int64)src[0];
                      v659 = (char *)v733[0];
                      if ( v663 )
                      {
                        operator delete[](v663);
                        v656 = *((_QWORD *)stream + 1);
                      }
                    }
                    v664 = &v659[12 * v658];
                    v665 = *(_QWORD *)v655;
                    *(_DWORD *)(v665 + v656 + 8) = *((_DWORD *)v664 + 2);
                    *(_QWORD *)(v665 + v656) = *(_QWORD *)v664;
                    v656 = *((_QWORD *)v655 + 1) + 12LL;
                    *((_QWORD *)v655 + 1) = v656;
                    ++v658;
                  }
                  while ( v658 != v657 );
                }
                if ( v725.m256i_i64[0] )
                {
                  v725.m256i_i64[1] = v725.m256i_i64[0];
                  operator delete((void *)v725.m256i_i64[0]);
                }
                v648 = *(_QWORD *)instances;
                v666 = (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3;
                ++n;
              }
              while ( n < v666 );
            }
          }
          else
          {
            v566 = *p_type;
            if ( v566 == RBX::Reflection::Type::getSingleton<RBX::ColorSequence>() )
            {
              v667 = *((_QWORD *)stream + 1);
              if ( v667 + 1 > *((_QWORD *)stream + 2) )
              {
                v668 = 16;
                do
                {
                  v669 = v668;
                  v668 *= 2;
                }
                while ( v669 < v667 + 1 );
                v670 = operator new[](v669);
                v671 = *(void **)stream;
                memcpy(v670, *(const void **)stream, v667);
                *(_QWORD *)stream = v670;
                *((_QWORD *)stream + 2) = v669;
                if ( v671 )
                {
                  operator delete[](v671);
                  v667 = *((_QWORD *)stream + 1);
                }
              }
              *(_BYTE *)(*(_QWORD *)stream + v667) = 22;
              ++*((_QWORD *)stream + 1);
              v672 = *(_QWORD *)instances;
              if ( *((_QWORD *)instances + 1) != *(_QWORD *)instances )
              {
                n = 0;
                do
                {
                  (*((void (__fastcall **)(__m256i *, int (**)(void), _QWORD))*desc[1]._vptr$Descriptor + 4))(
                    &v725,
                    desc[1]._vptr$Descriptor,
                    *(_QWORD *)(v672 + 8 * n));
                  v673 = v725.m256i_i64[1];
                  v733[0] = (void *)v725.m256i_i64[0];
                  v674 = *((_QWORD *)stream + 1);
                  if ( v674 + 4 > *((_QWORD *)stream + 2) )
                  {
                    v675 = 16;
                    do
                    {
                      v676 = v675;
                      v675 *= 2;
                    }
                    while ( v676 < v674 + 4 );
                    v677 = operator new[](v676);
                    v678 = *(void **)stream;
                    memcpy(v677, *(const void **)stream, v674);
                    *(_QWORD *)stream = v677;
                    *((_QWORD *)stream + 2) = v676;
                    if ( v678 )
                    {
                      operator delete[](v678);
                      v674 = *((_QWORD *)stream + 1);
                    }
                  }
                  v681 = 0xCCCCCCCCCCCCCCCDLL * ((signed __int64)(v673 - (unsigned __int64)v733[0]) >> 2);
                  v679 = stream;
                  *(_DWORD *)(*(_QWORD *)stream + v674) = v681;
                  v680 = *((_QWORD *)stream + 1) + 4LL;
                  *((_QWORD *)stream + 1) = v680;
                  v681 = (unsigned int)v681;
                  if ( (_DWORD)v681 )
                  {
                    v682 = 0;
                    src[0] = (void *)(unsigned int)v681;
                    do
                    {
                      v683 = (char *)v725.m256i_i64[0];
                      if ( v680 + 20 <= *((_QWORD *)v679 + 2) )
                      {
                        v679 = stream;
                      }
                      else
                      {
                        v733[0] = (void *)v725.m256i_i64[0];
                        v684 = 16;
                        do
                        {
                          v685 = v684;
                          v684 *= 2;
                        }
                        while ( v685 < v680 + 20 );
                        v686 = operator new[](v685);
                        v679 = stream;
                        v687 = *(void **)stream;
                        memcpy(v686, *(const void **)stream, v680);
                        *(_QWORD *)stream = v686;
                        *((_QWORD *)stream + 2) = v685;
                        v681 = (unsigned __int64)src[0];
                        v683 = (char *)v733[0];
                        if ( v687 )
                        {
                          operator delete[](v687);
                          v680 = *((_QWORD *)stream + 1);
                        }
                      }
                      v688 = &v683[20 * v682];
                      v689 = *(_QWORD *)v679;
                      *(_DWORD *)(v689 + v680 + 16) = *((_DWORD *)v688 + 4);
                      *(_OWORD *)(v689 + v680) = *(_OWORD *)v688;
                      v680 = *((_QWORD *)v679 + 1) + 20LL;
                      *((_QWORD *)v679 + 1) = v680;
                      ++v682;
                    }
                    while ( v682 != v681 );
                  }
                  if ( v725.m256i_i64[0] )
                  {
                    v725.m256i_i64[1] = v725.m256i_i64[0];
                    operator delete((void *)v725.m256i_i64[0]);
                  }
                  v672 = *(_QWORD *)instances;
                  v690 = (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3;
                  ++n;
                }
                while ( n < v690 );
              }
            }
            else
            {
              v567 = *p_type;
              if ( v567 != RBX::Reflection::Type::getSingleton<RBX::NumberRange>() )
              {
                v568 = *p_type;
                if ( v568 != RBX::Reflection::Type::getSingleton<RBX::SharedString>() )
                {
                  exception = (RBX *)__cxa_allocate_exception(0x10u);
                  name = desc->name;
                  if ( (*(_BYTE *)name & 1) != 0 )
                    v705 = (const char *)*((_QWORD *)name + 2);
                  else
                    v705 = (char *)name + 1;
                  RBX::runtime_error(exception, "Unknown property type for property %s", v705);
                  __cxa_throw(
                    exception,
                    (struct type_info *)&`typeinfo for'std::runtime_error,
                    (void (*)(void *))&std::runtime_error::~runtime_error);
                }
                v569 = *((_QWORD *)stream + 1);
                if ( v569 + 1 > *((_QWORD *)stream + 2) )
                {
                  v570 = 16;
                  do
                  {
                    v571 = v570;
                    v570 *= 2;
                  }
                  while ( v571 < v569 + 1 );
                  v572 = operator new[](v571);
                  v573 = *(void **)stream;
                  memcpy(v572, *(const void **)stream, v569);
                  *(_QWORD *)stream = v572;
                  *((_QWORD *)stream + 2) = v571;
                  if ( v573 )
                  {
                    operator delete[](v573);
                    v569 = *((_QWORD *)stream + 1);
                  }
                }
                *(_BYTE *)(*(_QWORD *)stream + v569) = 28;
                ++*((_QWORD *)stream + 1);
                memset(&v725, 0, 24);
                std::vector<unsigned int>::reserve(
                  (std::vector<unsigned int> *)&v725,
                  (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3);
                v574 = *(_QWORD *)instances;
                if ( *((_QWORD *)instances + 1) != *(_QWORD *)instances )
                {
                  v575 = 0;
                  do
                  {
                    (*((void (__fastcall **)(unsigned int *, int (**)(void), _QWORD))*desc[1]._vptr$Descriptor + 4))(
                      __x,
                      desc[1]._vptr$Descriptor,
                      *(_QWORD *)(v574 + 8 * v575));
                    v576 = RBX::hash_value((const RBX::SharedString *)__x);
                    if ( sharedStringsDictionary->table_.size_ )
                    {
                      v577 = 265 * ((~v576 + (v576 << 21)) ^ ((~v576 + (v576 << 21)) >> 24));
                      v578 = 2147483649u * ((21 * (v577 ^ (v577 >> 14))) ^ ((21 * (v577 ^ (v577 >> 14))) >> 28));
                      v579 = v578 & (sharedStringsDictionary->table_.bucket_count_ - 1);
                      next = sharedStringsDictionary->table_.buckets_[v579].next_;
                      if ( next )
                      {
                        v581 = (const RBX::SharedString *)next->next_;
                        if ( next->next_ )
                        {
                          do
                          {
                            h = v581[1].flyweight.h.h;
                            if ( h == (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)v578 )
                            {
                              if ( RBX::SharedString::operator==((const RBX::SharedString *)__x, v581 + 2) )
                                goto LABEL_651;
                            }
                            else if ( ((unsigned __int64)h & (sharedStringsDictionary->table_.bucket_count_ - 1)) != v579 )
                            {
                              break;
                            }
                            v581 = (const RBX::SharedString *)v581->flyweight.h.h;
                          }
                          while ( v581 );
                        }
                      }
                    }
                    v581 = 0;
LABEL_651:
                    boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle((boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)__x);
                    if ( !v581 )
                      goto LABEL_802;
                    v583 = (const unsigned int *)&v581[3];
                    v584 = v725.m256i_i64[1];
                    if ( v725.m256i_i64[1] == v725.m256i_i64[2] )
                    {
                      std::vector<unsigned int>::__push_back_slow_path<unsigned int const&>(
                        (std::vector<unsigned int> *)&v725,
                        v583);
                    }
                    else
                    {
                      *(_DWORD *)v725.m256i_i64[1] = *v583;
                      v725.m256i_i64[1] = v584 + 4;
                    }
                    ++v575;
                    v574 = *(_QWORD *)instances;
                  }
                  while ( v575 < (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3 );
                }
                RBX::writeUIntVector(stream, (const std::vector<unsigned int> *)&v725);
                goto LABEL_352;
              }
              v691 = *((_QWORD *)stream + 1);
              if ( v691 + 1 > *((_QWORD *)stream + 2) )
              {
                v692 = 16;
                do
                {
                  v693 = v692;
                  v692 *= 2;
                }
                while ( v693 < v691 + 1 );
                v694 = operator new[](v693);
                v695 = *(void **)stream;
                memcpy(v694, *(const void **)stream, v691);
                *(_QWORD *)stream = v694;
                *((_QWORD *)stream + 2) = v693;
                if ( v695 )
                {
                  operator delete[](v695);
                  v691 = *((_QWORD *)stream + 1);
                }
              }
              *(_BYTE *)(*(_QWORD *)stream + v691) = 23;
              ++*((_QWORD *)stream + 1);
              v696 = *(_QWORD *)instances;
              if ( *((_QWORD *)instances + 1) != *(_QWORD *)instances )
              {
                v697 = 0;
                do
                {
                  *(double *)&v6 = (*((double (__fastcall **)(int (**)(void), _QWORD))*desc[1]._vptr$Descriptor + 4))(
                                     desc[1]._vptr$Descriptor,
                                     *(_QWORD *)(v696 + 8 * v697));
                  *(_OWORD *)v733 = v6;
                  v698 = *((_QWORD *)stream + 1);
                  if ( v698 + 8 > *((_QWORD *)stream + 2) )
                  {
                    v699 = 16;
                    do
                    {
                      v700 = v699;
                      v699 *= 2;
                    }
                    while ( v700 < v698 + 8 );
                    v701 = operator new[](v700);
                    v702 = *(void **)stream;
                    memcpy(v701, *(const void **)stream, v698);
                    *(_QWORD *)stream = v701;
                    *((_QWORD *)stream + 2) = v700;
                    if ( v702 )
                    {
                      operator delete[](v702);
                      v698 = *((_QWORD *)stream + 1);
                    }
                  }
                  *((void **)&v6 + 1) = v733[1];
                  _mm_storel_ps((double *)(*(_QWORD *)stream + v698), *(__m128 *)v733);
                  *((_QWORD *)stream + 1) += 8LL;
                  ++v697;
                  v696 = *(_QWORD *)instances;
                }
                while ( v697 < (__int64)(*((_QWORD *)instances + 1) - *(_QWORD *)instances) >> 3 );
              }
            }
          }
        }
      }
    }
  }
}


// Address: 0x1e72110 | Name: _ZN3RBXL14writeIntVectorERNS_18MemoryOutputStreamERKNSt3__16vectorIiNS2_9allocatorIiEEEE
void __fastcall RBX::writeIntVector(RBX::MemoryOutputStream *stream, const std::vector<int> *values)
{
  __int64 v2; // rax
  const std::vector<int> *v3; // rbx
  RBX::MemoryOutputStream *v4; // r13
  size_t v5; // r12
  unsigned __int64 v6; // r14
  unsigned int v7; // r15d
  __int64 v8; // rcx
  size_t v9; // rbx
  void *v10; // rbp
  size_t v11; // r12
  unsigned __int64 v12; // r15
  unsigned int v13; // ebp
  __int64 v14; // rcx
  size_t v15; // rbx
  void *v16; // r14
  size_t v17; // r12
  unsigned __int64 v18; // r15
  unsigned int v19; // ebp
  __int64 v20; // rcx
  size_t v21; // rbx
  void *v22; // r14
  size_t v23; // r12
  unsigned __int64 v24; // r15
  int v25; // ebp
  __int64 v26; // rcx
  size_t v27; // rbx
  void *v28; // r14
  void *v29; // [rsp+8h] [rbp-40h]
  void *v30; // [rsp+8h] [rbp-40h]
  void *v31; // [rsp+8h] [rbp-40h]
  void *v32; // [rsp+8h] [rbp-40h]

  v2 = *(_QWORD *)values;
  if ( *((_QWORD *)values + 1) != *(_QWORD *)values )
  {
    v3 = values;
    v4 = stream;
    v5 = *((_QWORD *)stream + 1);
    v6 = 0;
    do
    {
      v7 = ((2 * *(_DWORD *)(v2 + 4 * v6)) ^ (unsigned int)(*(int *)(v2 + 4 * v6) >> 31)) >> 24;
      if ( v5 + 1 > *((_QWORD *)v4 + 2) )
      {
        v8 = 16;
        do
        {
          v9 = v8;
          v8 *= 2;
        }
        while ( v9 < v5 + 1 );
        v29 = operator new[](v9);
        v4 = stream;
        v10 = *(void **)stream;
        memcpy(v29, *(const void **)stream, v5);
        *(_QWORD *)stream = v29;
        *((_QWORD *)stream + 2) = v9;
        v3 = values;
        if ( v10 )
        {
          operator delete[](v10);
          v4 = stream;
          v5 = *((_QWORD *)stream + 1);
        }
      }
      *(_BYTE *)(*(_QWORD *)v4 + v5) = v7;
      v5 = *((_QWORD *)v4 + 1) + 1LL;
      *((_QWORD *)v4 + 1) = v5;
      ++v6;
      v2 = *(_QWORD *)v3;
    }
    while ( v6 < (__int64)(*((_QWORD *)v3 + 1) - *(_QWORD *)v3) >> 2 );
    if ( *((_QWORD *)v3 + 1) != v2 )
    {
      v11 = *((_QWORD *)v4 + 1);
      v12 = 0;
      do
      {
        v13 = ((2 * *(_DWORD *)(v2 + 4 * v12)) ^ (unsigned int)(*(int *)(v2 + 4 * v12) >> 31)) >> 16;
        if ( v11 + 1 > *((_QWORD *)v4 + 2) )
        {
          v14 = 16;
          do
          {
            v15 = v14;
            v14 *= 2;
          }
          while ( v15 < v11 + 1 );
          v30 = operator new[](v15);
          v4 = stream;
          v16 = *(void **)stream;
          memcpy(v30, *(const void **)stream, v11);
          *(_QWORD *)stream = v30;
          *((_QWORD *)stream + 2) = v15;
          v3 = values;
          if ( v16 )
          {
            operator delete[](v16);
            v4 = stream;
            v11 = *((_QWORD *)stream + 1);
          }
        }
        *(_BYTE *)(*(_QWORD *)v4 + v11) = v13;
        v11 = *((_QWORD *)v4 + 1) + 1LL;
        *((_QWORD *)v4 + 1) = v11;
        ++v12;
        v2 = *(_QWORD *)v3;
      }
      while ( v12 < (__int64)(*((_QWORD *)v3 + 1) - *(_QWORD *)v3) >> 2 );
      if ( *((_QWORD *)v3 + 1) != v2 )
      {
        v17 = *((_QWORD *)v4 + 1);
        v18 = 0;
        do
        {
          v19 = ((2 * *(_DWORD *)(v2 + 4 * v18)) ^ (unsigned int)(*(int *)(v2 + 4 * v18) >> 31)) >> 8;
          if ( v17 + 1 > *((_QWORD *)v4 + 2) )
          {
            v20 = 16;
            do
            {
              v21 = v20;
              v20 *= 2;
            }
            while ( v21 < v17 + 1 );
            v31 = operator new[](v21);
            v4 = stream;
            v22 = *(void **)stream;
            memcpy(v31, *(const void **)stream, v17);
            *(_QWORD *)stream = v31;
            *((_QWORD *)stream + 2) = v21;
            v3 = values;
            if ( v22 )
            {
              operator delete[](v22);
              v4 = stream;
              v17 = *((_QWORD *)stream + 1);
            }
          }
          *(_BYTE *)(*(_QWORD *)v4 + v17) = v19;
          v17 = *((_QWORD *)v4 + 1) + 1LL;
          *((_QWORD *)v4 + 1) = v17;
          ++v18;
          v2 = *(_QWORD *)v3;
        }
        while ( v18 < (__int64)(*((_QWORD *)v3 + 1) - *(_QWORD *)v3) >> 2 );
        if ( *((_QWORD *)v3 + 1) != v2 )
        {
          v23 = *((_QWORD *)v4 + 1);
          v24 = 0;
          do
          {
            v25 = (2 * *(_DWORD *)(v2 + 4 * v24)) ^ (*(int *)(v2 + 4 * v24) >> 31);
            if ( v23 + 1 > *((_QWORD *)v4 + 2) )
            {
              v26 = 16;
              do
              {
                v27 = v26;
                v26 *= 2;
              }
              while ( v27 < v23 + 1 );
              v32 = operator new[](v27);
              v4 = stream;
              v28 = *(void **)stream;
              memcpy(v32, *(const void **)stream, v23);
              *(_QWORD *)stream = v32;
              *((_QWORD *)stream + 2) = v27;
              v3 = values;
              if ( v28 )
              {
                operator delete[](v28);
                v4 = stream;
                v23 = *((_QWORD *)stream + 1);
              }
            }
            *(_BYTE *)(*(_QWORD *)v4 + v23) = v25;
            v23 = *((_QWORD *)v4 + 1) + 1LL;
            *((_QWORD *)v4 + 1) = v23;
            ++v24;
            v2 = *(_QWORD *)v3;
          }
          while ( v24 < (__int64)(*((_QWORD *)v3 + 1) - *(_QWORD *)v3) >> 2 );
        }
      }
    }
  }
}


// Address: 0x1e72460 | Name: _ZN3RBXL16writeFloatVectorERNS_18MemoryOutputStreamERKNSt3__16vectorIfNS2_9allocatorIfEEEE
void __fastcall RBX::writeFloatVector(RBX::MemoryOutputStream *stream, const std::vector<float> *values)
{
  __int64 v2; // rax
  const std::vector<float> *v3; // rbx
  RBX::MemoryOutputStream *v4; // r13
  size_t v5; // r12
  unsigned __int64 v6; // r14
  int v7; // r15d
  __int64 v8; // rcx
  size_t v9; // rbx
  void *v10; // rbp
  size_t v11; // r12
  unsigned __int64 v12; // rbp
  int v13; // r15d
  __int64 v14; // rcx
  size_t v15; // rbx
  void *v16; // r14
  size_t v17; // r12
  unsigned __int64 v18; // rbp
  int v19; // r15d
  __int64 v20; // rcx
  size_t v21; // rbx
  void *v22; // r14
  size_t v23; // r12
  unsigned __int64 v24; // rbp
  char v25; // r15
  __int64 v26; // rcx
  size_t v27; // rbx
  void *v28; // r14
  void *v29; // [rsp+8h] [rbp-40h]
  void *v30; // [rsp+8h] [rbp-40h]
  void *v31; // [rsp+8h] [rbp-40h]
  void *v32; // [rsp+8h] [rbp-40h]

  v2 = *(_QWORD *)values;
  if ( *((_QWORD *)values + 1) != *(_QWORD *)values )
  {
    v3 = values;
    v4 = stream;
    v5 = *((_QWORD *)stream + 1);
    v6 = 0;
    do
    {
      v7 = *(_DWORD *)(v2 + 4 * v6) >> 23;
      if ( v5 + 1 > *((_QWORD *)v4 + 2) )
      {
        v8 = 16;
        do
        {
          v9 = v8;
          v8 *= 2;
        }
        while ( v9 < v5 + 1 );
        v29 = operator new[](v9);
        v4 = stream;
        v10 = *(void **)stream;
        memcpy(v29, *(const void **)stream, v5);
        *(_QWORD *)stream = v29;
        *((_QWORD *)stream + 2) = v9;
        v3 = values;
        if ( v10 )
        {
          operator delete[](v10);
          v4 = stream;
          v5 = *((_QWORD *)stream + 1);
        }
      }
      *(_BYTE *)(*(_QWORD *)v4 + v5) = v7;
      v5 = *((_QWORD *)v4 + 1) + 1LL;
      *((_QWORD *)v4 + 1) = v5;
      ++v6;
      v2 = *(_QWORD *)v3;
    }
    while ( v6 < (__int64)(*((_QWORD *)v3 + 1) - *(_QWORD *)v3) >> 2 );
    if ( *((_QWORD *)v3 + 1) != v2 )
    {
      v11 = *((_QWORD *)v4 + 1);
      v12 = 0;
      do
      {
        v13 = *(_DWORD *)(v2 + 4 * v12) >> 15;
        if ( v11 + 1 > *((_QWORD *)v4 + 2) )
        {
          v14 = 16;
          do
          {
            v15 = v14;
            v14 *= 2;
          }
          while ( v15 < v11 + 1 );
          v30 = operator new[](v15);
          v4 = stream;
          v16 = *(void **)stream;
          memcpy(v30, *(const void **)stream, v11);
          *(_QWORD *)stream = v30;
          *((_QWORD *)stream + 2) = v15;
          v3 = values;
          if ( v16 )
          {
            operator delete[](v16);
            v4 = stream;
            v11 = *((_QWORD *)stream + 1);
          }
        }
        *(_BYTE *)(*(_QWORD *)v4 + v11) = v13;
        v11 = *((_QWORD *)v4 + 1) + 1LL;
        *((_QWORD *)v4 + 1) = v11;
        ++v12;
        v2 = *(_QWORD *)v3;
      }
      while ( v12 < (__int64)(*((_QWORD *)v3 + 1) - *(_QWORD *)v3) >> 2 );
      if ( *((_QWORD *)v3 + 1) != v2 )
      {
        v17 = *((_QWORD *)v4 + 1);
        v18 = 0;
        do
        {
          v19 = *(_DWORD *)(v2 + 4 * v18) >> 7;
          if ( v17 + 1 > *((_QWORD *)v4 + 2) )
          {
            v20 = 16;
            do
            {
              v21 = v20;
              v20 *= 2;
            }
            while ( v21 < v17 + 1 );
            v31 = operator new[](v21);
            v4 = stream;
            v22 = *(void **)stream;
            memcpy(v31, *(const void **)stream, v17);
            *(_QWORD *)stream = v31;
            *((_QWORD *)stream + 2) = v21;
            v3 = values;
            if ( v22 )
            {
              operator delete[](v22);
              v4 = stream;
              v17 = *((_QWORD *)stream + 1);
            }
          }
          *(_BYTE *)(*(_QWORD *)v4 + v17) = v19;
          v17 = *((_QWORD *)v4 + 1) + 1LL;
          *((_QWORD *)v4 + 1) = v17;
          ++v18;
          v2 = *(_QWORD *)v3;
        }
        while ( v18 < (__int64)(*((_QWORD *)v3 + 1) - *(_QWORD *)v3) >> 2 );
        if ( *((_QWORD *)v3 + 1) != v2 )
        {
          v23 = *((_QWORD *)v4 + 1);
          v24 = 0;
          do
          {
            v25 = __ROL4__(*(_DWORD *)(v2 + 4 * v24), 1);
            if ( v23 + 1 > *((_QWORD *)v4 + 2) )
            {
              v26 = 16;
              do
              {
                v27 = v26;
                v26 *= 2;
              }
              while ( v27 < v23 + 1 );
              v32 = operator new[](v27);
              v4 = stream;
              v28 = *(void **)stream;
              memcpy(v32, *(const void **)stream, v23);
              *(_QWORD *)stream = v32;
              *((_QWORD *)stream + 2) = v27;
              v3 = values;
              if ( v28 )
              {
                operator delete[](v28);
                v4 = stream;
                v23 = *((_QWORD *)stream + 1);
              }
            }
            *(_BYTE *)(*(_QWORD *)v4 + v23) = v25;
            v23 = *((_QWORD *)v4 + 1) + 1LL;
            *((_QWORD *)v4 + 1) = v23;
            ++v24;
            v2 = *(_QWORD *)v3;
          }
          while ( v24 < (__int64)(*((_QWORD *)v3 + 1) - *(_QWORD *)v3) >> 2 );
        }
      }
    }
  }
}


// Address: 0x1e727a0 | Name: _ZN3RBXL15writeUIntVectorERNS_18MemoryOutputStreamERKNSt3__16vectorIjNS2_9allocatorIjEEEE
void __fastcall RBX::writeUIntVector(RBX::MemoryOutputStream *stream, const std::vector<unsigned int> *values)
{
  __int64 v2; // rax
  size_t v3; // r12
  unsigned __int64 v4; // r14
  char v5; // bl
  __int64 v6; // rcx
  size_t v7; // rbx
  void *v8; // rbp
  void *v9; // r13
  size_t v10; // r12
  unsigned __int64 v11; // rbp
  char v12; // bl
  __int64 v13; // rcx
  size_t v14; // rbx
  void *v15; // r14
  void *v16; // r13
  size_t v17; // r12
  unsigned __int64 v18; // rbp
  char v19; // bl
  __int64 v20; // rcx
  size_t v21; // rbx
  void *v22; // r14
  void *v23; // r13
  size_t v24; // r12
  unsigned __int64 v25; // rbp
  char v26; // bl
  __int64 v27; // rcx
  size_t v28; // rbx
  void *v29; // r14
  void *v30; // r13
  char v31; // [rsp+Fh] [rbp-39h]
  char v32; // [rsp+Fh] [rbp-39h]
  char v33; // [rsp+Fh] [rbp-39h]
  char v34; // [rsp+Fh] [rbp-39h]
  const std::vector<unsigned int> *v35; // [rsp+10h] [rbp-38h]

  v2 = *(_QWORD *)values;
  if ( *((_QWORD *)values + 1) != *(_QWORD *)values )
  {
    v3 = *((_QWORD *)stream + 1);
    v4 = 0;
    v35 = values;
    do
    {
      v5 = *(_BYTE *)(v2 + 4 * v4 + 3);
      if ( v3 + 1 > *((_QWORD *)stream + 2) )
      {
        v31 = *(_BYTE *)(v2 + 4 * v4 + 3);
        v6 = 16;
        do
        {
          v7 = v6;
          v6 *= 2;
        }
        while ( v7 < v3 + 1 );
        v8 = operator new[](v7);
        v9 = *(void **)stream;
        memcpy(v8, *(const void **)stream, v3);
        *(_QWORD *)stream = v8;
        *((_QWORD *)stream + 2) = v7;
        values = v35;
        v5 = v31;
        if ( v9 )
        {
          operator delete[](v9);
          v3 = *((_QWORD *)stream + 1);
        }
      }
      *(_BYTE *)(*(_QWORD *)stream + v3) = v5;
      v3 = *((_QWORD *)stream + 1) + 1LL;
      *((_QWORD *)stream + 1) = v3;
      ++v4;
      v2 = *(_QWORD *)values;
    }
    while ( v4 < (__int64)(*((_QWORD *)values + 1) - *(_QWORD *)values) >> 2 );
    if ( *((_QWORD *)values + 1) != v2 )
    {
      v10 = *((_QWORD *)stream + 1);
      v11 = 0;
      do
      {
        v12 = *(_BYTE *)(v2 + 4 * v11 + 2);
        if ( v10 + 1 > *((_QWORD *)stream + 2) )
        {
          v32 = *(_BYTE *)(v2 + 4 * v11 + 2);
          v13 = 16;
          do
          {
            v14 = v13;
            v13 *= 2;
          }
          while ( v14 < v10 + 1 );
          v15 = operator new[](v14);
          v16 = *(void **)stream;
          memcpy(v15, *(const void **)stream, v10);
          *(_QWORD *)stream = v15;
          *((_QWORD *)stream + 2) = v14;
          values = v35;
          v12 = v32;
          if ( v16 )
          {
            operator delete[](v16);
            v10 = *((_QWORD *)stream + 1);
          }
        }
        *(_BYTE *)(*(_QWORD *)stream + v10) = v12;
        v10 = *((_QWORD *)stream + 1) + 1LL;
        *((_QWORD *)stream + 1) = v10;
        ++v11;
        v2 = *(_QWORD *)values;
      }
      while ( v11 < (__int64)(*((_QWORD *)values + 1) - *(_QWORD *)values) >> 2 );
      if ( *((_QWORD *)values + 1) != v2 )
      {
        v17 = *((_QWORD *)stream + 1);
        v18 = 0;
        do
        {
          v19 = *(_BYTE *)(v2 + 4 * v18 + 1);
          if ( v17 + 1 > *((_QWORD *)stream + 2) )
          {
            v33 = *(_BYTE *)(v2 + 4 * v18 + 1);
            v20 = 16;
            do
            {
              v21 = v20;
              v20 *= 2;
            }
            while ( v21 < v17 + 1 );
            v22 = operator new[](v21);
            v23 = *(void **)stream;
            memcpy(v22, *(const void **)stream, v17);
            *(_QWORD *)stream = v22;
            *((_QWORD *)stream + 2) = v21;
            values = v35;
            v19 = v33;
            if ( v23 )
            {
              operator delete[](v23);
              v17 = *((_QWORD *)stream + 1);
            }
          }
          *(_BYTE *)(*(_QWORD *)stream + v17) = v19;
          v17 = *((_QWORD *)stream + 1) + 1LL;
          *((_QWORD *)stream + 1) = v17;
          ++v18;
          v2 = *(_QWORD *)values;
        }
        while ( v18 < (__int64)(*((_QWORD *)values + 1) - *(_QWORD *)values) >> 2 );
        if ( *((_QWORD *)values + 1) != v2 )
        {
          v24 = *((_QWORD *)stream + 1);
          v25 = 0;
          do
          {
            v26 = *(_BYTE *)(v2 + 4 * v25);
            if ( v24 + 1 > *((_QWORD *)stream + 2) )
            {
              v34 = *(_BYTE *)(v2 + 4 * v25);
              v27 = 16;
              do
              {
                v28 = v27;
                v27 *= 2;
              }
              while ( v28 < v24 + 1 );
              v29 = operator new[](v28);
              v30 = *(void **)stream;
              memcpy(v29, *(const void **)stream, v24);
              *(_QWORD *)stream = v29;
              *((_QWORD *)stream + 2) = v28;
              values = v35;
              v26 = v34;
              if ( v30 )
              {
                operator delete[](v30);
                v24 = *((_QWORD *)stream + 1);
              }
            }
            *(_BYTE *)(*(_QWORD *)stream + v24) = v26;
            v24 = *((_QWORD *)stream + 1) + 1LL;
            *((_QWORD *)stream + 1) = v24;
            ++v25;
            v2 = *(_QWORD *)values;
          }
          while ( v25 < (__int64)(*((_QWORD *)values + 1) - *(_QWORD *)values) >> 2 );
        }
      }
    }
  }
}


// Address: 0x1e72a90 | Name: _ZN3RBXL13writeIdVectorERNS_18MemoryOutputStreamERKNSt3__16vectorIiNS2_9allocatorIiEEEE
void __fastcall RBX::writeIdVector(RBX::MemoryOutputStream *stream, const std::vector<int> *values)
{
  __int64 v4; // rcx
  __int64 v5; // rsi
  unsigned __int64 v6; // rbx
  int v7; // edi
  int v8; // eax
  char *v9; // rdx
  void *ptr[2]; // [rsp+0h] [rbp-48h] BYREF
  void *v11; // [rsp+10h] [rbp-38h]
  int __x[11]; // [rsp+1Ch] [rbp-2Ch] BYREF

  *(_OWORD *)ptr = 0;
  v11 = 0;
  std::vector<int>::reserve((std::vector<int> *)ptr, (__int64)(*((_QWORD *)values + 1) - *(_QWORD *)values) >> 2);
  v4 = *(_QWORD *)values;
  v5 = *((_QWORD *)values + 1);
  if ( v5 != *(_QWORD *)values )
  {
    v6 = 0;
    v7 = 0;
    do
    {
      v8 = *(_DWORD *)(v4 + 4 * v6) - v7;
      __x[0] = v8;
      v9 = (char *)ptr[1];
      if ( ptr[1] >= v11 )
      {
        std::vector<int>::__push_back_slow_path<int>((std::vector<int> *)ptr, __x);
        v4 = *(_QWORD *)values;
        v5 = *((_QWORD *)values + 1);
      }
      else
      {
        *(_DWORD *)ptr[1] = v8;
        ptr[1] = v9 + 4;
      }
      v7 = *(_DWORD *)(v4 + 4 * v6++);
    }
    while ( v6 < (v5 - v4) >> 2 );
  }
  RBX::writeIntVector(stream, (const std::vector<int> *)ptr);
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
}


// Address: 0x1e72b90 | Name: _ZN3RBX16SerializerBinary9serializeERNSt3__113basic_ostreamIcNS1_11char_traitsIcEEEEPKNS_8InstanceEjPNS0_11SigningInfoE
void __fastcall RBX::SerializerBinary::serialize(
        std::ostream *out,
        const RBX::Instance *root,
        unsigned int flags,
        RBX::SerializerBinary::SigningInfo *signingInfo)
{
  __int128 *px; // rdx
  __int128 v6; // [rsp+10h] [rbp-18h] BYREF
  __int64 v7; // [rsp+20h] [rbp-8h]

  v6 = 0;
  v7 = 0;
  px = &v6;
  if ( root->children.object.px )
    px = (__int128 *)root->children.object.px;
  RBX::serializeImpl<std::ostream>((std::ostream *)out, root, px, 0, flags, 0, signingInfo);
}


// Address: 0x1e72be0 | Name: _ZN3RBXL13serializeImplINSt3__113basic_ostreamIcNS1_11char_traitsIcEEEEEEvRT_PKNS_8InstanceERKNS1_6vectorIN5boost10shared_ptrIS8_EENS1_9allocatorISE_EEEEPNS_10Serializer8MetadataEjPKNS_12DenseHashSetISA_NSC_4hashISA_EENS1_8equal_toISA_EEEEPNS_16SerializerBinary11SigningInfoE
void __fastcall RBX::serializeImpl<std::ostream>(
        std::ostream *out,
        const RBX::Instance *root,
        const RBX::Instances *instances,
        RBX::SharedString *metadata,
        unsigned int flags,
        const RBX::DenseHashSet<const RBX::Instance *,boost::hash<const RBX::Instance *>,std::equal_to<const RBX::Instance *> > *blacklist,
        RBX::SerializerBinary::SigningInfo *signingInfo)
{
  _QWORD *v7; // rax
  unsigned __int64 v8; // rbx
  std::__tree<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,std::__map_value_compare<const RBX::Reflection::ClassDescriptor *,std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> > > >::__node_base_pointer *v9; // r14
  RBX::Reflection::ClassDescriptor **v10; // rbp
  RBX::Reflection::ClassDescriptor *v11; // rax
  std::__tree_node_base<void *> *v12; // rsi
  RBX::Reflection::ClassDescriptor *v13; // rax
  RBX::SharedString *v14; // rbx
  int h; // r12d
  size_t v16; // r13
  __int64 v17; // rcx
  size_t v18; // rbp
  void *v19; // r15
  void *v20; // r14
  size_t v21; // rbp
  RBX::SharedString *i; // rbx
  unsigned __int64 h_low; // r12
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v24; // r12
  __int64 v25; // rcx
  size_t v26; // rbx
  void *v27; // r15
  void *v28; // r14
  size_t v29; // rax
  size_t v30; // r13
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v31; // r14
  size_t v32; // r15
  unsigned __int64 v33; // rax
  __int64 v34; // rcx
  size_t v35; // rbx
  void *v36; // rbp
  void *v37; // r12
  size_t v38; // rax
  size_t v39; // r14
  unsigned __int64 v40; // r12
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v41; // r12
  unsigned __int64 v42; // rax
  __int64 v43; // rcx
  size_t v44; // rbx
  void *v45; // rbp
  void *v46; // r15
  size_t v47; // rax
  size_t v48; // r15
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v49; // r14
  size_t v50; // rbp
  unsigned __int64 v51; // rax
  __int64 v52; // rcx
  size_t v53; // rbx
  void *v54; // r13
  void *v55; // r12
  size_t v56; // rbx
  __int64 v57; // rcx
  size_t v58; // rbp
  void *v59; // r15
  void *v60; // r14
  size_t v61; // rax
  size_t v62; // rbx
  int size; // r12d
  size_t v64; // rax
  __int64 v65; // rcx
  size_t v66; // rbp
  void *v67; // r15
  void *v68; // r14
  boost::unordered::detail::ptr_bucket::link_pointer j; // rbp
  __int64 next_low; // rax
  RBX::SharedString *v71; // rcx
  volatile signed __int32 *next; // rdx
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v73; // rsi
  RBX::SharedString *v74; // rbp
  size_t v75; // r12
  __int64 v76; // rcx
  size_t v77; // rbp
  void *v78; // rbx
  void *v79; // r14
  const std::string *Contents; // rax
  const std::string *v81; // r14
  unsigned __int64 v82; // r15
  unsigned __int64 v83; // r15
  size_t v84; // r13
  __int64 v85; // rcx
  size_t v86; // rbp
  void *v87; // rbx
  void *v88; // r12
  size_t v89; // rax
  size_t v90; // rbx
  const void *v91; // r14
  size_t v92; // r12
  unsigned __int64 v93; // rax
  __int64 v94; // rcx
  size_t v95; // rbp
  void *v96; // r15
  void *v97; // r13
  RBX::SharedString *v98; // rbp
  RBX::SharedString *v99; // rbp
  RBX::SharedString *v100; // rbx
  RBX::SharedString *v101; // rdi
  RBX::SharedString *begin_node; // rbx
  RBX::SharedString *v103; // r13
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v104; // r15
  __int64 v105; // rsi
  size_t v106; // r12
  __int64 v107; // rcx
  size_t v108; // rbp
  void *v109; // rbx
  void *v110; // r14
  size_t v111; // rax
  size_t v112; // r14
  unsigned __int8 *v113; // rbp
  unsigned __int64 v114; // r15
  unsigned __int64 v115; // r15
  size_t v116; // rax
  unsigned __int8 *v117; // r13
  __int64 v118; // rcx
  size_t v119; // rbp
  void *v120; // rbx
  void *v121; // r12
  size_t v122; // rax
  size_t v123; // rbx
  const void *v124; // rbp
  size_t v125; // r14
  unsigned __int64 v126; // rax
  const void *v127; // r13
  __int64 v128; // rcx
  size_t v129; // rbp
  void *v130; // r15
  void *v131; // r12
  RBX::SharedString *v132; // rbx
  const void **v133; // rcx
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v134; // r8
  bool v135; // r13
  unsigned __int64 v136; // rbx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rdi
  int v138; // eax
  std::__tree_node_base<void *> *v139; // rbp
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // rdx
  RBX::SharedString *v141; // rdx
  void *v142; // rax
  size_t v143; // r15
  __int64 v144; // rcx
  size_t v145; // rbp
  void *v146; // rbx
  void *v147; // r14
  size_t v148; // rax
  size_t v149; // r15
  unsigned __int64 v150; // r12
  size_t v151; // rax
  __int64 v152; // rcx
  size_t v153; // rbp
  void *v154; // rbx
  void *v155; // r14
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v156; // rax
  size_t v157; // rbp
  unsigned __int64 v158; // r12
  bool v159; // r13
  __int64 v160; // rcx
  size_t v161; // rbx
  void *v162; // r15
  void *v163; // r14
  int v164; // r13d
  std::__tree<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,std::__map_value_compare<const RBX::Reflection::ClassDescriptor *,std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> > > > *v165; // rcx
  std::__tree<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,std::__map_value_compare<const RBX::Reflection::ClassDescriptor *,std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> > > > *v166; // rax
  __int64 v167; // rbx
  bool v168; // zf
  std::__tree<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,std::__map_value_compare<const RBX::Reflection::ClassDescriptor *,std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> > > >::__iter_pointer v169; // rdx
  RBX::SharedString *v170; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> **v171; // rbx
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> **v172; // rbp
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v173; // rax
  const RBX::Reflection::PropertyDescriptor **v174; // rdi
  const RBX::Reflection::PropertyDescriptor **v175; // rsi
  RBX::SharedString *v176; // rdi
  RBX::SharedString *v177; // r13
  unsigned __int8 *v178; // rsi
  unsigned __int64 v179; // rdx
  unsigned __int64 v180; // rdx
  unsigned __int8 *v181; // rsi
  __int64 v182; // rax
  size_t v183; // r12
  __int64 v184; // rcx
  size_t v185; // rbp
  void *v186; // rbx
  void *v187; // r14
  size_t v188; // rax
  size_t v189; // r12
  unsigned __int8 *v190; // r14
  unsigned __int64 v191; // r15
  unsigned __int64 v192; // r15
  size_t v193; // rax
  __int64 v194; // rcx
  size_t v195; // rbx
  void *v196; // rbp
  void *v197; // r13
  size_t v198; // rax
  size_t v199; // rbx
  const void *v200; // r14
  size_t v201; // r12
  unsigned __int64 v202; // rax
  __int64 v203; // rcx
  size_t v204; // rbp
  void *v205; // r15
  void *v206; // r13
  RBX::SharedString *v207; // r13
  std::__tree<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,std::__map_value_compare<const RBX::Reflection::ClassDescriptor *,std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> > > > *v208; // rax
  std::__tree<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,std::__map_value_compare<const RBX::Reflection::ClassDescriptor *,std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> > > > *v209; // rcx
  __int64 v210; // rsi
  _QWORD *v211; // r8
  unsigned __int64 v212; // rbx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v213; // rbp
  int v214; // edx
  std::__tree_node_base<void *> *v215; // rdi
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v216; // rsi
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v217; // rax
  RBX::SharedString *v218; // rax
  int v219; // edx
  std::__tree_node_base<void *> *v220; // rdi
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v221; // rsi
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v222; // rax
  size_t v223; // rbx
  __int64 v224; // rcx
  size_t v225; // rbp
  void *v226; // r15
  void *v227; // r14
  size_t v228; // rax
  size_t v229; // r12
  unsigned __int64 v230; // rbx
  size_t v231; // rax
  __int64 v232; // rcx
  size_t v233; // rbp
  void *v234; // r15
  void *v235; // r14
  std::ostream *v236; // rbp
  __int64 v237; // rax
  __int64 v238; // rdx
  __int64 v239; // rax
  __int64 v240; // rdx
  size_t v241; // rbx
  __int64 v242; // rcx
  size_t v243; // rbp
  void *v244; // r15
  void *v245; // r14
  size_t v246; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::SharedString,unsigned int> >,RBX::SharedString,unsigned int,boost::hash<RBX::SharedString>,std::equal_to<RBX::SharedString> > >::bucket_pointer buckets; // r14
  size_t bucket_count; // rbx
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *v249; // rbp
  size_t n[2]; // [rsp+0h] [rbp-1B8h] BYREF
  size_t v251; // [rsp+10h] [rbp-1A8h]
  _BYTE v252[16]; // [rsp+18h] [rbp-1A0h] BYREF
  void *v253; // [rsp+28h] [rbp-190h]
  RBX::SharedString *v254[4]; // [rsp+30h] [rbp-188h] BYREF
  RBX::SharedString *v255; // [rsp+50h] [rbp-168h]
  unsigned int v256; // [rsp+5Ch] [rbp-15Ch]
  std::ostream *v257; // [rsp+60h] [rbp-158h]
  std::__tree<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,std::__map_value_compare<const RBX::Reflection::ClassDescriptor *,std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> > > > v258; // [rsp+68h] [rbp-150h] BYREF
  void *v259[2]; // [rsp+80h] [rbp-138h] BYREF
  __int64 v260; // [rsp+90h] [rbp-128h]
  RBX::SharedString *k; // [rsp+98h] [rbp-120h]
  unsigned __int64 v262; // [rsp+A0h] [rbp-118h]
  std::map<const RBX::Instance *,int> idMap; // [rsp+A8h] [rbp-110h] BYREF
  void *v264[2]; // [rsp+C0h] [rbp-F8h] BYREF
  __int64 v265; // [rsp+D0h] [rbp-E8h]
  RBX::SharedStringsDictionary __parent; // [rsp+E0h] [rbp-D8h] BYREF
  std::__tree<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,std::__map_value_compare<const RBX::Reflection::ClassDescriptor *,std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> > > > *v267; // [rsp+110h] [rbp-A8h]
  _QWORD *p_left; // [rsp+118h] [rbp-A0h]
  int __x[4]; // [rsp+120h] [rbp-98h] BYREF
  void *v270; // [rsp+130h] [rbp-88h]
  std::vector<const RBX::Instance *> *v271; // [rsp+138h] [rbp-80h]
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v272[2]; // [rsp+140h] [rbp-78h] BYREF
  void *v273; // [rsp+150h] [rbp-68h]
  RBX::Reflection::ClassDescriptor *__v[2]; // [rsp+160h] [rbp-58h] BYREF
  int value; // [rsp+170h] [rbp-48h]
  int v276; // [rsp+174h] [rbp-44h]
  __int64 v277; // [rsp+178h] [rbp-40h]
  unsigned __int64 v278; // [rsp+180h] [rbp-38h]

  v255 = metadata;
  v262 = (unsigned __int64)root;
  v257 = out;
  v278 = __readfsqword(0x28u);
  *(_OWORD *)v264 = 0;
  v265 = 0;
  *(_OWORD *)v259 = 0;
  v260 = 0;
  *(_OWORD *)&idMap.__tree_.__pair1_.__value_.__left_ = 0;
  idMap.__tree_.__begin_node_ = &idMap.__tree_.__pair1_.__value_;
  v256 = flags;
  RBX::serializeGatherGraph(
    instances,
    (std::vector<const RBX::Instance *> *)v264,
    (std::vector<const RBX::Instance *> *)v259,
    &idMap,
    flags,
    blacklist);
  *(_OWORD *)&v258.__pair1_.__value_.__left_ = 0;
  v258.__begin_node_ = &v258.__pair1_.__value_;
  v7 = v264[0];
  if ( v264[1] != v264[0] )
  {
    v8 = 0;
    v267 = &v258;
    do
    {
      n[0] = v7[v8];
      __v[0] = *(RBX::Reflection::ClassDescriptor **)(n[0] + 24);
      v9 = std::__tree<std::__value_type<RBX::Reflection::ClassDescriptor const*,std::vector<RBX::Instance const*>>,std::__map_value_compare<RBX::Reflection::ClassDescriptor const*,std::__value_type<RBX::Reflection::ClassDescriptor const*,std::vector<RBX::Instance const*>>,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<RBX::Reflection::ClassDescriptor const*,std::vector<RBX::Instance const*>>>>::__find_equal<RBX::Reflection::ClassDescriptor const*>(
             &v258,
             (std::__tree<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,std::__map_value_compare<const RBX::Reflection::ClassDescriptor *,std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> > > >::__parent_pointer *)&__parent,
             __v);
      v10 = (RBX::Reflection::ClassDescriptor **)*v9;
      if ( !*v9 )
      {
        v10 = (RBX::Reflection::ClassDescriptor **)operator new(0x40u);
        v10[4] = __v[0];
        *(_OWORD *)(v10 + 5) = 0;
        v10[7] = 0;
        v11 = *(RBX::Reflection::ClassDescriptor **)&__parent.table_.current_;
        *(_OWORD *)v10 = 0;
        v10[2] = v11;
        *v9 = (std::__tree<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,std::__map_value_compare<const RBX::Reflection::ClassDescriptor *,std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> > > >::__node_base_pointer)v10;
        if ( v258.__begin_node_->__left_ )
        {
          v258.__begin_node_ = v258.__begin_node_->__left_;
          v12 = *v9;
        }
        else
        {
          v12 = (std::__tree_node_base<void *> *)v10;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v258.__pair1_.__value_.__left_, v12);
        ++v258.__pair3_.__value_;
      }
      v13 = v10[6];
      if ( v13 == v10[7] )
      {
        std::vector<RBX::Instance const*>::__push_back_slow_path<RBX::Instance const* const&>(
          (std::vector<const RBX::Instance *> *)(v10 + 5),
          (const RBX::Instance *const *)n);
      }
      else
      {
        *(_QWORD *)v13 = n[0];
        v10[6] = (RBX::Reflection::ClassDescriptor *)((char *)v10[6] + 8);
      }
      ++v8;
      v7 = v264[0];
    }
    while ( v8 < ((char *)v264[1] - (char *)v264[0]) >> 3 );
  }
  __parent.table_.current_ = 0;
  *(_OWORD *)&__parent.table_.bucket_count_ = 0x10u;
  __parent.table_.mlf_ = 1.0;
  *(_OWORD *)&__parent.table_.max_load_ = 0;
  v267 = &v258;
  RBX::serializeGatherSharedStrings((const RBX::ObjectsByType *)&v258, &__parent);
  __v[0] = (RBX::Reflection::ClassDescriptor *)0x21786F6C626F723CLL;
  __v[1] = (RBX::Reflection::ClassDescriptor *)0xA1A0A0DFF89LL;
  value = v258.__pair3_.__value_;
  v276 = (unsigned __int64)((char *)v264[1] - (char *)v264[0]) >> 3;
  v277 = 0;
  std::ostream::write(v257, __v, 32);
  v14 = v255;
  if ( v255 && v255[2].flyweight.h.h )
  {
    BYTE1(v254[1]) = 0;
    WORD1(v254[1]) = 0;
    HIDWORD(v254[1]) = 0;
    v254[2] = 0;
    LOBYTE(v254[0]) = 16;
    strcpy((char *)v254 + 1, "Metadat");
    *(_OWORD *)n = 0;
    v251 = 0;
    std::string::basic_string(v252, v254);
    if ( ((__int64)v254[0] & 1) != 0 )
      operator delete(v254[2]);
    h = (int)v14[2].flyweight.h.h;
    v16 = n[1];
    if ( n[1] + 4 > v251 )
    {
      v17 = 16;
      do
      {
        v18 = v17;
        v17 *= 2;
      }
      while ( v18 < n[1] + 4 );
      v19 = operator new[](v18);
      v20 = (void *)n[0];
      memcpy(v19, (const void *)n[0], v16);
      n[0] = (size_t)v19;
      v251 = v18;
      if ( v20 )
      {
        operator delete[](v20);
        v16 = n[1];
      }
    }
    *(_DWORD *)(n[0] + v16) = h;
    v21 = n[1] + 4;
    n[1] += 4LL;
    if ( v14[2].flyweight.h.h )
    {
      for ( i = (RBX::SharedString *)*((_QWORD *)v14[5].flyweight.h.h + (__int64)v14[1].flyweight.h.h);
            i;
            i = (RBX::SharedString *)i->flyweight.h.h )
      {
        h_low = LOBYTE(i[2].flyweight.h.h);
        if ( (h_low & 1) != 0 )
          v24 = i[3].flyweight.h.h;
        else
          v24 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)(h_low >> 1);
        v255 = i;
        if ( v21 + 4 > v251 )
        {
          v25 = 16;
          do
          {
            v26 = v25;
            v25 *= 2;
          }
          while ( v26 < v21 + 4 );
          v27 = operator new[](v26);
          v28 = (void *)n[0];
          memcpy(v27, (const void *)n[0], v21);
          n[0] = (size_t)v27;
          v251 = v26;
          i = v255;
          if ( v28 )
          {
            operator delete[](v28);
            v21 = n[1];
          }
        }
        *(_DWORD *)(n[0] + v21) = (_DWORD)v24;
        v29 = n[1];
        v30 = n[1] + 4;
        n[1] += 4LL;
        if ( ((__int64)i[2].flyweight.h.h & 1) != 0 )
          v31 = i[4].flyweight.h.h;
        else
          v31 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)((char *)&i[2].flyweight.h.h + 1);
        v32 = (unsigned int)v24;
        v33 = (unsigned int)v24 + v29 + 4;
        if ( v33 > v251 )
        {
          v34 = 16;
          do
          {
            v35 = v34;
            v34 *= 2;
          }
          while ( v35 < v33 );
          v36 = operator new[](v35);
          v37 = (void *)n[0];
          memcpy(v36, (const void *)n[0], v30);
          n[0] = (size_t)v36;
          v251 = v35;
          i = v255;
          if ( v37 )
          {
            operator delete[](v37);
            v30 = n[1];
          }
        }
        memcpy((void *)(n[0] + v30), v31, v32);
        v38 = n[1];
        v39 = n[1] + v32;
        n[1] += v32;
        v40 = LOBYTE(i[5].flyweight.h.h);
        if ( (v40 & 1) != 0 )
          v41 = i[6].flyweight.h.h;
        else
          v41 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)(v40 >> 1);
        v42 = v32 + v38 + 4;
        if ( v42 > v251 )
        {
          v43 = 16;
          do
          {
            v44 = v43;
            v43 *= 2;
          }
          while ( v44 < v42 );
          v45 = operator new[](v44);
          v46 = (void *)n[0];
          memcpy(v45, (const void *)n[0], v39);
          n[0] = (size_t)v45;
          v251 = v44;
          i = v255;
          if ( v46 )
          {
            operator delete[](v46);
            v39 = n[1];
          }
        }
        *(_DWORD *)(n[0] + v39) = (_DWORD)v41;
        v47 = n[1];
        v48 = n[1] + 4;
        n[1] += 4LL;
        if ( ((__int64)i[5].flyweight.h.h & 1) != 0 )
          v49 = i[7].flyweight.h.h;
        else
          v49 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)((char *)&i[5].flyweight.h.h + 1);
        v50 = (unsigned int)v41;
        v51 = (unsigned int)v41 + v47 + 4;
        if ( v51 > v251 )
        {
          v52 = 16;
          do
          {
            v53 = v52;
            v52 *= 2;
          }
          while ( v53 < v51 );
          v54 = operator new[](v53);
          v55 = (void *)n[0];
          memcpy(v54, (const void *)n[0], v48);
          n[0] = (size_t)v54;
          v251 = v53;
          i = v255;
          if ( v55 )
          {
            operator delete[](v55);
            v48 = n[1];
          }
        }
        memcpy((void *)(n[0] + v48), v49, v50);
        v21 = n[1] + v50;
        n[1] = v21;
      }
    }
    RBX::writeChunk<std::ostream>(v257, (const RBX::MemoryOutputStream *)n, "META", v256);
    if ( (v252[0] & 1) != 0 )
      operator delete(v253);
    if ( n[0] )
      operator delete[]((void *)n[0]);
  }
  if ( __parent.table_.size_ )
  {
    v254[2] = 0;
    LOBYTE(v254[0]) = 26;
    strcpy((char *)v254 + 1, "SharedStrings");
    HIBYTE(v254[1]) = 0;
    *(_OWORD *)n = 0;
    v251 = 0;
    std::string::basic_string(v252, v254);
    if ( ((__int64)v254[0] & 1) != 0 )
      operator delete(v254[2]);
    v56 = n[1];
    if ( n[1] + 4 > v251 )
    {
      v57 = 16;
      do
      {
        v58 = v57;
        v57 *= 2;
      }
      while ( v58 < n[1] + 4 );
      v59 = operator new[](v58);
      v60 = (void *)n[0];
      memcpy(v59, (const void *)n[0], v56);
      n[0] = (size_t)v59;
      v251 = v58;
      if ( v60 )
      {
        operator delete[](v60);
        v56 = n[1];
      }
    }
    *(_DWORD *)(n[0] + v56) = 0;
    v61 = n[1];
    v62 = n[1] + 4;
    n[1] += 4LL;
    size = __parent.table_.size_;
    v64 = v61 + 8;
    if ( v64 > v251 )
    {
      v65 = 16;
      do
      {
        v66 = v65;
        v65 *= 2;
      }
      while ( v66 < v64 );
      v67 = operator new[](v66);
      v68 = (void *)n[0];
      memcpy(v67, (const void *)n[0], v62);
      n[0] = (size_t)v67;
      v251 = v66;
      if ( v68 )
      {
        operator delete[](v68);
        v62 = n[1];
      }
    }
    *(_DWORD *)(n[0] + v62) = size;
    n[1] += 4LL;
    std::vector<RBX::SharedString>::vector((std::vector<RBX::SharedString> *)v254, __parent.table_.size_);
    if ( __parent.table_.size_ )
    {
      for ( j = __parent.table_.buckets_[__parent.table_.bucket_count_].next_; j; j = j->next_ )
      {
        next_low = LODWORD(j[3].next_);
        v71 = v254[0];
        next = (volatile signed __int32 *)j[2].next_;
        _InterlockedExchangeAdd(next + 10, 1u);
        v73 = v71[next_low].flyweight.h.h;
        v71[next_low].flyweight.h.h = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)next;
        v272[0].h = v73;
        boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(v272);
      }
    }
    v74 = v254[0];
    for ( k = v254[1]; v74 != k; v74 = v98 + 1 )
    {
      v255 = v74;
      RBX::SharedString::getMd5Hash(v74, (char *)v272);
      v75 = n[1];
      if ( n[1] + 16 > v251 )
      {
        v76 = 16;
        do
        {
          v77 = v76;
          v76 *= 2;
        }
        while ( v77 < n[1] + 16 );
        v78 = operator new[](v77);
        v79 = (void *)n[0];
        memcpy(v78, (const void *)n[0], v75);
        n[0] = (size_t)v78;
        v251 = v77;
        if ( v79 )
        {
          operator delete[](v79);
          v75 = n[1];
        }
      }
      *(__m128i *)(n[0] + v75) = _mm_load_si128((const __m128i *)v272);
      n[1] += 16LL;
      Contents = RBX::SharedString::getContents(v255);
      v81 = Contents;
      v82 = *(unsigned __int8 *)Contents;
      if ( (v82 & 1) != 0 )
        v83 = *((_QWORD *)Contents + 1);
      else
        v83 = v82 >> 1;
      v84 = n[1];
      if ( n[1] + 4 > v251 )
      {
        v85 = 16;
        do
        {
          v86 = v85;
          v85 *= 2;
        }
        while ( v86 < n[1] + 4 );
        v87 = operator new[](v86);
        v88 = (void *)n[0];
        memcpy(v87, (const void *)n[0], v84);
        n[0] = (size_t)v87;
        v251 = v86;
        if ( v88 )
        {
          operator delete[](v88);
          v84 = n[1];
        }
      }
      *(_DWORD *)(n[0] + v84) = v83;
      v89 = n[1];
      v90 = n[1] + 4;
      n[1] += 4LL;
      if ( (*(_BYTE *)v81 & 1) != 0 )
        v91 = (const void *)*((_QWORD *)v81 + 2);
      else
        v91 = (char *)v81 + 1;
      v92 = (unsigned int)v83;
      v93 = (unsigned int)v83 + v89 + 4;
      if ( v93 <= v251 )
      {
        v98 = v255;
      }
      else
      {
        v94 = 16;
        do
        {
          v95 = v94;
          v94 *= 2;
        }
        while ( v95 < v93 );
        v96 = operator new[](v95);
        v97 = (void *)n[0];
        memcpy(v96, (const void *)n[0], v90);
        n[0] = (size_t)v96;
        v251 = v95;
        v98 = v255;
        if ( v97 )
        {
          operator delete[](v97);
          v90 = n[1];
        }
      }
      memcpy((void *)(n[0] + v90), v91, v92);
      n[1] += v92;
    }
    RBX::writeChunk<std::ostream>(v257, (const RBX::MemoryOutputStream *)n, "SSTR", v256);
    v99 = v254[0];
    if ( v254[0] )
    {
      v100 = v254[1];
      if ( v254[1] == v254[0] )
      {
        v101 = v254[0];
      }
      else
      {
        do
        {
          --v100;
          boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v100->flyweight.h);
        }
        while ( v99 != v100 );
        v101 = v254[0];
      }
      v254[1] = v99;
      operator delete(v101);
    }
    if ( (v252[0] & 1) != 0 )
      operator delete(v253);
    if ( n[0] )
      operator delete[]((void *)n[0]);
  }
  begin_node = (RBX::SharedString *)v258.__begin_node_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v258.__begin_node_ != &v258.__pair1_ )
  {
    v103 = 0;
    do
    {
      v104 = begin_node[4].flyweight.h.h;
      v105 = *((_QWORD *)v104 + 1);
      *(_OWORD *)n = 0;
      v251 = 0;
      std::string::basic_string(v252, v105);
      v106 = n[1];
      v255 = begin_node;
      if ( n[1] + 4 > v251 )
      {
        v107 = 16;
        do
        {
          v108 = v107;
          v107 *= 2;
        }
        while ( v108 < n[1] + 4 );
        v109 = operator new[](v108);
        v110 = (void *)n[0];
        memcpy(v109, (const void *)n[0], v106);
        n[0] = (size_t)v109;
        v251 = v108;
        if ( v110 )
        {
          operator delete[](v110);
          v106 = n[1];
        }
      }
      *(_DWORD *)(n[0] + v106) = (_DWORD)v103;
      v111 = n[1];
      v112 = n[1] + 4;
      n[1] += 4LL;
      v113 = (unsigned __int8 *)*((_QWORD *)v104 + 1);
      v114 = *v113;
      if ( (v114 & 1) != 0 )
        v115 = *((_QWORD *)v113 + 1);
      else
        v115 = v114 >> 1;
      v116 = v111 + 8;
      k = v103;
      if ( v116 > v251 )
      {
        v117 = v113;
        v118 = 16;
        do
        {
          v119 = v118;
          v118 *= 2;
        }
        while ( v119 < v116 );
        v120 = operator new[](v119);
        v121 = (void *)n[0];
        memcpy(v120, (const void *)n[0], v112);
        n[0] = (size_t)v120;
        v251 = v119;
        v113 = v117;
        if ( v121 )
        {
          operator delete[](v121);
          v112 = n[1];
        }
      }
      *(_DWORD *)(n[0] + v112) = v115;
      v122 = n[1];
      v123 = n[1] + 4;
      n[1] += 4LL;
      if ( (*v113 & 1) != 0 )
        v124 = (const void *)*((_QWORD *)v113 + 2);
      else
        v124 = v113 + 1;
      v125 = (unsigned int)v115;
      v126 = (unsigned int)v115 + v122 + 4;
      if ( v126 > v251 )
      {
        v127 = v124;
        v128 = 16;
        do
        {
          v129 = v128;
          v128 *= 2;
        }
        while ( v129 < v126 );
        v130 = operator new[](v129);
        v131 = (void *)n[0];
        memcpy(v130, (const void *)n[0], v123);
        n[0] = (size_t)v130;
        v251 = v129;
        v124 = v127;
        if ( v131 )
        {
          operator delete[](v131);
          v123 = n[1];
        }
      }
      memcpy((void *)(n[0] + v123), v124, v125);
      n[1] += v125;
      memset(v254, 0, 24);
      v132 = v255;
      std::vector<int>::reserve((std::vector<int> *)v254, (v255[6].flyweight.h.h - v255[5].flyweight.h.h) >> 3);
      v133 = (const void **)v132[5].flyweight.h.h;
      v134 = v132[6].flyweight.h.h;
      if ( v134 == (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)v133 )
      {
        v135 = 0;
      }
      else
      {
        v136 = 0;
        do
        {
          left = idMap.__tree_.__pair1_.__value_.__left_;
          v138 = -1;
          if ( idMap.__tree_.__pair1_.__value_.__left_ )
          {
            v139 = (std::__tree_node_base<void *> *)v133[v136];
            p_pair1 = &idMap.__tree_.__pair1_;
            do
            {
              if ( left[1].__left_ >= v139 )
                p_pair1 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)left;
              left = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*((_QWORD *)&left->__left_
                                                                                     + (left[1].__left_ < v139));
            }
            while ( left );
            if ( p_pair1 != &idMap.__tree_.__pair1_ && p_pair1[4].__value_.__left_ <= v139 )
              v138 = (int)p_pair1[5].__value_.__left_;
          }
          LODWORD(v272[0].h) = v138;
          v141 = v254[1];
          if ( v254[1] >= v254[2] )
          {
            std::vector<int>::__push_back_slow_path<int>((std::vector<int> *)v254, (int *)v272);
            v133 = (const void **)v255[5].flyweight.h.h;
            v134 = v255[6].flyweight.h.h;
          }
          else
          {
            LODWORD(v254[1]->flyweight.h.h) = v138;
            v254[1] = (RBX::SharedString *)((char *)&v141->flyweight.h.h + 4);
          }
          ++v136;
        }
        while ( v136 < (v134
                      - (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)v133) >> 3 );
        if ( v134 == (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)v133 )
        {
          v135 = 0;
          v132 = v255;
        }
        else
        {
          if ( *v133 )
            v142 = __dynamic_cast(
                     *v133,
                     (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                     (const struct __class_type_info *)&`typeinfo for'RBX::Service,
                     -2);
          else
            v142 = 0;
          v132 = v255;
          v135 = v142 != 0;
        }
      }
      v143 = n[1];
      if ( n[1] + 1 > v251 )
      {
        v144 = 16;
        do
        {
          v145 = v144;
          v144 *= 2;
        }
        while ( v145 < n[1] + 1 );
        v146 = operator new[](v145);
        v147 = (void *)n[0];
        memcpy(v146, (const void *)n[0], v143);
        n[0] = (size_t)v146;
        v251 = v145;
        v132 = v255;
        if ( v147 )
        {
          operator delete[](v147);
          v143 = n[1];
        }
      }
      *(_BYTE *)(n[0] + v143) = v135;
      v148 = n[1];
      v149 = n[1] + 1;
      v150 = (char *)v254[1] - (char *)v254[0];
      ++n[1];
      v151 = v148 + 5;
      if ( v151 > v251 )
      {
        v152 = 16;
        do
        {
          v153 = v152;
          v152 *= 2;
        }
        while ( v153 < v151 );
        v154 = operator new[](v153);
        v155 = (void *)n[0];
        memcpy(v154, (const void *)n[0], v149);
        n[0] = (size_t)v154;
        v251 = v153;
        v132 = v255;
        if ( v155 )
        {
          operator delete[](v155);
          v149 = n[1];
        }
      }
      *(_DWORD *)(n[0] + v149) = v150 >> 2;
      n[1] += 4LL;
      RBX::writeIdVector((RBX::MemoryOutputStream *)n, (const std::vector<int> *)v254);
      if ( v135 )
      {
        v156 = v132[5].flyweight.h.h;
        if ( v132[6].flyweight.h.h != v156 )
        {
          v157 = n[1];
          v158 = 0;
          do
          {
            v159 = *(_QWORD *)(*((_QWORD *)v156 + v158) + 88LL) == v262;
            if ( v157 + 1 > v251 )
            {
              v160 = 16;
              do
              {
                v161 = v160;
                v160 *= 2;
              }
              while ( v161 < v157 + 1 );
              v162 = operator new[](v161);
              v163 = (void *)n[0];
              memcpy(v162, (const void *)n[0], v157);
              n[0] = (size_t)v162;
              v251 = v161;
              v132 = v255;
              if ( v163 )
              {
                operator delete[](v163);
                v157 = n[1];
              }
            }
            *(_BYTE *)(n[0] + v157) = v159;
            v157 = ++n[1];
            ++v158;
            v156 = v132[5].flyweight.h.h;
          }
          while ( v158 < (v132[6].flyweight.h.h - v156) >> 3 );
        }
      }
      RBX::writeChunk<std::ostream>(v257, (const RBX::MemoryOutputStream *)n, "INST", v256);
      v164 = (int)k;
      if ( v254[0] )
      {
        v254[1] = v254[0];
        operator delete(v254[0]);
      }
      if ( (v252[0] & 1) != 0 )
        operator delete(v253);
      if ( n[0] )
        operator delete[]((void *)n[0]);
      v165 = (std::__tree<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,std::__map_value_compare<const RBX::Reflection::ClassDescriptor *,std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> > > > *)v132[1].flyweight.h.h;
      if ( v165 )
      {
        do
        {
          v166 = v165;
          v165 = (std::__tree<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,std::__map_value_compare<const RBX::Reflection::ClassDescriptor *,std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> > > > *)v165->__begin_node_;
        }
        while ( v165 );
      }
      else
      {
        v166 = (std::__tree<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,std::__map_value_compare<const RBX::Reflection::ClassDescriptor *,std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> > > > *)v132[2].flyweight.h.h;
        if ( (RBX::SharedString *)v166->__begin_node_ != v132 )
        {
          v167 = (__int64)&v132[2];
          do
          {
            v166 = *(std::__tree<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,std::__map_value_compare<const RBX::Reflection::ClassDescriptor *,std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> > > > **)(*(_QWORD *)v167 + 16LL);
            v168 = v166->__begin_node_ == *(std::__tree<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,std::__map_value_compare<const RBX::Reflection::ClassDescriptor *,std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> > > >::__iter_pointer *)v167;
            v167 = *(_QWORD *)v167 + 16LL;
          }
          while ( !v168 );
        }
      }
      v103 = (RBX::SharedString *)(unsigned int)(v164 + 1);
      begin_node = (RBX::SharedString *)v166;
    }
    while ( v166 != (std::__tree<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,std::__map_value_compare<const RBX::Reflection::ClassDescriptor *,std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> > > > *)&v258.__pair1_ );
    v169 = v258.__begin_node_;
    if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v258.__begin_node_ != &v258.__pair1_ )
    {
      v262 = 0;
      do
      {
        p_left = &v169->__left_;
        v170 = (RBX::SharedString *)v169[4].__left_;
        memset(v254, 0, 24);
        v171 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> **)v170[5].flyweight.h.h;
        k = v170;
        v172 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> **)v170[6].flyweight.h.h;
        if ( v171 == v172 )
        {
          v175 = 0;
          v174 = 0;
        }
        else
        {
          do
          {
            if ( !(*(unsigned __int8 (__fastcall **)(const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *))(*(_QWORD *)*v171 + 24LL))(*v171) )
            {
              v173 = *v171;
              if ( (*((_BYTE *)*v171 + 60) & 0x10) != 0 )
              {
                n[0] = (size_t)*v171;
                if ( v254[1] >= v254[2] )
                {
                  std::vector<RBX::Reflection::PropertyDescriptor const*>::__push_back_slow_path<RBX::Reflection::PropertyDescriptor const*>(
                    (std::vector<const RBX::Reflection::PropertyDescriptor *> *)v254,
                    (const RBX::Reflection::PropertyDescriptor **)n);
                }
                else
                {
                  v254[1]->flyweight.h.h = v173;
                  ++v254[1];
                }
              }
            }
            ++v171;
          }
          while ( v172 != v171 );
          v174 = (const RBX::Reflection::PropertyDescriptor **)v254[0];
          v175 = (const RBX::Reflection::PropertyDescriptor **)v254[1];
        }
        std::__sort<RBX::DescriptorNameComparator &,RBX::Reflection::PropertyDescriptor const**>(
          v174,
          v175,
          (RBX::DescriptorNameComparator *)n);
        v176 = v254[0];
        if ( v254[1] != v254[0] )
        {
          v271 = (std::vector<const RBX::Instance *> *)(p_left + 5);
          v177 = 0;
          do
          {
            std::operator+<char>((__int64)__x, (unsigned __int8 *)k[1].flyweight.h.h, "-");
            v178 = (unsigned __int8 *)*((_QWORD *)v254[0][(_QWORD)v177].flyweight.h.h + 1);
            v179 = *v178;
            if ( (v179 & 1) != 0 )
            {
              v180 = *((_QWORD *)v178 + 1);
              v181 = (unsigned __int8 *)*((_QWORD *)v178 + 2);
            }
            else
            {
              v181 = v178 + 1;
              v180 = v179 >> 1;
            }
            v182 = std::string::append(__x, v181, v180);
            v273 = *(void **)(v182 + 16);
            *(__m128i *)&v272[0].h = _mm_loadu_si128((const __m128i *)v182);
            *(_OWORD *)v182 = 0;
            *(_QWORD *)(v182 + 16) = 0;
            *(_OWORD *)n = 0;
            v251 = 0;
            std::string::basic_string(v252, v272);
            if ( ((__int64)v272[0].h & 1) != 0 )
              operator delete(v273);
            if ( (__x[0] & 1) != 0 )
              operator delete(v270);
            v183 = n[1];
            if ( n[1] + 4 > v251 )
            {
              v184 = 16;
              do
              {
                v185 = v184;
                v184 *= 2;
              }
              while ( v185 < n[1] + 4 );
              v186 = operator new[](v185);
              v187 = (void *)n[0];
              memcpy(v186, (const void *)n[0], v183);
              n[0] = (size_t)v186;
              v251 = v185;
              if ( v187 )
              {
                operator delete[](v187);
                v183 = n[1];
              }
            }
            *(_DWORD *)(n[0] + v183) = v262;
            v188 = n[1];
            v189 = n[1] + 4;
            n[1] += 4LL;
            v190 = (unsigned __int8 *)*((_QWORD *)v254[0][(_QWORD)v177].flyweight.h.h + 1);
            v191 = *v190;
            if ( (v191 & 1) != 0 )
              v192 = *((_QWORD *)v190 + 1);
            else
              v192 = v191 >> 1;
            v193 = v188 + 8;
            v255 = v177;
            if ( v193 > v251 )
            {
              v194 = 16;
              do
              {
                v195 = v194;
                v194 *= 2;
              }
              while ( v195 < v193 );
              v196 = operator new[](v195);
              v197 = (void *)n[0];
              memcpy(v196, (const void *)n[0], v189);
              n[0] = (size_t)v196;
              v251 = v195;
              if ( v197 )
              {
                operator delete[](v197);
                v189 = n[1];
              }
            }
            *(_DWORD *)(n[0] + v189) = v192;
            v198 = n[1];
            v199 = n[1] + 4;
            n[1] += 4LL;
            if ( (*v190 & 1) != 0 )
              v200 = (const void *)*((_QWORD *)v190 + 2);
            else
              v200 = v190 + 1;
            v201 = (unsigned int)v192;
            v202 = (unsigned int)v192 + v198 + 4;
            if ( v202 > v251 )
            {
              v203 = 16;
              do
              {
                v204 = v203;
                v203 *= 2;
              }
              while ( v204 < v202 );
              v205 = operator new[](v204);
              v206 = (void *)n[0];
              memcpy(v205, (const void *)n[0], v199);
              n[0] = (size_t)v205;
              v251 = v204;
              if ( v206 )
              {
                operator delete[](v206);
                v199 = n[1];
              }
            }
            memcpy((void *)(n[0] + v199), v200, v201);
            n[1] += v201;
            v207 = v255;
            RBX::writePropertyValues(
              (RBX::MemoryOutputStream *)n,
              (const RBX::Reflection::PropertyDescriptor *)v254[0][(_QWORD)v255].flyweight.h.h,
              v271,
              &idMap,
              &__parent,
              v256);
            RBX::writeChunk<std::ostream>(v257, (const RBX::MemoryOutputStream *)n, "PROP", v256);
            if ( (v252[0] & 1) != 0 )
              operator delete(v253);
            if ( n[0] )
              operator delete[]((void *)n[0]);
            v177 = (RBX::SharedString *)((char *)&v207->flyweight.h.h + 1);
            v176 = v254[0];
          }
          while ( (unsigned __int64)v177 < v254[1] - v254[0] );
        }
        if ( v176 )
        {
          v254[1] = v176;
          operator delete(v176);
        }
        v208 = (std::__tree<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,std::__map_value_compare<const RBX::Reflection::ClassDescriptor *,std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> > > > *)p_left[1];
        if ( v208 )
        {
          do
          {
            v209 = v208;
            v208 = (std::__tree<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,std::__map_value_compare<const RBX::Reflection::ClassDescriptor *,std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> > > > *)v208->__begin_node_;
          }
          while ( v208 );
        }
        else
        {
          v209 = (std::__tree<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,std::__map_value_compare<const RBX::Reflection::ClassDescriptor *,std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> > > > *)p_left[2];
          if ( v209->__begin_node_ != (std::__tree<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,std::__map_value_compare<const RBX::Reflection::ClassDescriptor *,std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> > > >::__iter_pointer)p_left )
          {
            v210 = (__int64)(p_left + 2);
            do
            {
              v209 = *(std::__tree<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,std::__map_value_compare<const RBX::Reflection::ClassDescriptor *,std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> > > > **)(*(_QWORD *)v210 + 16LL);
              v168 = v209->__begin_node_ == *(std::__tree<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,std::__map_value_compare<const RBX::Reflection::ClassDescriptor *,std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> > > >::__iter_pointer *)v210;
              v210 = *(_QWORD *)v210 + 16LL;
            }
            while ( !v168 );
          }
        }
        v262 = (unsigned int)(v262 + 1);
        v169 = (std::__tree<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,std::__map_value_compare<const RBX::Reflection::ClassDescriptor *,std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> > > >::__iter_pointer)v209;
      }
      while ( v209 != (std::__tree<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,std::__map_value_compare<const RBX::Reflection::ClassDescriptor *,std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> > > > *)&v258.__pair1_ );
    }
  }
  BYTE1(v254[2]) = 0;
  WORD1(v254[2]) = 0;
  HIDWORD(v254[2]) = 0;
  LOBYTE(v254[0]) = 30;
  strcpy((char *)v254 + 1, "Instance-Parent");
  *(_OWORD *)n = 0;
  v251 = 0;
  std::string::basic_string(v252, v254);
  if ( ((__int64)v254[0] & 1) != 0 )
    operator delete(v254[2]);
  memset(v254, 0, 24);
  *(_OWORD *)&v272[0].h = 0;
  v273 = 0;
  std::vector<int>::reserve((std::vector<int> *)v254, ((char *)v259[1] - (char *)v259[0]) >> 3);
  std::vector<int>::reserve((std::vector<int> *)v272, ((char *)v259[1] - (char *)v259[0]) >> 3);
  v211 = v259[0];
  if ( v259[1] != v259[0] )
  {
    v212 = 0;
    do
    {
      v213 = idMap.__tree_.__pair1_.__value_.__left_;
      v214 = -1;
      if ( idMap.__tree_.__pair1_.__value_.__left_ )
      {
        v215 = (std::__tree_node_base<void *> *)v211[v212];
        v216 = &idMap.__tree_.__pair1_;
        v217 = idMap.__tree_.__pair1_.__value_.__left_;
        do
        {
          if ( v217[1].__left_ >= v215 )
            v216 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v217;
          v217 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*((_QWORD *)&v217->__left_
                                                                                 + (v217[1].__left_ < v215));
        }
        while ( v217 );
        if ( v216 != &idMap.__tree_.__pair1_ && v216[4].__value_.__left_ <= v215 )
          v214 = (int)v216[5].__value_.__left_;
      }
      __x[0] = v214;
      v218 = v254[1];
      if ( v254[1] >= v254[2] )
      {
        std::vector<int>::__push_back_slow_path<int>((std::vector<int> *)v254, __x);
        v211 = v259[0];
        v213 = idMap.__tree_.__pair1_.__value_.__left_;
      }
      else
      {
        LODWORD(v254[1]->flyweight.h.h) = v214;
        v254[1] = (RBX::SharedString *)((char *)&v218->flyweight.h.h + 4);
      }
      v219 = -1;
      if ( v213 )
      {
        v220 = *(std::__tree_node_base<void *> **)(v211[v212] + 88LL);
        v221 = &idMap.__tree_.__pair1_;
        do
        {
          if ( v213[1].__left_ >= v220 )
            v221 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v213;
          v213 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*((_QWORD *)&v213->__left_
                                                                                 + (v213[1].__left_ < v220));
        }
        while ( v213 );
        if ( v221 != &idMap.__tree_.__pair1_ && v221[4].__value_.__left_ <= v220 )
          v219 = (int)v221[5].__value_.__left_;
      }
      __x[0] = v219;
      v222 = v272[1].h;
      if ( v272[1].h >= v273 )
      {
        std::vector<int>::__push_back_slow_path<int>((std::vector<int> *)v272, __x);
        v211 = v259[0];
      }
      else
      {
        *(_DWORD *)v272[1].h = v219;
        v272[1].h = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)((char *)v222 + 4);
      }
      ++v212;
    }
    while ( v212 < ((char *)v259[1] - (char *)v211) >> 3 );
  }
  v223 = n[1];
  if ( n[1] + 1 > v251 )
  {
    v224 = 16;
    do
    {
      v225 = v224;
      v224 *= 2;
    }
    while ( v225 < n[1] + 1 );
    v226 = operator new[](v225);
    v227 = (void *)n[0];
    memcpy(v226, (const void *)n[0], v223);
    n[0] = (size_t)v226;
    v251 = v225;
    if ( v227 )
    {
      operator delete[](v227);
      v223 = n[1];
    }
  }
  *(_BYTE *)(n[0] + v223) = 0;
  v228 = n[1];
  v229 = n[1] + 1;
  v230 = (char *)v259[1] - (char *)v259[0];
  ++n[1];
  v231 = v228 + 5;
  if ( v231 > v251 )
  {
    v232 = 16;
    do
    {
      v233 = v232;
      v232 *= 2;
    }
    while ( v233 < v231 );
    v234 = operator new[](v233);
    v235 = (void *)n[0];
    memcpy(v234, (const void *)n[0], v229);
    n[0] = (size_t)v234;
    v251 = v233;
    if ( v235 )
    {
      operator delete[](v235);
      v229 = n[1];
    }
  }
  *(_DWORD *)(n[0] + v229) = v230 >> 3;
  n[1] += 4LL;
  RBX::writeIdVector((RBX::MemoryOutputStream *)n, (const std::vector<int> *)v254);
  RBX::writeIdVector((RBX::MemoryOutputStream *)n, (const std::vector<int> *)v272);
  RBX::writeChunk<std::ostream>(v257, (const RBX::MemoryOutputStream *)n, "PRNT", v256);
  if ( v272[0].h )
  {
    v272[1] = v272[0];
    operator delete(v272[0].h);
  }
  if ( v254[0] )
  {
    v254[1] = v254[0];
    operator delete(v254[0]);
  }
  if ( (v252[0] & 1) != 0 )
    operator delete(v253);
  if ( n[0] )
    operator delete[]((void *)n[0]);
  if ( stru_2AB0510.value
    && (v256 & 0x20) != 0
    && signingInfo
    && *((_QWORD *)signingInfo + 2) != *((_QWORD *)signingInfo + 3) )
  {
    HIDWORD(v254[1]) = 0;
    v254[2] = 0;
    LOBYTE(v254[0]) = 20;
    strcpy((char *)v254 + 1, "Signatures");
    *(_OWORD *)n = 0;
    v251 = 0;
    std::string::basic_string(v252, v254);
    if ( ((__int64)v254[0] & 1) != 0 )
      operator delete(v254[2]);
    v236 = v257;
    v237 = *(_QWORD *)(*(_QWORD *)v257 - 24LL);
    v238 = -1;
    if ( (*((_BYTE *)v257 + v237 + 32) & 5) == 0 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(**(_QWORD **)((char *)v257 + v237 + 40) + 32LL))(
        *(_QWORD *)((char *)v257 + v237 + 40),
        0,
        1,
        16);
      v236 = v257;
    }
    *(_QWORD *)signingInfo = v238 + 16;
    RBX::writeSigningInfo((RBX::MemoryOutputStream *)n, signingInfo);
    RBX::writeChunk<std::ostream>(v236, (const RBX::MemoryOutputStream *)n, "SIGN", 2u);
    v239 = *(_QWORD *)(*(_QWORD *)v236 - 24LL);
    v240 = -1;
    if ( (*((_BYTE *)v236 + v239 + 32) & 5) == 0 )
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(**(_QWORD **)((char *)v236 + v239 + 40) + 32LL))(
        *(_QWORD *)((char *)v236 + v239 + 40),
        0,
        1,
        16);
    *((_QWORD *)signingInfo + 1) = v240;
    if ( (v252[0] & 1) != 0 )
      operator delete(v253);
    if ( n[0] )
      operator delete[]((void *)n[0]);
  }
  memset(v254, 0, 24);
  LOBYTE(v254[0]) = 6;
  *(_DWORD *)((char *)v254 + 1) = (_DWORD)&unk_646E45;
  *(_OWORD *)n = 0;
  v251 = 0;
  std::string::basic_string(v252, v254);
  if ( ((__int64)v254[0] & 1) != 0 )
    operator delete(v254[2]);
  v241 = n[1];
  if ( n[1] + 9 > v251 )
  {
    v242 = 16;
    do
    {
      v243 = v242;
      v242 *= 2;
    }
    while ( v243 < n[1] + 9 );
    v244 = operator new[](v243);
    v245 = (void *)n[0];
    memcpy(v244, (const void *)n[0], v241);
    n[0] = (size_t)v244;
    v251 = v243;
    if ( v245 )
    {
      operator delete[](v245);
      v241 = n[1];
    }
  }
  v246 = n[0];
  *(_QWORD *)(n[0] + v241) = 0x786F6C626F722F3CLL;
  *(_BYTE *)(v246 + v241 + 8) = 62;
  n[1] += 9LL;
  RBX::writeChunk<std::ostream>(v257, (const RBX::MemoryOutputStream *)n, "END", 2u);
  if ( (v252[0] & 1) != 0 )
    operator delete(v253);
  if ( n[0] )
    operator delete[]((void *)n[0]);
  buckets = __parent.table_.buckets_;
  if ( __parent.table_.buckets_ )
  {
    if ( __parent.table_.size_ )
    {
      bucket_count = __parent.table_.bucket_count_;
      v249 = (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)__parent.table_.buckets_[__parent.table_.bucket_count_].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)v249->h;
        boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(v249 + 2);
        operator delete(v249);
        --__parent.table_.size_;
        v249 = (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)buckets[bucket_count].next_;
      }
      while ( v249 );
      buckets = __parent.table_.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&__parent.table_.max_load_ = 0;
  }
  std::__tree<std::__value_type<RBX::Reflection::ClassDescriptor const*,std::vector<RBX::Instance const*>>,std::__map_value_compare<RBX::Reflection::ClassDescriptor const*,std::__value_type<RBX::Reflection::ClassDescriptor const*,std::vector<RBX::Instance const*>>,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<RBX::Reflection::ClassDescriptor const*,std::vector<RBX::Instance const*>>>>::destroy(
    &v258,
    (std::__tree<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,std::__map_value_compare<const RBX::Reflection::ClassDescriptor *,std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> > > >::__node_pointer)v258.__pair1_.__value_.__left_);
  std::__tree<std::__value_type<RBX::Instance const*,int>,std::__map_value_compare<RBX::Instance const*,std::__value_type<RBX::Instance const*,int>,std::less<RBX::Instance const*>,true>,std::allocator<std::__value_type<RBX::Instance const*,int>>>::destroy(
    &idMap.__tree_,
    (std::__tree<std::__value_type<const RBX::Instance *,int>,std::__map_value_compare<const RBX::Instance *,std::__value_type<const RBX::Instance *,int>,std::less<const RBX::Instance *>,true>,std::allocator<std::__value_type<const RBX::Instance *,int> > >::__node_pointer)idMap.__tree_.__pair1_.__value_.__left_);
  if ( v259[0] )
  {
    v259[1] = v259[0];
    operator delete(v259[0]);
  }
  if ( v264[0] )
  {
    v264[1] = v264[0];
    operator delete(v264[0]);
  }
}


// Address: 0x1e74a90 | Name: _ZN3RBX16SerializerBinary9serializeERNSt3__113basic_ostreamIcNS1_11char_traitsIcEEEERKNS1_6vectorIN5boost10shared_ptrINS_8InstanceEEENS1_9allocatorISB_EEEEjPNS0_11SigningInfoE
void __fastcall RBX::SerializerBinary::serialize(
        std::ostream *out,
        const RBX::Instances *instances,
        unsigned int flags,
        RBX::SerializerBinary::SigningInfo *signingInfo)
{
  RBX::serializeImpl<std::ostream>((std::ostream *)out, 0, instances, 0, flags, 0, signingInfo);
}


// Address: 0x1e74ab0 | Name: _ZN3RBX16SerializerBinary9serializeERNSt3__113basic_ostreamIcNS1_11char_traitsIcEEEERKNS1_6vectorIN5boost10shared_ptrINS_8InstanceEEENS1_9allocatorISB_EEEERNS_10Serializer8MetadataEjPKNS_12DenseHashSetIPKSA_NS8_4hashISM_EENS1_8equal_toISM_EEEEPNS0_11SigningInfoE
void __fastcall RBX::SerializerBinary::serialize(
        std::ostream *out,
        const RBX::Instances *instances,
        RBX::Serializer::Metadata *metadata,
        unsigned int flags,
        const RBX::DenseHashSet<const RBX::Instance *,boost::hash<const RBX::Instance *>,std::equal_to<const RBX::Instance *> > *blacklist,
        RBX::SerializerBinary::SigningInfo *signingInfo)
{
  RBX::serializeImpl<std::ostream>(
    (std::ostream *)out,
    0,
    instances,
    (RBX::SharedString *)metadata,
    flags,
    blacklist,
    signingInfo);
}


// Address: 0x1e74ad0 | Name: _ZN3RBX16SerializerBinary9serializeERNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEPKNS_8InstanceEjPNS0_11SigningInfoE
void __fastcall RBX::SerializerBinary::serialize(
        std::string *out,
        const RBX::Instance *root,
        unsigned int flags,
        RBX::SerializerBinary::SigningInfo *signingInfo)
{
  __int128 *px; // rdi
  _QWORD *v6; // rax
  unsigned __int64 v7; // r13
  std::__tree<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,std::__map_value_compare<const RBX::Reflection::ClassDescriptor *,std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> > > >::__node_base_pointer *v8; // rbp
  RBX::Reflection::ClassDescriptor **v9; // rbx
  RBX::Reflection::ClassDescriptor *v10; // rax
  std::__tree_node_base<void *> *v11; // rsi
  RBX::Reflection::ClassDescriptor *v12; // rax
  size_t v13; // rbx
  __int64 v14; // rcx
  size_t v15; // rbp
  void *v16; // r15
  void *v17; // r14
  size_t v18; // rax
  size_t v19; // rbx
  int size; // r12d
  size_t v21; // rax
  __int64 v22; // rcx
  size_t v23; // rbp
  void *v24; // r15
  void *v25; // r14
  boost::unordered::detail::ptr_bucket::link_pointer i; // rbp
  __int64 next_low; // rax
  RBX::SharedString *v28; // rcx
  volatile signed __int32 *next; // rdx
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *h; // rsi
  RBX::SharedString *v31; // rbx
  size_t v32; // r12
  __int64 v33; // rcx
  size_t v34; // rbp
  void *v35; // rbx
  void *v36; // r14
  const std::string *Contents; // rax
  const std::string *v38; // r14
  unsigned __int64 v39; // r15
  unsigned __int64 v40; // r15
  size_t v41; // r13
  __int64 v42; // rcx
  size_t v43; // rbx
  void *v44; // rbp
  void *v45; // r12
  size_t v46; // rax
  size_t v47; // rbp
  const void *v48; // r14
  size_t v49; // r12
  unsigned __int64 v50; // rax
  __int64 v51; // rcx
  size_t v52; // rbx
  void *v53; // r15
  void *v54; // r13
  RBX::SharedString *v55; // rbx
  RBX::SharedString *v56; // rbp
  RBX::SharedString *v57; // rbx
  RBX::SharedString *v58; // rdi
  RBX::SharedString *begin_node; // rdx
  RBX::SharedString *v60; // rbx
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v61; // r14
  __int64 v62; // rsi
  size_t v63; // r12
  RBX::SharedString *v64; // r13
  __int64 v65; // rcx
  size_t v66; // rbp
  void *v67; // rbx
  void *v68; // r15
  size_t v69; // rax
  size_t v70; // r15
  unsigned __int8 *v71; // r13
  unsigned __int64 v72; // r12
  unsigned __int64 v73; // r12
  size_t v74; // rax
  __int64 v75; // rcx
  size_t v76; // rbx
  void *v77; // rbp
  void *v78; // r14
  size_t v79; // rax
  size_t v80; // rbp
  const void *v81; // r13
  RBX::SharedString *v82; // rbx
  size_t v83; // r15
  unsigned __int64 v84; // rax
  __int64 v85; // rcx
  size_t v86; // rbx
  void *v87; // r14
  void *v88; // r12
  const void **v89; // rcx
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v90; // r8
  unsigned __int64 v91; // rbx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rdi
  int v93; // eax
  std::__tree_node_base<void *> *v94; // rbp
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // rdx
  RBX::SharedString *v96; // rdx
  void *v97; // rax
  bool v98; // r13
  size_t v99; // r14
  __int64 v100; // rcx
  size_t v101; // rbp
  void *v102; // rbx
  void *v103; // r15
  size_t v104; // rax
  size_t v105; // r14
  unsigned __int64 v106; // r12
  size_t v107; // rax
  __int64 v108; // rcx
  size_t v109; // rbp
  void *v110; // rbx
  void *v111; // r15
  RBX::SharedString *v112; // rbp
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v113; // rax
  size_t v114; // rbx
  unsigned __int64 v115; // r12
  bool v116; // r13
  __int64 v117; // rcx
  size_t v118; // rbp
  void *v119; // r14
  void *v120; // r15
  int v121; // ebx
  std::__tree<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,std::__map_value_compare<const RBX::Reflection::ClassDescriptor *,std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> > > > *v122; // rcx
  std::__tree<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,std::__map_value_compare<const RBX::Reflection::ClassDescriptor *,std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> > > > *v123; // rax
  __int64 v124; // rbp
  bool v125; // zf
  std::__tree<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,std::__map_value_compare<const RBX::Reflection::ClassDescriptor *,std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> > > >::__iter_pointer v126; // rdx
  RBX::SharedString *v127; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> **v128; // rbx
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> **v129; // rbp
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v130; // rax
  const RBX::Reflection::PropertyDescriptor **v131; // rdi
  const RBX::Reflection::PropertyDescriptor **v132; // rsi
  RBX::SharedString *v133; // rdi
  RBX::SharedString *v134; // r12
  unsigned __int8 *v135; // rsi
  unsigned __int64 v136; // rdx
  unsigned __int64 v137; // rdx
  unsigned __int8 *v138; // rsi
  __int64 v139; // rax
  size_t v140; // r15
  __int64 v141; // rcx
  size_t v142; // rbp
  void *v143; // rbx
  void *v144; // r14
  size_t v145; // rax
  size_t v146; // r15
  unsigned __int8 *v147; // r14
  unsigned __int64 v148; // r13
  unsigned __int64 v149; // r13
  size_t v150; // rax
  __int64 v151; // rcx
  size_t v152; // rbx
  void *v153; // rbp
  void *v154; // r12
  size_t v155; // rax
  size_t v156; // rbx
  const void *v157; // r14
  size_t v158; // r15
  unsigned __int64 v159; // rax
  __int64 v160; // rcx
  size_t v161; // rbp
  void *v162; // r13
  void *v163; // r12
  RBX::SharedString *v164; // r12
  std::__tree<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,std::__map_value_compare<const RBX::Reflection::ClassDescriptor *,std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> > > > *v165; // rax
  std::__tree<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,std::__map_value_compare<const RBX::Reflection::ClassDescriptor *,std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> > > > *v166; // rcx
  __int64 v167; // rsi
  _QWORD *v168; // r8
  unsigned __int64 v169; // rbx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v170; // rbp
  int v171; // edx
  std::__tree_node_base<void *> *v172; // rdi
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v173; // rsi
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v174; // rax
  RBX::SharedString *v175; // rax
  char *v176; // rsi
  int v177; // edx
  std::__tree_node_base<void *> *v178; // rdi
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v179; // rsi
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v180; // rax
  size_t v181; // rbx
  __int64 v182; // rcx
  size_t v183; // rbp
  void *v184; // r15
  void *v185; // r14
  size_t v186; // rax
  size_t v187; // r12
  unsigned __int64 v188; // rbx
  size_t v189; // rax
  __int64 v190; // rcx
  size_t v191; // rbp
  void *v192; // r15
  void *v193; // r14
  unsigned __int64 v194; // rax
  unsigned __int64 v195; // rax
  RBX::SerializerBinary::SigningInfo *v196; // rsi
  unsigned __int64 v197; // rax
  unsigned __int64 v198; // rax
  size_t v199; // rbx
  __int64 v200; // rcx
  size_t v201; // rbp
  void *v202; // r15
  void *v203; // r14
  size_t v204; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::SharedString,unsigned int> >,RBX::SharedString,unsigned int,boost::hash<RBX::SharedString>,std::equal_to<RBX::SharedString> > >::bucket_pointer buckets; // r14
  size_t bucket_count; // rbx
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *v207; // rbp
  size_t n[2]; // [rsp+0h] [rbp-1E8h] BYREF
  size_t v209; // [rsp+10h] [rbp-1D8h]
  _BYTE v210[16]; // [rsp+18h] [rbp-1D0h] BYREF
  void *v211; // [rsp+28h] [rbp-1C0h]
  RBX::SharedString *v212[4]; // [rsp+30h] [rbp-1B8h] BYREF
  unsigned int v213; // [rsp+54h] [rbp-194h]
  RBX::SharedString *v214; // [rsp+58h] [rbp-190h]
  RBX::StringWriter v215; // [rsp+60h] [rbp-188h] BYREF
  std::__tree<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,std::__map_value_compare<const RBX::Reflection::ClassDescriptor *,std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> > > > v216; // [rsp+68h] [rbp-180h] BYREF
  void *v217[2]; // [rsp+80h] [rbp-168h] BYREF
  __int64 v218; // [rsp+90h] [rbp-158h]
  RBX::SharedString *j; // [rsp+A0h] [rbp-148h]
  const RBX::Instance *v220; // [rsp+A8h] [rbp-140h]
  std::map<const RBX::Instance *,int> idMap; // [rsp+B0h] [rbp-138h] BYREF
  RBX::SerializerBinary::SigningInfo *v222; // [rsp+C8h] [rbp-120h]
  void *v223[2]; // [rsp+D0h] [rbp-118h] BYREF
  __int64 v224; // [rsp+E0h] [rbp-108h]
  RBX::SharedStringsDictionary __parent; // [rsp+E8h] [rbp-100h] BYREF
  std::string *v226; // [rsp+118h] [rbp-D0h]
  std::__tree<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,std::__map_value_compare<const RBX::Reflection::ClassDescriptor *,std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> > > > *v227; // [rsp+120h] [rbp-C8h]
  _QWORD *p_left; // [rsp+128h] [rbp-C0h]
  int __x[4]; // [rsp+130h] [rbp-B8h] BYREF
  void *v230; // [rsp+140h] [rbp-A8h]
  std::vector<const RBX::Instance *> *v231; // [rsp+148h] [rbp-A0h]
  __int128 v232; // [rsp+150h] [rbp-98h] BYREF
  __int64 v233; // [rsp+160h] [rbp-88h]
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v234[2]; // [rsp+170h] [rbp-78h] BYREF
  void *v235; // [rsp+180h] [rbp-68h]
  RBX::Reflection::ClassDescriptor *__v[2]; // [rsp+190h] [rbp-58h] BYREF
  int value; // [rsp+1A0h] [rbp-48h]
  int v238; // [rsp+1A4h] [rbp-44h]
  __int64 v239; // [rsp+1A8h] [rbp-40h]
  unsigned __int64 v240; // [rsp+1B0h] [rbp-38h]

  v222 = signingInfo;
  v240 = __readfsqword(0x28u);
  v232 = 0;
  v233 = 0;
  v220 = root;
  px = &v232;
  if ( root->children.object.px )
    px = (__int128 *)root->children.object.px;
  v226 = out;
  v215.out = out;
  *(_OWORD *)v223 = 0;
  v224 = 0;
  *(_OWORD *)v217 = 0;
  v218 = 0;
  *(_OWORD *)&idMap.__tree_.__pair1_.__value_.__left_ = 0;
  idMap.__tree_.__begin_node_ = &idMap.__tree_.__pair1_.__value_;
  v213 = flags;
  RBX::serializeGatherGraph(
    px,
    (std::vector<const RBX::Instance *> *)v223,
    (std::vector<const RBX::Instance *> *)v217,
    &idMap,
    flags,
    0);
  *(_OWORD *)&v216.__pair1_.__value_.__left_ = 0;
  v216.__begin_node_ = &v216.__pair1_.__value_;
  v6 = v223[0];
  if ( v223[1] != v223[0] )
  {
    v7 = 0;
    v227 = &v216;
    do
    {
      n[0] = v6[v7];
      __v[0] = *(RBX::Reflection::ClassDescriptor **)(n[0] + 24);
      v8 = std::__tree<std::__value_type<RBX::Reflection::ClassDescriptor const*,std::vector<RBX::Instance const*>>,std::__map_value_compare<RBX::Reflection::ClassDescriptor const*,std::__value_type<RBX::Reflection::ClassDescriptor const*,std::vector<RBX::Instance const*>>,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<RBX::Reflection::ClassDescriptor const*,std::vector<RBX::Instance const*>>>>::__find_equal<RBX::Reflection::ClassDescriptor const*>(
             &v216,
             (std::__tree<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,std::__map_value_compare<const RBX::Reflection::ClassDescriptor *,std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> > > >::__parent_pointer *)&__parent,
             __v);
      v9 = (RBX::Reflection::ClassDescriptor **)*v8;
      if ( !*v8 )
      {
        v9 = (RBX::Reflection::ClassDescriptor **)operator new(0x40u);
        v9[4] = __v[0];
        *(_OWORD *)(v9 + 5) = 0;
        v9[7] = 0;
        v10 = *(RBX::Reflection::ClassDescriptor **)&__parent.table_.current_;
        *(_OWORD *)v9 = 0;
        v9[2] = v10;
        *v8 = (std::__tree<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,std::__map_value_compare<const RBX::Reflection::ClassDescriptor *,std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> > > >::__node_base_pointer)v9;
        if ( v216.__begin_node_->__left_ )
        {
          v216.__begin_node_ = v216.__begin_node_->__left_;
          v11 = *v8;
        }
        else
        {
          v11 = (std::__tree_node_base<void *> *)v9;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v216.__pair1_.__value_.__left_, v11);
        ++v216.__pair3_.__value_;
      }
      v12 = v9[6];
      if ( v12 == v9[7] )
      {
        std::vector<RBX::Instance const*>::__push_back_slow_path<RBX::Instance const* const&>(
          (std::vector<const RBX::Instance *> *)(v9 + 5),
          (const RBX::Instance *const *)n);
      }
      else
      {
        *(_QWORD *)v12 = n[0];
        v9[6] = (RBX::Reflection::ClassDescriptor *)((char *)v9[6] + 8);
      }
      ++v7;
      v6 = v223[0];
    }
    while ( v7 < ((char *)v223[1] - (char *)v223[0]) >> 3 );
  }
  __parent.table_.current_ = 0;
  *(_OWORD *)&__parent.table_.bucket_count_ = 0x10u;
  __parent.table_.mlf_ = 1.0;
  *(_OWORD *)&__parent.table_.max_load_ = 0;
  v227 = &v216;
  RBX::serializeGatherSharedStrings((const RBX::ObjectsByType *)&v216, &__parent);
  __v[0] = (RBX::Reflection::ClassDescriptor *)0x21786F6C626F723CLL;
  __v[1] = (RBX::Reflection::ClassDescriptor *)0xA1A0A0DFF89LL;
  value = v216.__pair3_.__value_;
  v238 = (unsigned __int64)((char *)v223[1] - (char *)v223[0]) >> 3;
  v239 = 0;
  std::string::append(v226, __v, 32);
  if ( __parent.table_.size_ )
  {
    v212[2] = 0;
    LOBYTE(v212[0]) = 26;
    strcpy((char *)v212 + 1, "SharedStrings");
    HIBYTE(v212[1]) = 0;
    *(_OWORD *)n = 0;
    v209 = 0;
    std::string::basic_string(v210, v212);
    if ( ((__int64)v212[0] & 1) != 0 )
      operator delete(v212[2]);
    v13 = n[1];
    if ( n[1] + 4 > v209 )
    {
      v14 = 16;
      do
      {
        v15 = v14;
        v14 *= 2;
      }
      while ( v15 < n[1] + 4 );
      v16 = operator new[](v15);
      v17 = (void *)n[0];
      memcpy(v16, (const void *)n[0], v13);
      n[0] = (size_t)v16;
      v209 = v15;
      if ( v17 )
      {
        operator delete[](v17);
        v13 = n[1];
      }
    }
    *(_DWORD *)(n[0] + v13) = 0;
    v18 = n[1];
    v19 = n[1] + 4;
    n[1] += 4LL;
    size = __parent.table_.size_;
    v21 = v18 + 8;
    if ( v21 > v209 )
    {
      v22 = 16;
      do
      {
        v23 = v22;
        v22 *= 2;
      }
      while ( v23 < v21 );
      v24 = operator new[](v23);
      v25 = (void *)n[0];
      memcpy(v24, (const void *)n[0], v19);
      n[0] = (size_t)v24;
      v209 = v23;
      if ( v25 )
      {
        operator delete[](v25);
        v19 = n[1];
      }
    }
    *(_DWORD *)(n[0] + v19) = size;
    n[1] += 4LL;
    std::vector<RBX::SharedString>::vector((std::vector<RBX::SharedString> *)v212, __parent.table_.size_);
    if ( __parent.table_.size_ )
    {
      for ( i = __parent.table_.buckets_[__parent.table_.bucket_count_].next_; i; i = i->next_ )
      {
        next_low = LODWORD(i[3].next_);
        v28 = v212[0];
        next = (volatile signed __int32 *)i[2].next_;
        _InterlockedExchangeAdd(next + 10, 1u);
        h = v28[next_low].flyweight.h.h;
        v28[next_low].flyweight.h.h = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)next;
        v234[0].h = h;
        boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(v234);
      }
    }
    v31 = v212[0];
    for ( j = v212[1]; v31 != j; v31 = v55 + 1 )
    {
      v214 = v31;
      RBX::SharedString::getMd5Hash(v31, (char *)v234);
      v32 = n[1];
      if ( n[1] + 16 > v209 )
      {
        v33 = 16;
        do
        {
          v34 = v33;
          v33 *= 2;
        }
        while ( v34 < n[1] + 16 );
        v35 = operator new[](v34);
        v36 = (void *)n[0];
        memcpy(v35, (const void *)n[0], v32);
        n[0] = (size_t)v35;
        v209 = v34;
        if ( v36 )
        {
          operator delete[](v36);
          v32 = n[1];
        }
      }
      *(__m128i *)(n[0] + v32) = _mm_load_si128((const __m128i *)v234);
      n[1] += 16LL;
      Contents = RBX::SharedString::getContents(v214);
      v38 = Contents;
      v39 = *(unsigned __int8 *)Contents;
      if ( (v39 & 1) != 0 )
        v40 = *((_QWORD *)Contents + 1);
      else
        v40 = v39 >> 1;
      v41 = n[1];
      if ( n[1] + 4 > v209 )
      {
        v42 = 16;
        do
        {
          v43 = v42;
          v42 *= 2;
        }
        while ( v43 < n[1] + 4 );
        v44 = operator new[](v43);
        v45 = (void *)n[0];
        memcpy(v44, (const void *)n[0], v41);
        n[0] = (size_t)v44;
        v209 = v43;
        if ( v45 )
        {
          operator delete[](v45);
          v41 = n[1];
        }
      }
      *(_DWORD *)(n[0] + v41) = v40;
      v46 = n[1];
      v47 = n[1] + 4;
      n[1] += 4LL;
      if ( (*(_BYTE *)v38 & 1) != 0 )
        v48 = (const void *)*((_QWORD *)v38 + 2);
      else
        v48 = (char *)v38 + 1;
      v49 = (unsigned int)v40;
      v50 = (unsigned int)v40 + v46 + 4;
      if ( v50 <= v209 )
      {
        v55 = v214;
      }
      else
      {
        v51 = 16;
        do
        {
          v52 = v51;
          v51 *= 2;
        }
        while ( v52 < v50 );
        v53 = operator new[](v52);
        v54 = (void *)n[0];
        memcpy(v53, (const void *)n[0], v47);
        n[0] = (size_t)v53;
        v209 = v52;
        v55 = v214;
        if ( v54 )
        {
          operator delete[](v54);
          v47 = n[1];
        }
      }
      memcpy((void *)(n[0] + v47), v48, v49);
      n[1] += v49;
    }
    RBX::writeChunk<RBX::StringWriter>(&v215, (const RBX::MemoryOutputStream *)n, "SSTR", v213);
    v56 = v212[0];
    if ( v212[0] )
    {
      v57 = v212[1];
      if ( v212[1] == v212[0] )
      {
        v58 = v212[0];
      }
      else
      {
        do
        {
          --v57;
          boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v57->flyweight.h);
        }
        while ( v56 != v57 );
        v58 = v212[0];
      }
      v212[1] = v56;
      operator delete(v58);
    }
    if ( (v210[0] & 1) != 0 )
      operator delete(v211);
    if ( n[0] )
      operator delete[]((void *)n[0]);
  }
  begin_node = (RBX::SharedString *)v216.__begin_node_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v216.__begin_node_ != &v216.__pair1_ )
  {
    v60 = 0;
    do
    {
      v214 = begin_node;
      v61 = begin_node[4].flyweight.h.h;
      v62 = *((_QWORD *)v61 + 1);
      *(_OWORD *)n = 0;
      v209 = 0;
      std::string::basic_string(v210, v62);
      v63 = n[1];
      if ( n[1] + 4 > v209 )
      {
        v64 = v60;
        v65 = 16;
        do
        {
          v66 = v65;
          v65 *= 2;
        }
        while ( v66 < n[1] + 4 );
        v67 = operator new[](v66);
        v68 = (void *)n[0];
        memcpy(v67, (const void *)n[0], v63);
        n[0] = (size_t)v67;
        v209 = v66;
        v60 = v64;
        if ( v68 )
        {
          operator delete[](v68);
          v63 = n[1];
        }
      }
      j = v60;
      *(_DWORD *)(n[0] + v63) = (_DWORD)v60;
      v69 = n[1];
      v70 = n[1] + 4;
      n[1] += 4LL;
      v71 = (unsigned __int8 *)*((_QWORD *)v61 + 1);
      v72 = *v71;
      if ( (v72 & 1) != 0 )
        v73 = *((_QWORD *)v71 + 1);
      else
        v73 = v72 >> 1;
      v74 = v69 + 8;
      if ( v74 > v209 )
      {
        v75 = 16;
        do
        {
          v76 = v75;
          v75 *= 2;
        }
        while ( v76 < v74 );
        v77 = operator new[](v76);
        v78 = (void *)n[0];
        memcpy(v77, (const void *)n[0], v70);
        n[0] = (size_t)v77;
        v209 = v76;
        if ( v78 )
        {
          operator delete[](v78);
          v70 = n[1];
        }
      }
      *(_DWORD *)(n[0] + v70) = v73;
      v79 = n[1];
      v80 = n[1] + 4;
      n[1] += 4LL;
      if ( (*v71 & 1) != 0 )
        v81 = (const void *)*((_QWORD *)v71 + 2);
      else
        v81 = v71 + 1;
      v82 = v214;
      v83 = (unsigned int)v73;
      v84 = (unsigned int)v73 + v79 + 4;
      if ( v84 > v209 )
      {
        v85 = 16;
        do
        {
          v86 = v85;
          v85 *= 2;
        }
        while ( v86 < v84 );
        v87 = operator new[](v86);
        v88 = (void *)n[0];
        memcpy(v87, (const void *)n[0], v80);
        n[0] = (size_t)v87;
        v209 = v86;
        v82 = v214;
        if ( v88 )
        {
          operator delete[](v88);
          v80 = n[1];
        }
      }
      memcpy((void *)(n[0] + v80), v81, v83);
      n[1] += v83;
      memset(v212, 0, 24);
      std::vector<int>::reserve((std::vector<int> *)v212, (v82[6].flyweight.h.h - v82[5].flyweight.h.h) >> 3);
      v89 = (const void **)v82[5].flyweight.h.h;
      v90 = v82[6].flyweight.h.h;
      if ( v90 == (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)v89 )
        goto LABEL_104;
      v91 = 0;
      do
      {
        left = idMap.__tree_.__pair1_.__value_.__left_;
        v93 = -1;
        if ( idMap.__tree_.__pair1_.__value_.__left_ )
        {
          v94 = (std::__tree_node_base<void *> *)v89[v91];
          p_pair1 = &idMap.__tree_.__pair1_;
          do
          {
            if ( left[1].__left_ >= v94 )
              p_pair1 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)left;
            left = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*((_QWORD *)&left->__left_
                                                                                   + (left[1].__left_ < v94));
          }
          while ( left );
          if ( p_pair1 != &idMap.__tree_.__pair1_ && p_pair1[4].__value_.__left_ <= v94 )
            v93 = (int)p_pair1[5].__value_.__left_;
        }
        LODWORD(v234[0].h) = v93;
        v96 = v212[1];
        if ( v212[1] >= v212[2] )
        {
          std::vector<int>::__push_back_slow_path<int>((std::vector<int> *)v212, (int *)v234);
          v89 = (const void **)v214[5].flyweight.h.h;
          v90 = v214[6].flyweight.h.h;
        }
        else
        {
          LODWORD(v212[1]->flyweight.h.h) = v93;
          v212[1] = (RBX::SharedString *)((char *)&v96->flyweight.h.h + 4);
        }
        ++v91;
      }
      while ( v91 < (v90
                   - (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)v89) >> 3 );
      if ( v90 == (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)v89 )
      {
LABEL_104:
        v98 = 0;
      }
      else
      {
        if ( *v89 )
          v97 = __dynamic_cast(
                  *v89,
                  (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                  (const struct __class_type_info *)&`typeinfo for'RBX::Service,
                  -2);
        else
          v97 = 0;
        v98 = v97 != 0;
      }
      v99 = n[1];
      if ( n[1] + 1 > v209 )
      {
        v100 = 16;
        do
        {
          v101 = v100;
          v100 *= 2;
        }
        while ( v101 < n[1] + 1 );
        v102 = operator new[](v101);
        v103 = (void *)n[0];
        memcpy(v102, (const void *)n[0], v99);
        n[0] = (size_t)v102;
        v209 = v101;
        if ( v103 )
        {
          operator delete[](v103);
          v99 = n[1];
        }
      }
      *(_BYTE *)(n[0] + v99) = v98;
      v104 = n[1];
      v105 = n[1] + 1;
      v106 = (char *)v212[1] - (char *)v212[0];
      ++n[1];
      v107 = v104 + 5;
      if ( v107 > v209 )
      {
        v108 = 16;
        do
        {
          v109 = v108;
          v108 *= 2;
        }
        while ( v109 < v107 );
        v110 = operator new[](v109);
        v111 = (void *)n[0];
        memcpy(v110, (const void *)n[0], v105);
        n[0] = (size_t)v110;
        v209 = v109;
        if ( v111 )
        {
          operator delete[](v111);
          v105 = n[1];
        }
      }
      *(_DWORD *)(n[0] + v105) = v106 >> 2;
      n[1] += 4LL;
      RBX::writeIdVector((RBX::MemoryOutputStream *)n, (const std::vector<int> *)v212);
      v112 = v214;
      if ( v98 )
      {
        v113 = v214[5].flyweight.h.h;
        if ( v214[6].flyweight.h.h != v113 )
        {
          v114 = n[1];
          v115 = 0;
          do
          {
            v116 = *(_QWORD *)(*((_QWORD *)v113 + v115) + 88LL) == (_QWORD)v220;
            if ( v114 + 1 > v209 )
            {
              v117 = 16;
              do
              {
                v118 = v117;
                v117 *= 2;
              }
              while ( v118 < v114 + 1 );
              v119 = operator new[](v118);
              v120 = (void *)n[0];
              memcpy(v119, (const void *)n[0], v114);
              n[0] = (size_t)v119;
              v209 = v118;
              v112 = v214;
              if ( v120 )
              {
                operator delete[](v120);
                v114 = n[1];
              }
            }
            *(_BYTE *)(n[0] + v114) = v116;
            v114 = ++n[1];
            ++v115;
            v113 = v112[5].flyweight.h.h;
          }
          while ( v115 < (v112[6].flyweight.h.h - v113) >> 3 );
        }
      }
      RBX::writeChunk<RBX::StringWriter>(&v215, (const RBX::MemoryOutputStream *)n, "INST", v213);
      v121 = (int)j;
      if ( v212[0] )
      {
        v212[1] = v212[0];
        operator delete(v212[0]);
      }
      if ( (v210[0] & 1) != 0 )
        operator delete(v211);
      if ( n[0] )
        operator delete[]((void *)n[0]);
      v122 = (std::__tree<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,std::__map_value_compare<const RBX::Reflection::ClassDescriptor *,std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> > > > *)v112[1].flyweight.h.h;
      if ( v122 )
      {
        do
        {
          v123 = v122;
          v122 = (std::__tree<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,std::__map_value_compare<const RBX::Reflection::ClassDescriptor *,std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> > > > *)v122->__begin_node_;
        }
        while ( v122 );
      }
      else
      {
        v123 = (std::__tree<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,std::__map_value_compare<const RBX::Reflection::ClassDescriptor *,std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> > > > *)v112[2].flyweight.h.h;
        if ( (RBX::SharedString *)v123->__begin_node_ != v112 )
        {
          v124 = (__int64)&v112[2];
          do
          {
            v123 = *(std::__tree<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,std::__map_value_compare<const RBX::Reflection::ClassDescriptor *,std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> > > > **)(*(_QWORD *)v124 + 16LL);
            v125 = v123->__begin_node_ == *(std::__tree<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,std::__map_value_compare<const RBX::Reflection::ClassDescriptor *,std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> > > >::__iter_pointer *)v124;
            v124 = *(_QWORD *)v124 + 16LL;
          }
          while ( !v125 );
        }
      }
      v60 = (RBX::SharedString *)(unsigned int)(v121 + 1);
      begin_node = (RBX::SharedString *)v123;
    }
    while ( v123 != (std::__tree<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,std::__map_value_compare<const RBX::Reflection::ClassDescriptor *,std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> > > > *)&v216.__pair1_ );
    v126 = v216.__begin_node_;
    if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v216.__begin_node_ != &v216.__pair1_ )
    {
      v220 = 0;
      do
      {
        p_left = &v126->__left_;
        v127 = (RBX::SharedString *)v126[4].__left_;
        memset(v212, 0, 24);
        v128 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> **)v127[5].flyweight.h.h;
        j = v127;
        v129 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> **)v127[6].flyweight.h.h;
        if ( v128 == v129 )
        {
          v132 = 0;
          v131 = 0;
        }
        else
        {
          do
          {
            if ( !(*(unsigned __int8 (__fastcall **)(const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *))(*(_QWORD *)*v128 + 24LL))(*v128) )
            {
              v130 = *v128;
              if ( (*((_BYTE *)*v128 + 60) & 0x10) != 0 )
              {
                n[0] = (size_t)*v128;
                if ( v212[1] >= v212[2] )
                {
                  std::vector<RBX::Reflection::PropertyDescriptor const*>::__push_back_slow_path<RBX::Reflection::PropertyDescriptor const*>(
                    (std::vector<const RBX::Reflection::PropertyDescriptor *> *)v212,
                    (const RBX::Reflection::PropertyDescriptor **)n);
                }
                else
                {
                  v212[1]->flyweight.h.h = v130;
                  ++v212[1];
                }
              }
            }
            ++v128;
          }
          while ( v129 != v128 );
          v131 = (const RBX::Reflection::PropertyDescriptor **)v212[0];
          v132 = (const RBX::Reflection::PropertyDescriptor **)v212[1];
        }
        std::__sort<RBX::DescriptorNameComparator &,RBX::Reflection::PropertyDescriptor const**>(
          v131,
          v132,
          (RBX::DescriptorNameComparator *)n);
        v133 = v212[1];
        if ( v212[1] != v212[0] )
        {
          v231 = (std::vector<const RBX::Instance *> *)(p_left + 5);
          v134 = 0;
          do
          {
            std::operator+<char>((__int64)__x, (unsigned __int8 *)j[1].flyweight.h.h, "-");
            v135 = (unsigned __int8 *)*((_QWORD *)v212[0][(_QWORD)v134].flyweight.h.h + 1);
            v136 = *v135;
            if ( (v136 & 1) != 0 )
            {
              v137 = *((_QWORD *)v135 + 1);
              v138 = (unsigned __int8 *)*((_QWORD *)v135 + 2);
            }
            else
            {
              v138 = v135 + 1;
              v137 = v136 >> 1;
            }
            v139 = std::string::append(__x, v138, v137);
            v235 = *(void **)(v139 + 16);
            *(__m128i *)&v234[0].h = _mm_loadu_si128((const __m128i *)v139);
            *(_OWORD *)v139 = 0;
            *(_QWORD *)(v139 + 16) = 0;
            *(_OWORD *)n = 0;
            v209 = 0;
            std::string::basic_string(v210, v234);
            if ( ((__int64)v234[0].h & 1) != 0 )
              operator delete(v235);
            if ( (__x[0] & 1) != 0 )
              operator delete(v230);
            v140 = n[1];
            if ( n[1] + 4 > v209 )
            {
              v141 = 16;
              do
              {
                v142 = v141;
                v141 *= 2;
              }
              while ( v142 < n[1] + 4 );
              v143 = operator new[](v142);
              v144 = (void *)n[0];
              memcpy(v143, (const void *)n[0], v140);
              n[0] = (size_t)v143;
              v209 = v142;
              if ( v144 )
              {
                operator delete[](v144);
                v140 = n[1];
              }
            }
            *(_DWORD *)(n[0] + v140) = (_DWORD)v220;
            v145 = n[1];
            v146 = n[1] + 4;
            n[1] += 4LL;
            v147 = (unsigned __int8 *)*((_QWORD *)v212[0][(_QWORD)v134].flyweight.h.h + 1);
            v148 = *v147;
            if ( (v148 & 1) != 0 )
              v149 = *((_QWORD *)v147 + 1);
            else
              v149 = v148 >> 1;
            v150 = v145 + 8;
            v214 = v134;
            if ( v150 > v209 )
            {
              v151 = 16;
              do
              {
                v152 = v151;
                v151 *= 2;
              }
              while ( v152 < v150 );
              v153 = operator new[](v152);
              v154 = (void *)n[0];
              memcpy(v153, (const void *)n[0], v146);
              n[0] = (size_t)v153;
              v209 = v152;
              if ( v154 )
              {
                operator delete[](v154);
                v146 = n[1];
              }
            }
            *(_DWORD *)(n[0] + v146) = v149;
            v155 = n[1];
            v156 = n[1] + 4;
            n[1] += 4LL;
            if ( (*v147 & 1) != 0 )
              v157 = (const void *)*((_QWORD *)v147 + 2);
            else
              v157 = v147 + 1;
            v158 = (unsigned int)v149;
            v159 = (unsigned int)v149 + v155 + 4;
            if ( v159 > v209 )
            {
              v160 = 16;
              do
              {
                v161 = v160;
                v160 *= 2;
              }
              while ( v161 < v159 );
              v162 = operator new[](v161);
              v163 = (void *)n[0];
              memcpy(v162, (const void *)n[0], v156);
              n[0] = (size_t)v162;
              v209 = v161;
              if ( v163 )
              {
                operator delete[](v163);
                v156 = n[1];
              }
            }
            memcpy((void *)(n[0] + v156), v157, v158);
            n[1] += v158;
            v164 = v214;
            RBX::writePropertyValues(
              (RBX::MemoryOutputStream *)n,
              (const RBX::Reflection::PropertyDescriptor *)v212[0][(_QWORD)v214].flyweight.h.h,
              v231,
              &idMap,
              &__parent,
              v213);
            RBX::writeChunk<RBX::StringWriter>(&v215, (const RBX::MemoryOutputStream *)n, "PROP", v213);
            if ( (v210[0] & 1) != 0 )
              operator delete(v211);
            if ( n[0] )
              operator delete[]((void *)n[0]);
            v134 = (RBX::SharedString *)((char *)&v164->flyweight.h.h + 1);
            v133 = v212[0];
          }
          while ( (unsigned __int64)v134 < v212[1] - v212[0] );
        }
        if ( v133 )
        {
          v212[1] = v133;
          operator delete(v133);
        }
        v165 = (std::__tree<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,std::__map_value_compare<const RBX::Reflection::ClassDescriptor *,std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> > > > *)p_left[1];
        if ( v165 )
        {
          do
          {
            v166 = v165;
            v165 = (std::__tree<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,std::__map_value_compare<const RBX::Reflection::ClassDescriptor *,std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> > > > *)v165->__begin_node_;
          }
          while ( v165 );
        }
        else
        {
          v166 = (std::__tree<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,std::__map_value_compare<const RBX::Reflection::ClassDescriptor *,std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> > > > *)p_left[2];
          if ( v166->__begin_node_ != (std::__tree<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,std::__map_value_compare<const RBX::Reflection::ClassDescriptor *,std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> > > >::__iter_pointer)p_left )
          {
            v167 = (__int64)(p_left + 2);
            do
            {
              v166 = *(std::__tree<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,std::__map_value_compare<const RBX::Reflection::ClassDescriptor *,std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> > > > **)(*(_QWORD *)v167 + 16LL);
              v125 = v166->__begin_node_ == *(std::__tree<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,std::__map_value_compare<const RBX::Reflection::ClassDescriptor *,std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> > > >::__iter_pointer *)v167;
              v167 = *(_QWORD *)v167 + 16LL;
            }
            while ( !v125 );
          }
        }
        v220 = (const RBX::Instance *)(unsigned int)((_DWORD)v220 + 1);
        v126 = (std::__tree<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,std::__map_value_compare<const RBX::Reflection::ClassDescriptor *,std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> > > >::__iter_pointer)v166;
      }
      while ( v166 != (std::__tree<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,std::__map_value_compare<const RBX::Reflection::ClassDescriptor *,std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> > > > *)&v216.__pair1_ );
    }
  }
  BYTE1(v212[2]) = 0;
  WORD1(v212[2]) = 0;
  HIDWORD(v212[2]) = 0;
  LOBYTE(v212[0]) = 30;
  strcpy((char *)v212 + 1, "Instance-Parent");
  *(_OWORD *)n = 0;
  v209 = 0;
  std::string::basic_string(v210, v212);
  if ( ((__int64)v212[0] & 1) != 0 )
    operator delete(v212[2]);
  memset(v212, 0, 24);
  *(_OWORD *)&v234[0].h = 0;
  v235 = 0;
  std::vector<int>::reserve((std::vector<int> *)v212, ((char *)v217[1] - (char *)v217[0]) >> 3);
  std::vector<int>::reserve((std::vector<int> *)v234, ((char *)v217[1] - (char *)v217[0]) >> 3);
  v168 = v217[0];
  if ( v217[1] != v217[0] )
  {
    v169 = 0;
    do
    {
      v170 = idMap.__tree_.__pair1_.__value_.__left_;
      v171 = -1;
      if ( idMap.__tree_.__pair1_.__value_.__left_ )
      {
        v172 = (std::__tree_node_base<void *> *)v168[v169];
        v173 = &idMap.__tree_.__pair1_;
        v174 = idMap.__tree_.__pair1_.__value_.__left_;
        do
        {
          if ( v174[1].__left_ >= v172 )
            v173 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v174;
          v174 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*((_QWORD *)&v174->__left_
                                                                                 + (v174[1].__left_ < v172));
        }
        while ( v174 );
        if ( v173 != &idMap.__tree_.__pair1_ && v173[4].__value_.__left_ <= v172 )
          v171 = (int)v173[5].__value_.__left_;
      }
      __x[0] = v171;
      v175 = v212[1];
      if ( v212[1] >= v212[2] )
      {
        std::vector<int>::__push_back_slow_path<int>((std::vector<int> *)v212, __x);
        v168 = v217[0];
        v170 = idMap.__tree_.__pair1_.__value_.__left_;
        v176 = (char *)v217[0] + 8 * v169;
      }
      else
      {
        v176 = (char *)&v168[v169];
        LODWORD(v212[1]->flyweight.h.h) = v171;
        v212[1] = (RBX::SharedString *)((char *)&v175->flyweight.h.h + 4);
      }
      v177 = -1;
      if ( v170 )
      {
        v178 = *(std::__tree_node_base<void *> **)(*(_QWORD *)v176 + 88LL);
        v179 = &idMap.__tree_.__pair1_;
        do
        {
          if ( v170[1].__left_ >= v178 )
            v179 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v170;
          v170 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*((_QWORD *)&v170->__left_
                                                                                 + (v170[1].__left_ < v178));
        }
        while ( v170 );
        if ( v179 != &idMap.__tree_.__pair1_ && v179[4].__value_.__left_ <= v178 )
          v177 = (int)v179[5].__value_.__left_;
      }
      __x[0] = v177;
      v180 = v234[1].h;
      if ( v234[1].h >= v235 )
      {
        std::vector<int>::__push_back_slow_path<int>((std::vector<int> *)v234, __x);
        v168 = v217[0];
      }
      else
      {
        *(_DWORD *)v234[1].h = v177;
        v234[1].h = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)((char *)v180 + 4);
      }
      ++v169;
    }
    while ( v169 < ((char *)v217[1] - (char *)v168) >> 3 );
  }
  v181 = n[1];
  if ( n[1] + 1 > v209 )
  {
    v182 = 16;
    do
    {
      v183 = v182;
      v182 *= 2;
    }
    while ( v183 < n[1] + 1 );
    v184 = operator new[](v183);
    v185 = (void *)n[0];
    memcpy(v184, (const void *)n[0], v181);
    n[0] = (size_t)v184;
    v209 = v183;
    if ( v185 )
    {
      operator delete[](v185);
      v181 = n[1];
    }
  }
  *(_BYTE *)(n[0] + v181) = 0;
  v186 = n[1];
  v187 = n[1] + 1;
  v188 = (char *)v217[1] - (char *)v217[0];
  ++n[1];
  v189 = v186 + 5;
  if ( v189 > v209 )
  {
    v190 = 16;
    do
    {
      v191 = v190;
      v190 *= 2;
    }
    while ( v191 < v189 );
    v192 = operator new[](v191);
    v193 = (void *)n[0];
    memcpy(v192, (const void *)n[0], v187);
    n[0] = (size_t)v192;
    v209 = v191;
    if ( v193 )
    {
      operator delete[](v193);
      v187 = n[1];
    }
  }
  *(_DWORD *)(n[0] + v187) = v188 >> 3;
  n[1] += 4LL;
  RBX::writeIdVector((RBX::MemoryOutputStream *)n, (const std::vector<int> *)v212);
  RBX::writeIdVector((RBX::MemoryOutputStream *)n, (const std::vector<int> *)v234);
  RBX::writeChunk<RBX::StringWriter>(&v215, (const RBX::MemoryOutputStream *)n, "PRNT", v213);
  if ( v234[0].h )
  {
    v234[1] = v234[0];
    operator delete(v234[0].h);
  }
  if ( v212[0] )
  {
    v212[1] = v212[0];
    operator delete(v212[0]);
  }
  if ( (v210[0] & 1) != 0 )
    operator delete(v211);
  if ( n[0] )
    operator delete[]((void *)n[0]);
  if ( stru_2AB0510.value && (v213 & 0x20) != 0 && v222 && *((_QWORD *)v222 + 2) != *((_QWORD *)v222 + 3) )
  {
    HIDWORD(v212[1]) = 0;
    v212[2] = 0;
    LOBYTE(v212[0]) = 20;
    strcpy((char *)v212 + 1, "Signatures");
    *(_OWORD *)n = 0;
    v209 = 0;
    std::string::basic_string(v210, v212);
    if ( ((__int64)v212[0] & 1) != 0 )
      operator delete(v212[2]);
    v194 = *(unsigned __int8 *)v226;
    if ( (v194 & 1) != 0 )
      v195 = *((_QWORD *)v226 + 1);
    else
      v195 = v194 >> 1;
    v196 = v222;
    *(_QWORD *)v222 = v195 + 16;
    RBX::writeSigningInfo((RBX::MemoryOutputStream *)n, v196);
    RBX::writeChunk<RBX::StringWriter>(&v215, (const RBX::MemoryOutputStream *)n, "SIGN", 2u);
    v197 = *(unsigned __int8 *)v226;
    if ( (v197 & 1) != 0 )
      v198 = *((_QWORD *)v226 + 1);
    else
      v198 = v197 >> 1;
    *((_QWORD *)v222 + 1) = v198;
    if ( (v210[0] & 1) != 0 )
      operator delete(v211);
    if ( n[0] )
      operator delete[]((void *)n[0]);
  }
  memset(v212, 0, 24);
  LOBYTE(v212[0]) = 6;
  *(_DWORD *)((char *)v212 + 1) = (_DWORD)&unk_646E45;
  *(_OWORD *)n = 0;
  v209 = 0;
  std::string::basic_string(v210, v212);
  if ( ((__int64)v212[0] & 1) != 0 )
    operator delete(v212[2]);
  v199 = n[1];
  if ( n[1] + 9 > v209 )
  {
    v200 = 16;
    do
    {
      v201 = v200;
      v200 *= 2;
    }
    while ( v201 < n[1] + 9 );
    v202 = operator new[](v201);
    v203 = (void *)n[0];
    memcpy(v202, (const void *)n[0], v199);
    n[0] = (size_t)v202;
    v209 = v201;
    if ( v203 )
    {
      operator delete[](v203);
      v199 = n[1];
    }
  }
  v204 = n[0];
  *(_QWORD *)(n[0] + v199) = 0x786F6C626F722F3CLL;
  *(_BYTE *)(v204 + v199 + 8) = 62;
  n[1] += 9LL;
  RBX::writeChunk<RBX::StringWriter>(&v215, (const RBX::MemoryOutputStream *)n, "END", 2u);
  if ( (v210[0] & 1) != 0 )
    operator delete(v211);
  if ( n[0] )
    operator delete[]((void *)n[0]);
  buckets = __parent.table_.buckets_;
  if ( __parent.table_.buckets_ )
  {
    if ( __parent.table_.size_ )
    {
      bucket_count = __parent.table_.bucket_count_;
      v207 = (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)__parent.table_.buckets_[__parent.table_.bucket_count_].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)v207->h;
        boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(v207 + 2);
        operator delete(v207);
        --__parent.table_.size_;
        v207 = (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)buckets[bucket_count].next_;
      }
      while ( v207 );
      buckets = __parent.table_.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&__parent.table_.max_load_ = 0;
  }
  std::__tree<std::__value_type<RBX::Reflection::ClassDescriptor const*,std::vector<RBX::Instance const*>>,std::__map_value_compare<RBX::Reflection::ClassDescriptor const*,std::__value_type<RBX::Reflection::ClassDescriptor const*,std::vector<RBX::Instance const*>>,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<RBX::Reflection::ClassDescriptor const*,std::vector<RBX::Instance const*>>>>::destroy(
    &v216,
    (std::__tree<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,std::__map_value_compare<const RBX::Reflection::ClassDescriptor *,std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> > > >::__node_pointer)v216.__pair1_.__value_.__left_);
  std::__tree<std::__value_type<RBX::Instance const*,int>,std::__map_value_compare<RBX::Instance const*,std::__value_type<RBX::Instance const*,int>,std::less<RBX::Instance const*>,true>,std::allocator<std::__value_type<RBX::Instance const*,int>>>::destroy(
    &idMap.__tree_,
    (std::__tree<std::__value_type<const RBX::Instance *,int>,std::__map_value_compare<const RBX::Instance *,std::__value_type<const RBX::Instance *,int>,std::less<const RBX::Instance *>,true>,std::allocator<std::__value_type<const RBX::Instance *,int> > >::__node_pointer)idMap.__tree_.__pair1_.__value_.__left_);
  if ( v217[0] )
  {
    v217[1] = v217[0];
    operator delete(v217[0]);
  }
  if ( v223[0] )
  {
    v223[1] = v223[0];
    operator delete(v223[0]);
  }
}


// Address: 0x1e765d0 | Name: _ZN3RBXL20serializeGatherGraphERKNSt3__16vectorIN5boost10shared_ptrINS_8InstanceEEENS0_9allocatorIS5_EEEERNS1_IPKS4_NS6_ISC_EEEESF_RNS0_3mapISC_iNS0_4lessISC_EENS6_INS0_4pairIKSC_iEEEEEEjPKNS_12DenseHashSetISC_NS2_4hashISC_EENS0_8equal_toISC_EEEE
void __fastcall RBX::serializeGatherGraph(
        const RBX::Instances *instances,
        std::vector<const RBX::Instance *> *objects,
        std::vector<const RBX::Instance *> *objectspost,
        std::map<const RBX::Instance *,int> *idMap,
        unsigned int flags,
        const RBX::DenseHashSet<const RBX::Instance *,boost::hash<const RBX::Instance *>,std::equal_to<const RBX::Instance *> > *blacklist)
{
  __int64 v6; // rax
  __int64 *v8; // r8
  unsigned __int64 v9; // r15
  RBX::Instance *v10; // r12
  __int64 v11; // rax
  __int64 v12; // rcx
  RBX::Instance *v13; // rdx
  unsigned __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rdi
  unsigned __int64 v17; // rbx
  RBX::Instance *v18; // rbp
  void **p_left; // r13
  _QWORD *v20; // rax
  unsigned __int64 v21; // rcx
  RBX::Instance **v22; // rax
  unsigned __int64 v23; // rbx
  void **v24; // rbp
  unsigned __int64 v25; // rcx
  void **v26; // rcx
  std::__tree_node_base<void *> *v27; // r14
  std::map<const RBX::Instance *,int> *v28; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rax
  std::__tree_node_base<void *> *v30; // rsi
  std::map<const RBX::Instance *,int> *v31; // rbp
  std::vector<const RBX::Instance *> *v32; // rbp
  boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >::element_type *px; // rdi
  RBX::Instance **v34; // rax
  RBX::DenseHashSet<const RBX::Instance *,boost::hash<const RBX::Instance *>,std::equal_to<const RBX::Instance *> > *v35; // [rsp+8h] [rbp-70h]
  RBX::Instance *__x; // [rsp+10h] [rbp-68h] BYREF
  unsigned int v37; // [rsp+1Ch] [rbp-5Ch]
  __int64 *v38; // [rsp+20h] [rbp-58h]
  std::vector<const RBX::Instance *> *v39; // [rsp+28h] [rbp-50h]
  std::map<const RBX::Instance *,int> *v40; // [rsp+30h] [rbp-48h]
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // [rsp+38h] [rbp-40h]
  std::vector<const RBX::Instance *> *v42; // [rsp+40h] [rbp-38h]

  v40 = idMap;
  v42 = objectspost;
  v6 = *(_QWORD *)instances;
  if ( *((_QWORD *)instances + 1) != *(_QWORD *)instances )
  {
    v8 = (__int64 *)instances;
    p_pair1 = &v40->__tree_.__pair1_;
    v9 = 0;
    v37 = flags;
    v39 = objects;
    v35 = blacklist;
    v38 = (__int64 *)instances;
    while ( 1 )
    {
      v10 = *(RBX::Instance **)(v6 + 16 * v9);
      __x = v10;
      if ( blacklist )
      {
        if ( stru_2AB04F8.value )
        {
          v11 = *(_QWORD *)blacklist;
          v12 = *((_QWORD *)blacklist + 1);
          if ( *(_QWORD *)blacklist != v12 )
          {
            v13 = (RBX::Instance *)*((_QWORD *)blacklist + 4);
            if ( v10 != v13 )
              break;
          }
        }
      }
LABEL_11:
      if ( v10 )
        goto LABEL_12;
LABEL_45:
      ++v9;
      v6 = *v8;
      if ( v9 >= (v8[1] - *v8) >> 4 )
        return;
    }
    v14 = ((v12 - v11) >> 3) - 1;
    v15 = (__int64)v10 + ((unsigned __int64)v10 >> 3);
    v16 = 0;
    while ( 1 )
    {
      v17 = v14 & v15;
      v18 = *(RBX::Instance **)(v11 + 8 * v17);
      if ( v18 == v10 )
        break;
      if ( v18 != v13 )
      {
        v15 = v16 + v17 + 1;
        if ( ++v16 <= v14 )
          continue;
      }
      goto LABEL_11;
    }
    if ( !v10 || v11 + 8 * v17 )
      goto LABEL_45;
LABEL_12:
    if ( ((flags & 8) != 0 || v10->archivable) && (*((_BYTE *)v10->descriptor + 724) & 4) != 0 )
    {
      p_left = (void **)&p_pair1->__value_.__left_->__left_;
      v20 = &p_pair1->__value_.__left_->__left_;
      if ( p_pair1->__value_.__left_ )
      {
        while ( 1 )
        {
          v21 = v20[4];
          if ( (unsigned __int64)v10 >= v21 )
          {
            if ( v21 >= (unsigned __int64)v10 )
              goto LABEL_45;
            ++v20;
          }
          v20 = (_QWORD *)*v20;
          if ( !v20 )
          {
            v22 = (RBX::Instance **)*((_QWORD *)objects + 1);
            v23 = ((unsigned __int64)v22 - *(_QWORD *)objects) >> 3;
            v24 = (void **)&p_pair1->__value_.__left_;
            while ( 1 )
            {
              v25 = (unsigned __int64)p_left[4];
              if ( (unsigned __int64)v10 >= v25 )
              {
                if ( v25 >= (unsigned __int64)v10 )
                  goto LABEL_32;
                v24 = p_left + 1;
                v26 = (void **)p_left[1];
                if ( !v26 )
                  goto LABEL_32;
              }
              else
              {
                v26 = (void **)*p_left;
                v24 = p_left;
                if ( !*p_left )
                {
                  v24 = p_left;
                  goto LABEL_32;
                }
              }
              p_left = v26;
            }
          }
        }
      }
      v22 = (RBX::Instance **)*((_QWORD *)objects + 1);
      v23 = ((unsigned __int64)v22 - *(_QWORD *)objects) >> 3;
      v24 = (void **)&p_pair1->__value_.__left_;
      p_left = (void **)&p_pair1->__value_.__left_;
LABEL_32:
      v27 = (std::__tree_node_base<void *> *)*v24;
      if ( !*v24 )
      {
        v27 = (std::__tree_node_base<void *> *)operator new(0x30u);
        v27[1].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v10;
        LODWORD(v27[1].__right_) = 0;
        *(_OWORD *)&v27->__left_ = 0;
        v27->__parent_ = (std::__tree_node_base<void *>::__parent_pointer)p_left;
        *v24 = v27;
        v28 = v40;
        left = v40->__tree_.__begin_node_->__left_;
        if ( left )
        {
          v40->__tree_.__begin_node_ = left;
          v30 = (std::__tree_node_base<void *> *)*v24;
        }
        else
        {
          v30 = v27;
        }
        v31 = v28;
        std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(v28->__tree_.__pair1_.__value_.__left_, v30);
        ++v31->__tree_.__pair3_.__value_;
        objects = v39;
        v22 = (RBX::Instance **)*((_QWORD *)v39 + 1);
        blacklist = v35;
        v8 = v38;
      }
      LODWORD(v27[1].__right_) = v23;
      if ( v22 == *((RBX::Instance ***)objects + 2) )
      {
        std::vector<RBX::Instance const*>::__push_back_slow_path<RBX::Instance const* const&>(
          objects,
          (const RBX::Instance *const *)&__x);
        v8 = v38;
        blacklist = v35;
        objects = v39;
      }
      else
      {
        *v22 = __x;
        *((_QWORD *)objects + 1) += 8LL;
      }
      LOBYTE(flags) = v37;
      v32 = v42;
      px = __x->children.object.px;
      if ( px )
      {
        RBX::serializeGatherGraph(px, objects, v42, v40, v37, v35);
        v8 = v38;
        blacklist = v35;
        objects = v39;
      }
      v34 = (RBX::Instance **)*((_QWORD *)v32 + 1);
      if ( v34 == *((RBX::Instance ***)v32 + 2) )
      {
        std::vector<RBX::Instance const*>::__push_back_slow_path<RBX::Instance const* const&>(
          v32,
          (const RBX::Instance *const *)&__x);
        v8 = v38;
        blacklist = v35;
        objects = v39;
      }
      else
      {
        *v34 = __x;
        *((_QWORD *)v32 + 1) += 8LL;
      }
    }
    goto LABEL_45;
  }
}


// Address: 0x1e768e0 | Name: _ZN3RBXL28serializeGatherSharedStringsERKNSt3__13mapIPKNS_10Reflection15ClassDescriptorENS0_6vectorIPKNS_8InstanceENS0_9allocatorIS9_EEEENS_24DescriptorNameComparatorENSA_INS0_4pairIKS5_SC_EEEEEERN5boost9unordered13unordered_mapINS_12SharedStringEjNSL_4hashISO_EENS0_8equal_toISO_EENSA_INSE_IKSO_jEEEEEE
void __fastcall RBX::serializeGatherSharedStrings(
        const RBX::ObjectsByType *types,
        RBX::SharedStringsDictionary *sharedStringsDictionary)
{
  std::__tree<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,std::__map_value_compare<const RBX::Reflection::ClassDescriptor *,std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> > > >::__iter_pointer begin_node; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rax
  std::__tree_node_base<void *>::pointer right; // rbp
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v5; // rax
  __int64 v6; // r14
  __int64 v7; // r13
  const RBX::ObjectsByType *v8; // rcx
  const RBX::ObjectsByType *v9; // rax
  __int64 v10; // rdx
  bool v11; // zf
  _QWORD *p_left; // [rsp+0h] [rbp-58h]
  std::__tree_node_base<void *>::__parent_pointer i; // [rsp+10h] [rbp-48h]
  unsigned __int64 args; // [rsp+18h] [rbp-40h] BYREF
  RBX::SharedString k; // [rsp+20h] [rbp-38h] BYREF

  begin_node = types->__tree_.__begin_node_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)types->__tree_.__begin_node_ != &types->__tree_.__pair1_ )
  {
    do
    {
      p_left = &begin_node->__left_;
      left = begin_node[4].__left_;
      right = left[1].__right_;
      for ( i = left[1].__parent_; right != i; right = (std::__tree_node_base<void *>::pointer)((char *)right + 8) )
      {
        v5 = right->__left_;
        if ( LODWORD(right->__left_[2].__left_[1].__parent_) == 59 )
        {
          v6 = p_left[5];
          v7 = p_left[6];
          if ( v6 != v7 )
          {
            while ( 1 )
            {
              v6 += 8;
              ((void (__fastcall *)(RBX::SharedString *, std::__tree_node_base<void *>::__parent_pointer, _QWORD))v5[2].__parent_->__left_[1].__left_)(
                &k,
                v5[2].__parent_,
                *(_QWORD *)(v6 - 8));
              args = sharedStringsDictionary->table_.size_;
              boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::SharedString const,unsigned int>>,RBX::SharedString,unsigned int,boost::hash<RBX::SharedString>,std::equal_to<RBX::SharedString>>>::emplace_impl<RBX::SharedString,unsigned long>(
                &sharedStringsDictionary->table_,
                &k,
                &k,
                &args);
              boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&k.flyweight.h);
              if ( v7 == v6 )
                break;
              v5 = right->__left_;
            }
          }
        }
      }
      v8 = (const RBX::ObjectsByType *)p_left[1];
      if ( v8 )
      {
        do
        {
          v9 = v8;
          v8 = (const RBX::ObjectsByType *)v8->__tree_.__begin_node_;
        }
        while ( v8 );
      }
      else
      {
        v9 = (const RBX::ObjectsByType *)p_left[2];
        if ( v9->__tree_.__begin_node_ != (std::__tree<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,std::__map_value_compare<const RBX::Reflection::ClassDescriptor *,std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> > > >::__iter_pointer)p_left )
        {
          v10 = (__int64)(p_left + 2);
          do
          {
            v9 = *(const RBX::ObjectsByType **)(*(_QWORD *)v10 + 16LL);
            v11 = v9->__tree_.__begin_node_ == *(std::__tree<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,std::__map_value_compare<const RBX::Reflection::ClassDescriptor *,std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> > > >::__iter_pointer *)v10;
            v10 = *(_QWORD *)v10 + 16LL;
          }
          while ( !v11 );
        }
      }
      begin_node = (std::__tree<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,std::__map_value_compare<const RBX::Reflection::ClassDescriptor *,std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> >,RBX::DescriptorNameComparator,true>,std::allocator<std::__value_type<const RBX::Reflection::ClassDescriptor *,std::vector<const RBX::Instance *> > > >::__iter_pointer)v9;
    }
    while ( v9 != (const RBX::ObjectsByType *)&types->__tree_.__pair1_ );
  }
}


// Address: 0x1e76a30 | Name: _ZN3RBXL10writeChunkINSt3__113basic_ostreamIcNS1_11char_traitsIcEEEEEEvRT_RKNS_18MemoryOutputStreamEPKcj
void __fastcall RBX::writeChunk<std::ostream>(
        std::ostream *out,
        const RBX::MemoryOutputStream *stream,
        const char *name,
        unsigned int flags)
{
  char v4; // r15
  int v7; // edi
  int v8; // eax
  __int64 v9; // rbp
  _BYTE *v10; // rcx
  unsigned __int64 v11; // rax
  __int64 v12; // rsi
  char *v13; // rsi
  int v14; // eax
  int v15; // ebp
  struct _Unwind_Exception *v16; // rax
  struct _Unwind_Exception *v17; // rbx
  void *ptr[2]; // [rsp+0h] [rbp-48h] BYREF
  _BYTE *v19; // [rsp+10h] [rbp-38h]
  char dest[4]; // [rsp+18h] [rbp-30h] BYREF
  unsigned int arg1; // [rsp+1Ch] [rbp-2Ch]
  unsigned int arg1_4; // [rsp+20h] [rbp-28h]
  int v23; // [rsp+24h] [rbp-24h]

  v4 = flags;
  strncpy(dest, name, 4u);
  arg1 = 0;
  v7 = *((_DWORD *)stream + 2);
  arg1_4 = v7;
  v23 = 0;
  if ( (v4 & 2) != 0 )
  {
    std::ostream::write(out, dest, 16);
    std::ostream::write(out, *(_QWORD *)stream, *((_QWORD *)stream + 1));
    goto LABEL_17;
  }
  v8 = LZ4_compressBound(v7);
  *(_OWORD *)ptr = 0;
  v19 = 0;
  if ( v8 )
  {
    if ( v8 < 0 )
    {
      std::__vector_base_common<true>::__throw_length_error(ptr);
      v17 = v16;
      if ( ptr[0] )
      {
        ptr[1] = ptr[0];
        operator delete(ptr[0]);
      }
      _Unwind_Resume(v17);
    }
    v9 = v8;
    v10 = operator new(v8);
    ptr[1] = v10;
    ptr[0] = v10;
    v19 = &v10[v9];
    v11 = v9 - 1;
    if ( (v9 & 3) != 0 )
    {
      v12 = 0;
      do
      {
        *v10 = 0;
        v10 = ++ptr[1];
        ++v12;
      }
      while ( (v9 & 3) != v12 );
      v9 -= v12;
    }
    if ( v11 >= 3 )
    {
      do
      {
        *v10 = 0;
        *(_BYTE *)++ptr[1] = 0;
        *(_BYTE *)++ptr[1] = 0;
        *(_BYTE *)++ptr[1] = 0;
        v10 = ++ptr[1];
        v9 -= 4;
      }
      while ( v9 );
    }
    v13 = (char *)ptr[0];
    if ( (v4 & 1) == 0 )
      goto LABEL_11;
  }
  else
  {
    v13 = 0;
    if ( (v4 & 1) == 0 )
    {
LABEL_11:
      v14 = LZ4_compress(*(const char **)stream, v13, *((_DWORD *)stream + 2));
      goto LABEL_15;
    }
  }
  v14 = LZ4_compressHC(*(const char **)stream, v13, *((_DWORD *)stream + 2));
LABEL_15:
  v15 = v14;
  arg1 = v14;
  std::ostream::write(out, dest, 16);
  std::ostream::write(out, ptr[0], v15);
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
LABEL_17:
  if ( byte_2AB04D8 )
  {
    FLog::FastLogS(byte_2AB04D8, "Stream: %s", (const RBX::MemoryOutputStream *)((char *)stream + 24));
    if ( byte_2AB04D8 )
      FLog::FastLog(byte_2AB04D8, "%d -> %d", (const void *)arg1_4, (const void *)arg1, 0);
  }
}


// Address: 0x1e76c50 | Name: _ZN3RBXL16writeSigningInfoERNS_18MemoryOutputStreamEPNS_16SerializerBinary11SigningInfoE
void __fastcall RBX::writeSigningInfo(RBX::MemoryOutputStream *stream, RBX::SerializerBinary::SigningInfo *signingInfo)
{
  int v3; // r12d
  size_t v4; // r15
  __int64 v5; // rcx
  size_t v6; // rbx
  void *v7; // rbp
  void *v8; // r14
  size_t v9; // r15
  __int64 v10; // r14
  int v11; // ebp
  __int64 v12; // rcx
  size_t v13; // rbx
  void *v14; // r12
  __int64 v15; // rax
  size_t v16; // rbx
  __int64 v17; // rbp
  size_t v18; // rax
  __int64 v19; // rcx
  size_t v20; // rbp
  void *v21; // r12
  void *v22; // r15
  __int64 v23; // rax
  size_t v24; // r12
  unsigned __int64 v25; // r15
  unsigned __int64 v26; // r15
  size_t v27; // rax
  __int64 v28; // rcx
  size_t v29; // rbx
  void *v30; // rbp
  __int64 v31; // rax
  size_t v32; // rbx
  void *v33; // rbp
  unsigned __int64 v34; // rax
  __int64 v35; // rcx
  size_t v36; // rbp
  void *v37; // r12
  void *v38; // rdi
  bool v39; // zf
  unsigned __int8 *v40; // r12
  unsigned __int64 v41; // rcx
  unsigned __int64 v42; // rcx
  void *v43; // [rsp+0h] [rbp-58h]
  __int64 v44; // [rsp+0h] [rbp-58h]
  void *v45; // [rsp+0h] [rbp-58h]
  void *v46; // [rsp+10h] [rbp-48h]
  void *src; // [rsp+18h] [rbp-40h]
  __int64 i; // [rsp+20h] [rbp-38h]

  v3 = -1431655765 * ((*((_QWORD *)signingInfo + 3) - *((_QWORD *)signingInfo + 2)) >> 4);
  v4 = *((_QWORD *)stream + 1);
  if ( v4 + 4 > *((_QWORD *)stream + 2) )
  {
    v5 = 16;
    do
    {
      v6 = v5;
      v5 *= 2;
    }
    while ( v6 < v4 + 4 );
    v7 = operator new[](v6);
    v8 = *(void **)stream;
    memcpy(v7, *(const void **)stream, v4);
    *(_QWORD *)stream = v7;
    *((_QWORD *)stream + 2) = v6;
    if ( v8 )
    {
      operator delete[](v8);
      v4 = *((_QWORD *)stream + 1);
    }
  }
  *(_DWORD *)(*(_QWORD *)stream + v4) = v3;
  v9 = *((_QWORD *)stream + 1) + 4LL;
  *((_QWORD *)stream + 1) = v9;
  v10 = *((_QWORD *)signingInfo + 2);
  for ( i = *((_QWORD *)signingInfo + 3); v10 != i; v10 += 48 )
  {
    v11 = *(_DWORD *)v10;
    if ( *(int *)v10 > 0 )
      RBX::throw_runtime_error("Unsupported signature type %u", v11);
    if ( v9 + 4 > *((_QWORD *)stream + 2) )
    {
      v12 = 16;
      do
      {
        v13 = v12;
        v12 *= 2;
      }
      while ( v13 < v9 + 4 );
      v43 = operator new[](v13);
      v14 = *(void **)stream;
      memcpy(v43, *(const void **)stream, v9);
      *(_QWORD *)stream = v43;
      *((_QWORD *)stream + 2) = v13;
      if ( v14 )
      {
        operator delete[](v14);
        v9 = *((_QWORD *)stream + 1);
      }
    }
    *(_DWORD *)(*(_QWORD *)stream + v9) = v11;
    v15 = *((_QWORD *)stream + 1);
    v16 = v15 + 4;
    *((_QWORD *)stream + 1) = v15 + 4;
    v17 = *(_QWORD *)(v10 + 8);
    v18 = v15 + 12;
    if ( v18 > *((_QWORD *)stream + 2) )
    {
      v44 = *(_QWORD *)(v10 + 8);
      v19 = 16;
      do
      {
        v20 = v19;
        v19 *= 2;
      }
      while ( v20 < v18 );
      v21 = operator new[](v20);
      v22 = *(void **)stream;
      memcpy(v21, *(const void **)stream, v16);
      *(_QWORD *)stream = v21;
      *((_QWORD *)stream + 2) = v20;
      v17 = v44;
      if ( v22 )
      {
        operator delete[](v22);
        v16 = *((_QWORD *)stream + 1);
      }
    }
    *(_QWORD *)(*(_QWORD *)stream + v16) = v17;
    v23 = *((_QWORD *)stream + 1);
    v24 = v23 + 8;
    *((_QWORD *)stream + 1) = v23 + 8;
    v25 = *(unsigned __int8 *)(v10 + 16);
    if ( (v25 & 1) != 0 )
      v26 = *(_QWORD *)(v10 + 24);
    else
      v26 = v25 >> 1;
    v27 = v23 + 12;
    if ( v27 > *((_QWORD *)stream + 2) )
    {
      v28 = 16;
      do
      {
        v29 = v28;
        v28 *= 2;
      }
      while ( v29 < v27 );
      v45 = operator new[](v29);
      v30 = *(void **)stream;
      memcpy(v45, *(const void **)stream, v24);
      *(_QWORD *)stream = v45;
      *((_QWORD *)stream + 2) = v29;
      if ( v30 )
      {
        operator delete[](v30);
        v24 = *((_QWORD *)stream + 1);
      }
    }
    *(_DWORD *)(*(_QWORD *)stream + v24) = v26;
    v31 = *((_QWORD *)stream + 1);
    v32 = v31 + 4;
    *((_QWORD *)stream + 1) = v31 + 4;
    if ( (*(_BYTE *)(v10 + 16) & 1) != 0 )
      v33 = *(void **)(v10 + 32);
    else
      v33 = (void *)(v10 + 17);
    v34 = (unsigned int)v26 + v31 + 4;
    if ( v34 <= *((_QWORD *)stream + 2) )
    {
      v40 = (unsigned __int8 *)(v10 + 16);
    }
    else
    {
      src = v33;
      v35 = 16;
      do
      {
        v36 = v35;
        v35 *= 2;
      }
      while ( v36 < v34 );
      v46 = operator new[](v36);
      v37 = *(void **)stream;
      memcpy(v46, *(const void **)stream, v32);
      v38 = v37;
      *(_QWORD *)stream = v46;
      *((_QWORD *)stream + 2) = v36;
      v39 = v37 == 0;
      v40 = (unsigned __int8 *)(v10 + 16);
      v33 = src;
      if ( !v39 )
      {
        operator delete[](v38);
        v32 = *((_QWORD *)stream + 1);
      }
    }
    memcpy((void *)(*(_QWORD *)stream + v32), v33, (unsigned int)v26);
    v9 = *((_QWORD *)stream + 1) + (unsigned int)v26;
    *((_QWORD *)stream + 1) = v9;
    v41 = *v40;
    if ( (v41 & 1) != 0 )
      v42 = *(_QWORD *)(v10 + 24);
    else
      v42 = v41 >> 1;
    *(_QWORD *)(v10 + 40) = v9 + *(_QWORD *)signingInfo - v42;
  }
}


// Address: 0x1e76fc0 | Name: _ZN3RBXL10writeChunkINS_12StringWriterEEEvRT_RKNS_18MemoryOutputStreamEPKcj
void __fastcall RBX::writeChunk<RBX::StringWriter>(
        RBX::StringWriter *out,
        const RBX::MemoryOutputStream *stream,
        const char *name,
        unsigned int flags)
{
  char v4; // r15
  int v7; // edi
  int v8; // eax
  __int64 v9; // rbp
  _BYTE *v10; // rcx
  unsigned __int64 v11; // rax
  __int64 v12; // rsi
  char *v13; // rsi
  int v14; // eax
  unsigned int v15; // ebp
  struct _Unwind_Exception *v16; // rax
  struct _Unwind_Exception *v17; // rbx
  void *ptr[2]; // [rsp+0h] [rbp-48h] BYREF
  _BYTE *v19; // [rsp+10h] [rbp-38h]
  char dest[4]; // [rsp+18h] [rbp-30h] BYREF
  unsigned int arg1; // [rsp+1Ch] [rbp-2Ch]
  unsigned int arg1_4; // [rsp+20h] [rbp-28h]
  int v23; // [rsp+24h] [rbp-24h]

  v4 = flags;
  strncpy(dest, name, 4u);
  arg1 = 0;
  v7 = *((_DWORD *)stream + 2);
  arg1_4 = v7;
  v23 = 0;
  if ( (v4 & 2) != 0 )
  {
    std::string::append(out->out, dest, 16);
    std::string::append(out->out, *(_QWORD *)stream, *((unsigned int *)stream + 2));
    goto LABEL_17;
  }
  v8 = LZ4_compressBound(v7);
  *(_OWORD *)ptr = 0;
  v19 = 0;
  if ( v8 )
  {
    if ( v8 < 0 )
    {
      std::__vector_base_common<true>::__throw_length_error(ptr);
      v17 = v16;
      if ( ptr[0] )
      {
        ptr[1] = ptr[0];
        operator delete(ptr[0]);
      }
      _Unwind_Resume(v17);
    }
    v9 = v8;
    v10 = operator new(v8);
    ptr[1] = v10;
    ptr[0] = v10;
    v19 = &v10[v9];
    v11 = v9 - 1;
    if ( (v9 & 3) != 0 )
    {
      v12 = 0;
      do
      {
        *v10 = 0;
        v10 = ++ptr[1];
        ++v12;
      }
      while ( (v9 & 3) != v12 );
      v9 -= v12;
    }
    if ( v11 >= 3 )
    {
      do
      {
        *v10 = 0;
        *(_BYTE *)++ptr[1] = 0;
        *(_BYTE *)++ptr[1] = 0;
        *(_BYTE *)++ptr[1] = 0;
        v10 = ++ptr[1];
        v9 -= 4;
      }
      while ( v9 );
    }
    v13 = (char *)ptr[0];
    if ( (v4 & 1) == 0 )
      goto LABEL_11;
  }
  else
  {
    v13 = 0;
    if ( (v4 & 1) == 0 )
    {
LABEL_11:
      v14 = LZ4_compress(*(const char **)stream, v13, *((_DWORD *)stream + 2));
      goto LABEL_15;
    }
  }
  v14 = LZ4_compressHC(*(const char **)stream, v13, *((_DWORD *)stream + 2));
LABEL_15:
  v15 = v14;
  arg1 = v14;
  std::string::append(out->out, dest, 16);
  std::string::append(out->out, ptr[0], v15);
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
LABEL_17:
  if ( byte_2AB04D8 )
  {
    FLog::FastLogS(byte_2AB04D8, "Stream: %s", (const RBX::MemoryOutputStream *)((char *)stream + 24));
    if ( byte_2AB04D8 )
      FLog::FastLog(byte_2AB04D8, "%d -> %d", (const void *)arg1_4, (const void *)arg1, 0);
  }
}


// Address: 0x1e7a260 | Name: _GLOBAL__sub_I_SerializerBinary.cpp
void __cdecl GLOBAL__sub_I_SerializerBinary_cpp()
{
  qword_2AB04C0 = (__int64)boost::system::generic_category();
  qword_2AB04C8 = (__int64)boost::system::generic_category();
  qword_2AB04D0 = (__int64)boost::system::system_category();
  dword_2AB04DC = FLog::RegisterLogGroup("Serializer", &byte_2AB04D8, FastVarType::FASTVARTYPE_STATIC);
  stru_2AB04E0.value = 0;
  stru_2AB04E0.name = "BytecodeSerialization";
  dword_2AB04F0 = FLog::RegisterFlag("BytecodeSerialization", &stru_2AB04E0, FastVarType::FASTVARTYPE_STATIC);
  stru_2AB04F8.value = 0;
  stru_2AB04F8.name = "UnjoinSelectionOnSerialize";
  dword_2AB0508 = FLog::RegisterFlag("UnjoinSelectionOnSerialize", &stru_2AB04F8, FastVarType::FASTVARTYPE_STATIC);
  stru_2AB0510.value = 0;
  stru_2AB0510.name = "SignatureSerialization";
  dword_2AB0520 = FLog::RegisterFlag("SignatureSerialization", &stru_2AB0510, FastVarType::FASTVARTYPE_STATIC);
}


